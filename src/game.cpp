#include "game.h"
#include "defs.h"
#include <raylib.h>

Game::Game() {
    InitWindow(wWidth, wHeight, wTitle);
    SetTargetFPS(60);

    InitAudioDevice();
    song = std::make_unique<Song>();
}

void Game::Loop() {
    song->Play();
    
    while(!WindowShouldClose()) {
        Update();
        Draw();
    }
}

void Game::Draw() {
    BeginDrawing();

        ClearBackground(RAYWHITE);

        song->Draw();
    
    EndDrawing();
}

void Game::Update() {
    song->Update();
}