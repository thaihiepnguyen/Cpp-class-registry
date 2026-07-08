#include "runtime.h"
#include "Registry.h"
#include <iostream>

type_t findTypeByClassName(const char *className)
{
    const Registry &registry = Registry::instance();
    const type_t type = registry.get(className);
    if (!type)
    {
        std::cerr << " ! [Runtime] findTypeByClassName: Did you forget to register the class '" << className << "'?" << std::endl;
    }

    return type;
}