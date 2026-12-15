#include "Game.h"
#include <utility>

Game::Game(std::unique_ptr<Player> player1,
           std::unique_ptr<Player> player2)
    : board_(),
      player1_(std::move(player1)),
      player2_(std::move(player2)),
      currentPlayer_(player1_.get()) {}

bool Game::makeHumanMove(int row, int col) {
    if (isGameOver() || !isHumanTurn()) return false;
    if (!board_.isEmptyCell(row, col))  return false;

    board_.placeMark(row, col, currentPlayer_->getMark());
    switchPlayer();
    checkGameOver();
    return true;
}

void Game::makeAIMove() {
    if (isGameOver() || !isAITurn()) return;

    Move m = currentPlayer_->makeMove(board_);
    if (m.isValid()) {
        board_.placeMark(m.row, m.col, currentPlayer_->getMark());
        switchPlayer();
        checkGameOver();
    }
}

void Game::reset() {
    board_.reset();
    currentPlayer_ = player1_.get();
    winner_ = 0;
}

void Game::switchPlayer() {
    currentPlayer_ = (currentPlayer_ == player1_.get())
                         ? player2_.get()
                         : player1_.get();
}

void Game::checkGameOver() {
    if (board_.checkWin(player1_->getMark()))      winner_ = 1;
    else if (board_.checkWin(player2_->getMark())) winner_ = 2;
    else if (board_.isFull())                      winner_ = -1;
}
