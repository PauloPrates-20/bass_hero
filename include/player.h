#pragma once

#include <raylib.h>
#include <stdint.h>

class Player {
public:
    Player();
    void Update();
    void Draw();

private:
    Color sprite;
    uint8_t spriteIndex;
};