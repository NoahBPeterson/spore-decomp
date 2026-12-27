// src/game/SPGonzago/SPSpaceUtilities.cpp -- migrated from slice(s) s010414c0, s004575d0, s010433e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern const float   DAT_01471064;             // 0x01471064  0.5f
extern const float   kOne;              // 0x01485720  1.0f
#include <math.h>
#include <string.h>
#include "SP/cSPEditorBudget.h"
#include "SP/cSPEditorEconomy.h"
#include <xmmintrin.h>
#include "SP/cCity.h"
#include "SP/cEmpire.h"
#include "EA/AutoRefCount.h"
#include "SP/cPropertyManager.h"
#include "cRefObject.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/EditorAccessors.h"
#include "SP/MathUtilities.h"
#include "SP/cEmpireViews.h"
int GetUniverseContext();                           // 0x01021080
using SP::cSPSimulatorSpaceGame;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct AutoRefCountEvent;
struct cSPPlayerInventory;
struct cHud_s00a9_8020 {  // defined in Swarm/SmallFunctions.cpp
    bool IsActive();  // 0x00a98020
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct MinimapHost_s0106_7e60 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPanel();  // 0x01067e60
};
struct cMinimapOverlay {  // defined in SPGonzago/SPUIMinimapWin.cpp
    AutoRefCountEvent* FindEvent(unsigned int);  // 0x00e0df30
};
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
int* FUN_00ac0d80(int*, int*, int*);  // 0x00ac0d80
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };  // 0x00ba9370
struct ToolSet;
bool __fastcall FUN_00ff3bf0(ToolSet* self);  // 0x00ff3bf0
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20);  // 0x00b21340
struct Vec3_s00ad0510;
struct CityVisualizer_s00ad0510 { int Ad0510(void* pProfile, const Vec3_s00ad0510* pPos); };  // 0x00ad0510
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace SP { struct Vec3; struct cNest_s00c6_a550 { void MoveNest(const Vec3& pos); }; }  // 0x00c6aab0
struct cIconInfo;
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* pOut,
                                                                               const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x0059c190
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int, int, int); };  // 0x00e0f9c0
struct cSPUIMinimapWin_s00e1_00e0 { bool AddIcon(unsigned int, const cIconInfo*, int, bool); };  // 0x00e10580
void* FUN_010666a0();  // 0x010666a0
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }  // 0x0067dd10
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cGameTimeManager; class cIApp; }
namespace SP {
}

