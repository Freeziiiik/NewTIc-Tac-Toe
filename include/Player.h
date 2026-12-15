#pragma once
#include "Move.h"

class Board;

class Player {
public:
    explicit Player(int type);
    virtual ~Player() = default;
    int getType() const;
    virtual Move makeMove(const Board& board) = 0;
    virtual bool isHuman() const {return false;}

private:
    int type_;
};