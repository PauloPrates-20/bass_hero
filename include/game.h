#pragma once

#include <memory>
#include "song.h"

class Game {
public:
    Game();
    void Loop();

private:
    void Draw();
    void Update();
    std::unique_ptr<Song> song;
};