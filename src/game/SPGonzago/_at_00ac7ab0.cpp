// Functions near 0x00ac7ab0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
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

extern "C" void* operator_new6(int size, const char* tag, int a, int b, int c, int d); // 0xf473a0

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

extern "C" void* FUN_00b95050(void* self);                     // 0xb95050
extern "C" void* FUN_00b93810(void* self, float a, float b);   // 0xb93810
extern "C" void* FUN_00b93840(void* self, float a, float b);   // 0xb93840
extern "C" void* FUN_00b94a90(void* self, float a, float b);   // 0xb94a90
extern "C" void  FUN_00b981a0(void* self, int idx, void* v);   // 0xb981a0

void CVis::FUN_00ac8130()
{
    void* a = operator_new6(0x34, "Simulator", 0, 0, 0, 0);
    void* ta = a ? FUN_00b95050(a) : 0;
    void* b = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    void* tb = b ? FUN_00b93810(b, 0x41a00000, 0x41f00000) : 0;
    FUN_00b981a0(ta, 1, tb);
    void* c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    void* tc = c ? FUN_00b93840(c, 0x40a00000, 0x41000000) : 0;
    FUN_00b981a0(ta, 3, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator_new6(0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    b = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tb = b ? FUN_00b93810(b, 0x41700000, 0x41a00000) : 0;
    FUN_00b981a0(ta, 1, tb);
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93840(c, 0x40800000, 0x41000000) : 0;
    FUN_00b981a0(ta, 6, tc);
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b94a90(c, 0x40800000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 6, tc);
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x40400000, 0x40e00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator_new6(0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x40400000, 0x40e00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b94a90(c, 0x40800000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 4, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator_new6(0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x41700000, 0x41a00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    c = operator_new6(0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93840(c, 0x41000000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 6, tc);
    FUN_00b981a0(ta, 1, tb);
}

bool FUN_00ac8550(void* self, IObj* p);

