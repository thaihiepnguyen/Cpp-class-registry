#ifndef COBJECT_H
#define COBJECT_H

#include <typeinfo>
#include <string>
#include "Type.h"

class Object
{
public:
    std::string className() const;
    virtual Object *copy() = 0;
    bool isEqual(Object *other) const;

    Object();
    virtual ~Object() = default;

private:
    type_t _type;
    friend class Type;
};

template <typename T>
class CObject : public Object
{
public:
    CObject() = default;

    virtual Object *copy() override
    {
        return new T(dynamic_cast<const T &>(*this));
    }

    template <typename U>
    bool isOf() const
    {
        return dynamic_cast<const U *>(this) != nullptr;
    }

    template <typename U>
    bool is() const
    {
        return typeid(*this) == typeid(U);
    }
};

#endif