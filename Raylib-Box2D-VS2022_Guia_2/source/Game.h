#pragma once
#include "raylib.h"
#include <box2d.h>
#include <vector>
#include "Object.h"
#include "Ground.h"
#include "Box.h"
using namespace std;

class Game {
private:
	b2World* mundo;
	Ground* suelo;
    Object* proyectil;
    vector<Box*> obstaculos;


public:
    Game(int screenWidth, int screenHeight);
    ~Game();
    void Update();
    void Draw();
};