// src/game/SPGonzago/SPRotationRing.cpp -- split out of _at_00d10000.cpp. File name from evidence: dev build: cRotationRing is in SPGonzago/SPRotationRing.obj (42 of 42 methods).
// Object file: SPGonzago/_at_00d10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include <stddef.h>
#include "SP/cRotationRing.h"
#include "SP/cGameData.h"
#include "cSPUILayout.h"
#include "SP/cSpatialObject.h"
#include "SP/cCommunity.h"
#include "SP/cCity.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include <wchar.h>
#include "EA/Variant.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cLocalInputState.h"
#include "SP/cTribe.h"
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial*) throw(...);  // 0x00c8a420

// ---- items of slice s00d1cdf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  gEmptyStr16[];      // 0x01667bac  shared eastl empty string
extern char  gEmptyStr16b[];     // 0x01667bad  &gEmptyStr16 + 1
extern "C" void* gCurrentRot_169dda4; // 0x0169dda4
typedef unsigned int   uint;
typedef unsigned char  u8;
namespace SP { struct cGameData_s00b1_81d0 { void DtorBody(); }; }  // 0x00b184c0
typedef void   (__thiscall *VFn0) (void*);
typedef void*  (__thiscall *VFnR) (void*);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
struct cSpatialObject {
    void* mpVtbl_00;             // +0x00  (0x1479fd0 / 0x147a128)
};
struct cGameModel {              // the object behind mpModel_108
    void* mpVtbl_00;             // +0x00
    u8    mPad_04[0x6b];         // +0x04
    u8    mbFlag_6f;             // +0x6f
    u8    mPad_70[0x14];         // +0x70
    float mf_84;                 // +0x84
};
struct EaString {                // eastl::basic_string<char>
    char* mpBegin_00;
    char* mpEnd_04;
    char* mpCap_08;
    void SetEmpty() { mpBegin_00 = gEmptyStr16; mpEnd_04 = gEmptyStr16; mpCap_08 = gEmptyStr16b; }
    void FreeIfOwned() {
        if (mpCap_08 - mpBegin_00 > 1 && mpBegin_00 != 0)
            operator delete[](mpBegin_00);
    }
};
struct cRotationRing;
struct cRotationObj {
    void*     mpVtbl_00;          // +0x000
    void*     mpVtbl_04;          // +0x004
    u8        mPad_08[0x2c];      // +0x008
    cSpatialObject mSpatial_34;   // +0x034
    u8        mPad_38[0x9c];      // +0x038
    void*     mpRuntime_0d4;      // +0x0d4  runtime/frame object
    u8        mPad_d8[0x4];       // +0x0d8
    char*     mpStr2Begin_dc;     // +0x0dc
    char*     mpStr2End_e0;       // +0x0e0
    u8        mPad_e4[0x24];      // +0x0e4
    cGameModel* mpModel_108;      // +0x108  current model (refcounted)
    u8        mPad_10c[0x4];      // +0x10c
    EaString  mName_110;          // +0x110
    u8        mPad_11c[0x4];      // +0x11c
    uint      mn_120;             // +0x120
    uint      mn_124;             // +0x124
    uint      mn_128;             // +0x128
    float     mf_12c;             // +0x12c
    void*     mp_130;             // +0x130
};
struct cRotationRing : cRotationObj {
    char  Write(void* stream);
    void* GetDefaultVec2();
    void* SetThing6c(void* v);
    char  GetFlagR();
    void  CopyTo(EaString* dst);
    void  SetNameFromCStr(const char* s);
    cRotationRing* InitRing();
    void  FiniRing();
};
// ---- items of slice s00d1cdf0 end

// @ 0x00d1ddb0
void* cRotationRing::GetDefaultVec2()
{
    void* rt = mpRuntime_0d4;
    if (rt)
        return (*(VFnR)VSLOT(rt, 0x2c))(rt);
    return (void*)&gCurrentRot_169dda4;
}

// @ 0x00d1dde0
char cRotationRing::GetFlagR()
{
    return (char)mpModel_108->mbFlag_6f;
}

extern char g_147a200[];   // 0x0147a200  cRotationRing vftable (primary)
extern char g_147a1ec[];   // 0x0147a1ec  cRotationRing vftable (+0x04 subobject)
extern char g_147a128[];   // 0x0147a128  cSpatialObject vftable (+0x34 member)

// @ 0x00d1de10
void cRotationRing::FiniRing()
{
    cSpatialObject* sp = &mSpatial_34;
    _ReadWriteBarrier();
    mpVtbl_00 = g_147a200;
    mpVtbl_04 = g_147a1ec;
    sp->mpVtbl_00 = g_147a128;
    mName_110.FreeIfOwned();
    if (mpModel_108)
        (*(VFn0)VSLOT(mpModel_108, 0xc0))(mpModel_108);
    FUN_00c8a420((Spatial*)sp);
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}

// @ 0x00d1de70
void cRotationRing::CopyTo(EaString* dst)
{
    ((BasicString*)dst)->assign(mpStr2Begin_dc, mpStr2End_e0);
}
extern "C" void* gCurrentRot_169dda4 = 0;  // 0x0169dda4
