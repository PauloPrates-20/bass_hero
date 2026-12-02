#include "noteFactory.h"

NoteChart Luz(float speed) {
    NoteChart notes;
    
    notes[STRING_A].emplace_back(0, speed, STRING_A);
    notes[STRING_E].emplace_back(2, speed, STRING_E);
    notes[STRING_A].emplace_back(4, speed, STRING_A);
    notes[STRING_A].emplace_back(4.5f, speed, STRING_A);
    notes[STRING_A].emplace_back(5.5f, speed, STRING_A);
    notes[STRING_G].emplace_back(6, speed, STRING_G);
    notes[STRING_G].emplace_back(7.5f, speed, STRING_G);
    notes[STRING_A].emplace_back(8, speed, STRING_A);
    notes[STRING_A].emplace_back(9.5f, speed, STRING_A);
    notes[STRING_D].emplace_back(10, speed, STRING_D);
    notes[STRING_D].emplace_back(11.5f, speed, STRING_D);
    notes[STRING_A].emplace_back(12, speed, STRING_A);
    notes[STRING_A].emplace_back(13.5f, speed, STRING_A);
    notes[STRING_G].emplace_back(14, speed, STRING_G);
    notes[STRING_G].emplace_back(15.5f, speed, STRING_G);
    notes[STRING_D].emplace_back(16, speed, STRING_D);
    notes[STRING_D].emplace_back(17.5f, speed, STRING_D);
    notes[STRING_A].emplace_back(18, speed, STRING_A);
    notes[STRING_A].emplace_back(19.5f, speed, STRING_A);
    notes[STRING_E].emplace_back(20, speed, STRING_E);
    notes[STRING_E].emplace_back(22, speed, STRING_E);
    notes[STRING_A].emplace_back(23.5f, speed, STRING_A);
    notes[STRING_G].emplace_back(24, speed, STRING_G);
    notes[STRING_G].emplace_back(25.5f, speed, STRING_G);
    notes[STRING_E].emplace_back(26, speed, STRING_E);
    notes[STRING_E].emplace_back(28, speed, STRING_E);
    notes[STRING_A].emplace_back(28.5f, speed, STRING_A);
    notes[STRING_E].emplace_back(29.5f, speed, STRING_E);
    notes[STRING_A].emplace_back(30, speed, STRING_A);
    notes[STRING_D].emplace_back(31, speed, STRING_D);
    notes[STRING_G].emplace_back(32, speed, STRING_G);
    notes[STRING_G].emplace_back(33.5f, speed, STRING_G);
    notes[STRING_A].emplace_back(34, speed, STRING_A);
    notes[STRING_A].emplace_back(35.5f, speed, STRING_A);
    notes[STRING_E].emplace_back(36, speed, STRING_E);
    notes[STRING_E].emplace_back(37.5f, speed, STRING_E);
    notes[STRING_A].emplace_back(38, speed, STRING_A);
    notes[STRING_D].emplace_back(39, speed, STRING_D);
    notes[STRING_G].emplace_back(40, speed, STRING_G);
    
    return notes;
}