// Functions near 0x00898d70 whose own source file is not known yet.
#include "types.h"

typedef unsigned int u32;

struct Rec12 {
    u32 a, b, c;
};

struct IdxHolder {
    virtual void slot0();
    virtual void slot1();
    virtual void* Alloc(u32 bytes, int flags, u32 ctx);   // slot 2, +0x08
};

struct AppendCtx {
    u32         mPad00[3];       // +0x00 .. +0x0b
    IdxHolder*  mpAlloc;         // +0x0c
    u32         mCtx;            // +0x10

    Rec12* Append(int count, Rec12* first, Rec12* last);   // 0x00898d70
};

extern "C" void __cdecl FUN_00898b80(int*, Rec12* first, Rec12* last, Rec12* dst, int count);

// @ 0x00898d70
Rec12* AppendCtx::Append(int count, Rec12* first, Rec12* last)
{
    Rec12* dst;
    if (count != 0) {
        IdxHolder* h = mpAlloc;
        dst = (Rec12*)h->Alloc((u32)(count * 0xc), 0, mCtx);
    } else {
        dst = 0;
    }
    const volatile int& countSlot = count;
    FUN_00898b80(&count, first, last, dst, countSlot);
    return dst;
}