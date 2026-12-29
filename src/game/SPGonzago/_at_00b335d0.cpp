// Functions near 0x00b335d0 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned char  u8;

struct RefObj {
    virtual void v00();
    virtual void Release();          // slot 1 (+0x04)
};

struct StateObj {
    virtual void s00();              // +0x00
    virtual void s01();              // +0x04
    virtual void s02();              // +0x08
    virtual void s03();              // +0x0c
    virtual void s04();              // +0x10
    virtual void s05();              // +0x14
    virtual void s06();              // +0x18
    virtual void s07();              // +0x1c
    virtual void s08();              // +0x20
    virtual void s09();              // +0x24
    virtual void s10();              // +0x28
    virtual void s11();              // +0x2c
    virtual void s12();              // +0x30
    virtual void s13();              // +0x34
    virtual void s14();              // +0x38
    virtual void s15();              // +0x3c
    virtual void s16();              // +0x40
    virtual void s17();              // +0x44
    virtual void s18();              // +0x48
    virtual void s19();              // +0x4c
    virtual void s20();              // +0x50
    virtual void s21();              // +0x54
    virtual void s22();              // +0x58
    virtual void s23(int, int, int, int, int, float);  // +0x5c
    char  mPad0[0x84 - 4];
    void* mState;                    // +0x84
    RefObj* mRef;                    // +0x88
    char  mPad1[0x10e - 0x8c];
    u8    m10e;                      // +0x10e
    u8    m10f;                      // +0x10f

    void FUN_00b33ca0(int a, int b, int c);
    void FUN_00b33d00();
    void FUN_00b33d20();
    void FUN_00b33d40(void* state);
    void FUN_00b33dd0();
    u8   FUN_00b33e10(unsigned id);
};

// @ 0x00b33d00
void StateObj::FUN_00b33d00()
{
    if (mState != (void*)0x1654c00) {
        mState = (void*)0x1654c08;
        s05();
    }
}

// @ 0x00b33d20
void StateObj::FUN_00b33d20()
{
    mState = (void*)0x1654c00;
    s06();
}

// @ 0x00b33d40
void StateObj::FUN_00b33d40(void* state)
{
    RefObj* r = mRef;
    if (r != 0) {
        mRef = 0;
        r->Release();
    }
    bool recognized;
    switch ((int)state) {
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c06:
    case 0x1654c10:
    case 0x2ccd1d2:
        recognized = true;
        break;
    default:
        recognized = false;
        break;
    }
    if (recognized) s05();
    else s06();
    mState = state;
}

// @ 0x00b33dd0
void StateObj::FUN_00b33dd0()
{
    RefObj* r = mRef;
    if (r != 0) {
        mRef = 0;
        r->Release();
    }
    if (mState != (void*)-1) {
        s06();
        mState = (void*)-1;
    }
}

// @ 0x00b33e10
u8 StateObj::FUN_00b33e10(unsigned id)
{
    switch (id) {
    case 0x2399be55: return m10e;
    case 0x24682294:
    case 0x476a98c7: return m10f;
    default: return 0;
    }
}

// Bridge for the caller in _at_00b30000.cpp, which spells this flag query as Res::Fn().
struct Res { bool Fn(); };
bool Res::Fn() { return ((StateObj*)this)->FUN_00b33e10(0x2399be55) != 0; }

struct GameData { float GetValue(); };          // 0x00c887c0

// @ 0x00b33ea0
void __cdecl FUN_00b33ea0(int* base, int start, int pos, int value)
{
    int parent = (pos - 1) >> 1;
    if (pos > start) {
        do {
            if (!(((GameData*)base[parent])->GetValue() < ((GameData*)value)->GetValue()))
                break;
            base[pos] = base[parent];
            pos = parent;
            parent = (pos - 1) >> 1;
        } while (pos > start);
    }
    base[pos] = value;
}

struct S0_vt;
struct S0_vt {
    void* v0;                            // +0x00
    void* v1;                            // +0x04
    void* v2;                            // +0x08
    void* v3;                            // +0x0c
};

typedef void* (__thiscall* S0_Gf)(void*);

#define VSLOT(p, off, T) ((T)(*(void***)(p))[(off) / 4])

#define TC1(fn, T)  ((T)(fn))
#define TCV(fn)     ((void (__thiscall*)(void*))(fn))
#define TCVi(fn)    ((void (__thiscall*)(void*, int))(fn))
#define TCVp(fn)    ((void (__thiscall*)(void*, void*))(fn))

static bool IsFrontState(int v)
{
    switch (v) {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c10:
        return true;
    default:
        return false;
    }
}

static volatile int g_stateArg;
static volatile int g_stateNext;

#define TV4(fn) ((void (__thiscall*)(void*, void*, int, int))(fn))
#define TV2i(fn) ((void (__thiscall*)(void*, int, int))(fn))
#define TV1u(fn) ((void (__thiscall*)(void*, unsigned))(fn))
#define TV1p(fn) ((void (__thiscall*)(void*, const void*))(fn))
#define TVr(fn) ((void (__thiscall*)(void*, int*, int))(fn))

typedef void (__stdcall* DevStateFn)(void*, unsigned, unsigned);

