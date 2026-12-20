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
extern "C" char g_1468134[];
extern "C" char g_1468150[];
extern "C" char g_1468168[];
extern "C" char g_1468184[];
extern "C" char g_146819c[];
extern "C" char g_14681b8[];
extern "C" char g_14681d8[];
extern "C" char g_14681f0[];
extern "C" char g_1468208[];
extern "C" char g_1468220[];
extern "C" char g_146823c[];
extern "C" char g_1468258[];
extern "C" char g_1468274[];
extern "C" char g_1468294[];
extern "C" char g_146837c[];
extern "C" char g_1468380[];
extern "C" char g_14683d0[];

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
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct PairVec;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void DtorBody();  // 0x00b184c0
}; }
struct CityFlatten {  // defined in SPGonzago/SPCity.cpp
    void Flatten5a4(PairVec*);  // 0x00bdf750
};
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
using SP::cGonzagoTimer;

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
extern "C" void __fastcall ctor_cGonzagoTimer(void* p);      // 0x00b63890
extern "C" void __fastcall dtor_cBuilding(void* p);          // 0x00bd0dd0
extern "C" void _ReadWriteBarrier(void);
extern "C" double  _CIacos(double fValue);
extern "C" char    Fn_0059ab10(float fValue);                             // 0x0059ab10
extern "C" char    Fn_00bfc600(void* pThis, void* pEdx);                  // 0x00bfc600
extern float gAimTurnStep;   // 0x0156d708
extern float gAimTurnMax;    // 0x0156d70c
static const float gEffectSize = 6.0f;    // 0x0147b9f0
extern char  gAppTag[];      // 0x01654c05
extern char cTurretVtableVtbl8[];   // 0x013ec458 (interim vptr at +0x08)
extern char cTurretVtable000[];     // 0x01466c50
extern char cTurretVtable008[];     // 0x01475114 (final vptr at +0x08)
extern "C" void __fastcall SetGameDataOwner2(void* pThis, void* pEdx, void* pArg); // 0x00b18550
extern "C" int  __fastcall GetWeaponryLevel(void* pThis, void* pEdx);               // 0x00c317a0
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
extern "C" void __fastcall ctor_cGonzagoTimer(void* p);      // 0x00b63890
extern "C" void __fastcall dtor_cBuilding(void* p);          // 0x00bd0dd0
void  DestroyRange(void* pFirst, void* pLast);               // 0x00bd17e0
void  __fastcall Fn_00bd0000(void* pThis, void* pEdx);                 // 0x00bd0000
void  Fn_00c3f2d0(void* pThis);                                        // 0x00c3f2d0
void  __fastcall Fn_00c421b0(void* pThis, void* pEdx, void* pArg);     // 0x00c421b0
void* __fastcall Fn_00bebe10(void* pThis, void* pEdx);                 // 0x00bebe10
void  __fastcall Fn_00bd15a0(void* pThis, void* pEdx, int n);          // 0x00bd15a0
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
struct cCoordArray {
    u32  mInline[6];     // +0x00 .. +0x17
    u32* mpCurrent;      // +0x18
    u32* mpUnused1c;     // +0x1c
    u32* mpCapacity;     // +0x20
    u32* mpUnused24;     // +0x24
    u32* mpUnused28;     // +0x28
    void Init(u32 nCapacity);   // 0x004ab350
    void Grow(u32* pValue);     // 0x00502dd0
    void push_back(u32& value) {
        u32* pCur = mpCurrent;
        u32* pNew = pCur + 1;
        if (pNew != mpCapacity) {
            mpCurrent = pNew;
            if (pCur != 0)
                *pCur = value;
        } else {
            Grow(&value);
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
    cCoordArray mCoords;     // +0x1f8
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
extern "C" char    Fn_00bfc600(void* pThis, void* pEdx);                  // 0x00bfc600
extern float gAimTurnStep;   // 0x0156d708
extern float gAimTurnMax;    // 0x0156d70c
extern u32   gBehaviorId;    // 0x0169ebbc
// 0x0147b9f0
extern char  gAppTag[];      // 0x01654c05
struct cPosObject;
struct cRefObject;
struct cPosVtbl {
    char    mSlots00[0x2c];
    cVec3f* (__fastcall* GetPosition)(void* pSelf, void* pEdx);           // +0x2c
};
struct cPosObject { cPosVtbl* mpVtbl; };                                  // +0x00
struct cRefVtbl {
    char        mSlots00[0x08];
    cPosObject* (__fastcall* GetRef)(void* pSelf, void* pEdx);            // +0x08
};
struct cRefObject { cRefVtbl* mpVtbl; };                                  // +0x00
struct cWeaponVtbl {
    char    mSlots00[0x58];
    cVec3f* (__fastcall* GetMuzzle)(void* pSelf, void* pEdx, cVec3f* pOut); // +0x58
};
struct cWeaponObject { cWeaponVtbl* mpVtbl; };                            // +0x00
struct cTargetVtbl {
    char  mSlots00[0xb8];
    void* (__fastcall* GetByTag)(void* pSelf, void* pEdx, u32 nTag);      // +0xb8
};
struct cCombatantObjVtbl {
    char         mSlots00[0x54];
    cRefObject*  (__fastcall* GetRefObject)(void* pSelf, void* pEdx);     // +0x54
};
struct cCombatantSub { cCombatantObjVtbl* mpVtbl; };                      // +0x00
struct cAimSpatialVtbl {
    char      mSlots00[0x2c];
    cVec3f*   (__fastcall* GetPosition)(void* pSelf, void* pEdx);         // +0x2c
    cQuat4f*  (__fastcall* GetOrientation)(void* pSelf, void* pEdx);      // +0x30
    char      mSlots34[0x3c - 0x34];
    void      (__fastcall* SetOrientation)(void* pSelf, void* pEdx, cQuat4f* pQ); // +0x3c
    char      mSlots40[0x5c - 0x40];
    void      (__fastcall* GetForward)(void* pSelf, void* pEdx, cVec3f* pOut);    // +0x5c
};
struct cAimSpatialSub { cAimSpatialVtbl* mpVtbl; };                       // +0x00
struct cAimWorld {
    cTargetVtbl*    mpVtbl;          // +0x000
    char            mData04[0x34 - 0x04];
    cAimSpatialSub  mSpatial;        // +0x034
    char            mData38[0x588 - 0x38];
    cCombatantSub   mCombatant;      // +0x588
    char            mData58c[0x684 - 0x58c];
    int             mF684;           // +0x684
    cWeaponObject*  mpWeapon;        // +0x688
    char            mData68c[0x6a4 - 0x68c];
    cRefObject*     mpF6a4;          // +0x6a4
};
struct cAimUpdateArgs {
    cVec3f       mPos;        // +0x00 (output)
    char         mData0c[0x10 - 0x0c];
    float        mScale;      // +0x10
    cAimWorld*   mpTarget;    // +0x14
};
struct cAimController {
    char   mData00[0x10];
    int    mMode;       // +0x10
    int    mCounter;    // +0x14
    cVec3f mFacing;     // +0x18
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
extern "C" void __fastcall SetGameDataOwner2(void* pThis, void* pEdx, void* pArg); // 0x00b18550
extern "C" void* __fastcall GetEmpireByID(void* pThis, void* pEdx, u32 nId);        // 0x00ba9370
extern "C" int  __fastcall GetWeaponryLevel(void* pThis, void* pEdx);               // 0x00c317a0
extern "C" void* __fastcall CreateNoun(void* pThis, void* pEdx, u32 nId);           // 0x00b20c60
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
extern "C" void* __fastcall GetEmpireByID(void* pThis, void* pEdx, u32 nId);        // 0x00ba9370
extern "C" void* __fastcall CreateNoun(void* pThis, void* pEdx, u32 nId);           // 0x00b20c60

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  gVarTable_B[];        // 0x0156df10
#pragma warning(disable: 4100)
typedef unsigned int   uint;
typedef unsigned short ushort;
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
struct cVarListSerializer_s00bd_5ea0 {
  uint32_t mData[645];                                   // size 0xa14
  void ctor(void* owner, const void* table, uint id);    // 0x00692f90
  int  Write(void* s);                                   // 0x00692900
  int  Read(void* s);                                    // 0x00693e10
  int  GetFields(void* out);                             // 0x00695960
};
void  __fastcall FUN_00ac0520(void* p);                      // 0x00ac0520
extern "C" void  __fastcall FUN_00c8a420(void* p) throw(...);                      // 0x00c8a420
void  __fastcall FUN_00b184c0(void* p);                      // 0x00b184c0
void  __cdecl FUN_00f924e0_hack(float v);                    // 0x00f924e0
void  __cdecl FUN_00c0b9d0_hack(float v);                    // 0x00c0b9d0
struct IOStream {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
};
bool __cdecl EA_IO_WriteUint32(IOStream* s, const void* p, int n, int z);  // 0x0093aa70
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
extern "C" void __fastcall dtor_cGonzagoTimer(void* p);   // 0x00b638b0
extern "C" void __fastcall dtor_cCombatant(void* p);      // 0x00bfcd00
void __fastcall Func_004aa120(void* p);                   // 0x004aa120 (deque<T>::~deque)
void __cdecl EA_IO_ReadInt32(void* pStream, void* pOut, int nCount, int a4);  // 0x0093a780
static void FreeArray_bd0dd0(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}

// @ 0x00bd0dd0
// Simulator::cBuilding::~cBuilding (blanket destructor body).
void cBuilding::Dtor()
{
    cBuilding* self = this;
    self->mpVtbl0 = (void*)&cBuilding_vtable0;
    self->mpVtbl1 = (void*)&cBuilding_vtable1;
    self->mpVtblSpatial = (void*)&cBuilding_vtable2;
    self->mpVtblInteraction = (void*)&cBuilding_vtable3;
    self->mpVtblCombatant = (void*)&cBuilding_vtable4;
    self->mpVtblPlaceable = (void*)&cBuilding_vtable5;

    dtor_cGonzagoTimer(&self->mTimer3);

    FreeArray_bd0dd0((void*)self->mF308);
    FreeArray_bd0dd0((void*)self->mF2f4);
    FreeArray_bd0dd0((void*)self->mF2dc);
    FreeArray_bd0dd0((void*)self->mF2c8);
    FreeArray_bd0dd0((void*)self->mF2b4);
    FreeArray_bd0dd0((void*)self->mF2a0);

    {
        wchar_t* pBegin = self->mName.mpBegin;
        int nBytes = (int)((char*)self->mName.mpCapacity - (char*)pBegin);
        if ((nBytes & ~1) > 2 && pBegin != 0)
            operator delete[](pBegin);
    }

    dtor_cGonzagoTimer(&self->mTimer2);
    dtor_cGonzagoTimer(&self->mTimer1);
    Func_004aa120(&self->mCoords);

    if (self->mF1f0 != 0) {
        void* p = (void*)self->mF1f0;
        (*(void (__thiscall**)(void*))(*(void***)p)[1])(p);
    }
    if (self->mF1ec != 0) {
        void* p = (void*)self->mF1ec;
        (*(void (__thiscall**)(void*))(*(void***)p)[1])(p);
    }

    self->mpVtblPlaceable = (void*)&cPlaceableStructure_baseVtable;
    dtor_cCombatant(&self->mpVtblCombatant);
    FUN_00ac0520(&self->mpVtblInteraction);
    FUN_00c8a420(&self->mpVtblSpatial);
    FUN_00b184c0(self);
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
    dtor_cBuilding(this);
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
    virtual void* GetStream(); // +0x18
};
struct SaveReaderView_s00bd16d0 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual void Slot6();
    virtual void Finish(); // +0x1c
    virtual ByteReaderView_s00bd16d0* GetReader(); // +0x20
};
typedef unsigned int cStarRecordPtr_s00bd16d0;
struct Deque64_s00bd16d0 {
    void Clear(); // 0x00996460
    void PushBack(cStarRecordPtr_s00bd16d0* value); // 0x00502dd0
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
void __cdecl ReadStarRecordDeque(SaveReaderView_s00bd16d0* reader, Deque64_s00bd16d0& deque)
{
    Deque64_s00bd16d0* target = &deque;
    target->Clear();
    SaveReaderView_s00bd16d0* owner = reader;
    unsigned count = 0;
    void* stream = owner->GetReader()->GetStream();
    EA_IO_ReadInt32(stream, &count, 1, 0);
    for (unsigned i = 0; i < count; ++i) {
        cStarRecordPtr_s00bd16d0 value;
        void* stream = owner->GetReader()->GetStream();
        EA_IO_ReadInt32(stream, &value, 1, 0);
        cStarRecordPtr_s00bd16d0* current = target->mEndCurrent;
        cStarRecordPtr_s00bd16d0* next = current + 1;
        if (next != target->mEndNodeEnd) {
            target->mEndCurrent = next;
            if (current != 0)
                *current = value;
        } else {
            target->PushBack(&value);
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
    ctor_cGonzagoTimer(pTimer);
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
    dtor_cBuilding(this);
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
    dtor_cBuilding(this);
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00bd1cd0
void cAimController::Update(cAimUpdateArgs* pArgs)
{
    pArgs->mPos.x = gVec3Zero[0];
    pArgs->mPos.y = gVec3Zero[1];
    pArgs->mPos.z = gVec3Zero[2];

    cAimWorld* pWorld = pArgs->mpTarget;
    if (pWorld == 0)
        return;

    cAimWorld* pObj = (cAimWorld*)pWorld->mpVtbl->GetByTag(pWorld, 0, 0x436f315u);
    if (pObj == 0)
        return;
    if (pObj->mF684 > 0)
        return;
    if (Fn_00bfc600(&pObj->mCombatant, 0) != 0)
        return;
    if (((SP::cCombatant*)&pObj->mCombatant)->GetDamageState() == 2)
        return;

    cVec3f vForward;
    pObj->mSpatial.mpVtbl->GetForward(&pObj->mSpatial, 0, &vForward);
    cVec3f vPos = *pObj->mSpatial.mpVtbl->GetPosition(&pObj->mSpatial, 0);

    cPosObject* pTargetPos = 0;
    cRefObject* pRef = pObj->mCombatant.mpVtbl->GetRefObject(&pObj->mCombatant, 0);
    if (pRef != 0)
        pTargetPos = pRef->mpVtbl->GetRef(pRef, 0);

    cPosObject* pOtherPos = 0;
    if (pObj->mpF6a4 != 0)
        pOtherPos = pObj->mpF6a4->mpVtbl->GetRef(pObj->mpF6a4, 0);

    if (pTargetPos != 0 || pOtherPos != 0)
    {
        cPosObject* pChosen = (pTargetPos != 0) ? pTargetPos : pOtherPos;
        cVec3f vTarget = *pChosen->mpVtbl->GetPosition(pChosen, 0);
        cVec3f vDelta;
        vDelta.x = vTarget.x - vPos.x;
        vDelta.y = vTarget.y - vPos.y;
        vDelta.z = vTarget.z - vPos.z;
        cVec3f* pNorm = SP::normalized_safe(&mFacing, &vDelta);
        mFacing = *pNorm;
        mMode = 1;
    }
    else
    {
        float fDot = mFacing.x * vForward.x +
                     mFacing.y * vForward.y +
                     mFacing.z * vForward.z;
        if (mMode == 1 || fDot > 0.96f)
        {
            ++mCounter;
            mMode = 0;

            cVec3f vPositionDir;
            SP::normalized_safe(&vPositionDir, &vPos);

            cVec3f vMuzzleOut;
            cVec3f* pMuzzle = pObj->mpWeapon->mpVtbl->GetMuzzle(pObj->mpWeapon, 0, &vMuzzleOut);
            cVec3f vToMuzzle;
            vToMuzzle.x = vPos.x - pMuzzle->x;
            vToMuzzle.y = vPos.y - pMuzzle->y;
            vToMuzzle.z = vPos.z - pMuzzle->z;

            cVec3f vToMuzzleDir;
            cVec3f* pToMuzzle = SP::normalized_safe(&vToMuzzleDir, &vToMuzzle);

            float fAlong = vPositionDir.x * pToMuzzle->x +
                           vPositionDir.y * pToMuzzle->y +
                           vPositionDir.z * pToMuzzle->z;
            cVec3f vTangent;
            vTangent.x = pToMuzzle->x - vPositionDir.x * fAlong;
            vTangent.y = pToMuzzle->y - vPositionDir.y * fAlong;
            vTangent.z = pToMuzzle->z - vPositionDir.z * fAlong;
            cVec3f vTangentDir = *SP::normalized_safe(&vTangent, &vTangent);

            float fRoll = 0.0f;
            if ((mCounter & 1) == 0)
                fRoll = ((mCounter & 3) == 0) ? gAimTurnStep : -gAimTurnStep;

            cMat33f matRot;
            RotationMatrix(&matRot, &vPositionDir, fRoll);

            cVec3f vRotated;
            vRotated.x = matRot.m[3] * vTangentDir.y + matRot.m[6] * vTangentDir.z + matRot.m[0] * vTangentDir.x;
            vRotated.y = matRot.m[4] * vTangentDir.y + matRot.m[7] * vTangentDir.z + matRot.m[1] * vTangentDir.x;
            vRotated.z = matRot.m[5] * vTangentDir.y + matRot.m[8] * vTangentDir.z + matRot.m[2] * vTangentDir.x;

            if ((mCounter % 5) == 0)
            {
                cVec3f vOffset;
                if ((mCounter & 1) == 0)
                {
                    vOffset.x = vRotated.x - vPositionDir.x * 0.6666667f;
                    vOffset.y = vRotated.y - vPositionDir.y * 0.6666667f;
                    vOffset.z = vRotated.z - vPositionDir.z * 0.6666667f;
                }
                else
                {
                    vOffset.x = vPositionDir.x * 0.6666667f + vRotated.x;
                    vOffset.y = vPositionDir.y * 0.6666667f + vRotated.y;
                    vOffset.z = vPositionDir.z * 0.6666667f + vRotated.z;
                }
                vRotated = *SP::normalized_safe(&vOffset, &vOffset);
            }

            mFacing = vRotated;
        }
    }

    {
        cVec3f vUp;
        SP::normalized_safe(&vUp, &vPos);
        cQuat4f qFacing;
        QuaternionFromFacingAndUp(&qFacing, &mFacing, &vUp);

        cQuat4f qOrient = *pObj->mSpatial.mpVtbl->GetOrientation(&pObj->mSpatial, 0);

        float fCos = mFacing.x * qOrient.x +
                     mFacing.y * qOrient.y +
                     mFacing.z * qOrient.z;
        if (fCos > 1.0f)
            fCos = 1.0f;
        if (fCos < 0.0f)
            fCos = 0.0f;

        float fAngle = (float)_CIacos(fCos);
        if (Fn_0059ab10(fAngle) != 0)
        {
            float fT = gAimTurnMax;
            if (mMode == 0)
                fT = gAimTurnStep * 0.666f;
            if (fAngle <= 0.0f)
            {
                fT = 1.0f;
            }
            else
            {
                fT = (pArgs->mScale * fT) / fAngle;
                if (fT >= 1.0f)
                    fT = 1.0f;
            }
            cQuat4f qBlended;
            SlerpWrap(&qBlended, &qOrient, &qFacing, fT);
            pObj->mSpatial.mpVtbl->SetOrientation(&pObj->mSpatial, 0, &qBlended);
        }
    }
}

// @ 0x00bd2310
void cSPCreatureCitizen::Init(cCitizenData* pArg)
{
    mF654.x = gVec3Zero[0];
    mF654.y = gVec3Zero[1];
    mF654.z = gVec3Zero[2];
    mbFlagDa = 0;
    mbFlagA5 = 1;

    SetGameDataOwner2(this, 0, pArg);

    {
        cCitizenData* pOld = mpF688;
        if (pArg != pOld)
        {
            if (pArg != 0)
                pArg->mpVtbl->AddRef(pArg, 0);
            mpF688 = pArg;
            if (pOld != 0)
                pOld->mpVtbl->Release(pOld, 0);
        }
    }

    {
        void* pOwnerRaw = pArg->mpVtbl->GetOwner(pArg, 0);
        void* pOwner = Fn_00bebe10(pOwnerRaw, 0);
        mpVtblSpatial->Fn94(&mpVtblSpatial, 0, pOwner);
    }

    Fn_00bd0000(this, 0);

    {
        cListNode* pNew = mpF690;
        cListNode* pOld = mpF68c;
        if (pNew != pOld)
        {
            if (pNew != 0)
                pNew->mpVtbl->Release(pNew, 0);
            mpF68c = pNew;
            if (pOld != 0)
                pOld->mpVtbl->Fn08(pOld, 0);
        }
    }

    SP::eGameMode pGameMode = SP::GetCurrentGameMode();
    int nLevel = 0;
    if (pGameMode == SP::kSpaceMode)
    {
        u32 nEmpireId = pArg->mpVtbl->GetEmpireId(pArg, 0);
        void* pStarManager = SP::StarManager();
        void* pEmpire = GetEmpireByID(pStarManager, 0, nEmpireId);
        if (pEmpire != 0)
            nLevel = GetWeaponryLevel(pEmpire, 0);
    }
    Fn_00bd15a0(this, 0, nLevel);

    cBehaviorMgr* pBehaviorMgr = (cBehaviorMgr*)SP::BehaviorManager();
    pBehaviorMgr->mpVtbl->Fn38(pBehaviorMgr, 0, &mBehaviorList);

    if (pGameMode == SP::kSpaceMode)
    {
        void* pEffectArg = (mpF688 != 0) ? (void*)&mpF688->mF1f4 : 0;
        mBehaviorList.mpVtbl->Fn0c(&mBehaviorList, 0, gBehaviorId, pEffectArg, 0);
    }

    mF224 = 5;

    {
        cTurretRotator* pRotator =
            (cTurretRotator*)operator new[](0x24, "Simulator/cTurretRotatorLocomotion", 0, 0, 0, 0);
        if (pRotator != 0)
        {
            pRotator->mpVtbl2 = (void*)&cTurretVtableVtbl8;
            pRotator->mpVtbl3 = 0;
            pRotator->mpVtbl0 = (void*)&cTurretVtable000;
            pRotator->mpVtbl2 = (void*)&cTurretVtable008;
            pRotator->mF10 = 1;
            pRotator->mF14 = 0;
            pRotator->mF18.x = gVec3Zero[0];
            pRotator->mF18.y = gVec3Zero[1];
            pRotator->mF18.z = gVec3Zero[2];
        }
        Fn_00c421b0(&mpVtblSpatial, 0, pRotator);
    }

    {
        void* pNounMgr = SP::NounManager();
        cCitizenData* pRef = 0;
        cNoun* pNoun = (cNoun*)CreateNoun(pNounMgr, 0, 0x2e72caeu);
        if (pNoun != 0)
            pRef = pNoun->mpVtbl->CreateRef(pNoun, 0, 0x2e71a5au);

        cCitizenData* pOld = mpF6a0;
        if (pRef != pOld)
        {
            if (pRef != 0)
                pRef->mpVtbl->AddRef(pRef, 0);
            mpF6a0 = pRef;
            if (pOld != 0)
                pOld->mpVtbl->Release(pOld, 0);
        }
    }

    if (mpF6a0 != 0)
    {
        Fn_00c3f2d0(this);
        int nEffect = mpVtblSpatial->Fn2c(&mpVtblSpatial, 0, gEffectSize);
        SetEffectId(mpF6a0, 0, nEffect);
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

// @ 0x00bd2560
void __fastcall Fn_00bd2560(void* pInner, void* pEdx, cStr8* pStr)
{
    struct PairStorage {
        cPairVec vec;
        unsigned allocator[2];
        unsigned heapBacked;
        cPair buffer[64];
    } storage;
    cPairVec& vec = storage.vec;
    cPair* buffer = storage.buffer;
    vec.mpBegin = buffer;
    vec.mpEnd = buffer;
    vec.mpCap = buffer + 64;
    storage.heapBacked = 0;

    PairOwnerView* outer = (PairOwnerView*)((char*)pInner - 0x34);
    outer->GetFlatten()->Flatten5a4((PairVec*)&vec);

    int nCount = (int)(vec.mpEnd - vec.mpBegin);
    for (int i = 0; i < nCount; ++i)
        pStr->append_sprintf("\n%d: %d", vec.mpBegin[i].x, vec.mpBegin[i].y);

    cPair* pBegin = vec.mpBegin;
    if (pBegin != 0 && ((int*)pBegin)[-1] != 0)
        operator delete[](pBegin);
}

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
  virtual IOStream* GetStream();   // +0x18
};
struct ISer_bd6230 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual IHolder_bd6230* GetHolder();   // +0x20
};
static __forceinline void WriteU32_bd6230(IOStream* s, uint v) { EA_IO_WriteUint32(s, &v, 1, 0); }
// @ 0x00bd6230
void SP::cCelestialBody_s00bd_5ea0::WriteTagged(void* stream)
{
  cVarListSerializer_s00bd_5ea0 s;
  WriteU32_bd6230(((ISer_bd6230*)stream)->GetHolder()->GetStream(), 0x38cfb68);
  s.ctor(this, gVarTable_B, 0x1a80d26);
  s.Write(stream);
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

// @ 0x00bd6a60
void* __fastcall FUN_00bd6a60(char* self)
{
  if (*(uint*)(self + 0x10) & 0x30)
    return *(void**)self;
  return (*(ushort*)(self + 0x12) != 0) ? (void*)self : 0;
}

// @ 0x00bd6c10
void __fastcall cCheatObject_Dtor(cCheatObject* self)
{
  void* sp = (char*)self + 0x34;
  void* it = (char*)self + 0x108;
  *(void**)self = VT_cCheatObject0;
  *(void**)((char*)self + 4) = VT_cCheatObject1;
  *(void**)sp = VT_cCheatObject2;
  *(void**)it = VT_cCheatObject3;
  IRef* p = *(IRef* volatile*)&self->mpDataObject;
  if (p) {
    ((void(__thiscall*)(IRef*))VT(p, 4))(p);
  }
  FUN_00ac0520(it);
  FUN_00c8a420(sp);
  FUN_00b184c0(self);
}

// @ 0x00bd6eb0
void __cdecl FUN_00bd6eb0(int* vec, int command, int amount)
{
  switch (amount) {
    case 0x1f41: amount = 1;    break;
    case 0x1f42: amount = 0x32; break;
    case 0x1f43: amount = 100;  break;
  }

  uint i;
  if (command == 0x1f4b) {
    for (i = 0; i < (uint)((vec[1] - *vec) >> 2); i++) {
      void* e = (void*)(*(int*)(*vec + i * 4));
      FUN_00c0b9d0_hack((float)amount);
      float cur = ((float(__thiscall*)(void*))VT((char*)e + 0x5a8, 0x58))((char*)e + 0x5a8);
      FUN_00f924e0_hack(cur * ((float)amount * 0.01f));
    }
  } else {
    for (i = 0; i < (uint)((vec[1] - *vec) >> 2); i++) {
      void* e = (void*)(*(int*)(*vec + i * 4));
      switch (command) {
        case 0x1f48: {
          float cur = ((float(__thiscall*)(void*))VT((char*)e + 0x5a8, 0x58))((char*)e + 0x5a8);
          FUN_00f924e0_hack(cur * ((float)amount * 0.01f));
          break;
        }
        default:
          FUN_00c0b9d0_hack((float)amount);
          break;
      }
    }
  }
}

// @ 0x00bd7010
void* __fastcall FUN_00bd7010(char* self)
{
  SP::cGonzagoSubsystem_s00bd_5ea0* base = (SP::cGonzagoSubsystem_s00bd_5ea0*)(self + 4);
  *(void**)self = VT_GB1;
  base->Construct();
  *(char volatile*)(self + 0x20) = 0;
  *(void* volatile*)self = (void*)g_14683d0;
  *(void* volatile*)(self + 4) = (void*)g_1468380;
  *(void* volatile*)(self + 8) = (void*)g_146837c;
  *(uint volatile*)(self + 0x24) = 0;
  *(uint volatile*)(self + 0x28) = 0;
  *(uint volatile*)(self + 0x2c) = 0;
  *(uint volatile*)(self + 0x30) = 0;
  *(uint volatile*)(self + 0x34) = 0;
  return self;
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

// @ 0x00bda080
bool cCity_s00bda080::CanUseSuperweapon(bool bValue)
{
    return mpCivilization->CanUseSuperweapon(bValue);
}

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

// @ 0x00bda190
int cCity_s00bda190::CountBuildings(int nDefinitionID, int nPoliticalID)
{
    cWorldObject_s00bda190** pEnd = (cWorldObject_s00bda190**)mBuildings[1];
    cWorldObject_s00bda190** pIter = (cWorldObject_s00bda190**)mBuildings[0];
    int nCount = 0;
    for (; pIter != pEnd; ++pIter) {
        if ((*pIter)->GetDefinitionID() == nDefinitionID) {
            cWorldObject_s00bda190* p = *pIter;
            __assume(p != 0);
            if (static_cast<cCombatant_s00bda190*>(p)->GetObjectCount() == 0
                && (nPoliticalID == -1 || (*pIter)->GetPoliticalID() == nPoliticalID))
                ++nCount;
        }
    }
    return nCount;
}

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

// @ 0x00bda200
Vector3_s00bda200* GetCulturalTargetPosition(Vector3_s00bda200* pOut, int nKind, const Vector3_s00bda200* pPosition)
{
    if (nKind == 7 || nKind == 4 || nKind == 11) {
        cPlanetObject_s00bda200* pObject = PlanetModel_s00bda200()->FindObjectAt(pPosition);
        if (pObject) {
            Vector3_s00bda200* pObjectPosition = pObject->mpVtbl->pGetPosition(pObject);
            float fDeltaX = pPosition->x - pObjectPosition->x;
            float fDeltaY = pPosition->y - pObjectPosition->y;
            float fDeltaZ = pPosition->z - pObjectPosition->z;
            cTerrainSphere_s00bda200* pSphere = (cTerrainSphere_s00bda200*)pObject->mpVtbl->pGetTerrainSphere(pObject);
            float fDistance = sqrtf((fDeltaY * fDeltaY + fDeltaZ * fDeltaZ) + fDeltaX * fDeltaX);
            if (fDistance < pSphere->mRadius && !pObject->mpVtbl->pIsOccupied(pObject)) {
                Vector3_s00bda200* pFinal = pObject->mpVtbl->pGetPosition(pObject);
                pOut->x = pFinal->x;
                pOut->y = pFinal->y;
                pOut->z = pFinal->z;
                return pOut;
            }
        }
    }
    pOut->x = pPosition->x;
    pOut->y = pPosition->y;
    pOut->z = pPosition->z;
    return pOut;
}

// @ 0x00bda2f0
bool IsOnCulturalTarget(int nKind, const Vector3_s00bda200* pPosition)
{
    if (nKind != 7 && nKind != 4 && nKind != 11)
        return true;
    cPlanetObject_s00bda200* pObject = PlanetModel_s00bda200()->FindObjectAt(pPosition);
    if (pObject) {
        Vector3_s00bda200* pObjectPosition = pObject->mpVtbl->pGetPosition(pObject);
        float fDeltaX = pPosition->x - pObjectPosition->x;
        float fDeltaY = pPosition->y - pObjectPosition->y;
        float fDeltaZ = pPosition->z - pObjectPosition->z;
        cTerrainSphere_s00bda200* pSphere = (cTerrainSphere_s00bda200*)pObject->mpVtbl->pGetTerrainSphere(pObject);
        float fDistance = sqrtf((fDeltaY * fDeltaY + fDeltaZ * fDeltaZ) + fDeltaX * fDeltaX);
        if (fDistance < pSphere->mRadius && !pObject->mpVtbl->pIsOccupied(pObject))
            return true;
    }
    return false;
}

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
extern unsigned g_kDefaultPropertyVariant_s00bda3b0;                 // 0x015d9c68
struct cPropertyListRef_s00bda3b0 {
    cPropertyList_s00bda3b0* mp;
    cPropertyListRef_s00bda3b0() : mp(0) {}
    void Reset() {
        cPropertyList_s00bda3b0* p = mp;
        if (p) { mp = 0; p->Release(); }
    }
    ~cPropertyListRef_s00bda3b0() { Reset(); }
};

// @ 0x00bda3b0
int GetPropertyInt(unsigned nInstanceID, unsigned nGroupID, unsigned nPropertyID, int nDefault)
{
    cPropertyListRef_s00bda3b0 list;
    cIPropertyManager_s00bda3b0* pManager = PropertyManager_s00bda3b0();
    list.Reset();
    if (!pManager->GetPropertyListRaw(nInstanceID, nGroupID, &list.mp))
        return nDefault;
    Variant_s00bda3b0 value;
    if (!list.mp->GetPropertyAsVariant(nPropertyID, &value))
        return nDefault;
    const unsigned* pResult;
    unsigned short nType = value.mType;
    if (nType == 9 || nType == 0x10) {
        if (value.mFlags & 0x30)
            pResult = *(const unsigned**)&value;
        else if (nType != 0)
            pResult = (const unsigned*)&value;
        else
            pResult = 0;
    } else {
        pResult = &g_kDefaultPropertyVariant_s00bda3b0;
    }
    return (int)*pResult;
}

extern "C" char g_156e448[];                                  // 0x0156e448
struct cBinaryWriter_s00bda190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetRaw();                                   // +0x18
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

// @ 0x00bda470
void SerializeTradePartners_s00bda470(cObjectStream_s00bda190* pStream, const cPtrVec_s00bda190* pPartners)
{
    struct Local {
        static inline void WriteU32(void* pRaw, int v) {
            EA_IO_WriteUint32((IOStream*)pRaw, &v, 1, 0);
        }
    };
    int nCount = (int)(((char*)pPartners->mpEnd - (char*)pPartners->mpBegin) / 0xc);
    Local::WriteU32(pStream->GetWriter()->GetRaw(), nCount);
    cAutoRef12_s00bda470* pIter = (cAutoRef12_s00bda470*)pPartners->mpBegin;
    cAutoRef12_s00bda470* pEnd = (cAutoRef12_s00bda470*)pPartners->mpEnd;
    for (; pIter != pEnd; ++pIter) {
        pStream->WriteInt((unsigned)pIter->mpSecond);
        pStream->WriteInt((unsigned)pIter->mpFirst);
        pStream->WriteBytes(&pIter->mField08, 4);
    }
    pStream->Close();
}

// ---- migration support for 0x00bda500 ----
struct tCultureTargetInfo_s00bda500 { char mData[0x80]; };
struct cVarListSerializer_s00bda500 {
    cVarListSerializer_s00bda500(void*, unsigned, unsigned);  // 0x00692f90
    int Serialize(void*);                                     // 0x00692900
};
const unsigned kSerializerGroup_s00bda500 = (int)g_156e448;
const unsigned kCultureTargetInfoNote_s00bda500 = 0x01a80d26;

// @ 0x00bda500
void SerializeCultureTargetInfo(cObjectStream_s00bda190* pStream, const cPtrVec_s00bda190* pInfos)
{
    int nCount = (int)(((char*)pInfos->mpEnd - (char*)pInfos->mpBegin) >> 7);
    void* pRaw = pStream->GetWriter()->GetRaw();
    EA_IO_WriteUint32((IOStream*)pRaw, &nCount, 1, 0);
    tCultureTargetInfo_s00bda500* pIter = (tCultureTargetInfo_s00bda500*)pInfos->mpBegin;
    tCultureTargetInfo_s00bda500* pEnd = (tCultureTargetInfo_s00bda500*)pInfos->mpEnd;
    for (; pIter != pEnd; pIter += 1) {
        cVarListSerializer_s00bda500 serializer(pIter, kSerializerGroup_s00bda500, kCultureTargetInfoNote_s00bda500);
        serializer.Serialize(pStream);
    }
    pStream->Close();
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
extern int   g_168c3b4;                                      // 0x0168c3b4
extern float g_168c3b0;                                      // 0x0168c3b0
extern float g_168c3ac;                                      // 0x0168c3ac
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

// @ 0x00bdbe50
void CStub_s00bdbe50::FUN_00bdbe50()
{
    if (m764 != 0) {
        unsigned long long t = m790.FUN_00bc3190();
        float f = (float)t * 0.001f;
        if ((g_168c3b4 & 1) == 0) {
            g_168c3b4 |= 1;
            g_168c3b0 = 18.0f;
        }
        if ((g_168c3b4 & 2) == 0) {
            g_168c3b4 |= 2;
            g_168c3ac = g_168c3b0 - 4.0f;
        }
        if (f > g_168c3b0)
            FUN_00bd9dd0();
    }
}

// ---- migrated from match/slices/s00bdc350/s00bdc350.cpp ----
// ---- migration support for 0x00bdc4a0 ----
struct Vector3_s00bdc350 { float x, y, z; };
struct Quaternion_s00bdc350 { float x, y, z, w; };
struct Matrix3_s00bdc350 { float m[9]; };
struct XformMsg_s00bdc350 {
    unsigned short mFlags; short mCount;
    Vector3_s00bdc350 mPosition; float mScale; Matrix3_s00bdc350 mRotation;
    void SetPos(const Vector3_s00bdc350& v) { mPosition = v; mFlags |= 4; ++mCount; }
    void SetRot(const Matrix3_s00bdc350& m) { mRotation = m; mFlags |= 2; ++mCount; }
};
struct IEffect_s00bdc350 {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    virtual void Start(int);                                  // +0x08
    virtual void Stop(int);                                   // +0x0c
    virtual void v10(); virtual void v14();
    virtual void SetTransform(XformMsg_s00bdc350*);           // +0x18
};
struct EffectsMgr_s00bdc350 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(unsigned, int, IEffect_s00bdc350**); // +0x2c
};
EffectsMgr_s00bdc350* __cdecl EffectsManager_s00bdc350();      // 0x0067ddd0
Vector3_s00bdc350 __cdecl normalized_safe_s00bdc350(const Vector3_s00bdc350&);  // 0x00449c20
Matrix3_s00bdc350& __cdecl QuaternionToMatrix_s00bdc350(Matrix3_s00bdc350&, const Quaternion_s00bdc350&); // 0x004a9b40
struct SelfB_s00bdc350 {
    char pad00[0x320];
    void* m320;                                               // +0x320
    char pad324[0x58c - 0x324];
    unsigned char m58c;                                       // +0x58c
    char pad58d[0x7d4 - 0x58d];
    IEffect_s00bdc350* m7d4;                                  // +0x7d4
    bool FUN_00bdc4a0(char);                                  // 0x00bdc4a0
};

// @ 0x00bdc4a0
bool SelfB_s00bdc350::FUN_00bdc4a0(char enable)
{
    SelfB_s00bdc350* self = this;
    IEffect_s00bdc350* effect = self->m7d4;
    bool had = effect != 0;

    if (enable != 0) {
        if (effect == 0) {
            EffectsMgr_s00bdc350* mgr = EffectsManager_s00bdc350();
            IEffect_s00bdc350* old = self->m7d4;
            if (old != 0) {
                self->m7d4 = 0;
                old->Release();
            }
            if (mgr->CreateEffect(0xc66a87f2, 0, &self->m7d4)) {
                void* sub = (char*)self->m320 + 0x34;
                Vector3_s00bdc350* posPtr = ((Vector3_s00bdc350* (__thiscall*)(void*))
                                             (*(void***)sub)[0x2c / 4])(sub);
                Vector3_s00bdc350 pos;
                pos.x = posPtr->x;
                pos.y = posPtr->y;
                pos.z = posPtr->z;
                float scale = *(float*)((char*)((void* (__thiscall*)(void*))
                                   (*(void***)sub)[0x68 / 4])(sub) + 0x14);
                Vector3_s00bdc350 n = normalized_safe_s00bdc350(pos);
                pos.x = n.x * scale + pos.x;
                pos.y = n.y * scale + pos.y;
                pos.z = n.z * scale + pos.z;

                XformMsg_s00bdc350 msg;
                msg.SetPos(pos);
                Quaternion_s00bdc350* q = ((Quaternion_s00bdc350* (__thiscall*)(void*))
                                           (*(void***)sub)[0x30 / 4])(sub);
                Matrix3_s00bdc350 rot;
                QuaternionToMatrix_s00bdc350(rot, *q);
                msg.SetRot(rot);
                self->m7d4->SetTransform(&msg);
                self->m7d4->Start(0);
            }
        }
        return had;
    }

    if (effect != 0) {
        effect->Stop(1);
        IEffect_s00bdc350* old = self->m7d4;
        if (old != 0) {
            self->m7d4 = 0;
            old->Release();
        }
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
extern "C" char g_13ebc58[];                                  // 0x013ebc58
extern "C" char g_13eb90c[];                                  // 0x013eb90c
extern "C" char g_13eb844[];                                  // 0x013eb844
extern "C" long __stdcall _InterlockedExchange(volatile long*, long);
struct cMessageServer_s00bdc800 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(unsigned, void*, int);                  // +0x14
};
extern "C" cMessageServer_s00bdc800* __cdecl MsgServer_s00bdc800();  // 0x0067dcc0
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

// @ 0x00bdc800
extern "C" void __stdcall FUN_00bdc800(int unused, int payload)
{
    cMsg_s00bdc800* raw = (cMsg_s00bdc800*)operator new[](0x40, g_13ebc58, 0, 0, 0, 0);
    cMsg_s00bdc800* m;
    if (raw) {
        raw->mId = 0;
        raw->vt = (cMsg_s00bdc800::VT*)g_13eb90c;
        _InterlockedExchange(&raw->mRefs, 0);
        raw->vt = (cMsg_s00bdc800::VT*)g_13eb844;
        raw->f38 = 0;
        m = raw;
    } else {
        m = 0;
    }
    if (m) {
        m->vt->AddRef(m);
    }
    m->mId = 0x40fafdf;
    m->mPayload = payload;
    MsgServer_s00bdc800()->Post(m->mId, m, 0);
    m->vt->Release(m);
}

// ---- migration support for 0x00bdd120 ----
extern float g_13eeda0;                                       // 0x013eeda0 (8.0f)
extern float g_13ec4d0;                                       // 0x013ec4d0
extern "C" char g_1654c04[];                                  // 0x01654c04 (game-mode token)
extern "C" void* __cdecl GetCurrentGameMode_s00bdd120();      // 0x00b5b800
extern "C" void* __cdecl MessageServer_s00bdd120();           // 0x00883860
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

// @ 0x00bdd120
void SelfB_s00bdd120::FUN_00bdd120(float amount, int key)
{
    SelfB_s00bdd120* self = this;
    int empire = ((int (__thiscall*)(void*))(*(void***)self)[0x4c / 4])(self);
    if (key == empire)
        return;

    if (self->m75c == -1)
        self->m75c = key;

    float f = g_13eeda0 * amount;
    NounObj_s00bdd120* noun = (NounObj_s00bdd120*)NounManager_s00bdd120()->FUN_00b25f40(key);
    int count = noun->FUN_00bf01e0();
    f = f / ((float)count + gEffectSize);

    if (self->m75c == key)
        self->m758 += f;
    else
        self->m758 -= f;

    if (self->m758 < 0.0f) {
        self->m75c = key;
        self->m758 = -self->m758;
        return;
    }

    if (self->m758 > g_13ec4d0) {
        self->m758 = g_13ec4d0;
        if (self->m75c == NounManager_s00bdd120()->GetPlayerEmpireOrMinus1()) {
            MessageBasicRC5_s00bdd120 msg;
            msg.mId = 0;
            msg.mpVtbl = (void*)g_13eb90c;
            _InterlockedExchange((volatile long*)&msg.mRefCount, 0);
            msg.mpVtbl = (void*)g_13eb844;
            msg.mRCFlags = 0;
            msg.mId = 0x53039b6;
            msg.mData0 = self;
            msg.mData1 = 0xffffff00;

            void* server = MessageServer_s00bdd120();
            ((void (__thiscall*)(void*, unsigned, MessageBasicRC5_s00bdd120*, int))
             (*(void***)server)[0x14 / 4])(server, msg.mId, &msg, 0);

            if (GetCurrentGameMode_s00bdd120() == (void*)g_1654c04 && self->m58c == 0) {
                Vector3_s00bda200* p = &self->m590->mC4;
                self->m58c = 1;
                Vector4_s00bdd120 pos = { p->x, p->y, p->z, gRealOne };
                CivModeStrategyGet_s00bdd120()->PostFeedback(
                    self, 0x927dca97, 0xaa9a8ed7,
                    ((void* (__thiscall*)(void*))
                     (*(void***)&self->m120Vtbl)[0x2c / 4])(&self->m120Vtbl),
                    &pos, 0, 0);
            }
            msg.Destruct();
        }
    }
}

// globals this file uses, with the values the game starts with
float gAimTurnStep = 0.7853982f;  // 0x0156d708
float gAimTurnMax = 1.5707964f;  // 0x0156d70c
float gVec3Zero[3];  // 0x0168b66c
float gScenarioRotation[9];  // 0x0168bc38
u32 gBehaviorId = 0;  // 0x0169ebbc
