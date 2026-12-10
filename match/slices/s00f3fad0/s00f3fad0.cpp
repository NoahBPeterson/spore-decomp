// Slice s00f3fad0 -- editor name provider constructor (0x1f8-byte object).
//
//   0x00f3fad0  cEditorNameProvider constructor: base vptrs, three empty strings, eight default slots
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

#include <intrin.h>

extern "C" char g_13ef63c[];            // 0x013ef63c vtable of cISPEditorNameProvider
extern "C" char g_13ec458[];            // 0x013ec458 vtable of RefCountVTemplate<int>
extern "C" char g_148d32c[];            // 0x0148d32c
extern "C" char g_148d314[];            // 0x0148d314
extern "C" char g_148d304[];            // 0x0148d304
extern "C" char g_1667bac[];            // 0x01667bac the shared empty string (+2: its capacity word)
extern "C" char g_154df28[];            // 0x0154df28
extern const float g_1485720;           // 0x01485720 (1.0f)
extern const float g_1470f1c;           // 0x01470f1c

struct EStr {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
};

struct Slot {
    void* mpData;
    int   mEnabled;
    int   mZero;
    float mA;
    float mB;
    int   mZero2;
};

static __forceinline void InitStr(EStr& s)
{
    s.mpBegin = g_1667bac;
    s.mpEnd = g_1667bac;
    s.mpCapacity = g_1667bac + 2;
}

static __forceinline void InitSlot(Slot& s, float a, float b)
{
    s.mA = a;
    s.mB = b;
    s.mpData = g_154df28;
    s.mEnabled = 1;
    s.mZero = 0;
    s.mZero2 = 0;
}

struct cEditorNameProvider {
    void* mpVtbl0;   // +0x0
    void* mpVtbl1;   // +0x4
    void* mpVtbl2;   // +0x8
    int mRefCount;   // +0xc
    int m10;   // +0x10
    char m14;   // +0x14
    char pad00[0x3];                       // +0x15
    int m18;   // +0x18
    char mEnabled1c;   // +0x1c
    char pad01[0x3];                       // +0x1d
    int m20;   // +0x20
    int m24;   // +0x24
    int m28;   // +0x28
    char m2c;   // +0x2c
    char pad02[0x3];                       // +0x2d
    int m30;   // +0x30
    int m34;   // +0x34
    int m38;   // +0x38
    int m3c;   // +0x3c
    int m40;   // +0x40
    int m44;   // +0x44
    int m48;   // +0x48
    EStr mStr0;   // +0x4c
    char pad03[0x4];                       // +0x58
    EStr mStr1;   // +0x5c
    char pad04[0x4];                       // +0x68
    EStr mStr2;   // +0x6c
    char pad05[0x4];                       // +0x78
    unsigned int mHash;   // +0x7c
    int m80;   // +0x80
    char m84;   // +0x84
    char m85;   // +0x85
    char pad06[0x6];                       // +0x86
    int m8c;   // +0x8c
    char pad07[0x4];                       // +0x90
    Slot mSlotA;   // +0x94
    char pad08[0x8];                       // +0xac
    Slot mSlotB;   // +0xb4
    char pad09[0x4];                       // +0xcc
    int m0d0;   // +0xd0
    int m0d4;   // +0xd4
    int m0d8;   // +0xd8
    int m0dc;   // +0xdc
    int m0e0;   // +0xe0
    int m0e4;   // +0xe4
    int m0e8;   // +0xe8
    int m0ec;   // +0xec
    int m0f0;   // +0xf0
    int m0f4;   // +0xf4
    int m0f8;   // +0xf8
    int m0fc;   // +0xfc
    int m100;   // +0x100
    int m104;   // +0x104
    int m108;   // +0x108
    int m10c;   // +0x10c
    int m110;   // +0x110
    int m114;   // +0x114
    int m118;   // +0x118
    int m11c;   // +0x11c
    int m120;   // +0x120
    char m124;   // +0x124
    char pad10[0x3];                       // +0x125
    int m128;   // +0x128
    int m12c;   // +0x12c
    int m130;   // +0x130
    char pad11[0xc];                       // +0x134
    Slot mSlot0;   // +0x140
    char pad12[0x8];                       // +0x158
    Slot mSlot1;   // +0x160
    char pad13[0x8];                       // +0x178
    Slot mSlot2;   // +0x180
    char pad14[0x8];                       // +0x198
    Slot mSlot3;   // +0x1a0
    char pad15[0x8];                       // +0x1b8
    Slot mSlot4;   // +0x1c0
    char pad16[0x8];                       // +0x1d8
    Slot mSlot5;   // +0x1e0
    char tail[0x0];

    cEditorNameProvider();                  // 0x00f3fad0
};

// @ 0x00f3fad0
cEditorNameProvider::cEditorNameProvider()
{
    mpVtbl1 = g_13ef63c;
    mpVtbl2 = g_13ec458;
    mRefCount = 0;
    _ReadWriteBarrier();
    mpVtbl0 = g_148d32c;
    mpVtbl1 = g_148d314;
    mpVtbl2 = g_148d304;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    float one = g_1485720;
    float second = g_1470f1c;
    mEnabled1c = 1;
    m20 = 0;
    m24 = 0;
    m28 = 0;
    m2c = 0;
    m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0; m48 = 0;
    InitStr(mStr0);
    InitStr(mStr1);
    InitStr(mStr2);
    mHash = 0x20790816;
    m80 = 0;
    m84 = 0;
    m85 = 0;
    m8c = 0;
    InitSlot(mSlotA, one, second);
    InitSlot(mSlotB, one, second);
    m0d0 = 0;
    m0d4 = 0;
    m0d8 = 0;
    m0dc = 0;
    m0e0 = 0;
    m0e4 = 0;
    m0e8 = 0;
    m0ec = 0;
    m0f0 = 0;
    m0f4 = 0;
    m0f8 = 0;
    m0fc = 0;
    m100 = 0;
    m104 = 0;
    m108 = 0;
    m10c = 0;
    m110 = 0;
    m114 = 0;
    m118 = 0;
    m11c = 0;
    m120 = 0;
    m124 = 1;
    m128 = 0;
    m12c = 0;
    m130 = 0;
    InitSlot(mSlot0, one, second);
    InitSlot(mSlot1, one, second);
    InitSlot(mSlot2, one, second);
    InitSlot(mSlot3, one, second);
    InitSlot(mSlot4, one, second);
    InitSlot(mSlot5, one, second);
}
