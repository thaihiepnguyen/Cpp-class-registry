#include "CObject.h"
#include "Type.h"

Object::Object()
{
}

std::string Object::className() const
{
    return _type->name();
}

bool Object::isEqual(Object *other) const
{
    return other == this;
}