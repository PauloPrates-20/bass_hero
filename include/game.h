#pragma once

#include <memory>
#include "song.h"
#include <raylib.h>

struct NoteArea {
    Rectangle rec;
    Color color;
};

class Game {
public:
    Game();
    void Loop();

private:
    void Draw();
    void Update();
    std::unique_ptr<Song> song;
    NoteArea areas[4];
};