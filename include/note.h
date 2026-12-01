#pragma once

#include <raylib.h>
#include "defs.h"

class Note {
public:
    Note(float _beat, float _speed, BassString _string);
    void Draw();
    void Update();

    BassString string;
    float speed, beat;
    Rectangle bounds;
    Color tint;
};