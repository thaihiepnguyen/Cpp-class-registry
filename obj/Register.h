#ifndef REGISTER_H
#define REGISTER_H

#include "Registry.h"

template<typename T>
struct Register {
  explicit Register(const std::string &name) {
    Registry::instance().add<T>(name);
  }
};

#endif