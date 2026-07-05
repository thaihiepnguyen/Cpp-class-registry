#ifndef REGISTRY_H
#define REGISTRY_H

#include <unordered_map>
#include <type_traits>
#include <string>

#include "Type.h"

class Registry {
public:
    static Registry &instance() {
        static Registry r;
        return r;
    }

    template <typename T>
    void add(const std::string &name)
    {
        auto it = _registry.find(name);
        if (it != _registry.end())
        {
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
