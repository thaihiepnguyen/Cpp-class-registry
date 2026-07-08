#include "Player.h"
#include "obj/Register.h"
#include <iostream>

void Player::copy(CObject *other)
{
    if (!other->is<Player>())
    {
        std::cerr << " ! [Player] copy: Cannot copy from a non-Player object" << std::endl;
        return;
    }

    *this = *(Player *)other;

    // Custom copy logic for Player class can be added here if needed
}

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