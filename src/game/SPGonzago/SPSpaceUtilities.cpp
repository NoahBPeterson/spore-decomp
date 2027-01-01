// src/game/SPGonzago/SPSpaceUtilities.cpp -- migrated from slice(s) s010414c0, s004575d0, s010433e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
#include "SP/cGameNounManager.h"
#include "SP/cToolObjectData.h"
#include "SP/cSpatialObject.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern const float   DAT_01471064;             // 0x01471064  0.5f
extern const float   kOne;              // 0x01485720  1.0f
#include <math.h>
#include <new>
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
#include "SP/MathHelpers.h"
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
// Two of the inline members SetZooMarker needs; the other fields of a zoo marker stay unset, as in retail.
namespace SP {
inline cToolObjectData::cToolObjectData(eToolObjectFlags type, const EA::ResourceMan::Key& key, const cSPVector3& position)
    : mFlags((unsigned char)((1 << type) | (1 << kAbductable)))
{
    mKey = key;
    mLootDropTimeS = 0;
    (Vector3&)mObjectPosition = position;
}
inline cToolObjectData::cToolObjectData(const cToolObjectData& other)   // 0x00ac9200 (inlined here)
    : mObjectType(other.mObjectType), mObjectPosition(other.mObjectPosition), mAmmo(other.mAmmo),
      mArtifactType(other.mArtifactType), mHealth(other.mHealth), mLootDropTimeS(other.mLootDropTimeS),
      mKey(other.mKey), mFlags(other.mFlags) {}
inline bool cToolObjectData::IsZooMarker() const { return (mFlags & (1 << kZooMarker)) != 0; }
}
static inline bool IsSameKey(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value);   // 0x004e3e10
};
struct VO {  // defined in SPGonzago/_at_00ac0000.cpp
    // noalias: the caller's record does not escape through the grow path, so its known fields are copied as constants
    __declspec(noalias) void FUN_00acb810(unsigned char* position, unsigned char* value);   // 0x00acb810
};
struct ResourceKeyVector {
    EA::ResourceMan::Key* mpBegin;                      // +0x00
    EA::ResourceMan::Key* mpEnd;                        // +0x04
    EA::ResourceMan::Key* mpCap;                        // +0x08
    // push_back for a caller that already holds mpEnd
    void push_back_at(EA::ResourceMan::Key* end, const EA::ResourceMan::Key& key)
    {
        if (end < mpCap) {
            mpEnd = end + 1;
            ::new (end) EA::ResourceMan::Key(key);
        } else {
            ((KeyVector*)this)->DoInsertValue(end, key);
        }
    }
};
struct ToolObjectVector {
    SP::cToolObjectData* mpBegin;                       // +0x00
    SP::cToolObjectData* mpEnd;                         // +0x04
    SP::cToolObjectData* mpCap;                         // +0x08
    void push_back(const SP::cToolObjectData& value)
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) SP::cToolObjectData(value);
        else
            ((VO*)this)->FUN_00acb810((unsigned char*)mpEnd, (unsigned char*)&value);
    }
};
class cZooMarkerMgr {
public:
    uint32_t pad000[0xd0 / 4];                          // +0x000
    ResourceKeyVector mKeys;                            // +0x0d0
    uint32_t pad0dc[22];                                // +0x0dc
    ToolObjectVector mToolObjects;                      // +0x134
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
class cCreature {
public:
    uint32_t pad000[0xa4 / 4];                          // +0x000
    uint32_t mSpeciesId;                                // +0x0a4
    uint32_t pad0a8[(0xf4 - 0xa8) / 4];                 // +0x0a8
    int32_t  mnState;                                   // +0x0f4
    uint32_t pad0f8[(0x160 - 0xf8) / 4];                // +0x0f8
    EA::AutoRefCount<cRefObject> mpNest;                // +0x160
    uint8_t  pad164[0x192 - 0x164];                     // +0x164
    uint8_t  mbMarked;                                  // +0x192
    uint8_t  pad193;                                    // +0x193
    uint32_t pad194[(0xb20 - 0x194) / 4];               // +0x194
    uint32_t mCreatureTypeId;                           // +0xb20

};
class cSpaceNoun {
public:
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void Slot08();                              // +0x08
    virtual void* Query(uint32_t uId);                  // +0x0c
};
class cGameNounManager_s00b1_fd50 {  // defined in SPGonzago/SPGameNounManager.cpp
public:
    void* CreateDebugNoun(unsigned a, void* b);         // 0x00b20e40
};
struct Owner;
struct Src;
void FUN_00accc30(Owner*, Src*);                        // 0x00accc30
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();    // 0x00cd7d10
extern "C" void Fn_00d3d420();                          // 0x00d3d420
extern "C" void FUN_00b1e500();                         // 0x00b1e500
struct NounArray {
    cCreature** mpBegin;                                // +0x00
    cCreature** mpEnd;                                  // +0x04
};
struct MinimapIcon {
    uint32_t mColor;                                    // +0x00
    Vector3  mPosition;                                 // +0x04
    uint32_t mFlags;                                    // +0x10
    EA::AutoRefCount<cRefObject> mpObject;              // +0x14
    float    mTimeout;                                  // +0x18
    uint32_t mAnimState;                                // +0x1c
    uint32_t mImageID;                                  // +0x20
    MinimapIcon() : mColor(0), mpObject(0), mTimeout(0.0f), mAnimState(0), mImageID(0) {}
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

static __forceinline cSPVector3 Difference(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline cSPVector3 Scaled(const Vector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline void ScaleInPlace(Vector3& v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}
static __forceinline cSPVector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// The squared length summed one term at a time; the name gives the order of the terms.
static __forceinline float LengthSquaredZXY(const Vector3& v)
{
    float sum = v.z * v.z;
    sum += v.x * v.x;
    sum += v.y * v.y;
    return sum;
}
static __forceinline float LengthSquaredZYX(const Vector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline cSPVector3 Sum(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline float Dot(const Vector3& a, const Vector3& b)
{
    return a.z * b.z + a.y * b.y + a.x * b.x;
}

// The scale is read from memory for each component.
static __forceinline cSPVector3 ScaledBy(const Vector3& v, const float& scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline Vector3& Assign(Vector3& out, const Vector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    return out;
}
static __forceinline float LengthSquaredXYZ(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sum;
}
static __forceinline float LengthSquaredXZY(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline float InverseLength(float lengthSquared) { return 1.0f / sqrtf(lengthSquared + 1e-08f); }
static __forceinline cSPVector3 Normalized(const Vector3& v, float lengthSquared)
{
    cSPVector3 result;
    Assign(result, ScaledBy(v, InverseLength(lengthSquared)));
    return result;
}
static __forceinline float DotReversed(const Vector3& a, const Vector3& b)
{
    float sum = a.z * b.z;
    sum += a.y * b.y;
    sum += a.x * b.x;
    return sum;
}
static __forceinline float LengthSquaredYXZ(const Vector3& v)
{
    float sum = v.y * v.y;
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}
static __forceinline float DotYZX(const Vector3& a, const Vector3& b)
{
    float sum = a.y * b.y;
    sum += a.z * b.z;
    sum += a.x * b.x;
    return sum;
}
static __forceinline float DotXZY(const Vector3& a, const Vector3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static inline const float& MinOf(const float& a, const float& b) { return a > b ? b : a; }

// Scalar velocity approach with max speed / max acceleration and arrival damping.
// @ 0x01042570
void FUN_01042570(float* pPosition, float* pVelocity, float target, float maxSpeed, float maxAccel, float dt)
{
    if (dt != 0.0f) {
        const float fOld = *pPosition;
        const float fDist = fabsf(target - fOld);
        if (fDist < 1.5258789e-05f) {
            *pPosition = target;
            *pVelocity = 0.0f;
            return;
        }
        const float inv = 1.0f / dt;
        const float fSpeed = MinOf(maxSpeed, MinOf(fDist * inv, sqrtf(fDist * maxAccel)));
        float fDesired;
        if (fOld < target)
            fDesired = fSpeed;
        else
            fDesired = -fSpeed;
        const float fAccel = SseClamp((fDesired - *pVelocity) * inv, -maxAccel, maxAccel);
        *pVelocity = SseClamp(fAccel * dt + *pVelocity, -maxSpeed, maxSpeed);
        *pPosition += *pVelocity * dt;
    }
}

// Vector (3D) velocity approach with arrival damping and steering.
// @ 0x010426a0
void FUN_010426a0(float* pPosition, float* pVelocity, const float* pTarget,
                  float maxSpeed, float maxAccel, float dt)
{
    if (dt != 0.0f) {
        struct Local {
            static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
            static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
            static __forceinline cSPVector3 Normalized(const Vector3& v, float lengthSquared, float& scale)
            {
                cSPVector3 result;
                scale = InverseLength(lengthSquared);
                Assign(result, ScaledBy(v, scale));
                return result;
            }
            static __forceinline float DotOfUnits(const Vector3& a, const Vector3& b)
            {
                Vector3 unitA, unitB;
                const Vector3& ub = *SP::normalized_safe(&unitB, &b);
                const Vector3& ua = *SP::normalized_safe(&unitA, &a);
                return ua.x * ub.x + ua.y * ub.y + ua.z * ub.z;
            }
        };
        const float kNear = 1.5258789e-05f;
        Vector3& position = *(Vector3*)pPosition;
        Vector3& velocity = *(Vector3*)pVelocity;
        const Vector3& target = *(const Vector3*)pTarget;

        const cSPVector3 toTarget = Difference(target, position);
        float scaleX = toTarget.x * toTarget.x;
        float scaleY = toTarget.y * toTarget.y;
        float scaleZ = toTarget.z * toTarget.z;
        const float distSq = scaleX + scaleY + scaleZ;
        const float dist = sqrtf(distSq);
        cSPVector3 direction(toTarget);
        const float vz = velocity.z;
        const float vy = velocity.y;
        const float vx = velocity.x;
        float speedSq = vx * vx;
        speedSq += vy * vy;
        speedSq += vz * vz;
        const float speed = sqrtf(speedSq);
        if (dist <= kNear && speed <= kNear) {
            int* to = (int*)pPosition;
            const int* const from = (const int*)pTarget;
            *to++ = from[0];
            *to++ = from[1];
            *to = from[2];
            const Vector3& resting = *(const Vector3*)g_fStationaryVelocity;
            velocity = resting;
            return;
        }

        const float closing = dist * (1.0f / dt);
        const float braking = sqrtf(2.0f * dist * maxAccel);
        const float& fDesired = MinOf(maxSpeed, MinOf(closing, braking));
        const bool bAligned = fDesired < maxSpeed && speed > fDesired
            && Local::DotOfUnits(direction, velocity) > 0.9f;

        const Vector3& heading = (dist > kNear)
            ? Local::Normalized(toTarget, distSq, scaleZ)
            : Local::Normalized(cSPVector3(vx, vy, vz), speedSq, scaleY);

        cSPVector3 acceleration = ScaledBy(Difference(ScaledBy(heading, fDesired), cSPVector3(vx, vy, vz)), 1.0f / dt);
        const float accel = sqrtf(Local::LengthSquared(acceleration));
        if (!bAligned && accel > maxAccel) {
            ScaleInPlace(acceleration, maxAccel / accel);
        }

        const cSPVector3 change = ScaledBy(acceleration, dt);
        velocity.x += change.x;
        velocity.y += change.y;
        velocity.z += change.z;
        const float newSpeed = sqrtf(Local::LengthSquared(velocity));
        if (newSpeed > maxSpeed) {
            scaleX = maxSpeed / newSpeed;
            velocity.x *= scaleX;
            velocity.y *= scaleX;
            velocity.z *= scaleX;
        }
        Assign(position, Sum(position, ScaledBy(velocity, dt)));
    }
}

// Arc step: steer along the circle around `centre` toward `target`, damping on arrival.
// ApproachScalar is FUN_01042570; ApproachVector is FUN_010426a0; g_DefaultVec is the
// zeroed 0x016dfaf8 velocity already declared as g_fStationaryVelocity.
// @ 0x01042aa0
void ArcStep(float* pos, float* dir, float* target, float* centre, float* params,
             float p6, float p7, float dt)
{
    if (dt != 0.0f) {
        Vector3& position = *(Vector3*)pos;
        Vector3& heading = *(Vector3*)dir;
        const Vector3& goal = *(const Vector3*)target;
        const Vector3& middle = *(const Vector3*)centre;

        {
            const cSPVector3 gap = Difference(goal, position);
            if (LengthSquaredYXZ(gap) < 1.5258789e-05f) {
                position = goal;
                heading = *(const Vector3*)g_fStationaryVelocity;
                return;
            }
        }
        const cSPVector3 toTarget = Difference(goal, middle);
        const cSPVector3 toPosition = Difference(position, middle);
        const float radiusSq = LengthSquaredXZY(toPosition);
        const float radius = sqrtf(radiusSq);
        const float targetRadiusSq = LengthSquaredXZY(toTarget);
        const float targetRadius = sqrtf(targetRadiusSq);
        const cSPVector3 normal = ScaledBy(toPosition, 1.0f / radius);
        float radialSpeed = DotYZX(heading, normal);
        const cSPVector3 tangent = Difference(heading, ScaledBy(normal, radialSpeed));
        cSPVector3 velocity(tangent);

        float rise = 0.0f;
        FUN_01042570(&rise, &radialSpeed, targetRadius - radius, p6, params[0] * p7, dt);
        const float newZ = normal.z * rise + position.z;
        const float newY = normal.y * rise + position.y;
        const float newX = normal.x * rise + position.x;
        position.x = newX;
        position.z = newZ;
        position.y = newY;
        const float newRadius = sqrtf(newX * newX + (newY * newY + newZ * newZ));

        float angle;
        {
            const cSPVector3 fromDirection = Normalized(toPosition, radiusSq);
            const cSPVector3 toDirection = Normalized(toTarget, targetRadiusSq);
            angle = acosf(SseClamp(DotXZY(toDirection, fromDirection), -1.0f, 1.0f));
        }
        const float arc = MinOf(radius, targetRadius) * angle;

        const cSPVector3 delta = Difference(toTarget, toPosition);
        const cSPVector3 across = Difference(delta, ScaledBy(normal, DotXZY(delta, normal)));
        const float acrossLength = sqrtf(LengthSquaredXZY(across));
        const float tangentLength = sqrtf(LengthSquaredXZY(tangent));
        cSPVector3 offset;
        if (acrossLength > 1.5258789e-05f) {
            Assign(offset, ScaledBy(across, arc / acrossLength));
        } else if (tangentLength > 1.5258789e-05f) {
            Assign(offset, ScaledBy(tangent, arc / tangentLength));
        } else {
            cSPVector3 ortho;
            Assign(offset, ScaledBy(*SP::FindOrthoVector(&ortho, normal), arc));
        }

        cSPVector3 step(*(const Vector3*)g_fStationaryVelocity);
        FUN_010426a0(&step.x, &velocity.x, &offset.x, p6, params[1] * p7, dt);
        const cSPVector3 moved = Sum(step, position);
        Assign(position, ScaledBy(Normalized(moved, LengthSquaredZYX(moved)), newRadius));
        Assign(heading, Sum(ScaledBy(normal, radialSpeed), velocity));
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

// v / |v|, safe for a zero vector. The two forms differ only in the order of the terms and in the copy they work on.
static __forceinline cSPVector3 NormalizedDirection(const cSPVector3 v)
{
    cSPVector3 r(v);
    ScaleInPlace(r, 1.0f / (float)sqrt(LengthSquaredZXY(v) + 1e-8f));
    return r;
}
static __forceinline cSPVector3 NormalizedAxis(const Vector3& v)
{
    return cSPVector3(Scaled(v, 1.0f / (float)sqrt(LengthSquaredZYX(v) + 1e-8f)));
}
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::Matrix44Template<float, 0> Matrix44;
static __forceinline void SetRow(Vector4& row, float x, float y, float z, float w)
{
    row.x = x;
    row.y = y;
    row.z = z;
    row.w = w;
}
static __forceinline void SetRows(Matrix44* pOut, float sideX, float sideY, float sideZ, float sideW,
                                  float forwardX, float forwardY, float forwardZ, float forwardW, float topX,
                                  float topY, float topZ, float topW, float x, float y, float z, float w)
{
    SetRow(pOut->xAxis, sideX, sideY, sideZ, sideW);
    SetRow(pOut->yAxis, forwardX, forwardY, forwardZ, forwardW);
    SetRow(pOut->zAxis, topX, topY, topZ, topW);
    SetRow(pOut->wAxis, x, y, z, w);
}
static __forceinline void SetRows(Matrix44* pOut, const Vector3& side, const Vector3& forward,
                                  const Vector3& top, const Vector3& position)
{
    SetRows(pOut, side.x, side.y, side.z, 0.0f, forward.x, forward.y, forward.z, 0.0f, top.x, top.y, top.z, 0.0f,
            position.x, position.y, position.z, 1.0f);
}

// @ 0x01043580
// Camera matrix at `from` looking at `to`: rows side, forward, top and position.
void FUN_01043580(float* pFrom, float* pTo, float* pAxis, float* pOut)
{
    const Vector3& from = *(const Vector3*)pFrom;
    const cSPVector3 delta = Difference(*(const Vector3*)pTo, from);
    const cSPVector3 direction = NormalizedDirection(delta);
    const cSPVector3 forward(direction);
    const cSPVector3 side = NormalizedAxis(CrossProduct(forward, *(const Vector3*)pAxis));
    const cSPVector3 top = CrossProduct(side, forward);
    SetRows((Matrix44*)pOut, side, forward, top, from);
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

// Puts a zoo marker for a creature species on a planet: records the species key, finds the herd (moving an
// existing nest over), and adds the planet's marker record and its minimap icon unless they are there already.
// @ 0x01043fd0
namespace SP {
void SetZooMarker(cZooMarkerMgr* pMgr, const ResourceKey* pKey, const Vector3* pPos, cSpaceNoun* pNoun)
{
    const EA::ResourceMan::Key& key = *(const EA::ResourceMan::Key*)pKey;

    ResourceKeyVector& keys = pMgr->mKeys;
    EA::ResourceMan::Key* const keysEnd = keys.mpEnd;
    if ((EA::ResourceMan::Key*)FUN_00ac0d80((int*)keys.mpBegin, (int*)keysEnd, (int*)pKey) == keysEnd)
        keys.push_back_at(keysEnd, key);

    cSpeciesProfile_s004d_f2d0* const profile =
        ((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetProfile(key);
    cCreature* creature = pNoun ? (cCreature*)pNoun->Query(0xd0036e08) : 0;
    if (!creature)
        creature = (cCreature*)((CityVisualizer_s00ad0510*)CastingManager())->Ad0510(profile, (const Vec3_s00ad0510*)pPos);

    cCreature* const herd = (cCreature*)((COps_s00c0_4590*)creature)->FUN_00c04590();
    herd->mbMarked = 0;
    herd->mnState = 3;

    cGameNounManager* const nounManager = NounManager();
    typedef int (__thiscall* GetGameDataVectorFn)(void*, void*, void*, void*, void*, uint32_t);
    const NounArray& nouns = *(NounArray*)(((GetGameDataVectorFn)&FUN_00b21340)(
        nounManager, (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00accc30, (void*)FUN_00b1e500,
        0x01be418e) + 4);
    cCreature** it = nouns.mpBegin;
    cCreature** const last = nouns.mpEnd;
    for (; it != last; ++it) {
        cCreature* const other = *it;
        if (other->mSpeciesId == creature->mCreatureTypeId && !other->mbMarked &&
            other != (cCreature*)((COps_s00c0_4590*)creature)->FUN_00c04590()) {
            other->mbMarked = 1;
            if (other->mpNest) {
                herd->mpNest = other->mpNest;
                other->mpNest.Reset();
                ((cNest_s00c6_a550*)herd->mpNest.get())->MoveNest(*(const Vec3*)pPos);
            }
            break;
        }
    }
    if (!herd->mpNest)
        herd->mpNest = (cRefObject*)((cGameNounManager_s00b1_fd50*)NounManager())->CreateDebugNoun((unsigned)pPos, herd);

    ToolObjectVector& toolObjects = pMgr->mToolObjects;
    bool placed = false;
    for (cToolObjectData* object = toolObjects.mpBegin; object != toolObjects.mpEnd; ++object) {
        if (object->IsZooMarker() && IsSameKey(object->mKey, key)) {
            (Vector3&)object->mObjectPosition = *pPos;
            placed = true;
            break;
        }
    }
    if (!placed)
        pMgr->mToolObjects.push_back(cToolObjectData(cToolObjectData::kZooMarker, key, *(const cSPVector3*)pPos));

    MinimapHost_s0106_7e60* const minimapHost = (MinimapHost_s0106_7e60*)FUN_010666a0();
    void* const minimap = minimapHost->GetPanel();
    const uint32_t iconID = key.mInstance;
    if (!((MinimapWin*)minimap)->FindIcon(iconID, (const float*)pPos, false)) {
        MinimapIcon icon;
        icon.mFlags = 0x20;
        icon.mPosition = *pPos;
        icon.mpObject = herd->mpNest;
        icon.mColor = 0xff64c864;
        ((cSPUIMinimapWin_s00e1_00e0*)minimap)->AddIcon(iconID, (const cIconInfo*)&icon, 0, false);
    }
}
}  // namespace SP

// Globals this file owns
float g_fStationaryVelocity[3];   // 0x016dfaf8
