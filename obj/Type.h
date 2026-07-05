#ifndef TYPE_H
#define TYPE_H

#include <string>

class Type;
class CObject;

typedef Type *type_t;
typedef CObject *(*CreateFunction)();

class Type
{
public:
    CObject *alloc();
    std::string name();

    Type();
    Type(const std::string &name, CreateFunction creator);

private:
    std::string _name;
    CreateFunction _creator;
};

#endif