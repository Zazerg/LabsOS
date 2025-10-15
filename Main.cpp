#include <iostream>
#ifdef _WIN32
#include <windows.h>
#define OPENED_TYPE HMODULE
#define LOAD_LIB(name) LoadLibraryA(name)
#define dlsym GetProcAddress
#define CLOSE_LIB FreeLibrary
#define LIB_EXT ".dll"
#define LIB_PREF "./"
#else
#include <dlfcn.h>
#define OPENED_TYPE void*
#define LOAD_LIB(name) dlopen(name, RTLD_NOW)
#define CLOSE_LIB dlclose
#define LIB_EXT ".so"
#define LIB_PREF "./lib"
#endif
#include "Number.h"
#include "Vector.h"
#include "RuntimeLoadedVector.h"


int main() {
    Number x = Number::One;
    std::cout << x.getDouble() << std::endl;
    Number y = Number(2);
    Vector v = Vector(x, y);
    std::cout << v.polarLength().getDouble() << " " << v.polarAngle().getDouble() << std::endl;
    OPENED_TYPE handle = LOAD_LIB(LIB_PREF "RuntimeLoadedVector" LIB_EXT);
    if (!handle) {
        std::cerr << "dll error" << std::endl;
        exit(1);
    }
    RTLVector*(*create)(Number,Number) = reinterpret_cast<RTLVector*(*)(Number,Number)>(dlsym(handle, "createVector"));
    if (!create) {
        std::cerr << "failed to find createVector" << std::endl;
        exit(1);
    }
    RTLVector* v1 = create(Number(3), Number(3));
    std::cout << v1->polarLength().getDouble() << " " << v1->polarAngle().getDouble() << std::endl;
    CLOSE_LIB(handle);
}
