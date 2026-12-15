#include "AIPlayer.h"
#include "Board.h"
#include <cstdlib>

AIPlayer::AIPlayer(int type) : Player(type) {}

Move AIPlayer::makeMove(const Board& board) {
    const int N   = Board::SIZE;
    const int my  = getType();
    const int opp = (getType() == 1) ? 2 : 1;     

    if (board.isEmpty()) {
        int corners[4][2] = {{0,0}, {0,2}, {2,0}, {2,2}};
        int r = rand() % 4;
        return {corners[r][0], corners[r][1]};
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (board.isEmptyCell(i, j)) {
                Board copy = board;
                copy.placeType(i, j, my);
                if (copy.checkWin(my)) return {i, j};
            }
        }
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (board.isEmptyCell(i, j)) {
                Board copy = board;
                copy.placeType(i, j, opp);
                if (copy.checkWin(opp)) return {i, j};
            }
        }
    }

    int corners[4][2] = {{0,0}, {0,2}, {2,0}, {2,2}};
    for (int g = 0; g < 4; ++g) {
        int i = corners[g][0], j = corners[g][1];
        if (board.isEmptyCell(i, j)) return {i, j};
    }

    int edges[4][2] = {{0,1}, {1,0}, {2,1}, {1,2}};
    for (int g = 0; g < 4; ++g) {
        int i = edges[g][0], j = edges[g][1];
        if (board.isEmptyCell(i, j)) return {i, j};
    }

    return {-1, -1};
}