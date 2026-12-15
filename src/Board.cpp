#include "Board.h"

Board::Board() {
    reset();
}

void Board::reset() {
    for (int i = 0; i < SIZE; ++i)
        for (int j = 0; j < SIZE; ++j)
            grid_[i][j] = EMPTY;
}

bool Board::isEmpty() const {
    for (int i = 0; i < SIZE; ++i)
        for (int j = 0; j < SIZE; ++j)
            if (grid_[i][j] != EMPTY) return false;
    return true;
}

bool Board::isEmptyCell(int row, int col) const {
    return row >= 0 && row < SIZE && col >= 0 && col < SIZE
           && grid_[row][col] == EMPTY;
}

void Board::placeType(int row, int col, int type) {
    if (row >= 0 && row < SIZE && col >= 0 && col < SIZE)
        grid_[row][col] = type;
}

bool Board::checkWin(int type) const {
    for (int i = 0; i < SIZE; ++i) {
        if (grid_[i][0] == type && grid_[i][1] == type && grid_[i][2] == type)
            return true;
        if (grid_[0][i] == type && grid_[1][i] == type && grid_[2][i] == type)
            return true;
    }
    if (grid_[0][0] == type && grid_[1][1] == type && grid_[2][2] == type)
        return true;
    if (grid_[0][2] == type && grid_[1][1] == type && grid_[2][0] == type)
        return true;
    return false;
}

bool Board::isFull() const {
    for (int i = 0; i < SIZE; ++i)
        for (int j = 0; j < SIZE; ++j)
            if (grid_[i][j] == EMPTY) return false;
    return true;
}