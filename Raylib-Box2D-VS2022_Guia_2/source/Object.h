#pragma once
#include <raylib.h>
#include <box2d.h>

class Object{
private:
	b2Body* body;
	float w, h;
	Color color;

public:
	Object(b2World* world, float x, float y, float width, float height, float angle, Color col);
	~Object();
	void Draw();
	void ApplyImpulse(float impulseX, float impulseY);
};

