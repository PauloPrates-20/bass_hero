#include "song.h"

Song::Song()
    : beat(0)
{
    float speed = 2.0f;
    audio = LoadMusicStream("assets/song.mp3");

    notes[STRING_E].emplace_back(Note(0, speed, STRING_E));
    notes[STRING_A].emplace_back(Note(2, speed, STRING_A));
    notes[STRING_D].emplace_back(Note(4, speed, STRING_D));
    notes[STRING_G].emplace_back(Note(6, speed, STRING_G));
}

void Song::Update() {
    UpdateMusicStream(audio);

    for(auto &queue : notes) {
        for(auto &note : queue) {
            note.Update();
        }
    }
}

void Song::Draw() {
    for(auto &queue : notes) {
        for(auto &note : queue) {
            note.Draw();
        }
    }
}

void Song::Play() {
    PlayMusicStream(audio);
}