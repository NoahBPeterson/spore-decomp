// src/game/SPGonzago/_at_00bd0000.cpp -- migrated from slice(s) s00bd5ea0, s00bd1820 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00bd0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb384[];
extern "C" char g_1467e6c[];
extern "C" char g_1467e80[];
extern "C" char g_1467fc0[];
extern "C" char g_1467fe0[];
extern "C" char g_14680a4[];
extern "C" char g_14680b8[];

#include "game/types.h"
#include "SP/cBuilding.h"
#include "SP/cBuildingCityHall.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSpatialObject.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cCelestialBody.h"
#include "SP/cEllipticalOrbit.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cInteractionTarget.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cCombatant.h"
#include "SP/MathHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct PairVec;
struct IRef;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void DtorBody();  // 0x00b184c0
    void SetOwner(IRef* pOwner);  // 0x00b18550
}; }
struct CityFlatten {  // defined in SPGonzago/SPCity.cpp
    void Flatten5a4(PairVec*);  // 0x00bdf750
};
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
using SP::cGonzagoTimer;
namespace EA { namespace IO {  // UTFSpore_Win32/EAStreamAdapter.cpp
class IStream;
bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endian);                  // 0x0093a780
bool WriteUint32(IStream* pStream, const unsigned int* pData, unsigned int count, int endian); // 0x0093aa70
} }
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* pOut,
    const rw::math::fpu::Vector3Template<float, 0>* pVector);  // 0x00449c20
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& matrix,
    const rw::math::fpu::QuaternionTemplate<float, 0>& quaternion);  // 0x004a9b40
}
class cCombatant { public: ~cCombatant(); };                                  // 0x00bfcd00
struct Ctx { void RefreshTools(); };                                          // 0x00bd0000
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int nId); };      // 0x00ba9370
struct TurretOwner_s00bd_15a0 { void ConfigureTurretWeapons(void* pTuning); }; // 0x00bd15a0
struct RefObj3;
struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3* pOwner); };                     // 0x00c3f2d0
struct LocoPart_s00c4_21b0 { void SetLocomotion(RefObj3* pLocomotion); };     // 0x00c421b0
extern "C" int __fastcall cEmpireGetWeaponryLevel(void* pEmpire);             // 0x00c317a0

// unnamed retail callees and globals (address in the comment)
extern float gVec3Zero[3];         // 0x0168b66c .. 0x0168b674
extern float gRealOne;             // 0x01485720 (_HK_REAL_ONE)
extern float gScenarioRotation[9]; // 0x0168bc38
extern char cBuildingCityHall_vtable0[];         // 0x014672f0
extern char cBuildingCityHall_vtable1[];         // 0x014672dc
extern char cBuildingCityHall_vtable2[];         // 0x01467218
extern char cBuildingCityHall_vtable3[];         // 0x014671f8
extern char cBuildingCityHall_vtable4[];         // 0x01467190
extern char cBuildingCityHall_vtable5[];         // 0x01467168
extern char cBuildingIndustry_vtable0[];         // 0x01467528
extern char cBuildingIndustry_vtable1[];         // 0x01467514
extern char cBuildingIndustry_vtable2[];         // 0x01467450
extern char cBuildingIndustry_vtable3[];         // 0x01467430
extern char cBuildingIndustry_vtable4[];         // 0x014673c8
extern char cBuildingIndustry_vtable5[];         // 0x014673a4
extern char cBuildingHouse_vtable0[];            // 0x01467768
extern char cBuildingHouse_vtable1[];            // 0x01467754
extern char cBuildingHouse_vtable2[];            // 0x01467690
extern char cBuildingHouse_vtable3[];            // 0x01467670
extern char cBuildingHouse_vtable4[];            // 0x01467608
extern char cBuildingHouse_vtable5[];            // 0x014675e0
extern char cBuildingEntertainment_vtable0[];    // 0x014679a0
extern char cBuildingEntertainment_vtable1[];    // 0x0146798c
extern char cBuildingEntertainment_vtable2[];    // 0x014678c8
extern char cBuildingEntertainment_vtable3[];    // 0x014678a8
extern char cBuildingEntertainment_vtable4[];    // 0x01467840
extern char cBuildingEntertainment_vtable5[];    // 0x0146781c
extern char cBuildingScenario_vtable0[];         // 0x01467c30
extern char cBuildingScenario_vtable1[];         // 0x01467c1c
extern char cBuildingScenario_vtable2[];         // 0x01467b58
extern char cBuildingScenario_vtable3[];         // 0x01467b38
extern char cBuildingScenario_vtable4[];         // 0x01467ad0
extern char cBuildingScenario_vtable5[];         // 0x01467aac
extern "C" void _ReadWriteBarrier(void);
extern "C" double  _CIacos(double fValue);
extern "C" char    Fn_0059ab10(float fValue);                             // 0x0059ab10
extern float gAimTurnStep;   // 0x0156d708
extern float gAimTurnMax;    // 0x0156d70c
static const float gEffectSize = 6.0f;    // 0x0147b9f0
extern char cTurretVtableVtbl8[];   // 0x013ec458 (interim vptr at +0x08)
extern char cTurretVtable000[];     // 0x01466c50
extern char cTurretVtable008[];     // 0x01475114 (final vptr at +0x08)
extern "C" void __fastcall SetEffectId(void* pThis, void* pEdx, int nId);           // 0x00c3f160
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00bd1820 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
struct AABB { float minx, miny, minz, maxx, maxy, maxz; };
extern float gVec3Zero[3];         // 0x0168b66c .. 0x0168b674
extern float gRealOne;             // 0x01485720 (_HK_REAL_ONE)
extern float gScenarioRotation[9]; // 0x0168bc38
extern char cBuildingCityHall_vtable0[];         // 0x014672f0
extern char cBuildingCityHall_vtable1[];         // 0x014672dc
extern char cBuildingCityHall_vtable2[];         // 0x01467218
extern char cBuildingCityHall_vtable3[];         // 0x014671f8
extern char cBuildingCityHall_vtable4[];         // 0x01467190
extern char cBuildingCityHall_vtable5[];         // 0x01467168
extern char cBuildingIndustry_vtable0[];         // 0x01467528
extern char cBuildingIndustry_vtable1[];         // 0x01467514
extern char cBuildingIndustry_vtable2[];         // 0x01467450
extern char cBuildingIndustry_vtable3[];         // 0x01467430
extern char cBuildingIndustry_vtable4[];         // 0x014673c8
extern char cBuildingIndustry_vtable5[];         // 0x014673a4
extern char cBuildingHouse_vtable0[];            // 0x01467768
extern char cBuildingHouse_vtable1[];            // 0x01467754
extern char cBuildingHouse_vtable2[];            // 0x01467690
extern char cBuildingHouse_vtable3[];            // 0x01467670
extern char cBuildingHouse_vtable4[];            // 0x01467608
extern char cBuildingHouse_vtable5[];            // 0x014675e0
extern char cBuildingEntertainment_vtable0[];    // 0x014679a0
extern char cBuildingEntertainment_vtable1[];    // 0x0146798c
extern char cBuildingEntertainment_vtable2[];    // 0x014678c8
extern char cBuildingEntertainment_vtable3[];    // 0x014678a8
extern char cBuildingEntertainment_vtable4[];    // 0x01467840
extern char cBuildingEntertainment_vtable5[];    // 0x0146781c
extern char cBuildingScenario_vtable0[];         // 0x01467c30
extern char cBuildingScenario_vtable1[];         // 0x01467c1c
extern char cBuildingScenario_vtable2[];         // 0x01467b58
extern char cBuildingScenario_vtable3[];         // 0x01467b38
extern char cBuildingScenario_vtable4[];         // 0x01467ad0
extern char cBuildingScenario_vtable5[];         // 0x01467aac
void  DestroyRange(void* pFirst, void* pLast);               // 0x00bd17e0
void* __fastcall Fn_00bebe10(void* pThis, void* pEdx);                 // 0x00bebe10
extern "C" void _ReadWriteBarrier(void);
struct cStr8 {
    char* mpBegin;       // +0x00
    char* mpEnd;         // +0x04
    char* mpCapacity;    // +0x08
    void* mpPool;        // +0x0c
    cStr8* append_sprintf(const char* pFmt, ...);   // 0x005f9450
};
struct cSPMatrix3_s00bd_1820 {
    float m[9];
};
struct UIntDeque {
    u32  mInline[6];     // +0x00 .. +0x17
    u32* mpCurrent;      // +0x18
    u32* mpUnused1c;     // +0x1c
    u32* mpCapacity;     // +0x20
    u32* mpUnused24;     // +0x24
    u32* mpUnused28;     // +0x28
    void Init(u32 nCapacity);   // 0x004ab350
    void DoPushBackSlow(const u32& value);     // 0x00502dd0
    void push_back(u32& value) {
        u32* pCur = mpCurrent;
        u32* pNew = pCur + 1;
        if (pNew != mpCapacity) {
            mpCurrent = pNew;
            if (pCur != 0)
                *pCur = value;
        } else {
            DoPushBackSlow(value);
        }
    }
};
struct cCoordVec {
    u32* mpBegin;        // +0x00
    u32* mpEnd;          // +0x04
    u32* mpCap;          // +0x08
    void DestroyRange(u32* pFirst, u32* pLast);   // 0x00bd17e0 (thiscall)
};
struct cSpatialObjectABI {
    void* mpVtbl;                                             // +0x00
    void SetLocalExtents(const AABB& bounds, float fScale);   // 0x00c89160
};
struct cInteractionABI { void* mpVtbl; };
struct cCombatABI      { void* mpVtbl; };
struct cPlaceABI       { void* mpVtbl; };
struct cBuilding {
    void* mpVtbl0;           // +0x000  cBuilding vtable
    void* mpVtbl1;           // +0x004  cBuilding vtable (DefaultRefCounted half)
    char  mData08[0x34 - 0x08];      // +0x008 .. +0x033 (cGameData tail)
    union { void* mpVtblSpatial; cSpatialObjectABI mSpatial; };  // +0x034
    char  mData38[0x88 - 0x38];      // +0x038 .. +0x087
    u32   mField88;          // +0x088
    char  mData8c[0xa4 - 0x8c];      // +0x08c .. +0x0a3
    u8    mbFlagA4;          // +0x0a4
    u8    mbFlagA5;          // +0x0a5
    char  mDataA6[0xda - 0xa6];      // +0x0a6 .. +0x0d9
    u8    mbFlagDa;          // +0x0da
    char  mDataDb[0x108 - 0xdb];     // +0x0db .. +0x107
    union { void* mpVtblInteraction; cInteractionABI mInteraction; };  // +0x108
    char  mData10c[0x120 - 0x10c];   // +0x10c .. +0x11f
    union { void* mpVtblCombatant; cCombatABI mCombatant; };       // +0x120
    char  mData124[0x14c - 0x124];   // +0x124 .. +0x14b
    float mField14c;         // +0x14c
    char  mData150[0x158 - 0x150];   // +0x150 .. +0x157
    float mField158;         // +0x158
    char  mData15c[0x1e8 - 0x15c];   // +0x15c .. +0x1e7
    union { void* mpVtblPlaceable; cPlaceABI mPlace; };             // +0x1e8
    u32   mF1ec;             // +0x1ec
    u32   mF1f0;             // +0x1f0
    u8    mF1f4;             // +0x1f4
    char  mF1f5[3];          // +0x1f5 .. +0x1f7
    UIntDeque mCoords;     // +0x1f8
    u32   mF224;             // +0x224
    u32   mF228;             // +0x228
    u32   mF22c;             // +0x22c
    u8    mF230;             // +0x230
    char  mF231[0x238 - 0x231];      // +0x231 .. +0x237
    cGonzagoTimer mTimer1;   // +0x238
    cGonzagoTimer mTimer2;   // +0x258
    cWString mName;          // +0x278
    u8    mF288;             // +0x288
    u8    mF289;             // +0x289
    char  mF28a[2];          // +0x28a .. +0x28b
    u32   mF28c;             // +0x28c
    u32   mF290;             // +0x290
    u32   mF294;             // +0x294
    u32   mF298;             // +0x298
    u32   mF29c;             // +0x29c
    u32   mF2a0;             // +0x2a0
    u32   mF2a4;             // +0x2a4
    u32   mF2a8;             // +0x2a8
    char  mF2ac[8];          // +0x2ac .. +0x2b3 (untouched subobject)
    u32   mF2b4;             // +0x2b4
    u32   mF2b8;             // +0x2b8
    u32   mF2bc;             // +0x2bc
    char  mF2c0[8];          // +0x2c0 .. +0x2c7 (untouched subobject)
    u32   mF2c8;             // +0x2c8
    u32   mF2cc;             // +0x2cc
    u32   mF2d0;             // +0x2d0
    char  mF2d4[8];          // +0x2d4 .. +0x2db (untouched subobject)
    u32   mF2dc;             // +0x2dc
    u32   mF2e0;             // +0x2e0
    u32   mF2e4;             // +0x2e4
    char  mF2e8[8];          // +0x2e8 .. +0x2ef (untouched subobject)
    u8    mF2f0;             // +0x2f0
    char  mF2f1[3];          // +0x2f1 .. +0x2f3
    u32   mF2f4;             // +0x2f4
    u32   mF2f8;             // +0x2f8
    u32   mF2fc;             // +0x2fc
    char  mF300[8];          // +0x300 .. +0x307 (untouched subobject)
    u32   mF308;             // +0x308
    u32   mF30c;             // +0x30c
    u32   mF310;             // +0x310
    char  mF314[0x320 - 0x314];      // +0x314 .. +0x31f
    cGonzagoTimer mTimer3;   // +0x320
    u8    mF340;             // +0x340 (CityHall: mbMoneyAddedThisTick)
    u8    mF341;             // +0x341 (CityHall: field_341)
    char  mF342[2];          // +0x342 .. +0x343
    cCoordVec mTailVec;      // +0x344 (Scenario coord vector / CityHall hit-sphere ptr)
    char  mF350[0x358 - 0x350];      // +0x350 .. +0x357
    cGonzagoTimer mTimerHit; // +0x358 (CityHall)
    char  mF378[0x388 - 0x378];      // +0x378 .. +0x387
    u16   mF388;             // +0x388 (Scenario: mnFlags)
    u16   mF38a;             // +0x38a (Scenario: mnTransformCount)
    float mF38c;             // +0x38c (Scenario: mOffset.x)
    float mF390;             // +0x390 (Scenario: mOffset.y)
    float mF394;             // +0x394 (Scenario: mOffset.z)
    float mF398;             // +0x398 (Scenario: mfScale)
    cSPMatrix3_s00bd_1820 mMatrix;      // +0x39c (Scenario: mRotation)

