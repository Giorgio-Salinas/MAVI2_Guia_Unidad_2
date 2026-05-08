#pragma once
#include <raylib.h>
#include <box2d.h>

class Box {
private:
    b2Body* body;
    float w, h;
    Color color;

public:
    Box(b2World* world, float x, float y, float width, float height, Color col);
    ~Box();

    void Draw();
};