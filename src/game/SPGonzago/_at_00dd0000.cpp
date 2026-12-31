// src/game/SPGonzago/_at_00dd0000.cpp -- migrated from slice(s) s00ddf990, s00ddcdc0, s00ddbe40, s00dda3b0, s00dd9510, s00dd0230 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00dd0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_147c9e8[];
extern "C" char g_147c9f8[];
extern "C" char g_147cac0[];
extern "C" char g_147cb90[];
extern "C" char g_147cba0[];
extern "C" char g_147cbb0[];
extern "C" char g_147cc78[];
extern "C" char g_147cc88[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cMilitaryAttackCityOrder.h"
#include "SP/cSpatialObject.h"
#include "SP/cString.h"
#include "eastl/string.h"
#include "SP/cVehicle.h"
#include "SP/cVehicleGroupOrder.h"
#include "EA/Swarm/cTransform.h"

// unnamed retail callees and globals (address in the comment)
static const float gMinusOneFloat = -1.0f;                                        // 0x013eb1bc = -1.0f
#include <math.h>
#include <new>
#include "EA/Stopwatch.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "eastl/allocator.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cTerrainEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "SP/cSPIdentity.h"
int GetUniverseContext();                           // 0x01021080
extern wchar_t gEmptyString16[];
void operator delete[](void*);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* g_13eb394[];
extern "C" const char kAllocNameUI[];
namespace SP { class cIRenderer; cIRenderer* Renderer(); }
extern float const g_13ec4b8;
namespace SP { void* ObjectTemplateDB(); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    int GetConsequenceTrait(int) const;  // 0x00c756e0
};
struct RefObj4;
struct cVehicle_s00dc_4d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTarget(RefObj4*);  // 0x00dc4d00
};
struct AvatarNameObj_s00ec_dba0 {  // defined in SPEditors/SmallFunctions.cpp
    unsigned int* GetName();  // 0x00ecdba0
};
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { class cTerrainSphere; }
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct KeyVector;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void SetNearClip(float);  // 0x007c4ba0
    void SetFarClip(float);  // 0x007c4bc0
    void SetBasisPtr(void*);  // 0x007c4d00
}; }
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct FeedbackMap {  // defined in SPGonzago/_at_00de0000.cpp
    void EraseUintKey(unsigned int const*);  // 0x00de74c0
};
struct KeyCollector {  // defined in SPGonzago/_at_00de0000.cpp
    void CollectKeys(KeyVector*);  // 0x00de7530
};
float RandomRange(float, float);  // 0x00572a10
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
using eastl::sp_vector_allocator;

// ---- items of slice s00dd0230 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete[](void* p);                                                   // 0x00f47380
struct IRefCounted {
    virtual void AddRef();                     // +0x00
    virtual void Release();                    // +0x04
};
class cSpatialObject : public IRefCounted {
public:
    virtual void* v08();                                // +0x08 (slot 2)
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual const cSPVector3& GetPosition();            // +0x2c (slot 11)
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual bool v50();                                 // +0x50 (slot 20)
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
    virtual void* Cast();                               // +0xb8 (slot 46)
    virtual void vb8();                                 // +0xbc (slot 47)
    virtual void vc0();                                 // +0xc0 (slot 48)
    cSpatialObject* CastObject();                       // +0xb8 (typed form)
};
class cLocomotive : public cSpatialObject {
public:
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void MoveTo(const cSPVector3& dst, float a, float b, bool rel);   // +0xe0
    virtual void MoveAround(const cSPVector3& c, float r);                    // +0xe4
    virtual void MoveTowards(const cSPVector3& dst);                          // +0xe8
};
class cCombatant : public IRefCounted {
public:
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual float GetRadius();                          // +0x14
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
    virtual void v50(void* pTarget);                    // +0x50 (slot 20)
};
class cCity : public IRefCounted {
public:
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool v2c();                                 // vtable +0x2c (slot 11)
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual uint32_t v4c();                             // vtable +0x4c (slot 19)
    char pad04[0x120 - 4];
    struct cCityDisplay {                               // embedded object at +0x120
        char pad00[0x50];
        uint32_t mFlags;                                // +0x50 (absolute +0x170)
    } mDisplay;                                         // +0x120
    char pad174[0x44c - 0x174];
    void* mpSomething_44c;                              // +0x44c
    cCity* GetCivilization();                           // 0x00bd9bf0
};
class cVehicle {
public:
    char pad00[0x34];
    cLocomotive mLoco;                                  // +0x34
    char padLoco[0x508 - 0x34 - sizeof(cLocomotive)];
    cCombatant mCombatant;                              // +0x508
    char padCombat[0xb1c - 0x508 - sizeof(cCombatant)];
    uint32_t mLocomotion;                               // +0xb1c
    char padB20[0xb7c - 0xb1c - 4];
    cSpatialObject* mpChaseTargetRef;                   // +0xb7c

    void* GetTreeData();                                // 0x00ca71d0 (thiscall)
    void Log(const char* msg);                          // 0x00ca7250 (thiscall)
    void Flush();                                       // 0x00caa900 (thiscall)
};
class cVehicleGroupOrder : public IRefCounted {
public:
    virtual void v08();
    virtual void* FindOrderByType(uint32_t type);       // vtable +0x0c (slot 3)
    char pad04[0x50 - 4];
    cVehicle** mVehiclesBegin;                          // +0x50
    cVehicle** mVehiclesEnd;                            // +0x54
};
class cMilitaryAttackCityOrder : public cVehicleGroupOrder {
public:
    char pad58[0x80 - 0x58];
    uint32_t mBanner_80;                                // +0x80
    uint32_t mMode;                                     // +0x84 (1..5 selector)
    uint32_t mBanner_88;                                // +0x88
    uint32_t mField_8c;                                 // +0x8c
    float mStatScale;                                   // +0x90
    cCity* mpCity;                                      // +0x94
    uint32_t mAttackerId;                               // +0x98
    char pad9c[0xac - 0x9c];

    cSpatialObject* GetCurrentTarget(cVehicle* pVehicle);        // 0x00dcfc90
    uint32_t GetCityBannerId();                                  // 0x00dd0550
    void* QueryInterface(uint32_t type);                         // 0x00dd0590
    bool IsInSimulatorContext();                                 // 0x00dd05e0
    bool IsActive();                                             // 0x00dd0600
    void* QueryInterface2(uint32_t type);                        // 0x00dd0610
    uint32_t GetIconKey();                                       // 0x00dd0650
    uint32_t GetPaletteItemPriority();                           // 0x00641770
    uint32_t GetMissionKey();                                    // 0x00dd06a0
    void SetupOrder(cVehicle* pVehicle);                         // 0x00dc8c00 (thiscall, ret 4)
    void ResetOrder(cVehicle* pVehicle);                         // 0x00dcc350 (thiscall, ret 4)
    bool OnTick(float dt);                                       // 0x00dd0380 (override, slot 20)
};
struct StarManagerObj;
struct EmpiresObj;
struct StarManagerObj {
};
struct EmpiresObj {
    void* GetCities();                                   // 0x005c65e0 (thiscall)
};
struct CivNameSource {
    const wchar_t* mpName;                               // +0x00
};
struct SceneKey {
    uint32_t mTag;                                       // +0x00
    uint32_t mId;                                        // +0x04
    uint32_t mFlags;                                     // +0x08
};
uint32_t __cdecl GetPaletteItemPriority();                          // 0x00641770
extern "C" bool __cdecl FUN_00b6e250() throw(...);                                         // 0x00b6e250
struct GameNounManagerObj {
};
struct CivModeStrategyObj {
    bool IsValid();                                                  // 0x00cf7a90 (thiscall)
};
extern "C" CivModeStrategyObj* __cdecl CivModeStrategy() throw(...);                       // 0x00cf74c0
struct UI_ScenarioInner {
    uint32_t mField00;                                  // +0x00
    uint32_t mField04;                                  // +0x04
    uint32_t mField08;                                  // +0x08
    uint32_t mField0c;                                  // +0x0c
    uint32_t mField10;                                  // +0x10
    uint32_t mField14;                                  // +0x14
    uint32_t mField18;                                  // +0x18
    uint32_t mField1c;                                  // +0x1c
    uint32_t mField20;                                  // +0x20
    void*    mpField24;                                // +0x24
    uint32_t mField28;                                  // +0x28
    float    mField2c;                                  // +0x2c
};
struct UI_ScenarioPayload {
    char pad00[0x0c];
    UI_ScenarioInner* mpInner;                          // +0x0c
};
struct UI_ScenarioDataSrc {
    char pad00[0x0c];
    UI_ScenarioPayload* mpPayload;                      // +0x0c
};
struct eastl_wstring {
    wchar_t* mpBegin;                                   // +0x00
    wchar_t* mpEnd;                                     // +0x04
    void*    mpCapacity;                                // +0x08
    void Append(const wchar_t* pText);                  // 0x005c3d90
};
struct WStr {  // defined in SPGonzago/SPCinematicManager.cpp
    int mWords[4];
    WStr(const wchar_t* s, int unused);   // 0x0041df50
    __forceinline ~WStr() { ((WideStr*)this)->DeallocateSelf(); }
};
struct eastl_u32vec {
    uint32_t* mpBegin;                                  // +0x00
    uint32_t* mpEnd;                                    // +0x04
    uint32_t* mpCapacity;                               // +0x08
    void push_back(uint32_t v)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p != 0)
                *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};
struct IPropertyHandle {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
};
struct IPropertyManager {
    PV8 PV4
    virtual void GetProperty(uint32_t key, void** ppOut);     // +0x30 (slot 12)
};
struct IResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual bool LoadKey(const void* pKey, int a, int b, int c, int d, int e);   // +0x0c (slot 3)
};
struct IMgr67de40 {
    PV8 PV8
    virtual IPropertyHandle* v20();                     // +0x20 (slot 8)
};
struct IHaveProp12 {
    PV8 PV4
    virtual void GetPropertyAt12(void* a, void* b, int c);   // +0x30 (slot 12)
};
extern "C" void* __cdecl StatusDisplay() throw(...);                              // 0x0067de40
extern "C" void* __cdecl GetPropertyAsKey_006a1250(void* pHandle, uint32_t key, void* pOut) throw(...);   // 0x006a1250
void* __fastcall FUN_00b8d8e0(void* p);                        // 0x00b8d8e0 (ecx=this)
void* __cdecl FUN_00b8d8f0(void* p);                        // 0x00b8d8f0
void* __fastcall FUN_00b8de30(void* p);                        // 0x00b8de30 (ecx=p)
namespace n00bb9950 { struct String16; struct cStarRecord { String16* EnsureName(); }; }  // 0x00bb9de0
void* __cdecl FUN_00bb9ae0(void* p);                        // 0x00bb9ae0
void* __cdecl CivData_GetCities(void* pCiv);                              // 0x005c65e0
struct AvatarNameObj;
struct AvatarNameObj {
};
struct TerrainSphereObj {
};
struct NounObj {
};
extern "C" void* __cdecl LoadColorNames(void* out, uint32_t id, int flag, void* pString) throw(...);   // 0x00b6ec50
struct S_004df400 { void* f(); };                           // 0x004df400
struct Modifier { void AccumulateScaled(const Modifier& other); };  // 0x0040cd80
extern "C" unsigned char __cdecl FUN_004eb930(void* pA, void* pB) throw(...);     // 0x004eb930 (DeclareParam const&, DeclareParam const&)
class AssetDiscovery_Data {
public:
    uint32_t mField_04;                                 // +0x04
    uint32_t mField_08;                                 // +0x08
    uint32_t mField_0c;                                 // +0x0c
    char pad10[0x78 - 0x10];
    uint32_t mField_78;                                 // +0x78
    uint32_t mField_7c;                                 // +0x7c
    uint32_t mField_80;                                 // +0x80
    uint32_t mField_84;                                 // +0x84
    uint32_t mField_88;                                 // +0x88
    int32_t  mEnumValue;                                // +0x8c
    float    mField_90;                                 // +0x90
    void*    mpField_94;                                // +0x94
    UI_ScenarioPayload* mpPayload;                      // +0x98

virtual void v04();
virtual void v08();
    virtual void* v0c();                                // +0x08 (slot 2)
    virtual const wchar_t* GetTextString();             // +0x0c (slot 3)
    PV4 PV2 PV PV8 PV8 PV8 PV4 PV PV                    // slots 4..40
    virtual void vA4(uint32_t owner);                   // +0xa4 (slot 41)
    virtual void vA8();                                 // +0xa8 (slot 42)
    virtual void vAC(uint32_t owner);                   // +0xac (slot 43)
    PV2
    virtual void* vB8();                                // +0xb8 (slot 46)
    virtual void vbc();                                 // +0xbc (slot 47)
    virtual void vC0();                                 // +0xc0 (slot 48)
    virtual void vC4();                                 // +0xc4 (slot 49)

    void AssignFromScenario(void* pSrc, uint32_t owner);         // 0x00dd0710
    void UpdateEnumValue();                                      // 0x00dd07f0
    uint32_t GetAvatarName();                                    // 0x00dd0940
    uint32_t GetCreatureName();                                  // 0x00dd0960
    void GetSceneKey(uint32_t* pOut);                            // 0x00dd0990
    uint32_t* GetSceneKeyOut(uint32_t* pOut);                    // 0x00dd0a00
    uint32_t* GetStatKeyOut(uint32_t* pOut);                     // 0x00dd0ac0
    uint64_t GetField78();                                       // 0x00dd0b30
    void* ConstructBase();                                       // 0x00dd0b50
    void* ConstructPlain();                                      // 0x00dd0da0
    bool CollectTerrainKeys(eastl_u32vec* pOut);                 // 0x00dd1070
    bool CollectTerrainKeysBase(eastl_u32vec* pOut);             // 0x00642700 (TimelineSporepediaCardData)
};
class AssetDiscovery_DataCStr : public AssetDiscovery_Data {
public:
    SP::cString mString;                                // +0x9c

    void AssignCityName(eastl_wstring* pOut);                    // 0x00dd0c00
    void* ConstructString();                                    // 0x00dd0ca0
    void* Delete(unsigned char flags);                          // 0x00dd0cf0
    const wchar_t* GetDisplayText();                            // 0x00dd0e10
};
struct cTimelineSporepediaCardData {  // defined in SPEditors/_at_00640000.cpp
    cTimelineSporepediaCardData();    // 0x00642100
    ~cTimelineSporepediaCardData();   // 0x00642190
};
// 0x013eb1bc = -1.0f
struct cVGO_PredView {
    PV2 PV
    virtual void* PredSlot3();
};
struct SomeObj {
    char pad[0x28];
    uint32_t mKey_28;                                   // +0x28
    uint8_t  mFlag_2c;                                  // +0x2c
    void SetKeyAgain(uint32_t arg);                     // 0x00dd1240 (thiscall, 1 stack arg)
};
// ---- items of slice s00dd0230 end

// ---- items of slice s00dd9510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern "C" double __cdecl acos(double);                          // 0x011e08c8
extern "C" void __cdecl Start3dSoundByName(unsigned int soundId, unsigned int objectId,
                                           float x, float y, float z);
char  gbTimerElapsed;                                           // set once the stopwatch has run past its coefficient
float gUFOScaleInterval = 0.0f;                                          // 0x016a1078
float g_15a2cec = 200.0f;                                          // 0x015a2cec
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Vec4 { float x, y, z, w; };
union LARGE_INTEGER {
    struct { unsigned int LowPart; int HighPart; } u;
    long long QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lpCount);
extern "C" Vec4* MakeRotation(const Vec3* axis, const Vec3* in, Vec4* out);
extern float gf_15a2d2c, gf_15a2d30, gf_15a2d34, gf_15a2d38;
extern "C" Vec4  g_m48;                                              // 0x015a2d2c (aliases the four above)
struct Timer {
    unsigned int mLo;      // +0x00 (element +0xb0)
    unsigned int mHi;      // +0x04
    unsigned int mZ1;      // +0x08
    unsigned int mZ2;      // +0x0c
    int mMode;             // +0x10 (element +0xc0)
    float mfCoef;          // +0x14 (element +0xc4)
};
namespace EA {
class Stopwatch_s00dd_9510 {
public:
    unsigned __int64 mnStartTime;                // +0x00
    unsigned __int64 mnTotalElapsedTime;         // +0x08
    int mnUnits;                                 // +0x10
    float mfCoefficient;                         // +0x14
    Stopwatch_s00dd_9510(int units, bool useCycles);        // 0x0093a560
};
}
struct Boid {
    void*  mResA;          // +0x00
    void*  mResB;          // +0x04
    void*  mEffect;        // +0x08
    Vec3   mPos;           // +0x0c
    Vec3   mV18;           // +0x18
    Vec3   mV24;           // +0x24
    Vec3   mV30;           // +0x30
    Vec3   mV3C;           // +0x3c
    Vec4   mM48[5];        // +0x48
    float  m98;            // +0x98
    float  m9C;            // +0x9c
    float  mA0;            // +0xa0
    float  mA4;            // +0xa4
    float  mA8;            // +0xa8
    int    mAC;            // +0xac
    Timer  mTimer;         // +0xb0
    int    mC8;            // +0xc8
    int    mCC;            // +0xcc
    int    mD0;            // +0xd0
    char   mD4;            // +0xd4
    char   mD5;            // +0xd5
    char   mD6;            // +0xd6
    char   mD7;            // +0xd7
    char   mD8;            // +0xd8
    char   mD9[3];         // +0xd9
    float  mDC;            // +0xdc
    float  mE0;            // +0xe0
    float  mE4;            // +0xe4
    float  mE8;            // +0xe8
    float  mEC;            // +0xec
    float  mF0;            // +0xf0
    int    mF4;            // +0xf4
    int    mF8;            // +0xf8
    int    mFC;            // +0xfc

    Boid();                                                          // 0x00dd9510
};
struct Swarm {
    Boid** mpBegin;        // +0x00
    Boid** mpEnd;          // +0x04
    Boid** mpCapacity;     // +0x08
    int    pad0C[2];       // +0x0c
    void*  mpMgr;          // +0x14

    int   GetLinkCount(int id);                                      // 0x00dda060
    void  FUN_00dda090(int id, char v);                              // 0x00dda090
    void  FUN_00dda0d0(int id);                                      // 0x00dda0d0
    void  FUN_00dd9750(Boid* e);                                     // 0x00dd9750
    int   FUN_00dda380();                                            // 0x00dda380
    bool  FUN_00dd97a0(Boid* p, int unused);                         // 0x00dd97a0
    bool  FUN_00dd9860(Boid* b, int unused);                         // 0x00dd9860
    void  FUN_00dd9a10(Boid* b);                                     // 0x00dd9a10
    bool  FUN_00dd9c10(Boid* b, int unused);                         // 0x00dd9c10
    float FindNearest(const Vec3* p, int group);                    // 0x00dda160
};
// ---- items of slice s00dd9510 end

// ---- items of slice s00dda3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float DAT_016a0b0c, DAT_016a0b10, DAT_016a0b14, DAT_016a0b58;
extern float DAT_016a0ba4, DAT_016a0ba8, DAT_016a0bac, gNebulaPlanetGravity;
extern float gMinPlanetScaleInScenarioNebula, gMaxPlanetScaleInScenarioNebula, gNebulaPlanetMaxAngularSpeed, gNebulaPlanetMinAngularSpeed;
float DAT_016a0b28[9];
namespace SP {  }                            // 0x0067dd50
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);                            // 0x0067cb40
extern float* FUN_00dd93d0();                           // 0x00dd93d0
struct Vec3; struct Vec4;
extern void  FUN_00dd9080();                            // 0x00dd9080
float __cdecl RandomRange(float a, float b);  // 0x00572a10
class ObjA;
extern ObjA* gpGalaxyStarLinks;                              // 0x016a0b08  ObjA singleton
struct GlobalTimer {
};
#define G_TIMER ((GlobalTimer*)&SP::sMathRandom)
struct IvObj {
    void FUN_00dde590(void* q);                         // 0x00dde590
};
class Matrix3 { };
#define VT(o)       (*(void***)(o))
#define VSLOT(o, n) (VT(o)[(n) / 4])
static __forceinline char  vc0_char(void* o, int n)
{ return ((char(__thiscall*)(void*))VSLOT(o, n))(o); }
static __forceinline void  vc1_void(void* o, int n, int a)
{ ((void(__thiscall*)(void*, int))VSLOT(o, n))(o, a); }
static __forceinline void* vc1_ret(void* o, int n, int a)
{ return ((void*(__thiscall*)(void*, int))VSLOT(o, n))(o, a); }
static __forceinline void* vc2_ret(void* o, int n, int a, int b)
{ return ((void*(__thiscall*)(void*, int, int))VSLOT(o, n))(o, a, b); }
static __forceinline void* vc0_ret(void* o, int n)
{ return ((void*(__thiscall*)(void*))VSLOT(o, n))(o); }
struct Mat3 {
    float m[9];                       // +0x00 (0x24 bytes)
};
class Rel { public: virtual void vf0(); virtual void vf1(); };
class ObjA {
public:
    void* p00;      // +0x00
    int   f04;      // +0x04
    int   f08;      // +0x08
    char  gap0c[8]; // +0x0c
    Rel*  p14;      // +0x14
    Rel*  p18;      // +0x18
    Rel*  p1c;      // +0x1c
    Rel*  p20;      // +0x20
    void* p24;      // +0x24
    int   f28;      // +0x28
    int   f2c;      // +0x2c
    char  gap30[8]; // +0x30
    short w38;      // +0x38
    short w3a;      // +0x3a
    float f3c;      // +0x3c
    float f40;      // +0x40
    float f44;      // +0x44
    float f48;      // +0x48
    Mat3  m4c;      // +0x4c
    Rel*  p70;      // +0x70

