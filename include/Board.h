#pragma once

class Board {
public:
    static constexpr int SIZE  = 3;
    static constexpr int EMPTY = 0;

    Board();

    void reset();

    bool isEmpty() const;
    bool isEmptyCeil(int row, int col) const;
    void placeType(int row, int col, int type);
    int  at(int row, int col) const { return grid_[row][col]; }

    bool checkWin(int mark) const;
    bool isFull() const;

private:
    int grid_[SIZE][SIZE];
};