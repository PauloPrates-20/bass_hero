#pragma once

#include <raylib.h>
#include "defs.h"

class Note {
public:
    Note(int _beat, float _speed, BassString _string);
    void Draw();
    void Update();

    BassString string;
    float speed;
    int beat;
    Rectangle bounds;
    Color tint;
};