    ObjA* FUN_00dda920();
    void  FUN_00dda9a0();
};
struct CObj {
    char          pad00[0x0c];
    float         f0c;                  // +0x0c
    float         f10;                  // +0x10
    float         f14;                  // +0x14
    char          pad18[0x24 - 0x18];
    float         f24;                  // +0x24
    float         f28;                  // +0x28
    float         f2c;                  // +0x2c
    char          pad30[0x48 - 0x30];
    float         f48;                  // +0x48
    float         f4c;                  // +0x4c
    float         f50;                  // +0x50
    float         f54;                  // +0x54
    char          pad58[0x98 - 0x58];
    float         f98;                  // +0x98
    char          pad9c[0xa8 - 0x9c];
    float         fa8;                  // +0xa8
    char          padac[0xb0 - 0xac];
    unsigned      b0;                   // +0xb0
    unsigned      b4;                   // +0xb4
    unsigned      b8;                   // +0xb8
    unsigned      bc;                   // +0xbc
    int           c0;                   // +0xc0
    float         c4;                   // +0xc4
    char          padc8[0xd5 - 0xc8];
    unsigned char d5;                   // +0xd5
    char          padd6[0xd8 - 0xd6];
    unsigned char d8;                   // +0xd8
    float         dc;                   // +0xdc
    float         e0;                   // +0xe0
    float         e4;                   // +0xe4
    float         e8;                   // +0xe8
    float         ec;                   // +0xec
    float         f0;                   // +0xf0
    void*         f4;                   // +0xf4
};
class CB {
public:
    char  pad00[0x14];
    void* p14;                          // +0x14
    void* p18;                          // +0x18
    void* p1c;                          // +0x1c
    void  m3b0(char param_2);
};
// ---- items of slice s00dda3b0 end

// ---- items of slice s00ddbe40 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_angle = 1.5707964f;                                                  // 0x015a2d00
float g_maxAngle = 0.0f;                                               // 0x016a0b58
Vector3 g_v0b0c;                                                          // 0x016a0b0c
Vector3 g_v0ba4;                                                          // 0x016a0ba4
float gNebulaPlanetVelocity = 0.0f;                                                      // 0x016a1038
float g_maxE0 = 20.0f;                                                  // 0x013eecd8
char g_boidGlobal = 0;                                                  // 0x016a0c00
extern const float k_range50 = 50.0f;                                          // 0x0147d244
extern const float k_min35 = 35.0f;                                            // 0x0147d240
uint32_t g_scanInit = 0;                         // 0x016a0c78 (bit 0 = scratch list initialised)
extern "C" int   atexit(void (*fn)(void));               // 0x011e07ef (lib_crt)
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);   // 0x011e0744 (lib_crt)
typedef unsigned int uint;
struct Key { uint a, b, c; };
struct KeyVec
{
    Key* mpBegin; Key* mpEnd; Key* mpCapacity;
    ~KeyVec() { if (mpBegin && ((uint*)mpBegin)[-1]) operator delete[](mpBegin); }
};
static __forceinline Vec4 MakeV4(float x, float y, float z, float w)
{
    Vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}
struct Quat
{
    float x, y, z, w;
    void Assign(const Quat* o) { x = o->x; y = o->y; z = o->z; w = o->w; }
};
static __forceinline Quat MakeQuat(float x, float y, float z, float w)
{
    Quat q; q.x = x; q.y = y; q.z = z; q.w = w; return q;
}
extern "C" Quat* FUN_007dcb00(Quat* out, const Quat* a, const Quat* b) throw(...);                // 0x007dcb00 (cdecl)
struct RandomLinearCongruential
{
};
// sMathRandom (0x01601760) is declared above, in namespace SP
static __forceinline float RandInline(double lo, double hi)
{
    double r = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomDoubleUniform() * (hi - lo) + lo;
    return (float)(r >= hi ? hi : lo > r ? lo : r);
}
namespace SP { class cPlanetImpostorManager
{ public:
    bool IsValid(const Key* k);                                        // 0x00b7d4f0 (ret 4)
    void MakeVariants(Key k, Key* p4, Key* p5, Key* p6, void* p7, Key* p8, Key* p9);   // 0x00b7d440 (ret 0x24)
}; } using ::SP::cPlanetImpostorManager;
namespace SP { cPlanetImpostorManager* PlanetImpostorManager(); } using ::SP::PlanetImpostorManager;                                                 // 0x00b3d360 (returns [0x167eafc])
struct KeyTree
{
};
struct ResMgr { uint32_t pad[0x3c / 4]; KeyTree tree; };
extern ResMgr* g_resMgr;                                               // [0x016a1344]
uint g_nextKey;                                                 // [0x016a0c60]
static unsigned char g_016a0b04;                                       // 0x016a0b04 the last planet had no model
// @ 0x00dd91a0
unsigned char FUN_00dd91a0() { return g_016a0b04; }
// The models of a planet: the impostor manager makes them for a valid key; the rest have none.  File-local in the
// original, which hands it a and b in edi and esi.
// @ 0x00dd9130
static __declspec(noinline) void SplitKey(const Key* k, Key* a, Key* b)
{
    if (PlanetImpostorManager()->IsValid(k)) {
        PlanetImpostorManager()->MakeVariants(*k, 0, 0, 0, 0, a, b);
    } else {
        const Key none = { 0, 0, 0 };
        *a = none;
        *b = none;
    }
}
extern Vector3 g_v0b0c;                                                   // 0x016a0b0c
// A model's transform: cSPTransform's layout, with the identity constructor and setters retail inlines here.
struct ModelTransform
{
    uint16_t   mFlags;                                                  // +0x00
    uint16_t   mModificationCount;                                      // +0x02
    cSPVector3 mTranslation;                                            // +0x04
    float      mScale;                                                  // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;                // +0x14

    __forceinline ModelTransform() : mFlags(0), mModificationCount(0), mTranslation(g_v0b0c), mScale(1.0f)
    {
        mRotation.Assign(IdentityRotation());
    }
    static __forceinline const rw::math::fpu::Matrix33Template<float, 0>& IdentityRotation()
    {
        return *(const rw::math::fpu::Matrix33Template<float, 0>*)DAT_016a0b28;
    }
    void MakeIdentity()
    {
        mRotation = IdentityRotation();
        mScale = 1.0f;
        (Vector3&)mTranslation = g_v0b0c;
        mFlags = 0;
        mModificationCount = 0;
    }
    void SetTranslation(const Vector3& p) { (Vector3&)mTranslation = p; mFlags |= 4; ++mModificationCount; }
    void SetScale(float s) { mScale = s; ++mModificationCount; }
    void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& r) { mRotation = r; mFlags |= 2; ++mModificationCount; }
    __forceinline void FUN_0040cd80(const ModelTransform& parent) { ((Modifier*)this)->AccumulateScaled(*(const Modifier*)&parent); } // 0x0040cd80
    void FUN_006bac90(const cSPVector3& from, const cSPVector3& to);    // 0x006bac90
};
struct ModelNode { uint32_t pad[2]; float* mpMatrix; };                 // +8
struct ModelNodes { ModelNode* mpFirst; };
struct ModelInstance { uint32_t pad[2]; ModelNodes* mpNodes; };         // +8
struct Boid_s00dd_be40;
struct Behavior                                                         // one step of an element's script
{
    virtual void Start(Boid_s00dd_be40* b);
    virtual bool Update(Boid_s00dd_be40* b, float seconds);
};
struct BehaviorList
{
    Behavior** mpBegin; Behavior** mpEnd; Behavior** mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Behavior* at(uint32_t i) const { return mpBegin[i]; }
    Behavior*& operator[](uint32_t i) { return mpBegin[i]; }
};
struct SwarmCreature                                                    // the actor an element in mode 2 moves
{
    uint32_t pad0;
    Vector3  mPosition;                                                 // +0x04
    Quat     mRotation;                                                 // +0x10
    uint32_t pad20[7];
    float    mScale;                                                    // +0x3c
};
struct SwarmView { void FUN_00eb4420(ModelTransform* transform); };     // 0x00eb4420
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x004a9b40
extern "C" void AudioSetListener3(int, float, float, float) throw(...);  // 0x009fbc50
static __forceinline cSPVector3 Scaled(const Vector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline Vector3& AddTo(Vector3& v, const Vector3& d) { v.x += d.x; v.y += d.y; v.z += d.z; return v; }
struct IEff
{
virtual void Slot0();
virtual void Slot1();
virtual void Slot2(int a);
virtual void Slot3();
virtual void Slot4();
virtual void Slot5();
virtual void SetTransform(const ModelTransform& transform);             // +0x18
};
struct EffectsMgr
{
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
    virtual void Find(uint hash, int zero, IEff** out);                // +0x2c (ret 0xc)
};
struct StrRange { const wchar_t* mpBegin; const wchar_t* mpEnd; };
StrRange g_effectName;                                          // 0x016a109c
StrRange g_spawnEffectName;                                     // 0x016a10ac
struct Stopwatch                                                       // 0x18 bytes
{
    uint32_t mStartLo;          // +0x00
    uint32_t mStartHi;          // +0x04
    uint32_t pad08;             // +0x08
    uint32_t pad0c;             // +0x0c
    int      mUnits;            // +0x10 (1 = rdtsc, otherwise QueryPerformanceCounter)
    float    mScale;            // +0x14
};
struct Resource { uint32_t pad0; uint32_t mFlags; ModelTransform mTransform; int mRef; };
struct HolderObj;
struct MapMgr
{
virtual void v00();
virtual void v04();
virtual void v08();
    virtual Resource* Create(uint a, uint b, uint c);                  // +0x0c (ret 0xc)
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
    virtual void Attach(Resource* r, HolderObj* h, int idx);           // +0xa4 (ret 0xc)
    virtual ModelInstance* FindInstance(Resource* r, int idx);         // +0xa8 (ret 8)
};
template <class T> struct PtrVec
{
    T* mpBegin; T* mpEnd; T* mpCapacity;
    void DoInsertValue(T* pos, const T& v);
    void push_back(const T& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct TransformDescBase
{
    virtual void d0();
    uint16_t mKind;             // +4
    uint16_t mCount;            // +6
    TransformDescBase() : mKind(0x206), mCount(0x100) {}
};
struct TransformDesc : TransformDescBase                               // vtable 0x01453948
{
    float*   mpMatrix;          // +8
    Vec4     mRow[4];           // +0xc  (4x4 identity)
    uint32_t pad[(0x10c - 0x4c) / 4];
    TransformDesc() : mpMatrix(&mRow[0].x) {}
};
extern "C" void* __fastcall FUN_0077d1d0(void* p) throw(...);   // SPEngine/_at_00770000.cpp
struct HolderObj
{
    void* vtbl;
    int   mRef;
    PtrVec<TransformDesc*> mVec;                                       // +8   DoInsertValue 0x004558a0
    uint32_t mPad14[2];                                                // +0x14 (retail allocates 0x1c)
    HolderObj() { FUN_0077d1d0(this); }                                // 0x0077d1d0
};
struct Boid_s00dd_be40                                                            // 0x100 bytes
{
    Resource* mResA;            // +0x00
    Resource* mResB;            // +0x04
    IEff*     mEffect;          // +0x08
    Vector3      mPos;             // +0x0c
    Vector3      mV18;
    Vector3      mV24;
    Vector3      mV30;             // +0x30
    Vector3      mStartPos;        // +0x3c
    Quat      mRot;             // +0x48
    uint32_t  pad58[8];         // +0x58
    Quat      mV78;             // +0x78
    Quat      mV88;             // +0x88
    float     m98;              // +0x98
    uint32_t  pad9c[3];         // +0x9c
    float     mA8;              // +0xa8
    uint32_t  padac;            // +0xac
    Stopwatch mWatch;           // +0xb0
    int       mC8;              // +0xc8
    int       mCC;              // +0xcc
    int       mD0;              // +0xd0
    char      mD4;              // +0xd4
    char      mD5;              // +0xd5
    char      mD6;              // +0xd6
    char      mD7;              // +0xd7
    char      mD8;              // +0xd8
    char      padd9[3];         // +0xd9
    float     mDC;              // +0xdc
    float     mE0;              // +0xe0
    float     mE4;              // +0xe4
    Vector3      mAxis;            // +0xe8
    SwarmCreature* mpCreature;  // +0xf4
    void*     mpF8;             // +0xf8
    int       mFC;              // +0xfc
    Boid_s00dd_be40() { ((Boid*)this)->Boid::Boid(); }                            // 0x00dd9510
};
extern const float g_13eb8b0;   // 0x013eb8b0 sign-bit mask
extern const float g_1471064;   // 0x01471064 0.5f
Vector3 g_axis;                                                    // 0x016a0c3c
namespace rw { namespace math { namespace fpu {
template <class T, int A> QuaternionTemplate<T, A>* QuaternionFromMatrix33(QuaternionTemplate<T, A>* out, const Matrix33Template<T, A>* m, T eps);   // 0x00472b80
} } }
static __forceinline Vector3 UnitVector(const Vector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y + 1e-8f);
    Vector3 r; r.x = v.x * inverse; r.y = v.y * inverse; r.z = v.z * inverse;
    return r;
}
static __forceinline void CrossProductTo(Vector3& r, const Vector3& a, const Vector3& b)
{
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
}
static __forceinline Vector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    float by = b.y, bz = b.z;
    Vector3 r;
    r.x = a.y * bz - a.z * by;
    r.y = a.z * b.x - a.x * bz;
    r.z = a.x * by - a.y * b.x;
    return r;
}
// @ 0x00dd91b0
// The rotation that turns an element to face `direction` with `axis` up.  File-local in the original, which hands it the
// three arguments in esi, eax and ecx.
static __declspec(noinline) Quat* FUN_00dd91b0(Quat* out, const Vector3& direction, const Vector3& axis)
{
    Vector3 side;
    CrossProductTo(side, direction, axis);
    Vector3 up;
    CrossProductTo(up, side, direction);
    side = UnitVector(side);
    Vector3 unitUp = UnitVector(up);
    Vector3 forward = UnitVector(direction);

    rw::math::fpu::Matrix33Template<float, 0> basis;
    basis.xAxis = side;
    basis.yAxis = forward;
    basis.zAxis = unitUp;
    rw::math::fpu::QuaternionTemplate<float, 0> rotation;
    out->Assign((const Quat*)rw::math::fpu::QuaternionFromMatrix33<float, 0>(&rotation, &basis, 0.0f));
    return out;
}
// @ 0x00dd93d0
static __declspec(noinline) Vector3* RandomOffset(Vector3* out)
{
    static float range = k_range50;
    static float minLen = k_min35;
    float len;
    int i = 0;
    do
    {
        out->x = (float)RandInline(-range, range);
        out->y = (float)RandInline(-range, range);
        out->z = 0.0f;
        _ReadWriteBarrier();
        len = sqrtf(out->x * out->x + out->y * out->y + out->z * out->z);
    } while (len < minLen && len > range && i++ < 1000);
    return out;
}
struct ITimer;                                                         // defined with the gold7 block below
struct Swarm_s00dd_be40 : PtrVec<Boid_s00dd_be40*>
{
    uint32_t pad[2];
    MapMgr*  mpMgr;                                                    // +0x14
    MapMgr*  mpMgr2;                                                   // +0x18 (second resource manager; slot 0x0c = Create)
    struct SwarmRef_s00ddb790* mp1C;                                         // +0x1c
    struct SwarmRef_s00ddb790* mp20;                                         // +0x20
    uint32_t pad24[(0x38 - 0x24) / 4];
    ModelTransform mTransform;                                         // +0x38 (parent of every element's model)
    ITimer*  mpTimer;                                                  // +0x70 (slot 0x24 takes the step + a flag)
    void     SpawnOne();                                               // 0x00ddbe40
    void     SpawnPlanet(const Key& key);                              // 0x00ddbad0
    void     FUN_00ddb600(Boid_s00dd_be40* b);                                    // 0x00ddb600 (ret 4)
    void     FUN_00ddb760();                                           // 0x00ddb760
    void     FUN_00ddb790();                                           // 0x00ddb790
    bool     FUN_00ddb0d0(Boid_s00dd_be40* b, uint32_t ticks);                    // 0x00ddb0d0 (ret 8)
    Boid_s00dd_be40*    FUN_00ddc4a0();                                           // 0x00ddc4a0 (ret 0)
    void     FUN_00ddc820(uint32_t key);                               // 0x00ddc820 (ret 4)
    void     FUN_00ddc6d0(uint32_t ticks);                             // 0x00ddc6d0 (ret 4)
    void     FUN_00ddc910(const Vector3* pos, const Vector3* dir, unsigned char a, unsigned char b);  // 0x00ddc910 (ret 0x10)
    void     FUN_00ddcad0(const Vector3* pos, const Vector3* dir);           // 0x00ddcad0 (ret 8)
};
#define VS1(p)  virtual void p##_a();
#define VS2(p)  VS1(p##0) VS1(p##1)
#define VS4(p)  VS2(p##0) VS2(p##1)
#define VS8(p)  VS4(p##0) VS4(p##1)
struct ITimer
{
    VS8(v0)                                              // +0x00 (slots 0x00..0x1c)
    VS1(v1)                                              // +0x20
    virtual void SetStep(float dt, int flag);            // +0x24 (ret 8)
};
extern "C" char g_13ebb38[];   // the vector header's path
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned int n);
template <class T> struct SPVec4
{
    T* mpBegin;                                          // +0x00
    T* mpEnd;                                            // +0x04
    T* mpCapacity;                                       // +0x08
    static T* CopyForward(const T* first, const T* last, T* result)
    {
        return (T*)memcpy(result, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
    }
    static T* CopyBackward(const T* first, const T* last, T* result)
    {
        return (T*)memmove(result - (last - first), first, (unsigned)((const char*)last - (const char*)first));
    }
    // @ 0x00b96600
    __declspec(noinline) void DoInsertKey4(T* position, const T& value)   // eastl::vector::DoInsertValue
    {
        if (mpEnd != mpCapacity) {
            const T* pSource = &value;
            if (pSource >= position && pSource < mpEnd)
                ++pSource;
            ::new ((void*)mpEnd) T(*(mpEnd - 1));
            CopyBackward(position, mpEnd - 1, mpEnd);
            *position = *pSource;
            ++mpEnd;
            return;
        }
        const unsigned nPrev = (unsigned)(mpEnd - mpBegin);
        const unsigned nNew = nPrev > 0 ? nPrev * 2 : 1;
        T* const pNew = nNew ? (T*)operator new[](nNew * sizeof(T), "Simulator", 0, 0, g_13ebb38, 0xd1) : 0;
        T* pNewEnd = CopyForward(mpBegin, position, pNew);
        ::new ((void*)pNewEnd) T(value);
        pNewEnd = CopyForward(position, mpEnd, ++pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNew;
    }
    void push_back(const T& v)                           // SPVector 4-byte push shape
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(v);
        else
            DoInsertKey4(mpEnd, v);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    T& operator[](unsigned i) { return mpBegin[i]; }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
};
template <class T> struct SPVec4Local : SPVec4<T>
{
    EA::Allocator::EASTLCoreAllocator mAllocator;
    SPVec4Local()
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
    }
    ~SPVec4Local()
    {
        for (T* p = this->mpBegin; p != this->mpEnd; ++p)
        {
        }
        if (this->mpBegin != 0 && this->mpBegin[-1] != 0)
            operator delete[](this->mpBegin);
    }
    bool empty() const { return this->mpBegin == this->mpEnd; }
    T& back() { return *(this->mpEnd - 1); }
    void pop_back() { --this->mpEnd; }
};
SPVec4<Boid_s00dd_be40*> g_scanList;                         // 0x016a0c64 (scratch list rebuilt each step)
void FUN_013c5f50();                                     // 0x013c5f50 (scratch-list teardown)
struct ObjA_s00dd_be40
{
    ~ObjA_s00dd_be40() { ((ObjA*)this)->FUN_00dda9a0(); }
    static void operator delete(void* p) { ::operator delete[](p); }
};
extern "C" ObjA_s00dd_be40* g_objA;                                     // [0x016a0b08]
// ---- items of slice s00ddbe40 end

// ---- items of slice s00ddcdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kLayerName[] = L"GGE";               // 0x0147d2d8
extern const char* gName15a2db0;     // 0x015a2db0
extern const char* gName15a2db4;     // 0x015a2db4
extern const char* gName15a2dbc;     // 0x015a2dbc
extern const char* gName15a2dc8;     // 0x015a2dc8
extern const char* gName15a2dcc;     // 0x015a2dcc
extern const char* gName15a2dd0;     // 0x015a2dd0
extern const char* gName15a2dd4;     // 0x015a2dd4
extern const char* gName15a2dd8;     // 0x015a2dd8
extern const char* gName15a2ddc;     // 0x015a2ddc
extern uint32_t gNewGameFlowPropListID;            // 0x015a2df8
#pragma intrinsic(memcpy)
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)
template <class T>
struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    AutoRef& operator=(T* p)
    {
        T* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mp; }
    T** AsOutParam()
    {
        if (mp) {
            T* t = mp;
            mp = 0;
            t->Release();
        }
        return &mp;
    }
    ~AutoRef() { if (mp) mp->Release(); }
};
struct IRef {
    virtual int AddRef();       // +0x00
    virtual int Release();      // +0x04
};
struct ILight : IRef {
    V4(l0) V4(l1) V1(l2) V1(l3)                                   // slots 2..11
    virtual void SetName(uint32_t id);                            // +0x30
};
struct ILayer : IRef {
    V4(y0) V1(y1)                                                 // slots 2..6
    virtual void AddModel(void* model, int a, int b, int c, int d);   // +0x1c
};
struct IModelWorld {
    V16(w0) V1(w1) V1(w2) V1(w3)                                  // slots 0..18
    virtual void Add(void* layer, int id, int priority);                          // +0x4c
};
struct IModel : IRef {
    V16(m0) V16(m1) V16(m2) V16(m3) V4(m4) V4(m5) V1(m6) V1(m7) V1(m8)   // slots 2..76
    virtual void SetFlag(int on);                                 // +0x134
    V1(m9)                                                        // +0x138
    virtual void* GetLayer();                               // +0x13c
    virtual void Attach(ILight* light, int a, int b);             // +0x140
};
struct ILightMgr {
    V4(a0) V1(a1) V1(a2)                                          // slots 0..5
    virtual ILight* GetLight(uint32_t key, int a, int b);         // +0x18
};
struct IModelMgr {
    V4(a0) V1(a1)                                                 // slots 0..4
    virtual IModel* GetModel(uint32_t key, int a, int b);         // +0x14
};
struct ILayerMgr {
    V4(a0) V4(a1)                                                 // slots 0..7
    virtual ILayer* GetLayer(const wchar_t* name);                // +0x20
};
extern "C" IModelWorld* Renderer_0067dd50() throw(...);                       // 0x0067dd50
extern "C" ILayerMgr* ShadowWorld() throw(...);                       // 0x0067cb20
inline void FreeArray(void* p)
{
    if (p) {
        if (((int*)p)[-1])
            operator delete[](p);
    }
}
template <class T>
struct PtrVecBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* copy_memcpy(T* first, T* last, T* result)
    {
        return (T*)((last - first) * sizeof(T) + (char*)memcpy(result, first, (char*)last - (char*)first));
    }
    T* erase(T* first, T* last)
    {
        T* position = copy_memcpy(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct NameVec : PtrVecBase<const char**> {
    void push_back(const char** const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) const char**(value);
        else
            ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
    }
};
struct ValueVec : PtrVecBase<uint32_t> {
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
};
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00dd_cdc0;
}
}
namespace mig_s004e2f20 {  // SPBake/_at_004e0000.cpp
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);  // 0x004e39a0
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);  // 0x004e39d0
};
}
}
struct ConstraintVec {
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpBegin;
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpEnd;
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpCapacity;
    EA::Allocator::EASTLCoreAllocator mAllocator;
    ConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ConstraintVec();
    __forceinline void DoDestroyValues(SP::FunctionalMatch::Constraint_s00dd_cdc0* first, SP::FunctionalMatch::Constraint_s00dd_cdc0* last)
    {
        ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)first, (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)last);
    }
    __forceinline void DoInsertValue(SP::FunctionalMatch::Constraint_s00dd_cdc0* pos, const SP::FunctionalMatch::Constraint_s00dd_cdc0& v)
    {
        ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)pos, *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)&v);
    }
    void push_back(const SP::FunctionalMatch::Constraint_s00dd_cdc0& value);
};
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s00dd_cdc0 { kEquals_s00dd_cdc0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00dd_cdc0 {
    unsigned int mParameter;
    int mType;
    int mMin;
    int mMax;
    ConstraintVec mConstraints;
    Constraint_s00dd_cdc0(Sentinel);                                                    // 0x00558830
    Constraint_s00dd_cdc0(unsigned int param, EqualConstraint_s00dd_cdc0, int value);   // 0x00558960
    Constraint_s00dd_cdc0(const Constraint_s00dd_cdc0& other);                          // 0x00606880
};
}
}
inline void ConstraintVec::push_back(const SP::FunctionalMatch::Constraint_s00dd_cdc0& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) SP::FunctionalMatch::Constraint_s00dd_cdc0(value);
    else
        DoInsertValue(mpEnd, value);
}
inline ConstraintVec::~ConstraintVec()
{
    DoDestroyValues(mpBegin, mpEnd);
    FreeArray(mpBegin);
}
struct ResourceKey {
    uint32_t mInstanceID, mTypeID, mGroupID;
    ResourceKey() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
};
struct KeyVec_s00dd_cdc0 {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    EA::Allocator::EASTLCoreAllocator mAllocator;
    KeyVec_s00dd_cdc0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec_s00dd_cdc0() { FreeArray(mpBegin); }
};
class cISPObjectTemplateDB_s00dd_cdc0 {
public:
    __forceinline void FindMatching(KeyVec_s00dd_cdc0& results, const SP::FunctionalMatch::Constraint_s00dd_cdc0& constraint,
                                    const SP::FunctionalMatch::Constraint_s00dd_cdc0& end)
    {
        FindAssetsV(results, constraint, end);
    }
    V4(d0) V4(d1) V4(d2) V1(d3)                                   // slots 0..12
    virtual void FindAssetsV(KeyVec_s00dd_cdc0& results, ...);    // +0x34, constraints up to a kEndConstraint one
    virtual void FindAssets(KeyVec_s00dd_cdc0& results, const ConstraintVec& query);   // +0x38
};
struct IPropertyManager_s00dd_cdc0 {
    V4(p0) V4(p1) V1(p2) V1(p3) V1(p4)                            // slots 0..10
    virtual bool GetPropertyList(uint32_t id, uint32_t group, IRef** out);   // +0x2c
};
bool GetPropertyAsUint32Array(IRef* list, uint32_t id, int* count, uint32_t** data);   // 0x006a0840
NameVec gNames0bb0;           // 0x016a0bb0
NameVec gNames0bc4;           // 0x016a0bc4
NameVec gNames0bd8;           // 0x016a0bd8
NameVec gNames0bec;           // 0x016a0bec
extern NameVec gNames0c00;           // 0x016a0c00
NameVec gNames0c14;           // 0x016a0c14
NameVec gNames0c28;           // 0x016a0c28
ValueVec gValues0b90; // 0x016a0b90
struct cModelSetup {
    uint32_t pad0[0x14 / 4];
    AutoRef<IModel> mModelC;         // +0x14
    AutoRef<IModel> mModelA;         // +0x18
    AutoRef<IModel> mModelB;         // +0x1c
    AutoRef<ILight> mLight;          // +0x20
    uint32_t pad24[(0x70 - 0x24) / 4];
    AutoRef<ILayer> mLayer;          // +0x70

