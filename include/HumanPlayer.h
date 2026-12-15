#pragma once
#include "Player.h"
#include <string>

class HumanPlayer : public Player {
public:
    explicit HumanPlayer(int mark);
    HumanPlayer(int type, const std::string& name);

    Move makeMove(const Board& board) override;

    bool isHuman() const override { return true; }

private:
    std::string name_;
};