// ---- items of slice s010433e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float   kEps;              // 0x013ec4b8  1e-8f
#define PV(n) virtual void pv##n();
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& src);                       // 0x0041cb40
};
extern const Matrix3 kIdentityMatrix;   // 0x016e00a4  identity basis
extern "C" const Vector3    kZeroPosition;     // 0x016e00c8  (0,0,0)
struct PathData {
    float*   mpData;     // +0x00  PathSample[] (16-byte stride)
    uint32_t mu04;       // +0x04
    int      mnCount;    // +0x08
    uint32_t mu0c;       // +0x0c
    uint16_t mFlags;     // +0x10  bit 0x30 = "has a sampled path"
    uint16_t mbValid;    // +0x12
    uint32_t mu14;       // +0x14
};
class cPathSource {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual PathData* GetPathData(uint32_t nPath);    // +0x28
};
class IEffect;
class cEffectsManager;
struct EffectPosition : Vector3 {
    EffectPosition(const Vector3& pos) {
        x = pos.x;
        y = pos.y;
        z = pos.z;
    }
    void operator=(const Vector3& pos) { *(Vector3*)this = pos; }
};
struct EffectTransform {
    uint16_t mFlags;        // +0x00  |4 = position, |2 = orientation
    int16_t  mCount;        // +0x02  number of valid blocks
    EffectPosition mPosition;  // +0x04
    float    mScale;        // +0x10
    Matrix3  mOrientation;  // +0x14
    EffectTransform() : mFlags(0), mCount(0), mPosition(kZeroPosition), mScale(kOne),
                        mOrientation(kIdentityMatrix) {}
};
class IEffect {
public:
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void Start(int iFlag);                      // +0x08
    virtual void Stop(int iFlag);                       // +0x0c
    virtual bool IsPlaying();                           // +0x10
    PV(5)
    virtual void SetTransform(const EffectTransform* pMsg);   // +0x18
    PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23)
    virtual uint64_t GetKey();                          // +0x60
};
template <typename T>
struct AutoRefCount {
    T* mpObject;                                        // +0x00
    T** AsPPTypeParam();                                // 0x00a16f40 (out of line)
    void Clear()
    {
        T* pOld = mpObject;
        mpObject = 0;
        if (pOld)
            pOld->Release();
    }
};
class cEffectsManager {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool CreateEffect(uint32_t uEffectId, int iParam, IEffect** ppEffect);   // +0x2c
};
class cTargetObject {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool IsTargetable();                        // +0x24
    PV(10)
    virtual const Vector3* GetPosition();                  // +0x2c
    virtual const Quaternion* GetOrientation();               // +0x30
    virtual float GetScale();                           // +0x34
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual bool IsSelected();                          // +0x50
    PV(21)
    virtual bool IsHostile();                           // +0x58
    PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45)
    virtual uint32_t GetProperty(uint32_t uPropertyId);  // +0xb8
};
class cSpatialObject_s0104_33e0 {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                  // +0x2c
};
class cPlayerInventory {
public:
    uint32_t pad00[0x34 / 4];                           // +0x00
    cSpatialObject_s0104_33e0 mPlayerShip;                         // +0x34
};
namespace SP { void* GetUFOSimulator(); }
extern "C" cSPSimulatorSpaceGame* SpaceGameGet() throw(...);                  // 0x01002bd0
class cSpaceCombatTuning {
public:
    float GetReticleRange();                            // 0x0102a450
};
extern "C" cSpaceCombatTuning* GetSpaceCombatTuning() throw(...);             // 0x01029940
class cUniverseState {
public:
};
extern "C" cUniverseState* GetHud() throw(...);                         // 0x01015df0
void* FUN_00ff3f00(cPlayerInventory* pInventory);       // 0x00ff3f00
extern "C" bool  FUN_0102af80(void* pContext, uint32_t uId) throw(...);       // 0x0102af80
uint32_t SPIDFromName(const char* pName);               // 0x00571cf0
class cSpaceTarget {
public:
    uint32_t pad000[0x714 / 4];                         // +0x000
    int32_t  mnState;                                   // +0x714
};
extern "C" cSpaceTarget* FUN_00ad2730(cTargetObject* pTarget) throw(...);     // 0x00ad2730
extern "C" uint32_t FUN_00ae66d0(cTargetObject* pTarget) throw(...);          // 0x00ae66d0
struct ResourceKey {
    uint32_t mType;         // +0x00
    uint32_t mInstance;     // +0x04
    uint32_t mGroup;        // +0x08
};
struct ZooMarker {
    uint32_t    mu00;       // +0x00
    Vector3        mPosition;  // +0x04
    uint16_t    mu10;       // +0x10
    uint8_t     mu12;       // +0x12
    uint8_t     mu13;       // +0x13
    float       mu14;       // +0x14
    uint32_t    mu18;       // +0x18
    ResourceKey mKey;       // +0x1c  creature key the marker follows
    uint8_t     mFlags;     // +0x28  bit 0x40 = live marker
    uint8_t     mu29[3];    // +0x29
};
struct ResourceKeyVector {
    ResourceKey* mpBegin;                               // +0x00
    ResourceKey* mpEnd;                                 // +0x04
    ResourceKey* mpCap;                                 // +0x08
    ResourceKey* DoInsertValue(ResourceKey* pEnd, const ResourceKey* pKey);   // 0x004e3e10
    ResourceKey* push_back(const ResourceKey& key)
    {
        if (mpEnd < mpCap) {
            ResourceKey* pSlot = mpEnd++;
            if (pSlot)
                *pSlot = key;
            return pSlot;
        }
        return DoInsertValue(mpEnd, &key);
    }
};
struct ZooMarkerVector {
    ZooMarker* mpBegin;                                 // +0x00
    ZooMarker* mpEnd;                                   // +0x04
    ZooMarker* mpCap;                                   // +0x08
    ZooMarker* DoInsertValue(ZooMarker* pEnd, const ZooMarker* pMarker);   // 0x00acb810
    void       RemoveMarker(ZooMarker* pMarker);        // 0x00b8e540
    ZooMarker* push_back(const ZooMarker& marker)
    {
        if (mpEnd < mpCap) {
            ZooMarker* pSlot = mpEnd++;
            if (pSlot)
                *pSlot = marker;
            return pSlot;
        }
        return DoInsertValue(mpEnd, &marker);
    }
};
class cZooMarkerMgr {
public:
    uint32_t pad000[0xd0 / 4];                          // +0x000
    ResourceKeyVector mKeys;                            // +0x0d0
    uint32_t pad0dc[22];                                // +0x0dc
    ZooMarkerVector mMarkers;                           // +0x134
};
class cIconTarget {
public:
    PV(0) PV(1) PV(2)
    virtual void* FindNoun(uint32_t uNounId);           // +0x0c
};
struct MinimapEntry {
    uint32_t pad00[5];                                  // +0x00
    cIconTarget* mpIcon;                                // +0x14
};
class cSPUIMinimapWin {
public:
    void RemoveIcon(uint32_t uId, int iFlags, int iUnused)      // 0x00e0f9c0
    {
        ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon(uId, iFlags, iUnused);
    }
    void AddIcon(uint32_t uId, const void* pIcon, int iFlags, int iUnused)  // 0x00e10580
    {
        ((cSPUIMinimapWin_s00e1_00e0*)this)->AddIcon(uId, (const cIconInfo*)pIcon, iFlags, iUnused != 0);
    }
};
class cMinimapHost {
public:
};
class cGameNounManager_s0104_33e0;
class cGameNounManager_s0104_33e0 {
public:
};
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
struct FloatVector {
    float* mpBegin;                                     // +0x00
    float* mpEnd;                                       // +0x04
    float* mpCap;                                       // +0x08
    void   reserve(uint32_t n);                         // 0x004e0880
    void*  DoPushBack(float* pEnd, const float* pValue); // 0x00455660
    void   clear()
    {
        float* const first = mpBegin;
        float* const last = mpEnd;
        memmove(first, last, (uint32_t)((char*)last - (char*)mpEnd));
        mpEnd -= (last - first);
    }
    void push_back(const float& fValue)
    {
        if (mpEnd < mpCap) {
            float* pSlot = mpEnd++;
            if (pSlot)
                *pSlot = fValue;
        } else {
            DoPushBack(mpEnd, &fValue);
        }
    }
};
class cSpeciesProfile_s0104_33e0;
class cCreature {
public:
    uint32_t pad000[0xa4 / 4];                          // +0x000
    uint32_t mSpeciesId;                                // +0x0a4
    uint32_t pad0a8[(0xf4 - 0xa8) / 4];                 // +0x0a8
    int32_t  mnState;                                   // +0x0f4
    uint32_t pad0f8[(0x160 - 0xf8) / 4];                // +0x0f8
    cRefObject* mpNest;                                 // +0x160
    uint32_t pad164[(0x192 - 0x164) / 4];               // +0x164
    uint8_t  mbMarked;                                  // +0x192
    uint8_t  pad193[3];                                 // +0x193
    uint32_t pad194[(0xb20 - 0x194) / 4];               // +0x194
    uint32_t mCreatureTypeId;                           // +0xb20

};
class cSpaceNoun {
public:
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void* Query(uint32_t uId);                  // +0x0c
};
cRefObject* FUN_00b20e40(cGameNounManager_s0104_33e0* pManager, const Vector3* pPos);  // 0x00b20e40
struct NounArray {
    uint32_t mu00;                                      // +0x00
    cCreature** mpBegin;                                // +0x04
    cCreature** mpEnd;                                  // +0x08
};
struct MinimapIcon {
    uint32_t mu00;                                      // +0x00
    Vector3     mPosition;                                 // +0x04
    uint32_t mu10;                                      // +0x10
    uint32_t mColor;                                    // +0x14
    AutoRefCount<cRefObject> mpEffect;                  // +0x18
    float    mf1c;                                      // +0x1c
    uint32_t mu20;                                      // +0x20
};
// ---- items of slice s010433e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s010414c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_minusOne;      // 0x013eb1bc  -1.0f
extern "C" const float DAT_01485720;           // 0x01485720  1.0f
struct VtblTable { void* mSlots[0x100]; };
typedef void* (__thiscall *VfnP)(void*);
typedef int   (__thiscall *VfnI)(void*);
typedef void  (__thiscall *VfnV)(void*);
struct Color4f { float r, g, b, a; };
struct Civilization;
struct MinimapWin {
    void RemoveIcon(void* icon, int a, int b)
    {
        ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((unsigned int)icon, a, b);
    }
    void AddIcon(void* owner, void* data, int a, int b)
    {
        ((cSPUIMinimapWin_s00e1_00e0*)this)->AddIcon((unsigned int)owner, (const cIconInfo*)data, a, b != 0);
    }
    bool FindIcon(unsigned int, float const*, bool);  // 0x00e0df70
};
struct MinimapIconData {
    uint32_t mColor;      // +0x00
    Vector3    mPos;        // +0x04
    uint32_t mType;       // +0x10
    void*    mpRef;       // +0x14
    float    mF18;        // +0x18
    uint32_t mField1C;    // +0x1c
    uint32_t mField20;    // +0x20
};
struct SpatialSub { VtblTable* mpVtbl; };
inline const Vector3* GetSpatialPosition(SpatialSub* s)
{
    return (const Vector3*)((VfnP)s->mpVtbl->mSlots[0x2c / 4])(s);
}
inline void RefAdd(void* o) { ((VfnV)(*(void***)o)[0])(o); }
inline void RefRelease(void* o) { ((VfnV)(*(void***)o)[1])(o); }
struct MinimapSource {
    uint8_t  mPad00[0x34];
    SpatialSub mSpatial34;          // +0x034 (CreateMinimapIcon)
    uint8_t  mPad38[0x120 - 0x38];
    SpatialSub mSpatial120;         // +0x120 (city / planet icon)
    uint8_t  mPad124[0x234 - 0x124];
    void*    mpField234;            // +0x234 (colour holder)
    uint8_t  mPad238[0x608 - 0x238];
    uint32_t mField608;             // +0x608

