// Functions near 0x01156960 whose own source file is not known yet.
#include "types.h"

typedef unsigned char  u8;

typedef unsigned int   u32;

extern "C" void (*g_pFreeFn)(void*);   // 0x016f16f4
#define g_vftableAddr ((void*)g_14ce868)

extern "C" void* (__cdecl* g_pMemcpy)(void*, const void*, unsigned int);  // 0x015c3848

class Codec {
public:
    u8   m00[0x24];
    u8*  mRead;              // +0x24
    u8   m28[0x30 - 0x28];
    u32  mBits;              // +0x30
    int  mCnt;               // +0x34
    u8   m38[0x3b - 0x38];   // +0x38
    u8   mField3b;           // +0x3b
    u8   m3c[0x48 - 0x3c];   // +0x3c
    u8   mBands;             // +0x48
    u8   m49[0x54 - 0x49];   // +0x49
    void* mpFlags;           // +0x54

    // ---- bit reader: refill the 32-bit buffer to at least n bits --------
    void Refill(int n)
    {
        while (mCnt < n) {
            u8 b = *mRead;
            u32 term = (u32)b << (0x18 - mCnt);
            mBits |= term;
            mCnt = mCnt + 8;
            mRead = mRead + 1;
        }
    }

void AlignBits();

u32 ReadBits(int n);
    int  FUN_01156dd0();                 // 0x01156dd0
    int  FUN_01156d70(int a, int b, int c);
    int  FUN_01156df0(int out, int n);
    int  FUN_01157430();
    bool FUN_01157460(int x);
    int  FUN_01163dc0();                 // 0x1163dc0
};

// @ 0x01156dd0
int Codec::FUN_01156dd0()
{
    *(u32*)((char*)this + 0x1c0) = 0;
    *(u32*)((char*)this + 0x1c4) = 0;
    *(u32*)((char*)this + 0x1c8) = 0;
    *((u8*)this + 0x1d4) = 1;
    return 0;
}

extern "C" int FUN_01156bb0(int* s);

