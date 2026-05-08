#include "Box.h"

Box::Box(b2World* world, float x, float y, float width, float height, Color col) {
    w = width;
    h = height;
    color = col;

    // Crear Body dinámico
    b2BodyDef bodyDef;
    bodyDef.type = b2_dynamicBody;
    bodyDef.position.Set(x, y);
    body = world->CreateBody(&bodyDef);

    // 2. Definir la Forma de las cajas
    b2PolygonShape shape;
    shape.SetAsBox(w / 2.0f, h / 2.0f); // Semi-lados

    // 3. Crear la Fixture
    b2FixtureDef fixtureDef;
    fixtureDef.shape = &shape;
    fixtureDef.density = 0.005f; 
    fixtureDef.friction = 0.3f; 
    fixtureDef.restitution = 1.0f;
    body->CreateFixture(&fixtureDef);
}

Box::~Box() {
    body->GetWorld()->DestroyBody(body);
}

void Box::Draw() {
    b2Vec2 pos = body->GetPosition();
    float angle = body->GetAngle();

    // Dibujar el rectángulo
    Rectangle rect = { pos.x, pos.y, w, h };
    Vector2 origin = { w / 2.0f, h / 2.0f };
    DrawRectanglePro(rect, origin, angle * RAD2DEG, color);
}