// src/game/SPGonzago/SPCreatureAbility.cpp -- migrated from slice(s) s00d1f650, s00d1e930, s00d1df40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureAbility.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "Spui/cUIHints.h"
#include "SP/cCommunity.h"
#include "SP/cCity.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include "SP/cCombatant.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
static const float gRealOne = 1.0f;          // 0x01485720 (_HK_REAL_ONE)
extern "C" const unsigned char gByte1582df5; // 0x01582df5 (byte gate)
struct AbilityInfo;
extern AbilityInfo* g_abilityTable[6];  // 0x0169de64
#include <math.h>
#include <wchar.h>
#include "EA/Variant.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocalInputState.h"
#include "SP/cTribe.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SP/cTerrainEditor.h"
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cCreatureAbility.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include <new>
#include "SP/CreatureAbilityStandIns.h"
namespace SP { namespace W1G2_55 { struct SimpleVectorU32_s555cc0; }}
namespace SP { namespace W1G2_55 { void GetPartPropertyVector(unsigned int, SP::W1G2_55::SimpleVectorU32_s555cc0 *); }}
using SP::cTerrainEditor;
using SP::cGameNounManager;
using EA::Variant;
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    int e6a0();  // 0x00c0e6a0
    char e8d0(int, int);  // 0x00c0e8d0
};
struct T00671ba0 {  // defined in SPEditors/MoreSmallFunctions.cpp
    T00671ba0* FUN_00671ba0(int);  // 0x00671ba0
};
struct VObj;
void* FUN_00ad26d0(VObj*);  // 0x00ad26d0
struct cCreatureList;
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct cGameNounManager_s00b1_f9c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();  // 0x00b1f9c0
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
};
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int FindSlot(int, int, int, int);  // 0x00bca0c0
};
struct cSPCreatureBase_s00c1_7de0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateNetDirection();  // 0x00c18370
};
struct cSPCreatureBase_s00c1_8b40 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int FUN_00c196a0(unsigned int, bool, bool);  // 0x00c196a0
};
namespace sl_s00c1_e460 { namespace SP {
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int Attack(unsigned int, unsigned int*);  // 0x00c1e460
}; } }
struct cCreatureCitizen {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void* GiveOrder(void*, void*, void*);  // 0x00c275b0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
    bool GetFlagValue(unsigned int, int*);  // 0x00c77380
}; }
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
using SP::cCommunity;

// ---- items of slice s00d1df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned int uintptr_t;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct IVtbl {
    PV PV                                        // 0x00, 0x04
    virtual int   Slot8(int a);                  // 0x08
    virtual void* SlotC();                       // 0x0c
    PV8 PV4 PV2 PV                               // 0x10..0x48
    virtual int   Slot4c();                      // 0x4c
    PV16 PV8                                     // 0x50..0xac
    virtual int   SlotB0();                      // 0xb0  (count)
    virtual int   SlotB4(int i);                 // 0xb4  (element i)
    PV4 PV2 PV                                   // 0xb8..0xd0
    virtual char  SlotD4();                      // 0xd4
};
struct IVtblSlot8 {
    virtual void Slot0();
    virtual void Slot4();
    virtual cSpatialObject* Slot8();                 // 0x08, no stack arguments
};

struct Sphere {
    void FUN_00c77320(uint id);                  // 0x00c77320
};
struct AvatarProfile;
typedef cSpatialObject Loco;
extern "C" char* __fastcall FUN_00c0bc00(struct CB* self) throw(...);   // 0x00c0bc00 (SPGonzago/SPCreatureBase.cpp)
struct cCreature {
    uint8_t  pad00[0xc0];
    Loco     mLoco;                                    // +0xc0
    uint8_t  padC4[0xb58 - (0xc0 + sizeof(Loco))];
    uint32_t mFlagsB58;                                // +0xb58
    uint8_t  padB5c[0xb5e - (0xb58 + 4)];
    uint8_t  mFlagB5e;                                 // +0xb5e
};
struct Elem {
    uint8_t pad00[4];
    float   mValue;                                    // +0x04
    uint8_t pad08[8];
};
struct FlagSetObj {
    uint8_t  pad00[0xbf8];
    uint32_t mFlags[12];                               // +0xbf8
    Elem*    mpElems;                                  // +0xc28
};
struct BabyRec {
    int32_t  mId;                                      // +0x00 (object +0x168)
    uint8_t  pad04[0x70 - 4];
    uint32_t mTag;                                     // +0x70 (object +0x1d8)
    uint32_t mIndex;                                   // +0x74 (object +0x1dc)
    uint8_t  pad78[0xac - 0x78];
};
struct TrainData {
    uint8_t pad00[0x168];
    BabyRec mRecs[1];                                  // +0x168 (stride 0xac)
};
struct TrainObj {
    uint8_t  pad00[0x14];
    void*    mpAgent;                                  // +0x14
    uint8_t  pad18[0x6c - 0x18];
    uint32_t mFlags6c;                                 // +0x6c
};
struct AgentLink {
    uint8_t pad00[0xb4c];
    void*   mpData;                                    // +0xb4c
};
struct SocialData {
    uint8_t pad00[0x1d8];
    uint32_t mTag;                                     // +0x1d8
    uint8_t pad1dc[0x600 - 0x1dc];
    void*   mpInner;                                   // +0x600
};
struct InnerObj {
    uint8_t pad00[8];
    uint32_t mTag8;                                    // +0x08
    uint8_t pad0c[0x1e4 - 0xc];
    uint8_t mFlag1e4;                                  // +0x1e4
};
struct DataLink {
    uint8_t pad00[0xb4c];
    SocialData* mpData;                                // +0xb4c
};
struct OrderMgr {
};
struct OrderLink {
    uint8_t  pad00[0xb48];
    OrderMgr* mpOrder;                                 // +0xb48
};
struct AvatarProfile {
    uint8_t   pad00[0x6d4];
    uint32_t* mpIds;                                   // +0x6d4
};
extern "C" void* __cdecl DramaManagerInstance() throw(...);                       // 0x00d51660
extern const unsigned char gByte1582df5; // 0x01582df5 (byte gate)
// ---- items of slice s00d1df40 end