    Civilization* GetCivilization();   // 0x00bd9bf0 (cCity)
};
namespace SP { cEmpire* GetPlayerEmpire(); }                                           // 0x01021300
namespace SP { cStarManager* StarManager(); }
unsigned int ColorRGBAToU32(const float* c);                                           // 0x004580c0
struct CommScreen {
    bool IsActive();
};
struct GameTimeMgr {
    uint8_t mPad00[0x48];
    uint8_t mFlags48;
};
struct Empire {
    Color4f GetColor();                // returned by value through a hidden buffer
};
struct StarMgr {
    int FUN_00885c90();
};
struct Civilization {
    VtblTable* mpVtbl;
};
inline int GetCivilizationID(Civilization* civ)
{
    return ((VfnI)civ->mpVtbl->mSlots[0x4c / 4])(civ);
}
struct Inventory {
    uint8_t mPad00[0x74c];
    uint8_t mFlag74C;              // +0x74c
    bool CanEnterPlanetContext();
    bool FUN_00ff3bf0() { return ::FUN_00ff3bf0((ToolSet*)this); }
};
typedef int (__thiscall *VfnIUI)(void* self, uint32_t arg);
static void AssignIconRef(MinimapIconData& data, void* src)
{
    void* old = data.mpRef;
    if (src != old) {
        RefAdd(src);
        data.mpRef = src;
        if (old != 0)
            RefRelease(old);
    }
}
// ---- items of slice s010414c0 end

// @ 0x004580c0
__declspec(noinline) unsigned int ColorRGBAToU32(const float* c)
{
    const int kRedShift = 16;
    const int kGreenShift = 8;
    const int kBlueShift = 0;
    const int kAlphaShift = 24;
    unsigned char r = SseSaturate255ToByteInPlace(c[0]);
    unsigned char g = SseSaturate255ToByteInPlace(c[1]);
    unsigned char b = SseSaturate255ToByteInPlace(c[2]);
    unsigned char a = SseSaturate255ToByteInPlace(c[3]);
    return (r << kRedShift) | (g << kGreenShift) | (b << kBlueShift) | (a << kAlphaShift);
}
unsigned int ColorRGBAToU32(float const *);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }

struct il2c_vc0_s01042080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s01042080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s01042080 {
    virtual void s0();
};
struct il2c_vc3_s01042080 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s01042080 {
    virtual void s0();
    virtual int s1();
};
// @ 0x01042080
extern "C" void __cdecl CreateMinimapIcon(MinimapSource* src, MinimapWin* win) throw(...)
{
    int v_l36[9];
    int t1021;
    int t1027;
    int v_l52[4];
    int t1003 = 0;
    if ((int)src != t1003) {
        if ((int)win != t1003) {
            (v_l36[0]) = t1003;
            (*(float*)&v_l36[1]) = (float)(float)0;
            (*(float*)&v_l36[2]) = (float)(float)0;
            (*(float*)&v_l36[3]) = (float)(float)(-1.0f);
            (v_l36[5]) = t1003;
            (*(float*)&v_l36[6]) = (float)(float)0;
            (v_l36[7]) = t1003;
            (v_l36[8]) = t1003;
            (v_l36[4]) = 16;
            int t1012 = (int)((il2c_vc0_s01042080*)(((int)src + 52)))->s11();
            v_l36[1] = *(int*)t1012;
            v_l36[2] = *(int*)((char*)t1012 + 4);
            v_l36[3] = *(int*)((char*)t1012 + 8);
            int t1028 = (int)((cStarManager_s00ba_8830*)(((int)SP::StarManager())))->GetEmpireByID((unsigned int)(((il2c_vc1_s01042080*)src)->s19()));
            if (t1028 != t1003) {
                int t1033 = (int)&((SP::cEmpire_s00c3_2980*)t1028)->GetColor();
                (*(float*)&v_l52[0]) = *(float*)t1033;
                (*(float*)&v_l52[1]) = *(float*)((char*)t1033 + 4);
                (*(float*)&v_l52[2]) = *(float*)((char*)t1033 + 8);
                (*(float*)&v_l52[3]) = (float)(float)(1.0f);
                (v_l36[0]) = (int)ColorRGBAToU32((float const *)((unsigned int)&v_l52));
            } else {
                (v_l36[0]) = (int)((-3223858));
            }
            int t1045 = (v_l36[5]);
            if ((int)src != t1045) {
                ((il2c_vc2_s01042080*)src)->s0();
                (v_l36[5]) = (int)src;
                if (t1045 != t1003) {
                    ((il2c_vc3_s01042080*)t1045)->s1();
                }
            }
            ((cSPUIMinimapWin_s00e0_f050*)win)->RemoveIcon((unsigned int)src, 1, (int)t1003);
            ((cSPUIMinimapWin_s00e1_00e0*)win)->AddIcon((unsigned int)src, (cIconInfo const *)((unsigned int)&v_l36), (int)t1003, (bool)t1003);
            int t1067 = (v_l36[5]);
            if (t1067 != t1003) {
                ((il2c_vc4_s01042080*)t1067)->s1();
            }
        }
    }
}

struct MinimapRef_10421c0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct MinimapIcon_10421c0 {
    uint32_t                              mColor;       // +0x00
    cSPVector3                            mPos;         // +0x04
    uint32_t                              mType;        // +0x10
    EA::AutoRefCount<MinimapRef_10421c0>  mpRef;        // +0x14
    float                                 mF18;         // +0x18
    uint32_t                              mField1C;     // +0x1c
    uint32_t                              mField20;     // +0x20

    MinimapIcon_10421c0() : mColor(0), mPos(0.0f, 0.0f, g_minusOne), mF18(0.0f), mField1C(0), mField20(0) {}
};
struct ColorRGBA_10421c0 : Color4f {
    ColorRGBA_10421c0() {}
    ColorRGBA_10421c0(const cSPColorRGB& rgb, float alpha) { r = rgb.x; g = rgb.y; b = rgb.z; a = alpha; }
    ColorRGBA_10421c0& operator=(const cSPColorRGB& rgb) { r = rgb.x; g = rgb.y; b = rgb.z; return *this; }
};
inline void SetRGB_10421c0(Color4f& c, const cSPColorRGB& rgb) { c.r = rgb.x; c.g = rgb.y; c.b = rgb.z; }
// @ 0x010421c0
void __cdecl FUN_010421c0(MinimapSource* src, MinimapWin* win)
{
    if (src == 0 || win == 0)
        return;

    MinimapIcon_10421c0 data;
    data.mType = 0x40000;

    data.mPos = ((SP::cSpatialObject*)&src->mSpatial34)->GetPosition();

    ColorRGBA_10421c0 color;
    color = SP::GetPlayerEmpire()->GetColor();
    color.a = DAT_01485720;
    data.mColor = ColorRGBAToU32(&color.r);

    data.mpRef = (MinimapRef_10421c0*)src;
    win->RemoveIcon(src, 1, 0);
    win->AddIcon(src, &data, 0, 0);
}

