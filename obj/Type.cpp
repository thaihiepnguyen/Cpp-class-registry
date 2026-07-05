#include "Type.h"
#include "CObject.h"

std::string Type::name()
{
    return _name;
}

CObject *Type::alloc()
{
    if (!_creator)
    {
        return nullptr;
    }

    CObject *obj = _creator();
    obj->_type = this;

    return obj;
}

Type::Type()
{
}

Type::Type(const std::string &name, CreateFunction creator)
{
    _name = name;
    _creator = creator;
}