    void Setup();
};
// ---- items of slice s00ddcdc0 end

// ---- items of slice s00ddf990 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gInterfaceValue;
extern float gInterfaceBlend;
extern float gInterfaceAngle;
extern float gInterfaceAlpha;
extern float gInterfaceTargetX;
extern float gInterfaceTargetY;
extern float gInterfaceTargetZ;
extern float gInterfaceStep;
extern float gInterfaceSpeed;
#define nullptr 0
struct Vec3_s00dd_f990 {
    float mX;
    float mY;
    float mZ;
};
struct cMethodTable {
    void* mSlots[0x40];
};
// the camera notifier object at gInterfaceNotifier (vtable slots called through ecx)
struct cDispatchObject {
    virtual void OnUpdate(unsigned int nElapsed, void* pViewer);   // slot 0
    virtual void OnTransform(void* pTransform);                    // slot 1
};
// retail's audio system object (GetSystemAT); only the slots the camera update calls are named
struct IAudioAT_s00dd_fbe0 {
    PV PV PV PV PV PV PV PV PV PV PV PV PV PV                     // slots 0..13
    virtual void SetParamKey(uint32_t nKey);                      // +0x38
    virtual void SetParamValue(uint32_t nKey, float fValue);      // +0x3c
    virtual void SetParamPair(uint32_t nKeyA, uint32_t nKeyB);    // +0x40
    PV PV PV PV PV                                                // slots 17..21
    virtual void Commit();                                        // +0x58
};
extern "C" IAudioAT_s00dd_fbe0* GetSystemAT() throw(...);                               // 0x00a206f0
struct cViewer_s00dd_fbe0 {
    void SetViewAngle(float fAngle);                              // 0x007c5350
};
struct Matrix3_s0041_cb40 {
    float m[9];
};
// RenderWare transform: flags, modification count, translation, scale, rotation
struct Transform_s00dd_fbe0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    float mTranslation[3];
    float mScale;
    Matrix3_s0041_cb40 mRotation;
};
extern Matrix3_s0041_cb40 gIdentityRotation;                      // 0x016a10e0
extern Vec3_s00dd_f990 gZeroTranslation;                          // 0x016a10cc
class cInterfaceState {
public:
    cInterfaceState(cDispatchObject* pTarget);
    bool ResetDefaults(int unused);
    void PushMatrix(uint32_t nKey);
    void UpdateTransition(unsigned int nElapsed, struct cViewer_s00dd_fbe0* pViewer);
    void UpdateFade(int elapsed, struct cViewer_s00dd_fbe0* pViewer);
    void UpdateSequence(int nDelta);
    void UpdateAlpha(int nDelta);
    void BeginSequence(uint8_t bFirst, uint8_t bSecond);
    void ResetSequence();
    void NotifySequence();
    bool IsIdle();

    void LoadDefaultsAndProperties();           // 0x00ddea40
    void* mpVft0;                               // 0x00
    union {
        int mnTimer;                            // 0x04
        void* mpVft4;
    };
    void* mpVft8;                               // 0x08
    int mnState0c;                              // 0x0c
    IRef* mpTarget;                             // 0x10
    float mfValue14;                            // 0x14
    uint8_t mPad18[0x08];                       // 0x18
    float mfValue20;                            // 0x20
    float mfValue24;                            // 0x24
    float mfValue28;                            // 0x28
    float mfValue2c;                            // 0x2c
    union {
        float mfValue30;                        // 0x30
        int mnValue30;
    };
    float mfTolerance;                          // 0x34
    float mfStart38;                            // 0x38
    float mfStart3c;                            // 0x3c
    uint8_t mbFlag40;                           // 0x40
    uint8_t mPad41[0x03];                       // 0x41
    float mfTo44;                               // 0x44
    float mfTo48;                               // 0x48
    float mfTo4c;                               // 0x4c
    float mfFrom50;                             // 0x50
    float mfFrom54;                             // 0x54
};
struct cInterfaceDefaults {
    float mfUnknown00;                          // 0x00
    float mfUnknown04;                          // 0x04
    float mfX;                                  // 0x08
    float mfY;                                  // 0x0c
    float mfZ;                                  // 0x10
};
cDispatchObject* gInterfaceNotifier = 0;
extern cInterfaceDefaults gInterfaceFrom;
extern uint32_t gInterfaceTimer;
extern uint8_t gInterfaceStarted;
extern Vec3_s00dd_f990 gInterfaceCameraA;                         // 0x015a3048
extern Vec3_s00dd_f990 gInterfaceCameraB;                         // 0x015a3054
extern uint8_t gInterfaceVtable[0x40];
extern "C" char g_0147dae8[];
extern "C" char g_0147dad8[];
extern "C" char g_0147dad4[];
float gViewTargetX = 0.0f;                                        // 0x016a10c0
float gViewTargetY = 0.0f;                                        // 0x016a10bc
float gViewSpeedX = 0.5f;                                         // 0x015a300c
float gViewSpeedY = 5.0f;                                         // 0x015a3010
float gViewAlpha = 0.0f;                                          // 0x015a30a4
float gViewBeta = 0.0f;                                           // 0x015a30ac
float gViewRatioNum = 0.0f;                                       // 0x015a30a8
float gViewRatioDen = 2.0f;                                       // 0x015a3024
float gInterfaceDamping = 0.0f;                                   // 0x015a3064
int gInterfaceCameraTimer = 0;                                 // 0x015a3060
void* MessageServer();   // 0x0067dcc0
void ResetCameraNotifier(uint32_t nMode);
void InterpolateGlobals(float fAlpha);
void PostInterfaceMessage(uint32_t nId, int nValue);
// ---- items of slice s00ddf990 end

struct VehicleRange {
    cVehicle** mpBegin;
    cVehicle** mpEnd;
};

// @ 0x00dd0380
bool cMilitaryAttackCityOrder::OnTick(float)
{
    if (mVehiclesBegin == mVehiclesEnd)
        return false;
    cCity* pCity = mpCity;
    if (pCity == 0 || pCity->v2c())
        return false;
    if (mpCity->GetCivilization()->v2c())
        return false;
    if (CivModeStrategy()->IsValid()) {
        cCity* pPlayerCity = (cCity*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
        if (pPlayerCity->mpSomething_44c == mpCity)
            return false;
    }
    uint32_t nOwnerId = mpCity->GetCivilization()->v4c();
    if (nOwnerId == mAttackerId)
        return false;

    bool bAnyTarget = false;
    bool bAnyCityOrder = false;
    VehicleRange range = { mVehiclesBegin, mVehiclesEnd };
    while (range.mpBegin != range.mpEnd) {
        cVehicle* pVehicle = *range.mpBegin;
        cSpatialObject* pTarget = GetCurrentTarget(pVehicle);
        if (pTarget != 0) {
            ((cVehicle_s00dc_4d00*)pVehicle)->SetTarget((RefObj4*)(pTarget->v08()));
            if (pVehicle->mLocomotion != 2) {
                const cSPVector3& targetPos = ((cSpatialObject*)pTarget->v08())->GetPosition();
                const cSPVector3& vehiclePos = pVehicle->mLoco.GetPosition();
                float dx = vehiclePos.x - targetPos.x;
                float dy = vehiclePos.y - targetPos.y;
                float dz = vehiclePos.z - targetPos.z;
                float distance = (float)sqrt(dx * dx + dy * dy + dz * dz);
                cCombatant* pCombatant = &pVehicle->mCombatant;
                if (distance < ((SP::cCombatant*)pCombatant)->GetWeaponRange())
                    pCombatant->v50(pTarget);
            }
            bAnyTarget = true;
        } else {
            if (pVehicle->mpChaseTargetRef != 0) {
                cSpatialObject* pOld = pVehicle->mpChaseTargetRef;
                pVehicle->mpChaseTargetRef = 0;
                pOld->vc0();
            }
        }
        if (pVehicle->mLoco.v50())
            bAnyCityOrder = true;
        ++range.mpBegin;
    }
    if (!bAnyTarget)
        return false;
    if (bAnyCityOrder) {
        cCity::cCityDisplay* pDisplay = &mpCity->mDisplay;
        pDisplay->mFlags |= 0x800;
    }
    return true;
}

// @ 0x00dd0550
uint32_t cMilitaryAttackCityOrder::GetCityBannerId()
{
    StarManagerObj* pStar = (StarManagerObj*)SP::StarManager();
    if (pStar != 0 && mBanner_80 != 0)
        return ((::BannerList*)pStar)->FUN_00ba6dc0(mBanner_80);
    return 0;
}

// @ 0x00dd0590
void* cMilitaryAttackCityOrder::QueryInterface(uint32_t type)
{
    if (type <= 0x93d55b46u) {
        if (type == 0x93d55b46u || type == 0x13d55dc8u || type == 0x13d6b42bu)
            return (char*)this - 0x10;
        goto fail;
    }
    if (type != 0xee3f516eu)
        goto fail;
    return ((char*)this - 0x10) != 0 ? (void*)this : 0;
fail:
    return 0;
}

// @ 0x00dd05e0
bool cMilitaryAttackCityOrder::IsInSimulatorContext()
{
    if (GetUniverseContext() == 1 || GetUniverseContext() == 2)
        return true;
    return false;
}

// @ 0x00dd0600
bool cMilitaryAttackCityOrder::IsActive()
{
    return ((cVGO_PredView*)this)->PredSlot3() != 0;
}

// @ 0x00dd0610
void* cMilitaryAttackCityOrder::QueryInterface2(uint32_t type)
{
    if (type <= 0x13d6b42bu) {
        if (type == 0x13d6b42bu || type == 0x5b6b834u || type == 0x13d55dc8u)
            return (char*)this - 0x10;
        goto fail;
    }
    if (type == 0x93d55b46u)
        return (char*)this - 0x10;
    if (type != 0xee3f516eu)
        goto fail;
    return ((char*)this - 0x10) != 0 ? (void*)this : 0;
fail:
    return 0;
}

// @ 0x00dd0650
uint32_t cMilitaryAttackCityOrder::GetIconKey()
{
    uint32_t mode = mMode;
    --mode;
    switch (mode) {
    case 0: return 0x9ea3031au;
    case 1: return 0x372e2c04u;
    case 3: return 0xccc35c46u;
    case 4: return 0x65672adeu;
    }
    return GetPaletteItemPriority();
}

// @ 0x00dd06a0
uint32_t cMilitaryAttackCityOrder::GetMissionKey()
{
    if (mMode == 1)
        return (mBanner_88 == 2) ? 0xfffff045u : (0xff577f34u + 0xfffff045u);
    if (mBanner_88 != 0xff576f79u && FUN_00b6e250())
        return SP::cSPIdentity::GetPackARGBFromColorID(mBanner_88);
    return 0xff576f79u;
}

// @ 0x00dd0710
void AssetDiscovery_Data::AssignFromScenario(void* pSrc, uint32_t owner)
{
    UI_ScenarioDataSrc* pScenario = (UI_ScenarioDataSrc*)pSrc;
    if (pScenario->mpPayload != 0) {
        mpPayload = pScenario->mpPayload;
        mField_78 = pScenario->mpPayload->mpInner->mField00;
        mField_08 = pScenario->mpPayload->mpInner->mField04;
        mField_04 = pScenario->mpPayload->mpInner->mField08;
        mField_0c = pScenario->mpPayload->mpInner->mField0c;
        mField_7c = pScenario->mpPayload->mpInner->mField10;
        mField_80 = pScenario->mpPayload->mpInner->mField14;
        mField_84 = pScenario->mpPayload->mpInner->mField18;
        mField_88 = pScenario->mpPayload->mpInner->mField1c;
        mpField_94 = pScenario->mpPayload->mpInner->mpField24;
        mField_90 = pScenario->mpPayload->mpInner->mField2c;
        vC4();
        vA4(owner);
        vA8();
    }
    vAC(owner);
}

// @ 0x00dd07f0
void AssetDiscovery_Data::UpdateEnumValue()
{
    UI_ScenarioPayload* pPayload = mpPayload;
    if (pPayload == 0)
        return;
    if (pPayload->mpInner->mField10 == 6) {
        mEnumValue = -2;
        return;
    }
    mEnumValue = 3;
    uint32_t state = pPayload->mpInner->mField20;
    if (state == 0xffffffffu) {
        mEnumValue = -3;
        return;
    }
    switch (mField_84) {
    case 1:
        switch (state) {
        case 1: mEnumValue = 2; break;
        case 0: case 3: mEnumValue = 3; break;
        case 2: mEnumValue = 1; break;
        case 4: mEnumValue = 4; break;
        case 5: mEnumValue = 0; break;
        case 6: case 7:
            mEnumValue = FUN_004eb930(((S_004df400*)SP::GetSpeciesManagerInstance())->f(), &mField_04) ? 0x7fffffff : 5;
            break;
        }
        break;
    case 2: case 4: case 5:
        switch (state) {
        case 0: mEnumValue = 0; break;
        case 1: mEnumValue = 1; break;
        case 2: mEnumValue = 3; break;
        case 3: mEnumValue = 4; break;
        case 4: mEnumValue = mField_88 == 0x53dbcf1 ? 0x7fffffff : 5; break;
        }
        break;
    }
}

// @ 0x00dd0940
uint32_t AssetDiscovery_Data::GetAvatarName()
{
    void* p = vB8();
    if (p != 0) {
        uint32_t* pRef = ((AvatarNameObj_s00ec_dba0*)p)->GetName();
        return *pRef;
    }
    return 0;
}

// @ 0x00dd0960
uint32_t AssetDiscovery_Data::GetCreatureName()
{
    uint32_t result = 0;
    void* p = vB8();
    if (p != 0) {
        void* q = FUN_00b8de30(p);
        if (q != 0) {
            uint32_t* pRef = (uint32_t*)((n00bb9950::cStarRecord*)q)->EnsureName();
            result = *pRef;
        }
    }
    return result;
}

// @ 0x00dd0990
void AssetDiscovery_Data::GetSceneKey(uint32_t* pOut)
{
    uint32_t mode = mField_84;
    pOut[0] = 0;
    pOut[1] = 0x2f7d0004u;
    pOut[2] = 0xca14de92u;
    switch (mode) {
    case 1: pOut[0] = 0xe04dd8b1u; return;
    case 2: pOut[0] = 0x3f185edbu; return;
    case 4: pOut[0] = 0xdc1b3879u; return;
    case 5: pOut[0] = 0x89b74761u; return;
    }
}

// @ 0x00dd0a00
uint32_t* AssetDiscovery_Data::GetSceneKeyOut(uint32_t* pOut)
{
    pOut[0] = 0;
    pOut[1] = 0;
    pOut[2] = 0;
    void* p = vB8();
    if (p != 0) {
        uint32_t* pv = (uint32_t*)FUN_00b8d8e0(p);
        SceneKey* pk = (SceneKey*)pOut;
        *(SceneKey*)pOut = *(SceneKey*)pv;
        pk->mId = 0x2f7d0004u;
        pk->mFlags = (pk->mFlags & 0xffffff01u) | 1u;
    }
    IResourceManager* pMgr = (IResourceManager*)SP::ResourceManager();
    if (!pMgr->LoadKey(pOut, 0, 0, 0, 0, 0)) {
        IPropertyHandle* prop = 0;
        IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
        if (prop != 0) {
            IPropertyHandle* pOld = prop;
            prop = 0;
            pOld->Release();
        }
        pm->GetProperty(0x120b89ceu, (void**)&prop);
        GetPropertyAsKey_006a1250(prop, 0x287652bu, pOut);
        if (prop != 0)
            prop->Release();
    }
    return pOut;
}

// @ 0x00dd0ac0
uint32_t* AssetDiscovery_Data::GetStatKeyOut(uint32_t* pOut)
{
    IPropertyHandle* prop = 0;
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    if (prop != 0) {
        IPropertyHandle* pOld = prop;
        prop = 0;
        pOld->Release();
    }
    pm->GetProperty(0x120b89ceu, (void**)&prop);
    pOut[0] = 0;
    pOut[1] = 0;
    pOut[2] = 0;
    GetPropertyAsKey_006a1250(prop, 0x1a0553ceu, pOut);
    if (prop != 0)
        prop->Release();
    return pOut;
}

// @ 0x00dd0b30
uint64_t AssetDiscovery_Data::GetField78()
{
    return mField_78;
}

// @ 0x00dd0b50
void* AssetDiscovery_Data::ConstructBase()
{
    ((cTimelineSporepediaCardData*)this)->cTimelineSporepediaCardData::cTimelineSporepediaCardData();
    float fMinusOne = gMinusOneFloat;
    mField_78 = 0;
    mField_7c = 0;
    mField_84 = 0;
    mField_88 = 0;
    mpPayload = 0;
    ((void**)this)[0] = (void*)g_147c9f8;
    ((void**)this)[4] = (void*)g_147c9e8;
    ((void**)this)[5] = (void*)g_147cc78;
    mField_80 = 0xffffffffu;
    mEnumValue = 0x7fffffff;
    mField_90 = fMinusOne;
    return this;
}

// @ 0x00dd0c00
void AssetDiscovery_DataCStr::AssignCityName(eastl_wstring* pOut)
{
    EmpiresObj* pEmpire = ((EmpiresObj*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((uint32_t)(uintptr_t)mpField_94));
    if (pEmpire == 0)
        return;
    CivNameSource* pSrc = (CivNameSource*)pEmpire->GetCities();
    const wchar_t* first = pSrc->mpName;
    const wchar_t* pIt = first;
    while (*pIt)
        ++pIt;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)pOut)->assign(first, first + (pIt - first));
}

