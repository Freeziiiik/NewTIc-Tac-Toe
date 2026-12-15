#pragma once
#include "Player.h"

class AIPlayer : public Player {
public:
    explicit AIPlayer(int type);

    Move makeMove(const Board& board) override;
};