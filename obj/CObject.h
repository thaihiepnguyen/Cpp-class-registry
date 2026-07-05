#ifndef COBJECT_H
#define COBJECT_H

#include <typeinfo>
#include <string>
#include <type_traits>
#include "Type.h"

class CObject
{
public:
    CObject() = default;

    std::string className() const;
    bool isEqual(CObject *other) const;

    virtual void copy(CObject *other) = 0;

    template <typename T>
    bool isOf() const
    {
        return dynamic_cast<const T *>(this) != nullptr;
    }

    template <typename T>
    bool is() const
    {
        return typeid(T) == typeid(*this);
    }

    virtual ~CObject() = default;

private:
    type_t _type;
    friend class Type;
};

#endif