// @ 0x00dd0c50
void* __cdecl CreateAssetDiscoveryDataTag()
{
    AssetDiscovery_Data* p = (AssetDiscovery_Data*)operator new(0x9c, "UI", 0, 0, 0, 0);
    if (p != 0) {
        p->ConstructBase();
        ((void**)p)[0] = (void*)g_147cac0;
        ((void**)p)[4] = (void*)g_147cc88;
        ((void**)p)[5] = (void*)g_147cc78;
        return p;
    }
    return 0;
}

// @ 0x00dd0ca0
void* AssetDiscovery_DataCStr::ConstructString()
{
    ConstructBase();
    ((void**)this)[0] = (void*)g_147cbb0;
    ((void**)this)[4] = (void*)g_147cba0;
    ((void**)this)[5] = (void*)g_147cb90;
    mString.SP::cString::cString();
    return this;
}

// @ 0x00dd0cf0
void* AssetDiscovery_DataCStr::Delete(unsigned char flags)
{
    ((void**)this)[0] = (void*)g_147cbb0;
    ((void**)this)[4] = (void*)g_147cba0;
    ((void**)this)[5] = (void*)g_147cb90;
    mString.~cString();
    ((void**)this)[0] = (void*)g_147c9f8;
    ((void**)this)[4] = (void*)g_147c9e8;
    ((void**)this)[5] = (void*)g_147cc78;
    ((cTimelineSporepediaCardData*)this)->~cTimelineSporepediaCardData();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00dd0d50
void* __cdecl CreateAssetDiscoveryData()
{
    AssetDiscovery_DataCStr* p = (AssetDiscovery_DataCStr*)operator new(0xb0, "UI", 0, 0, 0, 0);
    if (p != 0) {
        p->ConstructBase();
        SP::cString* pStr = &p->mString;
        ((void**)p)[0] = (void*)g_147cbb0;
        ((void**)p)[4] = (void*)g_147cba0;
        ((void**)p)[5] = (void*)g_147cb90;
        pStr->SP::cString::cString();
        return p;
    }
    return 0;
}

// @ 0x00dd0da0
void* AssetDiscovery_Data::ConstructPlain()
{
    ConstructBase();
    ((void**)this)[0] = (void*)g_147c9f8;
    ((void**)this)[4] = (void*)g_147cc88;
    ((void**)this)[5] = (void*)g_147cc78;
    return this;
}


// @ 0x00dd0dc0
extern "C" int __cdecl FUN_00dd0dc0(void)
{
    int t1004 = (int)((int)operator new[](156, (const char*)((unsigned int)((unsigned char*)kAllocNameUI)), 0, 0, (const char*)(0), 0));
    int t1005 = t1004;
    if (t1005 != 0) {
        ((AssetDiscovery_Data*)t1005)->ConstructBase();
        *(int*)((char*)(t1005)) = (int)g_147c9f8;
        *(int*)((char*)(t1005) + 16) = (int)g_147cc88;
        *(int*)((char*)(t1005) + 20) = (int)g_147cc78;
        return t1005;
    }
    return 0;
}

struct PairUW;
void __fastcall PairDestroy(PairUW* self);                      // 0x006886e0
struct DisplayToken {                   // pair<uint, wstring>: a token's id and its text
    uint32_t      mID;
    eastl_wstring mText;
    int           mAllocator;
    __forceinline DisplayToken(uint32_t id)
    {
        mText.mpBegin = gEmptyString16;
        mText.mpEnd = gEmptyString16;
        mText.mpCapacity = gEmptyString16 + 1;
        mID = id;
    }
    __forceinline ~DisplayToken() { PairDestroy((PairUW*)this); }
};
struct TokenManager { PV8 virtual struct TokenFormatter* GetFormatter(); };   // +0x20
struct TokenFormatter {                 // the localised text formatter
    PV8 PV2 PV PV
    virtual void Format(SP::cString* text, const DisplayToken* tokens, int count);   // +0x30
};
typedef void (__thiscall* PlanetCall)(void*);
typedef int (__thiscall* PlanetKind)(void*);
typedef const wchar_t** (__thiscall* CivText)(void*);
struct NameAllocator { NameAllocator() {} };
struct ShownName : WStr {               // the card's text as a wstring
    __forceinline ShownName(AssetDiscovery_DataCStr* data, const NameAllocator& allocator) : WStr(data->GetTextString(), (int)&allocator) {}
};
// @ 0x00dd0e10
const wchar_t* AssetDiscovery_DataCStr::GetDisplayText()
{
    const wchar_t* text = GetTextString();
    NameAllocator allocator;                         // an empty object
    if (text) {
        switch (mField_84) {
        case 1: {
            DisplayToken token(0xcaa303ac);
            switch (mField_88) {
            case 2:
                token.mText.Append(text);
                mString.Load(0xad56080c, 0x595b72b, L"~Epic");
                break;
            case 3:
                token.mText.Append(text);
                mString.Load(0xad56080c, 0x94acb6f7, L"~MiniBoss");
                break;
            default:
                return text;
            }
            ((TokenManager*)StatusDisplay())->GetFormatter()->Format(&mString, &token, 1);
            text = mString.c_str();
            break;
        }
        case 2:
            if (mField_88 != 0x53dbcf1 && mField_88 != 0x53dbcf3)
                LoadColorNames(&ShownName(this, allocator), mField_88, 0, &mString);
            else
                LoadColorNames(&ShownName(this, allocator), mField_88, 0xe, &mString);
            text = mString.c_str();
            break;
        case 4:
            if (mField_88 != 0x53dbcf1 && mField_88 != 0x53dbcf3)
                LoadColorNames(&ShownName(this, allocator), mField_88, 1, &mString);
            else
                LoadColorNames(&ShownName(this, allocator), mField_88, 0xd, &mString);
            text = mString.c_str();
            break;
        case 5:
            if (void* const planet = vB8()) {
                ((PlanetCall)&FUN_00b8d8f0)(planet);
                if (void* const record = FUN_00b8de30(planet)) {
                    if (((PlanetKind)&FUN_00bb9ae0)(record) == 5) {
                        const unsigned int empire = (unsigned int)((SP::cGameNounManager*)record)->GetAvatar();
                        if (void* const civ = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empire))
                            text = *((CivText)&CivData_GetCities)(civ);
                    }
                }
            }
            break;
        }
    }
    return text;
}

// @ 0x00dd1070
bool AssetDiscovery_Data::CollectTerrainKeys(eastl_u32vec* pOut)
{
    if (mEnumValue == 0x7fffffff) {
        if (mField_08 == 0x2b978c46u) {
            void* pSphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
            uint32_t v;
            if ((int)mField_84 >= 1)
                v = ((::cPlayer*)(uint32_t)(uintptr_t)((TerrainSphereObj*)pSphere))->GetConsequenceTrait(0xa426730bu);
            else
                v = 0;
            pOut->push_back(v);
            if ((int)mField_84 >= 2)
                v = ((::cPlayer*)(uint32_t)(uintptr_t)((TerrainSphereObj*)pSphere))->GetConsequenceTrait(0xad56080cu);
            else
                v = 0;
            pOut->push_back(v);
            if ((int)mField_84 >= 4)
                v = ((::cPlayer*)(uint32_t)(uintptr_t)((TerrainSphereObj*)pSphere))->GetConsequenceTrait(0xf71fa311u);
            else
                v = 0;
            pOut->push_back(v);
            if ((int)mField_84 >= 5)
                v = ((::cPlayer*)(uint32_t)(uintptr_t)((TerrainSphereObj*)pSphere))->GetConsequenceTrait(0xbeb528cbu);
            else
                v = 0;
            pOut->push_back(v);
            if ((int)mField_84 >= 5)
                v = ((::cPlayer*)(uint32_t)(uintptr_t)((TerrainSphereObj*)pSphere))->GetConsequenceTrait(0x2db6dad3u);
            else
                v = 0;
            pOut->push_back(v);
            return true;
        }
    } else if (mEnumValue != -3) {
        return false;
    }
    return CollectTerrainKeysBase(pOut);
}

// @ 0x00dd1240
void SomeObj::SetKeyAgain(uint32_t)
{
    mKey_28 = 0x1510d07u;
    mFlag_2c = 1;
}

struct IAudioSystemVtbl {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34();
    virtual void SetFloatProperty(uint32_t id);        // +0x38
    virtual void a3c();
    virtual void SetProperty(uint32_t id, uint32_t v); // +0x40
    virtual void a44(); virtual void a48(); virtual void a4c(); virtual void a50(); virtual void a54();
    virtual void StartStream();                        // +0x58
};
namespace SP {
// @ 0x00dd1c50
void __cdecl FUN_00dd1c50(uint32_t a, uint32_t b)
{
    IAudioSystemVtbl* pAudio = (IAudioSystemVtbl*)::GetSystemAT();
    if (!pAudio)
        return;
    pAudio->SetFloatProperty(0x673a543);
    pAudio->SetProperty(0x4362049, a);
    pAudio->SetProperty(0x3475385, b);
    pAudio->StartStream();
}
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// the throbber of SPGonzago/_at_00dd85c0.cpp (only the members used here)
struct cSPUIThrobber {
    uint32_t pad00[3];                  // +0x00
    Vector3 mPosition;                  // +0x0c  design position
    uint32_t pad18[9];                  // +0x18
    Vector3 mSoundPosition;             // +0x3c  position the 3d sound is started at
    uint32_t pad48[0x22];               // +0x48
    uint32_t mSoundId;                  // +0xd0
};
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t soundId, uint32_t objectId,
                                                    float x, float y, float z) throw(...);   // 0x00571f80

// @ 0x00dd8ff0
void __stdcall FUN_00dd8ff0(cSPUIThrobber* pTarget)
{
    // Copy the position bitwise, loading the sound ID before the final store.
    memcpy(&pTarget->mSoundPosition, &pTarget->mPosition, 2 * sizeof(float));
    float z;
    memcpy(&z, &pTarget->mPosition.z, sizeof(z));
    uint32_t soundId = pTarget->mSoundId;
    memcpy(&pTarget->mSoundPosition.z, &z, sizeof(z));
    _ReadWriteBarrier();
    Start3dSoundByName_00571f80(0x44f21a5d, soundId, pTarget->mPosition.x, pTarget->mPosition.y,
                                pTarget->mPosition.z);
}

// @ 0x00dd9510
// Element constructor: clears the leading pointers and the fifteen-float block,
// stamps five copies of the four tuning globals over +0x48, starts the stopwatch
// and finishes with the trailing scalars.  Returns `this`.
Boid::Boid() {
    int zero = 0;
    mResA = (void*)zero;
    mResB = (void*)zero;
    mEffect = (void*)zero;
    mPos.x = 0.0f; mPos.y = 0.0f; mPos.z = 0.0f;
    mV18.x = 0.0f; mV18.y = 0.0f; mV18.z = 0.0f;
    mV24.x = 0.0f; mV24.y = 0.0f; mV24.z = 0.0f;
    mV30.x = 0.0f; mV30.y = 0.0f; mV30.z = 0.0f;
    mV3C.x = 0.0f; mV3C.y = 0.0f; mV3C.z = 0.0f;
    mM48[0].x = gf_15a2d2c;
    mM48[0].y = gf_15a2d30;
    mM48[0].z = gf_15a2d34;
    mM48[0].w = gf_15a2d38;
    mM48[1].x = gf_15a2d2c;
    mM48[1].y = gf_15a2d30;
    mM48[1].z = gf_15a2d34;
    mM48[1].w = gf_15a2d38;
    mM48[2].x = gf_15a2d2c;
    mM48[2].y = gf_15a2d30;
    mM48[2].z = gf_15a2d34;
    mM48[2].w = gf_15a2d38;
    mM48[3].x = gf_15a2d2c;
    mM48[3].y = gf_15a2d30;
    mM48[3].z = gf_15a2d34;
    mM48[3].w = gf_15a2d38;
    mM48[4].x = gf_15a2d2c;
    mM48[4].y = gf_15a2d30;
    mM48[4].z = gf_15a2d34;
    mM48[4].w = gf_15a2d38;
    float one = 1.0f;
    _ReadWriteBarrier();
    m98 = one;
    m9C = 0.0f;
    mA0 = 0.0f;
    mA4 = 0.0f;
    mA8 = one;
    ((EA::Stopwatch*)&mTimer)->Stopwatch::Stopwatch(zero, false);
    mC8 = zero;
    mCC = zero;
    mD0 = zero;
    mD4 = (char)zero;
    mD5 = (char)zero;
    mD6 = (char)zero;
    mD7 = (char)zero;
    mD8 = (char)zero;
    _ReadWriteBarrier();
    mDC = 0.0f;
    mE0 = 0.0f;
    mE4 = 0.0f;
    mE8 = 0.0f;
    mEC = one;
    mF0 = 0.0f;
    _ReadWriteBarrier();
    mF4 = zero;
    mF8 = zero;
    mFC = 3;
}

// @ 0x00dd9750
void Swarm::FUN_00dd9750(Boid* e)
{
    LARGE_INTEGER li;
    if (e->mTimer.mMode == 1) {
        li.QuadPart = (long long)__rdtsc();
        e->mTimer.mLo = li.u.LowPart;
    } else {
        QueryPerformanceCounter(&li);
        e->mTimer.mLo = li.u.LowPart;
    }
    e->mTimer.mZ2 = 0;
    e->mTimer.mZ1 = 0;
    e->mTimer.mHi = (unsigned int)li.u.HighPart;
}

// @ 0x00dd97a0
bool Swarm::FUN_00dd97a0(Boid* p, int unused)
{
    bool r = true;
    p->mV18 = Vec3(0.0f, 0.0f, 0.0f);
    p->mV24 = Vec3(0.0f, 0.0f, 0.0f);
    p->mM48[2] = g_m48;
    EA::Stopwatch_s00dd_9510* w = (EA::Stopwatch_s00dd_9510*)&p->mTimer;
    if ((double)((EA::Stopwatch*)w)->GetElapsedTimeCycles() * w->mfCoefficient > 1.0) {
        gbTimerElapsed = r;
    }
    return r;
}