// @ 0x010423d0
bool __cdecl FUN_010423d0()
{
    void* app = SP::App();
    void* mode = ((VfnP)(*(void***)app)[0x50 / 4])(app);
    void* obj = ((VfnP)(*(void***)mode)[0x38 / 4])(mode);
    if (obj != 0 && ((VfnIUI)(*(void***)obj)[0xc / 4])(obj, 0x303154cc) != 0 &&
        !((CommScreen*)SP::GetCommManager())->IsActive() &&
        (((GameTimeMgr*)SP::GameTimeManager())->mFlags48 & 1) == 0 &&
        ((Inventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->FUN_00ff3bf0() &&
        ((Inventory*)((SP::cSPSimulatorSpaceGame*)((void* (__cdecl *)())&SP::GetUFOSimulator)())->GetPlayerInventory())->mFlag74C != 0)
        return true;
    return false;
}

// ---- items of slice s01042450 begin (local stand-ins named by address; header classes used where available)

// cSPPlayerInventory has no header carrying the +0x74c "ready" byte read by the space-game gate.
struct cSPPlayerInventory_s01042450 {
    uint8_t mPad00[0x74c];
    char    mReadyFlag;                 // +0x74c
};

// Retail curve payloads: the 8-byte keyed form and the 16-byte sampled form.
struct CurveKey_s01042450 { float mTime; float mValue; };
struct Curve_s01042450 {
    union {
        const CurveKey_s01042450* mpKeys;   // +0x00 (heap)
        CurveKey_s01042450        mInlineKey;  // +0x00 (inline)
    };
    int      mnCount;                   // +0x08
    uint32_t mu0c;                      // +0x0c
    uint16_t mwFlags;                   // +0x10 (mask 0x30 selects heap form)
    uint16_t mwInlineCount;             // +0x12
};
struct CurveSample_s01042450 {
    const float* mpSamples;             // +0x00
    float        mf04;                  // +0x04
    int          mnCount;               // +0x08
    uint32_t     mu0c;                  // +0x0c
    uint16_t     mwFlags;               // +0x10
    uint16_t     mwInlineCount;         // +0x12
};
struct CurveOwner_s01042450 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual const Curve_s01042450* GetCurve(unsigned int nProperty);   // +0x28
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

extern float g_fStationaryVelocity[3];                 // 0x016dfaf8  zeroed velocity written on arrival
extern float* normalized_safe(float* out, const float* v);  // 0x00449c20  (SP::normalized_safe)

static inline float minf(float a, float b) { return a > b ? b : a; }
static inline float maxf(float a, float b) { return a < b ? b : a; }

// @ 0x01042450
bool FUN_01042450(void)
{
    GameTimeMgr* time = (GameTimeMgr*)SP::GameTimeManager();
    if ((time->mFlags48 & 1) == 0) {
        cSPPlayerInventory_s01042450* inv =
            (cSPPlayerInventory_s01042450*)((cSPSimulatorSpaceGame* (*)())&SP::GetUFOSimulator)()->GetPlayerInventory();
        if (inv->mReadyFlag != 0)
            return true;
    }
    return false;
}

// Spatial -> spherical: radius, azimuth (atan2 y/x), polar (acos z/r).
// @ 0x01042480
void FUN_01042480(float* pOut, const float* pIn)
{
    pOut[0] = sqrtf(pIn[0] * pIn[0] + pIn[1] * pIn[1] + pIn[2] * pIn[2]);
    pOut[1] = atan2f(pIn[1], pIn[0]);
    pOut[2] = acosf(pIn[2] / pOut[0]);
}

// Spherical -> spatial: (azimuth y, polar z, radius x).
// @ 0x010424c0
void FUN_010424c0(float* pOut, const float* pIn)
{
    double x = pIn[0];
    double y = pIn[1];
    double z = pIn[2];
    pOut[0] = (float)(cos(y) * sin(z) * x);
    pOut[1] = (float)(sin(y) * sin(z) * x);
    pOut[2] = (float)(cos(z) * x);
}

// Scalar approach-to-target step with arrival damping.
// @ 0x01042500
void FUN_01042500(float* pValue, float target, float rate, float dt)
{
    if (fabsf(*pValue - target) < 1.5258789e-05f) {
        *pValue = target;
        return;
    }
    float fOld = *pValue;
    float step = rate * dt;
    if (fOld > target) {
        *pValue = fOld - step;
        float* pKeep = (*pValue < target) ? &target : pValue;
        *pValue = *pKeep;
    }
    else {
        *pValue = fOld + step;
        float* pKeep = (*pValue > target) ? &target : pValue;
        *pValue = *pKeep;
    }
}

// Scalar velocity approach with max speed / max acceleration and arrival damping.
// @ 0x01042570
void FUN_01042570(float* pPosition, float* pVelocity, float target, float maxSpeed, float maxAccel, float dt)
{
    if (dt != 0.0f) {
        float fOld = *pPosition;
        float fDist = fabsf(target - fOld);
        if (fDist < 1.5258789e-05f) {
            *pPosition = target;
            *pVelocity = 0.0f;
            return;
        }
        float inv = 1.0f / dt;
        float fTime = fDist * inv;
        float fBrake = sqrtf(fDist * maxAccel);
        fTime = minf(fTime, fBrake);
        fTime = minf(fTime, maxSpeed);
        float fDesired = fTime;
        if (target <= fOld) {
            fDesired = -fDesired;
        }
        float fAccel = (fDesired - *pVelocity) * inv;
        if (fAccel < -maxAccel) {
            fAccel = -maxAccel;
        }
        if (fAccel > maxAccel) {
            fAccel = maxAccel;
        }
        float fNewVelocity = fAccel * dt + *pVelocity;
        if (fNewVelocity < -maxSpeed) {
            fNewVelocity = -maxSpeed;
        }
        if (fNewVelocity > maxSpeed) {
            fNewVelocity = maxSpeed;
        }
        *pVelocity = fNewVelocity;
        *pPosition = fNewVelocity * dt + *pPosition;
    }
}

// Vector (3D) velocity approach with arrival damping and steering.
// @ 0x010426a0
void FUN_010426a0(float* pPosition, float* pVelocity, const float* pTarget,
                  float maxSpeed, float maxAccel, float dt)
{
    if (dt == 0.0f) {
        return;
    }
    float dy = pTarget[1] - pPosition[1];
    float dz = pTarget[2] - pPosition[2];
    float dx = pTarget[0] - pPosition[0];
    float distSq = dz * dz + dy * dy + dx * dx;
    float dist = sqrtf(distSq);
    float vx = pVelocity[0];
    float vy = pVelocity[1];
    float vz = pVelocity[2];
    float speedSq = vx * vx + vy * vy + vz * vz;
    float speed = sqrtf(speedSq);
    if (dist <= 1.5258789e-05f && speed <= 1.5258789e-05f) {
        pPosition[0] = pTarget[0];
        pPosition[1] = pTarget[1];
        pPosition[2] = pTarget[2];
        pVelocity[0] = g_fStationaryVelocity[0];
        pVelocity[1] = g_fStationaryVelocity[1];
        pVelocity[2] = g_fStationaryVelocity[2];
        return;
    }
    float inv = 1.0f / dt;
    float fTime = dist * inv;
    float fBrake = sqrtf(dist * maxAccel + dist * maxAccel);
    if (fTime > fBrake) {
        fTime = fBrake;
    }
    if (fTime > maxSpeed) {
        fTime = maxSpeed;
    }
    float fDesired = fTime;
    bool bAligned = false;
    if (fDesired < maxSpeed && fDesired < speed) {
        bool bSteer;
        {
            float dirVel[3] = { vx, vy, vz };
            float dirDist[3] = { dx, dy, dz };
            float* pnVel = normalized_safe(dirVel, pVelocity);
            float* pnDist = normalized_safe(dirDist, dirDist);
            bSteer = 0.9f < pnDist[2] * pnVel[2] + pnDist[1] * pnVel[1] + pnDist[0] * pnVel[0];
        }
        if (bSteer) {
            bAligned = true;
        }
    }
    if (dist <= 1.5258789e-05f) {
        float k = 1.0f / sqrtf(speedSq + 1e-08f);
        dx = vx * k;
        dz = vz * k;
        dy = vy * k;
    }
    else {
        float k = 1.0f / sqrtf(distSq + 1e-08f);
        dx = dx * k;
        dy = dy * k;
        dz = dz * k;
    }
    float cX = (dx * fDesired - vx) * inv;
    float cZ = (dz * fDesired - vz) * inv;
    float cY = (dy * fDesired - vy) * inv;
    float cLen = sqrtf(cY * cY + cX * cX + cZ * cZ);
    if (!bAligned && maxAccel < cLen) {
        maxAccel = maxAccel / cLen;
        cX = cX * maxAccel;
        cY = cY * maxAccel;
        cZ = cZ * maxAccel;
    }
    float newX = pVelocity[0] + cX * dt;
    float newY = pVelocity[1] + cY * dt;
    float newZ = pVelocity[2] + cZ * dt;
    pVelocity[0] = newX;
    pVelocity[1] = newY;
    pVelocity[2] = newZ;
    float newSpeed = sqrtf(newX * newX + newY * newY + newZ * newZ);
    if (maxSpeed < newSpeed) {
        maxSpeed = maxSpeed / newSpeed;
        pVelocity[0] = newX * maxSpeed;
        pVelocity[1] = newY * maxSpeed;
        pVelocity[2] = newZ * maxSpeed;
    }
    pPosition[0] = pPosition[0] + pVelocity[0] * dt;
    pPosition[1] = pVelocity[1] * dt + pPosition[1];
    pPosition[2] = pVelocity[2] * dt + pPosition[2];
}

// Arc step: steer along the circle around `centre` toward `target`, damping on arrival.
// ApproachScalar is FUN_01042570; ApproachVector is FUN_010426a0; g_DefaultVec is the
// zeroed 0x016dfaf8 velocity already declared as g_fStationaryVelocity.
// @ 0x01042aa0
void ArcStep(float* pos, float* dir, float* target, float* centre, float* params,
             float p6, float p7, float dt)
{
    if (dt != 0.0f) {
        float dy = target[1] - pos[1];
        float dz = target[2] - pos[2];
        float dx = target[0] - pos[0];
        if ((dy * dy + dx * dx) + dz * dz < 1.5258789e-05f) {
            pos[0] = target[0];
            pos[1] = target[1];
            pos[2] = target[2];
            dir[0] = g_fStationaryVelocity[0];
            dir[1] = g_fStationaryVelocity[1];
            dir[2] = g_fStationaryVelocity[2];
            return;
        }
        float tx = target[0] - centre[0];
        float py = pos[1] - centre[1];
        float ty = target[1] - centre[1];
        float pz = pos[2] - centre[2];
        float px = pos[0] - centre[0];
        float r2 = (px * px + pz * pz) + py * py;
        float tz = target[2] - centre[2];
        float r = sqrtf(r2);
        float dirY = dir[1];
        float inv = 1.0f / r;
        float nz = pz * inv;
        float ny = py * inv;
        float nx = inv * px;
        float d = (ny * dirY + nz * dir[2]) + dir[0] * nx;
        float perpX = dir[0] - nx * d;
        float perpY = dirY - ny * d;
        float perpZ = dir[2] - nz * d;
        float tr = sqrtf(ty * ty + (tz * tz + tx * tx));
        float t2 = ty * ty + (tz * tz + tx * tx);
        float s = 0.0f;
        FUN_01042570(&s, &d, tr - r, p6, params[0] * p7, dt);
        float newZ = nz * s + pos[2];
        float newY = ny * s + pos[1];
        float newX = nx * s + pos[0];
        pos[0] = newX;
        pos[2] = newZ;
        pos[1] = newY;
        float len = sqrtf(newX * newX + (newY * newY + newZ * newZ));
        volatile float i1v = 1.0f / sqrtf(r2 + 1e-08f);
        float i1 = i1v;
        volatile float i2v = 1.0f / sqrtf(t2 + 1e-08f);
        float i2 = i2v;
        float c = ((i2 * tx) * (i1 * px) + (tz * i2) * (pz * i1)) + (ty * i2) * (py * i1);
        c = SseClamp(c, -1.0f, 1.0f);
        float ang = acosf(c);
        float* m = &tr;
        if (r <= tr) m = &r;
        float dot = ((tx - px) * nx + (tz - pz) * nz) + (ty - py) * ny;
        float qx = (tx - px) - dot * nx;
        float qz = (tz - pz) - nz * dot;
        float qy = (ty - py) - ny * dot;
        float arc = *m * ang;
        float ql = sqrtf(qy * qy + (qz * qz + qx * qx));
        float pl = sqrtf(perpY * perpY + (perpZ * perpZ + perpX * perpX));
        float ox, oy, oz;
        if (ql > 1.5258789e-05f) {
            float k = arc / ql;
            ox = qx * k; oy = qy * k; oz = qz * k;
        } else if (pl > 1.5258789e-05f) {
            float k = arc / pl;
            ox = perpX * k; oy = perpY * k; oz = perpZ * k;
        } else {
            float* o = ((float* (*)(float* a, float* b))&SP::FindOrthoVector)(&qx, &nx);
            ox = o[0] * arc; oy = o[1] * arc; oz = o[2] * arc;
        }
        float v[3] = { g_fStationaryVelocity[0], g_fStationaryVelocity[1], g_fStationaryVelocity[2] };
        float off[3] = { ox, oy, oz };
        float vel[3] = { perpX, perpY, perpZ };
        FUN_010426a0(v, vel, off, p6, params[1] * p7, dt);
        v[2] = v[2] + pos[2];
        v[1] = v[1] + pos[1];
        v[0] = v[0] + pos[0];
        float f = 1.0f / sqrtf((v[0] * v[0] + (v[1] * v[1] + v[2] * v[2])) + 1e-08f);
        pos[0] = (v[0] * f) * len;
        pos[1] = (v[1] * f) * len;
        pos[2] = (v[2] * f) * len;
        dir[0] = nx * d + vel[0];
        dir[1] = ny * d + vel[1];
        dir[2] = nz * d + vel[2];
    }
}

// Keyed curve evaluation with linear interpolation.
// @ 0x01043150
float FUN_01043150(const Curve_s01042450* pCurve, float t)
{
    int count;
    if ((pCurve->mwFlags & 0x30) != 0) {
        count = pCurve->mnCount;
        if (count <= 0) {
            return 0.0f;
        }
    }
    else {
        if (pCurve->mwInlineCount == 0) {
            return 0.0f;
        }
        count = 1;
    }
    const CurveKey_s01042450* keys = (pCurve->mwFlags & 0x30)
                          ? pCurve->mpKeys
                          : (pCurve->mwInlineCount != 0 ? &pCurve->mInlineKey : 0);
    if (t < keys[0].mTime) {
        return keys[0].mValue;
    }
    for (int i = 1; i < count; i++) {
        if (!(keys[i].mTime < t)) {
            return keys[i - 1].mValue + (keys[i].mValue - keys[i - 1].mValue) *
                   ((t - keys[i - 1].mTime) / ((keys[i].mTime - keys[i - 1].mTime) + 1.5258789e-05f));
        }
    }
    return keys[count - 1].mValue;
}

// Random keyed curve pick on the queried curve's normalised time.
// RandomDoubleUniform(double) of the generator, inlined by retail: the scaled product is clamped to both ends.
struct MathRandom_s010431e0 : EA::Random::RandomLinearCongruential
{
    inline double RandomDoubleUniform(double limit)
    {
        const double value = EA::Random::RandomLinearCongruential::RandomDoubleUniform() * limit;
        return (value >= limit) ? limit : ((value < 0) ? 0 : value);
    }
};

// The keys of a weighted curve: mTime is the weight, mValue the result.
struct CurveKeys_s010431e0
{
    const CurveKey_s01042450* mpKeys;
    int                       mnCount;
    CurveKeys_s010431e0(const CurveKey_s01042450* keys, int count) : mpKeys(keys), mnCount(count) {}
    const CurveKey_s01042450& operator[](int i) const { return mpKeys[i]; }
    int size() const { return mnCount; }
};

// @ 0x010431e0
// Picks one key of the curve at random, each with the probability of its weight.
float FUN_010431e0(CurveOwner_s01042450* pOwner, unsigned int nProperty)
{
    if (pOwner == 0)
        return 0.0f;

    const Curve_s01042450* pCurve = pOwner->GetCurve(nProperty);
    int count;
    if ((pCurve->mwFlags & 0x30) != 0) {
        count = pCurve->mnCount;
        if (count <= 0)
            return 0.0f;
    } else {
        if (pCurve->mwInlineCount == 0)
            return 0.0f;
        count = 1;
    }
    const CurveKeys_s010431e0 keys((pCurve->mwFlags & 0x30) ? pCurve->mpKeys
                                                            : (pCurve->mwInlineCount != 0 ? &pCurve->mInlineKey : 0),
                                   count);

    float fTotal = 0.0f;
    for (int i = 0; i < keys.size(); i++)
        fTotal += keys[i].mTime;

    const float fTarget = (float)((MathRandom_s010431e0&)SP::sMathRandom).RandomDoubleUniform(fTotal);
    float fWeight = 0.0f;
    for (int i = 0; i < keys.size(); i++) {
        fWeight += keys[i].mTime;
        if (fWeight > fTarget)
            return keys[i].mValue;
    }
    return keys[0].mValue;
}

// Sampled (4 floats per sample) curve evaluation, one component, cdecl.  The retail
// function looks the curve up at the second argument but scales by the third, so the
// signature is (owner, lookup time, sample time, component).
// @ 0x01043310
float FUN_01043310(CurveOwner_s01042450* pOwner, unsigned int nProperty, float tSample, int nComponent)
{
    if (pOwner == 0) {
        return 0.0f;
    }
    const CurveSample_s01042450* pCurve = (const CurveSample_s01042450*)pOwner->GetCurve(nProperty);
    const float* pSamples = (pCurve->mwFlags & 0x30)
                          ? pCurve->mpSamples
                          : (pCurve->mwInlineCount != 0 ? (const float*)&pCurve->mpSamples : 0);
    int count = 0;
    if (pCurve->mwFlags & 0x30)
        count = pCurve->mnCount;
    else if (pCurve->mwInlineCount != 0)
        count = 1;
    if (count <= 0) {
        return 0.0f;
    }
    const float fLast = (float)(count - 1);
    const float fScaled = fLast * tSample;
    if (count == 1)
        return pSamples[nComponent];
    if (fScaled >= fLast)
        return pSamples[(count - 1) * 4 + nComponent];
    const int i = SseFloorToInt(fScaled);
    const float fFirst = pSamples[i * 4 + nComponent];
    const float fSecond = pSamples[(i + 1) * 4 + nComponent];
    return fFirst + (fSecond - fFirst) * (fScaled - (float)i);
}

// @ 0x010433e0
float FUN_010433e0(void* pSource, uint32_t nPath, float fT, uint32_t nColumn) throw(...)
{
    if (!pSource)
        return 0.0f;
    PathData* pPath = ((cPathSource*)pSource)->GetPathData(nPath);
    // Retail materialises the element pointer before the flag test (the second arm is dead code:
    // it only yields a non-null pointer when the flag bits are absent).
    float* pData = (pPath->mFlags & 0x30) ? pPath->mpData : (pPath->mbValid ? (float*)pPath : 0);
    if ((pPath->mFlags & 0x30) == 0)
        return 0.0f;
    int n = pPath->mnCount;
    if (n <= 1)
        return 0.0f;
    for (int i = 0; i < n - 1; ++i) {
        float a = pData[i * 4 + nColumn];
        float b = pData[(i + 1) * 4 + nColumn];
        int i1, i2;
        if (fT > a && fT <= b) {
            i1 = i;
            i2 = i + 1;
        } else if (fT <= a && fT > b) {
            i1 = i + 1;
            i2 = i;
        } else
            continue;
        if (i1 != i2)
            return ((float)i1 - (fT - pData[i1 * 4 + nColumn]) / (pData[i2 * 4 + nColumn] - pData[i1 * 4 + nColumn])) /
                   ((float)n - 1.0f);
    }
    return 1.0f;
}

// @ 0x010434c0
long double FUN_010434c0(float* pA, float* pB)
{
    float fDx = pA[0] - pB[0];
    long double fDy = (long double)pA[1] - (long double)pB[1];
    return fDy * fDy + fDx * fDx;
}

// @ 0x010434e0
extern "C" long double FUN_010434e0(float* pA, float* pB) throw(...)
{
    float fDx = pA[0] - pB[0];
    long double fDy = (long double)pA[1] - (long double)pB[1];
    return sqrt(fDy * fDy + fDx * fDx);
}

// @ 0x01043500
bool FUN_01043500(uint32_t uEffectId, int iParam)
{
    IEffect* pEffect = 0;
    cEffectsManager* pManager = (cEffectsManager*)SP::EffectsManager();
    if (pEffect) {
        IEffect* pOld = pEffect;
        pEffect = 0;
        pOld->Release();
    }
    if (pManager->CreateEffect(uEffectId, iParam, &pEffect)) {
        pEffect->Start(0);
        if (pEffect)
            pEffect->Release();
        return true;
    }
    if (pEffect)
        pEffect->Release();
    return false;
}

// @ 0x01043580
void FUN_01043580(float* pFrom, float* pTo, float* pAxis, float* pOut)
{
    float fDx = pTo[0] - pFrom[0];
    float fDy = pTo[1] - pFrom[1];
    float fDz = pTo[2] - pFrom[2];
    float fInvLen = (float)(1.0 / sqrt((long double)fDz * fDz + (long double)fDx * fDx +
                                       (long double)fDy * fDy + kEps));
    float fNz = fDz * fInvLen;
    float fNx = fInvLen * fDx;
    float fNy = fInvLen * fDy;
    float f7 = pAxis[2] * fNy - pAxis[1] * fNz;
    float f8 = pAxis[1] * fNx - pAxis[0] * fNy;
    float f6 = pAxis[0] * fNz - pAxis[2] * fNx;
    float fInvSide = (float)(1.0 / sqrt((long double)f8 * f8 + (long double)f6 * f6 +
                                        (long double)f7 * f7 + kEps));
    float f8n = f8 * fInvSide;
    float f6n = f6 * fInvSide;
    float f7n = fInvSide * f7;
    pOut[0] = f7n;
    pOut[1] = f6n;
    pOut[2] = f8n;
    pOut[3] = 0.0f;
    pOut[4] = fNx;
    pOut[5] = fNy;
    pOut[6] = fNz;
    pOut[7] = 0.0f;
    pOut[8] = f6n * fNz - f8n * fNy;
    pOut[9] = f8n * fNx - f7n * fNz;
    pOut[10] = f7n * fNy - f6n * fNx;
    pOut[11] = 0.0f;
    pOut[12] = pFrom[0];
    pOut[13] = pFrom[1];
    pOut[14] = pFrom[2];
    pOut[15] = 1.0f;
}

// @ 0x01043770
void FUN_01043770(cTargetObject* pTarget, AutoRefCount<IEffect>* pEffect)
{
    float fScale = pTarget->GetScale();
    EffectTransform msg;
    msg.mPosition = *pTarget->GetPosition();
    msg.mFlags |= 4;
    msg.mCount += 1;
    Matrix3 orientation;
    msg.mOrientation = *(Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&orientation,
                                                       *pTarget->GetOrientation());
    msg.mFlags |= 2;
    ++msg.mCount;
    msg.mScale = fScale;
    ++msg.mCount;
    pEffect->mpObject->SetTransform(&msg);
}

// @ 0x01043860
extern "C" void FUN_01043860(cTargetObject* pTarget, AutoRefCount<IEffect>* pEffect, bool bForce) throw(...)
{
    if (!pTarget)
        return;
    bool bShow = false;
    uint32_t uReticle = 0;
    if (!bForce && pTarget->IsSelected()) {
        bool bHostile = pTarget->IsHostile();
        const Vector3* pPlayerPos = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)((cSPSimulatorSpaceGame* (*)())&SP::GetUFOSimulator)())->GetPlayerInventory())->mPlayerShip.GetPosition();
        const Vector3* pTargetPos = pTarget->GetPosition();
        long double fDx = pTargetPos->x - pPlayerPos->x;
        long double fDy = pTargetPos->y - pPlayerPos->y;
        long double fDz = pTargetPos->z - pPlayerPos->z;
        volatile float fDist = (float)sqrt(fDz * fDz + fDy * fDy + fDx * fDx);
        float fRange = GetSpaceCombatTuning()->GetReticleRange();
        bool bInRange = fRange > fDist;
        void* pShip = ((void* (__thiscall*)(cPlayerInventory*))FUN_00ff3f00)(((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory()));
        bool bArmed = FUN_0102af80(pShip, pTarget->GetProperty(0x017f243b));
        if (!bHostile && bInRange && !((cHud_s00a9_8020*)GetHud())->IsActive() &&
            (bArmed || !GetUniverseContext())) {
            uint32_t uTarget = SPIDFromName("UI_common_reticle_targetInAir_SPGPlanet");
            uint32_t uAttack = SPIDFromName("UI_common_reticle_attackInAir_SPGPlanet");
            uReticle = uTarget;
            if (bArmed)
                uReticle = uAttack;
            bShow = true;
        }
    }
    if (bShow) {
        if (pEffect->mpObject) {
            if (pEffect->mpObject->GetKey() != uReticle) {
                pEffect->mpObject->Stop(0);
                if (pEffect->mpObject) { IEffect* pOld = pEffect->mpObject; pEffect->mpObject = 0; pOld->Release(); }
            }
        }
        if (!pEffect->mpObject) {
            if (((cEffectsManager*)SP::EffectsManager())->CreateEffect(uReticle, 0, pEffect->AsPPTypeParam()))
                pEffect->mpObject->Start(0);
        }
    } else {
        if (pEffect->mpObject && pEffect->mpObject->IsPlaying()) {
            pEffect->mpObject->Stop(0);
            if (pEffect->mpObject) { IEffect* pOld = pEffect->mpObject; pEffect->mpObject = 0; pOld->Release(); }
        }
    }
    if (pEffect->mpObject)
        FUN_01043770(pTarget, pEffect);
}

