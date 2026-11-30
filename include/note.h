#pragma once

#include <raylib.h>

class Note {
public:
    Note(float y, float speed, KeyboardKey key);
    void Draw();
    void Update();

    float x, y, speed;
    KeyboardKey key;
};