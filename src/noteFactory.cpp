#include "noteFactory.h"

NoteChart Luz(float speed) {
    NoteChart notes;
    
    notes[STRING_A].emplace_back(0, speed, STRING_A);
    notes[STRING_E].emplace_back(2, speed, STRING_E);
    notes[STRING_A].emplace_back(4, speed, STRING_A);
    notes[STRING_A].emplace_back(4.5f, speed, STRING_A);
    notes[STRING_A].emplace_back(6, speed, STRING_A);
    notes[STRING_G].emplace_back(7, speed, STRING_G);
    notes[STRING_G].emplace_back(7.5f, speed, STRING_G);

    return notes;
}