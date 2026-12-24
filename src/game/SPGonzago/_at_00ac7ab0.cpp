// Functions near 0x00ac7ab0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <new>
#pragma intrinsic(_ReadWriteBarrier)

struct IObj {                                  // +0x00 arg char, +0x18 ret ptr, +0x20 ret int
    virtual char  b00(void* v);
    virtual char  b04(void* v);
    virtual char  b08();
    virtual char  b0c(wchar_t* v);
    virtual void  b10();
    virtual void  b14();
    virtual void* b18();
    virtual void  b1c();
    virtual int   b20();
};

// @ 0xf473a0 -- the six-argument EASTL "Simulator" allocator, C++ linkage
void* __cdecl operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

inline void* vs(void* p, int off) { return *(void**)((char*)*(void**)p + off); }

struct CVis {
    char  pad0[0xa4];
    void* mpA4;                 // +0xa4
    char  pad1[0xbc - 0xa8];
    void* mpBC;                 // +0xbc
    char  pad1b[0x12c - 0xc0];
    int   m12c;                 // +0x12c
    char  pad2[0x160 - 0x130];
    int   m160;                 // +0x160
    int*  FUN_00ac84d0(int which);
    void  FUN_00ac86b0(int v);
    void  FUN_00ac8130();
    void  FUN_00ac84f0(IObj* p);
    void  FUN_00ac8cd0(int a, int b);
};

// @ 0x00ac80d0
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj* p, int id) throw(...)
{
    if (p && p->b20() == id) return p;
    return 0;
}

// Local stand-ins for the classes defined in SPGonzago/_at_00b90000.cpp.
// The decorated names these calls emit must match that file's definitions.
struct FloatPairCtorA { FloatPairCtorA* FUN_00b93810(float a, float b); };  // 0xb93810
struct FloatPairCtorB { FloatPairCtorB* FUN_00b93840(float a, float b); };  // 0xb93840
struct CA { CA(float lo, float hi); };                                      // 0xb94a90
struct Sub_00acf230 { Sub_00acf230(); };                                                        // 0xb95050
struct cChildList { void Add(unsigned int value, unsigned int object); };    // 0xb981a0

void CVis::FUN_00ac8130()
{
    void* a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    void* ta = a ? (void*)(new (a) Sub_00acf230) : 0;
    void* b = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    void* tb = b ? (void*)((FloatPairCtorA*)b)->FUN_00b93810(0x41a00000, 0x41f00000) : 0;
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
    void* c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    void* tc = c ? (void*)((FloatPairCtorB*)c)->FUN_00b93840(0x40a00000, 0x41000000) : 0;
    ((cChildList*)ta)->Add(3, (unsigned int)tc);
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? (void*)(new (a) Sub_00acf230) : 0;
    b = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tb = b ? (void*)((FloatPairCtorA*)b)->FUN_00b93810(0x41700000, 0x41a00000) : 0;
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)((FloatPairCtorB*)c)->FUN_00b93840(0x40800000, 0x41000000) : 0;
    ((cChildList*)ta)->Add(6, (unsigned int)tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)(new (c) CA(0x40800000, 0x40c00000)) : 0;
    ((cChildList*)ta)->Add(6, (unsigned int)tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)((FloatPairCtorA*)c)->FUN_00b93810(0x40400000, 0x40e00000) : 0;
    ((cChildList*)ta)->Add(1, (unsigned int)tc);
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? (void*)(new (a) Sub_00acf230) : 0;
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)((FloatPairCtorA*)c)->FUN_00b93810(0x40400000, 0x40e00000) : 0;
    ((cChildList*)ta)->Add(1, (unsigned int)tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)(new (c) CA(0x40800000, 0x40c00000)) : 0;
    ((cChildList*)ta)->Add(4, (unsigned int)tc);
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? (void*)(new (a) Sub_00acf230) : 0;
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)((FloatPairCtorA*)c)->FUN_00b93810(0x41700000, 0x41a00000) : 0;
    ((cChildList*)ta)->Add(1, (unsigned int)tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? (void*)((FloatPairCtorB*)c)->FUN_00b93840(0x41000000, 0x40c00000) : 0;
    ((cChildList*)ta)->Add(6, (unsigned int)tc);
    ((cChildList*)ta)->Add(1, (unsigned int)tb);
}

bool FUN_00ac8550(void* self, IObj* p);
