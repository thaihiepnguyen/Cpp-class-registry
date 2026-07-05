#include <string>

#ifndef TYPE_H
#define TYPE_H

class Type;
class Object;

typedef Type *type_t;
typedef Object *(*CreateFunction)();

class Type
{
public:
    Object *alloc();
    std::string name();

    Type();
    Type(const std::string &name, CreateFunction creator);

private:
    std::string _name;
    CreateFunction _creator;
};

#endif