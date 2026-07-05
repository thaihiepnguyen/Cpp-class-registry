#include "Registry.h"

Registry &Registry::instance()
{
    static Registry registry;
    return registry;
}

type_t Registry::get(const std::string &name) const
{
    auto it = _registry.find(name);
    if (it == _registry.end())
    {
        return nullptr;
    }

    return it->second;
}