    cBuilding();                        // 0x00bd1820
    void PushCoord(u32 value);          // 0x00bd1ab0
    void Dtor();                        // 0x00bd0dd0
};
struct cBuildingCityHall : cBuilding {
    cBuildingCityHall();
};
struct cBuildingIndustry : cBuilding {
    cBuildingIndustry();
    void* Delete(u8 flags);             // 0x00bd1bb0 (scalar deleting destructor)
};
struct cBuildingHouse : cBuilding {
    cBuildingHouse();
    void* Delete(u8 flags);          // 0x00bd1450
};
struct cBuildingEntertainment : cBuilding {
    cBuildingEntertainment();
    void* Delete(u8 flags);             // 0x00bd1c80 (scalar deleting destructor)
};
struct cBuildingScenario : cBuilding {
    cBuildingScenario();
};
typedef Vector3 cVec3f;
struct cQuat4f { float x, y, z, w; };
struct cMat33f { float m[9]; };
extern "C" void    RotationMatrix(cMat33f* pOut, const cVec3f* pAxis, float fAngle) throw(...); // 0x00576b00
extern "C" double  _CIacos(double fValue);
extern "C" char    Fn_0059ab10(float fValue);                             // 0x0059ab10
extern "C" void    SlerpWrap(cQuat4f* pOut, const cQuat4f* pA,
                               const cQuat4f* pB, float fT) throw(...);              // 0x005b26f0
extern "C" cQuat4f* QuaternionFromFacingAndUp(cQuat4f* pOut,
                                               const cVec3f* pFacing,
                                               const cVec3f* pUp);        // 0x0069b600
