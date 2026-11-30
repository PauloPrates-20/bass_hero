#pragma once

#include <raylib.h>
#include "note.h"

class Song {
public:
    Song(Note notes, const char *audioPath);
    void Play();
    void Update();
    void Draw();

private:
    Note notes;
    Music audio;
};