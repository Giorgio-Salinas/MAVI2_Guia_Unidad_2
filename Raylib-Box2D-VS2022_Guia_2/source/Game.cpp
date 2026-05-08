#include "Game.h"


Game::Game(int screenWidth, int screenHeight) {
	//creamos el mundo físico
    b2Vec2 gravity(0.0f, 9.8f);
	mundo = new b2World(gravity);

	//creamos el suelo
	suelo = new Ground(mundo, screenWidth / 2.0f, screenHeight - 10.0f, screenWidth, 20.0f, 0.0f, GRAY);

	// Creamos el proyectil;
    proyectil = new Object(mundo, 150.0f, 580, 30.0f, 30.0f, 0.0f, SKYBLUE);

	// Creamos una torre de 3 cajas del otro lado de la pantalla
	obstaculos.push_back(new Box(mundo, 800.0f, 550.0f, 40.0f, 40.0f, RED));
	obstaculos.push_back(new Box(mundo, 800.0f, 510.0f, 40.0f, 40.0f, RED));
	obstaculos.push_back(new Box(mundo, 800.0f, 470.0f, 40.0f, 40.0f, RED));
}


Game::~Game() {
	delete suelo;
    delete proyectil;
	for (Box* b : obstaculos) {
		delete b;
	}
	obstaculos.clear();
	delete mundo;

}


void Game::Update() {

	//avanzamos el mundo físico
	mundo->Step(1.0f / 60.0f, 8, 3);

    // Controles
    if (IsKeyPressed(KEY_SPACE)) {
        proyectil->ApplyImpulse(200.0f, -150.0f);
    }
};



void Game::Draw() {
	suelo->Draw();
    proyectil->Draw();
	// Dibujamos todas las cajas de la torre
	for (Box* b : obstaculos) {
		b->Draw();
	}

    const char* title = "IMPULSO";
	int fontSize = 40;
	int positionX = (GetScreenWidth() - MeasureText(title, fontSize)) / 2;
    DrawText(title, positionX,100.0f,fontSize, GREEN);
};