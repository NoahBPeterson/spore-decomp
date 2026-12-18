// src/game/SPGonzago/SPEllipticalOrbit.cpp -- migrated from slice(s) s0138d560 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEllipticalOrbit.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810

// ---- items of slice s0138d560 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyDesc {
    const char* name;    // +0x00
    unsigned int hash;   // +0x04
    unsigned int size;   // +0x08  byte size of the value
    unsigned int unk0c;  // +0x0c  uninitialised in the original
    unsigned int unk10;  // +0x10  uninitialised in the original
    unsigned int unk14;  // +0x14  uninitialised in the original
    const void* fn0;    // +0x18
    const void* fn1;    // +0x1c
    const void* fn2;    // +0x20
    const void* fn3;    // +0x24
    const void* fn4;    // +0x28
    const void* fn5;    // +0x2c
    const void* fn6;    // +0x30
    const void* fn7;    // +0x34
    const void* fn8;    // +0x38
};
// ---- items of slice s0138d560 end

extern "C" void FUN_00693090();   // 0x00693090
extern "C" void FUN_006930b0();   // 0x006930b0
extern "C" void FUN_006930f0();   // 0x006930f0
extern "C" void FUN_00694fa0();   // 0x00694fa0
extern "C" void FUN_00694fc0();   // 0x00694fc0
extern "C" void FUN_00695010();   // 0x00695010
extern "C" char g_14943f0[] = "mPeriod";
extern "C" char g_14943f8[] = "mPerihelion";
extern "C" char g_1494404[] = "mEccentricity";
extern "C" char g_1494414[] = "mPlaneNormal";
extern "C" char g_1494424[] = "mNullOrbit";
struct SerObj;  // defined in SPGonzago/_at_00ac0000.cpp
extern "C" bool FUN_00ac8750(SerObj* p, int value) throw(...);      // 0x00ac8750
extern "C" bool FUN_00ac8780(SerObj* p, char* pValue) throw(...);   // 0x00ac8780
extern "C" bool FUN_00ac88f0(SerObj* p, float* pValue) throw(...);  // 0x00ac88f0
extern "C" void FUN_00b6e3a0();   // 0x00b6e3a0
extern PropertyDesc g_15b4568[5];   // 0x015b4568

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Shared0_00692ca0();
void Row0_00693090();
void Row0_00694fa0();
void Row0_00b1fbf0();
void Row0_0057ce00();
void Row1_00b6e3a0();
void Row1_00ac88c0();
void Row1_006930f0();
void Row1_00695010();
void Row1_00b1fbf0();
void Row1_00acbba0();
void Row2_00572810();
void Row2_006930b0();
void Row2_00694fc0();
void Row2_00b1fbf0();
void Row2_00acbb80();
void Row3_00b6e3a0();
void Row3_00ac88c0();
void Row3_006930f0();
void Row3_00695010();
void Row3_00b1fbf0();
void Row3_00acbba0();
void Row4_00572810();
void Row4_006930b0();
void Row4_00694fc0();
void Row4_00b1fbf0();
void Row4_00acbb80();

// @ 0x01396110
void init_15b4568()
{
    PropertyDesc d;
    d.name = g_1494424;
    d.hash = 0x374176b;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)FUN_00ac8750;
    d.fn4 = (const void*)FUN_00ac8780;
    d.fn5 = (const void*)Row0_00693090;
    d.fn6 = (const void*)Row0_00694fa0;
    d.fn7 = (const void*)Row0_00b1fbf0;
    d.fn8 = (const void*)Row0_0057ce00;
    d.size = 0x00;
    g_15b4568[0] = d;
    d.name = g_1494414;
    d.hash = 0x3741796;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row1_00b6e3a0;
    d.fn4 = (const void*)Row1_00ac88c0;
    d.fn5 = (const void*)Row1_006930f0;
    d.fn6 = (const void*)Row1_00695010;
    d.fn7 = (const void*)Row1_00b1fbf0;
    d.fn8 = (const void*)Row1_00acbba0;
    d.size = 0x04;
    g_15b4568[1] = d;
    d.name = g_1494404;
    d.hash = 0x3741811;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row2_00572810;
    d.fn4 = (const void*)FUN_00ac88f0;
    d.fn5 = (const void*)Row2_006930b0;
    d.fn6 = (const void*)Row2_00694fc0;
    d.fn7 = (const void*)Row2_00b1fbf0;
    d.fn8 = (const void*)Row2_00acbb80;
    d.size = 0x10;
    g_15b4568[2] = d;
    d.name = g_14943f8;
    d.hash = 0x374181f;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row3_00b6e3a0;
    d.fn4 = (const void*)Row3_00ac88c0;
    d.fn5 = (const void*)Row3_006930f0;
    d.fn6 = (const void*)Row3_00695010;
    d.fn7 = (const void*)Row3_00b1fbf0;
    d.fn8 = (const void*)Row3_00acbba0;
    d.size = 0x14;
    g_15b4568[3] = d;
    d.name = g_14943f0;
    d.hash = 0x374182d;
    d.fn0 = 0;
    d.fn1 = 0;
    d.fn2 = (const void*)Shared0_00692ca0;
    d.fn3 = (const void*)Row4_00572810;
    d.fn4 = (const void*)FUN_00ac88f0;
    d.fn5 = (const void*)Row4_006930b0;
    d.fn6 = (const void*)Row4_00694fc0;
    d.fn7 = (const void*)Row4_00b1fbf0;
    d.fn8 = (const void*)Row4_00acbb80;
    d.size = 0x20;
    g_15b4568[4] = d;
}

// globals this file uses, with the values the game starts with
PropertyDesc g_15b4568[5];  // 0x015b4568
