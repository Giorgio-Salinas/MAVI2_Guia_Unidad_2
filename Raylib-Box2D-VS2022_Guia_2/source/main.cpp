#ifndef NDEBUG
#include <vld.h>
#endif

#include "raylib.h"
#include <box2d.h>
#include <vector>
#include "Object.h"
#include "Ground.h"
#include "Game.h"

using namespace std;



int main(void)
{
	const int screenWidth = 1080;
	const int screenHeight = 600;

	InitWindow(screenWidth, screenHeight, "MAVI II - Giorgio Salinas");
	SetTargetFPS(60);

	Color fondo = { 0, 0, 0, 0 };
	Color textoPrincipal = RAYWHITE;
	Color textoSecundario = DARKPURPLE;
	
	Game juego(screenWidth, screenHeight);
	

	while (!WindowShouldClose()) {

		juego.Update();

		BeginDrawing();
		ClearBackground(fondo);

		juego.Draw();

		EndDrawing();
	}
	CloseWindow();
	return 0;
}