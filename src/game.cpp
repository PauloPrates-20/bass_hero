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
    areas[0] = NoteArea{Rectangle{0*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaGreen};
    areas[1] = NoteArea{Rectangle{1*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaRed};
    areas[2] = NoteArea{Rectangle{2*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaYellow};
    areas[3] = NoteArea{Rectangle{3*noteWidth, wHeight - noteWidth, noteWidth, noteWidth}, alphaBlue};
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

        for(auto area : areas) {
            DrawRectangleRec(area.rec, area.color);
        }
        song->Draw();
    
    EndDrawing();
}

void Game::Update() {
    song->Update();
}