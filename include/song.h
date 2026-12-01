#pragma once

#include <raylib.h>
#include <vector>
#include "note.h"
class Song {
public:
    Song();
    void Play();
    void Update();
    void Draw();

private:
    int beat;
    std::vector<Note> notes;
    Music audio;
};