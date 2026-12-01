#include "song.h"

Song::Song()
    : beat(0)
{
    audio = LoadMusicStream("assets/song.mp3");

    notes.push_back(Note(0, 2, STRING_E));
    notes.push_back(Note(0, 1, STRING_A));
    notes.push_back(Note(0, 1/2.0, STRING_D));
    notes.push_back(Note(0, 4, STRING_G));
}

void Song::Update() {
    UpdateMusicStream(audio);

    for(auto &note : notes) {
        note.Update();
    }
}

void Song::Draw() {
    for(auto &note : notes) {
        note.Draw();
    }
}

void Song::Play() {
    PlayMusicStream(audio);
}