static inline float DistanceBetween_00dd9860(const Vec3& a, const Vec3& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return sqrtf(z * z + y * y + x * x);
}
static inline Vec3 Sum_00dd9860(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vec3 Difference_00dd9860(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vec3 Scaled_00dd9860(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }

static inline void SetVec_00dd9860(Vec3& to, const Vec3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
// Flies a boid from one point of its path to the next: aims it at the middle of the leg, and scales it up as it leaves
// and down as it arrives.
// @ 0x00dd9860
bool Swarm::FUN_00dd9860(Boid* b, int unused)
{
    bool bFlying = true;
    const float left = DistanceBetween_00dd9860(b->mV30, b->mPos);
    if (10.0f > left) {
        bFlying = false;
        b->mC8 = 3;
        ((EA::Stopwatch*)&b->mTimer)->Restart();
    }
    const Vec3 middle = Scaled_00dd9860(Sum_00dd9860(b->mV3C, b->mV30), 0.5f);
    float scale = 0.5f;
    if (b->mFC == 0)
        scale = 0.2f;
    SetVec_00dd9860(b->mV24, Scaled_00dd9860(Difference_00dd9860(middle, b->mPos), scale));

    float part = 1.0f - left / DistanceBetween_00dd9860(b->mV3C, b->mV30);
    float interval = gUFOScaleInterval;
    if (b->mFC) {
        if (b->mD6 != b->mD7)
            interval = 0.05f;
        b->m98 = 1.0f;
        if (interval > part) {
            if (b->mD6)
                b->m98 = part / interval * 0.8f + 0.2f;
        } else if (part > 1.0f - interval) {
            if (b->mD7)
                b->m98 = (1.0f - (part - (1.0f - interval)) / interval) * 0.8f + 0.2f;
        }
        part = b->m98;
    }
    b->m98 = part * 5.0f;
    return bFlying;
}

// @ 0x00dd9a10
void Swarm::FUN_00dd9a10(Boid* b)
{
    b->m9C = sqrtf((b->mV3C.x * b->mV3C.x + b->mV3C.y * b->mV3C.y) + b->mV3C.z * b->mV3C.z);
    b->mA0 = sqrtf((b->mV30.x * b->mV30.x + b->mV30.y * b->mV30.y) + b->mV30.z * b->mV30.z);

    float px = b->mPos.x, py = b->mPos.y, pz = b->mPos.z;
    float ax = b->mV30.x, ay = b->mV30.y, az = b->mV30.z;
    float inv1 = 1.0f / sqrtf((px * px + py * py) + pz * pz + 1e-08f);
    float inv2 = 1.0f / sqrtf((ax * ax + ay * ay) + az * az + 1e-08f);
    float nx1 = px * inv1, ny1 = py * inv1, nz1 = pz * inv1;
    float nx2 = ax * inv2, ny2 = ay * inv2, nz2 = az * inv2;

    float cross = nx1 * ny2 - ny1 * nx2;
    float dot = (nx1 * nx2 + ny1 * ny2) + nz1 * nz2;
    if (dot > 1.0f) dot = 1.0f;
    if (dot < -1.0f) dot = -1.0f;
    float ang = (float)acos(dot);
    b->mA4 = ang;
    if (cross < 0.0f) {
        b->mA4 = -ang;
    }
    if (fabsf(b->mA4) < 0.01f) {
        b->mA4 = (b->mA4 >= 0.0f) ? 0.01f : -0.01f;
    }

    Start3dSoundByName(0x44f21a5d, (unsigned int)b->mD0, b->mPos.x, b->mPos.y, b->mPos.z);
}

// A vector whose copies cl keeps apart, as retail does for the normalised results.
struct UnitAxis : Vector3 {
    UnitAxis() {}
    UnitAxis(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    UnitAxis(const Vector3& v) { z = v.z; y = v.y; x = v.x; }
    UnitAxis operator*(float s) const { return UnitAxis(x * s, y * s, z * s); }
};
// v / |v|, the squares added in x, y, z order.
static __forceinline UnitAxis UnitVectorXYZ(const Vector3& v)
{
    const float z = v.z, y = v.y, x = v.x;
    float lengthSquared = x * x;
    lengthSquared += y * y;
    lengthSquared += z * z;
    const float inverse = 1.0f / sqrtf(lengthSquared + 1e-8f);
    return UnitAxis(v) * inverse;
}
static __forceinline float DotYXZ(const Vector3& a, const Vector3& b)
{
    float sum = a.y * b.y;
    sum += a.x * b.x;
    sum += a.z * b.z;
    return sum;
}
static __forceinline UnitAxis ScaledAxis(const Vector3& v, const float& s) { return UnitAxis(v.x * s, v.y * s, v.z * s); }
static __forceinline void Reverse(Vector3& v)
{
    v.x = -v.x; v.y = -v.y; v.z = -v.z;
}
static __forceinline Vector3 TimesVector(const Vector3& v, float s)
{
    Vector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s;
    return r;
}
static __forceinline void StoreVector(Vec3& out, const Vector3& v)
{
    out.x = v.x; out.y = v.y; out.z = v.z;
}
static __forceinline void NormalizeXZY(Vector3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    float lengthSquared = x * x;
    lengthSquared += z * z;
    lengthSquared += y * y;
    float inverse = 1.0f / sqrtf(lengthSquared + 1e-8f);
    v.x = x * inverse; v.y = y * inverse; v.z = z * inverse;
}
// @ 0x00dd9c10
bool Swarm::FUN_00dd9c10(Boid* b, int unused)
{
    (Vector3&)b->mV24 = g_v0b0c;

    UnitAxis direction, heading;
    direction = UnitVectorXYZ((const Vector3&)b->mPos);
    heading = UnitVectorXYZ((const Vector3&)b->mV30);
    Vector3 cross;
    CrossProductTo(cross, direction, heading);
    float ang = (float)acos(SseClamp(DotYXZ(heading, direction), -1.0f, 1.0f));
    if (cross.z < 0.0f) {
        ang = -ang;
    }

    const float t = 1.0f - ang / b->mA4;
    StoreVector(b->mPos, ScaledAxis(direction, (b->mA0 - b->m9C) * t + b->m9C));

    const float half = b->mA4 * 0.5f;
    float e = (ang - half) / half;
    if (e > 0.99f) {
        e = 0.99f;
    } else if (e < -1.0f) {
        (Vector3&)b->mV18 = g_v0b0c;
        return false;
    }
    float s = 1.0f - fabsf(e);
    s = (s > 0.0f) ? sqrtf(s) : -sqrtf(-s);
    if (s >= 0.0f && s < 0.1f) {
        s = 0.1f;
    } else if (s <= 0.0f && -0.1f < s) {
        s = -0.1f;
    }

    Vector3 side;
    CrossProductTo(side, g_v0ba4, direction);
    NormalizeXZY(side);
    if (cross.z < 0.0f) {
        Reverse(side);
    }
    StoreVector(b->mV18, TimesVector(TimesVector(side, g_15a2cec), s));

    // retail passes the normalised (unscaled) direction; the quaternion goes straight into the first slot
    {
        __declspec(align(16)) Quat rotation;
        b->mM48[0] = *(Vec4*)FUN_00dd91b0(&rotation, side, g_v0ba4);
    }

    const float interval = gUFOScaleInterval;
    if (interval > t) {
        b->m98 = t / interval;
    } else {
        float g = 1.0f;
        if (1.0f - interval < t) {
            g = 1.0f - (t - (1.0f - interval)) / interval;
        }
        b->m98 = g;
    }
    b->m98 = b->m98 * 5.0f;
    return true;
}

// @ 0x00dda060
int Swarm::GetLinkCount(int id)
{
    int n = 0;
    Boid** p = mpBegin;
    unsigned int c = (unsigned int)(mpEnd - mpBegin);
    if (c > 0) {
        do {
            if ((*p)->mFC == id) {
                ++n;
            }
            ++p;
            --c;
        } while (c != 0);
    }
    return n;
}

// @ 0x00dda090
void Swarm::FUN_00dda090(int id, char v)
{
    unsigned int c = (unsigned int)(mpEnd - mpBegin);
    unsigned int i = 0;
    if (c > 0) {
        do {
            Boid* e = mpBegin[i];
            if (e->mFC == id) {
                e->mD8 = v;
            }
            ++i;
        } while (i < c);
    }
}

// @ 0x00dda0d0
void Swarm::FUN_00dda0d0(int id)
{
    int zero = 0;
    unsigned int i = 0;
    unsigned int c = (unsigned int)(mpEnd - mpBegin);
    if (c > zero) {
        do {
            Boid* e = mpBegin[i];
            if (e->mFC == id) {
                e->mD5 = 1;
                Timer* w = &mpBegin[i]->mTimer;
                if (w->mMode == 1) {
                    unsigned long long t = __rdtsc();
                    w->mLo = (unsigned int)t;
                    w->mHi = (unsigned int)(t >> 32);
                } else {
                    LARGE_INTEGER li;
                    QueryPerformanceCounter(&li);
                    w->mLo = li.u.LowPart;
                    w->mHi = (unsigned int)li.u.HighPart;
                }
                w->mZ1 = zero;
                w->mZ2 = zero;
            }
            ++i;
        } while (i < c);
    }
}

// @ 0x00dda160
float Swarm::FindNearest(const Vec3* p, int group)
{
    float best = -1.0f;
    unsigned int n = (unsigned int)(mpEnd - mpBegin);
    unsigned int i = 0;
    for (; i < n; ++i) {
        Boid* e = mpBegin[i];
        if (e->mFC == group) {
            float dy = e->mPos.y - p->y;
            float dx = e->mPos.x - p->x;
            float dz = e->mPos.z - p->z;
            float d2 = (dx * dx + dy * dy) + dz * dz;
            if (d2 < best || best < 0.0f) {
                best = d2;
            }
        }
    }
    return sqrtf(best);
}

// @ 0x00dda380
int Swarm::FUN_00dda380()
{
    int n = 0;
    Boid** p = mpBegin;
    unsigned int c = (unsigned int)(mpEnd - mpBegin);
    if (c > 0) {
        do {
            if ((*p)->mC8 == 100) {
                ++n;
            }
            ++p;
            --c;
        } while (c != 0);
    }
    return n;
}

struct il2c_vc0_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77();
    virtual int s78();
};
struct il2c_vc1_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc2_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc3_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc4_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78();
    virtual int s79(int, int);
};
struct il2c_gm5_s00dda3b0 { void m(unsigned int); };
typedef void (il2c_gm5_s00dda3b0::*il2c_gp5_s00dda3b0)(unsigned int);
struct il2c_vc6_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78();
    virtual int s79(int, int);
};
struct il2c_gm7_s00dda3b0 { void m(unsigned int); };
typedef void (il2c_gm7_s00dda3b0::*il2c_gp7_s00dda3b0)(unsigned int);
struct il2c_vc8_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78();
    virtual int s79(int, int);
};
struct il2c_gm9_s00dda3b0 { int m(unsigned int); };
typedef int (il2c_gm9_s00dda3b0::*il2c_gp9_s00dda3b0)(unsigned int);
struct il2c_vc10_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77();
    virtual int s78();
};
struct il2c_vc11_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc12_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc13_s00dda3b0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc14_s00dda3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc15_s00dda3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc16_s00dda3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
// @ 0x00dda3b0
void CB::m3b0(char param_2)
{
    int t1003, t1006, t1030, t1031, t1039, t1048, t1049, t1057, t1066, t1067, t1075;
    int t1002 = (int)this;
    t1003 = *(int*)&p18;
    if (param_2 != 0) {
        t1006 = (int)((il2c_vc0_s00dda3b0*)t1003)->s78();
        if ((unsigned char)t1006 == (unsigned char)0) {
            ((il2c_vc1_s00dda3b0*)(*(int*)&p1c))->s77(1);
            ((il2c_vc2_s00dda3b0*)(*(int*)&p18))->s77(1);
            ((il2c_vc3_s00dda3b0*)(*(int*)&p14))->s77(1);
            t1030 = *(int*)&p18;
            t1031 = (int)Renderer_0067dd50();
            t1039 = *(int*)t1031 + 76;
            (((il2c_gm5_s00dda3b0*)t1031)->*(*(il2c_gp5_s00dda3b0*)&(*(int*)t1039)))((unsigned int)(((int)((il2c_vc4_s00dda3b0*)t1030)->s79(20, 0))));
            t1048 = *(int*)&p14;
            t1049 = (int)Renderer_0067dd50();
            t1057 = *(int*)t1049 + 76;
            (((il2c_gm7_s00dda3b0*)t1049)->*(*(il2c_gp7_s00dda3b0*)&(*(int*)t1057)))((unsigned int)(((int)((il2c_vc6_s00dda3b0*)t1048)->s79(13, 0))));
            t1066 = *(int*)&p1c;
            t1067 = (int)Renderer_0067dd50();
            t1075 = *(int*)t1067 + 76;
            t1006 = (int)(((il2c_gm9_s00dda3b0*)t1067)->*(*(il2c_gp9_s00dda3b0*)&(*(int*)t1075)))((unsigned int)(((int)((il2c_vc8_s00dda3b0*)t1066)->s79(26, 0))));
        }
        return;
    }
    t1006 = (int)((il2c_vc10_s00dda3b0*)t1003)->s78();
    if ((unsigned char)t1006 == (unsigned char)0) {
        return;
    }
    ((il2c_vc11_s00dda3b0*)(*(int*)&p1c))->s77(0);
    ((il2c_vc12_s00dda3b0*)(*(int*)&p14))->s77(0);
    ((il2c_vc13_s00dda3b0*)(*(int*)&p18))->s77(0);
    ((il2c_vc14_s00dda3b0*)(int)Renderer_0067dd50())->s20(20);
    ((il2c_vc15_s00dda3b0*)(int)Renderer_0067dd50())->s20(13);
    *(int*)&(param_2) = 26;
    ((il2c_vc16_s00dda3b0*)(int)Renderer_0067dd50())->s20((int)param_2);
}

// @ 0x00dda500
static __declspec(noinline) void FUN_00dda500(Boid_s00dd_be40* boid)
{
    void* cameras = vc0_ret(vc0_ret(SP::App(), 0x50), 0x38);
    IvObj* camera;
    if (cameras != 0) {
        vc1_ret(cameras, 0x0c, 0x7ba6612);
        camera = (IvObj*)vc1_ret(cameras, 0x0c, 0x7ba65f3);
    } else {
        camera = 0;
    }

    ModelTransform transform;
    if (camera != 0) {
        camera->FUN_00dde590(&transform);
        Vector3 direction = UnitVector(transform.mTranslation);
        Vector3 side = CrossProduct(direction, g_v0ba4);
        if (0.01 < sqrtf(side.x * side.x + side.y * side.y + side.z * side.z)) {
            Vector3 facing;
            facing.x = -direction.x;
            facing.y = -direction.y;
            facing.z = -direction.z;
            Quat rotation;
            boid->mRot = *FUN_00dd91b0(&rotation, facing, g_v0ba4);
        }
    }
}

// @ 0x00dda6d0
void __stdcall FUN_00dda6d0(Boid_s00dd_be40* boid)
{
    int attempts = 0;
    Vector3 position;
    float length;
    do {
        Vector3 offset;
        position = *RandomOffset(&offset);
        length = sqrtf(position.z * position.z + (position.x * position.x + position.y * position.y));
        position.z = -600.0f;
    } while ((35.0f > length || 30.0f > ((Swarm*)gpGalaxyStarLinks)->FindNearest((const Vec3*)&position, 0)) && ++attempts < 1000);
    if (attempts < 1000) {
        boid->mE0 = RandInline(0.0f, 20.0f);
        boid->mD5 = 0;
        boid->mPos = position;
        float scale = RandomRange(gMinPlanetScaleInScenarioNebula, gMaxPlanetScaleInScenarioNebula);
        boid->mA8 = scale;
        boid->m98 = scale;
        boid->mDC = RandomRange(gNebulaPlanetMinAngularSpeed, gNebulaPlanetMaxAngularSpeed);
    }
}

static __forceinline void RestartWatch(EA::Stopwatch& watch)
{
    if (watch.mnUnits == 1) {
        watch.mnStartTime = __rdtsc();
    } else {
        LARGE_INTEGER count;
        QueryPerformanceCounter(&count);
        watch.mnStartTime = count.QuadPart;
    }
    watch.mnTotalElapsedTime = 0;
}
static __forceinline unsigned int RandomBelow(unsigned int limit) { return ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(limit); }
// @ 0x00dda810
bool __stdcall FUN_00dda810(Boid_s00dd_be40* boid, float seconds)
{
    if (boid->mD8)
        FUN_00dda500(boid);

    EA::Stopwatch& watch = (EA::Stopwatch&)boid->mWatch;
    if (watch.mnStartTime == 0 || boid->mE4 < (float)watch.GetElapsedTimeCycles() * watch.mfStopwatchCyclesToUnitsCoefficient) {
        boid->mE4 = RandInline(5.0, 10.0);
        RestartWatch(watch);
        unsigned int index = RandomBelow((unsigned)(gValues0b90.mpEnd - gValues0b90.mpBegin));
        vc2_ret(boid->mpCreature, 4, gValues0b90.mpBegin[index], 0);
    }
    return boid->mD5 == 0;
}

// @ 0x00dda920
ObjA* ObjA::FUN_00dda920()
{
    p00 = 0;
    f04 = 0;
    f08 = 0;
    p14 = 0;
    p18 = 0;
    p1c = 0;
    p20 = 0;
    p24 = 0;
    f28 = 0;
    f2c = 0;
    _ReadWriteBarrier();
    w38 = 0;
    w3a = 0;
    f3c = DAT_016a0b0c;
    f40 = DAT_016a0b10;
    f44 = DAT_016a0b14;
    f48 = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&m4c)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(DAT_016a0b28)));
    p70 = 0;
    return this;
}

// @ 0x00dda9a0
void ObjA::FUN_00dda9a0()
{
    Rel* r70 = p70;
    if (r70 != 0)
        r70->vf1();
    if (p24 != 0 && *(int*)((char*)p24 - 4) != 0)
        operator delete[](p24);
    Rel* r20 = p20;
    if (r20 != 0)
        r20->vf1();
    Rel* r1c = p1c;
    if (r1c != 0)
        r1c->vf1();
    Rel* r18 = p18;
    if (r18 != 0)
        r18->vf1();
    Rel* r14 = p14;
    if (r14 != 0)
        r14->vf1();
    if (p00 != 0 && *(int*)((char*)p00 - 4) != 0)
        operator delete[](p00);
}

// @ 0x00ddaa20
// Puts the model's first node back to the swarm's rest pose, x axis turned onto z.
static __declspec(noinline) void ResetModelNode(MapMgr* models, Resource* model)
{
    if (model == 0)
        return;
    ModelInstance* instance = models->FindInstance(model, -1);
    if (instance == 0)
        return;

    float* matrix = instance->mpNodes->mpFirst->mpMatrix;
    const cSPVector3 from(1.0f, 0.0f, 0.0f);
    ModelTransform transform;
    transform.FUN_006bac90(from, cSPVector3(0.0f, 0.0f, 1.0f));
    ((BasisM*)&transform)->Build(matrix);
}

// @ 0x00ddab10
char __stdcall FUN_00ddab10(CObj* p, float dt)
{
    float f7 = p->f4c;
    float f1 = p->f48;
    float ang = p->dc * DAT_016a0b58 * dt * 0.5f;
    float s = sin(ang);
    float c = cos(ang);
    float a = p->ec * s;
    float b = p->e8 * s;
    float d = p->f0 * s;
    float f2 = p->f50;
    float f3 = p->f54;
    p->f48 = f3 * b + c * f1 + (f7 * d - f2 * a);
    p->f4c = f3 * a + f7 * c + (f2 * b - d * f1);
    p->f50 = f3 * d + f2 * c + (a * f1 - f7 * b);
    p->f54 = p->f54 * c - (f2 * d + f7 * a + f1 * b);

    float len = p->f0c * p->f0c + p->f10 * p->f10 + p->f14 * p->f14;
    if (1.0f < len) {
        float inv = gNebulaPlanetGravity / len;
        float x = p->f0c;
        float n = 1.0f / sqrt(x * x + p->f10 * p->f10 + p->f14 * p->f14 + 1e-8f);
        p->f24 = -(x * n) * inv;
        p->f28 = -(p->f10 * n) * inv;
        p->f2c = -(p->f14 * n) * inv;
    }
    FUN_00dd9080();
    return 1;
}

