#ifndef REGISTRY_H
#define REGISTRY_H

#include <unordered_map>
#include <type_traits>
#include <string>
#include <iostream>

#include "Type.h"

class Registry {
public:
    static Registry &instance();

    template <typename T>
    void add(const std::string &name)
    {
        auto it = _registry.find(name);
        if (it != _registry.end())
        {
            std::cerr << " ! [Registry] add: Type already registered: " << name << std::endl;
            return;
        }

        _registry[name] = new Type(
            name,
            []() -> CObject * { return new T(); });
    }

    type_t get(const std::string &name) const;

private:
    Registry() = default;
    std::unordered_map<std::string, type_t> _registry;
};

#endif
