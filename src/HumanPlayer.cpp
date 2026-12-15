#include "HumanPlayer.h"
#include "Board.h"

HumanPlayer::HumanPlayer(int type)
    : Player(type), name_("Human") {}

HumanPlayer::HumanPlayer(int type, const std::string& name)
    : Player(type), name_(name) {}

Move HumanPlayer::makeMove(const Board& board) {
    return {-1, -1};
}
