#pragma once

#include <memory>
#include "song.h"
#include "player.h"

class Game {
public:
    Game();
    void Loop();

private:
    void Draw();
    void Update();
    std::unique_ptr<Player> player;
    std::unique_ptr<Song> song;
};