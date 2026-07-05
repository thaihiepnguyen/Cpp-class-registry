#include "obj/CObject.h"

class Creature : public CObject
{
public:
    void copy(CObject *other) override;
};