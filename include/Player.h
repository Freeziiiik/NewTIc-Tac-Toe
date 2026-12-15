#pragma once
#include "Move.h"

class Board;

class Player {
public:
    explicit Player(int mark);
    virtual ~Player() = default;
    int getType() const;
    virtual Move makeMove(const Board& board) = 0;

private:
    int type_;
};