// ---- items of slice s00d1e930 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_147a2d8 = 3.4028234663852886e+38f;                                      // 0x0147a2d8 FLT_MAX
extern float g_1473c70;                                      // 0x01473c70 10.0f
char g_1654c01;                           // 0x01654c01  game-mode tag
struct cAbilityEntry;
struct cCreatureBase;
struct cCreatureVtbl {
    void* mSlots[0xb0 / 4];                                  // +0x000
    int (__thiscall* fnB0)(cCreatureBase*);                  // +0x0b0  ability count
    cAbilityEntry* (__thiscall* fnB4)(cCreatureBase*, int);  // +0x0b4  ability entry
};
struct cSubC0Vtbl {
    void* mSlots[0x58 / 4];                                  // +0x000
    char (__thiscall* fn58)(void*);                          // +0x058
};
struct cCreatureList {
    cCreatureBase** mpBegin;                                 // +0x00
    cCreatureBase** mpEnd;                                   // +0x04
};
struct cCitizen {
};
struct cAbilityEntry {
    char  _p000[0x08];
    int   mType;                                             // +0x08
    int   mMode;                                             // +0x0c
    char  _p010[0xa8 - 0x10];
    float mF0a8;                                             // +0x0a8
    char  _p0ac[0xf4 - 0xac];
    float mF0f4;                                             // +0x0f4
    char  _p0f8[0x104 - 0xf8];
    float mF104;                                             // +0x104
    char  _p108[0x115 - 0x108];
    char  mB115;                                             // +0x115
};
struct CreatureBase {  // defined in SPGonzago/_at_00c00000.cpp
    int      func3C20(int param);                                                             // 0x00c03c20
    uint32_t FUN_00c03190(unsigned __int64 flags, float c, int d, int e, int f, int g);       // 0x00c03190
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int animId);                                                                    // 0x00c0e0c0
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();                                                                           // 0x00c0c0e0
};
struct cCreatureBase {
    cCreatureVtbl* mpVtbl;                                   // +0x000
    char  _p004[0xc0 - 0x04];
    Loco  mLoco;                                             // +0x0c0
    char  _pC1[0x137 - 0xc0 - sizeof(Loco)];
    char  mB137;                                             // +0x137
    char  _p138[0xb20 - 0x138];
    void* mPtrB20;                                           // +0xb20
    char  _pB24[0xb4c - 0xb24];
    void* mPtrB4c;                                           // +0xb4c
    char  _pB50[0xb58 - 0xb50];
    unsigned int mB58;                                       // +0xb58
    char  mB5c;                                              // +0xb5c
    char  _pB5d[0xe70 - 0xb5d];
    int   mE70;                                              // +0xe70
    int   mE74;                                              // +0xe74

    void  FUN_00c13650();                                    // 0x00c13650
    int   FUN_00c0c120();                                    // 0x00c0c120
    __forceinline void FUN_00c1b020(int a) { ((::cSPCreatureBase*)this)->FUN_00c1b020(a); }        // 0x00c1b020
    __forceinline int func3C20(int a) { return ((CreatureBase*)this)->func3C20(a); }               // 0x00c03c20
    __forceinline void FUN_00c03190(unsigned int a, unsigned int b, float c, int d, int e, int f, int g)   // 0x00c03190
    { ((CreatureBase*)this)->FUN_00c03190(((unsigned __int64)b << 32) | a, c, d, e, f, g); }
    __forceinline bool FUN_00c0e0c0(int a) { return ((CCM*)this)->e0c0(a); }                       // 0x00c0e0c0
    void  SetSprinting(int on);                              // 0x00c1ad10
    void  SetStealthed(int a, int b);                        // 0x00c1aed0
};
extern "C" void* FUN_00ac80d0_00ac80d0(void* obj, void* type) throw(...);                   // 0x00ac80d0
extern "C" void* CreatureFlags() throw(...);                                        // 0x00d2e340
extern "C" float FUN_00d38a30(int a, void* b) throw(...);                          // 0x00d38a30
namespace SP { class cHintManager; cHintManager* HintManager(); }
char g_1654c10;                                              // 0x01654c10 game-mode tag
// ---- items of slice s00d1e930 end

// ---- items of slice s00d1f650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_gameModeTribe;     // 0x01654c01
extern char g_gameModeTribe2;    // 0x01654c02
static const float g_kOne = 1.0f;       // 0x01485720
extern const float g_kTen = 10.0f;       // 0x01473c70
struct ModeState {
    char     pad00[0x6c];
    unsigned mBits6C;                          // 0x6c
};
struct ScriptState {
    char pad00[8];
    int  mValue8;                              // 0x08
};
struct CreatureAnim : Stimuli {
};
struct CreatureInner {
    char  pad000[0x1a8];
    void* mpField1a8;                          // 0x1a8
};
struct CreatureModel {
    char           pad000[8];
    CreatureAnim   mAnim;                      // 0x08 (the animation state, masks at 0x1c8 / 0x1cc)
    uint8_t        mPad1d0[8];
    unsigned       mTypeId1d8;                 // 0x1d8 (0xb46e8803 / 0x5218bb3 magic ids)
    char           pad1dc[0x600 - 0x1dc];
    CreatureInner* mpInner600;                 // 0x600
};
struct cAbilityItem {
    char          pad00[0x51];
    unsigned char mByte51;                     // 0x51
};
struct SpatialVec {
    void** mpBegin;                            // +0x00
    void** mpEnd;                              // +0x04
    void** mpCap;                              // +0x08
    __forceinline void Destroy() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }   // 0x00ad92d0
};
struct AbilityInfo {
    char     pad00[8];
    unsigned mType;                            // 0x08 (the 0xd..0x56 dispatch id)
    unsigned mFieldC;                          // 0x0c
    char     pad10[0xac - 0x10];
    float    mFloatAC;                         // 0xac
    char     padb0[0x104 - 0xb0];
    float    mFloat104;                        // 0x104
};
struct AbilitySlotRecord {
    char  pad00[4];
    float mFloat4;                             // +0x04
};
struct AbilityCreature {
    void**         mpVftable;                  // 0x000
    char           pad04[0x110 - 0x04];
    unsigned       mFlags110;                  // 0x110
    char           pad114[0x137 - 0x114];
    unsigned char  mByte137;                   // 0x137
    char           pad138[0xb4c - 0x138];
    CreatureModel* mpModelBC;                  // 0xb4c
    unsigned       mFlagsB58;                  // 0xb58
    char           padb5c[0xb5e - 0xb5c];
    unsigned char  mByteB5E;                   // 0xb5e (non-zero => ability not usable)
    char           padb5f[0xc28 - 0xb5f];
    AbilitySlotRecord* mpAbilitySlots;         // 0xc28 (the ability-slot records)
    char           padc2c[0xe58 - 0xc2c];
    float          mRangeE58;                  // 0xe58
    __forceinline bool FUN_00c0e0c0(int id) { return ((CCM*)this)->e0c0(id); }       // 0x00c0e0c0
    __forceinline bool FUN_00c0c0e0() { return ((C_s00c0_bd70*)this)->Flag388(); }     // 0x00c0c0e0
};
typedef unsigned     (__thiscall *CreatureTypeVfn)(void*);         // vftable slot 0x20
typedef AbilityInfo* (__thiscall *ResolveAbilityVfn)(void*, int);  // vftable slot 0xb4
typedef void         (__thiscall *TerrainCursorGetObjectsVfn)(void*, SpatialVec*);  // 0x00b30d70 result vftable slot 0x5c
typedef void*        (__thiscall *SpatialCastVfn)(void*, unsigned);                 // cSpatialObject vftable slot 0xb8
typedef int          (__thiscall *GetFieldVfn)(void*);                              // vftable slot 0xb0
int*   Fd9f530(unsigned int id);        // 0x00d9f530 cdecl
float  FUN_00d1e7f0(FlagSetObj* a, int b);   // 0x00d1e7f0 cdecl
void*  FUN_00d1e830(int a);                  // 0x00d1e830 cdecl
void*  FUN_00d1e610();                       // 0x00d1e610 cdecl
int    FUN_00d1e5c0(IVtbl* a, int b);        // 0x00d1e5c0 cdecl
namespace SP { bool AbilityIsBeingTaughtToBaby(int a); }  // 0x00d1e6c0 cdecl
bool FUN_00d1f400(unsigned int p);           // 0x00d1f400 cdecl
int __cdecl FUN_00d1e530(TuningObj* a, IVtbl* b, cCreature* c, IVtbl* d); // 0x00d1e530 cdecl
bool FUN_00d1e8d0(FlagSetObj* a, unsigned int b); // 0x00d1e8d0 cdecl
extern "C" int __cdecl SP_CanSocial(cCreature* a, cCreature* b) throw(...); // 0x00d1e720
// ---- items of slice s00d1f650 end

