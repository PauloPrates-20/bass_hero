#include "song.h"

Song::Song()
    : beat(0)
{
    notes.push_back(Note(0, 2, STRING_E));
    notes.push_back(Note(0, 2, STRING_A));
    notes.push_back(Note(0, 2, STRING_D));
    notes.push_back(Note(0, 2, STRING_G));
}

void Song::Update() {
    for(auto &note : notes) {
        note.Update();
    }
}

void Song::Draw() {
    for(auto &note : notes) {
        note.Draw();
    }
}