// ---- quaternion product: (a.w * bv + b.w * av + av x bv, a.w * b.w - av . bv), av / bv the vector parts
typedef rw::math::fpu::Vector3Template<float, 0> SwarmVector3;
struct CopiedVector3 : public SwarmVector3 {
    CopiedVector3(const SwarmVector3& v) { x = v.x; (*this)[1] = v.y; z = v.z; }
};
struct SwarmQuaternion : public rw::math::fpu::QuaternionTemplate<float, 0> {
    SwarmQuaternion() {}
    SwarmQuaternion(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    SwarmQuaternion& operator=(const SwarmQuaternion& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
static __forceinline cSPVector3 ScaleVector(const SwarmVector3& v, const float& s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static __forceinline cSPVector3 AddVectors(const SwarmVector3& a, const SwarmVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 CrossVectors(CopiedVector3 a, CopiedVector3 b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline float DotVectors(SwarmVector3 a, SwarmVector3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline void MultiplyQuaternions(SwarmQuaternion& result, const SwarmQuaternion& a, const SwarmQuaternion& b)
{
    const cSPVector3 bv(b.x, b.y, b.z);
    const cSPVector3 av(a.x, a.y, a.z);
    const cSPVector3 v = AddVectors(AddVectors(ScaleVector(bv, a.w), ScaleVector(av, b.w)), CrossVectors(av, bv));
    const float w = a.w * b.w - DotVectors(av, bv);
    result.x = v.x;
    result.y = v.y;
    result.z = v.z;
    result.w = w;
}
static __forceinline SwarmQuaternion QuaternionProduct(const SwarmQuaternion& a, const SwarmQuaternion& b)
{
    SwarmQuaternion result;
    MultiplyQuaternions(result, a, b);
    return result;
}
static __forceinline SwarmQuaternion QuaternionFromAxis(const cSPVector3& axis, float halfAngle)
{
    const float s = sinf(halfAngle);
    return SwarmQuaternion(axis.x * s, axis.y * s, axis.z * s, cosf(halfAngle));
}

// Turns the object about its spin axis for one step; it is hit when it is past its limit.
// @ 0x00ddada0
bool __stdcall FUN_00ddada0(CObj* p, float dt)
{
    const float angle = p->dc * DAT_016a0b58 * dt;
    const float halfAngle = angle * 0.5f;
    const SwarmQuaternion rotation = QuaternionFromAxis((const cSPVector3&)p->e8, halfAngle);
    const SwarmQuaternion turned = QuaternionProduct((SwarmQuaternion&)p->f48, rotation);
    (SwarmQuaternion&)p->f48 = turned;

    if (p->f14 > p->e0)
        FUN_00dda6d0((Boid_s00dd_be40*)p);
    return true;
}

// @ 0x00ddaf70
// a random asset whose constraint 0x2dc9d1e equals nValue; the null key when there is none
static ResourceKey FUN_00ddaf70(int nValue)
{
    using namespace SP::FunctionalMatch;
    KeyVec_s00dd_cdc0 results;
    cISPObjectTemplateDB_s00dd_cdc0* pDatabase = (cISPObjectTemplateDB_s00dd_cdc0*)ObjectTemplateDB_0067cb40();
    pDatabase->FindMatching(results, Constraint_s00dd_cdc0(0x2dc9d1e, kEquals_s00dd_cdc0, nValue),
                            Constraint_s00dd_cdc0(kEndConstraint));
    if (results.mpBegin != results.mpEnd) {
        uint32_t nRandom = SP::sMathRandom.RandomUint32Uniform(0x7fffffff);
        return results.mpBegin[nRandom % (uint32_t)(results.mpEnd - results.mpBegin)];
    }
    return ResourceKey();
}

// @ 0x00ddb0d0
bool Swarm_s00dd_be40::FUN_00ddb0d0(Boid_s00dd_be40* b, uint32_t ticks)
{
    const float seconds = ticks * 0.001f;
    bool alive = true;
    if (b->mFC == 0)
    {
        ResetModelNode(mpMgr, b->mResA);
        ResetModelNode(mpMgr, b->mResB);
    }

    BehaviorList* behaviors = (BehaviorList*)b->mpF8;
    if (behaviors == 0)
    {
        alive = false;
    }
    else if (!behaviors->at(b->mCC)->Update(b, seconds))
    {
        ++b->mCC;
        if ((uint32_t)b->mCC >= behaviors->size())
            alive = false;
        else
            (*behaviors)[b->mCC]->Start(b);
    }

    AddTo(b->mV18, Scaled(b->mV24, seconds));
    AddTo(b->mPos, Scaled(b->mV18, seconds));

    if (b->mResA != 0)
    {
        b->mResA->mTransform.MakeIdentity();
        b->mResA->mTransform.SetTranslation(b->mPos);
        if (b->m98 < 0.001f)
            b->m98 = 0.001f;
        b->mResA->mTransform.SetScale(b->m98);
        rw::math::fpu::Matrix33Template<float, 0> rotation;
        b->mResA->mTransform.SetRotation(SP::QuaternionToMatrix(rotation, (const rw::math::fpu::QuaternionTemplate<float, 0>&)b->mRot));
    }

    if (b->mD4)
    {
        void* cameras = vc0_ret(vc0_ret(SP::App(), 0x50), 0x38);
        SwarmView* view;
        IvObj* camera;
        if (cameras != 0)
        {
            view = (SwarmView*)vc1_ret(cameras, 0x0c, 0x7ba6612);
            camera = (IvObj*)vc1_ret(cameras, 0x0c, 0x7ba65f3);
        }
        else
        {
            view = 0;
            camera = 0;
        }

        ModelTransform transform;
        if (camera != 0)
        {
            camera->FUN_00dde590(&transform);
            b->mResA->mTransform.FUN_0040cd80(transform);
        }
        else if (view != 0)
        {
            view->FUN_00eb4420(&transform);
            b->mResA->mTransform.FUN_0040cd80(transform);
        }
    }

    if (b->mResA != 0)
        b->mResA->mTransform.FUN_0040cd80(mTransform);
    if (b->mResB != 0)
        (cSPTransform&)b->mResB->mTransform = (const cSPTransform&)b->mResA->mTransform;
    if (b->mEffect != 0)
        b->mEffect->SetTransform(b->mResA->mTransform);
    if (b->mD0 != 0)
        AudioSetListener3(b->mD0, b->mPos.x, b->mPos.y, b->mPos.z);
    if (b->mFC == 2)
    {
        b->mpCreature->mPosition = b->mPos;
        b->mpCreature->mRotation = b->mRot;
        b->mpCreature->mScale = b->m98;
    }
    return alive;
}

// the objects the swarm manager holds and releases (slot 1)
struct SwarmRef_s00ddb790 { virtual void v0(); virtual void Release(); };
struct SwarmTimer_s00ddb790 {
    virtual void v0(); virtual void Release();                    // +0x04
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Clear();                                         // +0x20
};
struct SwarmRenderer_s00ddb790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void RemoveLayer(int layer);                          // +0x50
};
struct SwarmModelManager_s00ddb790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void RemoveModels(int id);                            // +0x18
};
struct SwarmLightingManager_s00ddb790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void RemoveLighting(int id);                          // +0x20
};

void PostSoundMessage(unsigned int objectId, unsigned int value);   // 0x00572020
#define STANDIN_SWARM
#include "SPGonzago/StandInCallees.h"
// @ 0x00ddb600
struct il2c_vc0_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int);
};
struct il2c_vc1_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc2_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc3_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc4_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc5_s00ddb600 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc6_s00ddb600 {
    virtual void s0();
    virtual void s1();
};

void Swarm_s00dd_be40::FUN_00ddb600(Boid_s00dd_be40* boid)
{
    char* self = (char*)this;
    int a4 = (int)boid;

    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    unsigned char t1038;
    int t1044;
    int t1045;
    int t1046;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1059;
    unsigned char t1060;
    int t1066;
    int t1068;
    int t1074;
    int t1075;
    int t1081;
    int t1082;
    int t1086;
    int t1090;
    int t1091;
    int t1092;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    t1005 = (int)(*(int*)((char*)(t1003)));
    for (; t1005 != t1004; t1005 = (int)(t1005 + (int)4)) {
        if ((int)*(int*)((char*)(t1005)) == (int)(a4)) {
            break;
        }
    }
    if (t1005 != (int)*(int*)((char*)(t1003) + 4)) {
        t1007 = (int)(*(int*)((char*)(t1005)));
        if ((int)*(int*)((char*)(t1007) + 244) != (int)0) {
            *(int*)((char*)(t1007)) = (int)((int)0);
            t1009 = (int)(*(int*)((char*)(t1003) + 112));
            t1010 = (int)(*(int*)((char*)(t1005)));
            t1012 = (int)(*(int*)((char*)(t1010) + 244));
            ((il2c_vc0_s00ddb600*)(t1009))->s15((int)(t1012));
            t1017 = (int)(*(int*)((char*)(t1005)));
            t1018 = (int)(*(int*)((char*)(t1017) + 244));
            ((cAnimatingCreature_s00a0_4d20*)(t1018))->Release();
            t1022 = (int)(*(int*)((char*)(t1005)));
            *(int*)((char*)(t1022) + 244) = (int)((int)0);
        } else {
            t1023 = (int)(*(int*)((char*)(t1007)));
            t1024 = (int)(*(int*)((char*)(t1023)));
            ((il2c_vc1_s00ddb600*)(t1024))->s91((int)(t1023), (int)((int)0));
            t1030 = (int)(*(int*)((char*)(t1005)));
            t1031 = (int)(*(int*)((char*)(t1030)));
            t1032 = (int)(*(int*)((char*)(t1031) + 64));
            if (t1032 > (int)1) {
                t1033 = (int)(t1032 - (int)1);
                *(int*)((char*)(t1031) + 64) = (int)(t1033);
            } else {
                t1034 = (int)(*(int*)((char*)(t1031) + 4));
                t1035 = (int)(*(int*)((char*)(t1031)));
                t1037 = (int)((unsigned int)(t1034) >> (int)31);
                t1038 = (unsigned char)((unsigned char)(t1037) & (unsigned char)1);
                ((il2c_vc2_s00ddb600*)(t1035))->s92((int)(t1031), (unsigned char)(t1038));
            }
        }
        t1044 = (int)(*(int*)((char*)(t1005)));
        t1045 = (int)(*(int*)((char*)(t1044) + 4));
        if (t1045 != (int)0) {
            t1046 = (int)(*(int*)((char*)(t1045)));
            ((il2c_vc3_s00ddb600*)(t1046))->s91((int)(t1045), (int)((int)0));
            t1052 = (int)(*(int*)((char*)(t1005)));
            t1053 = (int)(*(int*)((char*)(t1052) + 4));
            t1054 = (int)(*(int*)((char*)(t1053) + 64));
            if (t1054 > (int)1) {
                t1055 = (int)(t1054 - (int)1);
                *(int*)((char*)(t1053) + 64) = (int)(t1055);
            } else {
                t1056 = (int)(*(int*)((char*)(t1053) + 4));
                t1057 = (int)(*(int*)((char*)(t1053)));
                t1059 = (int)((unsigned int)(t1056) >> (int)31);
                t1060 = (unsigned char)((unsigned char)(t1059) & (unsigned char)1);
                ((il2c_vc4_s00ddb600*)(t1057))->s92((int)(t1053), (unsigned char)(t1060));
            }
        }
        t1066 = (int)(*(int*)((char*)(t1005)));
        if ((int)*(int*)((char*)(t1066) + 8) != (int)0) {
            t1068 = (int)(*(volatile int*)((char*)(t1066) + 8));
            ((il2c_vc5_s00ddb600*)(t1068))->s3((int)((int)0));
            t1074 = (int)(*(int*)((char*)(t1005)));
            t1075 = (int)(*(int*)((char*)(t1074) + 8));
            ((il2c_vc6_s00ddb600*)(t1075))->s1();
        }
        t1081 = (int)(*(int*)((char*)(t1005)));
        t1082 = (int)(*(int*)((char*)(t1081) + 208));
        if (t1082 != (int)0) {
            PostSoundMessage((unsigned int)(t1082), 1);
        }
        t1086 = (int)(*(int*)((char*)(t1005)));
        if (t1086 != (int)0) {
            ::operator delete[]((void*)(t1086));
        }
        t1090 = (int)(*(int*)((char*)(t1003) + 4));
        t1091 = (int)(t1005 + (int)4);
        if ((unsigned int)(t1091) < (unsigned int)(t1090)) {
            t1092 = (int)(t1090 - t1091);
            memcpy((void*)((unsigned int)(t1005)), (const void*)((unsigned int)(t1091)), (unsigned int)((unsigned int)(t1092)));
        }
        *(int*)((char*)(t1003) + 4) += (int)(-4);
    }
    return;
}

// @ 0x00ddb760
void Swarm_s00dd_be40::FUN_00ddb760()
{
    Boid_s00dd_be40** it = mpBegin;
    while (it != mpEnd) {
        FUN_00ddb600(*it);
        it = mpBegin;
    }
}

// Destroy every element, drop the model libraries and release the subsystem
// objects the manager owns.
// @ 0x00ddb790
void Swarm_s00dd_be40::FUN_00ddb790()
{
    Boid_s00dd_be40** it = mpBegin;
    while (it != mpEnd) {
        FUN_00ddb600(*it);
        it = mpBegin;
    }
    ((SwarmRenderer_s00ddb790*)Renderer_0067dd50())->RemoveLayer(20);
    SwarmModelManager_s00ddb790* pModels = (SwarmModelManager_s00ddb790*)SP::ModelManager();
    pModels->RemoveModels(0x7b6877e);
    pModels->RemoveModels(0x7d23d13);
    pModels->RemoveModels(0x7d23d14);
    pModels->RemoveModels(0x7d23d15);
    if (mpMgr2 != 0) {
        SwarmRef_s00ddb790* p = (SwarmRef_s00ddb790*)mpMgr2;
        mpMgr2 = 0;
        p->Release();
    }
    if (mp1C != 0) {
        SwarmRef_s00ddb790* p = mp1C;
        mp1C = 0;
        p->Release();
    }
    ((SwarmLightingManager_s00ddb790*)SP::LightingManager())->RemoveLighting(0x7b6877f);
    if (mp20 != 0) {
        SwarmRef_s00ddb790* p = mp20;
        mp20 = 0;
        p->Release();
    }
    if (mpMgr != 0) {
        SwarmRef_s00ddb790* p = (SwarmRef_s00ddb790*)mpMgr;
        mpMgr = 0;
        p->Release();
    }
    ((SwarmTimer_s00ddb790*)mpTimer)->Clear();
    if (mpTimer != 0) {
        SwarmTimer_s00ddb790* p = (SwarmTimer_s00ddb790*)mpTimer;
        mpTimer = 0;
        p->Release();
    }
}

struct OutKey3 { int a, b, c; };
struct KeyNode;
struct cGalaxyGameEntryImpl { OutKey3* FUN_00de56f0(OutKey3& out, KeyNode* key); };                 // 0x00de56f0, SPGalaxyGameEntry.cpp
struct cRecordMap { void FUN_00de9dc0(const void* key); };                                  // 0x00de9dc0, SPGalaxyGameEntry.cpp
struct GalaxyKeyVector {                                                                           // eastl::vector, never empty here
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    uint mAllocator[2];
    GalaxyKeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~GalaxyKeyVector() { if (((uint*)mpBegin)[-1]) operator delete[](mpBegin); }
};
static __forceinline Vector3 MakeVector(float x, float y, float z)
{
    Vector3 v;
    v.x = x; v.y = y; v.z = z;
    return v;
}
static __forceinline Vector3 ScaledVector(const Vector3& v, float s) { return MakeVector(v.x * s, v.y * s, v.z * s); }
static __forceinline Quat AxisRotation(const Vector3& axis, float halfAngle)
{
    const Vector3 v = ScaledVector(axis, (float)sin(halfAngle));
    return MakeQuat(v.x, v.y, v.z, (float)cos(halfAngle));
}
static float g_spawnDepth = -150.0f;                                                               // 0x015a2de8
static float g_spawnScale = 7.0f;                                                                  // 0x015a2de4

// Adds the element for one planet, or for the first known planet when the key is null.
// @ 0x00ddbad0
void Swarm_s00dd_be40::SpawnPlanet(const Key& key)
{
    g_016a0b04 = false;
    Key wanted(key);
    Key planet = { 0, 0, 0 };
    if (wanted.a == 0) {
        GalaxyKeyVector keys;
        ((KeyCollector*)&g_resMgr->tree)->CollectKeys((KeyVector*)&keys);
        planet = keys.mpBegin[0];
    } else {
        ((cRecordMap*)&g_resMgr->tree)->FUN_00de9dc0(&wanted);
        OutKey3 found;
        planet = *(const Key*)((cGalaxyGameEntryImpl*)&g_resMgr->tree)->FUN_00de56f0(found, (KeyNode*)&wanted);
    }
    Key kB = { 0, 0, 0 };
    Key kA = { 0, 0, 0 };
    SplitKey(&planet, &kA, &kB);
    Resource* resA = mpMgr->Create(kA.a, kA.c, 0);
    if (resA) {
        resA->mRef++;
        Boid_s00dd_be40* boid = (Boid_s00dd_be40*)new("Simulator", 0, 0, 0, 0) Boid();
        boid->mResA = resA;
        boid->mFC = 0;
        Resource* resB = mpMgr->Create(kB.a, kB.c, 0);
        boid->mResB = resB;
        resB->mRef++;
        ((EA::Stopwatch*)&boid->mWatch)->SetUnits(5);
        const float halfAngle = g_angle * 0.5f;
        boid->mC8 = 0;
        boid->mD5 = 0;
        boid->mCC = 0;
        boid->mpF8 = &gNames0c28;
        boid->mAxis = g_v0ba4;
        boid->mD6 = 0;
        boid->mD7 = 0;
        boid->mD0 = 0;
        boid->mV18 = g_v0b0c;
        boid->mV24 = g_v0b0c;
        boid->mRot = AxisRotation(g_axis, halfAngle);
        boid->mPos = MakeVector(0.0f, 0.0f, -600.0f);
        boid->mStartPos = boid->mPos;
        boid->mV30 = MakeVector(0.0f, 0.0f, g_spawnDepth);
        boid->m98 = boid->mA8 = g_spawnScale;
        boid->mDC = RandomRange(gNebulaPlanetMinAngularSpeed, gNebulaPlanetMaxAngularSpeed);
        ((Behavior*)gNames0c28.mpBegin[0])->Start(boid);
        ((SPVec4<Boid_s00dd_be40*>*)this)->push_back(boid);
    } else {
        ((FeedbackMap*)&g_resMgr->tree)->EraseUintKey((unsigned int const*)&planet);
        g_016a0b04 = true;
    }
}

// @ 0x00ddbe40
void Swarm_s00dd_be40::SpawnOne()
{
    // The key vector CollectKeys fills: 20 bytes, its allocator the last eight.
    struct KeyList
    {
        Key* mpBegin; Key* mpEnd; Key* mpCapacity; int mAllocator[2];
        KeyList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~KeyList() { if (mpBegin && ((uint*)mpBegin)[-1]) operator delete[](mpBegin); }
    };
    struct FloatQuad { float x, y, z, w; FloatQuad(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
        __forceinline void CopyTo(FloatQuad& out, const float& from, float& to) const
        {
            struct Head { float x, y, z; };
            struct Tail { float w; };
            (Head&)out = (const Head&)*this;
            to = from;
            (Tail&)out.w = (const Tail&)w;
        } };
    KeyList keys;
    ((KeyCollector*)&g_resMgr->tree)->CollectKeys((KeyVector*)&keys);
    if (keys.mpBegin != keys.mpEnd)
    {
        uint n = (uint)(keys.mpEnd - keys.mpBegin);
        if (g_nextKey >= n)
            g_nextKey = 0;
        Key kB = { 0, 0, 0 };
        Key kA = { 0, 0, 0 };
        SplitKey(keys.mpBegin + g_nextKey, &kA, &kB);
        Resource* resA = mpMgr->Create(kA.a, kA.c, 0);
        if (resA)
        {
            resA->mRef++;
            resA->mFlags |= 0x12;

            TransformDesc* td = new("Simulator", 0, 0, 0, 0) TransformDesc();
            FloatQuad* row = (FloatQuad*)td->mRow;
            row[0] = FloatQuad(1.0f, 0.0f, 0.0f, 0.0f);
            row[1] = FloatQuad(0.0f, 1.0f, 0.0f, 0.0f);
            row[2] = FloatQuad(0.0f, 0.0f, 1.0f, 0.0f);
            row[3] = FloatQuad(0.0f, 0.0f, 0.0f, 1.0f);

            void* memH = operator new(sizeof(HolderObj), "Simulator", 0, 0, 0, 0);
            HolderObj* holder = memH ? (HolderObj*)FUN_0077d1d0(memH) : 0;
            {
                PtrVec<TransformDesc*>& v = holder->mVec;
                TransformDesc** end = v.mpEnd;
                TransformDesc* pTd = td;
                if (end < v.mpCapacity)
                {
                    v.mpEnd = end + 1;
                    if (end) *end = td;
                }
                else
                {
                    v.DoInsertValue(end, pTd);
                }
            }
            mpMgr->Attach(resA, holder, -1);

            Boid_s00dd_be40* boid = (Boid_s00dd_be40*)new("Simulator", 0, 0, 0, 0) Boid();

            boid->mResA = resA;
            boid->mFC = 0;
            boid->mResB = mpMgr->Create(kB.a, kB.c, 0);
            boid->mResB->mRef++;
            ((EA::Stopwatch*)&boid->mWatch)->SetUnits(5);
            boid->mC8 = 0;
            boid->mD5 = 0;
            boid->mCC = 0;
            boid->mpF8 = &g_boidGlobal;
            boid->mAxis = g_v0ba4;
            boid->mD0 = 0;
            boid->mV18 = g_v0b0c;
            boid->mV24 = g_v0b0c;
            boid->mV30 = g_v0b0c;

            IEff* eff = 0;
            if (g_spawnEffectName.mpBegin != g_spawnEffectName.mpEnd)
            {
                EffectsMgr* em = (EffectsMgr*)SP::EffectsManager();
                unsigned int id = EA::Hash::FNV1_String16(g_spawnEffectName.mpBegin, 0x811c9dc5, 1);
                em->Find(id, 0, &eff);
                if (eff)
                {
                    eff->Slot0();
                    eff->Slot2(0);
                }
            }
            float half = g_angle * 0.5f;
            boid->mEffect = eff;
            const float s = sinf(half);
            const Vector3 vRot = ScaledVector(g_axis, s);
            float maxAngle;
            FloatQuad(vRot.x, vRot.y, vRot.z, cosf(half)).CopyTo((FloatQuad&)boid->mRot, g_maxAngle, maxAngle);

            {
                float half2 = RandomRange(0.0f, maxAngle) * 0.5f;
                const float s2 = sinf(half2);
                const Vector3 v2 = ScaledVector(boid->mAxis, s2);
                FloatQuad q2(v2.x, v2.y, v2.z, cosf(half2));
                Quat tmp;
                boid->mRot.Assign(FUN_007dcb00(&tmp, &boid->mRot, (Quat*)&q2));
            }

            int cnt = 0;
            Vector3& pos = boid->mPos;
            float len;
            do
            {
                Vector3 off;
                pos = *RandomOffset(&off);
                len = sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z);
                float* __restrict z = &boid->mPos.z;
                *z = RandInline(-600.0f, boid->mE0);
            } while (len < 35.0f && ((Swarm*)this)->FindNearest((Vec3 const*)&pos, 0) < 30.0f && cnt++ < 1000);

            boid->mE0 = RandomRange(0.0f, g_maxE0);
            float r = RandomRange(gMinPlanetScaleInScenarioNebula, gMaxPlanetScaleInScenarioNebula);
            boid->mA8 = r;
            boid->m98 = r;
            boid->mD4 = 0;
            boid->mDC = RandomRange(gNebulaPlanetMinAngularSpeed, gNebulaPlanetMaxAngularSpeed);
            boid->mV18 = cSPVector3(0.0f, 0.0f, gNebulaPlanetVelocity);
            SPVec4<Boid_s00dd_be40*>* sv = (SPVec4<Boid_s00dd_be40*>*)this;
            if (sv->mpEnd < sv->mpCapacity)
            {
                Boid_s00dd_be40** p = sv->mpEnd++;
                if (p) *p = boid;
            }
            else
            {
                sv->DoInsertKey4(sv->mpEnd, boid);
            }
        }
        else
        {
            ((FeedbackMap*)&g_resMgr->tree)->EraseUintKey((unsigned int const*)(keys.mpBegin + g_nextKey));
        }
        g_nextKey++;
    }
}

// Starts a stopped stopwatch at the current time: EA::Stopwatch::Start, inline in retail.
static __forceinline void StartStopwatch(EA::Stopwatch& watch)
{
    if (watch.mnStartTime == 0) {
        if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
            watch.mnStartTime = __rdtsc();
        else {
            unsigned __int64 nNow;
            QueryPerformanceCounter((LARGE_INTEGER*)&nNow);
            watch.mnStartTime = nNow;
        }
    }
}

extern const float kNewElementScale;   // 0x0147d24c, 5: GlobalConstants.cpp

// Adds one element with a random model to the swarm; null when no model loads in 100 tries.
// @ 0x00ddc4a0
Boid_s00dd_be40* Swarm_s00dd_be40::FUN_00ddc4a0()
{
    Resource* pModel = 0;
    uint32_t nTry = 0;
    for (; nTry < 100; ++nTry) {
        ResourceKey key = FUN_00ddaf70(0x98e03c0d);
        pModel = mpMgr2->Create(key.mInstanceID, key.mGroupID, 0);
        if (pModel)
            break;
    }
    if (nTry >= 100)
        return 0;
    pModel->mRef++;

    IEff* pEffect = 0;
    if (g_effectName.mpBegin != g_effectName.mpEnd) {
        EffectsMgr* pEffects = (EffectsMgr*)SP::EffectsManager();
        const uint nName = EA::Hash::FNV1_String16(g_effectName.mpBegin, 0x811c9dc5, 1);
        pEffects->Find(nName, 0, &pEffect);
        if (pEffect) {
            pEffect->Slot0();
            pEffect->Slot2(0);
        }
    }

    Boid_s00dd_be40* pBoid = (Boid_s00dd_be40*)new("Simulator", 0, 0, 0, 0) Boid();
    EA::Stopwatch& watch = (EA::Stopwatch&)pBoid->mWatch;
    watch.SetUnits(EA::Stopwatch::kUnitsSeconds);
    StartStopwatch(watch);
    pBoid->mC8 = 0;
    pBoid->mD5 = 0;
    pBoid->mResB = 0;
    pBoid->mCC = 0;
    pBoid->mpF8 = 0;
    pBoid->mEffect = pEffect;
    IAudioAT_s00dd_fbe0* pAudio = GetSystemAT();
    pBoid->mD0 = pAudio ? (int)vc0_ret(pAudio, 0x20) : 0;
    pBoid->mV18 = g_v0b0c;
    pBoid->mV24 = g_v0b0c;
    pBoid->mV30 = g_v0b0c;
    pBoid->mPos = g_v0b0c;
    pBoid->m98 = kNewElementScale;
    pBoid->mD4 = 0;
    pBoid->mResA = pModel;
    ((SPVec4<Boid_s00dd_be40*>*)this)->push_back(pBoid);
    return pBoid;
}

// @ 0x00ddc6d0
void Swarm_s00dd_be40::FUN_00ddc6d0(uint32_t ticks)
{
    float maxStep = 0.2f;
    float seconds = ticks * 0.001;
    float& step = maxStep < seconds ? maxStep : seconds;
    mpTimer->SetStep(step, 0);

    if ((g_scanInit & 1) == 0)
    {
        g_scanInit |= 1;
        g_scanList.mpBegin = 0;
        g_scanList.mpEnd = 0;
        g_scanList.mpCapacity = 0;
        atexit(FUN_013c5f50);
    }

    for (unsigned i = 0, count = (unsigned)(mpEnd - mpBegin); i < count; ++i)
    {
        Boid_s00dd_be40* boid = mpBegin[i];
        if (!FUN_00ddb0d0(boid, ticks))
            g_scanList.push_back(boid);
    }

    for (unsigned i = 0, count = g_scanList.size(); i < count; ++i)
        FUN_00ddb600(g_scanList[i]);

    g_scanList.erase(g_scanList.mpBegin, g_scanList.mpEnd);
}

// @ 0x00ddc820
void Swarm_s00dd_be40::FUN_00ddc820(uint32_t key)
{
    SPVec4Local<Boid_s00dd_be40*> hits;
    unsigned count = (unsigned)(mpEnd - mpBegin);
    for (unsigned i = 0; i < count; ++i)
    {
        if (mpBegin[i]->mFC == key)
            hits.push_back(mpBegin[i]);
    }
    while (!hits.empty())
    {
        FUN_00ddb600(hits.back());
        hits.pop_back();
    }
}

// @ 0x00ddc8d0
void FUN_00ddc8d0()
{
    if (g_objA != 0)
    {
        ((Swarm_s00dd_be40*)g_objA)->FUN_00ddb790();
        delete g_objA;
        g_objA = 0;
    }
}

static __forceinline unsigned __int64 GetCpuCycle()
{
    unsigned __int64 cycle = __rdtsc();
    return cycle;
}
static __forceinline unsigned __int64 GetStopwatchCycle()
{
    LARGE_INTEGER count;
    QueryPerformanceCounter(&count);
    return count.QuadPart;
}
static __forceinline void StartWatch(EA::Stopwatch& watch)
{
    if (watch.mnStartTime == 0) {
        if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
            const unsigned __int64 cycle = GetCpuCycle();
            watch.mnStartTime = cycle;
        } else {
            const unsigned __int64 cycle = GetStopwatchCycle();
            watch.mnStartTime = cycle;
        }
    }
}
static __forceinline void ScaleBy(Vector3& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

// @ 0x00ddc910
void Swarm_s00dd_be40::FUN_00ddc910(const Vector3* pos, const Vector3* dir, unsigned char a, unsigned char b)
{
    Boid_s00dd_be40* boid = FUN_00ddc4a0();
    if (boid == 0)
        return;

    boid->mPos = *pos;
    boid->mV30 = *dir;
    boid->mStartPos = *pos;
    StartWatch((EA::Stopwatch&)boid->mWatch);

    boid->mD6 = a;
    boid->mFC = 1;
    boid->mD7 = b;

    cSPVector3 d(dir->x - pos->x, dir->y - pos->y, dir->z - pos->z);
    float lengthSquared = d.y * d.y + d.z * d.z + d.x * d.x;
    ScaleBy(d, 1.0f / sqrtf(lengthSquared + 1e-8f));

    Quat q;
    const Quat& rotation = *FUN_00dd91b0(&q, d, g_v0ba4);
    boid->mV78 = rotation;
    boid->mRot = rotation;
    boid->mV88 = rotation;

    boid->mpF8 = &gNames0bb0;
    void* obj = *gNames0bb0.mpBegin;
    ((void (__thiscall *)(void*, void*))VSLOT(obj, 0))(obj, boid);
}

static __forceinline Vector3& Assign(Vector3& to, const Vector3& from) { to = from; return to; }
static __forceinline void Negate(Vector3& v)
{
    const cSPVector3 back(-v.x, -v.y, -v.z);
    v.x = back.x;
    v.y = back.y;
    v.z = back.z;
}
static __forceinline float CrossZ(const Vector3& a, const Vector3& b) { return a.x * b.y - a.y * b.x; }
static __forceinline Quat AxisAngle(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = (float)sin(half);
    const float c = (float)cos(half);
    const cSPVector3 v(axis.x * s, axis.y * s, axis.z * s);
    Quat q;
    q.x = v.x; q.y = v.y; q.z = v.z; q.w = c;
    return q;
}
static __forceinline void Launch(Boid_s00dd_be40* boid, const Vector3& position, const Vector3& direction, int state, char d6, char d7)
{
    Assign(boid->mPos, position);
    Assign(boid->mV30, direction);
    Assign(boid->mStartPos, position);
    StartWatch((EA::Stopwatch&)boid->mWatch);
    boid->mFC = state;
    boid->mD6 = d6;
    boid->mD7 = d7;
}
// The horizontal vector at right angles to the position, on the side the direction turns to.
static __forceinline void GetSide(cSPVector3& side, const Vector3* pos, const Vector3* dir)
{
    float dirSquared = 0.0f, dirScale = 0.0f, posSquared = 0.0f, posScale = 0.0f;
    float dirZ = 0.0f, dirY = 0.0f, dirX = 0.0f, turn = 0.0f;

    const float posY = pos->y;
    const float posZ = pos->z;
    side.x = g_v0ba4.y * posZ - g_v0ba4.z * posY;
    const float posX = pos->x;
    side.y = g_v0ba4.z * posX - g_v0ba4.x * posZ;
    side.z = g_v0ba4.x * posY - g_v0ba4.y * posX;

    dirZ = dir->z;
    dirY = dir->y;
    dirX = dir->x;
    dirSquared = ((dirY * dirY + dirX * dirX) + dirZ * dirZ) + 1e-8f;
    dirScale = 1.0f / sqrtf(dirSquared);
    const cSPVector3 unitDir(dirX * dirScale, dirY * dirScale, dirZ * dirScale);
    posSquared = ((posX * posX + posY * posY) + posZ * posZ) + 1e-8f;
    posScale = 1.0f / sqrtf(posSquared);
    const cSPVector3 unitPos(posX * posScale, posY * posScale, posZ * posScale);
    turn = CrossZ(unitPos, unitDir);
    if (turn < 0.0f)
        Negate(side);
}

// @ 0x00ddcad0
// Sends out an element that starts at pos, heads along dir and gets a random spin about the up axis.
void Swarm_s00dd_be40::FUN_00ddcad0(const Vector3* pos, const Vector3* dir)
{
    Boid_s00dd_be40* boid = FUN_00ddc4a0();
    if (boid == 0)
        return;

    Launch(boid, *pos, *dir, 1, 1, 1);

    cSPVector3 side;
    GetSide(side, pos, dir);
    float maxAngle;
    {
        Quat q;
        const Quat& rotation = *FUN_00dd91b0(&q, side, g_v0ba4);
        maxAngle = g_maxAngle;
        boid->mV78 = rotation;
    }

    const float angle = RandInline(0.0, maxAngle);
    const Quat spin = AxisAngle(g_v0ba4, angle);
    boid->mV88 = boid->mRot = spin;

    boid->mpF8 = &gNames0bd8;
    (*(Behavior**)gNames0bd8.mpBegin)->Start(boid);
}

extern float gPropDefault;              // 0x013ec5b4 = 1000.0f, SPGonzago/SPBuildings.cpp
extern Vector3 g_16a0c48;               // 0x016a0c48 camera position
static float g_15a2cf4 = 50.0f;         // 0x015a2cf4 radius of the disc; only this file reads it
extern "C" const float g_1485544;       // 0x01485544 = 0.75f
extern float g_15a2cf0;                 // 0x015a2cf0
extern const double g_147d2d0;          // 0x0147d2d0 = 0.2
extern const double g_147d2c8;          // 0x0147d2c8 = 0.9
extern const double g_147d2c0;          // 0x0147d2c0 = 1.1
extern const double g_147d2b8;          // 0x0147d2b8 = 500.0
extern int g_15a2d2c, g_15a2d30, g_15a2d34, g_15a2d38;   // 0x015a2d2c..
inline float ClampF(float x, float lo, float hi)
{
    if (x < hi) {
        if (x < lo)
            return lo;
        return x;
    }
    return hi;
}

inline double ClampD(double x, double lo, double hi)
{
    if (x < hi) {
        if (x < lo)
            return lo;
        return x;
    }
    return hi;
}

struct SwarmVector_s00ddcdc0 {
    float x, y, z;
    __forceinline SwarmVector_s00ddcdc0() {}
    __forceinline SwarmVector_s00ddcdc0(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    __forceinline SwarmVector_s00ddcdc0(const SwarmVector_s00ddcdc0& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline SwarmVector_s00ddcdc0& operator=(const SwarmVector_s00ddcdc0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline SwarmVector_s00ddcdc0 Scaled_s00ddcdc0(const SwarmVector_s00ddcdc0& v, const float& s)
{
    return SwarmVector_s00ddcdc0(v.x * s, v.y * s, v.z * s);
}
static __forceinline SwarmVector_s00ddcdc0 operator*(const SwarmVector_s00ddcdc0& v, float s)
{
    SwarmVector_s00ddcdc0 product;
    product.x = v.x * s;
    product.y = v.y * s;
    product.z = v.z * s;
    return product;
}
static __forceinline SwarmVector_s00ddcdc0 operator+(const SwarmVector_s00ddcdc0& a, const SwarmVector_s00ddcdc0& b)
{
    SwarmVector_s00ddcdc0 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static __forceinline SwarmVector_s00ddcdc0 operator-(const SwarmVector_s00ddcdc0& v) { return SwarmVector_s00ddcdc0(-v.x, -v.y, -v.z); }
static __forceinline void AddTo_s00ddcdc0(float* x, float* y, float* z, const SwarmVector_s00ddcdc0* a, SwarmVector_s00ddcdc0 b)
{
    *x = a->x + b.x;
    *y = a->y + b.y;
    *z = a->z + b.z;
}
static __forceinline float Length_s00ddcdc0(const SwarmVector_s00ddcdc0& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    const float* const squared = &sum;
    return sqrtf(*squared);
}
static __forceinline double RandomBetween_s00ddcdc0(double lo, double hi)
{
    double value = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi)
        return hi;
    if (lo > value)
        return lo;
    return value;
}
struct SwarmWatch_s00ddcdc0 {
    unsigned __int64 mnStart;                   // +0x00
    unsigned __int64 mnElapsed;                 // +0x08
    int mnUnits;                                // +0x10

    __forceinline void Start()
    {
        if (mnStart == 0) {
            if (mnUnits == 1)
                mnStart = __rdtsc();
            else {
                unsigned __int64 count;
                QueryPerformanceCounter((LARGE_INTEGER*)&count);
                mnStart = count;
            }
        }
    }
};
struct SwarmMember_s00ddcdc0 {                   // the parts of a Boid that a new member gets
    char pad000[0x0c];
    SwarmVector_s00ddcdc0 mPosition;            // +0x0c
    SwarmVector_s00ddcdc0 mVelocity;            // +0x18
    char pad024[0xb0 - 0x24];
    SwarmWatch_s00ddcdc0 mWatch;                // +0xb0
};

// Adds a member to the swarm: somewhere on the rim of a disc far ahead, flying towards the camera.
// @ 0x00ddcdc0
void __fastcall FUN_00ddcdc0(Swarm_s00dd_be40* self)   // retail receives the swarm in ecx
{
    Boid_s00dd_be40* const boid = self->FUN_00ddc4a0();
    if (!boid)
        return;
    SwarmMember_s00ddcdc0* const member = (SwarmMember_s00ddcdc0*)boid;
    member->mPosition = Scaled_s00ddcdc0((const SwarmVector_s00ddcdc0&)g_16a0c48, 1000.0f);

    // Random steps along the disc's two axes until the spot is near the rim.
    SwarmVector_s00ddcdc0 offset(0.0f, 0.0f, 0.0f);
    float x, y, z;
    float sideX, sideY, sideZ;
    do {
        AddTo_s00ddcdc0(&sideX, &sideY, &sideZ, &offset, Scaled_s00ddcdc0((const SwarmVector_s00ddcdc0&)g_v0ba4, (float)RandomBetween_s00ddcdc0(-g_15a2cf4, g_15a2cf4)));
        const SwarmVector_s00ddcdc0 step = Scaled_s00ddcdc0((const SwarmVector_s00ddcdc0&)g_axis, (float)RandomBetween_s00ddcdc0(-g_15a2cf4, g_15a2cf4));
        x = sideX + step.x;
        y = sideY + step.y;
        z = sideZ + step.z;
        offset = SwarmVector_s00ddcdc0(x, y, z);
    } while (Length_s00ddcdc0(SwarmVector_s00ddcdc0(x, y, z)) < g_15a2cf4 * 0.75f);

    member->mVelocity = -(member->mPosition * g_15a2cf0) * (float)RandomBetween_s00ddcdc0(0.9f, 1.1f);
    member->mPosition = member->mPosition + SwarmVector_s00ddcdc0(x, y, z);
    member->mPosition = member->mPosition + Scaled_s00ddcdc0((const SwarmVector_s00ddcdc0&)g_16a0c48, (float)RandomBetween_s00ddcdc0(0.0, 500.0));

    boid->mC8 = 100;
    boid->mD5 = 0;
    member->mWatch.Start();
    int* const rotation = (int*)&boid->mRot;
    rotation[0] = g_15a2d2c;
    rotation[1] = g_15a2d30;
    rotation[2] = g_15a2d34;
    rotation[3] = g_15a2d38;
    boid->mpF8 = &gNames0bc4;
    boid->mD4 = 1;

    void* const first = (void*)*gNames0bc4.mpBegin;
    ((void (__thiscall*)(void*, void*))VSLOT(first, 0))(first, boid);
}

static inline void ShowModel(IModel* model, int id)
{
    int priority = 0;
    Renderer_0067dd50()->Add(model->GetLayer(), id, priority);
}

// @ 0x00ddd1a0
void cModelSetup::Setup()
{
    IModelMgr* modelMgr = (IModelMgr*)SP::ModelManager();
    ILightMgr* lightMgr = (ILightMgr*)SP::LightingManager();
    mLight = lightMgr->GetLight(0x07b6877f, 0, 0);
    mLight->SetName(0x74d2735b);

    mModelA = modelMgr->GetModel(0x07b6877e, 0, 0);
    ShowModel(mModelA.mp, 0x14);
    mModelA->SetFlag(1);
    mModelA->Attach(mLight.mp, 0, 1);

    mModelB = modelMgr->GetModel(0x07d23d15, 0, 0);
    ShowModel(mModelB.mp, 0x1a);
    mModelB->SetFlag(1);
    mModelB->Attach(mLight.mp, 0, 1);

    mModelC = modelMgr->GetModel(0x07d23d13, 0, 0);
    ShowModel(mModelC.mp, 0xd);
    mModelC->SetFlag(1);
    mModelC->Attach(mLight.mp, 0, 1);

    mLayer = ShadowWorld()->GetLayer(kLayerName);
    mLayer->AddModel(mModelA.mp, 1, 1, 1, 0);

    gNames0bb0.clear();
    gNames0bb0.push_back(&gName15a2dc8);
    gNames0bd8.clear();
    gNames0bd8.push_back(&gName15a2dcc);
    gNames0bec.clear();
    gNames0bec.push_back(&gName15a2dd4);
    gNames0c00.clear();
    gNames0c00.push_back(&gName15a2dd8);
    gNames0c14.clear();
    gNames0c14.push_back(&gName15a2db4);
    gNames0c14.push_back(&gName15a2ddc);
    gNames0c14.push_back(&gName15a2dbc);
    gNames0c28.clear();
    gNames0c28.push_back(&gName15a2dc8);
    gNames0c28.push_back(&gName15a2db0);
    gNames0bc4.clear();
    gNames0bc4.push_back(&gName15a2dd0);

    ConstraintVec query;
    query.push_back(SP::FunctionalMatch::Constraint_s00dd_cdc0(0x02dd90af, SP::FunctionalMatch::kEquals_s00dd_cdc0, 0x2b978c46));
    query.push_back(SP::FunctionalMatch::Constraint_s00dd_cdc0(0x54a32960, SP::FunctionalMatch::kEquals_s00dd_cdc0, 1));
    KeyVec_s00dd_cdc0 results;
    ((cISPObjectTemplateDB_s00dd_cdc0*)::SP::ObjectTemplateDB())->FindAssets(results, query);

    AutoRef<IRef> propList;
    if (((IPropertyManager_s00dd_cdc0*)SP::PropertyManager())->GetPropertyList(gNewGameFlowPropListID, 0, propList.AsOutParam())) {
        int count;
        uint32_t* data;
        if (GetPropertyAsUint32Array(propList.mp, 0x7a35112f, &count, &data)) {
            gValues0b90.clear();
            for (int i = 0; i < count; ++i)
                gValues0b90.push_back(data[i]);
        }
    }
}

// ---- camera controller (slice s00dddd20) ----
struct CamCtl {
    int pad00;
    int f04, f08;
    float f0c;
    float f10, f14, f18, f1c;
    union { float f20; uint8_t mFlag20; };
    float f24, f28, f2c;
    float f30, f34, f38, f3c;
    float f40, f44, f48, f4c;
    float f50, f54, f58, f5c, f60, f64, f68;
    void Integrate(float dt);
    char Set2(int a, float v1, float v2, int unused);
    char Reset2(int a, int b, int c, int d);
    char Zoom(int n, int b, int c, int d);
    char Key(uint32_t key, int unused);
};
struct Vec3_s00dd_dd20 { float x, y, z; };
extern float g_16a10dc, g_147da80;                              // 0x016a10dc / 0x0147da80
extern float g_15a3000, g_15a3004, g_15a3008, g_15a3014, g_15a3018, g_15a301c;
extern float g_16a10d8;
extern "C" float g_neg0p1_13eb964;                              // 0x013eb964 = -0.1f
extern "C" float g_147dab8, g_13f08c0, g_13f1cac, g_14000fc;    // float constants
extern "C" const float g_13eb8a0;                               // 0x013eb8a0
extern float g_camera_roll;                                     // 0x015a30a0
extern CamCtl g_camctl;                                         // 0x015a3048

typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct Vector2_s00dd_f300 { float x, y; };
inline Vector3 MakeVector3(float x, float y, float z) { Vector3 v; v.x = x; v.y = y; v.z = z; return v; }

inline Vector3 operator*(const Matrix33& m, const Vector3& v)
{
    Vector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z;
    return r;
}

// the header's cTransform members below are dev-only (retail inlines them), so the transform helpers are spelled here
inline void XformMakeIdentity(EA::Swarm::cTransform* x)
{
    x->mRotation = *(Matrix33*)&gIdentityRotation;
    x->mScale = 1.0f;
    x->mTranslation = *(Vector3*)&gZeroTranslation;
    x->mFlags = 0;
    x->mModificationCount = 0;
}

inline void XformPreTranslateBy(EA::Swarm::cTransform* x, const Vector3& v)
{
    Vector3 t;
    t.x = v.x * x->mScale;
    t.y = v.y * x->mScale;
    t.z = v.z * x->mScale;
    Vector3 d = x->mRotation * t;
    Vector3* tr = &x->mTranslation;
    tr->x = tr->x + d.x;
    tr->y = tr->y + d.y;
    tr->z = tr->z + d.z;
    x->mFlags |= 4;
    x->mModificationCount = x->mModificationCount + 1;
}

inline void XformPostTranslateBy(EA::Swarm::cTransform* x, float vx, float vy, float vz)
{
    Vector3* tr = &x->mTranslation;
    float tx = tr->x;
    float ty = tr->y;
    float tz = tr->z;
    float rx = tx + vx;
    float ry = ty + vy;
    float rz = tz + vz;
    tr->x = rx;
    tr->y = ry;
    tr->z = rz;
    x->mFlags |= 4;
    x->mModificationCount = x->mModificationCount + 1;
}

extern float g_15a3088;
extern float g_15a3090;
extern float g_15a3094;
extern Vector2_s00dd_f300 g_15a308c;
extern Vector3 g_15a3048;

namespace EA { namespace Swarm {
struct cTransform_s005a2600 { void PreRotateX(float angle); };         // 0x005a2d90, SPGonzago/SPCinematicManager.cpp
} }
// @ 0x00ddf300
void __stdcall FUN_00ddf300(EA::Swarm::cTransform* out)
{
    XformMakeIdentity(out);
    float zoom = g_15a3088;
    if (800.0f > zoom)
        zoom = 800.0f;
    else if (zoom > 1000.0f)
        zoom = 1000.0f;
    g_15a3088 = zoom;
    float angleX = g_15a3090;
    float offsetY = g_15a3094;
    out->PreRotateY(-g_15a308c.x);
    ((EA::Swarm::cTransform_s005a2600*)out)->PreRotateX(angleX);
    XformPreTranslateBy(out, MakeVector3(0.0f, -offsetY, 0.0f));
    XformPostTranslateBy(out, g_15a3048.x, g_15a3048.y, g_15a3048.z);
}

// The product with the x and z terms of the lower two rows summed first (0x00ddf800 adds them in this order).
inline Vector3 RotateUpOffset_s00ddf800(const Matrix33& m, const Vector3& v)
{
    Vector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.yAxis.y * v.y + (m.xAxis.y * v.x + m.zAxis.y * v.z);
    r.z = m.yAxis.z * v.y + (m.xAxis.z * v.x + m.zAxis.z * v.z);
    return r;
}

// The scale is passed by reference, so it is read before the offset is negated.
inline void XformPreTranslateBy_s00ddf4d0(EA::Swarm::cTransform* x, const float& s, const Vector3& v)
{
    Vector3 t;
    t.x = s * v.x;
    t.y = s * v.y;
    t.z = s * v.z;
    Vector3 d = x->mRotation * t;
    Vector3* tr = &x->mTranslation;
    tr->x = tr->x + d.x;
    tr->y = tr->y + d.y;
    tr->z = tr->z + d.z;
    x->mFlags |= 4;
    x->mModificationCount = x->mModificationCount + 1;
}

inline void XformPreTranslateByUp_s00ddf800(EA::Swarm::cTransform* x, const float& s, const Vector3& v)
{
    Vector3 t;
    t.x = s * v.x;
    t.y = s * v.y;
    t.z = s * v.z;
    Vector3 d = RotateUpOffset_s00ddf800(x->mRotation, t);
    Vector3* tr = &x->mTranslation;
    tr->x = tr->x + d.x;
    tr->y = tr->y + d.y;
    tr->z = tr->z + d.z;
    x->mFlags |= 4;
    x->mModificationCount = x->mModificationCount + 1;
}

inline void XformPostTranslateBy_s00ddf660(EA::Swarm::cTransform* x, const Vector3& v)
{
    XformPostTranslateBy(x, v.x, v.y, v.z);
}

// The three transform sources: each rotates by its own pitch and yaw, drops a local -Y offset through the
// rotation, then adds a world translation.
struct cViewSourceA {
    uint32_t pad00[8];       // +0x00
    float    mAngleX;        // +0x20
    uint32_t pad24;          // +0x24
    float    mOffsetY;       // +0x28
    uint32_t pad2c;          // +0x2c
    float    mAngleY;        // +0x30
    Vector3  mPosition;      // +0x34
    void Build(EA::Swarm::cTransform* out) const;
};

struct cViewSourceB {
    uint32_t pad00[2];       // +0x00
    float    mAngleY;        // +0x08
    uint32_t pad0c[2];       // +0x0c
    float    mAngleX;        // +0x14
    uint32_t pad18;          // +0x18
    float    mOffsetY;       // +0x1c
    void Build(EA::Swarm::cTransform* out) const;
};

struct cViewSourceC {
    uint32_t pad00[4];       // +0x00
    float    mOffsetY;       // +0x10
    uint32_t pad14;          // +0x14
    Vector3  mPosition;      // +0x18
    void Build(EA::Swarm::cTransform* out) const;
};

// @ 0x00ddf4d0
void cViewSourceA::Build(EA::Swarm::cTransform* out) const
{
    XformMakeIdentity(out);
    out->PreRotateY(-mAngleY);
    ((EA::Swarm::cTransform_s005a2600*)out)->PreRotateX(mAngleX);
    XformPreTranslateBy_s00ddf4d0(out, out->mScale, MakeVector3(0.0f, -mOffsetY, 0.0f));
    XformPostTranslateBy(out, mPosition.x, mPosition.y, mPosition.z);
}

// @ 0x00ddf660
void cViewSourceC::Build(EA::Swarm::cTransform* out) const
{
    const float angleY = g_15a308c.x;
    const float angleX = g_15a308c.y;
    XformMakeIdentity(out);
    out->PreRotateY(-angleY);
    ((EA::Swarm::cTransform_s005a2600*)out)->PreRotateX(angleX);
    XformPreTranslateBy_s00ddf4d0(out, out->mScale, MakeVector3(0.0f, -mOffsetY, 0.0f));
    XformPostTranslateBy_s00ddf660(out, mPosition);
}

// @ 0x00ddf800
void cViewSourceB::Build(EA::Swarm::cTransform* out) const
{
    XformMakeIdentity(out);
    out->PreRotateY(-mAngleY);
    ((EA::Swarm::cTransform_s005a2600*)out)->PreRotateX(mAngleX);
    XformPreTranslateByUp_s00ddf800(out, out->mScale, MakeVector3(0.0f, -mOffsetY, 0.0f));
    XformPostTranslateBy(out, g_15a3048.x, g_15a3048.y, g_15a3048.z);
}

// The interface state as a real class: an interface, a second interface (vtable 0x013eb384), the counted base (vtable
// 0x013ef094) and a counted reference to the target.  The two defaults at 0x0147da8c and 0x0147da90 are
// file-local constants.
static const float kInterfaceDampingDefault_00ddf990 = 0.01f;   // 0x0147da8c
static const float kInterfaceTimerDefault_00ddf990 = 20.0f;     // 0x0147da90
struct StateIface_00ddf990 { virtual void a0() = 0; };
struct StateGB1_00ddf990 { virtual void b0() = 0; };
struct StateRefCount_00ddf990 {
    virtual void c0() = 0;
    int mnRefCount;   // +0x0c
    StateRefCount_00ddf990() : mnRefCount(0) {}
};
struct TargetRef_00ddf990 {
    IRef* mp;
    TargetRef_00ddf990(IRef* p) : mp(p) { if (p != 0) p->AddRef(); }
};
struct InterfaceState_00ddf990 : StateIface_00ddf990, StateGB1_00ddf990, StateRefCount_00ddf990 {
    TargetRef_00ddf990 mpTarget;   // +0x10
    float   mfValue14;        // +0x14
    uint8_t mPad18[0x08];
    float   mfValue20;        // +0x20
    float   mfValue24;        // +0x24
    float   mfValue28;        // +0x28
    float   mfValue2c;        // +0x2c
    int     mnValue30;        // +0x30
    float   mfTolerance;      // +0x34
    float   mfStart38;        // +0x38
    float   mfStart3c;        // +0x3c
    uint8_t mbFlag40;         // +0x40
    uint8_t mPad41[0x03];
    float   mfTo44;
    float   mfTo48;
    float   mfTo4c;
    float   mfFrom50;
    float   mfFrom54;
    InterfaceState_00ddf990(cDispatchObject* pTarget);
    virtual void a0() = 0;
    virtual void b0() = 0;
    virtual void c0() = 0;
};

// @ 0x00ddf990
InterfaceState_00ddf990::InterfaceState_00ddf990(cDispatchObject* pTarget)
    : mpTarget((IRef*)pTarget)
{
    mfValue14 = 1.0f;
    mfValue20 = 0.0f;
    mfValue24 = 0.0f;
    mfStart38 = -1.0f;
    mfStart3c = -1.0f;
    mfValue2c = -1.0f;
    mfValue28 = -1.0f;
    mfTolerance = 0.001f;
    mbFlag40 = 0;
    mnValue30 = SseRoundToInt(kInterfaceTimerDefault_00ddf990);
    gInterfaceDamping = kInterfaceDampingDefault_00ddf990;
    gInterfaceCameraA = gZeroTranslation;
    gInterfaceCameraB = gZeroTranslation;
    gInterfaceCameraTimer = SseRoundToInt(kInterfaceTimerDefault_00ddf990);
    if (mpTarget.mp != 0)
        ((cInterfaceState*)this)->LoadDefaultsAndProperties();
}

// 0x00ddfaa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};


template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00ddfaa0
extern "C" int __fastcall FUN_00ddfaa0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t3;
    int t1012;
    t1002 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1002))) = (int)((int)g_0147dae8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0147dad8);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_0147dad4);
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t3 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002) + 8) = (int)((int)((unsigned char*)kRefCountBaseVtbl));
    *(int*)((char*)(t1002) + 4) = (int)((int)((unsigned char*)g_13eb394));
    *(int*)((char*)(t1002)) = (int)((int)((unsigned char*)vtbl_cEditorResource));
    if (t3 != (unsigned char)0) {
        operator delete[]((void*)((unsigned int)(t1002)));
    }
    t1012 = (int)(t1002);
    return (int)(t1012);
}

