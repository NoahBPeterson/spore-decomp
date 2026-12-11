// The single-object forms of the global allocation operators. They are the same code as the array forms in
// MemoryMan.cpp, so retail's linker folded the two: calls to either go to 0x00f473a0 and 0x00f47380.
#include "EA/Allocator/GlobalOperators.h"
void operator delete[](void*);  // 0x00f47380

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line)
{
    return operator new[](size, pName, flags, debugFlags, pFile, line);
}

// Called when a constructor throws.
void operator delete(void* p, const char*, int, unsigned, const char*, int)
{
    operator delete[](p);
}
