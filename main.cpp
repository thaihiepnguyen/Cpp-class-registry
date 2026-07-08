#include "obj/runtime.h"
#include "obj/CObject.h"
#include <iostream>
#include "Player.h"

int main()
{
    type_t type = findTypeByClassName("Player");
    if (!type)
    {
        std::cerr << " ! [Main] Type not found: Player" << std::endl;
        return 1;
    }

    Player *player = (Player *)type->alloc();
    if (!player)
    {
        std::cerr << " ! [Main] Failed to allocate Player object" << std::endl;
        return 1;
    }

    if (!player->isOf<Creature>())
    {
        std::cerr << " ! [Main] Object is not of type Creature" << std::endl;
        return 1;
    }

    player->setName("John Doe");
    Player *player2 = new Player();
    player2->copy(player);

    std::cout << "Player 1: " << player->name() << std::endl;

    std::cout << "Player 2: " << player2->name() << std::endl;

    return 0;
}