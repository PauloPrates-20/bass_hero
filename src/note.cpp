#include "note.h"

Note::Note(int _beat, float _duration, BassString string)
    : beat(_beat), duration(_duration), y(0)
{
    switch(string) {
        case STRING_E:
            x = 0;
            key = KEY_A;
            tint = GREEN;
            break;
        case STRING_A:
            x = 1;
            key = KEY_S;
            tint = RED;
            break;
        case STRING_D:
            x = 2;
            key = KEY_J;
            tint = YELLOW;
            break;
        case STRING_G:
            x = 3;
            key = KEY_K;
            tint = BLUE;
            break;
    }
}

void Note::Draw() {
    DrawRectangle(x*10, y, 10, 10, tint);
}

void Note::Update() {
    y += duration;
}