extern float gAimTurnStep;   // 0x0156d708
extern float gAimTurnMax;    // 0x0156d70c
extern u32   gBehaviorId;    // 0x0169ebbc
struct cAimMuzzleOwner {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8(); virtual void slot9();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21();
    virtual const cSPVector3* GetMuzzle(cSPVector3* pOut);                // +0x58
};
struct cAimWorld;
struct cTargetVtbl {
    char  mSlots00[0xb8];
    cAimWorld* (__thiscall* GetByTag)(void* pSelf, u32 nTag);             // +0xb8
};
struct cAimWorld {
    cTargetVtbl*      mpVtbl;          // +0x000
    char              mData04[0x34 - 0x04];
    void*             mSpatial;        // +0x034 (SP::cSpatialObject)
    char              mData38[0x588 - 0x38];
    void*             mCombatant;      // +0x588 (SP::cCombatant)
    char              mData58c[0x684 - 0x58c];
    int               mF684;           // +0x684
    cAimMuzzleOwner*  mpWeapon;        // +0x688
    char              mData68c[0x6a4 - 0x68c];
    SP::cCombatant*   mpF6a4;          // +0x6a4
    SP::cSpatialObject* Spatial() { return (SP::cSpatialObject*)&mSpatial; }
    SP::cCombatant* Combatant() { return (SP::cCombatant*)&mCombatant; }
};
struct cAimUpdateArgs {
    cSPVector3   mPos;        // +0x00 (output)
    char         mData0c[0x10 - 0x0c];
    float        mScale;      // +0x10
    cAimWorld*   mpTarget;    // +0x14
};
struct cAimController {
    char   mData00[0x10];
    int    mMode;       // +0x10
    int    mCounter;    // +0x14
    cSPVector3 mFacing; // +0x18
    void Update(cAimUpdateArgs* pArgs);   // 0x00bd1cd0
};
struct cCitizenData;
struct cListNode;
struct cNoun;
struct cCitizenDataVtbl {
    void (__fastcall* AddRef)(void* pSelf, void* pEdx);                   // +0x00
    void (__fastcall* Release)(void* pSelf, void* pEdx);                  // +0x04
    char mSlots08[0x4c - 0x08];
    u32  (__fastcall* GetEmpireId)(void* pSelf, void* pEdx);              // +0x4c
    char mSlots50[0x6c - 0x50];
    cCitizenData* (__fastcall* GetOwner)(void* pSelf, void* pEdx);        // +0x6c
};
struct cCitizenData {
    cCitizenDataVtbl* mpVtbl;      // +0x000
    char              mData04[0x1f4 - 0x04];
    u8                mF1f4;       // +0x1f4
};
struct cListNodeVtbl {
    char mSlots00[0x04];
    void (__fastcall* Release)(void* pSelf, void* pEdx);                  // +0x04
    void (__fastcall* Fn08)(void* pSelf, void* pEdx);                     // +0x08
};
struct cListNode { cListNodeVtbl* mpVtbl; };                              // +0x00
struct cCitizenSpatialVtbl {
    char mSlots00[0x2c];
    int  (__fastcall* Fn2c)(void* pSelf, void* pEdx, float fArg);         // +0x2c
    char mSlots30[0x94 - 0x30];
    void (__fastcall* Fn94)(void* pSelf, void* pEdx, void* pArg);         // +0x94
};
struct cBehaviorListVtbl {
    char mSlots00[0x0c];
    void (__fastcall* Fn0c)(void* pSelf, void* pEdx, u32 a, void* b, int c); // +0x0c
};
struct cBehaviorList { cBehaviorListVtbl* mpVtbl; };                       // +0x00
struct cBehaviorMgrVtbl {
    char mSlots00[0x38];
    void (__fastcall* Fn38)(void* pSelf, void* pEdx, void* pArg);         // +0x38
};
struct cBehaviorMgr { cBehaviorMgrVtbl* mpVtbl; };                         // +0x00
struct cNounVtbl {
    char mSlots00[0x0c];
    cCitizenData* (__fastcall* CreateRef)(void* pSelf, void* pEdx, u32 nId); // +0x0c
};
struct cNoun { cNounVtbl* mpVtbl; };                                       // +0x00
extern char cTurretVtableVtbl8[];   // 0x013ec458 (interim vptr at +0x08)
extern char cTurretVtable000[];     // 0x01466c50
extern char cTurretVtable008[];     // 0x01475114 (final vptr at +0x08)
extern "C" void __fastcall SetEffectId(void* pThis, void* pEdx, int nId);           // 0x00c3f160
struct cTurretRotator {
    void*  mpVtbl0;    // +0x00
    void*  mpVtbl1;    // +0x04
    void*  mpVtbl2;    // +0x08
    void*  mpVtbl3;    // +0x0c
    u32    mF10;       // +0x10
    u32    mF14;       // +0x14
    cVec3f mF18;       // +0x18
};
struct cSPCreatureCitizen {
    char                  mData00[0x34];
    cCitizenSpatialVtbl*  mpVtblSpatial;   // +0x034
    char                  mData38[0xa5 - 0x38];
    u8                    mbFlagA5;        // +0x0a5
    char                  mDataA6[0xda - 0xa6];
    u8                    mbFlagDa;        // +0x0da
    char                  mDataDb[0x224 - 0xdb];
    u32                   mF224;           // +0x224
    char                  mData228[0x51c - 0x228];
    cBehaviorList         mBehaviorList;   // +0x51c
    char                  mData520[0x654 - 0x520];
    cVec3f                mF654;           // +0x654
    char                  mData660[0x688 - 0x660];
    cCitizenData*         mpF688;          // +0x688
    cListNode*            mpF68c;          // +0x68c
    cListNode*            mpF690;          // +0x690
    char                  mData694[0x6a0 - 0x694];
    cCitizenData*         mpF6a0;          // +0x6a0
    void Init(cCitizenData* pArg);         // 0x00bd2310
};
struct cPair { int x, y; };
struct cPairVec {
    cPair* mpBegin;    // +0x00
    cPair* mpEnd;      // +0x04
    cPair* mpCap;      // +0x08
};
struct cCityFlattenVtbl {
    char mSlots00[0x84];
    void* (__fastcall* FillPairs)(void* pSelf, void* pEdx, cPairVec* pVec); // +0x84
};
struct cCityFlatten {
    cCityFlattenVtbl* mpVtbl;   // +0x00
};
struct cFlattenOuter {
    cCityFlatten* mpFlatten;    // +0x00
};
// ---- items of slice s00bd1820 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void    RotationMatrix(cMat33f* pOut, const cVec3f* pAxis, float fAngle) throw(...); // 0x00576b00
extern "C" void    SlerpWrap(cQuat4f* pOut, const cQuat4f* pA,
                               const cQuat4f* pB, float fT) throw(...);              // 0x005b26f0
extern "C" cQuat4f* QuaternionFromFacingAndUp(cQuat4f* pOut,
                                               const cVec3f* pFacing,
                                               const cVec3f* pUp);        // 0x0069b600
extern u32   gBehaviorId;    // 0x0169ebbc

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  gVarTable_B[];        // 0x0156df10
#pragma warning(disable: 4100)
typedef unsigned int   uint;
typedef unsigned short ushort;
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
void  __fastcall FUN_00ac0520(void* p);                      // 0x00ac0520
extern "C" void  __fastcall FUN_00c8a420(void* p) throw(...);                      // 0x00c8a420
struct IRef {
  virtual int AddRef();
  virtual int Release();
};
struct GameDataVec { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct cGameNounManager_s00bd_5ea0 {
  GameDataVec* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint tag);  // 0x00b21340
};
namespace SP {
struct cEllipticalOrbit_s00bd_5ea0 {   // retail size 0x68; +0x38 relative to cCelestialBody
  bool  mNullOrbit;          // +0x00
  char  pad01[3];
  Vector3 mPlaneNormal;   // +0x04
  float mEccentricity;       // +0x10
  Vector3 mPerihelion;    // +0x14
  float mPeriod;             // +0x20
  float a;                   // +0x24
  float a2;                  // +0x28
  float b;                   // +0x2c
  float b2;                  // +0x30
  float c;                   // +0x34
  float c2;                  // +0x38
  float e2;                  // +0x3c
  float area;                // +0x40
  Vector3 planeRelativeXAxis;  // +0x44
  Vector3 planeRelativeYAxis;  // +0x50
  Vector3 centerToFocus;       // +0x5c
};
}
namespace SP {
class cCelestialBody_s00bd_5ea0 : public cGameData {
 public:
  enum eType { kUnknownCelestialBody = -1, kStar = 0, kAsteroidBelt = 1, kComet = 2 };

  cCelestialBody_s00bd_5ea0(eType type);                       // 0x00bd6410
  ~cCelestialBody_s00bd_5ea0();                                // 0x00bd6530
  void WriteTagged(void* s);                        // 0x00bd6230
  void RemoveOwner();                               // 0x00bd61c0
  void UpdateOrbit();                               // 0x00bd6300
  void UpdatePosition(float dt);                    // 0x00bd6590

  eType            mType;         // +0x34
  cEllipticalOrbit_s00bd_5ea0 mOrbit;        // +0x38
  Vector3       mPosition;     // +0xa0
  float            mRotationRate;  // +0xac
  wchar_t*         mNameBegin;    // +0xb0
  wchar_t*         mNameEnd;      // +0xb4
  wchar_t*         mNameCap;      // +0xb8
  uint             mNameD;        // +0xbc
  IRef*            mEffect;       // +0xc0
  IRef*            mHitSphere;    // +0xc4
  float            mHitSphereSize;// +0xc8
};
}
namespace SP {
class cSpatialObject_s00bd_5ea0 {
 public:
  virtual ~cSpatialObject_s00bd_5ea0();
  bool WriteSpatial(void* s) const;                 // 0x00c88a90
  bool ReadSpatial(void* s);                        // 0x00c88b00
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();

  cSpatialObject_s00bd_5ea0();                                 // 0x00c89630
  void DtorBody();                                  // 0x00c8b2e0
  void* AsInterfaceQuery(uint id);                  // 0x00c884f0
  char pad80[0x6c];
  bool mbSpatialFlag;                               // +0x70 (retail)
  char pad71[0x63];                                 // -> retail size 0xd4
};
}
namespace SP {
class cInteractionTarget_s00bd_5ea0 {
 public:
  virtual ~cInteractionTarget_s00bd_5ea0();
  virtual void* AsInterface(uint id);
  virtual void RemoveInteraction(void* i);
  virtual void AddInteraction(void* i);
  virtual void Shutdown();
  virtual int Release();
  cInteractionTarget_s00bd_5ea0();                             // 0x00ac03d0
  void DtorBody();                                  // 0x00ac0450
  void* QueryInterfaceHere(uint id);                // 0x00ac0320
  char pad04[0x14];                                 // -> retail size 0x18
};
}
namespace SP {
class cCheatObject : public cGameData, public cSpatialObject_s00bd_5ea0, public cInteractionTarget_s00bd_5ea0 {
 public:
  cCheatObject();                                   // 0x00bd6a80
  ~cCheatObject();                                  // 0x00bd6c10
  void BindCheatHandlers();                         // 0x00bd6c60
  void DtorBases();                                 // 0x00bd6750
  void* QueryInterface(uint id);                    // 0x00bd6770
  void WriteBody(void* s) const;                    // 0x00bd67c0
  void ReadBody(void* s);                           // 0x00bd6810
  int GetFieldValuesAll(void* vec);                 // 0x00bd6b10
  IRef* mpDataObject;                               // +0x120
  bool  mFlag124;                                   // +0x124
  char  pad125[3];
};
}
using SP::cCelestialBody_s00bd_5ea0;
using SP::cCheatObject;
#define VT_cCelestialBody0 ((void*)g_1467e80)
#define VT_cCelestialBody1 ((void*)g_1467e6c)
#define VT_cCheatObject0   ((void*)g_14680b8)
#define VT_cCheatObject1   ((void*)g_14680a4)
#define VT_cCheatObject2   ((void*)g_1467fe0)
#define VT_cCheatObject3   ((void*)g_1467fc0)
#define VT_GB1             ((void*)g_13eb384)
struct IDirty {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
  virtual void Notify();    // slot 0x20
  virtual void NotifyOff(); // slot 0x24
  char pad08[0x1c];
  bool mb20;                // +0x20
};
namespace SP {
class cGonzagoSubsystem_s00bd_5ea0 {
 public:
  void Construct();                                 // 0x00b5b960
  char m00[0x1c];
};
}
// ---- items of slice s00bd5ea0 end

