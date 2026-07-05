#include "CObject.h"
#include "Type.h"

std::string CObject::className() const
{
    return _type->name();
}

bool CObject::isEqual(CObject *other) const
{
    return other == this;
}