// @ 0x00d1e4b0
int __cdecl FUN_00d1e4b0(TuningObj* param_1, cCreature* param_2, IVtbl* param_3)
{
    if (gByte1582df5 != 1) {
        Loco* loco = param_2 ? &param_2->mLoco : 0;
        float v = ComputeBodyDistance(loco, ((IVtblSlot8*)param_3)->Slot8(), 1);
        bool flag = ((param_2->mFlagsB58 >> 9) & 1u) != 0;
        float bound = param_1->GetBound(flag);
        if (v < bound)
            return 2;
    }
    return 0;
}
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { void * SpeciesRelationshipManager(); }

struct il2c_gm0_s00d1e530 { int m(); };
typedef int (il2c_gm0_s00d1e530::*il2c_gp0_s00d1e530)();
struct il2c_vc1_s00d1e530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_gm2_s00d1e530 { int m(); };
typedef int (il2c_gm2_s00d1e530::*il2c_gp2_s00d1e530)();
extern "C" unsigned char g_01654c10[];
// @ 0x00d1e530
__declspec(noinline) int __cdecl FUN_00d1e530(TuningObj* param_1, IVtbl* param_2, cCreature* param_3, IVtbl* param_4)
{
    int t1039;
    if ((int)param_4 == 0) {
        return (int)(((int)((int)param_4 + 3)));
    }
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c10) {
        int t1014 = (int)(((il2c_gm0_s00d1e530*)param_4)->*(*(il2c_gp0_s00d1e530*)&(*(int*)((char*)(((int)(*(int*)(char*)param_4))) + 12))))();
        int t1020 = (int)((il2c_vc1_s00d1e530*)t1014)->s19();
        if (t1020 == (int)(((il2c_gm2_s00d1e530*)param_2)->*(*(il2c_gp2_s00d1e530*)&(*(int*)((char*)(((int)(*(int*)(char*)param_2))) + 76))))()) {
            t1039 = 12;
            return t1039;
        }
    }
    if ((int)param_3 != 0) {
        if (*(unsigned char*)((char*)param_3 + 2910) != 0) {
            return 7;
        }
        if ((unsigned char)((int)((CCM_s00c0_ddb0*)(int)param_3)->e8d0((int)param_2, 6)) != (unsigned char)0) {
            t1039 = 12;
            return t1039;
        }
    }
    return (int)((int(__cdecl*)(...))&FUN_00d1e4b0)(param_1, param_2, param_4);
}

// @ 0x00d1e5c0
__declspec(noinline) int __cdecl FUN_00d1e5c0(IVtbl* param_1, int param_2)
{
    int i = param_1->SlotB0() - 1;
    while (i >= 0) {
        if (param_1->SlotB4(i) == param_2)
            return i;
        --i;
    }
    return -1;
}

// @ 0x00d1e610
void* __cdecl FUN_00d1e610(void)
{
    void* result = 0;
    switch ((uintptr_t)SP::GetCurrentGameMode()) {
    case 0x1654c01:
    case 0x1654c10:
        result = ((SP::cGameNounManager*)(SP::NounManager()))->GetAvatar();
        break;
    case 0x1654c02: {
        void* community = ((SP::cGameNounManager*)(SP::NounManager()))->GetPlayerTribe();
        if (community)
            result = static_cast<SP::cCommunity*>(community)->GetLeader();
        break;
    }
    }
    return result;
}

// @ 0x00d1e670
void __cdecl FUN_00d1e670(void)
{
    Sphere* s = (Sphere*)((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (s) {
        s->FUN_00c77320(0x5ff7927);
        s->FUN_00c77320(0x5ff7928);
        s->FUN_00c77320(0x5ff7baf);
        s->FUN_00c77320(0x5ff7bb6);
    }
}

// @ 0x00d1e6c0
namespace SP {
__declspec(noinline) bool AbilityIsBeingTaughtToBaby(int param_1)
{
    bool t1020;
    if ((int)param_1 != (-1)) {
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)((char*)(int)DramaManagerInstance() + 108)))) >> 4) & (unsigned char)1) != (unsigned char)0) {
            int t1011 = (int)DramaManagerInstance() + 20;
            if (((int)(*(int*)t1011)) != 0) {
                if (*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)t1011))) + 2892)))) + 472) == (-1273762363)) {
                    int t1014 = ((int)(*(int*)((char*)(((int)(*(int*)t1011))) + 2892)));
                    return ((((int)param_1 == (int)(*(int*)((char*)(((int)(*(int*)((char*)t1014 + 476))) * 172) + t1014 + 360)))));
                }
            }
        }
    }
    return false;
}
}  // namespace SP

struct il2c_gm0_s00d1e720 { int m(); };
typedef int (il2c_gm0_s00d1e720::*il2c_gp0_s00d1e720)();
// @ 0x00d1e720
__declspec(noinline) extern "C" int __cdecl SP_CanSocial(cCreature* param_1, cCreature* param_2) throw(...)
{
    int t1007, t1013, t1017, t1018, t1044;
    if ((int)param_2 == 0) {
        return (int)(((int)((int)param_2 + 4)));
    }
    int t1014 = (int)((Goal*)(((int)SP::SpeciesRelationshipManager())))->Resolve((void const *)((int)FUN_00c0bc00((CB*)param_2)), (void *)param_2, (void *)param_1);
    if (!(t1014 != 5 || (t1017 = (int)(*(int*)((char*)param_2 + 2888)), t1018 = (int)((cAgentOrderManager*)t1017)->FindSlot(2, 1, 0, 0), t1018 != (-1))) || *(unsigned char*)((char*)param_2 + 2910) != 0) {
        return 1;
    }
    if (((int)((CCM_s00c0_ddb0*)param_2)->e6a0()) == 0) {
        int t1031 = (int)(((il2c_gm0_s00d1e720*)param_2)->*(*(il2c_gp0_s00d1e720*)&(*(int*)((char*)(((int)(*(int*)(char*)param_2))) + 212))))();
        if ((unsigned char)t1031 != (unsigned char)0) {
            return 6;
        }
    }
    if (*(int*)((char*)(((int)(*(int*)((char*)param_1 + 2892)))) + 472) == (-1810115393)) {
        int t1038 = *(int*)((char*)param_2 + 2892);
        if (*(int*)((char*)t1038 + 472) == 874239166) {
            int t1039 = *(int*)((char*)t1038 + 1536);
            if (t1039 == 0) {
                t1044 = 0;
                return t1044;
            }
            if (*(int*)((char*)t1039 + 8) != 352123246) {
                t1044 = 0;
                return t1044;
            }
            if (*(unsigned char*)((char*)t1039 + 484) != 0) {
                t1044 = 0;
                return t1044;
            }
        }
        return 5;
    }
    t1044 = 0;
    return t1044;
}

// @ 0x00d1e7f0
__declspec(noinline) float __cdecl FUN_00d1e7f0(FlagSetObj* param_1, int param_2)
{
    int i = FUN_00d1e5c0((IVtbl*)param_1, param_2);
    int n = ((IVtbl*)param_1)->SlotB0();
    if (i >= 0 && i < n)
        return param_1->mpElems[i].mValue;
    return 0.0f;
}