// @ 0x01043a50
extern "C" void FUN_01043a50(cTargetObject* pTarget, AutoRefCount<IEffect>* pEffect, bool bForce) throw(...)
{
    if (!pTarget)
        return;
    bool bShow = false;
    uint32_t uReticle = 0;
    if (!bForce && pTarget->IsTargetable() && !pTarget->IsSelected() && !GetUniverseContext()) {
        cSpaceTarget* pSpace = FUN_00ad2730(pTarget);
        bool bHostile = pTarget->IsHostile();
        bool bArmed = bHostile || (pSpace && pSpace->mnState == 3);
        cPlayerInventory* pInventory = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)((cSPSimulatorSpaceGame* (*)())&SP::GetUFOSimulator)())->GetPlayerInventory());
        const Vector3* pPlayerPos = pInventory->mPlayerShip.GetPosition();
        const Vector3* pTargetPos = pTarget->GetPosition();
        long double fDx = pTargetPos->x - pPlayerPos->x;
        long double fDy = pTargetPos->y - pPlayerPos->y;
        long double fDz = pTargetPos->z - pPlayerPos->z;
        volatile float fDist = (float)sqrt(fDz * fDz + fDy * fDy + fDx * fDx);
        float fRange = GetSpaceCombatTuning()->GetReticleRange();
        bool bInRange = fRange > fDist;
        void* pShip = ((void* (__thiscall*)(cPlayerInventory*))FUN_00ff3f00)(((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory()));
        bool bArmedTarget = FUN_0102af80(pShip, FUN_00ae66d0(pTarget));
        if (!bArmed && bInRange && !((cHud_s00a9_8020*)GetHud())->IsActive()) {
            uint32_t uTarget = SPIDFromName("UI_common_reticle_preTargetInAir_SPGPlanet");
            uint32_t uAttack = SPIDFromName("UI_common_reticle_preAttackInAir_SPGPlanet");
            uReticle = uTarget;
            if (bArmedTarget)
                uReticle = uAttack;
            bShow = true;
        }
    }
    if (bShow) {
        if (pEffect->mpObject) {
            if (pEffect->mpObject->GetKey() != uReticle) {
                pEffect->mpObject->Stop(0);
                if (pEffect->mpObject) { IEffect* pOld = pEffect->mpObject; pEffect->mpObject = 0; pOld->Release(); }
            }
        }
        if (!pEffect->mpObject) {
            if (((cEffectsManager*)SP::EffectsManager())->CreateEffect(uReticle, 0, pEffect->AsPPTypeParam()))
                pEffect->mpObject->Start(0);
        }
    } else {
        if (pEffect->mpObject && pEffect->mpObject->IsPlaying()) {
            pEffect->mpObject->Stop(0);
            if (pEffect->mpObject) { IEffect* pOld = pEffect->mpObject; pEffect->mpObject = 0; pOld->Release(); }
        }
    }
    if (pEffect->mpObject)
        FUN_01043770(pTarget, pEffect);
}