// ---- items of slice s00bd0510 (functions 0x00bd0dd0 and 0x00bd16d0)
extern "C" char cBuilding_vtable0[];               // 0x014670b8
extern "C" char cBuilding_vtable1[];               // 0x014670a4
extern "C" char cBuilding_vtable2[];               // 0x01466fe0
extern "C" char cBuilding_vtable3[];               // 0x01466fc0
extern "C" char cBuilding_vtable4[];               // 0x01466f58
extern "C" char cBuilding_vtable5[];               // 0x01466f30
extern "C" char cPlaceableStructure_baseVtable[];  // 0x01466c14
void __fastcall Func_004aa120(void* p);                   // 0x004aa120 (deque<T>::~deque)
static void FreeArray_bd0dd0(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}

struct il2c_vc0_s00bd0dd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bd0dd0 {
    virtual void s0(); virtual void s1();
};
namespace SP { class cGameBehaviorManager; }
namespace SP { SP::cGameBehaviorManager * BehaviorManager(); }
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
extern "C" unsigned char g_01466c14[];
extern "C" unsigned char g_01466f30[];
extern "C" unsigned char g_01466f58[];
extern "C" unsigned char g_01466fc0[];
extern "C" unsigned char g_01466fe0[];
extern "C" unsigned char g_014670a4[];
extern "C" unsigned char g_014670b8[];
struct C_004aa120_s00bd0dd0 { void FUN_004aa120(); };
struct C_00ac0520_s00bd0dd0 { void FUN_00ac0520(); };
// @ 0x00bd0dd0
// Simulator::cBuilding::~cBuilding (blanket destructor body).
__declspec(noinline) void cBuilding::Dtor()
{
    int t1004 = (int)this;
    *(int*)t1004 = (int)g_014670b8;
    *(int*)((char*)t1004 + 4) = (int)g_014670a4;
    *(int*)((char*)(((int)(t1004 + 52)))) = (int)g_01466fe0;
    *(int*)((char*)(((int)(t1004 + 264)))) = (int)g_01466fc0;
    *(int*)((char*)(((int)(t1004 + 288)))) = (int)g_01466f58;
    *(int*)((char*)t1004 + 488) = (int)g_01466f30;
    ((SP::cGonzagoTimer*)(((int)(t1004 + 800))))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1013 = *(int*)((char*)t1004 + 776);
    if (t1013 != 0) {
        if (*(int*)((char*)t1013 - 4) != 0) {
            operator delete[]((void*)t1013);
        }
    }
    int t1017 = *(int*)((char*)t1004 + 756);
    if (t1017 != 0) {
        if (*(int*)((char*)t1017 - 4) != 0) {
            operator delete[]((void*)t1017);
        }
    }
    int t1021 = *(int*)((char*)t1004 + 732);
    if (t1021 != 0) {
        if (*(int*)((char*)t1021 - 4) != 0) {
            operator delete[]((void*)t1021);
        }
    }
    int t1025 = *(int*)((char*)t1004 + 712);
    if (t1025 != 0) {
        if (*(int*)((char*)t1025 - 4) != 0) {
            operator delete[]((void*)t1025);
        }
    }
    int t1029 = *(int*)((char*)t1004 + 692);
    if (t1029 != 0) {
        if (*(int*)((char*)t1029 - 4) != 0) {
            operator delete[]((void*)t1029);
        }
    }
    int t1033 = *(int*)((char*)t1004 + 672);
    if (t1033 != 0) {
        if (*(int*)((char*)t1033 - 4) != 0) {
            operator delete[]((void*)t1033);
        }
    }
    int t1037 = *(int*)((char*)t1004 + 632);
    if (((*(int*)((char*)t1004 + 640) - t1037) & (-2)) > 2) {
        if (t1037 != 0) {
            operator delete[]((void*)t1037);
        }
    }
    ((SP::cGonzagoTimer*)(((int)(t1004 + 600))))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(((int)(t1004 + 568))))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((C_004aa120_s00bd0dd0*)(((int)(t1004 + 504))))->FUN_004aa120();
    int t1056 = *(int*)((char*)t1004 + 496);
    if (t1056 != 0) {
        ((il2c_vc0_s00bd0dd0*)t1056)->s1();
    }
    int t1062 = *(int*)((char*)t1004 + 492);
    if (t1062 != 0) {
        ((il2c_vc1_s00bd0dd0*)t1062)->s1();
    }
    *(int*)((char*)t1004 + 488) = (int)g_01466c14;
    ((cCombatant*)((int)(t1004 + 288)))->cCombatant::~cCombatant();
    ((C_00ac0520_s00bd0dd0*)((int)(t1004 + 264)))->FUN_00ac0520();
    FUN_00c8a420((void*)(((int)(t1004 + 52))));
    ((SP::cGameData_s00b1_81d0*)t1004)->DtorBody();
}

// @ 0x00bd1450
// Simulator::cBuildingHouse scalar deleting destructor.
void* cBuildingHouse::Delete(u8 flags)
{
    mpVtbl0 = (void*)&cBuildingHouse_vtable0;
    mpVtbl1 = (void*)&cBuildingHouse_vtable1;
    mpVtblSpatial = (void*)&cBuildingHouse_vtable2;
    mpVtblInteraction = (void*)&cBuildingHouse_vtable3;
    mpVtblCombatant = (void*)&cBuildingHouse_vtable4;
    mpVtblPlaceable = (void*)&cBuildingHouse_vtable5;
    ((cBuilding*)this)->Dtor();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// The lazy-initialised three-dword singleton at 0x0168b64c.
extern unsigned int gSingletonFlag;     // 0x0168b660
extern unsigned int gSingleton[3];      // 0x0168b64c
extern "C" void Fn_013c3180();          // 0x013c3180 (atexit handler)
extern "C" int __cdecl atexit(void (__cdecl*)());

// @ 0x00bd1690
// Lazy initialiser returning the three-dword singleton.
unsigned int* __cdecl GetBuildingSingleton()
{
    if ((gSingletonFlag & 1) == 0) {
        gSingletonFlag |= 1;
        gSingleton[0] = 0;
        gSingleton[1] = 0;
        gSingleton[2] = 0;
        atexit(Fn_013c3180);
    }
    return gSingleton;
}

// ---- stand-ins for the star-record deque save reader (0x00bd16d0)
struct ByteReaderView_s00bd16d0 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
struct SaveReaderView_s00bd16d0 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual void Slot6();
    virtual void Finish(); // +0x1c
    virtual ByteReaderView_s00bd16d0* GetReader(); // +0x20
};
typedef unsigned int cStarRecordPtr_s00bd16d0;
struct StarDeque {
    void clear(); // 0x00996460
    cStarRecordPtr_s00bd16d0** mpMap;          // +0x00
    unsigned int     mnMapSize;                // +0x04
    cStarRecordPtr_s00bd16d0*  mBeginCurrent;  // +0x08
    cStarRecordPtr_s00bd16d0*  mBeginFirst;    // +0x0c
    cStarRecordPtr_s00bd16d0*  mBeginNodeEnd;  // +0x10
    cStarRecordPtr_s00bd16d0** mBeginNode;     // +0x14
    cStarRecordPtr_s00bd16d0*  mEndCurrent;    // +0x18
    cStarRecordPtr_s00bd16d0*  mEndFirst;      // +0x1c
    cStarRecordPtr_s00bd16d0*  mEndNodeEnd;    // +0x20
    cStarRecordPtr_s00bd16d0** mEndNode;       // +0x24
};

// @ 0x00bd16d0
void __cdecl ReadStarRecordDeque(SaveReaderView_s00bd16d0* reader, StarDeque& deque)
{
    StarDeque* target = &deque;
    target->clear();
    SaveReaderView_s00bd16d0* owner = reader;
    unsigned count = 0;
    EA::IO::IStream* stream = owner->GetReader()->GetStream();
    EA::IO::ReadInt32(stream, (int*)&count, 1, 0);
    for (unsigned i = 0; i < count; ++i) {
        cStarRecordPtr_s00bd16d0 value;
        EA::IO::IStream* stream = owner->GetReader()->GetStream();
        EA::IO::ReadInt32(stream, (int*)&value, 1, 0);
        cStarRecordPtr_s00bd16d0* current = target->mEndCurrent;
        cStarRecordPtr_s00bd16d0* next = current + 1;
        if (next != target->mEndNodeEnd) {
            target->mEndCurrent = next;
            if (current != 0)
                *current = value;
        } else {
            ((UIntDeque*)target)->DoPushBackSlow(value);
        }
    }
    owner->Finish();
}