// @ 0x00d1e830
void* __cdecl FUN_00d1e830(int param_1)
{
    if (param_1 == -1)
        return 0;
    IVtbl* p = (IVtbl*)FUN_00d1e610();
    if (p != 0) {
        int n = p->SlotB0();
        if (param_1 < n)
            return (void*)p->SlotB4(param_1);
        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            int d = param_1 - n;
            if (d >= 6)
                return 0;
            return (void*)g_abilityTable[d];
        }
    }
    if (SP::GetCurrentGameMode() != SP::kCreatureMode && SP::GetCurrentGameMode() != 0x1654c10)
        return 0;
    AvatarProfile* profile = ((AvatarProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile());
    return (void*)profile->mpIds[param_1];
}

inline bool IsFlagSet(const FlagSetObj* o, uint i)
{
    if (i >= 0x58)
        return false;
    return (o->mFlags[i >> 5] & (1u << (i & 0x1f))) != 0;
}
// @ 0x00d1e8d0
__declspec(noinline) bool __cdecl FUN_00d1e8d0(FlagSetObj* param_1, uint param_2)
{
    if (param_1->mpElems[param_2].mValue == gRealOne)
        return false;
    if (!IsFlagSet(param_1, param_2))
        return false;
    return true;
}

// @ 0x00d1e930
void __cdecl SP_UseAbility(cCreatureBase* self, int index)
{
    if (index == -1)
        return;

    cCreatureVtbl* vt = *(cCreatureVtbl**)self;
    int count = vt->fnB0(self);
    if (index >= count)
        return;

    cAbilityEntry* entry = vt->fnB4(self, index);
    int type = entry->mType;

    if (entry->mMode == 0)
        self->mE74 = index;
    else if (entry->mMode == 1)
        self->mE70 = index;

    if (((cSubC0Vtbl*)*(void**)((char*)self + 0xc0))->fn58((char*)self + 0xc0) != 0
        && entry->mB115 != 0) {
        void* x = DramaManagerInstance();
        if (((*(unsigned int*)((char*)x + 0x6c) >> 4) & 1) != 0) {
            ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))
                ->FUN_00c03190(0, 0x10, g_147a2d8, index, 0, 0, 0);
            return;
        }
    }

    enum { TailNone, TailUse, TailAttack } tail = TailNone;
    switch (type) {
    // ---- 0x28 : interact / use ------------------------------------------
    case 0x28: {
        if (((Simulator_cCreatureBase*)self)->GetTargetAsCreature() == 0)
            break;
        ((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(index, 1, 0);
        return;
    }

    // ---- 0x27, 0x50 : sprint toggle -------------------------------------
    case 0x27:
    case 0x50: {
        if (self->FUN_00c0c120() != 0) {
            self->SetSprinting(0);
            cCreatureList* list = ((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
            for (cCreatureBase** it = list->mpBegin; it != list->mpEnd; ++it)
                (*it)->SetSprinting(0);
        } else {
            ((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(index, 0, 1);
            self->SetSprinting(1);
            cCreatureList* list = ((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
            for (cCreatureBase** it = list->mpBegin; it != list->mpEnd; ++it)
                (*it)->SetSprinting(1);
        }
        return;
    }

    // ---- 0x0d, 0x52 : stealth toggle ------------------------------------
    case 0x0d:
    case 0x52: {
        if (((SP::cSPCreatureBase*)self)->IsStealthed() != 0) {
            self->SetStealthed(0, 0);
            cCreatureList* list = ((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
            for (cCreatureBase** it = list->mpBegin; it != list->mpEnd; ++it)
                (*it)->SetStealthed(0, 0);
            return;
        }
        if (((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(index, 0, 1) != (unsigned int)index)
            break;
        self->SetStealthed(1, 0);
        cCreatureList* list = ((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
        for (cCreatureBase** it = list->mpBegin; it != list->mpEnd; ++it)
            (*it)->SetStealthed(1, 0);
        return;
    }

    // ---- 0x10 : play visual effect --------------------------------------
    case 0x10: {
        ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))
            ->FUN_00c03190(0x800, 0, g_147a2d8, 0, 0, 0, 0);
        SP::cTerrainSphere* sphere =
            ((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x52da1fa);
        return;
    }

    // ---- 0x53 ------------------------------------------------------------
    case 0x53: {
        if (((self->mB58 >> 9) & 1) != 0) {
            ((cSPCreatureBase_s00c1_7de0*)self)->UpdateNetDirection();
            return;
        }
        if (self->mB137 != 0 || (self->mLoco.mFlags50 & 0x1000) != 0)
            tail = TailUse;
        break;
    }

    // ---- 0x11 ------------------------------------------------------------
    case 0x11: {
        if (self->mB137 == 0)
            break;
        if (SP::GetCurrentGameMode() == 0x1654c10
            && ((self->mB58 >> 9) & 1) != 0
            && *(unsigned int*)((char*)self->mPtrB20 + 0x610) > 2) {
            self->FUN_00c13650();
            return;
        }
        tail = TailUse;
        break;
    }

    // ---- 0x12, 0x51 ------------------------------------------------------
    case 0x12:
    case 0x51: {
        void* x = CreatureFlags();
        if (*(int*)((char*)x + 8) <= 0)
            break;
        if (self->FUN_00c0e0c0(0x5485a4c) != 0)
            break;
        if (self->FUN_00c0e0c0(0x77300ff) != 0)
            break;
        if (type != 0x51)
            --*(int*)((char*)CreatureFlags() + 8);
        self->FUN_00c1b020((int)entry->mF104);
        return;
    }

    // ---- 0x1d : attack ---------------------------------------------------
    case 0x1d: {
        if (((self->mB58 >> 9) & 1) == 0) {
            tail = TailAttack;
            break;
        }
        ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))->func3C20(index);
        return;
    }

    // ---- 0x22..0x25, 0x40, 0x4c..0x4f, 0x54..0x56 : play order -----------
    case 0x22: case 0x23: case 0x24: case 0x25:
    case 0x40: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
    case 0x54: case 0x55: case 0x56: {
        if (((self->mB58 >> 9) & 1) == 0)
            break;
        cCreatureBase* obj = (cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e);
        void* cb = self->mPtrB4c;
        if (*(int*)((char*)cb + 0x1d8) != 0x941bd4bf) {
            obj->FUN_00c03190(0x10000, 0, g_147a2d8, 0, 0,
                              (int)((Simulator_cCreatureBase*)self)->GetTargetAsCreature(), 0);
            return;
        }
        Stimuli* stim = (Stimuli*)((char*)cb + 8);
        stim->Add(0x10000000, 0, g_1473c70, 0);
        void* r = stim->Find(0x10000000, 0);
        *(int*)((char*)r + 0x10) = index;
        *(int*)((char*)r + 0x0c) = 0;
        return;
    }

    // ---- 0x1e..0x21, 0x3d, 0x3e, 0x41, 0x42, 0x48..0x4b : use on target --
    case 0x1e: case 0x1f: case 0x20: case 0x21:
    case 0x3d: case 0x3e: case 0x41: case 0x42:
    case 0x48: case 0x49: case 0x4a: case 0x4b: {
        SP::cTerrainSphere* sphere =
            ((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x52da1fe);
        if (((SP::cSPCreatureBase*)self)->GetTargetObject() == 0)
            break;
        cAbilityEntry* entry2 = vt->fnB4(self, index);
        float rangeFactor = FUN_00d38a30(0, self);
        cSpatialObject* z = (cSpatialObject*)FUN_00ad26d0((VObj*)(((SP::cSPCreatureBase*)self)->GetTargetObject()));
        float result = g_147a2d8;
        if (z != 0) {
            float bits = g_147a2d8;
            *(unsigned char*)&bits = (unsigned char)(entry2->mMode == 1);
            result = ComputeBodyDistance(&self->mLoco, z, *(unsigned int*)&bits);
        }
        if (((self->mB58 >> 9) & 1) != 0
            && !(((entry2->mF0f4 + entry2->mF0a8) * rangeFactor) < result)) {
            if (!(result < ((TuningObj*)entry2)->GetBound((int)((self->mB58 >> 9) & 1)))) {
                if (((self->mB58 >> 9) & 1) != 0) {
                    ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))
                        ->func3C20(index);
                    return;
                }
                tail = TailAttack;
                break;
            }
        }
        bool inRange = gByte1582df5 == 0
            && !(((TuningObj*)entry2)->GetBound((int)((self->mB58 >> 9) & 1)) > result)
            && !(result > (entry2->mF0f4 + entry2->mF0a8) * rangeFactor);
        if (inRange) {
            if (((self->mB58 >> 9) & 1) == 0)
                break;
            if (!(((TuningObj*)entry2)->GetBound(1) > result))
                break;
            if (SP::GetCurrentGameMode() == SP::kCreatureMode)
                ((cUIHints*)SP::HintManager())->TriggerHint(0xc30cd054);
            return;
        }
        if (entry2->mMode == 1)
            self->mB5c = 1;
        ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))
            ->FUN_00c03190(0x20, 0, g_147a2d8, index, 0, 0, 0);
        return;
    }

    // ---- 0x31..0x33 ------------------------------------------------------
    case 0x31: case 0x32: case 0x33: {
        ((cCreatureBase*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb45e))
            ->FUN_00c03190(0x8000, 0, g_147a2d8, index, 0, 0, 0);
        return;
    }

    // ---- 0x34..0x39 : give order to citizen ------------------------------
    case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39: {
        cCitizen* citizen = (cCitizen*)FUN_00ac80d0_00ac80d0(self, (void*)0x18eb4b7);
        if (citizen == 0)
            break;
        Variant v;
        ((::T00671ba0*)&v)->FUN_00671ba0(index);
        ((cCreatureCitizen*)citizen)->GiveOrder((void*)0x16, 0, &v);
        if ((v.mFlags & 4) != 0)
            ((EA::Variant*)&v)->Destruct(0);
        return;
    }

    default:
        break;
    }

    if (tail == TailUse)
        self->FUN_00c1b020((int)entry->mF104);
    else if (tail == TailAttack)
        ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(index, 0);
}

// ---- declarations used by the functions moved from _at_00d10000.cpp
void operator delete[](void*);  // 0x00f47380
struct cTerrainSphere_s00cd8070 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c79f00(int, int);  // 0x00c79f00
};
namespace SP { cIPropertyManager* PropertyManager(); }  // 0x0067de30
void  FUN_004d3760(void*);                                   // 0x004d3760 thiscall ctor
unsigned char FUN_00685520(int);                                     // 0x00685520 cdecl
void __cdecl FUN_00d1f160(uint32_t, uint32_t*, uint32_t, void**);  // 0x00d1f160 cdecl
__declspec(noinline) void __cdecl FUN_00d1f250(void**, uint32_t); // 0x00d1f250 cdecl
void* g_169de30[3];   // 0x0169de30
void* g_169de3c[2];   // 0x0169de3c
void* g_169de44[2];   // 0x0169de44
void* g_169de4c[6];   // 0x0169de4c
struct RCObj {
    virtual void vf0(int arg);      // vtable[0]  (destroy/release with a flag)
    int mRef;                       // +0x04
};
static inline void rc_release(RCObj* p)
{
    if (p == 0) return;
    int n = p->mRef;
    p->mRef = --n;
    if (n == 0) {
        p->mRef = 1;
        p->vf0(1);
    }
}
struct PropList {
    virtual void vf0(int arg);      // vtable[0]
    virtual void vf1();             // vtable[1]  (release)
};
struct AbilitySet {
    RCObj* mArr00[3];   // +0x00
    RCObj* mArr0c[2];   // +0x0c
    RCObj* mArr14[2];   // +0x14
    RCObj* mArr1c[6];   // +0x1c
    RCObj* mArr34[6];   // +0x34
    void destroy();
};
struct cTerrainEditor_s00d1_f400 {
    char  _p000[0x10fc];
    void* mpListA;                        // +0x10fc
    void* mpListB;                        // +0x1100
    bool  HasFlagOrInsert(uint32_t id);                  // 0x00c77bf0
};
struct IdVec {                            // grow-able uint32 vector
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCap;                      // +0x08
    uint32_t  mAllocator[2];              // +0x0c
    IdVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~IdVec() { if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    int operator[](uint32_t i) const { return (int)mpBegin[i]; }   // ids switch as signed
};

// @ 0x00d1f070
void AbilitySet::destroy()
{    RCObj** p = mArr34 + 6;
    for (int i = 5; i >= 0; i--) {
        RCObj* obj = *--p;
        if (obj != 0) {
            int n = (*(volatile int*)&obj->mRef += -1);
            if (n == 0) {
                obj->mRef = 1;
                _ReadWriteBarrier();
                obj->vf0(1);
            }
        }
    }
    p = mArr1c + 6;
    for (int i = 5; i >= 0; i--) {
        RCObj* obj = *--p;
        if (obj != 0) {
            int n = (*(volatile int*)&obj->mRef += -1);
            if (n == 0) {
                obj->mRef = 1;
                _ReadWriteBarrier();
                obj->vf0(1);
            }
        }
    }
    p = mArr14 + 2;
    for (int i = 1; i >= 0; i--) {
        RCObj* obj = *--p;
        if (obj != 0) {
            int n = (*(volatile int*)&obj->mRef += -1);
            if (n == 0) {
                obj->mRef = 1;
                _ReadWriteBarrier();
                obj->vf0(1);
            }
        }
    }
    p = mArr0c + 2;
    for (int i = 1; i >= 0; i--) {
        RCObj* obj = *--p;
        if (obj != 0) {
            int n = (*(volatile int*)&obj->mRef += -1);
            if (n == 0) {
                obj->mRef = 1;
                _ReadWriteBarrier();
                obj->vf0(1);
            }
        }
    }
    p = mArr00 + 3;
    for (int i = 2; i >= 0; i--) {
        RCObj* obj = *--p;
        if (obj != 0) {
            int n = (*(volatile int*)&obj->mRef += -1);
            if (n == 0) {
                obj->mRef = 1;
                _ReadWriteBarrier();
                obj->vf0(1);
            }
        }
    }}

namespace EA {
template<typename C> __forceinline int RefCountTemplate<C>::AddRef() { return ++mRefCount; }
template<typename C> __forceinline int RefCountTemplate<C>::Release() {
    C n = (static_cast<volatile C&>(mRefCount) += -1);
    if (n == 0) { mRefCount = 1; delete this; }
    return n;
}
}
// @ 0x00d1f160
void __cdecl FUN_00d1f160(uint32_t id, uint32_t* data, uint32_t count, void** arr)
{
    EA::AutoRefCount<SP::cPropertyList> pList;
    SP::cIPropertyManager* pm = SP::PropertyManager();
    for (uint32_t i = 0; i < count; i++) {
        pm->GetPropertyList(data[i], id, pList.AsPPTypeParam());
        if (pList) {
            (*(EA::AutoRefCount<SP::cCreatureAbility>*)&arr[i]) = new (operator new[](0x13c, "Simulator/cCreatureAbility", 0, 0, 0, 0)) SP::cCreatureAbility;
            SP::ReadAbilityData((cCreatureAbility_s004d_92b0 *)((*(EA::AutoRefCount<SP::cCreatureAbility>*)&arr[i]).get()), (PropertyList_s004d_92b0 *)pList.get());
        }
    }
}

// @ 0x00d1f250
void __cdecl FUN_00d1f250(void** arr, uint32_t count)
{
    for (uint32_t i = 0; i < count; i++) {
        RCObj* p = (RCObj*)arr[i];
        if (p != 0) {
            arr[i] = 0;
            int n = (*static_cast<volatile int*>(&p->mRef) += -1);
            if (n == 0) {
                p->mRef = 1;
                _ReadWriteBarrier();
                p->vf0(1);
            }
        }
    }
}

// @ 0x00d1f2a0
void __cdecl FUN_00d1f2a0(void)
{
    uint32_t a[6];

    a[0] = 0x6282938f; a[1] = 0xe10f1680; a[2] = 0x042592a5;
    FUN_00d1f160(0xdd91ac58, a, 3, g_169de30);

    a[0] = 0x93f63c50; a[1] = 0x854f28cd;
    FUN_00d1f160(0xdd91ac58, a, 2, g_169de3c);

    if (FUN_00685520(2)) {
        a[0] = 0x672b9a9f; a[1] = 0x0f27ecc2;
        FUN_00d1f160(0xdd91ac58, a, 2, g_169de44);
    }

    a[0] = 0x6282938f; a[1] = 0xe10f1680; a[2] = 0x042592a5;
    a[3] = 0x5a93b784; a[4] = 0xe5aa4c4d; a[5] = 0xdf4f5863;
    FUN_00d1f160(0xc85c1f8b, a, 6, g_169de4c);

    a[0] = 0xb522e3ee; a[1] = 0x515b7e25; a[2] = 0x166a2770;
    a[3] = 0xc60fc2ec; a[4] = 0xec13fdbe; a[5] = 0x2b2f0629;
    FUN_00d1f160(0xc85c1f8b, a, 6, (void**)g_abilityTable);
}

// @ 0x00d1f3c0
void __cdecl FUN_00d1f3c0(void)
{
    FUN_00d1f250(g_169de30, 3);
    FUN_00d1f250(g_169de3c, 2);
    FUN_00d1f250(g_169de44, 2);
    FUN_00d1f250(g_169de4c, 6);
    FUN_00d1f250((void**)g_abilityTable, 6);
}

// @ 0x00d1f400
// Does the player own the part that gives this ability?  The answers are two cached 32-bit flag words (one bit per
// ability type, types 0..63); when they are not cached yet they are rebuilt from the ids of the player's parts.
__declspec(noinline) bool __cdecl FUN_00d1f400(uint32_t param_1)
{
    uint32_t tag = *(uint32_t*)(param_1 + 8);

    cTerrainEditor_s00d1_f400* sphere =
        (cTerrainEditor_s00d1_f400*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();

    uint32_t foundA = 0;   // high word: ability types 32..63
    uint32_t foundB = 0;   // low word:  ability types 0..31
    IdVec vec;
    uint32_t nameA;
    uint32_t nameB;

    bool hasAbilityFlags = true;
    switch (SP::GetCurrentGameMode()) {
    case SP::kTribeMode:
        nameA = 0x5ff7baf;
        nameB = 0x5ff7bb6;
        SP::W1G2_55::GetPartPropertyVector((unsigned int)sphere->mpListA, (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&vec);
        SP::W1G2_55::GetPartPropertyVector((unsigned int)sphere->mpListB, (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&vec);
        break;
    case SP::kCreatureMode:
        nameA = 0x5ff7927;
        nameB = 0x5ff7928;
        SP::W1G2_55::GetPartPropertyVector((unsigned int)sphere->mpListA, (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&vec);
        break;
    default:
        hasAbilityFlags = false;
        break;
    }

    if (hasAbilityFlags) {
        unsigned long long flags = 0;
        if (!((SP::cPlayer_s00c7_7380*)sphere)->GetFlagValue(nameA, (int*)&foundA) ||
            !((SP::cPlayer_s00c7_7380*)sphere)->GetFlagValue(nameB, (int*)&foundB)) {
            switch (SP::GetCurrentGameMode()) {
            case SP::kTribeMode:
                for (uint32_t i = 0; i < vec.size(); i++) {
                    switch (vec[i]) {
                    case 0xe5f355b3: flags |= 1ULL << 52; break;
                    case 0xc7981631: flags |= 1ULL << 56; break;
                    case 0xb6295724: flags |= 1ULL << 55; break;
                    case 0xee0c1239: flags |= 1ULL << 53; break;
                    case 0x5961d110: flags |= 1ULL << 54; break;
                    case 0x27cb4512: flags |= 1ULL << 57; break;
                    }
                }
                break;
            case SP::kCreatureMode:
                for (uint32_t i = 0; i < vec.size(); i++) {
                    switch (vec[i]) {
                    case 0x630ad0eb: flags |= 1ULL << 51; break;
                    case 0x03419db6: flags |= 1ULL << 50; break;
                    case 0xe4237bd6: flags |= 1ULL << 49; break;
                    }
                }
                break;
            }
            foundA = (uint32_t)(flags >> 32);
            foundB = (uint32_t)flags;
            ((cTerrainSphere_s00cd8070*)sphere)->FUN_00c79f00(nameA, foundA);
            ((cTerrainSphere_s00cd8070*)sphere)->FUN_00c79f00(nameB, foundB);
        }

        unsigned long long bits = ((unsigned long long)foundA << 32) | foundB;
        return (bits & (1ULL << tag)) != 0;
    }

    return false;
}

// @ 0x00d1f650
extern "C" unsigned int F_d1f650(AbilityCreature* self, int abilityId) throw(...)
{
    if (self->mpModelBC->mAnim.Find(0, 0x20000) != 0)
        return 1;

    if (((((ModeState*)DramaManagerInstance())->mBits6C >> 4) & 1) != 0 && ((self->mFlagsB58 >> 9) & 1) != 0)
        return SP::AbilityIsBeingTaughtToBaby(abilityId) == 0;

    if (self->mByteB5E != 0)
        return 1;

    void** vt = self->mpVftable;
    if (((CreatureTypeVfn)vt[0x20 / 4])(self) == 0x18eb45e
        && (self->mpModelBC->mAnim.mMask0 & 0x1000) != 0)
        return 1;

    AbilityInfo* info = ((ResolveAbilityVfn)vt[0xb4 / 4])(self, abilityId);

    float range = info->mFloat104;
    if (range > 0.0f && range > self->mRangeE58)
        return 1;

    void* target = ((Simulator_cCreatureBase*)self)->GetTargetAsCreature();
    void* other = ((SP::cSPCreatureBase*)self)->GetTargetObject();
    TuningObj* tuning = (TuningObj*)info;
    FlagSetObj* flags = (FlagSetObj*)self;

    switch (info->mType) {
    case 0x11:
        if (self->mByte137 != 0)
            return 0;
        return 9;

    case 0x12:
        if (self->mByte137 == 1)
            return 1;
        if (((ScriptState*)CreatureFlags())->mValue8 == 0)
            return 1;
        if (self->FUN_00c0e0c0(0x5485a4c) != 0)
            return 1;
        if (self->FUN_00c0e0c0(0x77300ff) == 0)
            return 0;
        return 1;

    case 0x1e: case 0x1f: case 0x20: case 0x21:
    case 0x3d: case 0x3e: case 0x41: case 0x42: case 0x48: case 0x4a:
        {
            unsigned r = FUN_00d1e530(tuning, (IVtbl*)flags, (cCreature*)target, (IVtbl*)other);
            if (r != 0)
                return r;
        }
        // falls through to the shared tail of the plain "use" cases
    case 0xd: case 0x27: case 0x50: case 0x52:
        if (FUN_00d1e8d0(flags, abilityId) != 0)
            return 8;
        return 0;

    case 0x22: case 0x23: case 0x24: case 0x25:
    case 0x40: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
    case 0x54: case 0x55: case 0x56:
        {
            float r = info->mFloat104;
            if (r > 0.0f && r > self->mRangeE58)
                return 1;
            unsigned s = (unsigned)SP_CanSocial((cCreature*)self, (cCreature*)target);
            if (s != 0)
                return s;
        }
        return 0;

    case 0x31: case 0x32: case 0x33:
        if (SP::GetCurrentGameMode() != SP::kCreatureMode)
            return 1;
        if (FUN_00d1f400((unsigned int)tuning) == 0)
            return 10;
        if (FUN_00d1e8d0(flags, abilityId) != 0)
            return 8;
        return 0;

    case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39:
        if (SP::GetCurrentGameMode() != SP::kTribeMode)
            return 1;
        if (FUN_00d1f400((unsigned int)tuning) == 0)
            return 10;
        {
            AbilityCreature* leader = (AbilityCreature*)
                (SP::NounManager()->GetPlayerTribe())->GetLeader();
            if (leader == 0 || leader->mByteB5E != 0
                || (leader->mpModelBC->mAnim.mMask1 & 0x10000) != 0)
                return 0xb;
            if (FUN_00d1e8d0(flags, abilityId) != 0)
                return 0xf;
        }
        return 0;

    case 0x49:
        if (target == 0) {
            if (other != 0)
                return 7;
        } else if (((AbilityCreature*)target)->FUN_00c0c0e0() != 0) {
            return 7;
        }
        {
            unsigned r = FUN_00d1e530(tuning, (IVtbl*)flags, (cCreature*)target, (IVtbl*)other);
            if (r != 0)
                return r;
            if (FUN_00d1e8d0(flags, abilityId) != 0)
                return 8;
        }
        return 0;

    case 0x4b:
        if (target == 0 && other != 0)
            return 7;
        {
            unsigned r = FUN_00d1e530(tuning, (IVtbl*)flags, (cCreature*)target, (IVtbl*)other);
            if (r != 0)
                return r;
            if (FUN_00d1e8d0(flags, abilityId) != 0)
                return 8;
        }
        return 0;

    case 0x51:
        if (self->mByte137 == 1)
            return 1;
        if ((self->mFlags110 & 0x1000) != 0)
            return 1;
        if (((ScriptState*)CreatureFlags())->mValue8 == 0)
            return 1;
        if (self->FUN_00c0e0c0(0x5485a4c) != 0)
            return 1;
        if (self->FUN_00c0e0c0(0x77300ff) != 0)
            return 1;
        if (info->mFloatAC > self->mRangeE58)
            return 1;
        return 0;

    case 0x53:
        if (self->mByte137 == 0 && (self->mFlags110 & 0x1000) == 0)
            return 9;
        if (!(info->mFloatAC > self->mRangeE58))
            return 0;
        return 9;
    }
    return 0;
}

// @ 0x00d1fa20
class cTool;
struct cTribe_s00d1_fa20 {
    cTool* GetToolOfType(int);             // 0x00c8f6e0
};
extern "C" unsigned char F_d1fa20(int* p) throw(...)
{
    if (p[3] == 4)
        return FUN_00d1f400((unsigned int)p);
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        cTribe_s00d1_fa20* tribe = (cTribe_s00d1_fa20*)SP::NounManager()->GetPlayerTribe();
        switch (p[2]) {
        case 5:  return tribe->GetToolOfType(4) ? 1 : 0;
        case 6:  return tribe->GetToolOfType(5) ? 1 : 0;
        case 7:  return tribe->GetToolOfType(6) ? 1 : 0;
        case 0x3a: return tribe->GetToolOfType(1) ? 1 : 0;
        case 0x3b: return tribe->GetToolOfType(2) ? 1 : 0;
        case 0x2b: return tribe->GetToolOfType(3) ? 1 : 0;
        default: return 0;
        }
    }
    return 1;
}

// eastl::fixed_vector<cSpatialObject*, 16>: vector header, two allocator words, a zeroed flag, the pool.
struct SpatialFixedVec16 : SpatialVec {
    unsigned mAllocator[2];                    // +0x0c
    unsigned mHeapFlag;                        // +0x14
    void*    mBuffer[16];                      // +0x18
    __forceinline SpatialFixedVec16()
    {
        mHeapFlag = 0;
        mpBegin = mBuffer;
        mpEnd   = mBuffer;
        mpCap   = mBuffer + 16;
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};

// @ 0x00d1fb30
unsigned int F_d1fb30(unsigned int abilitySlot)
{
    if (abilitySlot <= 5) {
        SpatialFixedVec16 vec;

        void*  terrain = SP_GetGameTerrainCursor();
        void** cvt = *(void***)terrain;
        ((TerrainCursorGetObjectsVfn)cvt[0x5c / 4])(terrain, &vec);

        AbilityInfo* ability = g_abilityTable[abilitySlot];
        switch (ability->mType) {
        case 5: case 6: case 7:                     // ability types 5/6/7 need tools 4/5/6
            {
                char any = 0;
                for (unsigned i = 0, count = vec.size(); i < count; i++) {
                    void* so = vec.mpBegin[i];
                    if (so == 0)
                        continue;
                    void* found = ((SP::cSpatialObject*)so)->AsInterface((EA::COM::InterfaceId)0x4f176642);
                    if (found == 0)
                        continue;
                    CreatureModel* model = ((AbilityCreature*)found)->mpModelBC;
                    if (model->mTypeId1d8 != 0xb46e8803u)
                        continue;
                    unsigned int itemID = (unsigned int)model->mpInner600->mpField1a8;
                    cAbilityItem* item = (cAbilityItem*)Fd9f530(itemID);
                    if (item->mByte51 == 0) {
                        vec.Destroy();
                        return 15;
                    }
                    switch (((SP::cSPCreatureCitizen*)found)->GetSpecializedTool()) {
                    case 4:
                        if (abilitySlot == 3) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    case 5:
                        if (abilitySlot == 4) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    case 6:
                        if (abilitySlot == 5) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    }
                }
                if (any) {
                    vec.Destroy();
                    return 15;
                }
                vec.Destroy();
                return 14;
            }

        case 43: case 58: case 59:                  // ability types 0x2b/0x3a/0x3b need tools 3/1/2
            {
                char any = 0;
                for (unsigned i = 0, count = vec.size(); i < count; i++) {
                    void* so = vec.mpBegin[i];
                    if (so == 0)
                        continue;
                    void* found = ((SP::cSpatialObject*)so)->AsInterface((EA::COM::InterfaceId)0x4f176642);
                    if (found == 0)
                        continue;
                    void* other = ((SP::cSPCreatureBase*)found)->GetTargetObject();
                    if (other == 0)
                        continue;
                    if (((SP::cCombatant*)other)->GetDamageState() == 2)
                        continue;
                    CreatureModel* model = ((AbilityCreature*)found)->mpModelBC;
                    if (model->mTypeId1d8 != 0x5218bb3u)
                        continue;
                    switch (((SP::cSPCreatureCitizen*)found)->GetSpecializedTool()) {
                    case 1:
                        if (abilitySlot == 0) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    case 2:
                        if (abilitySlot == 1) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    case 3:
                        if (abilitySlot == 2) {
                            if (FUN_00d1e7f0((FlagSetObj*)found, (int)ability) >= 1.0f) {
                                vec.Destroy();
                                return 0;
                            }
                            any = 1;
                        }
                        break;
                    }
                }
                if (any) {
                    vec.Destroy();
                    return 15;
                }
                vec.Destroy();
                return 13;
            }

        default:                                    // every other ability type
            vec.Destroy();
            return 1;
        }
    }
    return 1;
}

// @ 0x00d1fe00
void F_d1fe00(unsigned int abilitySlot)
{
    if (abilitySlot > 5)
        return;

    void*      buf[16];
    SpatialVec vec;
    vec.mpBegin = buf;
    vec.mpEnd   = buf;
    vec.mpCap   = buf + 16;

    void*  terrain = SP_GetGameTerrainCursor();
    void** tvt = *(void***)terrain;
    ((TerrainCursorGetObjectsVfn)tvt[0x5c / 4])(terrain, &vec);

    AbilityInfo* ability = g_abilityTable[abilitySlot];
    unsigned     group = ability->mType - 5;
    if (group > 0x36) {
        vec.Destroy();
        return;
    }

    switch (group) {
    case 0: case 1: case 2:                     // ability types 5/6/7 need tools 4/5/6
        {
            int count = vec.mpEnd - vec.mpBegin;
            if (count <= 0) {
                vec.Destroy();
                return;
            }
            for (int i = 0; i < count; i++) {
                void* so = vec.mpBegin[i];
                if (so == 0)
                    continue;
                void** svt = *(void***)so;
                AbilityCreature* found = (AbilityCreature*)((SpatialCastVfn)svt[0xb8 / 4])(so, 0x4f176642);
                if (found == 0)
                    continue;
                if (found->mpModelBC->mTypeId1d8 != 0xb46e8803u)
                    continue;
                int      tool = ((SP::cSPCreatureCitizen*)found)->GetSpecializedTool();
                unsigned want;
                if (tool == 4)
                    want = 3;
                else if (tool == 5)
                    want = 4;
                else if (tool == 6)
                    want = 5;
                else
                    continue;
                if (abilitySlot != want)
                    continue;
                int idx = FUN_00d1e5c0((IVtbl*)found, (int)ability);
                if (idx == -1)
                    continue;
                if (found->mpAbilitySlots[idx].mFloat4 < g_kOne)
                    continue;
                Stimulus* h = found->mpModelBC->mAnim.Add(0x10000000, 0, g_kTen, 0);
                h->pad0c[0] = (unsigned)idx;
            }
            vec.Destroy();
        }
        break;

    case 38: case 53: case 54:                  // ability types 0x2b/0x3a/0x3b need tools 3/1/2
        {
            int count = vec.mpEnd - vec.mpBegin;
            if (count <= 0) {
                vec.Destroy();
                return;
            }
            for (int i = 0; i < count; i++) {
                void* so = vec.mpBegin[i];
                if (so == 0)
                    continue;
                void** svt = *(void***)so;
                AbilityCreature* found = (AbilityCreature*)((SpatialCastVfn)svt[0xb8 / 4])(so, 0x4f176642);
                if (found == 0)
                    continue;
                void* other = ((SP::cSPCreatureBase*)found)->GetTargetObject();
                if (other == 0)
                    continue;
                if (((SP::cCombatant*)other)->GetDamageState() == 2)
                    continue;
                if (found->mpModelBC->mTypeId1d8 != 0x5218bb3u)
                    continue;
                int      tool = ((SP::cSPCreatureCitizen*)found)->GetSpecializedTool();
                unsigned want;
                if (tool == 1)
                    want = 0;
                else if (tool == 2)
                    want = 1;
                else if (tool == 3)
                    want = 2;
                else
                    continue;
                if (abilitySlot != want)
                    continue;
                int idx = FUN_00d1e5c0((IVtbl*)found, (int)ability);
                if (idx == -1)
                    continue;
                if (found->mpAbilitySlots[idx].mFloat4 < g_kOne)
                    continue;
                Stimulus* h = found->mpModelBC->mAnim.Add(0x10000000, 0, g_kTen, 0);
                h->pad0c[0] = (unsigned)idx;
            }
            vec.Destroy();
        }
        break;

    default:                                    // every other ability type does nothing
        vec.Destroy();
        return;
    }
}

// eastl::max_alt: returns a reference to the larger of the two
__forceinline const float& MaxAltFloat(const float& a, const float& b) { return (a > b) ? a : b; }

// @ 0x00d200a0
float F_d200a0(int range)
{
    float acc = 0.0f;

    void* ability = FUN_00d1e830(range);
    if (ability != 0) {
        void* caster = FUN_00d1e610();
        if (caster == 0)
            return 0.0f;

        // from here on range is the tool slot: what is left of it past the caster's own count
        range -= ((GetFieldVfn)(*(void***)caster)[0xb0 / 4])(caster);

        SpatialFixedVec16 vec;

        void*  terrain = SP_GetGameTerrainCursor();
        void** tvt = *(void***)terrain;
        ((TerrainCursorGetObjectsVfn)tvt[0x5c / 4])(terrain, &vec);

        for (unsigned i = 0, count = vec.size(); i < count; i++) {
            void* so = vec.mpBegin[i];
            if (so == 0)
                continue;
            AbilityCreature* found = (AbilityCreature*)((SpatialCastVfn)(*(void***)so)[0xb8 / 4])(so, 0x4f176642);
            if (found == 0)
                continue;
            // the creature holding tool N scores for slot N - 1
            switch (((SP::cSPCreatureCitizen*)found)->GetSpecializedTool()) {
            case 1: if (range == 0) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            case 2: if (range == 1) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            case 3: if (range == 2) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            case 4: if (range == 3) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            case 5: if (range == 4) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            case 6: if (range == 5) acc = MaxAltFloat(acc, FUN_00d1e7f0((FlagSetObj*)found, (int)ability)); break;
            }
        }
        vec.Destroy();
    }
    return acc;
}

// globals this file uses, with the values the game starts with
AbilityInfo* g_abilityTable[6];  // 0x0169de64
