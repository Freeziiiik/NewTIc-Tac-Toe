#include "Player.h"

Player::Player(int type) : type_(type) {}

int Player::getType() const {
    return type_;
}
