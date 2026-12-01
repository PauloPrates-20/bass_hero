#include "game.h"
#include "defs.h"
#include <raylib.h>

Game::Game()
    : score(0)
{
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
    while(!WindowShouldClose()) {
        if(GetTime() >= 1.0f && !IsMusicStreamPlaying(song->audio)) {
            song->Play();
        }

        Update();
        Draw();
    }
}

void Game::DrawScore() {
    const char *text = TextFormat("%d", score);
    float fontSize = 40.0f;
    float spacing = 1.0f;
    Font font = GetFontDefault();

    Vector2 textSize = MeasureTextEx(font, text, fontSize, spacing);

    float x = (wWidth - textSize.x)/2;
    float y = (40 - textSize.y)/2;

    DrawTextEx(font, text, {x, y}, fontSize, spacing, BLACK);
}

void Game::Draw() {
    BeginDrawing();

        ClearBackground(RAYWHITE);
        // DrawFPS(0,0);
        for(auto &area : areas) {
            DrawRectangleRec(area.rec, area.color);
        }
        song->Draw();
        DrawScore();
    
    EndDrawing();
}

void Game::Update() {
    for(int i = 0; i < STRING_COUNT; i++) {
        if(IsKeyDown(areas[i].key)) {
            areas[i].color.a = 255;
            
            if(IsKeyPressed(areas[i].key)) {
                bool hit = song->Hit(static_cast<BassString>(i), areas[i].rec);
                score += hit? 1 : -1;
            }
        } else {
            areas[i].color.a = 127;
        }
    }

    score -= song->Update();
}