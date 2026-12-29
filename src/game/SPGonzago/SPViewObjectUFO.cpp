#include <intrin.h>
// src/game/SPGonzago/SPViewObjectUFO.cpp -- migrated from slice(s) s00e9bb40, s00e9b2b0, s00e9a7c0, s00e97bf0, s00e998d0, s00e98bd0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPViewObjectUFO.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/cPlayerViews.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cEffectInfo.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSPMission.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyManager.h"
#include "SP/cSpatialObject.h"

// unnamed retail callees and globals (address in the comment)
#include <math.h>
#include "SP/cViewer.h"
#include "SP/cICameraManager.h"
#include "SP/cCivData.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/cEmpire.h"
#include "SP/cSPLivingUniverse.h"
#include "SP/cModelManager.h"
#include "SP/cModelWorld.h"
#include "SP/cPropertyList.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cStarManager.h"
#include "SP/cPlayerViews.h"
#include <new>
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SPGonzago/SPToolManager.h"
#include "SP/cTerrainSphere.h"
using SP::cPlanet;
using SP::cSPMission;
#include "SP/cSPObjectTemplateDB.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/cTerraformingManager.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cCombatant.h"
#include "EA/AutoRefCount.h"
#include "cSPVector4.h"
#include "EA/UTFWinControls/IWinText.h"
int GetUniverseContext();                           // 0x01021080
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cPlanetModel;
using SP::cViewer;
struct Owner;
struct Src;
void FUN_00ad4930(Owner*, Src*);  // 0x00ad4930
namespace SP { class cTerrainSphere; }
namespace SP { struct Vec3; }
struct SpaceGame_s00c3_7170 {  // defined in SPGonzago/SmallFunctions.cpp
    bool testA();  // 0x00c37170
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    void* GetMissionList();  // 0x00fedd50
};
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
struct Quat;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
struct cSpatialObjectView_s00e8_7cf0 {  // defined in SPGonzago/SPCityViews.cpp
    void SetIsVisible(bool);  // 0x00e889f0
};
struct Variant;
struct Vec3;
struct cSPMission_s00fe_e3d0;
struct cSPGameDataUFO_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    void UpdateDestinationFromTarget();  // 0x00c3b4d0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3dac0(void*);  // 0x00c3dac0
};
struct cSPMissionBiosphere_s00c4_cb90 {  // defined in SPGonzago/SPMissionBiosphere.cpp
    char FindClosestDiseasedAnimal(void*, Vec3*);  // 0x00c4cb90
};
struct cSPMissionManager_s00fe_e3d0 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission_s00fe_e3d0* GetMissionByID(int);  // 0x00fee480
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
struct cSPVector3;
struct D_s004b5690 { void push_back_fixed(const cSPVector3& value); };   // 0x004739d0
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
class cSPUFOGfx;
struct cSPTransform;
void FUN_00e99280(cSPUFOGfx*, cSPTransform*);  // 0x00e99280
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cPropertyList; }
namespace eastl { class allocator; }
namespace SP { extern "C" bool GetPropertyAsString16(SP::cPropertyList const*, unsigned int, eastl::basic_string<wchar_t, eastl::allocator>*) throw(...); }  // 0x006a1400
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef SP::cSPObjectTemplateDB::AssetInfo TemplateAssetInfo;

// ---- items of slice s00e98bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Key {
    uint32_t m_nGroup;
    uint32_t m_nType;
    uint32_t m_nInstance;
};
class cIUnknown {
public:
    virtual void AddRef();                       // +0x00
    virtual void Release();                      // +0x04
};
class cMission {
public:
virtual void M000();
virtual void M004();
virtual void M008();
    virtual void* M00c(uint32_t nKey);           // +0x0c
virtual void M010();
virtual void M014();
virtual void M018();
virtual void M01c();
virtual void M020();
virtual void M024();
virtual void M028();
virtual void M02c();
virtual void M030();
virtual void M034();
virtual void M038();
virtual void M03c();
virtual void M040();
virtual void M044();
virtual void M048();
virtual void M04c();
virtual void M050();
virtual void M054();
virtual void M058();
virtual void M05c();
virtual void M060();
virtual void M064();
virtual void M068();
virtual void M06c();
virtual void M070();
virtual void M074();
virtual void M078();
virtual void M07c();
virtual void M080();
virtual void M084();
virtual void M088();
virtual void M08c();
virtual void M090();
virtual void M094();
virtual void M098();
virtual void M09c();
virtual void M0a0();
virtual void M0a4();
virtual void M0a8();
virtual void M0ac();
virtual void M0b0();
virtual void M0b4();
virtual void M0b8();
virtual void M0bc();
virtual void M0c0();
virtual void M0c4();
virtual void M0c8();
virtual void M0cc();
virtual void M0d0();
virtual void M0d4();
virtual void M0d8();
virtual void M0dc();
virtual void M0e0();
virtual void M0e4();
virtual void M0e8();
virtual void M0ec();
virtual void M0f0();
virtual void M0f4();
    virtual bool M0f8();                         // +0xf8

    bool IsActive();                             // 0x00c44c80
    void* GetTargetPlanet();                     // 0x00970b30
};
struct cSPMissionFetch_s00c5_4f90 { char VerifyTargetPlanet(void* pA, void* pB); };   // 0x00c54f90
class cSPMissionFetch {
public:
    bool CheckTargetPlanet(void* pA, void* pB);  // 0x00c5eb50
    bool VerifyTargetPlanet(void* pA, void* pB); // 0x00c54f90
};
class cMissionList {
public:
    cMission** m_pBegin;                         // +0x00
    cMission** m_pEnd;                           // +0x04
};
class cSpatialObject {
public:
virtual void P00();
virtual void P04();
virtual void P08();
virtual void P0c();
virtual void P10();
virtual void P14();
virtual void P18();
virtual void P1c();
virtual void P20();
virtual void P24();
virtual void P28();
virtual void P2c();
virtual void P30();
virtual void P34();
virtual void P38();
virtual void P3c();
virtual void P40();
virtual void P44();
virtual void P48();
virtual void P4c();
virtual void P50();
virtual void P54();
virtual void P58();
virtual void P5c();
virtual void P60();
virtual void P64();
virtual void P68();
virtual void P6c();
virtual void P70();
virtual void P74();
virtual void P78();
virtual void P7c();
virtual void P80();
virtual void P84();
virtual void P88();
virtual void P8c();
virtual void P90();
virtual void P94();
virtual void P98();
virtual void P9c();
virtual void Pa0();
virtual void Pa4();
virtual void Pa8();
virtual void Pac();
virtual void Pb0();
virtual void Pb4();
    virtual void* Pb8(uint32_t nId);             // +0xb8

    uint8_t m_pad004[0x714 - 0x004];             // +0x004
    int32_t m_nKind714;                          // +0x714
    uint8_t m_pad718[0x74c - 0x718];             // +0x718
    uint8_t m_bFlag74c;                          // +0x74c
    uint8_t m_pad74d[0x76c - 0x74d];             // +0x74d
    int32_t m_nMode76c;                          // +0x76c
};
class cRenderInstance {
public:
    uint8_t m_pad00[4];                          // +0x00
    uint32_t m_nFlags;                           // +0x04
    uint8_t m_pad08[4];                          // +0x08
    float m_fX;                                  // +0x0c
    float m_fY;                                  // +0x10
    float m_fZ;                                  // +0x14
    float m_fScale;                              // +0x18
    float m_aMatrix[9];                          // +0x1c
};
class cIVisualEffect {
public:
    virtual void V00();                          // +0x00
    virtual void V04();                          // +0x04
    virtual void V08(bool bFlag);                // +0x08
    virtual void V0c(bool bFlag);                // +0x0c
virtual void V10();
virtual void V14();
    virtual void V18(void* pSample);             // +0x18
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
virtual void V2c();
virtual void V30();
virtual void V34();
virtual void V38();
virtual void V3c();
virtual void V40();
    virtual void V44(int32_t nSlot, const float* pValue, int32_t nCount);  // +0x44
virtual void V48();
virtual void V4c();
virtual void V50();
virtual void V54();
virtual void V58();
virtual void V5c();
    virtual unsigned __int64 V60();              // +0x60 the effect's key
};
class cEffectsManager {
public:
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
    virtual void CreateV2c(unsigned __int64 nKey, cIVisualEffect** ppOut);  // +0x2c
};
class cLocomotiveObject {
public:
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
    virtual Vector3* GetPositionV2c();           // +0x2c
    virtual void V30();
    virtual float GetScaleV34();                 // +0x34

};
class cAudioSystem {
public:
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
    virtual cIVisualEffect* GetEffectV20();      // +0x20
};
class cSpatialObjectView {
public:
virtual void S00();
virtual void S04();
virtual void S08();
virtual void S0c();
virtual void S10();
virtual void S14();
virtual void S18();
virtual void S1c();
    virtual void S20();
    virtual void S24(void* pOwner);              // +0x24
    virtual void S28();                           // +0x28
    virtual cRenderInstance* GetRenderS2c();      // +0x2c

    uint8_t m_pad04[8];                          // +0x04
    cSpatialObject* m_pObject;                   // +0x0c
    uint8_t m_pad10[8];                          // +0x10

    void SetIsVisible(bool bVisible);            // 0x00e889f0
};
class cSPUFOGfx : public cSpatialObjectView {
public:
    float m_fScaleA;                             // +0x18
    float m_fScaleB;                             // +0x1c
    float m_fScaleC;                             // +0x20
    uint32_t m_nHash;                            // +0x24
    int32_t m_nMode;                             // +0x28
    int32_t m_nModeB;                            // +0x2c
    uint8_t m_pad30[0x78 - 0x30];                // +0x30
    uint8_t m_bShadowed;                         // +0x78
    uint8_t m_pad79[0x7c - 0x79];                // +0x79
    cIVisualEffect* m_pRingEffect;               // +0x7c
    cIVisualEffect* m_pFilterRangeEffect;        // +0x80
    cIVisualEffect* m_pSelectionEffect;          // +0x84
    cIVisualEffect* m_pRolloverEffect;           // +0x88
    uint8_t m_pad8c[0x94 - 0x8c];                // +0x8c
    cLocomotiveObject* m_pLocomotive;            // +0x94
    uint8_t m_pad98[0xd4 - 0x98];                // +0x98
    int32_t m_nTrailId;                          // +0xd4

    void SetVisible(bool bVisible);              // 0x00e98db0
    void UpdateTrail();                          // 0x00e99550
    cSPUFOGfx* Construct();                      // 0x00e993c0
};
class cUFOKeys {
public:
    uint8_t m_pad000[0x504];                     // +0x000
    Key m_key;                                   // +0x504
};
class cTrailObject {
public:
    uint8_t m_pad000[0xb5e];                     // +0x000
    uint8_t m_bFlag;                             // +0xb5e
};
class cNounHolder {
public:
    uint8_t m_pad00[0x40];                       // +0x00
    cTrailObject** m_pObjBegin;                  // +0x40
    cTrailObject** m_pObjEnd;                    // +0x44
    uint8_t m_pad48[0xa4 - 0x48];                // +0x48
    cUFOKeys* m_pUFOKeys;                        // +0xa4
};
class cNounVector {
public:
    void** m_pBegin;                             // +0x00
    void** m_pEnd;                               // +0x04
};
class cNearNoun {
public:
};
struct Key_s0107_1a00 { int x, y, z; };
struct TerraformMgr { Key_s0107_1a00 GetKeyA(); Key_s0107_1a00 GetKeyB(); };  // defined in SPGonzago/SmallFunctions.cpp
class cPropertyObject {
public:
    uint8_t m_pad000[0x64c];                     // +0x000
    uint32_t m_nProp64c;                         // +0x64c
    uint32_t m_nProp650;                         // +0x650
    uint32_t m_nProp654;                         // +0x654
    uint32_t m_nKind658;                         // +0x658
};
class cPropertyManager {
public:
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
    virtual void GetV2c(uint32_t nProp, uint32_t nKey, cIUnknown** ppOut);   // +0x2c
};
struct cEffectInfo {
    float m_fX;
    float m_fY;
    float m_fZ;
    cIUnknown* m_pEffect;
};
class cAutoEffect {
public:
    cAutoEffect& operator=(const cAutoEffect& other)
    {
        void* pNew = other.m_pObject;
        void* pOld = m_pObject;
        if (pNew != pOld) {
            if (pNew != nullptr)
                ((cIUnknown*)pNew)->AddRef();
            m_pObject = pNew;
            if (pOld != nullptr)
                ((cIUnknown*)pOld)->Release();
        }
        return *this;
    }

    void* m_pObject;
};
struct cEffectRecord {
    Vector3 m_vPos;
    cAutoEffect m_effect;
};
extern Vector3 gDefaultTrailOffset;              // 0x016c6350
namespace SP { void* GetActivePlanet(); }         // 0x01021260
__forceinline cPlanet* SP_GetActivePlanet() { return (cPlanet*)SP::GetActivePlanet(); }
extern "C" cAudioSystem* __cdecl GetSystemAT() throw(...);    // 0x00a206f0
class cPropertyList;
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);   // 0x006a1250
void __cdecl SP_Start3dSoundByName(uint32_t nName, cIVisualEffect* pEffect,
                                   float fX, float fY, float fZ);   // 0x00571f80
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);  // 0x00572020
namespace SP { class cSPLivingUniverse; cSPLivingUniverse* LivingUniverse(); }   // 0x00b3d460
struct SimPlanetOrbitView;
extern "C" int32_t __cdecl GetCreatureDetailLevel(SimPlanetOrbitView* planet) throw(...);  // 0x00e98a40
extern "C" int32_t __cdecl GetUFOKinestheticsTuning() throw(...);                  // 0x00c37360
struct C_00c37500 { char pad[0xfc]; bool field; bool __thiscall Get(); };  // 0x00c37500
struct C_00c37510 { char pad[0x100]; float field; float __thiscall Get(); };  // 0x00c37510
struct C_00c37520 { char pad[0x104]; float field; float __thiscall Get(); };  // 0x00c37520
struct C_00c37530 { char pad[0x108]; float field; float __thiscall Get(); };  // 0x00c37530
struct CamObj_s00c3_7540 { char pad[0x10c]; float field; float __thiscall f_c37540(); };  // 0x00c37540
// ---- items of slice s00e98bd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00e998d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern const float kMaxShadowHeight;  // 0x015a8b4c (30.0f)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef short          i16;
typedef int            i32;
struct Matrix3 {
    u32 m[9];
    Matrix3& Assign(const Matrix3& m);   // 0x0041cb40
};
struct IEffect {                     // EA::Swarm::cIVisualEffect instance
    virtual void v00();
    virtual void Release();                  // 0x04
    virtual void Start(int flag);            // 0x08
    virtual void Stop(int flag);             // 0x0c
    virtual bool IsActive();                 // 0x10
    virtual void SetRigidTransform(void* msg);   // 0x14
    virtual void SetTransform(void* msg);    // 0x18
virtual void v1c();
virtual void v20();
};
template <class T> struct AutoRefCount {     // intrusive ref-count handle
    T* mpObject;                             // +0x00
    void Clear();
    T** AsPPTypeParam();
};
template <class T> void AutoRefCount<T>::Clear()
{
    T* p = mpObject;
    if (p) {
        mpObject = 0;
        p->Release();
    }
}
template <class T> __declspec(noinline) T** AutoRefCount<T>::AsPPTypeParam()   // 0x00a16f40
{
    Clear();
    return &mpObject;
}
struct XformMsg {                    // 0x38 bytes; ctor @0x434040
    u16 flags;                       // +0x00  |4 = has position, |2 = has matrix
    i16 count;                       // +0x02
    Vector3 pos;                     // +0x04
    float scale;                     // +0x10  (1.0f from the ctor)
    Matrix3 mat;                     // +0x14
    XformMsg();                      // defined out of slice @0x434040
    __forceinline XformMsg(const Vector3& p, float s, const Matrix3& m) : flags(0), count(0)
    {
        pos.x = p.x; pos.y = p.y; pos.z = p.z;
        scale = s;
        mat.Assign(m);
    }
    void SetPosition(const Vector3& p) { pos = p; flags |= 4; count++; }
    void SetMatrix(const Matrix3& m) { mat = m; flags |= 2; count++; }
    void SetScale(float s) { scale = s; count++; }
};
struct EffectsMgr {                  // SP::EffectsManager (singleton)
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool CreateEffect(int key, int unused, IEffect** out);   // +0x2c
};
struct cTransformSub {               // embedded spatial transform, at target+0x34
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
virtual void t20();
virtual void t24();
virtual void t28();
    virtual Vector3* GetPosition();              // +0x2c
    virtual void*    GetOrientation();           // +0x30
virtual void t34();
virtual void t38();
virtual void t3c();
virtual void t40();
virtual void t44();
virtual void t48();
virtual void t4c();
virtual void t50();
virtual void t54();
virtual void t58();
    virtual cSPVector3 GetFacing();              // +0x5c
};
struct cContactState {               // embedded collision state, at target+0x508
    u8 opaque[0x20c];
    u8 IsLatched();                  // @0xbfc480
};
struct cSpatialObj {                 // creature / flying-saucer spatial object
    u8            pad00[0x34];       // +0x000
    cTransformSub m_transform;       // +0x034
    u8            pad38[0x4d0];      // +0x038
    cContactState m_contact;         // +0x508  (0x20c bytes)
    i32           m_state714;        // +0x714  motion/UI state
    float         m_v718;            // +0x718  local position
    float         m_v71c;            // +0x71c
    float         m_v720;            // +0x720
    u8            pad724[0x28];      // +0x724
    u8            m_flag74c;         // +0x74c  "use city position"

