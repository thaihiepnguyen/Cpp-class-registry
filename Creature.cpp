#include "Creature.h"
#include <iostream>

void Creature::copy(CObject *other)
{
    if (!other->is<Creature>())
    {
        std::cerr << " ! [Creature] copy: Cannot copy from a non-Creature object" << std::endl;
        return;
    }

    *this = *(Creature *)other;

    // Custom copy logic for Creature class can be added here if needed
}