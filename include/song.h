#pragma once

#include <raylib.h>
#include <deque>
#include "defs.h"
#include "note.h"
class Song {
public:
    Song();
    void Play();
    int Update();
    bool Hit(BassString string, Rectangle area);
    void Draw();
    Music audio;

private:
    int beat, bpm;
    std::deque<Note> notes[STRING_COUNT];
};