    u8   HasFlag(int id);            // @0xc38990
    void SetFlag(int id, int value); // @0xc389c0
};
extern Vector3 g_camDefault;         // @0x16c6350
extern Vector3 g_spawnOffset;        // @0x16c6934
extern Matrix3 g_baseRotation;       // @0x16c6910
extern "C" const float kUFOUpAxis[];     // @0x15a8afc: (0, 1, 0) then (0, 0, 1) (GlobalConstants.cpp)
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* position); };   // @0xb7e3e0 (cPlanetModel::IsUnderWater)
Matrix3 SP_Matrix3FromQuaternion(const void* quat);                    // @0x59c190
namespace SP { void* GetUFOSimulator(); }
struct cSPSimulatorPlayerUFO {
    float GetMaxTravelDistance();    // 0x00ffbfc0
    float GetMaxZ();                 // 0x00ffbfd0
};
extern "C" void*   FUN_01021240() throw(...);                                           // @0x1021240
namespace SP { struct cStarMap_s0104_4360 { bool IsSlotSet(int slot); }; }   // @0x10449e0
SP::cStarMap_s0104_4360* SP_FUN_1046fc0();                         // 0x1046fc0 (cStarMap::Instance)
struct cSPUFOGfx_s00e9_98d0 {
    u8      pad00[0x0c];                 // +0x000
    cSpatialObject* mpNoun;              // +0x00c the UFO shown
    u8      pad10[0x48];                 // +0x010
    SP::cSPTimer mRadarTimer;            // +0x058 time since the last radar ping
    u8      m_flag78;                    // +0x078 effects-enabled flag
    u8      pad79[0x0b];                 // +0x079
    AutoRefCount<IEffect> mShadow;       // +0x084
    AutoRefCount<IEffect> mRing;         // +0x088 shows the largest travel distance
    AutoRefCount<IEffect> mZRing;        // +0x08c shows the largest Z
    u8      pad90[0x08];                 // +0x090
    AutoRefCount<IEffect> mRadarPing;    // +0x098
    AutoRefCount<IEffect> m_9c;          // +0x09c AOE repair
    AutoRefCount<IEffect> m_a0;          // +0x0a0 rally call
    AutoRefCount<IEffect> m_a4;          // +0x0a4 shield
    AutoRefCount<IEffect> m_a8;          // +0x0a8 cloak
    AutoRefCount<IEffect> m_ac;          // +0x0ac unlock notice
    u8      padB0[0x04];                 // +0x0b0
    AutoRefCount<IEffect> m_b4;          // +0x0b4
    u8      padB8[0x04];                 // +0x0b8
    AutoRefCount<IEffect> m_bc;          // +0x0bc re-entry streak

    void UpdateShadow();
    void UpdateRing(void* unused);               // 0x00e99c50
    void UpdateAOERepairEffect(cSpatialObj* obj);  // 0x00e99f90 (cSPUFOGfx::UpdateAOERepairEffect)
    void UpdateRallyCallEffect(cSpatialObj* obj);  // 0x00e9a0c0 (cSPUFOGfx::UpdateRallyCallEffect)
    void UpdateE9A1F0(cSpatialObj* obj);  // 0x00e9a1f0 (cSPUFOGfx::UpdateE9A1F0)
    void UpdateShieldEffect(cSpatialObj* obj);  // 0x00e9a360 (cSPUFOGfx::UpdateShieldEffect)
    void UpdateE9A470(cSpatialObj* obj);  // 0x00e9a470 (cSPUFOGfx::UpdateE9A470)
    void UpdateCloakEffect(cSpatialObj* obj);  // 0x00e9a590 (cSPUFOGfx::UpdateCloakEffect)
    void UpdateE9A6A0(cSpatialObj* obj);  // 0x00e9a6a0 (cSPUFOGfx::UpdateE9A6A0)
    void UpdateRadarEffect(cSpatialObj* obj);  // 0x00e9cf30
};
#define DROP_EFFECT(ref)                                        \
    do {                                                        \
        if ((ref).mpObject) {                                   \
            IEffect* _drop = (ref).mpObject;                    \
            (ref).mpObject = 0;                                 \
            _drop->Release();                                   \
        }                                                       \
    } while (0)
// ---- items of slice s00e998d0 end

// ---- items of slice s00e97bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float gDetailRatioHalf = 0.5f;                    // 0x01471064 (0.5f)
static const float gDetailRatioThird = 0.33f;                   // 0x013ef568 (0.33f)
static const float gDetailRatioFifth = 0.2f;                   // 0x013ec480 (0.2f)
struct SimPlanetOrbitView;
struct IOrbitRadius
{
virtual void v0();
virtual void v1();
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
    virtual float GetRadius();                        // +0x58
};
struct SimPlanetOrbitView
{
    char         mPad00[0x508];
    IOrbitRadius mOrbit508;      // +0x508 (embedded object; vtable first)
    char         mPad50c[0x540 - 0x50c];
    float        mOrbitRadius540; // +0x540
};
struct cSPMission;
struct cSPMissionVtbl
{
virtual void v00();
virtual void v01();
virtual void v02();
    virtual void* GetItem(uint32_t key);              // +0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
    virtual bool IsFlagged();                         // +0xf8
};
struct MissionList
{
    cSPMission** mpBegin;            // +0x00
    cSPMission** mpEnd;              // +0x04
};
struct cSPMissionManager
{
    MissionList* GetMissionList();                    // 0x00fedd50
};
struct cSPMissionBiosphere
{
};
struct cSPMissionEradicate
{
    char GetClosestDiseasedAnimal(void* a, void* b);       // 0x00c50300
};
// ---- items of slice s00e97bf0 end

// ---- items of slice s00e9a7c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t kRadarTimerHandlers[2] = { 0x604c6f4, 0x6834927 };                            // 0x01486fb0
extern "C" const uint32_t kUfoDefaultKeyGroup;                               // 0x015a8b3c
extern "C" const char kEastlAllocFile[];                                 // 0x013ebb38
#pragma warning(disable: 4100 4355)
void operator delete[](void* p);                                         // 0x00f47380
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                          // 0x00f473a0
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey() {}
    ResourceKey(uint32_t instance, uint32_t type, uint32_t group) : instanceID(instance), typeID(type), groupID(group) {}
};
struct IRefObject {
    virtual void AddRef();                    // 0x00
    virtual void Release();                   // 0x04
};
template <class T> struct AutoRef {          // reference holder as used by the original (AsPointer idiom)
    T* mpObject;
    __forceinline AutoRef() : mpObject(0) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~AutoRef() { if (mpObject) mpObject->Release(); }
    __forceinline T** AsPointer()
    {
        if (mpObject) {
            T* t = mpObject;
            mpObject = 0;
            t->Release();
        }
        return &mpObject;
    }
};
struct Variant {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mFlags2;
    __forceinline Variant() { mFlags = 0; mFlags2 = 0; }
    // the property-list value constructors: flags and type cleared, then the typed assignment
    __forceinline Variant(const cSPVector4& v) { mFlags = 0; mFlags2 = 0; Set(0x33, 0, &v, 0x10, 1); }
    __forceinline Variant(const int& v) { mFlags = 0; mFlags2 = 0; ((EA::Variant*)this)->operator=<int>(v); }
    __forceinline ~Variant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(0); }
    void Set(int type, int a, const void* data, int size, int count);    // 0x0093dd80 (ret 0x14)
    void Destruct(int arg);                                             // 0x0093db80 (ret 4)
};
class cPropertyList {
public:
    cPropertyList();                                                     // 0x006a1c40
    virtual void AddRef();                                               // 0x00
    virtual void Release();                                              // 0x04
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void SetProperty(uint32_t id, const Variant* value);         // 0x14 (ret 8)
    uint32_t mData[(0x38 - 4) / 4];
};
class cPropertyManager_s00e9_a7c0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList** ppList);   // 0x2c
    virtual void v30();
    virtual void AddPropertyList(cPropertyList* list, uint32_t instance, uint32_t group);      // 0x34
};
extern wchar_t gEmptyString16[];                                         // 0x01667bac
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    __forceinline WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    __forceinline explicit WStr(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(text); }
    __forceinline ~WStr()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct IWinTextObj : IRefObject {
    const wchar_t* GetText();                                            // 0x00414e10
};
struct IResource {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void* Cast(uint32_t typeID);                                 // 0x0c
};
class IResourceManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual bool GetResource(const ResourceKey* key, IResource** out, int a, int b, int c, int d);   // 0x0c
};
class IMessageBus {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void Post(const ResourceKey* key, const void* message);      // 0x4c
};
IMessageBus* GetMessageBus();                                            // 0x00401010 (returns global 0x015d0c04)
class IEffect_s00e9_a7c0 {
public:
    virtual void AddRef();                                               // 0x00
    virtual void Release();                                              // 0x04
    virtual void v08(int arg);                                           // 0x08
    virtual void Stop(int arg);                                          // 0x0c
virtual void v10();
virtual void v14();
    virtual void SendMessage(const void* message);                       // 0x18
};
class IEffectsManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void CreateEffect(uint32_t id, int a, IEffect_s00e9_a7c0** out);        // 0x2c
};
class cGameModelOwner {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
virtual void v120();
virtual void v124();
virtual void v128();
virtual void v12c();
virtual void v130();
virtual void v134();
virtual void v138();
virtual void v13c();
virtual void v140();
virtual void v144();
virtual void v148();
virtual void v14c();
virtual void v150();
virtual void v154();
virtual void v158();
virtual void v15c();
virtual void v160();
virtual void v164();
virtual void v168();
virtual void v16c();
    virtual void DisposeModel(class cGameModel* model, bool flag);       // 0x170 (ret 8)
};
class cGameModel {
public:
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpOwner->DisposeModel(this, (mFlags >> 31) & 1);
    }
    cGameModelOwner* mpOwner;                // +0x00
    uint32_t mFlags;                         // +0x04 (bit 31, 14: see below)
    uint32_t pad08[(0x40 - 0x08) / 4];
    int mRefCount;                           // +0x40
    uint32_t mMask[2];                       // +0x44, +0x48
    Vector3 mColor;                          // +0x4c
    uint32_t pad58[(0x64 - 0x58) / 4];
    EA::AutoRefCount<IRefObject> mpEffect;                 // +0x64
    uint32_t pad68[(0x70 - 0x68) / 4];
    Vector3 mEffectPos;                      // +0x70
    uint32_t pad7c[(0x90 - 0x7c) / 4];
    cPropertyList* mpPropertyList;           // +0x90
};
class cModelWorld {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cGameModel* LoadModel(uint32_t instance, uint32_t group, int flag);         // 0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void SetModelParam(cGameModel* model, int id, const float* value, int a, int b);   // 0xc8 (ret 0x14)
};
class cModelManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual uint32_t GetBitIndex(uint32_t hash, int arg);                // 0x28
};
struct cSPColorRGB_s00c3_2980 { float r, g, b; };
namespace SP { struct cEmpire_s00c3_2980 { cSPColorRGB_s00c3_2980 GetColor(); }; }
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };
class cStarManager;
namespace SP { cStarManager* StarManager(); }                            // 0x00b3d2a0
class cSpatialObject_s00e9_a7c0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void v60();
    virtual void SetEffectPos(const Vector3* pos, float scale);          // 0x64
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual IRefObject* Cast(uint32_t typeID);                           // 0xb8
    uint32_t pad04;                                                      // +0x04
    uint16_t pad08;                                                      // +0x08
    uint16_t mChangeCount;                                               // +0x0a bumped whenever the transform changes
    uint32_t pad0c[3];                                                   // +0x0c
    float mTransformScale;                                               // +0x18
    uint32_t pad1c[(0x50 - 0x1c) / 4];
    uint32_t mFlags;                                                     // +0x50
};
struct Matrix33T { float m[9]; };
struct XformMsg_s00e9_a7c0 {
    uint16_t mFlags;                                                     // +0x00 bit 1 = matrix valid
    uint16_t mVersion;                                                   // +0x02
    uint32_t mPad04[3];                                                  // +0x04
    float mScale;                                                        // +0x10
    Matrix33T mMatrix;                                                   // +0x14
    XformMsg_s00e9_a7c0();                                                          // 0x00434040
    void SetTarget(const void* target);                                  // 0x00571d40 (ret 4)
};
class cUfoTransform {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vector3* GetPosition();                                // 0x2c
    virtual const Quaternion* GetOrientation();                          // 0x30
    virtual float GetScale();                                            // 0x34
};
class cSPGameDataUFO {
public:
    bool HasPendingCollisions();                        // 0x00c38260
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual int GetEmpireID();                                           // 0x4c
    uint32_t pad04[(0x34 - 4) / 4];
    cUfoTransform mTransform;                                            // +0x34
    uint32_t pad38[(0x714 - 0x38) / 4];
    int mMode;                                                           // +0x714
    uint32_t pad718[(0x77c - 0x718) / 4];
    bool mbVisible;                                                      // +0x77c
    void GetModelKey(ResourceKey& key, bool& announce);                  // 0x00c37230
};
class IGameObject {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Cast(uint32_t typeID);                                 // 0x0c
};
struct UFOModelMessage {
    uint32_t mID;
    uint16_t mA;
    uint16_t mB;
};
class cSpatialObjectView_s00e9_a7c0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    void Init(void* object);                                             // 0x00e92910 (ret 4)
};
class IMessageServer {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual void AddListener(const void* owner, uint32_t handler);       // 0x24 (ret 8)
};
struct cServerBinding {
    const uint32_t* mpHandlers;                                          // +0x00 (0x01486fb0)
    int32_t mRefCount;                                                   // +0x04
    uint32_t mState;                                                     // +0x08
};
class cSPUFOGfx_s00e9_a7c0;
class cUfoListener {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    bool HandleMessage(uint32_t interfaceId, void* arg);                 // 0x00e9a7c0 (ret 8)
    cSPUFOGfx_s00e9_a7c0* Parent();                                                 // this - 0x3c
};
class cSPUFOGfx_s00e9_a7c0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual IGameObject* GetGameObject();                                // 0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual cSpatialObject_s00e9_a7c0* v2c();                                       // 0x2c
    virtual void SetModel(cGameModel* model, cModelWorld* world);        // 0x30

    void SetVisible(bool v);                                             // 0x00e98db0 (ret 4)
    void SetUFOModel(ResourceKey* key, bool announce);                   // 0x00e9a940 (ret 8)
    void Init(void* object);                                             // 0x00e9b1a0 (ret 4)

    uint32_t pad04[2];
    cSpatialObject_s00e9_a7c0* mpObject;                                            // +0x0c
    uint32_t pad10[2];
    Vector3 mColor;                                                      // +0x18
    uint32_t pad24[(0x30 - 0x24) / 4];
    bool mbModelVisible;                                                 // +0x30
    uint8_t pad31[0x3c - 0x31];
    cUfoListener mListener;                                              // +0x3c
    IMessageServer* mpMessageServer;                                     // +0x40
    const void* mpMessageServerCookie;                                   // +0x44 (= &mListener)
    cServerBinding mServerBinding;                                       // +0x48
    uint8_t pad54[0x80 - 0x54];
    EA::AutoRefCount<IEffect_s00e9_a7c0> mFilterRangeEffect;                                         // +0x80
    EA::AutoRefCount<IEffect_s00e9_a7c0> mSelectionEffect;                                           // +0x84
    EA::AutoRefCount<IEffect_s00e9_a7c0> mRolloverEffect;                                            // +0x88
    EA::AutoRefCount<IEffect_s00e9_a7c0> mRadarEffect;                                               // +0x8c
    uint32_t pad90[(0xb8 - 0x90) / 4];
    EA::AutoRefCount<IEffect_s00e9_a7c0> mContextEffect;                                             // +0xb8
};
__forceinline cSPUFOGfx_s00e9_a7c0* cUfoListener::Parent()
{
    return (cSPUFOGfx_s00e9_a7c0*)((char*)this - 0x3c);
}
__forceinline void EnsureEffect(EA::AutoRefCount<IEffect_s00e9_a7c0>& slot, uint32_t id)
{
    if (!slot)
        ((IEffectsManager*)SP::EffectsManager())->CreateEffect(id, 0, slot.AsPPTypeParam());
    else
        slot->Stop(1);
}
struct AssetInfo;  // global stand-in from SPGonzago/SPUIFeedEdit.cpp (0x0065ce10)
AssetInfo* FUN_0065ce10(AssetInfo* first, AssetInfo* last, AssetInfo* dest);  // 0x0065ce10
cEffectInfo* FUN_00e990f0(cEffectInfo* first, cEffectInfo* last, cEffectInfo* dest);  // 0x00e990f0
extern "C" void FUN_0065c750(TemplateAssetInfo* first, TemplateAssetInfo* last, TemplateAssetInfo* dest) throw(...);        // 0x0065c750
class AssetInfoVector {
public:
    void Insert(TemplateAssetInfo* pos, const TemplateAssetInfo* value);                  // 0x00e9b030 (ret 8)
    TemplateAssetInfo* mpBegin;                                                   // +0x00
    TemplateAssetInfo* mpEnd;                                                     // +0x04
    TemplateAssetInfo* mpCapacity;                                                // +0x08
};
// ---- items of slice s00e9a7c0 end

