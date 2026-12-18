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
    EStr() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCapacity(g_1667bac + 2) {}
};

struct Slot {
    void* mpData;
    int   mEnabled;
    int   mZero;
    float mA;
    float mB;
    int   mZero2;
    Slot() { mA = 1.0f; mB = 2.0f; mEnabled = 1; mpData = g_154df28; mZero = 0; mZero2 = 0; }
};

struct __declspec(novtable) EditorName00 { virtual void f00(); };
struct EditorName04 { virtual void f04(); };              // cISPEditorNameProvider, 0x013ef63c
struct EditorName08                                        // RefCountVTemplate<int>, 0x013ec458
{
    int mRefCount;
    EditorName08() : mRefCount(0) {}
    virtual void f08();
};

struct NameRef { void* mp; NameRef() : mp(0) {} };         // AutoRefCount-like pointer
struct NameVec { void* mpBegin; void* mpEnd; void* mpCapacity; NameVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };

struct cEditorNameProvider : EditorName00, EditorName04, EditorName08 {
    virtual void f00(); virtual void f04(); virtual void f08();
    int m10;   // +0x10
    char m14;   // +0x14
    char pad00[0x3];                       // +0x15
    int m18;   // +0x18
    char mEnabled1c;   // +0x1c
    char pad01[0x3];                       // +0x1d
    NameVec m20;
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
    NameVec m0d0;
    NameVec m0dc;
    NameVec m0e8;
    NameVec m0f4;
    NameVec m100;
    NameVec m10c;
    NameVec m118;
    char m124;   // +0x124
    char pad10[0x3];                       // +0x125
    NameVec m128;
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
    cEditorNameProvider();                  // 0x00f3fad0
};

// @ 0x00f3fad0
cEditorNameProvider::cEditorNameProvider()
    : m10(0),
      m14(0),
      m18(0),
      mEnabled1c(1),
      m2c(0),
      m30(0),
      m34(0),
      m38(0),
      m3c(0),
      m40(0),
      m44(0),
      m48(0),
      mHash(0x20790816),
      m80(0),
      m84(0),
      m85(0),
      m8c(0),
      m124(1)
{
}
