#pragma once

#include <raylib.h>
#include <array>
#include <deque>
#include "defs.h"
#include "note.h"
class Song {
public:
    Song();
    void Play();
    void Update();
    void Draw();

private:
    int beat, bpm;
    std::array<std::deque<Note>, STRING_COUNT> notes;
    Music audio;
};