#include "song.h"

Song::Song()
    : beat(0), bpm(75)
{
    float secondsPerBeat = 60.f/bpm;
    float framesPerBeat = secondsPerBeat * 60.0f;
    float speed = (wHeight - noteWidth)/framesPerBeat;
    audio = LoadMusicStream("assets/song.mp3");
    audio.looping = false;

    notes[STRING_E].emplace_back(0, speed, STRING_E);
    notes[STRING_A].emplace_back(2, speed, STRING_A);
    notes[STRING_D].emplace_back(4, speed, STRING_D);
    notes[STRING_G].emplace_back(6, speed, STRING_G);
}

int Song::Update() {
    if(IsMusicStreamPlaying(audio)) {
        UpdateMusicStream(audio);
    }

    int missed = 0;
    for(auto &queue : notes) {
        for(auto &note : queue) {
            note.Update();
        }

        while(!queue.empty() && queue.front().bounds.y >= wHeight) {
            queue.pop_front();
            missed++;
        }
    }

    return missed;
}

bool Song::Hit(BassString string, Rectangle area) {
    auto &queue = notes[string];

    if(queue.empty() || !CheckCollisionRecs(queue.front().bounds, area)) {
        return false;
    }

    queue.pop_front();
    return true;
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