// src/game/SPGonzago/SPGameBundleGroundContainer.cpp -- split out of _at_00c30000.cpp. File name from evidence: dev build: cGameBundleGroundContainer is in SPGonzago/SPGameBundleGroundContainer.obj (15 of 15 methods).
// Object file: SPGonzago/_at_00c30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_013c3880();
extern "C" char g_1466c14[];
extern "C" char g_146c56c[];
extern "C" char g_146c6ec[];
extern "C" char g_146c774[];
extern "C" char g_146c790[];
extern "C" char g_146c7f8[];
extern "C" char g_146c820[];
extern "C" char g_146c8e4[];
extern "C" char g_146c8f0[];
extern "C" char g_1573a60[];
extern "C" char g_157a1f8[];

#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cEmpire.h"
#include "SP/cGameBundle.h"
#include <intrin.h>

// unnamed retail callees and globals (address in the comment)
extern float g_Zero15812d0;      // 0x015812d0
extern float g_Zero15812d4;      // 0x015812d4
extern float g_Zero15812d8;      // 0x015812d8
extern float g_Zero15812dc;      // 0x015812dc
extern float g_Zero15812e0;      // 0x015812e0
extern float g_kThreeTenths;     // 0x013eb8c8   0.3
extern float g_kTwoHundredths;   // 0x013ef580   0.02
extern float g_kSixTenths;       // 0x013ec4b0   0.6
extern float g_kFive;            // 0x01486110   5.0
extern float g_kTen;             // 0x01473c70   10.0
extern float g_kTwentyFive;      // 0x013ebc5c   25.0
extern float g_kFifty;           // 0x013f1cac   50.0
extern float g_kOne;             // 0x01485720   1.0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern float g_f1581338;         // 0x01581338
extern float g_f15812f4;         // 0x015812f4
extern float g_f15812f8;         // 0x015812f8
extern float g_f13ec4b8;         // 0x013ec4b8  (epsilon)
static const float g_f13ec5b4 = 1000.0f;         // 0x013ec5b4
extern void* g_p157a1f8;         // 0x0157a1f8
extern void* g_p1573038;         // 0x01573038
extern uint8_t g_p146b998[];     // 0x0146b998  vtbl cGameBundle
extern uint8_t g_p146b984[];     // 0x0146b984
extern uint8_t g_p146b8c0[];     // 0x0146b8c0
extern uint8_t g_p146b8a0[];     // 0x0146b8a0
extern uint8_t g_p146ba68[];     // 0x0146ba68
extern uint8_t g_p146ba58[];     // 0x0146ba58
extern uint8_t g_p146bac0[];     // 0x0146bac0
extern void* g_p15816b8;         // 0x015816b8
extern const wchar_t g_wcGameBundleContainer[];  // 0x0146b874
extern uint8_t g_p16dda8c[];     // 0x016dda8c  background-sim manager global
extern float g_f168df28;         // 0x0168df28
extern float g_f168df2c;         // 0x0168df2c
extern float g_f168df30;         // 0x0168df30
#include <math.h>
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPGameDataUFO.h"
#include <stdlib.h>
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct IRef;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void SetOwner(IRef*);  // 0x00b18550
}; }

