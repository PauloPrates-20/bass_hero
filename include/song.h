#pragma once

#include <raylib.h>
#include "note.h"
#include "player.h"
class Song {
public:
    Song(Note notes, const char *audioPath, Player &playerRef);
    void Play();
    void Update();
    void Draw();

private:
    Note notes;
    Music audio;
    Player &player;
};