// @ 0x00ddfaf0
bool cInterfaceState::ResetDefaults(int unused)
{
    (void)unused;
    Vec3_s00dd_f990 position;
    position.mX = 0.0f;
    position.mY = 0.0f;
    position.mZ = -100.0f;
    gInterfaceCameraA = position;
    gInterfaceCameraB = position;
    gInterfaceNotifier = (cDispatchObject*)&gInterfaceVtable[0];
    return false;
}

// One smoothing step: a tenth of the way to the target, or onto it when closer than the tolerance.
inline void ApproachValue(float& fCurrent, const float& fTarget, const float& fTol) {
    float fDelta = fTarget - fCurrent;
    if (fabsf(fDelta) < fTol)
        fCurrent = fTarget;
    else
        fCurrent += fDelta * 0.1f;
}

// @ 0x00ddfbe0
void cInterfaceState::UpdateTransition(unsigned int nElapsed, cViewer_s00dd_fbe0* pViewer)
{
    if (gInterfaceNotifier != nullptr)
        gInterfaceNotifier->OnUpdate(nElapsed, pViewer);

    mfValue20 += (gViewTargetX - mfValue20) * (float)nElapsed * 0.001f;
    mfValue24 += (gViewTargetY - mfValue24) * (float)nElapsed * 0.01f;

    if (mbFlag40 != 0) {
        gViewAlpha = ((gViewTargetX - mfValue20) * gViewSpeedX) * 0.0025f;
        gViewBeta = -(((gViewTargetY - mfValue24) * gViewSpeedY) * 0.0025f);
    }

    float fRatio = fabsf(gViewRatioNum) / gViewRatioDen;
    if (fRatio > 1.0f)
        fRatio = 1.0f;

    IAudioAT_s00dd_fbe0* pAudio = GetSystemAT();
    if (pAudio != nullptr) {
        pAudio->SetParamKey(0x3cdd1a9);
        pAudio->SetParamPair(0x34753a7, 0x6f62c88d);
        pAudio->SetParamValue(0x34753aa, fRatio);
        pAudio->Commit();
    }

    if (mfValue28 > 0.0f)
        pViewer->SetViewAngle(mfValue28 * 57.29578f);
    float fYaw = mfStart38;
    if (fYaw > 0.0f)
        ((SP::cViewer*)pViewer)->SetNearClip(fYaw);
    float fRoll = mfStart3c;
    if (fRoll > 0.0f)
        ((SP::cViewer*)pViewer)->SetFarClip(fRoll);

    Transform_s00dd_fbe0 xform;
    xform.mFlags = 0;
    xform.mModificationCount = 0;
    xform.mTranslation[0] = gZeroTranslation.mX;
    xform.mTranslation[1] = gZeroTranslation.mY;
    xform.mTranslation[2] = gZeroTranslation.mZ;
    xform.mScale = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&xform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(gIdentityRotation)));
    if (gInterfaceNotifier != nullptr)
        gInterfaceNotifier->OnTransform(&xform);
    ((SP::cViewer*)pViewer)->SetBasisPtr(&xform);

    if (mfValue28 == -1.0f && mfValue2c > 0.0f) {
        mfValue28 = mfValue2c;
        return;
    }
    if (mfValue2c == -1.0f && mfValue28 > 0.0f) {
        mfValue2c = mfValue28;
        return;
    }
    ApproachValue(mfValue28, mfValue2c, mfTolerance);
}

