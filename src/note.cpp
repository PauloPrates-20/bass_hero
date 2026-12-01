#include "note.h"
#include "defs.h"

Note::Note(float _beat, float _speed, BassString _string)
    : beat(_beat), speed(_speed), string(_string)
{
    float padding = noteWidth*0.2f;
    float y = -beat*pixelsPerBeat;
    bounds = Rectangle{(float)string*noteWidth + padding/2, y + padding/2, noteWidth - padding, noteWidth - padding};

    switch(string) {
        case STRING_E:
            tint = GREEN;
            break;
        case STRING_A:
            tint = RED;
            break;
        case STRING_D:
            tint = YELLOW;
            break;
        case STRING_G:
            tint = BLUE;
            break;
    }
}

void Note::Draw() {
    DrawRectangleRec(bounds, tint);
}

void Note::Update() {
    bounds.y += speed;
}