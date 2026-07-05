#include "Creature.h"
#include <string>

class Player : public Creature
{
public:
    Player() = default;

    void copy(CObject *other) override;

    Player(const std::string &name);
    const std::string &name() const;
    void setName(const std::string &name);

private:
    std::string _name;
};