// @ 0x00bd1ab0
void cBuilding::PushCoord(u32 value)
{
    u32 v = value;
    mCoords.push_back(v);
}

// @ 0x00bd1af0
cBuildingCityHall::cBuildingCityHall()
{
    mpVtbl0 = (void*)&cBuildingCityHall_vtable0;
    mpVtbl1 = (void*)&cBuildingCityHall_vtable1;
    mpVtblSpatial = (void*)&cBuildingCityHall_vtable2;
    mpVtblInteraction = (void*)&cBuildingCityHall_vtable3;
    mpVtblCombatant = (void*)&cBuildingCityHall_vtable4;
    mpVtblPlaceable = (void*)&cBuildingCityHall_vtable5;
    mF340 = 0;
    mF341 = 1;
    _ReadWriteBarrier();
    cGonzagoTimer* pTimer = &mTimerHit;
    mTailVec.mpBegin = 0;
    pTimer->cGonzagoTimer::cGonzagoTimer();
}

// @ 0x00bd1b70
cBuildingIndustry::cBuildingIndustry()
{
    mpVtbl0 = (void*)&cBuildingIndustry_vtable0;
    mpVtbl1 = (void*)&cBuildingIndustry_vtable1;
    mpVtblSpatial = (void*)&cBuildingIndustry_vtable2;
    mpVtblInteraction = (void*)&cBuildingIndustry_vtable3;
    mpVtblCombatant = (void*)&cBuildingIndustry_vtable4;
    mpVtblPlaceable = (void*)&cBuildingIndustry_vtable5;
}

