#include "game.h"
#include "defs.h"
#include <raylib.h>

Game::Game() {
    InitWindow(wWidth, wHeight, wTitle);
    SetTargetFPS(60);

    player = std::make_unique<Player>();
    song = std::make_unique<Song>();
}

void Game::Loop() {
    while(!WindowShouldClose()) {
        Update();
        Draw();
    }
}

void Game::Draw() {
    BeginDrawing();

        ClearBackground(RAYWHITE);
        
        song->Draw();
        player->Draw();
    
    EndDrawing();
}

void Game::Update() {
    song->Update();
}