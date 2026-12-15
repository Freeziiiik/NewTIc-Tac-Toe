#pragma once
#include "Board.h"
#include "Player.h"
#include <memory>

class Game {
public:
    Game(std::unique_ptr<Player> player1,
         std::unique_ptr<Player> player2);

    bool makeHumanMove(int row, int col);

    void makeAIMove();

    void reset();

    bool isGameOver() const { return winner_ != 0; }
    bool isHumanTurn() const { return currentPlayer_->isHuman(); }
    bool isAITurn()    const { return !currentPlayer_->isHuman(); }

    int  getWinner() const { return winner_; }
    const Board& getBoard() const { return board_; }

private:
    void switchPlayer();
    void checkGameOver();

    Board board_;
    std::unique_ptr<Player> player1_;
    std::unique_ptr<Player> player2_;
    Player* currentPlayer_;
    int winner_ = 0;
};
