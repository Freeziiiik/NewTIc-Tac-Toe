#pragma once

class Player {
public:
    explicit Player(int mark);
    virtual ~Player() = default;
    int getType() const;

private:
    int type_;
};