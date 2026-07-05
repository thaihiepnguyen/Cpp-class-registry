## How to deploy


1. Compile with position-independent code:

```bash
g++ -std=c++20 -fPIC -Iinclude -c obj/CObject.cpp
g++ -std=c++20 -fPIC -Iinclude -c obj/Registry.cpp
g++ -std=c++20 -fPIC -Iinclude -c obj/runtime.cpp
g++ -std=c++20 -fPIC -Iinclude -c obj/Type.cpp
```

2. Create the shared library

- Linux
```bash
g++ -shared -o libcpp.so CObject.o Registry.o runtime.o Type.o
```

- macOS
```bash
g++ -dynamiclib -o libcpp.dylib CObject.o Registry.o runtime.o Type.o
```

3. Copy to these include files and the file created libcpp.[dylib/so] to your library

- Example
```bash
cp CObject.h Register.h Registry.h Type.h runtime.h /usr/local/include/obj
```

```bash
cp libcpp.[dylib/so] /usr/local/lib
```