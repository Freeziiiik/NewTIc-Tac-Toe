#pragma once

struct Move {
    int row = -1;
    int col = -1;

    bool isValid() const { return row >= 0 && col >= 0; }
};