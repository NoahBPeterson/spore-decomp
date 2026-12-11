// src/game/SPGonzago/SPAIHelpers.cpp -- migrated from slice(s) s013277d0, s00422950 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAIHelpers.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"

// ---- items of slice s00422950 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec12 {
    uint32_t x, y, z;
};
struct Variant {
    uint32_t data[4];
    uint16_t flags;  // bit1: locked to type, bit2: needs reset
    uint16_t type;
    void Reset(int);                                                            // 0x0093DB80
    void SetSlow(int type, int, const void* v, int size, int);                   // 0x0093DD80
    Variant* SetChar(const char* v);
    Variant* SetU32(const uint32_t* v);
    Variant* SetVec12(const Vec12* v);
};
// ---- items of slice s00422950 end

// ---- items of slice s013277d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SimAttr {
    const char* name;    // +0x00
    uint32_t    key;     // +0x04
    uint32_t    offset;  // +0x08
    uint32_t    r0c;     // +0x0c  (never assigned)
    uint32_t    r10;     // +0x10  (never assigned)
    uint32_t    r14;     // +0x14  (never assigned)
    uint32_t    z18;     // +0x18
    uint32_t    z1c;     // +0x1c
    void*       dflt;    // +0x20  Simulator::Attribute::DefaultOffset (0x692ca0)
    void*       w24;     // +0x24
    void*       w28;     // +0x28
    void*       w2c;     // +0x2c
    void*       w30;     // +0x30
    void*       w34;     // +0x34  0xb1fbf0 UTFWin::Window::Initialize
    void*       w38;     // +0x38
};
#define ROWF(dst, nm, ky, of, f24, f28, f2c, f30, f34, f38) \
    attr.name   = (const char*)(nm);                         \
    attr.key    = (uint32_t)(ky);                            \
    attr.z18    = 0;                                         \
    attr.z1c    = 0;                                         \
    attr.dflt   = (void*)FUN_00692ca0;                           \
    attr.w24    = (void*)(f24);                              \
    attr.w28    = (void*)(f28);                              \
    attr.w2c    = (void*)(f2c);                              \
    attr.w30    = (void*)(f30);                              \
    attr.w34    = (void*)(f34);                              \
    attr.w38    = (void*)(f38);                              \
    attr.offset = (uint32_t)(of);                            \
    *(SimAttr*)(dst) = attr;
// ---- items of slice s013277d0 end

// @ 0x00422f40
Variant* Variant::SetVec12(const Vec12* v)
{
    if (flags & 4)
        Reset(1);
    if (1 && (!(flags & 2) || type == 0x20)) {
        *(Vec12*)this = *v;
        type = 0x20;
        flags = flags & 2;
    } else {
        SetSlow(0x20, 0, v, 12, 1);
    }
    return this;
}

// retail addresses the tables and callbacks live at (named so the link places them)
extern "C" SimAttr g_156d2a8[9];
extern "C" char g_145fcb4[] = "mTimeStamp";
extern "C" char g_14665d4[] = "mType";
extern "C" char g_14669a8[] = "mOriginalTargetPos";
extern "C" char g_14669bc[] = "mbHasTarget";
extern "C" char g_14669c8[] = "mUserData4";
extern "C" char g_14669d4[] = "mUserData3";
extern "C" char g_14669e0[] = "mUserData2";
extern "C" char g_14669ec[] = "mUserData1";
extern "C" char g_14669f8[] = "mpTarget";
extern "C" void FUN_00572810();
extern "C" void FUN_00572840();
extern "C" void FUN_0057ce00();
extern "C" void FUN_00675ca0();
extern "C" void FUN_00692ca0();
extern "C" void FUN_00692fb0();
extern "C" void FUN_00693090();
extern "C" void FUN_006930f0();
extern "C" void FUN_00694f00();
extern "C" void FUN_00694fa0();
extern "C" void FUN_00695010();
extern "C" void FUN_00ac8050();
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
extern "C" void FUN_00ac88c0();
extern "C" void FUN_00acbba0();
extern "C" void FUN_00ae3310();
extern "C" void FUN_00ae3470();
extern "C" void FUN_00ae3490();
extern "C" void FUN_00b1fbf0();
extern "C" void FUN_00b6e3a0();
extern "C" void FUN_00bca2e0();
extern "C" void FUN_00bca770();
extern "C" void FUN_00bca7e0();
extern "C" void FUN_00bca960();
extern "C" void FUN_00c2e4e0();

// @ 0x01329420
void __cdecl FUN_01329420(void)
{
    SimAttr attr;
    ROWF(&g_156d2a8[0], g_14665d4, 0x4bfec52, 0x00, FUN_00572810, FUN_00572840, FUN_00693090, FUN_00694f00, FUN_00b1fbf0, FUN_00675ca0)
    ROWF(&g_156d2a8[1], g_145fcb4, 0x57a4efc, 0x08, FUN_00ae3470, FUN_00ae3490, FUN_00c2e4e0, FUN_00692fb0, FUN_00ae3310, FUN_00ac8050)
    ROWF(&g_156d2a8[2], g_14669f8, 0x4bfec53, 0x28, FUN_00bca770, FUN_00bca960, FUN_00c2e4e0, FUN_00692fb0, FUN_00bca7e0, FUN_00ac8050)
    ROWF(&g_156d2a8[3], g_14669ec, 0x4bfec54, 0x39, FUN_00bca2e0, FUN_00bca2e0, FUN_00c2e4e0, FUN_00692fb0, FUN_00b1fbf0, FUN_00ac8050)
    ROWF(&g_156d2a8[4], g_14669e0, 0x4bfec55, 0x4d, FUN_00bca2e0, FUN_00bca2e0, FUN_00c2e4e0, FUN_00692fb0, FUN_00b1fbf0, FUN_00ac8050)
    ROWF(&g_156d2a8[5], g_14669d4, 0x4bfec56, 0x61, FUN_00bca2e0, FUN_00bca2e0, FUN_00c2e4e0, FUN_00692fb0, FUN_00b1fbf0, FUN_00ac8050)
    ROWF(&g_156d2a8[6], g_14669c8, 0x4bfec57, 0x75, FUN_00bca2e0, FUN_00bca2e0, FUN_00c2e4e0, FUN_00692fb0, FUN_00b1fbf0, FUN_00ac8050)
    ROWF(&g_156d2a8[7], g_14669bc, 0x4bfec58, 0x38, FUN_00ac8750, FUN_00ac8780, FUN_00693090, FUN_00694fa0, FUN_00b1fbf0, FUN_0057ce00)
    ROWF(&g_156d2a8[8], g_14669a8, 0x4bfec59, 0x2c, FUN_00b6e3a0, FUN_00ac88c0, FUN_006930f0, FUN_00695010, FUN_00b1fbf0, FUN_00acbba0)
}

// globals this file uses, with the values the game starts with
extern "C" { SimAttr g_156d2a8[9]; }  // 0x0156d2a8