// @ 0x00bd1bb0
void* cBuildingIndustry::Delete(u8 flags)
{
    mpVtbl0 = (void*)&cBuildingIndustry_vtable0;
    mpVtbl1 = (void*)&cBuildingIndustry_vtable1;
    mpVtblSpatial = (void*)&cBuildingIndustry_vtable2;
    mpVtblInteraction = (void*)&cBuildingIndustry_vtable3;
    mpVtblCombatant = (void*)&cBuildingIndustry_vtable4;
    mpVtblPlaceable = (void*)&cBuildingIndustry_vtable5;
    ((cBuilding*)this)->Dtor();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00bd1c00
cBuildingHouse::cBuildingHouse()
{
    mpVtbl0 = (void*)&cBuildingHouse_vtable0;
    mpVtbl1 = (void*)&cBuildingHouse_vtable1;
    mpVtblSpatial = (void*)&cBuildingHouse_vtable2;
    mpVtblInteraction = (void*)&cBuildingHouse_vtable3;
    mpVtblCombatant = (void*)&cBuildingHouse_vtable4;
    mpVtblPlaceable = (void*)&cBuildingHouse_vtable5;
}

// @ 0x00bd1c40
cBuildingEntertainment::cBuildingEntertainment()
{
    mpVtbl0 = (void*)&cBuildingEntertainment_vtable0;
    mpVtbl1 = (void*)&cBuildingEntertainment_vtable1;
    mpVtblSpatial = (void*)&cBuildingEntertainment_vtable2;
    mpVtblInteraction = (void*)&cBuildingEntertainment_vtable3;
    mpVtblCombatant = (void*)&cBuildingEntertainment_vtable4;
    mpVtblPlaceable = (void*)&cBuildingEntertainment_vtable5;
}

// @ 0x00bd1c80
void* cBuildingEntertainment::Delete(u8 flags)
{
    mpVtbl0 = (void*)&cBuildingEntertainment_vtable0;
    mpVtbl1 = (void*)&cBuildingEntertainment_vtable1;
    mpVtblSpatial = (void*)&cBuildingEntertainment_vtable2;
    mpVtblInteraction = (void*)&cBuildingEntertainment_vtable3;
    mpVtblCombatant = (void*)&cBuildingEntertainment_vtable4;
    mpVtblPlaceable = (void*)&cBuildingEntertainment_vtable5;
    ((cBuilding*)this)->Dtor();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

extern float const g_13ec4b8;   // 0x013ec4b8  1e-8f

// 0x00449c20: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* pOut, const Vector3* pVector)
{
    const float inverse = 1.0f / sqrtf(pVector->x * pVector->x + pVector->y * pVector->y + pVector->z * pVector->z + g_13ec4b8);
    pOut->x = pVector->x * inverse;
    pOut->y = pVector->y * inverse;
    pOut->z = pVector->z * inverse;
    return pOut;
}

// 0x00576b00: visible for the same reason (the axis is only read). The copy of the axis stands for the body of
// 0x00453b20, which reads it too.
extern "C" cMat33f Matrix33FromAxisAngle(const Vector3& axis, float angle) throw(...);  // 0x00453b20
extern "C" inline __declspec(noinline) void RotationMatrix(cMat33f* pOut, const cVec3f* pAxis, float fAngle) throw(...)
{
    const cSPVector3 axis(*pAxis);
    *pOut = Matrix33FromAxisAngle(axis, fAngle);
}

namespace AimMath {
// cSPQuaternion with the inline constructors its header only declares
struct AimOrientation : rw::math::fpu::QuaternionTemplate<float, 0> {
    AimOrientation() {}
    AimOrientation(const rw::math::fpu::QuaternionTemplate<float, 0>& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};

typedef cSPVector3 (__cdecl* NormalizeFn)(const Vector3* pVector);

__forceinline cSPVector3& AddTo(cSPVector3& a, const cSPVector3& b)
{
    a.x += b.x; a.y += b.y; a.z += b.z;
    return a;
}

__forceinline cSPVector3& SubtractFrom(cSPVector3& a, const cSPVector3& b)
{
    a.x -= b.x; a.y -= b.y; a.z -= b.z;
    return a;
}

__forceinline cSPVector3 Plus(const cSPVector3& a, const cSPVector3& b) { return AddTo(cSPVector3(a), b); }
__forceinline cSPVector3 Minus(const cSPVector3& a, const cSPVector3& b) { return SubtractFrom(cSPVector3(a), b); }

__forceinline cSPVector3 Times(const cSPVector3& a, const float& s)
{
    cSPVector3 result(a);
    result.x *= s; result.y *= s; result.z *= s;
    return result;
}

__forceinline cSPVector3 Scaled(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }

__forceinline float Along(const cSPVector3& axis, const cSPVector3& v)
{
    float sum = v.x * axis.x;
    sum += axis.y * v.y;
    sum += axis.z * v.z;
    return sum;
}

__forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

template <class T> __forceinline const T& Min(const T& a, const T& b) { return a < b ? a : b; }
template <class T> __forceinline const T& Max(const T& a, const T& b) { return b < a ? a : b; }

__forceinline const float& Clamp(const float& v, const float& lo, const float& hi) { return Max(Min(v, hi), lo); }

__forceinline cSPVector3 Rotated(const cMat33f& m, const cSPVector3& vector)
{
    cSPVector3 v(vector);
    float x = m.m[3] * v.y;
    x += m.m[6] * v.z;
    x += m.m[0] * v.x;
    float y = m.m[4] * v.y;
    y += m.m[7] * v.z;
    y += m.m[1] * v.x;
    float z = m.m[5] * v.y;
    z += m.m[8] * v.z;
    v.z = z + m.m[2] * v.x;
    v.x = x;
    v.y = y;
    return v;
}
}

// Turns the turret toward its target; without one it now and then looks around on its own.
// @ 0x00bd1cd0
void cAimController::Update(cAimUpdateArgs* pArgs)
{
    using namespace AimMath;
    pArgs->mPos = *(const cSPVector3*)gVec3Zero;
    if (pArgs->mpTarget == 0)
        return;
    cAimWorld* const pTurret = pArgs->mpTarget->mpVtbl->GetByTag(pArgs->mpTarget, 0x436f315);
    if (pTurret == 0 || pTurret->mF684 > 0)
        return;
    SP::cCombatant* const pCombatant = pTurret->Combatant();
    if ((char)pCombatant->IsStunned() || pCombatant->GetDamageState() == 2)
        return;

    SP::cSpatialObject* const pSpatial = pTurret->Spatial();
    const cSPVector3 forward(pSpatial->GetFacing());
    const cSPVector3 position(pSpatial->GetPosition());
    SP::cSpatialObject* const pTarget = pCombatant->GetNextTarget() ? pCombatant->GetNextTarget()->AsSpatialObject() : 0;
    SP::cCombatant* const pSecond = pTurret->mpF6a4;
    SP::cSpatialObject* const pOther = pSecond ? pSecond->AsSpatialObject() : 0;
    cSPVector3 heading;

    if (pTarget) {
        const cSPVector3 delta(Minus(pTarget->GetPosition(), position));
        cSPVector3 direction;
        mFacing = *(const cSPVector3*)SP::normalized_safe(&direction, &delta);
        mMode = 1;
    } else if (pOther) {
        const cSPVector3 delta(Minus(pOther->GetPosition(), position));
        cSPVector3 direction;
        mFacing = *(const cSPVector3*)SP::normalized_safe(&direction, &delta);
        mMode = 1;
    } else if (mMode == 1 || Dot(mFacing, forward) > 0.96f) {
        ++mCounter;
        mMode = 0;
        cSPVector3 up;
        SP::normalized_safe(&up, &position);
        {
            cSPVector3 muzzle;
            const cSPVector3 toMuzzle(Minus(position, *pTurret->mpWeapon->GetMuzzle(&muzzle)));
            SP::normalized_safe(&heading, &toMuzzle);
        }
        {
            const cSPVector3 tangent(Minus(heading, Scaled(up, Along(up, heading))));
            heading = ((NormalizeFn)&SP::normalized_safe)(&tangent);
        }
        const float roll = mCounter % 2 == 0 ? (mCounter % 4 == 0 ? gAimTurnStep : -gAimTurnStep) : 0.0f;
        cMat33f rotation;
        RotationMatrix(&rotation, &up, roll);
        cSPVector3 facing(Rotated(rotation, heading));
        if (mCounter % 5 == 0) {
            if (mCounter % 2 == 0)
                facing = ((NormalizeFn)&SP::normalized_safe)(&Minus(facing, Times(up, 0.6666667f)));
            else
                facing = ((NormalizeFn)&SP::normalized_safe)(&Plus(Times(up, 0.6666667f), facing));
        }
        mFacing = facing;
    }

    AimOrientation turned;
    cSPVector3 up;
    SP::normalized_safe(&up, &position);
    AimOrientation facing;
    QuaternionFromFacingAndUp((cQuat4f*)&facing, &mFacing, &up);
    {
        const AimOrientation orientation(pSpatial->GetOrientation());
        const cSPVector3& aim = mFacing;
        const float cosine = Dot(aim, forward);
        const float angle = acosf(Clamp(cosine, -1.0f, 1.0f));
        if (Fn_0059ab10(angle)) {
            float speed = gAimTurnMax;
            if (mMode == 0)
                speed = gAimTurnStep * 0.666f;
            float t;
            if (angle > 0.0f) {
                const float turn = (speed * pArgs->mScale) / angle;
                t = Min(turn, 1.0f);
            } else {
                t = 1.0f;
            }
            SlerpWrap((cQuat4f*)&turned, (const cQuat4f*)&orientation, (const cQuat4f*)&facing, t);
            pSpatial->SetOrientation(*(const cSPQuaternion*)&turned);
        }
    }
}

struct il2c_vc0_s00bd2310 {
    virtual void s0();
};
struct il2c_vc1_s00bd2310 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc3_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc4_s00bd2310 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc7_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc8_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc9_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10_s00bd2310 {
    virtual int s0();
};
struct il2c_vc11_s00bd2310 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc12_s00bd2310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01466c50[];
extern "C" unsigned char g_01466ee4[];
extern "C" unsigned char g_01475114[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_0168b66c[];
extern "C" unsigned char g_0168b670[];
extern "C" unsigned char g_0168b674[];
extern "C" unsigned char g_0169ebbc[];
struct C_00bebe10_s00bd2310 { int FUN_00bebe10(); };
struct C_00c3f160_s00bd2310 { int FUN_00c3f160(unsigned int, float); };
// @ 0x00bd2310
void cSPCreatureCitizen::Init(cCitizenData* pArg)
{
    int t1000, t1005, t1008, t1030, t1032, t1036;
    int t1069, t1080, t1098, t1101;
    float t1109, t1110, t1111;
    int t1125, t1129, t1133;
    *(int*)((char*)this + 1620) = (int)(((int)((int)(*(int*)g_0168b66c))));
    *(int*)((char*)this + 1624) = (int)(((int)((int)(*(int*)g_0168b670))));
    *(int*)((char*)this + 1628) = (int)(((int)((int)(*(int*)g_0168b674))));
    mbFlagDa = 0;
    mbFlagA5 = 1;
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef *)pArg);
    int t1013 = *(int*)&mpF688;
    if ((int)pArg != t1013) {
        if ((int)pArg != 0) {
            ((il2c_vc0_s00bd2310*)pArg)->s0();
        }
        *(int*)&mpF688 = (int)pArg;
        if (t1013 != 0) {
            ((il2c_vc1_s00bd2310*)t1013)->s1();
        }
    }
    ((il2c_vc3_s00bd2310*)(((int)((int)this + 52))))->s37((int)(((int)((C_00bebe10_s00bd2310*)(((int)((il2c_vc2_s00bd2310*)pArg)->s27())))->FUN_00bebe10())));
    ((Ctx*)this)->RefreshTools();
    int t1048 = *(int*)&mpF690;
    int t1049 = *(int*)&mpF68c;
    if (t1048 != t1049) {
        if (t1048 != 0) {
            ((il2c_vc4_s00bd2310*)t1048)->s1();
        }
        *(int*)&mpF68c = t1048;
        if (t1049 != 0) {
            ((il2c_vc5_s00bd2310*)t1049)->s2();
        }
    }
    unsigned char t1065 = (unsigned char)((int)SP::GetCurrentGameMode() == (int)g_01654c05);
    do {
        if (t1065 != 0) {
            int t1076 = (int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID((unsigned int)(((il2c_vc6_s00bd2310*)pArg)->s19()));
            if (t1076 != 0) {
                t1080 = (int)cEmpireGetWeaponryLevel((void*)t1076);
                break;
            }
        }
        t1080 = 0;
    } while (0);
    ((TurretOwner_s00bd_15a0*)this)->ConfigureTurretWeapons((void *)t1080);
    int t1087 = (int)this + 1308;
    ((il2c_vc7_s00bd2310*)(int)SP::BehaviorManager())->s14(t1087);
    if (t1065 != 0) {
        int t1097 = *(int*)&mpF688;
        if (t1097 != 0) {
            t1098 = t1097 + 500;
        } else {
            t1098 = 0;
        }
        ((il2c_vc8_s00bd2310*)t1087)->s3((int)(((int)((int)(*(int*)g_0169ebbc)))), t1098, 0);
    }
    mF224 = 5;
    int t1106 = (int)operator new[](36, (char const *)g_01466ee4, 0, 0, (char const *)0, 0);
    if (t1106 != 0) {
        int* hs_p1 = (int*)((char*)t1106 + 8);
        *hs_p1 = (int)g_013ec458;
        *(int*)((char*)t1106 + 12) = 0;
        *(int*)t1106 = (int)g_01466c50;
        *(int*)((char*)t1106 + 8) = (int)g_01475114;
        *(int*)((char*)t1106 + 16) = 1;
        *(int*)((char*)t1106 + 20) = 0;
        *(float*)((char*)t1106 + 24) = (float)(((float)((float)(*(float*)g_0168b66c))));
        *(float*)((char*)t1106 + 28) = (float)(((float)((float)(*(float*)g_0168b670))));
        *(float*)((char*)t1106 + 32) = (float)(((float)((float)(*(float*)g_0168b674))));
    } else {
        t1106 = 0;
    }
    int t1112 = (int)this + 52;
    ((LocoPart_s00c4_21b0*)t1112)->SetLocomotion((RefObj3 *)t1106);
    int t1117 = (int)SP::NounManager();
    int t1121 = (int)((SP::cGameNounManager*)t1117)->CreateNoun((EA::COM::ClassId)48704686);
    if (t1121 != 0) {
        t1121 = (int)((il2c_vc9_s00bd2310*)t1121)->s3(48699994);
        t1129 = t1121;
    } else {
        t1129 = 0;
    }
    int t1130 = *(int*)&mpF6a0;
    if (t1129 != t1130) {
        if (t1129 != 0) {
            t1121 = (int)((il2c_vc10_s00bd2310*)t1129)->s0();
        }
        *(int*)&mpF6a0 = t1129;
        if (t1130 != 0) {
            t1121 = (int)((il2c_vc11_s00bd2310*)t1130)->s1();
        }
    }
    int t1141 = *(int*)&mpF6a0;
    if (t1141 != 0) {
        ((IObj_s00c3_f2d0*)t1141)->DoF3d2((RefObj3 *)this);
        int t1148 = *(int*)&mpF6a0;
        t1121 = (int)((C_00c3f160_s00bd2310*)t1148)->FUN_00c3f160((unsigned int)((int)((il2c_vc12_s00bd2310*)t1112)->s11()), (float)((float)(6.0f)));
    }
}

struct PairOwnerView {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual CityFlatten* GetFlatten();
};

// @ 0x00bd2600
cBuildingScenario::cBuildingScenario()
{
    mpVtbl0 = (void*)&cBuildingScenario_vtable0;
    mpVtbl1 = (void*)&cBuildingScenario_vtable1;
    mpVtblSpatial = (void*)&cBuildingScenario_vtable2;
    mpVtblInteraction = (void*)&cBuildingScenario_vtable3;
    mpVtblCombatant = (void*)&cBuildingScenario_vtable4;
    mpVtblPlaceable = (void*)&cBuildingScenario_vtable5;

    _ReadWriteBarrier();
    u32 zero = 0;
    mTailVec.mpBegin = (u32*)zero;
    mTailVec.mpEnd = (u32*)zero;
    mTailVec.mpCap = (u32*)zero;
    mF388 = (u16)zero;
    mF38a = (u16)zero;
    mF38c = gVec3Zero[0];
    mF390 = gVec3Zero[1];
    mF394 = gVec3Zero[2];
    mF398 = gRealOne;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mMatrix)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(gScenarioRotation)));
    mbFlagA4 = 1;
}

