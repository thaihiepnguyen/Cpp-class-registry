#include "Player.h"
#include "obj/Register.h"

Player::Player(const std::string &name) : _name(name)
{
}

const std::string &Player::name() const
{
    return _name;
}

void Player::setName(const std::string &name)
{
    _name = name;
}

static Register<Player> _player_reg("Player");