// Items of the lifted slice s01043c60: these stand-ins are not header classes, and FUN_010666a0
// above is reused (it returns void*).  The body is kept machine-shaped to stay byte-exact.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct C_00b8e540 { void FUN_00b8e540(unsigned int); };

// @ 0x01043c60
extern "C" void __cdecl FUN_01043c60(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    unsigned char t2;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1031;
    int t1033;
    int t1043;
    t1000 = (int)((int)(a4));
    t1002 = (int)(t1000 + (int)308);
    t1001 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    t1006 = (int)((int)(a8));
    if (t1001 != t1004) {
        t1007 = (int)(t1001 + (int)36);
        do {
            t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1007) + 4) & (unsigned char)64);
            if (t2 != (unsigned char)0 && (t1009 = (int)(*(int*)((char*)(t1007) - 8)), (t1009 == (int)*(int*)((char*)(t1006)) && (t1010 = (int)(*(int*)((char*)(t1007) - 4)), (t1010 == (int)*(int*)((char*)(t1006) + 4) && (t1011 = (int)(*(int*)((char*)(t1007))), t1011 == (int)*(int*)((char*)(t1006) + 8))))))) {
                ((C_00b8e540*)(t1002))->FUN_00b8e540((unsigned int)(t1001));
                break;
            }
            t1001 = (int)(t1001 + (int)44);
            t1007 = (int)(t1007 + (int)44);
        } while (t1001 != t1004);
    }
    t1016 = (int)FUN_010666a0();
    t1019 = (int)(t1016);
    t1020 = (int)((MinimapHost_s0106_7e60*)(t1019))->GetPanel();
    t1023 = (int)(*(int*)((char*)(t1006)));
    t1024 = (int)(t1020);
    t1025 = (int)(t1024);
    t1026 = (int)((cMinimapOverlay*)(t1025))->FindEvent((unsigned int)(t1023));
    if (t1026 != (int)0) {
        t1029 = (int)(*(int*)((char*)(t1026) + 20));
        if (t1029 != (int)0) {
            t1031 = (int)(t1029);
            t1033 = (int)((il2c_vc0*)(t1031))->s3((int)((int)28912423));
            if (t1033 != (int)0) {
                ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)(t1033));
            }
        }
    }
    t1043 = (int)(t1024);
    ((cSPUIMinimapWin_s00e0_f050*)(t1043))->RemoveIcon((unsigned int)(t1023), (unsigned int)((int)1), (unsigned int)((int)0));
    return;
}

