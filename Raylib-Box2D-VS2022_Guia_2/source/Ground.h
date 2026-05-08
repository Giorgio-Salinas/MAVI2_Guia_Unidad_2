#pragma once
#include <raylib.h>
#include <box2d.h>

class Ground {
private:
	b2Body* ground;
	float w, h;
	Color color;

public:
	Ground(b2World* world, float x, float y, float width, float height, float angle, Color col);
	~Ground();

	void Draw();
};

