#include "obj/CObject.h"
#include <string>

class Player : public CObject<Player>
{
public:
    Player() = default;

    Player(const std::string &name);
    const std::string &name() const;
    void setName(const std::string &name);

private:
    std::string _name;
};