// @ 0x00bd61c0
void SP::cCelestialBody_s00bd_5ea0::RemoveOwner()
{
  IRef* owner = mEffect;
  if (owner) {
    ((void(__thiscall*)(IRef*, int))VT(owner, 0xc))(owner, 1);
    owner = mEffect;
    if (owner) {
      mEffect = 0;
      ((void(__thiscall*)(IRef*))VT(owner, 4))(owner);
    }
  }
  IRef* noun = mHitSphere;
  if (noun) {
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)noun);
    noun = mHitSphere;
    if (noun) {
      mHitSphere = 0;
      ((void(__thiscall*)(IRef*))VT(noun, 4))(noun);
    }
  }
}

struct IHolder_bd6230 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14();
  virtual EA::IO::IStream* GetStream();   // +0x18
};
struct ISer_bd6230 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual IHolder_bd6230* GetHolder();   // +0x20
};
static __forceinline void WriteU32_bd6230(EA::IO::IStream* s, uint v) { EA::IO::WriteUint32(s, &v, 1, 0); }
// @ 0x00bd6230
void SP::cCelestialBody_s00bd_5ea0::WriteTagged(void* stream)
{
  WriteU32_bd6230(((ISer_bd6230*)stream)->GetHolder()->GetStream(), 0x38cfb68);
  SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gVarTable_B, 0x1a80d26);
  serializer.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x00bd6530
void __fastcall cCelestialBody_Dtor(cCelestialBody_s00bd_5ea0* self)
{
  *(void* volatile*)self = VT_cCelestialBody0;
  *(void* volatile*)((char*)self + 4) = VT_cCelestialBody1;
  IRef* hs = *(IRef* volatile*)&self->mHitSphere;
  if (hs) {
    ((void(__thiscall*)(IRef*))VT(hs, 4))(hs);
  }
  if (self->mEffect) {
    ((void(__thiscall*)(IRef*))VT(self->mEffect, 4))(self->mEffect);
  }
  char* nameBegin = (char*)self->mNameBegin;
  int diff = (int)((char*)self->mNameCap - nameBegin);
  if (((diff & ~1) > 2) && nameBegin)
    operator delete[](nameBegin);
  ((SP::cGameData_s00b1_81d0*)self)->DtorBody();
}

// @ 0x00bd6870
void __fastcall FUN_00bd6870(IDirty* self)
{
  if (self->mb20 == false) {
    self->mb20 = true;
    self->Notify();
  }
}

// @ 0x00bd6890
void __fastcall FUN_00bd6890(IDirty* self)
{
  self->mb20 = false;
  self->NotifyOff();
}

// @ 0x00bd68a0
void FUN_00bd68a0()
{
  SP::NounManager()->RemoveAllClassNouns((EA::COM::ClassId)0x2a37e35);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bd6c10 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01467fc0[];
extern "C" unsigned char g_01467fe0[];
extern "C" unsigned char g_014680a4[];
extern "C" unsigned char g_014680b8[];
struct C_00ac0520_s00bd6c10 { void FUN_00ac0520(); };
struct C_00b184c0_s00bd6c10 { void FUN_00b184c0(); };
struct C_00c8a420_s00bd6c10 { void FUN_00c8a420(); };
// @ 0x00bd6c10
void __fastcall cCheatObject_Dtor(cCheatObject* self)
{
    int t1003 = (int)self;
    int t1005 = t1003 + 52;
    int t1006 = t1003 + 264;
    _ReadWriteBarrier();
    *(int*)t1003 = (int)g_014680b8;
    *(int*)((char*)t1003 + 4) = (int)g_014680a4;
    *(int*)t1005 = (int)g_01467fe0;
    *(int*)t1006 = (int)g_01467fc0;
    int t1007 = *(int*)((char*)t1003 + 288);
    if (t1007 != 0) {
        ((il2c_vc0_s00bd6c10*)t1007)->s1();
    }
    ((C_00ac0520_s00bd6c10*)t1006)->FUN_00ac0520();
    FUN_00c8a420((void*)(((C_00c8a420_s00bd6c10*)t1005)));
    ((SP::cGameData_s00b1_81d0*)((C_00b184c0_s00bd6c10*)t1003))->DtorBody();
}

// ---- migrated from match/slices/s00bd91e0/s00bd91e0.cpp ----
struct cCivilization_s00bda080 {
    unsigned char CanUseSuperweapon(bool);                    // 0x00bf8a00
};
struct cCity_s00bda080 {
    char mPad000[0x590];
    cCivilization_s00bda080* mpCivilization;                  // +0x590
    bool CanUseSuperweapon(bool);                             // 0x00bda080
};

// ---- migrated from match/slices/s00bda190/s00bda190.cpp ----
struct cGameData_s00bda190 {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    virtual void v08();
    virtual void* Cast(unsigned);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetDefinitionID();                            // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();                             // +0x4c
};
struct cCombatant_s00bda190 {
    virtual void v00();
    int GetObjectCount();                                     // 0x008e7f80
};
struct cWorldObjectBase_s00bda190 : cGameData_s00bda190 {
    char mPad004[0x11c];                                      // -> 0x120
};
struct cWorldObject_s00bda190 : cWorldObjectBase_s00bda190, cCombatant_s00bda190 {};
struct cCity_s00bda190 {
    char mPad000[0x340];
    void* mBuildings[3];                                      // +0x340: begin/end/capacity
    int CountBuildings(int, int);                             // 0x00bda190
};

// ---- migration support for 0x00bda200 / 0x00bda2f0 ----
struct Vector3_s00bda200 { float x, y, z; };
struct cTerrainSphere_s00bda200 { char mPad000[0x25c]; float mRadius; };
struct cPlanetObjectVtbl_s00bda200 {
    void* mpSlots00[0xb];
    Vector3_s00bda200* (*pGetPosition)(void* pThis);          // +0x2c
    void* mpSlots30[0xa];
    bool  (*pIsOccupied)(void* pThis);                        // +0x58
    void* mpSlots5C[4];
    void* (*pGetTerrainSphere)(void* pThis);                  // +0x6c
};
struct cPlanetObject_s00bda200 { cPlanetObjectVtbl_s00bda200* mpVtbl; };
struct cPlanetModel_s00bda200 {
    cPlanetObject_s00bda200* FindObjectAt(const Vector3_s00bda200* pPosition);  // 0x00b894a0
};
cPlanetModel_s00bda200* __cdecl PlanetModel_s00bda200();      // 0x00b3d350

// ---- migration support for 0x00bda3b0 ----
struct Variant_s00bda3b0 {
    unsigned mData[4]; unsigned short mFlags; unsigned short mType;
    unsigned short m14; unsigned short m16;
};
struct cPropertyList_s00bda3b0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetPropertyAsVariant(unsigned, Variant_s00bda3b0*);   // +0x24
};
struct cIPropertyManager_s00bda3b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyListRaw(unsigned, unsigned, cPropertyList_s00bda3b0**);  // +0x2c
};
cIPropertyManager_s00bda3b0* __cdecl PropertyManager_s00bda3b0();     // 0x0067de30
struct cPropertyListRef_s00bda3b0 {
    cPropertyList_s00bda3b0* mp;
    cPropertyListRef_s00bda3b0() : mp(0) {}
    void Reset() {
        cPropertyList_s00bda3b0* p = mp;
        if (p) { mp = 0; p->Release(); }
    }
    ~cPropertyListRef_s00bda3b0() { Reset(); }
};

extern "C" char g_156e448[];                                  // 0x0156e448
struct cBinaryWriter_s00bda190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetRaw();                                   // +0x18
};
struct cObjectStream_s00bda190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Close();                                     // +0x1c
    virtual cBinaryWriter_s00bda190* GetWriter();             // +0x20
    virtual void v24(); virtual void v28();
    virtual void WriteInt(unsigned);                          // +0x2c
    virtual void v30();
    virtual void WriteBytes(const void*, unsigned);           // +0x34
    void SerializeText(void*, unsigned, const wchar_t*);      // 0x00695b40
};
struct cPtrVec_s00bda190 { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct cAutoRef12_s00bda470 { void* mpFirst; void* mpSecond; unsigned mField08; };

// ---- migration support for 0x00bda500 ----
struct tCultureTargetInfo_s00bda500 { char mData[0x80]; };
const unsigned kSerializerGroup_s00bda500 = (int)g_156e448;
const unsigned kCultureTargetInfoNote_s00bda500 = 0x01a80d26;

struct il2c_vc0_s00bda500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bda500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00bda500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0156e448[];
// @ 0x00bda500
void SerializeCultureTargetInfo(cObjectStream_s00bda190* pStream, const cPtrVec_s00bda190* pInfos)
{
    int t1017, t1020;
    int t1010 = (*(int*)((char*)pInfos + 4) - *(int*)(char*)pInfos) >> 7;
    {
        il2c_vc1_s00bda500* __restrict rq1 = (il2c_vc1_s00bda500*)((int)((il2c_vc0_s00bda500*)pStream)->s8());
        int v_l2584 = t1010;
        t1017 = (int)rq1->s6();
        t1020 = (int)&v_l2584;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)t1020, 1, 0);
    int t1024 = *(int*)(char*)pInfos;
    int t1025 = *(int*)((char*)pInfos + 4);
    if (t1024 != t1025) {
        do {
            int v_l2580[645];
            ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)t1024, (SP::cDataSerializerGeneric *)g_0156e448, 27790630);
            ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)pStream);
            t1024 = t1024 - (-128);
        } while (t1024 != t1025);
    }
    ((il2c_vc2_s00bda500*)pStream)->s7();
}