// ---- items of slice s00c35810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_Zero15812d0;      // 0x015812d0
extern float g_Zero15812d4;      // 0x015812d4
extern float g_Zero15812d8;      // 0x015812d8
extern float g_Zero15812dc;      // 0x015812dc
extern float g_Zero15812e0;      // 0x015812e0
extern float g_kThreeTenths;     // 0x013eb8c8   0.3
extern float g_kTwoHundredths;   // 0x013ef580   0.02
extern float g_kSixTenths;       // 0x013ec4b0   0.6
extern float g_kFive;            // 0x01486110   5.0
extern float g_kTen;             // 0x01473c70   10.0
extern float g_kTwentyFive;      // 0x013ebc5c   25.0
extern float g_kFifty;           // 0x013f1cac   50.0
extern float g_kOne;             // 0x01485720   1.0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern float g_f1581338;         // 0x01581338
extern float g_f15812f4;         // 0x015812f4
extern float g_f15812f8;         // 0x015812f8
extern float g_f13ec4b8;         // 0x013ec4b8  (epsilon)
extern void* g_p157a1f8;         // 0x0157a1f8
extern void* g_p1573038;         // 0x01573038
extern uint8_t g_p146b998[];     // 0x0146b998  vtbl cGameBundle
extern uint8_t g_p146b984[];     // 0x0146b984
extern uint8_t g_p146b8c0[];     // 0x0146b8c0
extern uint8_t g_p146b8a0[];     // 0x0146b8a0
extern uint8_t g_p146ba68[];     // 0x0146ba68
extern uint8_t g_p146ba58[];     // 0x0146ba58
extern uint8_t g_p146bac0[];     // 0x0146bac0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern void* g_p15816b8;         // 0x015816b8
extern const wchar_t g_wcGameBundleContainer[];  // 0x0146b874
extern uint8_t g_p16dda8c[];     // 0x016dda8c  background-sim manager global
extern float g_f168df28;         // 0x0168df28
extern float g_f168df2c;         // 0x0168df2c
extern float g_f168df30;         // 0x0168df30
class cGameBundleGroundContainer {
public:
    void*    mpVtbl;       // +0x00
    void*    mpVtbl2;      // +0x04
    uint8_t  pad08[0x2c - 0x08];
    void*    mpOwner2c;    // +0x2c  (owned object with vtbl[1] dtor)
    uint8_t  pad30[0x34 - 0x30];
    uint8_t  mSpatial[0x58 - 0x34]; // embedded object at +0x34
    float    mField58;     // +0x58
    void*    mpField5c;    // +0x5c

    cGameBundleGroundContainer* Ctor();                    // 0xc36510
    void*  CastTo(uint32_t key);                           // 0xc36560
    void   Init(uint32_t obj);                             // 0xc365a0
    void   Dtor2c();                                       // 0xc36690
    bool   Write(void* stream);                            // 0xc366c0
    bool   Read(void* stream);                             // 0xc36740
};
struct BaseGameData {                                   // SP::cGameData at +0
    void  Ctor();                                       // 0xb18660
    void  Dtor();                                       // 0xb184c0
    void  Write(uint32_t s);                            // 0xb18590
    void  Read(uint32_t s);                             // 0xb18600
    uint32_t WriteAsText(uint32_t s);                   // 0xb18420
};
struct BundleObj_s00cee2c0;
void __fastcall FUN_00cee2c0(BundleObj_s00cee2c0*, void*, void*, unsigned int, float, float, unsigned int);  // 0x00cee2c0
struct GroundBase {                                     // embedded at ground +0x34
    void  Ctor();                                       // 0xcee630
    void  Dtor();                                       // 0xcee7e0
    bool  WriteObj(uint32_t stream);                    // 0xcee3d0
    bool  ReadObj(uint32_t stream);                     // 0xcee440
    uint32_t SetObj(uint32_t obj);                      // 0xcee250
    __forceinline void InitObj(uint32_t obj, uint32_t a, float b, float c, int d) // 0xcee2c0
    {
        ((void(__thiscall*)(void*, void*, unsigned int, float, float, unsigned int))FUN_00cee2c0)(this, (void*)obj, a, b, c, d);
    }
    float* GetDir();                                    // slot 11 (+0x2c)
    float* GetPos();                                    // slot 12 (+0x30)
    void   SetDir(const float* v);                      // slot 14 (+0x38)
    float  GetScalar();                                 // slot 13 (+0x34)
};
struct CallTargetB18460 { }; // 0x00b18460
struct CallTargetCEE250 { void* Func(uint32_t key); }; // 0x00cee250
// ---- items of slice s00c35810 end

// @ 0x00c36510
cGameBundleGroundContainer* cGameBundleGroundContainer::Ctor()
{
    ((BaseGameData*)this)->Ctor();
    ((GroundBase*)mSpatial)->Ctor();
    *(void**)mSpatial = g_p146bac0;
    mpVtbl  = g_p146ba68;
    mpVtbl2 = g_p146ba58;
    mField58 = 0.0f;
    mpField5c = 0;
    return this;
}

// @ 0x00c36560
void* cGameBundleGroundContainer::CastTo(uint32_t key)
{
    void* r = this;
    if (key != 0xeef202b7)
    {
        r = ((cGameData_s00b1_8460*)this)->AsInterface(key);
        if (!r)
            r = ((CallTargetCEE250*)mSpatial)->Func(key);
    }
    return r;
}

// @ 0x00c365a0
void cGameBundleGroundContainer::Init(uint32_t obj)
{
    ((GroundBase*)mSpatial)->InitObj(obj, 1000, g_f13ec5b4, 0.0f, 1);
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)obj);
}
