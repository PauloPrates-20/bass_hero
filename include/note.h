#pragma once

#include <raylib.h>

enum BassString {
    STRING_E,
    STRING_A,
    STRING_D,
    STRING_G,
    STRING_COUNT,
};

class Note {
public:
    Note(int beat, float duration, BassString string);
    void Draw();
    void Update();

    float x, y, duration;
    int beat;
    KeyboardKey key;
    Color tint;
};