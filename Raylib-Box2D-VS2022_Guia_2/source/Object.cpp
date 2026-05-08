#include "Object.h"

Object::Object(b2World* world, float x, float y, float width, float height, float angle, Color col) {
    w = width;
    h = height;
    color = col;

    // Definir y crear el Body
    b2BodyDef bodyDef;
    bodyDef.type = b2_dynamicBody; // Responde a gravedad y fuerzas
    bodyDef.position.Set(x, y);
    bodyDef.angle = angle;
    body = world->CreateBody(&bodyDef);

    // Definir el Shape (Forma)
    b2CircleShape shape;
	shape.m_radius = w / 2.0f; // Box2D usa semi-lados, para un círculo el radio es la mitad del ancho

    // Crear la Fixture y sus propiedades
    b2FixtureDef fixtureDef;
    fixtureDef.shape = &shape;
    fixtureDef.density = 0.005f;      // Masa
    fixtureDef.friction = 0.3f;     // Deslizamiento
    fixtureDef.restitution = 1.0f;  // Rebote
    body->CreateFixture(&fixtureDef);

   

}

Object::~Object() {
    body->GetWorld()->DestroyBody(body);
}

void Object::Draw() {
    // Obtener el estado actual del mundo físico
    b2Vec2 pos = body->GetPosition();
    float angle = body->GetAngle();

    // Dibujar circulo usando la información de Box2D
    DrawCircleV({ pos.x, pos.y }, w / 2.0f, color);
}

// Aplicar un impulso al centro del cuerpo
void Object::ApplyImpulse(float impulseX, float impulseY) {
    body->ApplyLinearImpulseToCenter({ impulseX, impulseY }, true);
}