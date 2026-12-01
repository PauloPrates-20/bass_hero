#pragma once

#include <memory>
#include "defs.h"
#include "song.h"
#include <raylib.h>

struct NoteArea {
    Rectangle rec;
    Color color;
    KeyboardKey key;
};

class Game {
public:
    Game();
    void Loop();

private:
    void DrawScore();
    void Draw();
    void Update();
    std::unique_ptr<Song> song;
    NoteArea areas[STRING_COUNT];
    int score;
};