// ---- items of slice s00e9b2b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
struct Vector3_s00e9_b2b0 {
    float x, y, z;
    Vector3_s00e9_b2b0() {}
    Vector3_s00e9_b2b0(const Vector3_s00e9_b2b0& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00e9_b2b0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
};
struct Matrix3_s00e9_b2b0 {
    Vector3_s00e9_b2b0 row[3];
    Matrix3_s00e9_b2b0() {}
};
extern const Vector3_s00e9_b2b0 kZeroVec;                  // 0x016c6934
extern const Matrix3_s00e9_b2b0 kIdentityMat;              // 0x016c6910
__forceinline const Matrix3_s00e9_b2b0* Matrix3FromQuaternion(Matrix3_s00e9_b2b0* out, const Quaternion* q)
{
    return (const Matrix3_s00e9_b2b0*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
}
extern "C" Quaternion* QuaternionFromFacingAndUp_0069b600(Quaternion* out, const void* facing, const void* up); // 0x0069b600
struct Transform {
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vector3_s00e9_b2b0 mOffset;
    float mfScale;
    Matrix3_s00e9_b2b0 mRotation;
    __forceinline Transform() : mnFlags(0), mnTransformCount(0), mOffset(kZeroVec), mfScale(1.0f)
    {
        Vector3_s00e9_b2b0 a(kIdentityMat.row[0]);
        mRotation.row[0] = a;
        Vector3_s00e9_b2b0 b(kIdentityMat.row[1]);
        mRotation.row[1] = b;
        Vector3_s00e9_b2b0 c(kIdentityMat.row[2]);
        mRotation.row[2] = c;
    }
    Transform& SetOffset(Vector3_s00e9_b2b0 v) { mOffset = v; mnFlags |= 4; mnTransformCount++; return *this; }
    Transform& SetRotation(const Matrix3_s00e9_b2b0& r) { mRotation = r; mnFlags |= 2; mnTransformCount++; return *this; }
};
struct cIVisualEffect_s00e9_b2b0 {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int hardStart);
    virtual int Stop(int hardStop);
    virtual bool IsRunning();                   // +0x10
    virtual void SetRigidTransform(const Transform& t);
    virtual void SetSourceTransform(const Transform& t);   // +0x18
};
struct UFOCollisionEffectInfo {
    Vector3_s00e9_b2b0 mOffset;                            // +0x00, offset from the UFO centre
    cIVisualEffect_s00e9_b2b0* mpEffect;                   // +0x0c
    ~UFOCollisionEffectInfo() { cIVisualEffect_s00e9_b2b0* p = mpEffect; if (p) p->Release(); }
};
UFOCollisionEffectInfo* DoCopy(UFOCollisionEffectInfo* first, UFOCollisionEffectInfo* last, UFOCollisionEffectInfo* dest);
struct cLocomotiveIface {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
    virtual const Vector3_s00e9_b2b0* GetPosition();       // +0x2c
    virtual const Quaternion* GetOrientation(); // +0x30
};
struct cSPGameDataUFO_s00e9_b2b0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual int GetEmpireID();                  // +0x4c
    uint32_t pad04[(0x34 - 4) / 4];
    cLocomotiveIface mLoco;                     // +0x34
};
struct cSpatialObject_s00e9_b2b0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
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
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual void* Cast(uint32_t typeID);        // +0xb8
};
// The body of SP's Rotate (0x0059aed0), inlined here.
__forceinline Vector3_s00e9_b2b0 Rotate(const Vector3_s00e9_b2b0& v, const Quaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return Vector3_s00e9_b2b0(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                              2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                              2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
__forceinline Vector3_s00e9_b2b0 operator+(const Vector3_s00e9_b2b0& a, const Vector3_s00e9_b2b0& b)
{
    return Vector3_s00e9_b2b0(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline Vector3_s00e9_b2b0 operator-(const Vector3_s00e9_b2b0& a, const Vector3_s00e9_b2b0& b)
{
    return Vector3_s00e9_b2b0(a.x - b.x, a.y - b.y, a.z - b.z);
}
struct VecUFO {
    UFOCollisionEffectInfo* mpBegin;            // +0x00
    UFOCollisionEffectInfo* mpEnd;              // +0x04
    UFOCollisionEffectInfo* mpCapacity;         // +0x08
    UFOCollisionEffectInfo* erase(UFOCollisionEffectInfo* first,
                                  UFOCollisionEffectInfo* last); // 0x0065DED0 (thiscall, ret 8)
};
class cSPUFOGfx_s00e9_b2b0 {
public:
    uint32_t pad00[3];                          // +0x00
    cSpatialObject_s00e9_b2b0* mpObject;                   // +0x0c
    uint32_t pad10[0x0c];                       // +0x10..+0x3f
    EA::Messaging::Server* mpHandler;           // +0x40
    EA::Messaging::IHandler* mHandler44;        // +0x44
    unsigned int const* mHandler48;             // +0x48
    unsigned int mHandler4c;                    // +0x4c
    int mHandler50;                             // +0x50
    uint32_t pad54[0x0b];                       // +0x54..+0x7f
    cIVisualEffect_s00e9_b2b0* mFilterRangeEffect;         // +0x80
    cIVisualEffect_s00e9_b2b0* mSelectionEffect;           // +0x84
    cIVisualEffect_s00e9_b2b0* mRolloverEffect;            // +0x88
    cIVisualEffect_s00e9_b2b0* mRadarEffect;               // +0x8c
    cIVisualEffect_s00e9_b2b0* mAOERepairEffect;           // +0x90
    cIVisualEffect_s00e9_b2b0* mRallyCallEffect;           // +0x94
    uint32_t pad98[0x04];                       // +0x98..+0xa7
    cIVisualEffect_s00e9_b2b0* mEffectA8;                  // +0xa8
    cIVisualEffect_s00e9_b2b0* mEffectAc;                  // +0xac
    cIVisualEffect_s00e9_b2b0* mEffectB0;                  // +0xb0
    uint32_t padB4;                             // +0xb4
    cIVisualEffect_s00e9_b2b0* mEffectB8;                  // +0xb8
    cIVisualEffect_s00e9_b2b0* mEffectBc;                  // +0xbc
    VecUFO mEffects;                            // +0xc0

    __forceinline void SetVisible(bool visible) { ((cSPUFOGfx*)this)->SetVisible(visible); }   // 0x00E98DB0
    void erase(UFOCollisionEffectInfo* position)
    {
        if (position + 1 < mEffects.mpEnd)
            DoCopy(position + 1, mEffects.mpEnd, position);
        --mEffects.mpEnd;
        mEffects.mpEnd->~UFOCollisionEffectInfo();
    }
    unsigned size() const { return (unsigned)(mEffects.mpEnd - mEffects.mpBegin); }
    void UpdateHitEffects();                    // 0x00e9b2b0
    void ClearEffects();                        // 0x00e9b8e0
};
__forceinline void ReleaseEffect(cIVisualEffect_s00e9_b2b0*& slot)
{
    cIVisualEffect_s00e9_b2b0* effect = slot;
    if (effect != 0) {
        void* vtable = *(void**)effect;
        void* stop = ((void**)vtable)[0x0c / 4];
        ((void (__thiscall*)(void*, int))stop)(effect, 0);
        effect = slot;
        if (effect != 0) {
            slot = 0;
            vtable = *(void**)effect;
            void* release = ((void**)vtable)[0x04 / 4];
            ((void (__thiscall*)(void*))release)(effect);
        }
    }
}
// ---- items of slice s00e9b2b0 end

// ---- items of slice s00e9bb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Vector3_s00e9_bb40 {
    float x, y, z;
    Vector3_s00e9_bb40() {}
    Vector3_s00e9_bb40(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00e9_bb40(const Vector3_s00e9_bb40& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00e9_bb40 operator-(const Vector3_s00e9_bb40& b) const { return Vector3_s00e9_bb40(x - b.x, y - b.y, z - b.z); }
    static const Vector3_s00e9_bb40 ZERO;     // 0x016c6934
};
struct Matrix3_s00e9_bb40 {
    Vector3_s00e9_bb40 row[3];
    Matrix3_s00e9_bb40() {}
    static const Matrix3_s00e9_bb40 IDENTITY; // 0x016c6910
};
inline Vector3_s00e9_bb40 RotateByQuaternion(const Vector3_s00e9_bb40& v, const Quaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float w = q.w;
    const float wx = q.x * w;
    const float wy = q.y * w;
    const float wz = q.z * w;
    return Vector3_s00e9_bb40(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                   2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                   2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
inline Vector3_s00e9_bb40 MulMatrix(const Matrix3_s00e9_bb40& r, const Vector3_s00e9_bb40& v)
{
    return Vector3_s00e9_bb40(r.row[0].z * v.z + r.row[0].y * v.y + r.row[0].x * v.x,
                   r.row[1].z * v.z + r.row[1].y * v.y + r.row[1].x * v.x,
                   r.row[2].z * v.z + r.row[2].y * v.y + r.row[2].x * v.x);
}
__forceinline const Matrix3_s00e9_bb40* Matrix3FromQuaternion(Matrix3_s00e9_bb40* out, const Quaternion* q)
{
    return (const Matrix3_s00e9_bb40*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
}
__forceinline const Matrix3_s00e9_bb40* Matrix3FromFacingAndUp(Matrix3_s00e9_bb40* out, const Vector3_s00e9_bb40* facing, const Vector3_s00e9_bb40* up)
{
    return (const Matrix3_s00e9_bb40*)SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::Vector3Template<float, 0>*)facing, *(const rw::math::fpu::Vector3Template<float, 0>*)up);
}

__forceinline const Vector3_s00e9_bb40* FindOrthoVector(Vector3_s00e9_bb40* out, const Vector3_s00e9_bb40& v)
{
    return (const Vector3_s00e9_bb40*)SP::FindOrthoVector((rw::math::fpu::Vector3Template<float, 0>*)out, *(const rw::math::fpu::Vector3Template<float, 0>*)&v);
}
struct Transform_s00e9_bb40 {
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vector3_s00e9_bb40 mOffset;
    float mfScale;
    Matrix3_s00e9_bb40 mRotation;
    __forceinline Transform_s00e9_bb40() : mnFlags(0), mnTransformCount(0), mOffset(Vector3_s00e9_bb40::ZERO), mfScale(1.0f)
    {
        Vector3_s00e9_bb40 a(Matrix3_s00e9_bb40::IDENTITY.row[0]);
        mRotation.row[0] = a;
        Vector3_s00e9_bb40 b(Matrix3_s00e9_bb40::IDENTITY.row[1]);
        mRotation.row[1] = b;
        Vector3_s00e9_bb40 c(Matrix3_s00e9_bb40::IDENTITY.row[2]);
        mRotation.row[2] = c;
    }
    Transform_s00e9_bb40& SetOffset(const Vector3_s00e9_bb40& v) { mOffset = v; mnFlags |= 4; mnTransformCount++; return *this; }
    Transform_s00e9_bb40& SetRotation(const Matrix3_s00e9_bb40& r) { mRotation = r; mnFlags |= 2; mnTransformCount++; return *this; }
};
struct IVisualEffect {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Start(int hardStart) = 0;
    virtual int Stop(int hardStop) = 0;
    virtual int IsRunning() = 0;
    virtual void SetRigidTransform(const Transform_s00e9_bb40& t) = 0;
    virtual void SetSourceTransform(const Transform_s00e9_bb40& t) = 0;
};
struct IReleasable {
    virtual void v00();
    virtual int Release();                              // +0x04
};
template <class T> struct AutoRefCount_s00e9_bb40 {
    T* mpObject;
    AutoRefCount_s00e9_bb40() : mpObject(0) {}
    AutoRefCount_s00e9_bb40(const AutoRefCount_s00e9_bb40& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00e9_bb40() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct IEffectsManager_s00e9_bb40 {
    virtual bool Initialize() = 0;
    virtual bool Dispose() = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void SetResources(void*) = 0;
    virtual void* Resources() = 0;
    virtual void SetRenderer(void*) = 0;
    virtual void* Renderer() = 0;
    virtual void SetDecalManager(void*, int) = 0;
    virtual void* DecalManager(int) = 0;
    virtual bool HasVisualEffect(uint32_t instanceID, uint32_t groupID) const = 0;
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, IVisualEffect** dst) = 0;
};

struct cPlanetModel_s00e9_bb40 {
    Vector3_s00e9_bb40 GetSurfaceNormal(const Vector3_s00e9_bb40& pos);       // 0x00b7e3b0 (sret, ret 8)
};
namespace SP {
 cPlanetModel* PlanetModel();   // 0x00b3d350
}
struct cLocomotiveIface_s00e9_bb40 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vector3_s00e9_bb40* GetPosition();           // +0x2c
    virtual const Quaternion* GetOrientation();     // +0x30
};
namespace SP {
class cSPGameDataUFO_s00e9_bb40 { public:
    char pad00[0x34];
    cLocomotiveIface_s00e9_bb40 mLoco;                             // +0x34
    char pad38[0x714 - 0x38];
    int mbShielded;                                     // +0x714
    int GetNextCollision(Vector3_s00e9_bb40* pos);                 // 0x00c3c4d0
};
}
namespace SP {
struct cGameObject {
    // vtable slot 0xb8: Cast(id)
virtual void* v00();
virtual void* v01();
virtual void* v02();
virtual void* v03();
virtual void* v04();
virtual void* v05();
virtual void* v06();
virtual void* v07();
virtual void* v08();
virtual void* v09();
virtual void* v10();
virtual void* v11();
virtual void* v12();
virtual void* v13();
virtual void* v14();
virtual void* v15();
virtual void* v16();
virtual void* v17();
virtual void* v18();
virtual void* v19();
virtual void* v20();
virtual void* v21();
virtual void* v22();
virtual void* v23();
virtual void* v24();
virtual void* v25();
virtual void* v26();
virtual void* v27();
virtual void* v28();
virtual void* v29();
virtual void* v30();
virtual void* v31();
virtual void* v32();
virtual void* v33();
virtual void* v34();
virtual void* v35();
virtual void* v36();
virtual void* v37();
virtual void* v38();
virtual void* v39();
virtual void* v40();
virtual void* v41();
virtual void* v42();
virtual void* v43();
virtual void* v44();
virtual void* v45();
    virtual void* Cast(uint32_t typeID);                // +0xb8
};
}
namespace SP {
struct HitEffect {
    Vector3_s00e9_bb40 mOffset;
    AutoRefCount_s00e9_bb40<IVisualEffect> mpEffect;
};
}
namespace SP {
struct HitEffectVector {
    HitEffect* mpBegin;
    HitEffect* mpEnd;
    HitEffect* mpCapacity;
    ~HitEffectVector();                                          // 0x0065cd30
    void DoInsertValue(HitEffect* pos, const HitEffect& value);   // 0x00e9b030
    void push_back(const HitEffect& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) HitEffect(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
struct EffectID {
    uint32_t instanceID;
    uint32_t groupID;
    bool IsValid() const { return (instanceID | groupID) != 0; }
};
}
namespace SP {
class cSpatialObjectView_s00e9_bb40 {
public:
    virtual ~cSpatialObjectView_s00e9_bb40();                      // 0x00e92660
    char pad04[0x8];
    cGameObject* mpObject;                              // +0x0c
    char pad10[0x24];                                   // +0x10 .. +0x33
};
}
namespace SP {
class cContentValidationSummarizer {                     // +0x34
public:
    virtual ~cContentValidationSummarizer() {}
    int mField38;                                       // +0x38
};
}
namespace SP {
class PaintSystem {                                     // +0x3c
public:
    virtual ~PaintSystem() {}
};
}
namespace SP {
struct cMessageHandler {
    EA::Messaging::Server* mpHandler;                   // +0x40
    EA::Messaging::IHandler* mParam1;                   // +0x44
    unsigned int const* mParam2;                        // +0x48
    unsigned int mParam3;                               // +0x4c
    int mParam4;                                        // +0x50
    ~cMessageHandler()
    {
        EA::Messaging::Server* handler = mpHandler;
        if (handler) {
            mpHandler = 0;
            EA::Messaging::RemoveHandler(handler, mParam1, mParam2, mParam3, mParam4);
        }
    }
};
}
namespace SP {
class cGonzagoTimer_s00e9_bb40 {
public:
    char mData[0x28];                                   // +0x58 .. +0x7f
    ~cGonzagoTimer_s00e9_bb40();                                   // 0x00b638b0
};
}
namespace SP {
class cSPUFOGfx_s00e9_bb40 : public cSpatialObjectView_s00e9_bb40,
                  public cContentValidationSummarizer,
                  public PaintSystem {
public:
    virtual ~cSPUFOGfx_s00e9_bb40();                               // 0x00e9c530
    void CreateHitEffects();                            // 0x00e9bb40
    void ClearEffects();                                // 0x00e9b8e0
    cMessageHandler mHandler;                           // +0x40
    char pad54[4];                                      // +0x54
    cGonzagoTimer_s00e9_bb40 mTimer;                               // +0x58
    AutoRefCount_s00e9_bb40<IReleasable> mRef00;                   // +0x80
    AutoRefCount_s00e9_bb40<IReleasable> mRef01;                   // +0x84
    AutoRefCount_s00e9_bb40<IReleasable> mRef02;                   // +0x88
    AutoRefCount_s00e9_bb40<IReleasable> mRef03;                   // +0x8c
    AutoRefCount_s00e9_bb40<IReleasable> mRef04;                   // +0x90
    AutoRefCount_s00e9_bb40<IReleasable> mRef05;                   // +0x94
    AutoRefCount_s00e9_bb40<IReleasable> mRef06;                   // +0x98
    AutoRefCount_s00e9_bb40<IReleasable> mRef07;                   // +0x9c
    AutoRefCount_s00e9_bb40<IReleasable> mRef08;                   // +0xa0
    AutoRefCount_s00e9_bb40<IReleasable> mRef09;                   // +0xa4
    AutoRefCount_s00e9_bb40<IReleasable> mRef10;                   // +0xa8
    AutoRefCount_s00e9_bb40<IReleasable> mRef11;                   // +0xac
    AutoRefCount_s00e9_bb40<IReleasable> mRef12;                   // +0xb0
    AutoRefCount_s00e9_bb40<IReleasable> mRef13;                   // +0xb4
    AutoRefCount_s00e9_bb40<IReleasable> mRef14;                   // +0xb8
    AutoRefCount_s00e9_bb40<IReleasable> mRef15;                   // +0xbc
    HitEffectVector mHitEffects;                        // +0xc0
};
}
namespace SP {
// @ 0x00e9bb40
void cSPUFOGfx_s00e9_bb40::CreateHitEffects()
{
    cGameObject* object = mpObject;
    cSPGameDataUFO_s00e9_bb40* ufo = object ? (cSPGameDataUFO_s00e9_bb40*)object->Cast(0xb033b403) : 0;
    while (((::cSPGameDataUFO*)ufo)->HasPendingCollisions()) {
        Vector3_s00e9_bb40 hitPos;
        int type = ufo->GetNextCollision(&hitPos);
        const Vector3_s00e9_bb40& turned = RotateByQuaternion(*(const Vector3_s00e9_bb40*)kUFOUpAxis, *ufo->mLoco.GetOrientation());
        Vector3_s00e9_bb40 up(turned.x, turned.y, turned.z);

        EffectID hullEffects[11] = {
            { 0, 0 }, { 0x3d6f33c, 0 }, { 0x5131c8c, 0 }, { 0x5131c8f, 0 },
            { 0x5131c93, 0 }, { 0x5131c94, 0 }, { 0x5131c96, 0 }, { 0x5131c98, 0 },
            { 0x5131c9a, 0 }, { 0x5131c9c, 0 }, { 0x5131c9d, 0 },
        };
        EffectID shieldEffects[11] = {
            { 0, 0 }, { 0x693320c, 0 }, { 0x693320d, 0 }, { 0x693320e, 0 },
            { 0x693320f, 0 }, { 0x6933210, 0 }, { 0x6933211, 0 }, { 0x6933212, 0 },
            { 0x6933213, 0 }, { 0x6933214, 0 }, { 0x6933215, 0 },
        };
        EffectID id;
        if (ufo->mbShielded == 0)
            id = hullEffects[type];
        else
            id = shieldEffects[type];

        if (type == 1) {
            Vector3_s00e9_bb40 normal = ((::cPlanetModel_s00e9_bb40*)SP::PlanetModel())->GetSurfaceNormal(hitPos);
            AutoRefCount_s00e9_bb40<IVisualEffect> effect;
            if (((::IEffectsManager_s00e9_bb40*)SP::EffectsManager())->CreateVisualEffect(0x3d6f334, 0, effect.AsPPTypeParam())) {
                Vector3_s00e9_bb40 facingUp = hitPos;
                if ((float)fabs(hitPos.y * normal.y + hitPos.z * normal.z + normal.x * hitPos.x) < 1.5258789e-05f) {
                    Vector3_s00e9_bb40 ortho;
                    facingUp = *::FindOrthoVector(&ortho, normal);
                }
                Transform_s00e9_bb40 t;
                t.SetOffset(hitPos);
                Matrix3_s00e9_bb40 rot;
                t.SetRotation(*Matrix3FromFacingAndUp(&rot, &normal, &facingUp));
                effect->SetSourceTransform(t);
                effect->Start(0);
            }
        }

        if (id.IsValid()) {
            HitEffect hit;
            if (((::IEffectsManager_s00e9_bb40*)SP::EffectsManager())->CreateVisualEffect(id.instanceID, id.groupID, hit.mpEffect.AsPPTypeParam())) {
                const Vector3_s00e9_bb40& pos = *ufo->mLoco.GetPosition();
                Matrix3_s00e9_bb40 tmp;
                Transform_s00e9_bb40 ufoTransform;
                ufoTransform.SetRotation(*Matrix3FromQuaternion(&tmp, ufo->mLoco.GetOrientation()));
                Vector3_s00e9_bb40 offset;
                offset.x = hitPos.x - pos.x;
                offset.y = hitPos.y - pos.y;
                offset.z = hitPos.z - pos.z;
                hit.mOffset = MulMatrix(ufoTransform.mRotation, offset);
                Transform_s00e9_bb40 t;
                t.SetOffset(pos);
                const Vector3_s00e9_bb40& difference = hitPos - pos;
                Vector3_s00e9_bb40 facing(difference.x, difference.y, difference.z);
                Quaternion q;
                QuaternionFromFacingAndUp_0069b600(&q, &facing, &up);
                t.SetRotation(*Matrix3FromQuaternion(&tmp, &q));
                hit.mpEffect->SetSourceTransform(t);
                hit.mpEffect->Start(0);
                mHitEffects.push_back(hit);
            }
        }
    }
}
}
namespace SP {
inline void FreeVectorStorage(void* pBlock)
{
    if (pBlock && static_cast<uint32_t*>(pBlock)[-1] != 0)
        ::operator delete[](pBlock);
}
}
namespace SP {
template <class T> inline void Construct(T* p, const T& value)
{
    if (p)
        ::new((void*)p) T(value);
}
}
namespace SP {
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector() { FreeVectorStorage(mpBegin); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            Construct(mpEnd++, value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* pos, const T& value);          // 0x004b5ad0
};
}
namespace SP {
struct Vector3List {
    Vector3_s00e9_bb40* mpBegin;
    Vector3_s00e9_bb40* mpEnd;
    Vector3_s00e9_bb40* mpCapacity;
    Vector3List() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vector3List() { FreeVectorStorage(mpBegin); }
    __forceinline void push_back(const Vector3_s00e9_bb40& value)          // 0x004739d0
    {
        ((::D_s004b5690*)this)->push_back_fixed(*(const cSPVector3*)&value);
    }
};
}
namespace SP {
class cPropertyObject_s00e9_bb40 {
public:
    char pad00[0x34];
    cLocomotiveIface_s00e9_bb40 mLoco;                              // +0x34
};
}
bool FUN_00e991b0(cPropertyObject* pObject);                       // 0x00e991b0
namespace SP {
struct cNounPointers {
    cPropertyObject_s00e9_bb40** mpBegin;
    cPropertyObject_s00e9_bb40** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cPropertyObject_s00e9_bb40* operator[](int i) const { return mpBegin[i]; }
};
struct NounVector {
    void* mpUnused;                                      // +0x00
    cNounPointers mObjects;                              // +0x04
};
}
namespace SP {
class cGameDataObject {
public:
    char pad00[0x70];
    cLocomotiveIface_s00e9_bb40 mLoco;                              // +0x70
    char pad74[0x228 - 0x74];
    uint32_t mTypeID;                                    // +0x228
};
}
namespace SP {
struct NounObjectVector {
    cGameDataObject** mpBegin;                           // +0x00
    cGameDataObject** mpEnd;                             // +0x04
};
}
struct cSPMission_s00c5_f3b0 { int FUN_00c5f3b0(); };  // defined in SPGonzago/SmallFunctions.cpp
struct Mission { int FUN_00c5f3d0(); };                 // defined in SPGonzago/SPMissionStory201.cpp
namespace SP {
class cSPMission_s00e9_bb40 {
public:
virtual void* v00();
virtual void* v01();
virtual void* v02();
    virtual cSPMission_s00e9_bb40* GetMissionContext(uint32_t id);  // +0x0c
virtual void* v04();
virtual void* v05();
virtual void* v06();
virtual void* v07();
virtual void* v08();
virtual void* v09();
virtual void* v10();
virtual void* v11();
virtual void* v12();
virtual void* v13();
virtual void* v14();
virtual void* v15();
virtual void* v16();
virtual void* v17();
virtual void* v18();
virtual void* v19();
virtual void* v20();
virtual void* v21();
virtual void* v22();
virtual void* v23();
virtual void* v24();
virtual void* v25();
virtual void* v26();
virtual void* v27();
virtual void* v28();
virtual void* v29();
virtual void* v30();
virtual void* v31();
virtual void* v32();
virtual void* v33();
virtual void* v34();
virtual void* v35();
virtual void* v36();
virtual void* v37();
virtual void* v38();
virtual void* v39();
virtual void* v40();
virtual void* v41();
virtual void* v42();
virtual void* v43();
virtual void* v44();
virtual void* v45();
virtual void* v46();
virtual void* v47();
virtual void* v48();
virtual void* v49();
virtual void* v50();
virtual void* v51();
virtual void* v52();
virtual void* v53();
virtual void* v54();
virtual void* v55();
virtual void* v56();
virtual void* v57();
virtual void* v58();
virtual void* v59();
virtual void* v60();
    virtual bool M0f8();                                 // +0xf8
virtual void* v61();
    virtual bool IsFlagged();                            // +0xf8

    bool IsActive();                                     // 0x00c44c80
    // mission->planet-record accessors (0x00c5f3d0 / 0x00c5f3b0) are members of Mission /
    // cSPMission_s00c5_f3b0 in their defining files; call them via those classes below.
};
}
namespace SP {
typedef bool (*NounFilterFn)(cPropertyObject_s00e9_bb40*);
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector(void);
namespace SP {
extern "C" bool Fn_00d3d420(cPropertyObject_s00e9_bb40* pObject) throw(...);
}
namespace SP {
extern "C" bool FUN_00b1e500(cPropertyObject_s00e9_bb40* pObject) throw(...);
}
namespace SP {
class cGameNounManager_s00e9_bb40 {
public:
    NounVector* GetGameDataVector(NounFilterFn f1, NounFilterFn f2,
                                  NounFilterFn f3, NounFilterFn f4,
                                  uint32_t typeID);      // 0x00b21340
    NounObjectVector* FUN_00c5fd60();                    // 0x00c5fd60
};
}
namespace SP {
cGameNounManager* NounManager();                         // 0x00b3d300
}
namespace SP {
}
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include <new>
// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2]; // +0x0c, an A
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> cSPVector3Vector;
namespace SP {
struct Vec3Range_s00c4_bdc0 { Vector3* mpBegin; Vector3* mpEnd; };
extern float g_168f5e8;   // 0x0168f5e8
extern float g_168f5ec;   // 0x0168f5ec
extern float g_168f5f0;   // 0x0168f5f0
extern float g_146da4c;   // 0x0146da4c
// The point of the range nearest to p. This copy is not verified against retail.
// @ 0x00c4bdc0
__declspec(noinline) inline Vector3 __cdecl FUN_00c4bdc0(const Vec3Range_s00c4_bdc0* range, const Vector3* p)  // 0x00c4bdc0
{
    Vector3 best;
    best.x = g_168f5e8;
    best.y = g_168f5ec;
    best.z = g_168f5f0;
    float bestDist = g_146da4c;
    for (const Vector3* it = range->mpBegin; it != range->mpEnd; ++it) {
        float dx = it->x - p->x;
        float dz = it->z - p->z;
        float dy = it->y - p->y;
        float d = dz * dz + dx * dx + dy * dy;
        if (d < bestDist) {
            best = *it;
            bestDist = d;
        }
    }
    return best;
}
inline Vector3_s00e9_bb40 CentroidOf(const Vector3List& positions, int param)
{
    Vector3 r = FUN_00c4bdc0((const Vec3Range_s00c4_bdc0*)&positions, (const Vector3*)(size_t)param);
    return Vector3_s00e9_bb40(r.x, r.y, r.z);
}
}
// ---- items of slice s00e9bb40 end

// @ 0x00e98a40
extern "C" int __cdecl GetCreatureDetailLevel(SimPlanetOrbitView* planet) throw(...)
{
    float orbitRadius = planet->mOrbitRadius540;
    float reference = planet->mOrbit508.GetRadius();
    float ratio = orbitRadius / reference;
    if (gDetailRatioHalf <= ratio)
        return 0;
    float r = ratio;
    if (gDetailRatioThird <= r)
        return 1;
    if (r >= gDetailRatioFifth)
        return 2;
    return 3;
}

// @ 0x00e98ae0
char __cdecl sGetClosestDiseasedCreature(void* param_1, void* param_2)
{
    void* activePlanet = SP_GetActivePlanet();
    if (activePlanet == 0)
        return 0;

    cMission* pEradicate = 0;
    cMission* pBiosphere = 0;

    cMissionList* pList = ((cMissionList*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    int32_t nCount = (int32_t)(pList->m_pEnd - pList->m_pBegin);
    for (int32_t i = 0; i < nCount; i++) {
        cMission* pMission = pList->m_pBegin[i];
        if (!((SP::cSPMission*)pMission)->IsActive())
            continue;
        if (pMission->M0f8())
            continue;
        if (((SP::cSPMission*)pMission)->GetTargetPlanet() != activePlanet)
            continue;
        if (pEradicate == 0)
            pEradicate = (cMission*)pMission->M00c(0x2f9998c);
        if (pBiosphere == 0)
            pBiosphere = (cMission*)pMission->M00c(0x437443d);
    }

    char bResult = 0;
    if (pEradicate != 0)
        bResult = ((cSPMissionEradicate*)pEradicate)->GetClosestDiseasedAnimal(param_1, param_2);
    else if (pBiosphere != 0)
        bResult = ((cSPMissionBiosphere_s00c4_cb90*)pBiosphere)->FindClosestDiseasedAnimal(param_1, (Vec3*)param_2);
    return bResult;
}

// @ 0x00e98bd0
bool FUN_00e98bd0(void* pArg1, void* pArg2)
{
    cPlanet* pPlanet = SP_GetActivePlanet();
    if (pPlanet == nullptr)
        return false;

    cSPMissionFetch* pFound = nullptr;
    cMissionList* pList = ((cMissionList*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    int32_t nCount = (int32_t)(pList->m_pEnd - pList->m_pBegin);
    for (int32_t i = 0; i < nCount; i++) {
        if (pFound != nullptr)
            break;
        cMission* pMission = pList->m_pBegin[i];
        if (!((SP::cSPMission*)pMission)->IsActive())
            continue;
        if (pMission->M0f8())
            continue;
        if (((SP::cSPMission*)pMission)->GetTargetPlanet() != pPlanet)
            continue;
        pFound = (cSPMissionFetch*)pMission->M00c(0x3470926);
    }

    bool bResult = false;
    if (pFound != nullptr)
        bResult = pFound->CheckTargetPlanet(pArg1, pArg2);
    return bResult;
}

// @ 0x00e98c80
bool FUN_00e98c80(void* pArg1, void* pArg2)
{
    cPlanet* pPlanet = SP_GetActivePlanet();
    if (pPlanet == nullptr)
        return false;

    cSPMissionFetch* pFound = nullptr;
    cMissionList* pList = ((cMissionList*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    int32_t nCount = (int32_t)(pList->m_pEnd - pList->m_pBegin);
    for (int32_t i = 0; i < nCount; i++) {
        if (pFound != nullptr)
            break;
        cMission* pMission = pList->m_pBegin[i];
        if (!((SP::cSPMission*)pMission)->IsActive())
            continue;
        if (pMission->M0f8())
            continue;
        if (((SP::cSPMission*)pMission)->GetTargetPlanet() != pPlanet)
            continue;
        pFound = (cSPMissionFetch*)pMission->M00c(0x2afd27e);
    }

    bool bResult = false;
    if (pFound != nullptr)
        {
        char verified = ((cSPMissionFetch_s00c5_4f90*)pFound)->VerifyTargetPlanet(pArg1, pArg2);
        bResult = *(bool*)&verified;
    }
    return bResult;
}

// @ 0x00e98d30
bool FUN_00e98d30(cNounHolder* pNoun)
{    // TerraformMgr::GetKeyB (0x00bbc510) returns its 12-byte key through a
    // hidden sret pointer and returns that pointer in eax - the same ABI as the old
    // cTerraformingInfo::FUN_00bbc510(Key*) spelling.  Call it through that signature
    // so this function's bytes stay identical.
    typedef Key* (__thiscall *GetKeyB_fn)(TerraformMgr*, Key*);
    union { Key_s0107_1a00 (__thiscall TerraformMgr::*m)(); GetKeyB_fn f; } u;
    u.m = &TerraformMgr::GetKeyB;
    Key info;
    Key* pKey = u.f((TerraformMgr*)SP::TerraformingManager(), &info);
    const Key& key = pNoun->m_pUFOKeys->m_key;
    if (key.m_nGroup == pKey->m_nGroup && key.m_nType == pKey->m_nType
        && key.m_nInstance == pKey->m_nInstance) {
        int32_t nCount = (int32_t)(pNoun->m_pObjEnd - pNoun->m_pObjBegin);
        cTrailObject** pCur = pNoun->m_pObjBegin;
        for (int32_t i = 0; i < nCount; i++) {
            if ((*pCur)->m_bFlag == 0)
                return true;
            pCur++;
        }
    }
    return false;}
void PostSoundMessage(unsigned int, unsigned int);
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld * GonzagoModelWorld(); }
struct AssetInfo;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * GetMissionManager(); }
int GetUniverseContext();
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
struct AssetInfo { AssetInfo & operator=(AssetInfo const &); };

struct il2c_vc0_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(int, int, int, int);
};
struct il2c_vc3_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00e98db0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6_s00e98db0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc7_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8_s00e98db0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc9_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11_s00e98db0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
extern "C" void __cdecl Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float);
struct C_00e889f0_s00e98db0 { void FUN_00e889f0(unsigned int); };
extern "C" int __cdecl FUN_01021080(...);
struct il2c_m1_00e98db0 {
    __forceinline void f_s00e98db0() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            ((il2c_vc5_s00e98db0*)(t1061))->s2((int)((int)0));
        }
    }
};
struct il2c_m2_00e98db0 {
    __forceinline void f_s00e98db0() {
        int t1091;
        t1091 = (int)(*(int*)((char*)this));
        if (t1091 != (int)0) {
            PostSoundMessage((unsigned int)t1091, 0);
            *(int*)((char*)this) = (int)((int)0);
        }
    }
};
struct il2c_m3_00e98db0 {
    __forceinline void f_s00e98db0() {
        int t1095;
        t1095 = (int)(*(int*)((char*)this));
        if (t1095 != (int)0) {
            ((il2c_vc9_s00e98db0*)(t1095))->s3((int)((int)1));
        }
    }
};
struct il2c_m4_00e98db0 {
    __forceinline void f_s00e98db0() {
        int t1101;
        t1101 = (int)(*(int*)((char*)this));
        if (t1101 != (int)0) {
            ((il2c_vc10_s00e98db0*)(t1101))->s3((int)((int)1));
        }
    }
};
// @ 0x00e98db0
__declspec(noinline)
void cSPUFOGfx::SetVisible(bool bVisible)
{
    int t1005, t1006, t1012, t1021, t1044, t1048, t1049, t1055, t53, t1070, t1077, t1080;
    t1005 = (int)this;
    t1006 = *(int*)((char*)t1005 + 12);
    if (t1006 != 0) {
        t1012 = ((int)((il2c_vc0_s00e98db0*)t1006)->s46((int)((-1338788861))));
    } else {
        t1012 = 0;
    }
    (((cSpatialObjectView_s00e8_7cf0*)t1005)->*reinterpret_cast<void (cSpatialObjectView_s00e8_7cf0::*)(unsigned int)>(&cSpatialObjectView_s00e8_7cf0::SetIsVisible))((unsigned int)((int)((*(int*)&bVisible))));
    *(unsigned char*)((char*)t1005 + 120) = (unsigned char)((unsigned char)((*(int*)&bVisible)));
    t1021 = (int)((il2c_vc1_s00e98db0*)t1005)->s11();
    if ((unsigned char)((*(int*)&bVisible)) != (unsigned char)0) {
        *(int*)((char*)t1021 + 4) |= 1;
    } else {
        *(int*)((char*)t1021 + 4) &= (-2);
    }
    ((il2c_vc2_s00e98db0*)(int)SP::GonzagoModelWorld())->s49(t1021, (int)((int)((*(int*)&bVisible))), (int)((int)((*(int*)&bVisible))), 0);
    if ((unsigned char)((*(int*)&bVisible)) != (unsigned char)0) {
        if (t1012 != 0) {
            if (*(int*)((char*)t1005 + 124) == 0) {
                if ((int)GetUniverseContext() == 0 || *(int*)((char*)t1012 + 1812) != 3) {
                    t1044 = (*(int*)((char*)t1012 + 1812) != 0) ? (int)((-166651981)) : 1366713426;
                    t1048 = ((int)((il2c_vc3_s00e98db0*)((t1012 + 52)))->s11());
                    t1049 = (int)GetSystemAT();
                    if (t1049 != 0) {
                        t1055 = (int)((il2c_vc4_s00e98db0*)t1049)->s8();
                    } else {
                        t1055 = 0;
                    }
                    *(int*)((char*)t1005 + 124) = t1055;
                    Start3dSoundByName_00571f80((unsigned int)t1044, (unsigned int)t1055, (float)(*(float*)t1048), (float)(*(float*)((char*)t1048 + 4)), (float)(*(float*)((char*)t1048 + 8)));
                }
            }
        }
        if (*(int*)((char*)t1012 + 1812) == 0) {
            ((il2c_m1_00e98db0*)((int)(t1005 + 128)))->f_s00e98db0();
        }
        t53 = (int)GetUniverseContext();
        t1070 = *(int*)((char*)t1005 + 132);
        if (t53 == 0) {
            if (t1070 != 0) {
                ((il2c_vc6_s00e98db0*)t1070)->s2(t53);
            }
        } else if (t1070 != 0) {
            ((il2c_vc7_s00e98db0*)t1070)->s3(1);
        }
        t1077 = (int)GetUniverseContext();
        _ReadWriteBarrier();
        t1080 = *(int*)((char*)t1005 + 136);
        if (t1077 == 2) {
            if (t1080 == 0) {
                return;
            }
            ((il2c_vc8_s00e98db0*)t1080)->s2(0);
            return;
        }
    } else {
        ((il2c_m2_00e98db0*)((int)(t1005 + 124)))->f_s00e98db0();
        ((il2c_m3_00e98db0*)((int)(t1005 + 128)))->f_s00e98db0();
        ((il2c_m4_00e98db0*)((int)(t1005 + 132)))->f_s00e98db0();
        t1080 = *(int*)((char*)t1005 + 136);
    }
    if (t1080 != 0) {
        ((il2c_vc11_s00e98db0*)t1080)->s3(1);
    }
    return;
}

// @ 0x00e98f60
void* FUN_00e98f60(cNounVector* pNouns, const Vector3* pPos, char (*pFilter)(void*))
{
    void* pBest = nullptr;
    float fBest = 3.402823466e38f;
    void** pCur = pNouns->m_pBegin;
    void** pEnd = pNouns->m_pEnd;
    for (; pCur != pEnd; pCur++) {
        void* pNoun = *pCur;
        if (pFilter(pNoun)) {
            Vector3* pNounPos = ((Vector3*)((SP::cNearNoun*)pNoun)->GetPosition());
            float fY = pNounPos->y - pPos->y;
            float fX = pNounPos->x - pPos->x;
            float fZ = pNounPos->z - pPos->z;
            float fDist = (fX * fX + fY * fY) + fZ * fZ;
            if (fDist < fBest) {
                pBest = pNoun;
                fBest = fDist;
            }
        }
    }
    return pBest;
}

// @ 0x00e99010
Vector3* FUN_00e99010(Vector3* __restrict pOut, cNounVector* pList, const Vector3* __restrict pPos)
{
    pOut->x = gDefaultTrailOffset.x;
    Vector3* pCur = (Vector3*)pList->m_pBegin;
    Vector3* pEnd = (Vector3*)pList->m_pEnd;
    pOut->y = gDefaultTrailOffset.y;
    pOut->z = gDefaultTrailOffset.z;
    float fBest = 3.402823466e38f;

    for (; pCur != pEnd; pCur++) {
        Vector3 p;
        p.x = pCur->x;
        p.y = pCur->y;
        p.z = pCur->z;
        float fX = p.x - pPos->x;
        float fY = p.y - pPos->y;
        float fZ = p.z - pPos->z;
        float fDist = (fZ * fZ + fX * fX) + fY * fY;
        if (fDist < fBest) {
            *pOut = p;
            fBest = fDist;
        }
    }
    return pOut;
}

// @ 0x00e990f0
cEffectInfo* FUN_00e990f0(cEffectInfo* pSrc, cEffectInfo* pEnd, cEffectInfo* pDst)
{
    for (; pSrc != pEnd; pSrc++, pDst++) {
        if (pDst != nullptr) {
            pDst->m_fX = pSrc->m_fX;
            pDst->m_fY = pSrc->m_fY;
            pDst->m_fZ = pSrc->m_fZ;
            pDst->m_pEffect = pSrc->m_pEffect;
            if (pDst->m_pEffect != nullptr)
                pDst->m_pEffect->AddRef();
        }
    }
    return pDst;
}

// @ 0x00e99140
extern "C" cEffectRecord* FUN_00e99140(cEffectRecord* pSrc, cEffectRecord* pEnd, cEffectRecord* pDst) throw(...)
{
    for (; pSrc != pEnd; pSrc++, pDst++) {
        *pDst = *pSrc;
    }
    return pDst;
}

// @ 0x00e991b0
bool FUN_00e991b0(cPropertyObject* pObject)
{
    if (pObject == nullptr)
        return false;
    if (pObject->m_nKind658 != 4)
        return true;

    cPropertyObject* object = pObject;
    cIUnknown*& pValue = (cIUnknown*&)pObject;
    pValue = nullptr;

    Key key;
    key.m_nGroup = 0;
    key.m_nType = 0;
    key.m_nInstance = 0;
    cPropertyManager* pManager = (cPropertyManager*)SP::PropertyManager();
    if (pValue) {
        cIUnknown* old = pValue;
        pValue = nullptr;
        old->Release();
    }
    const Key property = *(const Key*)&object->m_nProp64c;
    pManager->GetV2c(property.m_nGroup, 0x34d97fa, &pValue);
    GetPropertyAsKey_006a1250((cPropertyList const*)pValue, 0x34f1a4f, (EA::ResourceMan::Key*)&key);

    if (key.m_nGroup == 0x7ecbe6f5) {
        if (pValue != nullptr)
            pValue->Release();
        return true;
    }
    if (pValue != nullptr)
        pValue->Release();
    return false;
}

#include "cSPTransform.h"
#include "cSPBoundingBox.h"
#include "sse_helpers.h"

static __forceinline float Length(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// Scales its own by-value copy.
static __forceinline cSPVector3 Normalized(cSPVector3 v)
{
    cSPVector3 n(v);
    float inverse = 1.0f / Length(v);
    n.x *= inverse;
    n.y *= inverse;
    n.z *= inverse;
    return n;
}

static __forceinline cSPVector3 Scaled(const cSPVector3& v, const float& scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}

static __forceinline void AddTo(cSPVector3& sum, const cSPVector3& v)
{
    sum.x += v.x;
    sum.y += v.y;
    sum.z += v.z;
}

// @ 0x00e99280
// Places a trail effect on top of the UFO, upright on the planet.
void FUN_00e99280(cSPUFOGfx* pGfx, cSPTransform* pTransform)
{
    SP::cLocomotiveObject* object = (SP::cLocomotiveObject*)((uint8_t*)pGfx + 0x34);

    cSPVector3 position = object->GetPosition();
    cSPVector3 up = Normalized(position);
    AddTo(position, Scaled(up, object->GetLocalExtents().mMax.z));
    pTransform->mFlags |= cSPTransform::kHasTranslation;
    pTransform->mModificationCount++;
    pTransform->mTranslation = position;

    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
    ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (Vec3 const*)&position);

    rw::math::fpu::Matrix33Template<float, 0> rotation;
    SP::Matrix3FromQuaternion(&rotation, orientation);
    pTransform->SetRotation(*(const cSPMatrix3*)&rotation);
}

struct Vec3_00e993c0 {
    float x, y, z;
    Vec3_00e993c0() {}
    Vec3_00e993c0(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Key_00e993c0 {
    uint32_t a, b, c;
    Key_00e993c0() {}
    Key_00e993c0(uint32_t x, uint32_t y, uint32_t z) : a(x), b(y), c(z) {}
};
struct Base0_00e993c0 {
    virtual void v0();
    uint32_t pad04[5];
    Vec3_00e993c0 m_scale;     // +0x18
    Key_00e993c0  m_key;       // +0x24
    uint32_t pad30;            // +0x30
    Base0_00e993c0();          // 0x00e92af0
};
struct Base1_00e993c0 {
    virtual void v1() {}
    uint32_t m_38;
    Base1_00e993c0() : m_38(0) {}
};
struct Base2_00e993c0 {
    virtual void v2() {}
    Base2_00e993c0() {}
};
struct MsgHandler_00e993c0 {
    uint32_t f[5];
    MsgHandler_00e993c0() { f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0; f[4] = 0; }
};
struct Timer_00e993c0 {
    uint32_t d[9];             // 0x24 bytes (+0x58..+0x7b)
    Timer_00e993c0();          // 0x00b63890
};
struct Ptr_00e993c0 {
    void* p;
    Ptr_00e993c0() : p(0) {}
};
struct Vec_00e993c0 {
    void* b; void* e; void* c; uint32_t alloc[2];
    Vec_00e993c0() : b(0), e(0), c(0) {}
};
struct cSPUFOGfx_00e993c0 : public Base0_00e993c0, public Base1_00e993c0, public Base2_00e993c0 {
    MsgHandler_00e993c0 m_handler; // +0x40..+0x53
    uint32_t m_pad54;              // +0x54
    Timer_00e993c0 m_timer;        // +0x58..+0x7b
    Ptr_00e993c0 m_r00;            // +0x7c
    Ptr_00e993c0 m_r01;            // +0x80
    Ptr_00e993c0 m_r02;            // +0x84
    Ptr_00e993c0 m_r03;            // +0x88
    Ptr_00e993c0 m_r04;            // +0x8c
    Ptr_00e993c0 m_r05;            // +0x90
    Ptr_00e993c0 m_r06;            // +0x94
    Ptr_00e993c0 m_r07;            // +0x98
    Ptr_00e993c0 m_r08;            // +0x9c
    Ptr_00e993c0 m_r09;            // +0xa0
    Ptr_00e993c0 m_r10;            // +0xa4
    Ptr_00e993c0 m_r11;            // +0xa8
    Ptr_00e993c0 m_r12;            // +0xac
    Ptr_00e993c0 m_r13;            // +0xb0
    Ptr_00e993c0 m_r14;            // +0xb4
    Ptr_00e993c0 m_r15;            // +0xb8
    Ptr_00e993c0 m_r16;            // +0xbc
    Vec_00e993c0 m_vec;            // +0xc0..+0xd3
    int32_t  m_trailId;            // +0xd4

    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    cSPUFOGfx_00e993c0();
};

// @ 0x00e993c0
cSPUFOGfx_00e993c0::cSPUFOGfx_00e993c0()
    : Base0_00e993c0()
    , Base1_00e993c0()
    , Base2_00e993c0()
    , m_handler()
    , m_timer()
    , m_trailId(-1)
{
    m_key = Key_00e993c0(0x9d5db21a, 0, 0);
    m_scale = Vec3_00e993c0(1.0f, 1.0f, 1.0f);
}

// @ 0x00e994f0
cSPUFOGfx* __stdcall FUN_00e994f0(void* pOwner)
{
    cSPUFOGfx* pMemory = (cSPUFOGfx*)operator new[](0xd8, "Simulator/cUFOGfx", 0,
                                                  0, 0, 0);
    cSPUFOGfx* pGfx;
    if (pMemory != nullptr)
        pGfx = pMemory->Construct();
    else
        pGfx = nullptr;

    pGfx->S24(pOwner);
    cRenderInstance* pRender = pGfx->GetRenderS2c();
    if (SP::GetCurrentGameMode() != 0x1654c10)
        pRender->m_nFlags |= 0x20;
    return pGfx;
}

// The trail effects by detail level, on a planet and in space.
static const unsigned int kLandedTrailEffects[4] = { 0x3d6f0bf, 0x3d6f444, 0x3d6f446, 0x3d6f448 };          // 0x01486fb8
static const unsigned int kSpaceTrailEffects[4] = { 0x9debcf7f, 0x9debcf7e, 0x9debcf7d, 0x9debcf7c };      // 0x01486fc8
static __forceinline void DropEffect(cIVisualEffect*& effect)
{
    cIVisualEffect* const old = effect;
    if (old) {
        effect = 0;
        old->V04();
    }
}
static __forceinline cIVisualEffect** EffectOut(cIVisualEffect*& effect)
{
    DropEffect(effect);
    return &effect;
}
static __forceinline cSpatialObject* CastToUFO(cSpatialObject* noun) { return noun ? (cSpatialObject*)noun->Pb8(0xb033b403) : 0; }
static __forceinline float VelocityLength(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// @ 0x00e99550
// Picks the trail effect that fits the detail level and the UFO's mode, then sizes it by the UFO's speed.
void cSPUFOGfx::UpdateTrail()
{
    float scale;
    cSpatialObject* const ufo = CastToUFO(m_pObject);
    const bool landed = ufo->m_nKind714 == 0;
    SP::LivingUniverse();
    const int context = GetUniverseContext();

    unsigned __int64 key = 0;
    const unsigned int* const effects = landed ? kLandedTrailEffects : kSpaceTrailEffects;
    if (landed || context != 2)
        key = effects[GetCreatureDetailLevel((SimPlanetOrbitView*)ufo)];
    if (landed && context == 2) {
        switch (ufo->m_nMode76c) {
        case 0:
        case 1:
        case 4:
            key = effects[GetCreatureDetailLevel((SimPlanetOrbitView*)ufo)];
            break;
        case 2:
            key = 0x5c95b24;
            break;
        case 3:
            key = 0x5c95b28;
            break;
        }
    }

    cIVisualEffect* const current = m_pFilterRangeEffect;
    if (key != (current ? current->V60() : 0)) {
        if (cIVisualEffect* effect = m_pFilterRangeEffect) {
            effect->V0c(false);
            DropEffect(m_pFilterRangeEffect);
        }
        if (key)
            ((cEffectsManager*)SP::EffectsManager())->CreateV2c(key, EffectOut(m_pFilterRangeEffect));
        if (!m_bShadowed) {
            if (cIVisualEffect* effect = m_pFilterRangeEffect)
                effect->V0c(true);
        }
    }

    if (m_bShadowed && m_pFilterRangeEffect) {
        if (!((C_00c37500*)GetUFOKinestheticsTuning())->Get() && ufo->m_bFlag74c) {
            m_pFilterRangeEffect->V0c(false);
            return;
        }
        m_pFilterRangeEffect->V44(5, &m_fScaleA, 3);
        m_pFilterRangeEffect->V08(false);

        float topSpeed = 1.0f;
        switch (GetUniverseContext()) {
        case -1:
        case 0:
            topSpeed = ((C_00c37510*)GetUFOKinestheticsTuning())->Get();
            break;
        case 1:
            topSpeed = ((C_00c37520*)GetUFOKinestheticsTuning())->Get();
            break;
        case 2:
            topSpeed = ((C_00c37530*)GetUFOKinestheticsTuning())->Get();
            break;
        }
        if (topSpeed <= 1.5258789e-05f)
            topSpeed = 1.0f;

        cLocomotiveObject* const loco = (cLocomotiveObject*)((uint8_t*)ufo + 0x34);
        scale = loco->GetScaleV34();
        const float speed = SseClamp(VelocityLength(*(const Vector3*)((Loco_s00d2_0610*)loco)->GetVelocity()) / topSpeed,
                                     ((CamObj_s00c3_7540*)GetUFOKinestheticsTuning())->f_c37540(), 1.0f);
        const cRenderInstance* const render = GetRenderS2c();
        XformMsg transform(g_spawnOffset, 1.0f, g_baseRotation);
        transform.SetPosition(*(const Vector3*)&render->m_fX);
        transform.SetMatrix(*(const Matrix3*)render->m_aMatrix);
        transform.SetScale(speed * scale);
        m_pFilterRangeEffect->V18(&transform);
        m_pFilterRangeEffect->V44(0, &scale, 1);
    }
}

// SP::cIApp with the slot retail has before CameraManager (the header has it at +0x4c).
struct AppWithCameraManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual SP::cICameraManager* CameraManager();   // +0x50
};
static __forceinline cSpatialObj* AsUFO(cSpatialObject* noun) { return noun ? (cSpatialObj*)noun->Pb8(0xb033b403) : 0; }
static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSPVector3 Cross(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline cSPVector3 SafeNormalized(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(Dot(v, v) + 1e-8f);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
// 0x00449c20 (SPCastingManager.cpp). Its body is needed here too: cl keeps the caller's vectors in use across the call.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float inverse = 1.0f / sqrtf(Dot(*v, *v) + 1e-8f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}
static __forceinline float HeightAbove(const cSPVector3& position, const cSPVector3& surface)
{
    const float distance = VectorLength((const Vector3_s0040_a9c0*)&position);
    return distance - sqrtf(Dot(surface, surface));
}

// @ 0x00e998d0
// Draws the UFO's shadow on the water below it, on the side of the planet the camera looks at.
void cSPUFOGfx_s00e9_98d0::UpdateShadow()
{
    cSpatialObj* ufo = AsUFO(mpNoun);
    if (GetUniverseContext() != 0) {
        mShadow.mpObject->Stop(1);
        return;
    }

    SP::cViewer* viewer = ((AppWithCameraManager*)SP::App())->CameraManager()->Viewer();
    cSPVector3 cameraPosition(g_camDefault);
    cSPVector3 cameraTarget(g_camDefault);
    if (viewer)
        viewer->GetCameraLocationInfo(&cameraPosition, &cameraTarget, 0, 0);
    if (Dot(cameraPosition, *ufo->m_transform.GetPosition()) < 0.0f || !m_flag78) {
        mShadow.mpObject->Stop(1);
        return;
    }

    const cSPVector3& position = *(const cSPVector3*)ufo->m_transform.GetPosition();
    cSPVector3 surface = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(position);
    if (GetUniverseContext() == 0 && ((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)&position)
        && HeightAbove(position, surface) < kMaxShadowHeight) {
        if (!mShadow.mpObject->IsActive())
            mShadow.mpObject->Start(0);
        cSPVector3 facing = ufo->m_transform.GetFacing();
        cSPVector3 up;
        Vector3_Normalize(&up, (const cSPVector3*)ufo->m_transform.GetPosition());
        cSPVector3 ground = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(up);
        Vector3 side;
        const Vector3& across = *SP::normalized_safe(&side, &Cross(facing, up));
        Vector3 unit;
        facing = *(cSPVector3*)SP::normalized_safe(&unit, &Cross(up, across));

        XformMsg transform;
        transform.SetPosition(ground);
        Matrix3 rotation;
        transform.SetMatrix(*(Matrix3*)SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, facing, up));
        mShadow.mpObject->SetTransform(&transform);
    } else if (mShadow.mpObject->IsActive()) {
        mShadow.mpObject->Stop(0);
    }
}

// @ 0x00e99c50
// Shows how far the UFO can travel and climb in space, as two rings around the city or the UFO, while the player steers.
void cSPUFOGfx_s00e9_98d0::UpdateRing(void* /*unused*/)
{
    cSpatialObj* const& ufo = AsUFO(mpNoun);
    if (ufo->m_state714 == 0 && GetUniverseContext() == 2
        && (SP_FUN_1046fc0()->IsSlotSet(5) || SP_FUN_1046fc0()->IsSlotSet(0) || SP_FUN_1046fc0()->IsSlotSet(1)
            || SP_FUN_1046fc0()->IsSlotSet(4) || SP_FUN_1046fc0()->IsSlotSet(2) || SP_FUN_1046fc0()->IsSlotSet(3))) {
        if (!mRing.mpObject->IsActive() && m_flag78)
            mRing.mpObject->Start(0);
        ((cSpatialObjectView*)this)->GetRenderS2c();

        XformMsg transform(g_spawnOffset, 1.0f, g_baseRotation);
        // 0x005c65e0 returns this+0x3c; retail's linker shares it between classes, and here a position is read there.
        if (ufo->m_flag74c)
            transform.SetPosition((const Vector3&)((SP::cCivData*)FUN_01021240())->GetCities());
        else
            transform.SetPosition(*(const Vector3*)&ufo->m_v718);

        const Vector3& axis = ((const Vector3*)kUFOUpAxis)[1];
        const float axisX = axis.x, axisY = axis.y, axisZ = axis.z;
        const cSPVector3 inward(-ufo->m_v718, -ufo->m_v71c, -ufo->m_v720);
        const float height = Dot(inward, cSPVector3(axisX, axisY, axisZ));
        const cSPVector3 along(height * axisX, height * axisY, height * axisZ);
        const cSPVector3 flat(inward.x - along.x, inward.y - along.y, inward.z - along.z);
        const cSPVector3 forward = SafeNormalized(flat);
        Matrix3 rotation;
        transform.SetMatrix(*(Matrix3*)SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, forward, axis));
        transform.SetScale(((cSPSimulatorPlayerUFO*)SP::GetUFOSimulator())->GetMaxTravelDistance());
        mRing.mpObject->SetTransform(&transform);

        if (!mZRing.mpObject->IsActive() && m_flag78)
            mZRing.mpObject->Start(0);
        transform.SetScale(((cSPSimulatorPlayerUFO*)SP::GetUFOSimulator())->GetMaxZ());
        mZRing.mpObject->SetTransform(&transform);
    } else {
        mRing.mpObject->Stop(1);
        mZRing.mpObject->Stop(1);
    }
}

// @ 0x00e99f90
void cSPUFOGfx_s00e9_98d0::UpdateAOERepairEffect(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (obj->HasFlag(2)) {
        obj->SetFlag(2, 0);
        i32 key = obj->m_state714 != 0 ? (i32)(0xa0018993 + 0xb8438bce)
                                       : (i32)0xa0018993;
        DROP_EFFECT(m_9c);
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        DROP_EFFECT(m_9c);
        mgr->CreateEffect(key, 0, &m_9c.mpObject);
        if (m_9c.mpObject)
            m_9c.mpObject->Start(0);
    }

    if (m_9c.mpObject) {
        if (m_9c.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;
            m_9c.mpObject->SetTransform(&msg);
            return;
        }
        DROP_EFFECT(m_9c);
    }
}

// @ 0x00e9a0c0
void cSPUFOGfx_s00e9_98d0::UpdateRallyCallEffect(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (obj->HasFlag(3)) {
        obj->SetFlag(3, 0);
        i32 key = obj->m_state714 != 0 ? (i32)(0x2c860712 + 0xf3ab5d75)
                                       : (i32)0x2c860712;
        DROP_EFFECT(m_a0);
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        DROP_EFFECT(m_a0);
        mgr->CreateEffect(key, 0, &m_a0.mpObject);
        if (m_a0.mpObject)
            m_a0.mpObject->Start(0);
    }

    if (m_a0.mpObject) {
        if (m_a0.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;
            m_a0.mpObject->SetTransform(&msg);
            return;
        }
        DROP_EFFECT(m_a0);
    }
}

// @ 0x00e9a1f0
void cSPUFOGfx_s00e9_98d0::UpdateE9A1F0(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    int key = 0;
    if (obj->HasFlag(7)) {
        obj->SetFlag(7, 0);
        key = EA::Hash::FNV1_String8("UI_unlock_space_rare", 0x811c9dc5, 1);
    } else if (obj->HasFlag(5)) {
        obj->SetFlag(5, 0);
        key = EA::Hash::FNV1_String8("UI_unlock_space_tool", 0x811c9dc5, 1);
    } else if (obj->HasFlag(6)) {
        obj->SetFlag(6, 0);
    }

    if (key != 0) {
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        DROP_EFFECT(m_ac);
        mgr->CreateEffect(key, 0, &m_ac.mpObject);
        if (m_ac.mpObject) {
            XformMsg msg;
            FUN_00e99280((cSPUFOGfx*)obj, (cSPTransform*)&msg);
            m_ac.mpObject->SetTransform(&msg);
            m_ac.mpObject->Start(0);
        }
    }

    if (m_ac.mpObject) {
        if (m_ac.mpObject->IsActive()) {
            XformMsg msg;
            FUN_00e99280((cSPUFOGfx*)obj, (cSPTransform*)&msg);
            m_ac.mpObject->SetTransform(&msg);
            return;
        }
        DROP_EFFECT(m_ac);
    }
}

// @ 0x00e9a360
void cSPUFOGfx_s00e9_98d0::UpdateShieldEffect(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (!obj->m_contact.IsLatched() || obj->m_state714 == 1) {
        if (m_a4.mpObject) {
            m_a4.mpObject->Stop(0);
            DROP_EFFECT(m_a4);
        }
    } else if (m_a4.mpObject == 0) {
        // An AutoRefCount::Clear() here, not the DROP_EFFECT macro: the macro
        // would be folded away (the guard already implies the slot is null).
        m_a4.Clear();
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        m_a4.Clear();
        mgr->CreateEffect((i32)0xdc08f952, 0, &m_a4.mpObject);
        if (m_a4.mpObject)
            m_a4.mpObject->Start(0);
    }

    if (m_a4.mpObject) {
        if (m_a4.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;
            m_a4.mpObject->SetTransform(&msg);
        }
    }
}

// @ 0x00e9a470
void cSPUFOGfx_s00e9_98d0::UpdateE9A470(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (((unsigned char)((SP::cCombatant*)(&obj->m_contact))->IsStunned())) {
        if (m_bc.mpObject == 0) {
            EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
            DROP_EFFECT(m_bc);
            mgr->CreateEffect((i32)0x46cca23c, 0, &m_bc.mpObject);
            if (m_bc.mpObject)
                m_bc.mpObject->Start(0);
        }
    } else if (m_bc.mpObject) {
        m_bc.mpObject->Stop(0);
        DROP_EFFECT(m_bc);
    }

    if (m_bc.mpObject) {
        if (m_bc.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;

            void* q = obj->m_transform.GetOrientation();
            Matrix3 basis = SP_Matrix3FromQuaternion(q);
            msg.mat = basis;
            msg.flags |= 2; msg.count += 1;
            m_bc.mpObject->SetTransform(&msg);
        }
    }
}

// @ 0x00e9a590
void cSPUFOGfx_s00e9_98d0::UpdateCloakEffect(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (!obj->HasFlag(1) && obj->m_state714 != 5) {
        if (m_a8.mpObject) {
            m_a8.mpObject->Stop(0);
            DROP_EFFECT(m_a8);
        }
    } else if (m_a8.mpObject == 0) {
        // AutoRefCount::Clear() rather than DROP_EFFECT; see UpdateShieldEffect.
        m_a8.Clear();
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        m_a8.Clear();
        mgr->CreateEffect((i32)0xaa0ddbdf, 0, &m_a8.mpObject);
        if (m_a8.mpObject)
            m_a8.mpObject->Start(0);
    }

    if (m_a8.mpObject) {
        if (m_a8.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;
            m_a8.mpObject->SetTransform(&msg);
        }
    }
}

// @ 0x00e9a6a0
void cSPUFOGfx_s00e9_98d0::UpdateE9A6A0(cSpatialObj* obj)
{
    if (obj == 0)
        return;

    if (obj->HasFlag(8)) {
        obj->SetFlag(8, 0);
        EffectsMgr* mgr = (EffectsMgr*)SP::EffectsManager();
        DROP_EFFECT(m_b4);
        mgr->CreateEffect((i32)0x4338a32d, 0, &m_b4.mpObject);
        if (m_b4.mpObject) {
            XformMsg msg;
            FUN_00e99280((cSPUFOGfx*)obj, (cSPTransform*)&msg);
            m_b4.mpObject->SetTransform(&msg);
            m_b4.mpObject->Start(0);
        }
    }

    if (m_b4.mpObject) {
        if (m_b4.mpObject->IsActive()) {
            XformMsg msg;
            Vector3* p = obj->m_transform.GetPosition();
            msg.pos = *p;
            msg.flags |= 4; msg.count += 1;
            m_b4.mpObject->SetTransform(&msg);
            return;
        }
        DROP_EFFECT(m_b4);
    }
}

// @ 0x00e9a7c0
bool cUfoListener::HandleMessage(uint32_t interfaceId, void* arg)
{
    switch (interfaceId) {
    case 0x604c6f4: {
        // the UFO moved: the view takes over the scale of its transform
        cSpatialObject_s00e9_a7c0* target = Parent()->v2c();
        cSPGameDataUFO* ufo = Parent()->mpObject ? (cSPGameDataUFO*)Parent()->mpObject->Cast(0xb033b403) : 0;
        target->mTransformScale = ufo->mTransform.GetScale();
        target->mChangeCount++;
        break;
    }
    case 0x6834927: {
        // start the glow effect at the UFO
        cSPGameDataUFO* ufo = Parent()->mpObject ? (cSPGameDataUFO*)Parent()->mpObject->Cast(0xb033b403) : 0;
        if (ufo != 0 && ufo->mMode == 0) {
            AutoRef<IEffect_s00e9_a7c0> effect;
            ((IEffectsManager*)SP::EffectsManager())->CreateEffect(0xbb1ceb80, 0, effect.AsPointer());
            if (effect.mpObject != 0) {
                XformMsg_s00e9_a7c0 msg;
                msg.SetTarget(ufo->mTransform.GetPosition());
                Matrix33T matrix;
                SP::Matrix3FromQuaternion(&(rw::math::fpu::Matrix33Template<float, 0>&)matrix, *ufo->mTransform.GetOrientation());
                msg.mScale = ufo->mTransform.GetScale();
                msg.mVersion++;
                msg.mMatrix = matrix;
                msg.mFlags |= 2;
                msg.mVersion++;
                effect.mpObject->SendMessage(&msg);
                effect.mpObject->v08(0);
            }
        }
        break;
    }
    default:
        return false;
    }
    return true;
}

// @ 0x00e9a940
void cSPUFOGfx_s00e9_a7c0::SetUFOModel(ResourceKey* key, bool announce)
{
    const ResourceKey origKey = *key;
    cModelWorld* world = (cModelWorld*)SP::GonzagoModelWorld();
    IGameObject* gameObject = GetGameObject();
    cSPGameDataUFO* ufo = gameObject ? (cSPGameDataUFO*)gameObject->Cast(0xb033b403) : 0;
    const bool isMode0 = ufo->mMode == 0;

    if (announce) {
        UFOModelMessage msg;
        msg.mID = 0x2ea8fb98;
        msg.mA = 0;
        if (isMode0) {
            msg.mB = 0;
            msg.mA = 1;
        } else {
            msg.mB = 3;
        }
        GetMessageBus()->Post(key, &msg);
    }

    if (isMode0 || GetUniverseContext() == 2) {
        EA::AutoRefCount<cPropertyList> list = new ("Simulator", 0, 0, 0, 0) cPropertyList();
        EA::AutoRefCount<cPropertyList> parent;
        if (((::cPropertyManager_s00e9_a7c0*)SP::PropertyManager())->GetPropertyList(key->instanceID, key->groupID, parent.AsPPTypeParam()))
            ((SP::cPropertyList*)list.mpObject)->SetParent((SP::cPropertyList*)parent.mpObject);
        list->SetProperty(0x2e33a81, &Variant(cSPVector4(10000.0f, 10000.0f, 10000.0f, 10000.0f)));
        if (isMode0)
            list->SetProperty(0x2a907b8, &Variant(0));
        key->groupID = (key->groupID & 0xffff72ff) | 0x7200;
        ((::cPropertyManager_s00e9_a7c0*)SP::PropertyManager())->AddPropertyList(list, key->instanceID, key->groupID);
    }

    EA::AutoRefCount<cGameModel> model;
    model = world->LoadModel(key->instanceID, key->groupID, 0);
    if (model) {
        SetModel(model, world);
        if (SP::GetCurrentGameMode() != 0x1654c10)
            model->mFlags |= 0x20;
        model->mFlags |= 0x10;
        model->mMask[0] = 0;
        model->mMask[1] = 0;
        uint32_t bit = ((cModelManager*)SP::ModelManager())->GetBitIndex(0x64ac354, 0);
        if (bit < 0x40)
            model->mMask[bit >> 5] &= ~(1 << (bit & 0x1f));

        model->mpEffect = mpObject ? mpObject->Cast(0x17f243b) : 0;

        if (((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ufo->GetEmpireID()) && ufo->mMode != 0 && ufo->mMode != 5) {
            cSPColorRGB_s00c3_2980 colour = ((SP::cEmpire_s00c3_2980*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ufo->GetEmpireID()))->GetColor();
            mColor = *(Vector3*)&colour;
            model->mFlags |= 4;
            model->mColor = mColor;
        }

        if (isMode0) {
            float zero = 0.0f;
            world->SetModelParam(model, 0x13, &zero, 1, 0);
        }

        ((cSPGameDataUFO_s00c3_ae70*)ufo)->UpdateDestinationFromTarget();
        const bool visible = !((model->mFlags >> 14) & 1);
        mbModelVisible = visible;
        if (visible)
            mpObject->mFlags |= 0x10;
        else
            mpObject->mFlags &= ~0x10u;
        if (!mbModelVisible)
            mpObject->SetEffectPos(&model->mEffectPos, 1.0f);
    }

    EnsureEffect(mFilterRangeEffect, 0x3d6f0bf);
    EnsureEffect(mContextEffect, 0x628a6b8e);
    EnsureEffect(mSelectionEffect, 0x3d6f0d2);
    EnsureEffect(mRolloverEffect, 0x829c3007);
    EnsureEffect(mRadarEffect, 0xdec8dff8);
    ((cSPUFOGfx*)this)->SetVisible(((SpaceGame_s00c3_7170*)ufo)->testA());

    if (model) {
        if (model->mpPropertyList) {
            EA::AutoRefCount<IResource> resource;
            EA::AutoRefCount<EA::UTFWinControls::IWinText> text;
            if (((IResourceManager*)SP::ResourceManager())->GetResource(&ResourceKey(origKey.instanceID, 0x30bdee3, origKey.groupID), resource.AsPPTypeParam(), 0, 0, 0, 0))
                text = resource ? (EA::UTFWinControls::IWinText*)resource->Cast(0x30bdee3) : 0;
            if (text) {
                WStr name(((IWinTextObj*)text.mpObject)->GetText());
                ((UFO*)ufo)->func3dac0(&name);
            } else {
                WStr name;
                SP::GetPropertyAsString16((SP::cPropertyList const*)model->mpPropertyList, 0x43afa7e, (eastl::basic_string<wchar_t, eastl::allocator>*)&name);
                ((UFO*)ufo)->func3dac0(&name);
            }
        }
    }
}

struct il2c_vc0_s00e9b030 {
    virtual void s0();
};
struct il2c_vc1_s00e9b030 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00e9b030 {
    __forceinline void f_s00e9b030() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                operator delete[]((void *)t1062);
            }
        }
    }
};
// @ 0x00e9b030
void AssetInfoVector::Insert(TemplateAssetInfo* pos, const TemplateAssetInfo* value)
{
    int t1009, t1015, t1028, t1067, t1030, t1068, t1037, t1042, t1047, t1054, t1055, t1069;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 16;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            t1009 = *(int*)(il2c_s1 + 12);
            *(int*)((char*)t1004 + 12) = t1009;
            if (t1009 != 0) {
                ((il2c_vc0_s00e9b030*)t1009)->s0();
            }
        }
        t1015 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_0065ce10)(pos, (unsigned int)(t1015 + (-16)), t1015);
        ((AssetInfo*)pos)->operator=(*(AssetInfo const*)t1008);
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    t1028 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1028 > 0) {
        t1067 = t1028 + t1028;
    } else {
        t1067 = 1;
    }
    if (t1067 != 0) {
        t1030 = t1067 * 16;
        t1068 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1068 = 0;
    }
    t1037 = *(int*)t1003;
    t1042 = (int)((int(__cdecl*)(...))&FUN_00e990f0)(t1037, pos, t1068);
    ((void(__cdecl*)(...))&FUN_0065c750)(t1037, pos, t1068);
    if (t1042 != 0) {
        *(float*)t1042 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1042 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1042 + 8) = (float)(*(float*)((char*)value + 8));
        t1047 = *(int*)((char*)value + 12);
        *(int*)((char*)t1042 + 12) = t1047;
        if (t1047 != 0) {
            ((il2c_vc1_s00e9b030*)t1047)->s0();
        }
    }
    t1055 = t1042 + 16;
    t1054 = *(int*)((char*)t1003 + 4);
    t1069 = (int)((int(__cdecl*)(...))&FUN_00e990f0)(pos, t1054, t1055);
    ((void(__cdecl*)(...))&FUN_0065c750)(pos, t1054, t1055);
    ((il2c_m1_00e9b030*)t1003)->f_s00e9b030();
    *(int*)t1003 = t1068;
    *(int*)((char*)t1003 + 4) = t1069;
    *(int*)((char*)t1003 + 8) = ((t1067 * 16) + t1068);
}

// @ 0x00e9b1a0
void cSPUFOGfx_s00e9_a7c0::Init(void* object)
{
    bool announce = true;
    ResourceKey key;
    key.instanceID = 0;
    key.typeID = 0;
    key.groupID = 0;

    cSPGameDataUFO* ufo = object != 0 ? (cSPGameDataUFO*)((IGameObject*)object)->Cast(0xb033b403) : 0;
    if (ufo != 0) {
        ufo->GetModelKey(key, announce);
        if (key.instanceID == 0 && key.typeID == 0 && key.groupID == 0) {
            key.typeID = 0x476a98c7;
            key.groupID = kUfoDefaultKeyGroup;
            key.instanceID = 0x9d5db21a;
            announce = true;
        }
    }

    reinterpret_cast<cSpatialObjectView_s00e9_a7c0*>(this)->Init(object);
    SetUFOModel(&key, announce);
    ((cSPUFOGfx*)this)->SetVisible(((SpaceGame_s00c3_7170*)ufo)->testA());

    const void* cookie = this ? &mListener : 0;
    IMessageServer* server = (IMessageServer*)SP::MessageServer();
    mpMessageServer = server;
    mpMessageServerCookie = cookie;
    mServerBinding.mpHandlers = kRadarTimerHandlers;
    mServerBinding.mRefCount = 2;
    mServerBinding.mState = 0;
    if (server != 0 && cookie != 0) {
        for (unsigned i = 0; i < 2; ++i)
            server->AddListener(cookie, kRadarTimerHandlers[i]);
    }
}

// @ 0x00e9b2b0
void cSPUFOGfx_s00e9_b2b0::UpdateHitEffects()
{
    cSPGameDataUFO_s00e9_b2b0* ufo = mpObject ? (cSPGameDataUFO_s00e9_b2b0*)mpObject->Cast(0xb033b403) : 0;

    unsigned i = 0;
    while (i < size()) {
        if (!mEffects.mpBegin[i].mpEffect->IsRunning()) {
            erase(mEffects.mpBegin + i);
        } else {
            Transform t;
            cLocomotiveIface* loco = &ufo->mLoco;
            const Vector3_s00e9_b2b0* ufoPos = loco->GetPosition();
            const Quaternion* q = loco->GetOrientation();

            const Vector3_s00e9_b2b0 pos = *ufoPos + Rotate(mEffects.mpBegin[i].mOffset, *q);
            t.SetOffset(pos);

            // the effect faces away from the UFO's centre, with the UFO's up axis
            const Vector3_s00e9_b2b0 ufoUp = Rotate(*(const Vector3_s00e9_b2b0*)kUFOUpAxis, *q);
            Vector3_s00e9_b2b0 up(ufoUp);
            const Vector3_s00e9_b2b0 fromCentre = pos - *ufoPos;
            Vector3_s00e9_b2b0 facing(fromCentre);
            Quaternion orient;
            QuaternionFromFacingAndUp_0069b600(&orient, &facing, &up);
            Matrix3_s00e9_b2b0 mat;
            t.SetRotation(*Matrix3FromQuaternion(&mat, &orient));

            mEffects.mpBegin[i].mpEffect->SetSourceTransform(t);
            ++i;
        }
    }
}

struct il2c_vc0_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc9_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc13_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc15_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc17_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc18_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc19_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc20_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc21_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc22_s00e9b8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc23_s00e9b8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_m1_00e9b8e0 {
    __forceinline void f_s00e9b8e0(int t1004, int& v_l4) {
        int t1009;
        int t1010;
        int t1012;
        int t1014;
        int t1015;
        int t1016;
        int t1022;
        int t1023;
        int t1024;
        int t1031;
        int t1032;
        int t6;
        t1009 = (int)(*(int*)((char*)this + 4));
        t1010 = (int)(t1009 - (int)*(int*)((char*)this));
        t1012 = (int)(t1010 >> (int)4);
        if (t1012 > t1004) {
            t1014 = (int)((int)0);
            v_l4 = (int)(t1012);
            do {
                t1015 = (int)(*(int*)((char*)((int)this)));
                t1016 = (int)(*(int*)((char*)(t1014) + t1015 + 12));
                ((il2c_vc0_s00e9b8e0*)(t1016))->s3((int)((int)1));
                t1022 = (int)(*(int*)((char*)((int)this)));
                t6 = (int)(t1014 + t1022);
                t1023 = (int)(t6 + (int)12);
                t1024 = (int)(*(int*)((char*)(t1023)));
                if (t1024 != t1004) {
                    *(int*)((char*)(t1023)) = (int)(t1004);
                    ((il2c_vc1_s00e9b8e0*)(t1024))->s1();
                }
                t1014 = (int)(t1014 + (int)16);
                v_l4 = (int)(v_l4 - (int)1);
            } while (v_l4 != (int)0);
        }
        t1031 = (int)(*(int*)((char*)((int)this) + 4));
        t1032 = (int)(*(int*)((char*)((int)this)));
        ((VecUFO*)((int)this))->erase((UFOCollisionEffectInfo *)t1032, (UFOCollisionEffectInfo *)t1031);
    }
};
// @ 0x00e9b8e0
void cSPUFOGfx_s00e9_b2b0::ClearEffects()
{
    int t1004, t1005;
    int v_l4;
    int t1037;
    int t1043;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1073;
    int t1079;
    int t1085;
    int t1091;
    int t1097;
    int t1103;
    int t1109;
    int t1115;
    int t1121;
    int t1127;
    int t1133;
    int t1139;
    int t1145;
    int t1151;
    int t1157;
    int t1163;
    int t1169;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    t1004 = 0;
    t1005 = (int)this;
    ((cSPUFOGfx*)this)->SetVisible((bool)t1004);
    ((il2c_m1_00e9b8e0*)((int)(t1005 + 192)))->f_s00e9b8e0(t1004, v_l4);
    t1037 = *(int*)&mEffectA8;
    if (t1037 != t1004) {
        ((il2c_vc2_s00e9b8e0*)t1037)->s3(t1004);
        t1043 = *(int*)&mEffectA8;
        if (t1043 != t1004) {
            *(int*)&mEffectA8 = t1004;
            ((il2c_vc3_s00e9b8e0*)t1043)->s1();
        }
    }
    t1049 = *(int*)&mFilterRangeEffect;
    if (t1049 != t1004) {
        ((il2c_vc4_s00e9b8e0*)t1049)->s3(t1004);
        t1055 = *(int*)&mFilterRangeEffect;
        if (t1055 != t1004) {
            *(int*)&mFilterRangeEffect = t1004;
            ((il2c_vc5_s00e9b8e0*)t1055)->s1();
        }
    }
    t1061 = *(int*)&mEffectB8;
    if (t1061 != t1004) {
        ((il2c_vc6_s00e9b8e0*)t1061)->s3(t1004);
        t1067 = *(int*)&mEffectB8;
        if (t1067 != t1004) {
            *(int*)&mEffectB8 = t1004;
            ((il2c_vc7_s00e9b8e0*)t1067)->s1();
        }
    }
    t1073 = *(int*)&mSelectionEffect;
    if (t1073 != t1004) {
        ((il2c_vc8_s00e9b8e0*)t1073)->s3(t1004);
        t1079 = *(int*)&mSelectionEffect;
        if (t1079 != t1004) {
            *(int*)&mSelectionEffect = t1004;
            ((il2c_vc9_s00e9b8e0*)t1079)->s1();
        }
    }
    t1085 = *(int*)&mRolloverEffect;
    if (t1085 != t1004) {
        ((il2c_vc10_s00e9b8e0*)t1085)->s3(t1004);
        t1091 = *(int*)&mRolloverEffect;
        if (t1091 != t1004) {
            *(int*)&mRolloverEffect = t1004;
            ((il2c_vc11_s00e9b8e0*)t1091)->s1();
        }
    }
    t1097 = *(int*)&mRadarEffect;
    if (t1097 != t1004) {
        ((il2c_vc12_s00e9b8e0*)t1097)->s3(t1004);
        t1103 = *(int*)&mRadarEffect;
        if (t1103 != t1004) {
            *(int*)&mRadarEffect = t1004;
            ((il2c_vc13_s00e9b8e0*)t1103)->s1();
        }
    }
    t1109 = *(int*)&mAOERepairEffect;
    if (t1109 != t1004) {
        ((il2c_vc14_s00e9b8e0*)t1109)->s3(t1004);
        t1115 = *(int*)&mAOERepairEffect;
        if (t1115 != t1004) {
            *(int*)&mAOERepairEffect = t1004;
            ((il2c_vc15_s00e9b8e0*)t1115)->s1();
        }
    }
    t1121 = *(int*)&mRallyCallEffect;
    if (t1121 != t1004) {
        ((il2c_vc16_s00e9b8e0*)t1121)->s3(t1004);
        t1127 = *(int*)&mRallyCallEffect;
        if (t1127 != t1004) {
            *(int*)&mRallyCallEffect = t1004;
            ((il2c_vc17_s00e9b8e0*)t1127)->s1();
        }
    }
    t1133 = *(int*)&mEffectB0;
    if (t1133 != t1004) {
        ((il2c_vc18_s00e9b8e0*)t1133)->s3(t1004);
        t1139 = *(int*)&mEffectB0;
        if (t1139 != t1004) {
            *(int*)&mEffectB0 = t1004;
            ((il2c_vc19_s00e9b8e0*)t1139)->s1();
        }
    }
    t1145 = *(int*)&mEffectAc;
    if (t1145 != t1004) {
        ((il2c_vc20_s00e9b8e0*)t1145)->s3(t1004);
        t1151 = *(int*)&mEffectAc;
        if (t1151 != t1004) {
            *(int*)&mEffectAc = t1004;
            ((il2c_vc21_s00e9b8e0*)t1151)->s1();
        }
    }
    t1157 = *(int*)&mEffectBc;
    if (t1157 != t1004) {
        ((il2c_vc22_s00e9b8e0*)t1157)->s3(t1004);
        t1163 = *(int*)&mEffectBc;
        if (t1163 != t1004) {
            *(int*)&mEffectBc = t1004;
            ((il2c_vc23_s00e9b8e0*)t1163)->s1();
        }
    }
    t1169 = *(int*)&mpHandler;
    if (t1169 != t1004) {
        t1170 = mHandler50;
        t1171 = mHandler4c;
        t1172 = *(int*)&mHandler48;
        t1173 = *(int*)&mHandler44;
        *(int*)&mpHandler = t1004;
        t1169 = (int)EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1169, (EA::Messaging::IHandler *)t1173, (unsigned int const *)t1172, (unsigned int)t1171, (int)t1170);
    }
    return;
}

// @ 0x00e9c530
namespace SP {
cSPUFOGfx_s00e9_bb40::~cSPUFOGfx_s00e9_bb40()
{
    ((cSPUFOGfx_s00e9_b2b0*)this)->ClearEffects();
}
}  // namespace SP

// @ 0x00e9c6d0
namespace SP {
bool GetAbductedNounsCenter(int param, Vector3_s00e9_bb40* out)
{
    cGameNounManager_s00e9_bb40* manager = (::SP::cGameNounManager_s00e9_bb40*)SP::NounManager();
    NounVector* nouns = manager->GetGameDataVector(
        (NounFilterFn)&CreateGameDataVector, Fn_00d3d420, (bool (__cdecl*)(cPropertyObject_s00e9_bb40*))&FUN_00ad4930,
        FUN_00b1e500, 0x2dd8c42);
    const cNounPointers& items = nouns->mObjects;
    cSPVector3Vector positions;
    for (int i = 0, count = items.size(); i < count; i++) {
        if (FUN_00e991b0((cPropertyObject*)items[i]))
            positions.push_back(*(const cSPVector3*)items[i]->mLoco.GetPosition());
    }
    if (!positions.empty()) {
        *(Vector3*)out = FUN_00c4bdc0((const Vec3Range_s00c4_bdc0*)&positions, (const Vector3*)(size_t)param);
        return true;
    }
    return false;
}
}  // namespace SP

// ---- 0x00e9c9a0: where the nearest thing the player's sample tools can pick up stands
struct SPVec;
struct cBigList { void FUN_00b09340(Vector3* center, float radius, SPVec* found, bool, Vector3* speciesKey); };   // 0x00b09340
struct S { void* FUN_00b90410(void* speciesKey); int FUN_00b8f860(); };       // 0x00b90410 species by key, 0x00b8f860 its id
struct PlantObstacle;
struct ObstacleMgr { int FindById(unsigned int* idLow, int idHigh, int id); };   // 0x00b74e90
uint64_t __stdcall Fn_00b72410(uint32_t speciesId, uint32_t index);           // 0x00b72410
// Both obstacle calls as this file makes them: on the manager, with the id as one 64-bit value.
typedef uint64_t (__thiscall *MakeObstacleId_fn)(void* obstacles, uint32_t speciesId, uint32_t index);
typedef const PlantObstacle* (__thiscall *FindObstacle_fn)(void* obstacles, uint64_t id, int which);
static __forceinline FindObstacle_fn FindObstacle()
{
    union { int (__thiscall ObstacleMgr::*m)(unsigned int*, int, int); FindObstacle_fn f; } u;
    u.m = &ObstacleMgr::FindById;
    return u.f;
}
struct Owner; struct Src;
void FUN_00accc30(Owner*, Src*);                                              // 0x00accc30
extern const Key_s0107_1a00 kNoSpeciesKey;                                    // 0x016c6380
__forceinline bool operator!=(const Key_s0107_1a00& a, const Key_s0107_1a00& b) { return !(a.x == b.x && a.y == b.y && a.z == b.z); }

struct FruitInstance { char mPad00[0x10]; uint32_t mIndex; };                 // +0x10
struct PlantObstacle {
    char    mPad00[0x34];
    uint8_t mFlags;                                                           // +0x34 bit 0: gone
    char    mPad35[3];
    Vector3 mPosition;                                                        // +0x38
};
// eastl::fixed_vector<FruitInstance*, 32>
struct FruitList {
    FruitInstance** mpBegin;
    FruitInstance** mpEnd;
    FruitInstance** mpCapacity;
    uint32_t        mAllocator[2];
    uint32_t        mOverflow;
    FruitInstance*  mBuffer[32];
    FruitList() { mOverflow = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 32; }
    ~FruitList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};

// @ 0x00e9c9a0
bool FUN_00e9c9a0(const Vector3& center, Vector3* pOut, float radius)
{
    bool found = false;
    Key_s0107_1a00 plantKey = ((TerraformMgr*)SP::TerraformingManager())->GetKeyA();
    Key_s0107_1a00 animalKey = ((TerraformMgr*)SP::TerraformingManager())->GetKeyB();
    if (kNoSpeciesKey != plantKey) {
        FruitList fruits;
        ((cBigList*)SP::FruitManager())->FUN_00b09340((Vector3*)&center, radius, (SPVec*)&fruits, true, (Vector3*)&plantKey);
        if (fruits.mpBegin != fruits.mpEnd) {
            FruitInstance* const fruit = *fruits.mpBegin;
            S* const species = (S*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(&plantKey);
            if (fruit && species) {
                const PlantObstacle* const plant = FindObstacle()(SP::ObstacleManager(),
                    ((MakeObstacleId_fn)&Fn_00b72410)(SP::ObstacleManager(), species->FUN_00b8f860(), fruit->mIndex), 0);
                if (plant && !(plant->mFlags & 1)) {
                    *pOut = plant->mPosition;
                    found = true;
                }
            }
        }
    } else if (kNoSpeciesKey != animalKey) {
        SP::cGameNounManager_s00e9_bb40* const manager = (SP::cGameNounManager_s00e9_bb40*)SP::NounManager();
        SP::NounVector* const herds = manager->GetGameDataVector(
            (SP::NounFilterFn)&CreateGameDataVector, SP::Fn_00d3d420, (SP::NounFilterFn)&FUN_00accc30, SP::FUN_00b1e500, 0x1be418e);
        SP::cNearNoun* const herd = (SP::cNearNoun*)FUN_00e98f60((cNounVector*)&herds->mObjects, &center, (char (*)(void*))&FUN_00e98d30);
        if (herd) {
            *pOut = *(const Vector3*)herd->GetPosition();
            return true;
        }
    }
    return found;
}

struct il2c_so3_s00e9c7f0 { int m0; int m1; int m2; };
struct il2c_vc0_s00e9c7f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00e9c7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61();
    virtual int s62();
};
struct il2c_vc2_s00e9c7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_00c5fd60_s00e9c7f0 { int FUN_00c5fd60(); };
// @ 0x00e9c7f0
namespace SP {
bool GetMissionObjectCenter(int param, Vector3_s00e9_bb40* out)
{
    int t1094;
    bool t1113;
    int t1008 = (int)((cSPMissionManager_s00fe_e3d0*)((int)SP::GetMissionManager()))->GetMissionByID(2077997437);
    if (t1008 != 0) {
        int t1014 = (int)((il2c_vc0_s00e9c7f0*)t1008)->s3(69345918);
        if (t1014 != 0) {
            if ((unsigned char)((int)((SP::cSPMission*)t1014)->IsActive()) != (unsigned char)0) {
                if ((unsigned char)((int)((il2c_vc1_s00e9c7f0*)t1014)->s62()) == (unsigned char)0) {
                    if ((int)GetUniverseContext() == 0) {
                        int v_l20[5];
                        int t1035 = (int)SP::GetActivePlanetRecord();
                        int t1036 = (int)((Mission*)t1014)->FUN_00c5f3d0();
                        if (t1035 != t1036 || ((unsigned char)((int)((::cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(76688929)) != (unsigned char)0)) {
                            if (t1035 != ((int)((cSPMission_s00c5_f3b0*)t1014)->FUN_00c5f3b0())) {
                                t1113 = false;
                                return t1113;
                            }
                            if ((unsigned char)((int)((::cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(76688927)) != (unsigned char)0) {
                                t1113 = false;
                                return t1113;
                            }
                        }
                        int t1069 = (int)((C_00c5fd60_s00e9c7f0*)(int)SP::NounManager())->FUN_00c5fd60();
                        int t1076 = (*(int*)((char*)t1069 + 4) - *(int*)t1069) >> 2;
                        (v_l20[0]) = 0;
                        (v_l20[1]) = 0;
                        (v_l20[2]) = 0;
                        int t1075 = 0;
                        if (t1076 > 0) {
                            do {
                                int t1078 = *(int*)((char*)(((int)(*(int*)t1069))) + t1075*4);
                                if (t1078 != 0) {
                                    if (*(int*)((char*)t1078 + 552) == 101818462 || *(int*)((char*)t1078 + 552) == 101818463) {
                                        ((D_s004b5690*)&v_l20)->push_back_fixed(*(cSPVector3 const*)(((il2c_vc2_s00e9c7f0*)((t1078 + 112)))->s11()));
                                    }
                                }
                                t1075 = t1075 + 1;
                            } while (t1075 < t1076);
                            int t1090 = *(volatile int*)&v_l20[0];
                            if (t1090 != (v_l20[1])) {
                                *(Vector3*)out = FUN_00c4bdc0((const Vec3Range_s00c4_bdc0*)&v_l20, (const Vector3*)(size_t)param);
                                if (t1090 != 0) {
                                    if (*(int*)((char*)t1090 - 4) != 0) {
                                        operator delete[]((void *)t1090);
                                    }
                                }
                                return true;
                            }
                            if (t1090 != 0) {
                                if (*(int*)((char*)t1090 - 4) != 0) {
                                    operator delete[]((void *)t1090);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1113 = false;
    return t1113;
}
}

// The places the radar can point at: a fixed_vector<cSPVector3, 5>. It grows through the shared vector's insert.
struct Vec12 { void DoAssignValues(Vector3* position, const Vector3& value); };   // 0x00ac4720
struct cRadarPosition {
    float x, y, z;
    __forceinline cRadarPosition(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline cRadarPosition(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline cRadarPosition(const cRadarPosition& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline cRadarPosition& operator=(const cRadarPosition& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline cRadarPosition operator-(const cRadarPosition& v) const { return cRadarPosition(x - v.x, y - v.y, z - v.z); }
    __forceinline bool operator==(const Vector3& v) const { return x == v.x && y == v.y && z == v.z; }
};
struct cRadarPositionList {
    cRadarPosition* mpBegin;
    cRadarPosition* mpEnd;
    cRadarPosition* mpCapacity;
    uint32_t        mAllocator;
    cRadarPosition* mpPoolBegin;
    uint32_t        mOverflow;
    char            mBuffer[5 * sizeof(cRadarPosition)];
    __forceinline cRadarPositionList() { mpPoolBegin = (cRadarPosition*)mBuffer; mpBegin = mpEnd = (cRadarPosition*)mBuffer; mpCapacity = mpBegin + 5; }
    __forceinline ~cRadarPositionList() { if (mpBegin && mpBegin != mpPoolBegin) operator delete(mpBegin); }
    __forceinline void push_back(const cRadarPosition& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cRadarPosition(value);
        else
            ((Vec12*)this)->DoAssignValues((Vector3*)mpEnd, (const Vector3&)value);
    }
};

// @ 0x00e9cb50
// The nearest of the things the UFO's radar looks for around `center`.
bool FUN_00e9cb50(const Vector3& center, Vector3* pOut, float radius)
{
    cRadarPositionList positions;
    {
        cRadarPosition position(g_camDefault);
        if (SP::GetAbductedNounsCenter((int)&center, (Vector3_s00e9_bb40*)&position))
            positions.push_back(position);
    }
    {
        cRadarPosition position(g_camDefault);
        if (SP::GetMissionObjectCenter((int)&center, (Vector3_s00e9_bb40*)&position))
            positions.push_back(position);
    }
    cRadarPosition diseased(g_camDefault);
    if (sGetClosestDiseasedCreature((void*)&center, &diseased))
        positions.push_back(diseased);
    cRadarPosition fetchTarget(g_camDefault);
    if (FUN_00e98c80((void*)&center, &fetchTarget))
        positions.push_back(fetchTarget);
    {
        cRadarPosition position(g_camDefault);
        if (FUN_00e9c9a0(center, (Vector3*)&position, radius))
            positions.push_back(position);
    }
    cRadarPosition deliveryTarget(g_camDefault);
    if (FUN_00e98bd0((void*)&center, &deliveryTarget))
        positions.push_back(deliveryTarget);
    bool found = false;
    if (positions.mpBegin != positions.mpEnd) {
        Vector3 nearest;
        *pOut = *FUN_00e99010(&nearest, (cNounVector*)&positions, &center);
        if (!(*(cRadarPosition*)pOut == g_camDefault))
            found = true;
    }
    return found;
}

// ---- 0x00e9cf30: the radar tool's ping
extern "C" void* SpaceGameGet() throw(...);                                   // 0x01002bd0
struct cSpaceInventory;
struct Key_s00ff3d40;
void* __fastcall GetToolFromToolID(cSpaceInventory* self, void* edx, const Key_s00ff3d40* key);   // 0x00ff3d40
struct ToolSet;
int __fastcall FUN_00ff3bb0(ToolSet* self, void* edx, void* key);             // 0x00ff3bb0
struct C_0104be20 { float Get(); };                                           // 0x0104be20
struct Strategy_s00ce_6940 { float GetRate(); };                              // 0x00ce6940
struct SpaceTool_s0104_bdc0 { float Get0b(); };                               // 0x0104bdc0
void* __cdecl CopyRangeRet(void* dst, void* a, void* b);                      // 0x0041de20 dst = a * b
extern "C" void RotationMatrix(Matrix3* out, const Vector3& axis, float angle) throw(...);   // 0x00576b00
extern Key_s0107_1a00 kRadarToolID;                                           // 0x016c6858
extern const float kRadarPingTilt;                                                   // 0x015a8af8
struct cRadarTool {
    float MinRange() { return ((C_0104be20*)this)->Get(); }
    float MaxRange() { return (float)((SP::cSPSpaceToolData_s0104_bcc0*)this)->GetMaxRange(); }
    float NearPingTime() { return ((Strategy_s00ce_6940*)this)->GetRate(); }
    float FarPingTime() { return ((SpaceTool_s0104_bdc0*)this)->Get0b(); }
};
static __forceinline void StopEffect(AutoRefCount<IEffect>& effect)
{
    if (IEffect* p = effect.mpObject) {
        p->Stop(1);
        if (IEffect* last = effect.mpObject) {
            effect.mpObject = 0;
            last->Release();
        }
    }
}

// @ 0x00e9cf30
// While the player carries a radar, pings towards the nearest target: the closer it is, the faster and stronger.
void cSPUFOGfx_s00e9_98d0::UpdateRadarEffect(cSpatialObj* obj)
{
    if (obj == 0 || obj->m_state714 != 0)
        return;

    cRadarTool* tool = ((cRadarTool* (__thiscall*)(void*, const Key_s0107_1a00*))&GetToolFromToolID)(
        ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory(), &kRadarToolID);
    if (GetUniverseContext() != 0)
        StopEffect(mRadarPing);
    if (!((bool (__thiscall*)(void*, const Key_s0107_1a00*))&FUN_00ff3bb0)(
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory(), &kRadarToolID) || GetUniverseContext() != 0)
        return;

    float minRange = tool->MinRange();
    float maxRange = tool->MaxRange();
    float nearTime = tool->NearPingTime();
    float farTime = tool->FarPingTime();
    cRadarPosition position(*(const Vector3*)&((cSpatialObj*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory())->m_v718);
    cRadarPosition target(g_camDefault);
    if (!FUN_00e9cb50(*(const Vector3*)&position, (Vector3*)&target, maxRange))
        return;

    if (!mRadarTimer.IsRunning())
        mRadarTimer.Restart();
    float dx = position.x - target.x;
    float dy = position.y - target.y;
    float dz = position.z - target.z;
    float distance = (float)sqrt(dx * dx + dy * dy + dz * dz);
    if (distance < maxRange) {
        float farness = ((minRange > distance ? minRange : distance) - minRange) / (maxRange - minRange);
        float strength = 1.0f - farness;
        SP::MessageServer()->MessageSend(0x5cbe8ff, &strength, 0);
        if ((float)mRadarTimer.GetElapsedTime() > nearTime + (farTime - nearTime) * farness) {
            mRadarTimer.Restart();
            StopEffect(mRadarPing);
            ((EffectsMgr*)SP::EffectsManager())->CreateEffect(0x687d824e, 0, mRadarPing.AsPPTypeParam());
            if (IEffect* ping = mRadarPing.mpObject)
                ping->Start(0);
        }
    }

    if (mRadarPing.mpObject) {
        XformMsg msg;
        msg.pos = *(const Vector3*)&position;
        msg.flags |= 4; msg.count += 1;
        target = target - position;                       // the way the ping points
        Matrix3 facing;
        SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&facing, *(const Vector3*)&target, *(const Vector3*)&position);
        target = cRadarPosition(1.0f, 0.0f, 0.0f);        // the axis that lays the effect along it
        Matrix3 tilt;
        RotationMatrix(&tilt, *(const Vector3*)&target, -kRadarPingTilt);
        Matrix3 turned;
        msg.mat = *(Matrix3*)CopyRangeRet(&turned, &tilt, &facing);
        msg.flags |= 2; msg.count += 1;
        mRadarPing.mpObject->SetRigidTransform(&msg);
    }
}

extern "C" SP::cSPLivingUniverse* DAT_016dda8c;   // 0x016dda8c

// @ 0x01021080
__declspec(noinline) int GetUniverseContext() {
    return DAT_016dda8c->mUniverseContext;
}
