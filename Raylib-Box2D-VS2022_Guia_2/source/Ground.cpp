#include "Ground.h"

Ground::Ground(b2World* world, float x, float y, float width, float height, float angle, Color col) {
	w = width;
	h = height;
	color = col;

	// 1. Definir y crear el Body
	b2BodyDef groundDef;
	groundDef.type = b2_staticBody; // No responde a gravedad ni fuerzas
	groundDef.position.Set(x, y);
	groundDef.angle = angle;
	ground = world->CreateBody(&groundDef);
	// 2. Definir el Shape (Forma)
	b2PolygonShape shape;
	shape.SetAsBox(w / 2.0f, h / 2.0f); // Box2D usa semi-lados

	// 3. Crear la Fixture y sus propiedades
	b2FixtureDef fixtureDef;
	fixtureDef.shape = &shape;
	fixtureDef.density = 0.0f;      // Sin masa
	fixtureDef.friction = 0.5f;     // Fricción del suelo
	fixtureDef.restitution = 0.1f;  // Poco rebote
	ground->CreateFixture(&fixtureDef);
}

Ground::~Ground() {
	ground->GetWorld()->DestroyBody(ground);
}

void Ground::Draw() {
	// Obtener el estado actual del mundo físico
	b2Vec2 pos = ground->GetPosition();
	float angle = ground->GetAngle();
	// Dibujar usando la información de Box2D
	Rectangle rect = { pos.x, pos.y, w, h };
	Vector2 origin = { w / 2.0f, h / 2.0f };
	//convertir el ángulo de radianes a grados para raylib
	DrawRectanglePro(rect, origin, angle * RAD2DEG, GRAY);
}