const unsigned kSerializerGroup_s00bda590 = (int)g_156e448;
const unsigned kCultureTargetInfoNote_s00bda590 = 0x01a80d26;
const wchar_t kCultureTargetInfoName_s00bda590[] = L"tCultureTargetInfo";
struct tCultureTargetInfo_s00bda590 { char mData[0x80]; };

// @ 0x00bda590
bool WriteTextCultureTargetInfo_s00bda590(cObjectStream_s00bda190* pStream, const cPtrVec_s00bda190* pInfos)
{
    tCultureTargetInfo_s00bda590* pIter = (tCultureTargetInfo_s00bda590*)pInfos->mpBegin;
    tCultureTargetInfo_s00bda590* pEnd = (tCultureTargetInfo_s00bda590*)pInfos->mpEnd;
    for (; pIter != pEnd; pIter += 1) {
        if (pIter)
            pStream->SerializeText(pIter, kSerializerGroup_s00bda590, kCultureTargetInfoName_s00bda590);
    }
    return true;
}

// ---- migrated from match/slices/s00bdb3b0/s00bdb3b0.cpp ----
struct TimerStub_s00bdbe50 {
    unsigned long long FUN_00bc3190();                        // 0x00bc3190
};
struct CStub_s00bdbe50 {
    char mPad000[0x764];
    void* m764;                                               // +0x764
    char mPad768[0x28];
    TimerStub_s00bdbe50 m790;                                 // +0x790
    void FUN_00bd9dd0();                                      // 0x00bd9dd0
    void FUN_00bdbe50();                                      // 0x00bdbe50
};

// ---- migrated from match/slices/s00bdc350/s00bdc350.cpp ----
// ---- migration support for 0x00bdc4a0 ----
#include "EA/AutoRefCount.h"
struct XformMsg {
    unsigned short mFlags; short mCount;
    Vector3 mPosition; float mScale; rw::math::fpu::Matrix33Template<float, 0> mRotation;
    XformMsg();                                     // 0x00434040
    void SetPos(const Vector3& v) { mPosition = v; mFlags |= 4; ++mCount; }
    void SetRot(const rw::math::fpu::Matrix33Template<float, 0>& m) { mRotation = m; mFlags |= 2; ++mCount; }
};
struct IEffect_s00bdc350 {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    virtual void Start(int);                                  // +0x08
    virtual void Stop(int);                                   // +0x0c
    virtual void v10(); virtual void v14();
    virtual void SetTransform(XformMsg*);           // +0x18
};
struct EffectsMgr_s00bdc350 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(unsigned, int, IEffect_s00bdc350**); // +0x2c
};
struct SelfB_s00bdc350 {
    char pad00[0x320];
    SP::cBuildingCityHall* m320;                                               // +0x320
    char pad324[0x58c - 0x324];
    unsigned char m58c;                                       // +0x58c
    char pad58d[0x7d4 - 0x58d];
    EA::AutoRefCount<IEffect_s00bdc350> m7d4;                 // +0x7d4
    bool FUN_00bdc4a0(char);                                  // 0x00bdc4a0
};

// @ 0x00bdc4a0
bool SelfB_s00bdc350::FUN_00bdc4a0(char enable)
{
    const bool had = m7d4 != 0;
    if (enable) {
        if (!had) {
            EffectsMgr_s00bdc350* const manager = (EffectsMgr_s00bdc350*)SP::EffectsManager();
            if (manager->CreateEffect(0xc66a87f2, 0, m7d4.AsPPTypeParam())) {
                SP::cBuildingCityHall* spatial = m320;
                cSPVector3 pos(spatial->GetPosition());
                SP::cBuildingCityHall* __restrict const part = spatial;
                const float height = part->GetLocalExtents().mMax.z;
                cSPVector3 up;
                const Vector3& normal = *SP::normalized_safe(&up, &pos);
                const float x = normal.x, y = normal.y, z = normal.z;
                const float px = x * height + pos.x, py = y * height + pos.y, pz = z * height + pos.z;
                _ReadWriteBarrier();
                pos.x = px; pos.y = py; pos.z = pz;
                XformMsg msg;
                msg.SetPos(pos);
                rw::math::fpu::Matrix33Template<float, 0> rotation;
                msg.SetRot(SP::QuaternionToMatrix(rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)spatial->GetOrientation()));
                m7d4->SetTransform(&msg);
                m7d4->Start(0);
            }
        }
    } else if (m7d4) {
        m7d4->Stop(1);
        m7d4.Reset();
    }
    return had;
}

struct Entry6f0 { void* mpFirst; void* mpSecond; int mPad; };
struct Range6f0 { Entry6f0* mpBegin; Entry6f0* mpEnd; };
typedef void (__thiscall *Void1_s00bdc6f0)(void*, void*);

// @ 0x00bdc6f0
bool __cdecl FUN_00bdc6f0(void* context, Range6f0* range)
{
    Entry6f0* it = range->mpBegin;
    Entry6f0* end = range->mpEnd;
    if (it != end) {
        do {
            if (it != 0) {
                void* first = it->mpFirst;
                if (first != 0)
                    ((Void1_s00bdc6f0)(*(void***)first)[0x1c / 4])(first, context);
                void* second = it->mpSecond;
                if (second != 0)
                    ((Void1_s00bdc6f0)(*(void***)second)[0x1c / 4])(second, context);
            }
            it = (Entry6f0*)((char*)it + 0xc);
        } while (it != end);
    }
    return true;
}

// ---- migrated from match/slices/s00bdc800/s00bdc800.cpp ----
extern "C" long __stdcall _InterlockedExchange(volatile long*, long);
struct cMessageServer_s00bdc800 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(unsigned, void*, int);                  // +0x14
};
struct cMsg_s00bdc800 {
    struct VT {
        void* v0;
        void(__thiscall* AddRef)(cMsg_s00bdc800*);
        void(__thiscall* Release)(cMsg_s00bdc800*);
    };
    VT* vt;                                                   // +0x00
    volatile long mRefs;                                      // +0x04
    int mPayload;                                             // +0x08
    char pad[0x30 - 0x0c];
    unsigned mId;                                             // +0x30
    char pad2[4];
    int f38;                                                  // +0x38
    char pad3[4];
};

// ---- migration support for 0x00bdd120 ----
struct Vector4_s00bdd120 { float x, y, z, w; };
struct MessageBasicRC5_s00bdd120 {
    void* mpVtbl;                                             // +0x00
    volatile int mRefCount;                                   // +0x04
    void* mData0;                                             // +0x08
    char pad0c[4];
    unsigned mData1;                                          // +0x10
    char pad14[0x30 - 0x14];
    unsigned mId;                                             // +0x30
    char pad34[4];
    int mRCFlags;                                             // +0x38
    char pad3c[4];
    void Destruct();                                          // 0x00421cf0
};
struct NounObj_s00bdd120 { int FUN_00bf01e0(); };            // 0x00bf01e0
struct NounMgr_s00bdd120 {
    void* FUN_00b25f40(int);                                  // 0x00b25f40
    int GetPlayerEmpireOrMinus1();                            // 0x00b1f9d0
};
NounMgr_s00bdd120* __cdecl NounManager_s00bdd120();           // 0x00b3d300
struct SelfB_s00bdd120;
struct CivStrategy_s00bdd120 {
    void PostFeedback(SelfB_s00bdd120*, unsigned, unsigned, void*, Vector4_s00bdd120*, int, int); // 0x00cf9040
};
CivStrategy_s00bdd120* __cdecl CivModeStrategyGet_s00bdd120(); // 0x00cf74c0
struct Civ590_s00bdd120 { Vector3_s00bda200 mC4; };
struct SelfB_s00bdd120 {
    char pad00[0x120];
    void* m120Vtbl;                                           // +0x120
    char pad124[0x220 - 0x124];
    float m220;                                               // +0x220
    char pad224[0x58c - 0x224];
    unsigned char m58c;                                       // +0x58c
    char pad58d[0x590 - 0x58d];
    Civ590_s00bdd120* m590;                                   // +0x590
    char pad594[0x758 - 0x594];
    float m758;                                               // +0x758
    int m75c;                                                 // +0x75c
    char pad760[0x764 - 0x760];
    void* m764;                                               // +0x764
    void FUN_00bdd120(float, int);                            // 0x00bdd120
};

// globals this file uses, with the values the game starts with
float gAimTurnStep = 0.7853982f;  // 0x0156d708
float gAimTurnMax = 1.5707964f;  // 0x0156d70c
float gVec3Zero[3];  // 0x0168b66c
float gScenarioRotation[9];  // 0x0168bc38
u32 gBehaviorId = 0;  // 0x0169ebbc

// Globals this file owns
unsigned int gSingleton[3];   // 0x0168b64c
unsigned int gSingletonFlag;   // 0x0168b660
extern "C" char g_156e448[60] = {0};   // 0x0156e448
