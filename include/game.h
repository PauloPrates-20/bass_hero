#pragma once

#include <memory>

class Game {
public:
    Game();
    void Loop();

private:
    void Draw();
    void Update();
};