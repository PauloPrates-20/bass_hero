#pragma once

#include "defs.h"
#include <deque>
#include <array>
#include "note.h"

using NoteChart = std::array<std::deque<Note>, STRING_COUNT>;

NoteChart Luz(float speed);