// Vector arithmetic of the path sampler.
static __forceinline Vector3 Add(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vector3 Subtract(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3 Multiply(const Vector3& v, const float& scale)
{
    Vector3 r;
    r.x = v.x * scale;
    r.y = v.y * scale;
    r.z = v.z * scale;
    return r;
}
static __forceinline float SquaredLength(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// Samples the line between two points at the given step: one half counted from the start, the other half from the end.
// @ 0x01043d10
extern "C" void FUN_01043d10(float* pFrom, float* pTo, float fStep, FloatVector* pOut) throw(...)
{
    const Vector3& from = *(const Vector3*)pFrom;
    const Vector3& to = *(const Vector3*)pTo;

    cSPVector3 direction(Subtract(to, from));
    const float length = sqrtf(SquaredLength(direction));
    direction = cSPVector3(Multiply(direction, fStep / length));

    const int half = SseFloorToInt(length / fStep * 0.5f);
    pOut->clear();
    const int count = half * 2 + 2;
    pOut->reserve(count * 3);
    for (int i = 0; i < count; ++i) {
        if (i <= half) {
            const cSPVector3 point = Add(from, Multiply(direction, (float)i));
            pOut->push_back(point.x);
            pOut->push_back(point.y);
            pOut->push_back(point.z);
        } else {
            const cSPVector3 point = Subtract(to, Multiply(direction, (float)(count - 1 - i)));
            pOut->push_back(point.x);
            pOut->push_back(point.y);
            pOut->push_back(point.z);
        }
    }
}

// @ 0x01043fd0
namespace SP {
void SetZooMarker(cZooMarkerMgr* pMgr, const ResourceKey* pKey, const Vector3* pPos, cSpaceNoun* pNoun)
{
    ResourceKey* pEnd = pMgr->mKeys.mpEnd;
    if ((ResourceKey*)FUN_00ac0d80((int*)pMgr->mKeys.mpBegin, (int*)pEnd, (int*)pKey) == pEnd)
        pMgr->mKeys.push_back(*pKey);

    cSpeciesProfile_s0104_33e0* pProfile = ((cSpeciesProfile_s0104_33e0*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)((SP::cSPEditorSpeciesManager* (*)(const ResourceKey& key))&SP::GetSpeciesManagerInstance)(*pKey))->GetProfile((*(EA::ResourceMan::Key const*)&(*pKey))));
    cCreature* pCreature;
    cCreature* pQueried = pNoun ? (cCreature*)pNoun->Query(0xd0036e08) : 0;
    if (pQueried) {
        pCreature = pQueried;
    } else {
        pCreature = (cCreature*)((CityVisualizer_s00ad0510*)SP::CastingManager())->Ad0510(pProfile, (const Vec3_s00ad0510*)pPos);
    }
    cCreature* pCurrent = ((cCreature*)((COps_s00c0_4590*)pCreature)->FUN_00c04590());
    pCurrent->mbMarked = 0;
    pCurrent->mnState = 3;
    NounArray* pArray = (NounArray*)((int (__thiscall*)(void*, void*, void*, void*, void*, uint32_t))&FUN_00b21340)(SP::NounManager(), (void*)0x00cd7d10, (void*)0x00d3d420,
                                                 (void*)0x00accc30, (void*)0x00b1e500, 0x01be418e);
    for (cCreature** ppCreature = pArray->mpBegin; ppCreature != pArray->mpEnd; ++ppCreature) {
        cCreature* pFound = *ppCreature;
        if (pFound->mSpeciesId != pCreature->mCreatureTypeId)
            continue;
        if (pFound->mbMarked != 0)
            continue;
        if (pFound == ((cCreature*)((COps_s00c0_4590*)pCreature)->FUN_00c04590()))
            continue;
        cRefObject* pNest = pFound->mpNest;
        pFound->mbMarked = 1;
        if (!pNest)
            break;
        if (pNest != pCurrent->mpNest) {
            pNest->AddRef();
            pCurrent->mpNest = pNest;
            if (pNest != 0)
                pNest->Release();
        }
        cRefObject* pOwn = pFound->mpNest;
        if (pOwn) {
            pFound->mpNest = 0;
            pOwn->Release();
        }
        ((SP::cNest_s00c6_a550*)pCurrent->mpNest)->MoveNest(*(const SP::Vec3*)pPos);
        break;
    }
    if (!pCurrent->mpNest)
        pCurrent->mpNest = FUN_00b20e40((cGameNounManager_s0104_33e0*)SP::NounManager(), pPos);

    bool bPlaced = false;
    for (ZooMarker* pMarker = pMgr->mMarkers.mpBegin; pMarker != pMgr->mMarkers.mpEnd; ++pMarker) {
        if ((pMarker->mFlags & 0x40) && pMarker->mKey.mType == pKey->mType &&
            pMarker->mKey.mInstance == pKey->mInstance && pMarker->mKey.mGroup == pKey->mGroup) {
            pMarker->mPosition = *pPos;
            bPlaced = true;
            break;
        }
    }
    if (!bPlaced) {
        ZooMarker marker;
        marker.mKey = *pKey;
        marker.mPosition = *pPos;
        marker.mu18 = 0;
        marker.mFlags = 0x60;
        pMgr->mMarkers.push_back(marker);
    }

    cSPUIMinimapWin* pWin = ((cSPUIMinimapWin*)((MinimapHost_s0106_7e60*)FUN_010666a0())->GetPanel());
    uint32_t uId = pKey->mType;
    if (!((MinimapWin*)pWin)->FindIcon(uId, (float const*)pPos, 0)) {
        MinimapIcon icon;
        icon.mPosition = *pPos;
        icon.mu00 = 0;
        icon.mu10 = 0x20;
        icon.mf1c = 0.0f;
        icon.mu20 = 0;
        icon.mpEffect.mpObject = pCurrent->mpNest;
        if (icon.mpEffect.mpObject)
            icon.mpEffect.mpObject->AddRef();
        icon.mColor = 0xff64c864;
        pWin->AddIcon(uId, &icon, 0, 0);
        if (icon.mpEffect.mpObject)
            icon.mpEffect.mpObject->Release();
    }
}
}  // namespace SP

// Globals this file owns
float g_fStationaryVelocity[3];   // 0x016dfaf8