// Zooms the camera to the view of a galaxy record and back, over a time that depends on the distance.
struct CameraFade {
    enum State { kFadingIn, kArrived, kFadingOut };
    struct Vector {
        float x, y, z;
        Vector(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
        Vector& operator=(const Vector& other) { x = other.x; y = other.y; z = other.z; return *this; }
        Vector operator+(const Vector& other) const { return Vector(x + other.x, y + other.y, z + other.z); }
        Vector operator-(const Vector& other) const { return Vector(x - other.x, y - other.y, z - other.z); }
        Vector operator*(float scale) const { return Vector(x * scale, y * scale, z * scale); }
    };
    void*        mpVtable;                   // +0x00
    unsigned int mElapsed;                   // +0x04, in milliseconds
    uint32_t     mUnknown08;
    int          mState;                     // +0x0c
    uint32_t     mUnknown10[3];
    float        mStartPitch;                // +0x1c
    float        mPitch;                     // +0x20
    float        mStartZoom;                 // +0x24
    float        mZoom;                      // +0x28
    float        mEndZoom;                   // +0x2c
    float        mHeading;                   // +0x30
    Vector       mPosition;                  // +0x34
    Vector       mEndPosition;               // +0x40
    Vector       mStartPosition;             // +0x4c
};
extern const float kCameraFadeDistance;      // 0x015a3188
extern const float kCameraFadeEndPitch;      // 0x0147db40
extern CameraFade::Vector gCameraFadeTarget; // 0x015a308c, heading, pitch and zoom
double Ease_gge(float x, float p);           // 0x00dde7f0

#include "SP/SlotMessage.h"

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct FadeMessageData {
    unsigned int mData[12];
    FadeMessageData(unsigned int id) { mData[10] = id; }
};
struct FadeMessageCount {
    volatile long mnValue;
    FadeMessageCount(long value) { _InterlockedExchange(&mnValue, value); }
};
struct FadeMessageInterface {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    FadeMessageCount mnRefCount;   // +0x04
    FadeMessageInterface() : mnRefCount(0) {}
};
struct FadeArrivalMessage : FadeMessageData, FadeMessageInterface {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    FadeArrivalMessage(unsigned int id) : FadeMessageData(id), mField38(0) {}
    void Destruct() { ((SlotMessage*)static_cast<FadeMessageInterface*>(this))->Destruct(); }   // 0x00421cf0
    virtual void Slot0();
};
struct FadeMessageServer {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, FadeMessageInterface* message, int flags);   // +0x14
};

// @ 0x00ddfef0
// Moves the view along; when it has arrived, says so and either stays there or ends.
void cInterfaceState::UpdateFade(int elapsed, struct cViewer_s00dd_fbe0*)
{
    CameraFade* const fade = (CameraFade*)this;
    fade->mElapsed += elapsed;
    const float half = sqrtf(1.0f / kCameraFadeDistance);
    float amount = (float)fade->mElapsed / ((half + half) * 1000.0f);
    if (fade->mState == CameraFade::kFadingIn || fade->mState == CameraFade::kFadingOut) {
        if (amount > 1.0f) {
            FadeArrivalMessage message(0);
            message.mData[0] = 1;
            ((FadeMessageServer*)SP::MessageServer())->Post(0x625e26a, 0, 0);
            ((FadeMessageServer*)SP::MessageServer())->Post(0x7bcfc70, &message, 0);
            if (fade->mState == CameraFade::kFadingIn)
                fade->mState = CameraFade::kArrived;
            else
                gInterfaceNotifier = (cDispatchObject*)&gInterfaceVtable[0];
            amount = 1.0f;
            message.Destruct();
        }
        if (fade->mState == CameraFade::kFadingOut)
            amount = 1.0f - amount;
        amount = (float)Ease_gge(amount, kCameraFadeDistance);
        fade->mZoom = (fade->mEndZoom - fade->mStartZoom) * amount + fade->mStartZoom;
        fade->mPitch = (kCameraFadeEndPitch - fade->mStartPitch) * amount + fade->mStartPitch;
        fade->mPosition = fade->mStartPosition + (fade->mEndPosition - fade->mStartPosition) * amount;
        const float pitch = fade->mPitch;
        gCameraFadeTarget.x = fade->mHeading;
        gCameraFadeTarget.y = pitch;
        gCameraFadeTarget.z = fade->mZoom;
    }
}

namespace SP { extern "C" void* GalaxyStarLinks() throw(...); }

// @ 0x00dd9190
void* SP::GalaxyStarLinks()
{
    return gpGalaxyStarLinks;
}

// globals this file uses, with the values the game starts with
Vec3_s00dd_f990 gInterfaceCameraB;  // 0x015a3048
Vec3_s00dd_f990 gInterfaceCameraA;  // 0x015a3054
float DAT_016a0b0c = 0.0f;  // 0x016a0b0c
float DAT_016a0b10 = 0.0f;  // 0x016a0b10
float DAT_016a0b14 = 0.0f;  // 0x016a0b14
float DAT_016a0b58 = 0.0f;  // 0x016a0b58
float DAT_016a0ba4 = 0.0f;  // 0x016a0ba4
float DAT_016a0ba8 = 0.0f;  // 0x016a0ba8
float DAT_016a0bac = 0.0f;  // 0x016a0bac
NameVec gNames0c00;  // 0x016a0c00
float gMinPlanetScaleInScenarioNebula = 0.0f;  // 0x016a0fd8
float gMaxPlanetScaleInScenarioNebula = 0.0f;  // 0x016a0fe8
float gNebulaPlanetGravity = 0.0f;  // 0x016a0ff8
float gNebulaPlanetMaxAngularSpeed = 0.0f;  // 0x016a1018
float gNebulaPlanetMinAngularSpeed = 0.0f;  // 0x016a1028
Vec3_s00dd_f990 gZeroTranslation;  // 0x016a10cc
Matrix3_s0041_cb40 gIdentityRotation;  // 0x016a10e0

// Globals this file owns
const double g_147d2b8 = 500.0;   // 0x0147d2b8
const double g_147d2c8 = 0.8999999761581421;   // 0x0147d2c8
const double g_147d2d0 = 0.20000004768371582;   // 0x0147d2d0
float g_15a2cf0 = 1.0f;   // 0x015a2cf0
float g_15a3088;   // 0x015a3088
Vector3 g_16a0c48;   // 0x016a0c48

// Globals this file owns
int g_15a2d30;   // 0x015a2d30
int g_15a2d34;   // 0x015a2d34
int g_15a2d38 = 1065353216;   // 0x015a2d38
