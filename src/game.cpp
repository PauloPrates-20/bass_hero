#include "game.h"
#include "defs.h"
#include <raylib.h>

Game::Game() {
    InitWindow(wWidth, wHeight, wTitle);
    SetTargetFPS(60);

    InitAudioDevice();
    song = std::make_unique<Song>();

    // Note areas
    // Colors
    Color alphaGreen = GREEN;
    Color alphaRed = RED;
    Color alphaYellow = YELLOW;
    Color alphaBlue = BLUE;
    alphaGreen.a = 127;
    alphaRed.a = 127;
    alphaYellow.a = 127;
    alphaBlue.a = 127;
    // Rectangles
    areas[0] = NoteArea{Rectangle{0*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaGreen, KEY_A};
    areas[1] = NoteArea{Rectangle{1*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaRed, KEY_S};
    areas[2] = NoteArea{Rectangle{2*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaYellow, KEY_J};
    areas[3] = NoteArea{Rectangle{3*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaBlue, KEY_K};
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

        for(auto &area : areas) {
            DrawRectangleRec(area.rec, area.color);
        }
        song->Draw();
    
    EndDrawing();
}

void Game::Update() {
    for(auto &area : areas) {
        if(IsKeyDown(area.key)) {
            area.color.a = 255;
            if(IsKeyPressed(area.key)) {
            }
        } else {
            area.color.a = 127;
        }
    }
    song->Update();
}