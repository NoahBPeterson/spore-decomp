// src/game/SPGonzago/SPSolarSystem.cpp -- migrated from slice(s) s00c84950, s00c84420, s00c842a0, s00c841a0, s00c86aa0, s00c85a30, s00c84d60, s00c830f0, s01351ae0, s00c84120, s00423960, s00423110 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSolarSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00aca730();
extern "C" void FUN_00bca960();
extern "C" void WriteSTLSequenceT_00c43790();
extern "C" void FUN_00c6c390();
extern "C" void FUN_00c85460();
extern "C" void FUN_00c86560();
extern "C" char g_14734f8[] = "mStar2";
extern "C" char g_1473500[] = "mStar1";
extern "C" char g_1473508[] = "mCelestialBodies";
extern "C" char g_147351c[] = "mPlanets";
extern "C" char g_1579db4[];
extern "C" char g_1579df0[];
extern "C" char g_1579e2c[];

#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#include <intrin.h>
#include <stdarg.h>
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "SP/cCelestialBody.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPropertyList.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPTimer.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribe.h"
#include "SP/MathHelpers.h"
#include "SP/cTribeHut.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/cVarListSerializer.h"
#include "SP/cISerializableObject.h"
#include "Simulator/Serialization.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cViewer.h"
#include "SP/PropertyHelpers.h"
#include "EA/Variant.h"
#include <math.h>
#include "SP/cString.h"
#include "cSPTransform.h"
#include <wctype.h>
#include "SP/cEllipticalOrbit.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cLocalizedString.h"
#include "SP/cMWModel.h"
#include "SP/cIModelWorld.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/cIPropertyManager.h"
#include "SP/cILocomotion.h"
#include "sse_helpers.h"   // reviewed VETTED float helpers (SseTruncToInt)
extern float const kOne;
extern "C" char g_13ec458[];
struct ARCObj; namespace Simulator { bool Valid_00b6f860(unsigned int, ARCObj**); }
struct IRefLite; namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); }
void NoOp(void);
extern "C" char vtbl_cEditorResource[];
struct cGameObject;
struct IHost;
struct IRelease;
bool ReleaseAndRegister(IHost *, IRelease **);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cVarListSerializer;
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
float StarSpanRadius(int);  // 0x00c84420
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cEmpire;
using SP::cPlanetRecord;
using SP::cTerrainSphere;
typedef SP::cGameNounManager::tGameDataVector tGameDataVector;

// ---- items of slice s00423110 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem38 {
    int data[14];
    void Assign(const Elem38* other) { *(cSPTransform*)this = *(const cSPTransform*)other; }
};
inline Elem38* CopyElems(Elem38* first, Elem38* last, Elem38* result)
{
    const bool b0 = false;
    const bool b1 = false;
    const bool b2 = false;
    for (; first != last; ++first, ++result)
        result->Assign(first);
    return result;
}
struct Elem38Vector {
    Elem38* mpBegin;
    Elem38* mpEnd;
    Elem38* erase(Elem38* first, Elem38* last);   // 0x004238c0
};
// ---- items of slice s00423110 end

// ---- items of slice s00423960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, uint32_t);
#pragma intrinsic(memcpy)
#pragma intrinsic(_InterlockedIncrement)
struct Allocator { const char* mpName; };
struct Counted { char pad[0x40]; int mnRefCount; void Release(); };  // count at +0x40, plain; Release = FUN_0040f360
typedef Counted* CountedPtr;
struct ByteBuffer
{
    char* mBegin;
    char* mEnd;
    char* mCapacity;
    Allocator mAllocator;

    ByteBuffer(uint32_t n, const Allocator* /*alloc*/);
};
namespace mig_s0042dee0 {
struct CountedRef_s0042dee0;
CountedRef_s0042dee0* CopyBackwardCounted(CountedRef_s0042dee0* first, CountedRef_s0042dee0* last, CountedRef_s0042dee0* dest);  // 0x0042e6e0
}
using mig_s0042dee0::CountedRef_s0042dee0;
using mig_s0042dee0::CopyBackwardCounted;
struct CountedPtrVector
{
    CountedPtr* mBegin;
    CountedPtr* mEnd;
    CountedPtr* mCapacity;
    Allocator mAllocator;

    __declspec(noinline) void DoInsertValue(CountedPtr* pos, CountedPtr* value);
    void DoFree(CountedPtr* p, uint32_t n);
};
cSPTransform* __cdecl UninitializedCopyRecords(cSPTransform* first, cSPTransform* last, cSPTransform* dest);  // FUN_00429ce0
struct Record56Vector
{
    cSPTransform* mBegin;
    cSPTransform* mEnd;
    cSPTransform* mCapacity;
    Allocator mAllocator;

    void DoInsertValue(cSPTransform* position, const cSPTransform& value);
    void DoFree(cSPTransform* p, uint32_t n);
};
// ---- items of slice s00423960 end

// ---- items of slice s00c84120 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { extern const float kFlThirty; }   // 0x014853bc
float gCase1 = 300.0f;                   // 0x01477fc0
float gCase23 = 100.0f;                  // 0x013ec4d0
namespace Simulator {
struct cPtrVector {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* mpCapacity;                                        // +0x08
};
}
namespace Simulator {
struct cSolarSystem {
    void*       mpVtable0;                                   // +0x00
    uint32_t    mRefCount;                                   // +0x04
    void*       mpVtable1;                                   // +0x08
    void*       mpOwnerStar;                                 // +0x0c
    cPtrVector  mPlanets;                                    // +0x10
    uint32_t    mPad1c;                                      // +0x1c
    uint32_t    mPad20;                                      // +0x20
    cPtrVector  mCelestialBodies;                            // +0x24
    uint32_t    mPad30;                                      // +0x30
    uint32_t    mPad34;                                      // +0x34
    cPtrVector  mModels;                                     // +0x38
    void*       mpStar1;                                     // +0x44
    void*       mpStar2;                                     // +0x48

    cSolarSystem();
};
}
// ---- items of slice s00c84120 end

// ---- items of slice s01351ae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
struct PropDesc {
    const char* mName;   // +0x00
    u32 mHash;   // +0x04
    u32 mType;   // +0x08
    u32 mPad0C;   // +0x0c
    u32 mPad10;   // +0x10
    u32 mPad14;   // +0x14
    u32 mZero18;   // +0x18
    u32 mZero1C;   // +0x1c
    void* mDefault;   // +0x20
    void* mFn24;   // +0x24
    void* mFn28;   // +0x28
    void* mFn2C;   // +0x2c
    void* mFn30;   // +0x30
    void* mFn34;   // +0x34
    void* mFn38;   // +0x38
};
// ---- items of slice s01351ae0 end

// ---- items of slice s00c830f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1579d78[60];                                             // 0x01579d78
extern float g_147346c;                                   // 0x0147346c
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                   // 0x00f473a0
void operator delete[](void* p);                                                 // 0x00f47380
template <class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr(const intrusive_ptr& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // releases the current object and hands out the slot for an out parameter
    T** reset_out()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct ByteVector {                                          // eastl::vector, sp_vector_allocator
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    const char* mpAllocName;
    ~ByteVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct ResourceKey;
struct cPlanet {
    uint32_t pad00[0x13c / 4];
    cPlanetRecord* mpPlanetRecord;   // +0x13c
    ResourceKey* FUN_00c713e0();     // 0x00c713e0
    int      GetTScore();             // 0x00c70880
    float    GetAtmosphereScore();    // 0x00c709d0
    float    GetTemperatureScore();   // 0x00c70a20
    bool     FUN_00c70a70();          // 0x00c70a70
    void     FUN_00c70aa0(float f);   // 0x00c70aa0
    void     SetNeedsReset(int b);    // 0x00c70de0
    int      GetTechLevel();          // 0x00c70e00
    void     SetEcosystemStage(int s);// 0x00c71550
    float    GetWaterScore();         // 0x00c71d30
    cEmpire* GetOwner();              // 0x00c71e30
    ByteVector GetCities();           // 0x00c73520
};
struct cTerrainEntry {
    uint32_t pad00[0xa0 / 4];
    signed char mInitialLevel;        // +0xa0
    signed char mInitialPlants;       // +0xa1
};
struct cTerrainEntryMap {
    cTerrainEntry& operator[](const uint32_t& key);   // 0x00ba4e60
};
struct cGameData;
struct ILocatorSub {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void v14();
    virtual void SetTerraformState(float f, uint32_t empireID, int a, void* reason, int b);   // +0x18
};
struct cCreatureLike {
    uint32_t pad00[0x120 / 4];
    ILocatorSub mSub;                 // +0x120
    uint32_t pad124[(0x158 - 0x124) / 4];
    float    mF158;                   // +0x158
};
struct cGameData {
    virtual int AddRef();
    virtual int Release();            // +0x04
virtual void v08();
virtual void* v0c(uint32_t type);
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
    virtual cCreatureLike* AsCreature();   // +0xac
    void FUN_00bdc050();              // 0x00bdc050
};
struct GDIter {
    cGameData** mp;
    __forceinline GDIter(cGameData** p) : mp(p) {}
    __forceinline GDIter(const GDIter& x) : mp(x.mp) {}
};
struct false_type {};
GDIter FUN_00829110(GDIter first, GDIter last, GDIter dest, false_type);   // 0x00829110 uninitialized_copy (AddRefs)
struct sp_allocator { const char* mpName; };
struct GameDataPtrVector {
    cGameData** mpBegin;
    cGameData** mpEnd;
    cGameData** mpCapacity;
    sp_allocator mAllocator;

    void DoInit(int n, const sp_allocator& a);   // 0x00b93c60 (VectorBase(n, allocator), out of line)

    __forceinline GameDataPtrVector(const GameDataPtrVector& x, int)
    {
        DoInit((int)(x.mpEnd - x.mpBegin), x.mAllocator);
        mpEnd = FUN_00829110(GDIter(x.mpBegin), GDIter(x.mpEnd), GDIter(mpBegin), false_type()).mp;
    }
    __forceinline GameDataPtrVector(const GameDataPtrVector& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (cGameData**)operator new(n * sizeof(cGameData*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) : 0;
        mpEnd = FUN_00829110(GDIter(x.mpBegin), GDIter(x.mpEnd), GDIter(mpBegin), false_type()).mp;
        mpCapacity = mpBegin + n;
    }
    __forceinline ~GameDataPtrVector()
    {
        for (cGameData** p = mpBegin; p < mpEnd; ++p)
            if (*p) (*p)->Release();
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
namespace EA {
namespace COM {
struct IUnknown32_s00c8_30f0 {
    virtual int AddRef();
    virtual int Release();
};  // namespace COM
}
}
namespace EA {
namespace Swarm {
struct cIVisualEffect_s00c8_30f0 {
    virtual int AddRef();
    virtual int Release();
    virtual bool Start(int flags);
    virtual void v0c();
    virtual bool IsRunning();
};  // namespace Swarm
}
}
namespace EA {
template <typename T> struct AutoRefCount_s00c8_30f0 {
    T* mpObject;
    AutoRefCount_s00c8_30f0* AsPPTypeParam();                        // 0x00a16f40
    T* operator->() const { return mpObject; }
};
}
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct cHitSphere {
    virtual int AddRef();
    virtual int Release();
    void SetSphere(const cSPVector3& position, float radius);  // 0x00c3f160
    void SetTransform(Vector3* position, float size) { SetSphere(*(const cSPVector3*)position, size); }
    void SetRange(float minValue, float maxValue);        // 0x00c3f1b0
    void SetOwner(void* owner);                           // 0x00c3f2d0
};
struct HitSphere_s00ca6630 { void SetRange(float minValue, float maxValue); };
struct RefObj3;
struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3* owner); };
inline void cHitSphere::SetRange(float minValue, float maxValue) { ((HitSphere_s00ca6630*)this)->SetRange(minValue, maxValue); }
inline void cHitSphere::SetOwner(void* owner) { ((IObj_s00c3_f2d0*)this)->DoF3d2((RefObj3*)owner); }
struct cCelestialBody : cGameData {
    uint8_t    pad004[0xa0 - 4];
    Vector3 mPosition;                                 // +0xa0
    uint8_t    pad0ac[0xc0 - 0xac];
    void*      mEffect;                                   // +0xc0
    intrusive_ptr<cHitSphere> mHitSphere;                 // +0xc4
    float      mHitSphereSize;                            // +0xc8
};
struct cPropertyList : EA::COM::IUnknown32_s00c8_30f0 {
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual bool HasKey(uint32_t instanceID, uint32_t groupID);                   // +0x28
    virtual void QueryObject(uint32_t instanceID, uint32_t groupID,
                             EA::COM::IUnknown32_s00c8_30f0** result);                       // +0x2c
};
inline cPropertyList* PropertyManager() { return (cPropertyList*)SP::PropertyManager(); } // 0x0067de30
extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList* list, unsigned int key, ResourceKey* out);  // 0x006a1250
inline bool GetPropertyAsKey(cPropertyList* list, uint32_t id, ResourceKey& value) { return GetPropertyAsKey_006a1250(list, id, &value); }
struct StreamSub {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void* GetIO();                                // +0x18 (slot 6)
};
struct StreamObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual StreamSub* GetSub();                          // +0x20 (slot 8)
};
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream* io, const unsigned int* p, unsigned int count, int endian); } }  // 0x0093aa70
struct cISerializableObject {
    virtual int AddRef();
    virtual int Release();
    virtual void vDtor();
    virtual void* AsInterface(uint32_t id);
    virtual bool Write(SP::cIObjectDatabaseOStream& stream);
    virtual void Read(void* stream);
    void* mpOwner;                                        // +0x04
};
struct cSolarSystemPrimary {
    virtual int AddRef();
    virtual int Release();
    uint32_t mRefCount;                                   // +0x04
};
struct cSolarSystem_s00c8_30f0 : cSolarSystemPrimary, cISerializableObject {
    void* mpPlanetsBegin;                                 // +0x10
    void* mpPlanetsEnd;                                   // +0x14
    void* mpPlanetsCapacity;                              // +0x18
    uint32_t mPad1c;                                      // +0x1c
    uint32_t mPad20;                                      // +0x20
    cCelestialBody** mpCelestialBodiesBegin;              // +0x24
    cCelestialBody** mpCelestialBodiesEnd;                // +0x28
    cCelestialBody** mpCelestialBodiesCapacity;           // +0x2c
    uint32_t mPad30;                                      // +0x30
    uint32_t mPad34;                                      // +0x34
    cCelestialBody* mStar1;                               // +0x38
    cCelestialBody* mStar2;                               // +0x3c
    void* mpPtolemaicBegin;                               // +0x40
    void* mpPtolemaicEnd;                                 // +0x44
    void* mpPtolemaicCapacity;                            // +0x48

    __forceinline cCelestialBody* GetStar(bool primary) { return (cCelestialBody*)((const SP::cSolarSystem*)this)->GetStarBody(primary); }   // 0x00c83c70
    __declspec(noinline) void ActivateHitSpheres(bool activate);  // 0x00c83fd0 (cSolarSystem::ActivateHitSpheres)
};
struct cStarEffectHost {
    virtual int AddRef();
    virtual int Release();
    virtual void StartEffect(uint32_t id, int flags,
                             EA::AutoRefCount_s00c8_30f0<EA::Swarm::cIVisualEffect_s00c8_30f0>* effect);
};
// ---- items of slice s00c830f0 end

// ---- items of slice s00c84d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void __cdecl FUN_00aea5d0(void* dst, void* src);                               // 0x00aea5d0
extern float __cdecl FUN_00c84c60(int starType, int index);                    // 0x00c84c60
extern float __cdecl RandomDoubleUniform();                                           // 0x00e1a5a0
struct VPlanet { void FUN_00c719d0(int mode); };                // 0x00c719d0
struct C_00c71530 { int Get(); };                               // 0x00c71530
struct FloatCurve {                                             // a vector of evenly spaced samples
    float* mpBegin;
    float* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    const float& operator[](unsigned int i) const { return mpBegin[i]; }
};
struct cTimeOfDay {
    float FUN_00bc2b60(void* v);                                // 0x00bc2b60
    void  FUN_00bc28c0(float f);                                // 0x00bc28c0
    uint8_t pad00[0x10];
    FloatCurve mCurve;                                          // +0x10
};
extern "C" cTimeOfDay* Instance();                              // 0x00bc30b0
void __cdecl FUN_01021740(int* planet);                         // 0x01021740
extern int   g_mode_01654c01;                                   // 0x01654c01
float g_f01579ea4 = -0.7f;                                       // 0x01579ea4
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PAD1 virtual void CAT(pad, __COUNTER__)();
#define PAD4 PAD1 PAD1 PAD1 PAD1
#define PAD8 PAD4 PAD4
#define PAD16 PAD8 PAD8
namespace n00bb9950 { struct String16 {                            // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;                       // +0x00
    wchar_t* mpEnd;                         // +0x04
    wchar_t* mpCap;                         // +0x08
    void*    mpPad0c;                       // +0x0c
    void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }
}; } using ::n00bb9950::String16;
extern String16* __cdecl PathJoin(String16* out, String16* name, const wchar_t* text);  // 0x0057cba0
namespace n00bb9950 { struct String16; } 
struct Obj48 {                          // star-system description shared by the solar system
    uint8_t  pad00[0x34];                   // +0x00 .. +0x33
    int      mpStarA;                       // +0x34
    int      mpStarB;                       // +0x38
    bool IsBinary() const;                       // 0x00c8b7e0
    bool CanHavePlanets() const;                 // 0x00c8b800
    String16* GetName();                     // 0x00c8b540
};
struct cAvatar {
    uint8_t pad00[0xc0];                    // +0x00 .. +0xbf
    Vector3 mPosC0;                         // +0xc0
};
struct cCelestialBody_s00c8_4d60;
struct IBodyComponent {                     // component found by type key on a body
    PAD8 PAD1 PAD1 PAD1
    virtual const Vector3& GetPosition();                 // vtable +0x2c
    int GetState();                                       // 0x00c6ff90
};
struct IBodyComponent_s00c6_ff90 { int GetState(); };
inline int IBodyComponent::GetState() { return ((IBodyComponent_s00c6_ff90*)this)->GetState(); }
struct IBodyData {                          // payload object held at cCelestialBody::mpData64
    PAD1 PAD1 PAD1
    virtual void* QueryComponent(const void* typeKey);    // vtable +0x0c
};
struct IBodyInterface {                     // interface held at cCelestialBody::mpIface0
    virtual void AddRef();                                  // vtable +0x00
    virtual void Release();                                 // vtable +0x04
    PAD16 PAD16 PAD16 PAD16 PAD16 PAD8 PAD1
    virtual void SetVisible(cCelestialBody_s00c8_4d60* body, int on);   // vtable +0x16c
};
struct cCelestialBody_s00c8_4d60 {
    IBodyInterface* mpIface0;               // +0x00
    uint32_t  mBits4;                       // +0x04   bit 15 marks the secondary star
    uint16_t  mFlags8;                      // +0x08
    uint16_t  mCounterA;                    // +0x0a
    Vector3   mPosition;                    // +0x0c
    uint8_t   pad18[0x20];                  // +0x18 .. +0x37
    uint8_t   mKind38;                      // +0x38
    Vector3   mAxis3c;                      // +0x3c
    float     mSwing48;                     // +0x48
    Vector3   mOffset4c;                    // +0x4c
    float     mInclination58;               // +0x58
    uint8_t   pad5c[0x08];                  // +0x5c .. +0x63
    IBodyData* mpData64;                    // +0x64
    uint8_t   pad68[0x38];                  // +0x68 .. +0x9f
    Vector3   mVelocityA0;                  // +0xa0
    float     mRotationAc;                  // +0xac
    String16   mName;                        // +0xb0
    uint8_t   padc0[0x08];                  // +0xc0 .. +0xc7
    float     mRadiusC8;                    // +0xc8
};
struct cPlanet_s00c8_4d60 {
    PAD8 PAD1 PAD1 PAD1                                         // slots 0..10
    virtual const Vector3& GetPosition();                       // vtable +0x2c
    PAD1 PAD1                                                   // slots 12..13
    virtual void SetPosition(const Vector3& p);                 // vtable +0x38
    uint8_t  pad04[0x20];                                       // +0x04 .. +0x23
    void*    mpObj24;                                           // +0x24
    uint8_t  pad28[0x08];                                       // +0x28 .. +0x2f
    Vector3  mPosition30;                                       // +0x30
    uint8_t  pad3c[0x13c - 0x3c];                               // +0x3c .. +0x13b
    struct cRecord { uint8_t pad00[0x28]; int mState; }* mpRecord;   // +0x13c
    uint8_t  pad140[0x08];                                      // +0x140
    Vector3  mCenter;                                           // +0x148 where the orbited body was last
};
int GetUniverseContext();                                       // 0x01021080
namespace SP { void* GetActivePlanet(); }                       // 0x01021260
namespace SP {
class cSPLivingUniverse {
public:
    static cPlanet_s00c8_4d60* GetActivePlanet() { return (cPlanet_s00c8_4d60*)SP::GetActivePlanet(); }
    static int GetUniverseContext() { return ::GetUniverseContext(); }
};
}
struct SimPlanet;
namespace SP {
class SolarSystem {
public:
    void UpdatePlanet(cPlanet_s00c8_4d60* planet, float dt);               // 0x00c84d60
    __declspec(noinline) void FUN_00c84950(SimPlanet* planet);  // 0x00c84950
    __declspec(noinline) void UpdatePlanets(float dt);          // 0x00c85380
    void InitBinarySystem(String16* name);                       // 0x00c85200
    __declspec(noinline) void GetBinarySuffix();                // 0x00c85540

    uint8_t  pad00[0x0c];                                       // +0x00
    Obj48* mpGameData;                                      // +0x0c
    cPlanet_s00c8_4d60** mpPlanetsBegin;                                   // +0x10
    cPlanet_s00c8_4d60** mpPlanetsEnd;                                     // +0x14
    uint8_t  pad18[0x0c];                                       // +0x18
    void**   mpBodies0Begin;                                    // +0x24
    void**   mpBodies0End;                                      // +0x28
    void**   mpBodies0Cap;                                      // +0x2c
    uint8_t  pad30[0x08];                                       // +0x30
    cCelestialBody_s00c8_4d60* mpPrimary;                                  // +0x38
    cCelestialBody_s00c8_4d60* mpSecondary;                                // +0x3c
    cCelestialBody_s00c8_4d60** mpBodiesBegin;                             // +0x40
    cCelestialBody_s00c8_4d60** mpBodiesEnd;                               // +0x44
};
}
struct SimPlanet;
__declspec(noinline) bool Execute(cPlanet* planet);                        // 0x00c83e40
struct IConfig {                            // settings object behind 0x01694c68
    PAD8 PAD1
    virtual bool GetProperty(const void* key, EA::Variant** out);   // vtable +0x24
};
// ---- items of slice s00c84d60 end

// ---- items of slice s00c85a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kPi;                                          // 0x01579d48
extern float kTwoPi;                                       // 0x01694c6c
float gStarCache[13] = { -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f };                                     // 0x01579d10 (-1.0 = not yet computed)
extern float gBodyColorR, gBodyColorG, gBodyColorB;                // 0x01694c94/98/9c
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
inline void* operator new(size_t, void* p) { return p; }
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric* p);                          // 0x00692ca0
void ClearBuffer(eastl::string8& dest, void* pData);                          // 0x00692fb0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
struct Vec3c { float x, y, z; };
extern Vec3c kAxisX;                                       // 0x01579d4c (1,0,0)
extern Vec3c kAxisZ;                                       // 0x01579d58 (0,0,1)
struct Property : EA::Variant {
};

extern "C" bool __cdecl FUN_00c8b450(int t);                     // 0x00c8b450
inline bool IsGasType(int t) { return FUN_00c8b450(t); }
SP::cPropertyList** StarProperties();
__forceinline float CachedStarValue(int t)
{
    float* p = &gStarCache[t];
    if (*p < 0.0f) {
        float v;
        if (IsGasType(t)) {
            v = StarSpanRadius(t);
        } else {
            v = 30.0f;
            switch (t) {
            case 1: v = 300.0f; break;
            case 2: case 3: v = 100.0f; break;
            case 4: case 5: case 6: {
                Property* pr;
                SP::cPropertyList* pl = StarProperties()[t];
                if (pl && pl->GetProperty(0x383cd6f, (const EA::Variant **)&pr) && pr->mTypeId == 0xd)
                    v = *pr->GetFloat();
                break;
            }
            }
        }
        *p = v;
    }
    return *p;
}
struct WString_s00c8_5a30 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAlloc;
    void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }
    void assign(const WString_s00c8_5a30& o) { assign(o.mpBegin, o.mpEnd); }
    void assign(const wchar_t* p)
    {
        const wchar_t* e = p;
        while (*e) ++e;
        assign(p, p + (e - p));
    }
};
struct cStar_s00c8_5a30;
struct cStar_s00c8_5a30
{
    int      GetType();                          // 0x00c8b550
    bool     IsKnown() { return ((Obj48*)this)->IsBinary(); }          // 0x00c8b7e0 (name guessed)
    bool     HasComets() { return ((Obj48*)this)->CanHavePlanets(); }  // 0x00c8b800 (name guessed)
    WString_s00c8_5a30* GetName();                          // 0x00c8b540
    char     pad0[0x48];
    void* mpPlanetManager;               // +0x48
};
class CPlanet;
struct cBodyVisual;
struct cBodyEffect;
struct cCelestialBody_s00bd_5ea0;
template <typename T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& o) : mpObject(o.mpObject) { mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        if (mpObject != p) {
            if (p) p->AddRef();
            T* pOld = mpObject;
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct cEllipticalOrbit_s00c8_5a30 {
    bool  mNullOrbit;                                            // +0x00
    float mPlaneNormal[3];                                       // +0x04
    float mEccentricity;                                         // +0x10
    float mPerihelion[3];                                        // +0x14
    float mPeriod;                                               // +0x20
    char  pad[0x68 - 0x24];
    void  Update();                                              // 0x00fe8450
};
namespace SP {
struct cCelestialBody_s00bd_5ea0 {
    enum eType { kUnknownCelestialBody = -1, kStar = 0, kAsteroidBelt = 1, kComet = 2 };
    char mData[0xcc];
    cCelestialBody_s00bd_5ea0(eType type);                       // 0x00bd6410
    void UpdateOrbit();                                          // 0x00bd6300
    void SetBrightness(float value);                             // 0x00bd6590
};
}
struct cCelestialBody_s00bd_5ea0 {
    virtual int AddRef();
    virtual int Release();
    char             pad0[0x34 - 4];
    int              mType;                                      // +0x34
    cEllipticalOrbit_s00c8_5a30 mOrbit;                                     // +0x38 (0x68)
    Vector3       mPosition;                                  // +0xa0
    float            mRotationRate;                              // +0xac
    WString_s00c8_5a30          mName;                                      // +0xb0
    cBodyVisual*     mpVisual;                                   // +0xc0
    cBodyEffect*     mpEffect;                                   // +0xc4
    float            mHitSphereSize;                             // +0xc8
    void UpdateOrbit() { ((SP::cCelestialBody_s00bd_5ea0*)this)->UpdateOrbit(); }
    void SetBrightness(float value) { ((SP::cCelestialBody_s00bd_5ea0*)this)->SetBrightness(value); }
    void SetPosition(const Vector3& position) { mPosition = position; }
    void SetRotationRate(float fRate) { mRotationRate = fRate; }
    void SetName(const WString_s00c8_5a30& name)
    {
        if (&name != &mName)
            mName.assign(name);
    }
    void SetHitSphereSize(float fSize) { mHitSphereSize = fSize; }
};
template <typename T> struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    void DoInsertValue(T* position, const T& value);             // 0x00aea5d0
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cStar_s0100_77e0 {
    char    pad0[0xc];
    cStar_s00c8_5a30*  mpStar;                                              // +0x0c
    vector<AutoRefCount<CPlanet> > mPlanets;                     // +0x10
    char    pad1[0x24 - 0x1c];
    vector<AutoRefCount<cCelestialBody_s00bd_5ea0> > mCelestialBodies;      // +0x24
    char    pad2[0x38 - 0x30];
    AutoRefCount<cCelestialBody_s00bd_5ea0> mStarBody;                      // +0x38
    float FUN_00c84d40(int index);                                            // 0x00c84d40
    void InitComets();  // 0x00c85a30 (cSolarSystem::InitComets)
    static void InitTuning();                                    // 0x00c86640
    void InitStar(cStar_s00c8_5a30* pStar);                                 // 0x00c86760
    void UpdateBodies(float value);                              // 0x00c86390
};
__forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v < hi) {
        if (v >= lo)
            return v;
        return lo;
    }
    return hi;
}
class CPlanet
{
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
    virtual int AddRef();                        // +0xbc
    virtual int Release();                       // +0xc0
    char    pad00[0x2c - 0x04];
    int32_t m_flags;                             // +0x2c
    void    m(void* index);                      // 0x00c70f90
    float   GetValue(int index) { return (this->*(float (CPlanet::*)(int))&CPlanet::m)(index); }
    void    FUN_00c72770(float f);               // 0x00c72770
};
struct cPlanetRecordFlags {
    char    pad00[0x2c];
    int32_t mFlags;                              // +0x2c
};
struct cStarPlanet { cPlanetRecordFlags* mpRecord; };
struct cPlanetVector
{
    cStarPlanet* mpBegin;
    cStarPlanet* mpEnd;
    cStarPlanet* mpCapacity;
};
extern "C" int __fastcall FUN_00bba790(char* self, int unused);                  // 0x00bba790
float __cdecl GetStarRotationRate(int type);     // 0x00c842a0
class PropertyObject
{
public:
    virtual void f0();
    virtual void Release();                      // +0x04
};
namespace mig_42ab80 { struct RefPtr_ab80
{
    PropertyObject* mpObject;
    void release()
    {
        PropertyObject* p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
}; } using ::mig_42ab80::RefPtr_ab80;
namespace mig_42ab80 { struct RefPtrVec_ab80                            // EA vector<RefPtr<Property>> @ 0x01694c54
{
    RefPtr_ab80* mpBegin;                         // 0x01694c54
    RefPtr_ab80* mpEnd;                           // 0x01694c58
    RefPtr_ab80* mpCapacity;                      // 0x01694c5c

    void DoInsertValues(mig_42ab80::RefPtr_ab80 *position, unsigned int count, mig_42ab80::RefPtr_ab80 const &value);  // 0x0042aeb0
    void erase(RefPtr_ab80* first, RefPtr_ab80* last);                               // 0x00533500
    void resize(uint32_t n)
    {
        uint32_t count = (uint32_t)(mpEnd - mpBegin);
        if (n > count) {
            RefPtr_ab80 empty = { 0 };
            DoInsertValues(mpEnd, (int)(n - count), empty);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
}; } using ::mig_42ab80::RefPtrVec_ab80;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct cSPMatrix3_s00c8_5a30 { void Assign(const void* pSource) { ((Matrix33*)this)->Assign(*(const Matrix33*)pSource); } };
class cViewer_s00c8_5a30 : public SP::cViewer
{
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
};
void* __cdecl SP_App_GetViewer(void* pApp);                        // SP::App vtable +0x50
float __cdecl FUN_01034630(int a, float b, char c);                // 0x01034630
struct cBodyVisual
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual bool IsVisible();                                      // +0x10
    virtual void SetColor(const void* pColor);                     // +0x18
    virtual void SetMatrix(const cSPMatrix3_s00c8_5a30* pMatrix);             // +0x20
};
struct cBodyEffect
{
    void SetEffect(float size, const Vector3* pPosition) { ((cHitSphere*)this)->SetSphere(*(const cSPVector3*)pPosition, size); }
};
float __cdecl GetStarRadius(int type);                             // 0x00c84120
extern Vector3 gSunPosition;                                    // 0x01694c10/14/18
extern RefPtrVec_ab80 gStarPropertySlots;    // 0x01694c54 (same block as gStarProperties)
extern RefPtr_ab80     gDefaultStarProperty;  // 0x01694c68
// ---- items of slice s00c85a30 end

// ---- items of slice s00c86aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t kHitSphereModelGroup = 0;          // 0x01694c1c
float kRockyRadius = 3.0f;                  // 0x01579ea8
float kGasGiantRadius = 14.0f;               // 0x01579eac
struct VObj174;
struct cMWModel;
struct EA::ResourceMan::Key;
struct VObj174 {
    virtual void        AddRef();   // 0x00
    virtual void        Release();  // 0x04
    virtual void        v008();   // 0x08
    virtual cMWModel*   v00c(uint32_t type, uint32_t group, uint32_t arg); // 0x0c
    virtual void        v010();
    virtual void        v014();
    virtual VObj174*    v018();   // 0x18
    virtual void        v01c();
    virtual VObj174*    v020();   // 0x20
    virtual bool        v024(uint32_t key, struct cProperty_s00c8_6aa0** out);
    virtual void        v028();
    virtual void        v02c(uint32_t a, uint32_t b = 0, VObj174** out = 0);
    virtual void        v030();
    virtual void        v034();
    virtual void        v038();
    virtual void        v03c();
    virtual void        v040();
    virtual void        v044();
    virtual void        v048();
    virtual void        v04c();
    virtual void        v050();
    virtual void        v054();
    virtual void        v058();
    virtual void        v05c();
    virtual void        v060(const EA::ResourceMan::Key* pKey);
    virtual void        v064();
    virtual void        v068();
    virtual void        v06c();
    virtual VObj174*    v070();   // 0x70
    virtual void        v074();
    virtual void        v078();
    virtual void        v07c();
    virtual void        v080();
    virtual void        v084();
    virtual void        v088();
    virtual void        v08c();
    virtual void        v090();
    virtual void        v094();
    virtual void        v098();
    virtual void        v09c();
    virtual void        v0a0();
    virtual void        v0a4();
    virtual void        v0a8();
    virtual void        v0ac();
    virtual void        v0b0();
    virtual void        v0b4();
    virtual void        v0b8();
    virtual void        v0bc();
    virtual void        v0c0();
    virtual void        v0c4();
    virtual void        v0c8();
    virtual void        v0cc();
    virtual void        v0d0();
    virtual void        v0d4();
    virtual void        v0d8();
    virtual void        v0dc();
    virtual void        v0e0();
    virtual void        v0e4();
    virtual void        v0e8();
    virtual void        v0ec();
    virtual void        v0f0();
    virtual void        v0f4();
    virtual void        v0f8();
    virtual void        v0fc();
    virtual void        v100();
    virtual void        v104();
    virtual void        v108();
    virtual void        v10c();
    virtual void        v110();
    virtual void        v114();
    virtual void        v118();
    virtual void        v11c();
    virtual void        v120();
    virtual void        v124();
    virtual void        v128();
    virtual void        v12c();
    virtual void        v130();
    virtual void        v134();
    virtual void        v138();
    virtual void        v13c();
    virtual void        v140();
    virtual void        v144();
    virtual void        v148();
    virtual void        v14c();
    virtual void        v150();
    virtual void        v154();
    virtual void        v158();
    virtual void        v15c();
    virtual void        v160();
    virtual void        v164();
    virtual void        v168();
    virtual void        v16c(cMWModel* pModel, bool bVisible);   // 0x16c
    virtual void        v170(cMWModel* pModel, bool bDelete);    // 0x170
};
struct cMWWorld : VObj174 {
};
struct cMWModel {
    cMWWorld*   mpWorld;        // 0x00
    int32_t     mState;         // 0x04
    cSPTransform mTransform;    // 0x08
    int32_t     mRefCount;      // 0x40
    char        pad44[0x64 - 0x44];
    EA::AutoRefCount<VObj174> mpOwner; // 0x64

    void AddRef() { mRefCount++; }
    void Release();
};
inline void cMWModel::Release()
{
    if (mRefCount > 1) { mRefCount--; return; }
    mpWorld->v170(this, ((uint32_t)mState >> 31) & 1);
}
template <typename T>
struct AutoRefCount_s00c8_6aa0 {
    T* mpObject;
    AutoRefCount_s00c8_6aa0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s00c8_6aa0(const AutoRefCount_s00c8_6aa0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00c8_6aa0() { if (mpObject) mpObject->Release(); }
};
cMWModel** ModelVecDoCopy(cMWModel** pFirst, cMWModel** pLast, cMWModel** pResult); // 0x005f4e10
void ModelVecDoDestroyValues(cMWModel** pFirst, cMWModel** pLast);            // 0x005f3680
struct ModelVec {
    cMWModel**  mpBegin;
    cMWModel**  mpEnd;
    cMWModel**  mpCapacity;
    struct Alloc { char* mpName; uint32_t mFlags; } mAllocator;

    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const AutoRefCount_s00c8_6aa0<cMWModel>& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) AutoRefCount_s00c8_6aa0<cMWModel>(value);
        else
            ((CountedPtrVector*)this)->DoInsertValue((CountedPtr*)mpEnd, (CountedPtr*)&value);
    }
    void clear()
    {
        cMWModel** pNewEnd = ModelVecDoCopy(mpEnd, mpEnd, mpBegin);
        ModelVecDoDestroyValues(pNewEnd, mpEnd);
        mpEnd -= (mpEnd - mpBegin);
    }
};
struct RawPtrVec {
    void**      mpBegin;
    void**      mpEnd;
    void**      mpCapacity;
    struct Alloc { char* mpName; uint32_t mFlags; } mAllocator;
    void erase(void** pFirst, void** pLast);   // 0x00e25bd0
};
struct cPlanetSub {
    char        pad00[0x28];
    int32_t     m28;
};
class cPlanet_s00c8_6aa0 {
public:
    char        pad00[0xd4];
    VObj174    mTransform;      // 0xd4
    char        padD8[0x13c - 0xd8];
    cPlanetSub* mp13c;          // 0x13c

    int  GetEntityType();               // 0x00c70880
    void SetPlanetVisibility(int vis);  // 0x00c719d0
};
struct cProperty_s00c8_6aa0 : EA::Variant {
};
class cSolarSystem_s00c8_6aa0 {
public:
    char        pad00[0x0c];
    void*       mpStar;         // 0x0c
    RawPtrVec   mPlanets;       // 0x10
    RawPtrVec   mCelestialBodies; // 0x24
    VObj174*    mp38;           // 0x38
    VObj174*    mp3c;           // 0x3c
    ModelVec    mPtolemaicHitSpheres; // 0x40

    void ActivatePtolemaicHitSpheres(bool activate);  // 0x00c86aa0 (cSolarSystem::ActivatePtolemaicHitSpheres)
    __declspec(noinline) void ActivateGraphics(bool activate);  // 0x00c86c70 (cSolarSystem::ActivateGraphics)

    void  ActivateHitSpheres(bool activate) { ((cSolarSystem_s00c8_30f0*)this)->ActivateHitSpheres(activate); }
    void  ActivateEffects(bool activate, float value);  // 0x00c84620
    VObj174* GetModelManager() { return (VObj174*)SP::GameViewManager(); }  // 0x00b3d240
};
inline cPlanet_s00c8_6aa0* GetActivePlanet() { return (cPlanet_s00c8_6aa0*)SP::GetActivePlanet(); }
// ---- items of slice s00c86aa0 end

// ---- items of slice s00c841a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00c841a0 end

// ---- items of slice s00c842a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gScale;                   // 0x01473464
// ---- items of slice s00c842a0 end

// ---- items of slice s00c84420 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gHeight = 90.0f;     // 0x13ec4d8  90.0f
void  __cdecl c8b470(int type, int* a, int* b);  // 0x00c8b470
float __cdecl GetStarTuning(int type);           // 0x00c841a0
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Brush {
    unsigned char b00, pad01, pad02, pad03;
    Vec3c pos;                 // +0x04
    float f10;                 // +0x10
    Vec3  dir;                 // +0x14
    float f20;                 // +0x20
    float f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;

    // Filled in by the caller: starts at the world up axis, extends `dir`
    // with radius knob `f10` and height `f20`.
    void f8450();              // 0x00fe8450
};
// ---- items of slice s00c84420 end

// ---- items of slice s00c84950 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gBodyColorR;                                       // 0x01694c94
extern float gBodyColorG;                                       // 0x01694c98
extern float gBodyColorB;                                       // 0x01694c9c
struct cSPMatrix3_s00c8_4950 {                                 // 36-byte 3x3 matrix
    float m[9];
    void Assign(const void* pSource) { ((Matrix33*)this)->Assign(*(const Matrix33*)pSource); }
};
struct SimPlanet;
namespace SP {
class cSPLivingUniverse_s00c8_4950 {
public:
    static int      GetUniverseContext() { return ::GetUniverseContext(); }   // 1 = galaxy view
    static SimPlanet* GetActivePlanet() { return (SimPlanet*)SP::GetActivePlanet(); }
};
}
struct ICameraPoint {                               // object reached through the view
    PAD4 PAD1 PAD1 PAD1                             // slots 0..6 (0x00..0x18)
    virtual ICameraPoint* GetFocus();               // vtable +0x1c
};
struct IUniverseView {                              // object behind 0x0067dd10()
    PAD16 PAD4                                      // slots 0..19 (0x00..0x4c)
    virtual ICameraPoint* GetCamera();              // vtable +0x50
};
struct IRenderer;
struct SimPlanet {
    PAD8 PAD1 PAD1 PAD1                             // slots 0..10 (0x00..0x28)
    virtual const Vector3& GetPosition();           // vtable +0x2c
    virtual void*          GetTransform();          // vtable +0x30
    int GetPlanetType() const;                            // 0x00c70880
    void* GetOrbit() const;                               // 0x00c708a0
    uint8_t   pad04[0x16c];                         // +0x04 .. +0x16f
    IRenderer** mpBodies170;                        // +0x170
    IRenderer** mpBodies174;                        // +0x174
    uint8_t   pad178[0x0c];                         // +0x178 .. +0x183
    float     mRadius184;                           // +0x184
};
struct RenderItem {                                 // 0x38 bytes, filled in below
    uint16_t mFlags;                                // +0x00
    uint16_t mCount;                                // +0x02
    union {
        Vector3 mColor;                             // +0x04 default body colour (0x01694c94/98/9c)
        Vector3 mAnchor;                            // +0x04 reference position, written just after
    };
    float      mRadius;                             // +0x10
    cSPMatrix3_s00c8_4950 mMatrix;                             // +0x14 body orientation
};
struct IRenderer {
    PAD4                                            // slots 0..3
    virtual bool IsActive();                        // vtable +0x10
    PAD1                                            // slot 5
    virtual void SetItem(RenderItem* pItem);        // vtable +0x18
};
extern "C" void* FUN_01034680(SimPlanet* planet);                  // 0x01034680 (body size source)
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x0059c190
extern cSPMatrix3_s00c8_4950 g_mtx01694c70;                                // 0x01694c70 (identity basis)
inline int cPlanet_s00c8_6aa0::GetEntityType() { return ((SimPlanet*)this)->GetPlanetType(); }
inline void cPlanet_s00c8_6aa0::SetPlanetVisibility(int vis) { ((VPlanet*)this)->FUN_00c719d0(vis); }
inline SP::cPropertyList** StarProperties() { return (SP::cPropertyList**)gStarPropertySlots.mpBegin; }
// ---- items of slice s00c84950 end

#pragma optimize("y", off)
// @ 0x004238c0
Elem38* Elem38Vector::erase(Elem38* first, Elem38* last)
{
    int v_l28_w;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    unsigned char v_l11_j;
    v_l24_m = (int)mpEnd;
    unsigned char v_l10 = 0;
    unsigned char v_l9 = 0;
    v_l11_j = 0;
    v_l20_j = (int)first;
    v_l16 = (int)last;
    for (; v_l16 != v_l24_m; v_l20_j = v_l20_j + 56, v_l16 = v_l16 + 56) {
        ((cSPTransform*)v_l20_j)->operator=(*(cSPTransform const*)v_l16);
    }
    int v_l8 = v_l20_j;
    v_l28_w = v_l8;
    for (; (unsigned int)v_l28_w < (unsigned int)mpEnd; v_l28_w = v_l28_w + 56) {
    }
    *(int*)&mpEnd = (int)(*(int*)&mpEnd - ((int)last - (int)first) / 56 * 56);
    return (Elem38*)first;
}
#pragma optimize("", on)

// Declarations the functions below use (from s00423960.cpp).
// Allocator entry points (callees; resolved at link time).
void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);

void  __cdecl AllocatorDeallocate(void* block);

// eastl's helpers for the 0x38-byte element, as retail's /Od body inlines them
namespace transform_423960 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct TransformCopyBackward {
    static cSPTransform* do_copy(cSPTransform* first, cSPTransform* last, cSPTransform* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(cSPTransform* first, cSPTransform* last, cSPTransform* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    TransformCopyBackward::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace transform_423960
inline void Record56Vector::DoFree(cSPTransform* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        transform_423960::FreeBlock(p, n * sizeof(cSPTransform));
}

// @ 0x00423960
void Record56Vector::DoInsertValue(cSPTransform* position, const cSPTransform& value)
{
    if (mEnd != mCapacity) {
        const cSPTransform* pValue = &value;
        if ((pValue >= position) && (pValue < mEnd))
            ++pValue;
        ::new ((void*)mEnd) cSPTransform(*(mEnd - 1));
        transform_423960::ScratchSlots<2>();
        transform_423960::CopyBackward(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        cSPTransform* const pNewData = nNewSize ? (cSPTransform*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(cSPTransform), 4, 0) : 0;
        cSPTransform* pNewEnd = UninitializedCopyRecords(mBegin, position, pNewData);
        ::new ((void*)pNewEnd) cSPTransform(value);
        pNewEnd = UninitializedCopyRecords(position, mEnd, ++pNewEnd);
        transform_423960::ScratchSlots<28>();
        DoFree(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

// @ 0x00423be0
ByteBuffer::ByteBuffer(uint32_t n, const Allocator*)
{
    mBegin = n ? (char*)EASTL_Allocate(&mAllocator, n, 1, 0) : 0;
    mEnd = mBegin;
    mCapacity = mBegin + n;
}

// eastl::intrusive_ptr<Counted> as the vector's element (add_ref is the inline +0x40 bump)
inline void CountedAddRef_423c40(Counted* p) { ++p->mnRefCount; }
struct CPtr_423c40 {
    Counted* mpObject;
    CPtr_423c40(const CPtr_423c40& ip) : mpObject(ip.mpObject) { if (mpObject) CountedAddRef_423c40(mpObject); }
    CPtr_423c40& operator=(const CPtr_423c40& ip) { return operator=(ip.mpObject); }
    CPtr_423c40& operator=(Counted* pObject)
    {
        if (pObject != mpObject) {
            Counted* const pTemp = mpObject;
            if (pObject)
                CountedAddRef_423c40(pObject);
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
namespace cp_423c40 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    ScratchSlots<4>();
    CopyBackwardCounted((CountedRef_s0042dee0*)first, (CountedRef_s0042dee0*)last, (CountedRef_s0042dee0*)dest);
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace cp_423c40
inline void CountedPtrVector::DoFree(CountedPtr* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        cp_423c40::FreeBlock(p, n * sizeof(CountedPtr));
}

// @ 0x00423c40
void CountedPtrVector::DoInsertValue(CountedPtr* pos, CountedPtr* value)
{
    typedef CPtr_423c40 T;
    if (mEnd != mCapacity) {
        const T* pValue = (const T*)value;
        if ((pValue >= (T*)pos) && (pValue < (T*)mEnd))
            ++pValue;
        ::new ((void*)mEnd) T(*((T*)mEnd - 1));
        cp_423c40::CopyBackward((T*)pos, (T*)mEnd - 1, (T*)mEnd);
        *(T*)pos = *pValue;
        ++mEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = cp_423c40::UninitCopyTrivial((T*)mBegin, (T*)pos, pNewData);
        ::new ((void*)pNewEnd) T(*(const T*)value);
        ++pNewEnd;
        pNewEnd = cp_423c40::UninitCopyTrivial((T*)pos, (T*)mEnd, pNewEnd);
        DoFree(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = (CountedPtr*)pNewData;
        mEnd = (CountedPtr*)pNewEnd;
        mCapacity = (CountedPtr*)(pNewData + nNewSize);
    }
}

// @ 0x00c83b60
void * SP::cSolarSystem::AsInterface(EA::COM::InterfaceId id)
{
    if (id == 0x38cf949)
        return this;
    if (id == 0x179c807)
        return static_cast<cISerializableObject*>((SP::cSolarSystem*)(this));
    if (id == 0xee3f516e)
        return static_cast<cISerializableObject*>((SP::cSolarSystem*)(this));
    return 0;
}

static inline bool WriteUint32_00c83b90(void* io, uint32_t tag)
{
    return EA::IO::WriteUint32((EA::IO::IStream*)io, &tag, 1, 0);
}

// @ 0x00c83b90
bool cISerializableObject::Write(SP::cIObjectDatabaseOStream& stream)
{
    StreamSub* sub = ((StreamObj*)&stream)->GetSub();
    WriteUint32_00c83b90(sub->GetIO(), 0x38cf949);
    SP::cVarListSerializer ser((char*)this - 8, (SP::cDataSerializerGeneric*)g_1579d78, 0x1a80d26);
    return ser.Serialize(stream);
}

// @ 0x00c83c70
SP::cCelestialBody const* SP::cSolarSystem::GetStarBody(bool primary) const
{
    if (primary)
        return mStar1;
    return mStar2;
}

// @ 0x00c83cf0
void sStartStarEffect(EA::AutoRefCount_s00c8_30f0<EA::Swarm::cIVisualEffect_s00c8_30f0>* effect, intrusive_ptr<cStarEffectHost> target, uint32_t type)
{
    if (effect->mpObject) {
        if (!effect->mpObject->IsRunning())
            effect->mpObject->Start(0);
        return;
    }
    switch (type) {
    case 2: target->StartEffect(0x3d6eef6, 0, effect->AsPPTypeParam()); break;
    case 3: target->StartEffect(0x3d6ef40, 0, effect->AsPPTypeParam()); break;
    case 4: target->StartEffect(0x3d6ef4d, 0, effect->AsPPTypeParam()); break;
    case 5: target->StartEffect(0x3d6ef59, 0, effect->AsPPTypeParam()); break;
    case 6: target->StartEffect(0x3d6ef67, 0, effect->AsPPTypeParam()); break;
    case 1: target->StartEffect(0x3d6ef7b, 0, effect->AsPPTypeParam()); break;
    }
    effect->mpObject->Start(0);
}

// @ 0x00c83e40
bool Execute(cPlanet* planet)
{
    if (planet->FUN_00c713e0()->instanceID == 0)
        return false;
    ResourceKey planetKey = *planet->FUN_00c713e0();
    planetKey.typeID = 0;
    ResourceKey scriptKey = planetKey;
    scriptKey.groupID = (scriptKey.groupID & 0xe0ff28ff) | 0x2800;
    if (!PropertyManager()->HasKey(scriptKey.instanceID, scriptKey.groupID))
        return false;
    intrusive_ptr<EA::COM::IUnknown32_s00c8_30f0> h1;
    PropertyManager()->QueryObject(scriptKey.instanceID, scriptKey.groupID, h1.reset_out());
    intrusive_ptr<EA::COM::IUnknown32_s00c8_30f0> h2;
    PropertyManager()->QueryObject(0x752f1cd8, 0x40842000, h2.reset_out());
    if (h1.mpObject && h2.mpObject) {
        ResourceKey k1 = { 0, 0, 0 };
        bool b1 = GetPropertyAsKey((cPropertyList*)h1.mpObject, 0xf9efbb, k1);
        ResourceKey k2 = { 0, 0, 0 };
        bool b2 = GetPropertyAsKey((cPropertyList*)h2.mpObject, 0xf9efbb, k2);
        if (b1 && b2 && k1.instanceID != k2.instanceID)
            return true;
    }
    return false;
}

// @ 0x00c83fd0
void cSolarSystem_s00c8_30f0::ActivateHitSpheres(bool activate)
{
    if (activate) {
        for (cCelestialBody** it = mpCelestialBodiesBegin; it != mpCelestialBodiesEnd; ++it) {
            cCelestialBody* body = *it;
            if (!body->mHitSphere.mpObject) {
                SP::cGameNounManager* nouns = SP::NounManager();
                SP::cGameData* noun = nouns->CreateNoun((EA::COM::ClassId)0x32f9778);
                cHitSphere* sphere = noun ? (cHitSphere*)noun->AsInterface((EA::COM::InterfaceId)0x32f9777) : 0;
                body->mHitSphere = sphere;
                body->mHitSphere->SetTransform(&body->mPosition, body->mHitSphereSize);
                body->mHitSphere->SetRange(0.0f, g_147346c);
                body->mHitSphere->SetOwner(body);
            }
        }
    } else {
        for (cCelestialBody** it = mpCelestialBodiesBegin; it != mpCelestialBodiesEnd; ++it) {
            cCelestialBody* body = *it;
            if (body->mHitSphere.mpObject) {
                SP::NounManager()->RemoveNoun((SP::cGameData*)body->mHitSphere.mpObject);
                body->mHitSphere = 0;
            }
        }
    }
}

// @ 0x00c84120
float __cdecl GetStarRadius(int type)
{
    float result = SP::kFlThirty;
    switch (type) {
    case 2:
    case 3:
        result = gCase23;
        break;
    case 4:
    case 5:
    case 6:
        SP::GetFloatProperty(StarProperties()[type], 0x383cd6f, *(float*)&result);
        break;
    case 1:
        result = gCase1;
        break;
    }
    return result;
}

// @ 0x00c841a0
float __cdecl GetStarTuning(int type)
{
    float result = 1.0f;
    switch (type) {
    case 1:
    case 2:
        result = 100.0f;
        break;
    case 3:
        result = 1.0f;
        break;
    case 4:
    case 5:
    case 6:
        SP::GetFloatProperty(StarProperties()[type], 0x383cd7c, result);
        break;
    case 7:
        return GetStarTuning(5) * 2.0f;
    case 8:
        return GetStarTuning(5) + GetStarTuning(4);
    case 9:
        return GetStarTuning(6) + GetStarTuning(5);
    case 10:
        return GetStarTuning(4) * 2.0f;
    case 11:
        return GetStarTuning(6) + GetStarTuning(4);
    case 12:
        return GetStarTuning(6) * 2.0f;
    }
    return result;
}

// @ 0x00c842a0
float __cdecl GetStarRotationRate(int type)
{
    float result = SP::kFlThirty;
    switch (type) {
    case 4:
    case 5:
    case 6: {
        SP::cPropertyList* pl = StarProperties()[type];
        if (pl && pl->GetProperty(0x383cd8d, (const EA::Variant**)&type) && ((Property*)type)->mTypeId == 0xd) {
            float* p = ((Property*)type)->GetFloat();
            result = *p * gScale;
        }
        break;
    }
    }
    return result;
}

// @ 0x00c84310
float __cdecl GetStarTemperature(unsigned cls)
{
    float t = kOne;
    switch (cls) {
    case 4:
    case 5:
    case 6:
        SP::GetFloatProperty(StarProperties()[cls], 0x38bb621, t);
        break;
    case 7:
        return GetStarTemperature(5) * 2.0f;
    case 8:
        return GetStarTemperature(4) + GetStarTemperature(5);
    case 9:
        return GetStarTemperature(5) + GetStarTemperature(6);
    case 10:
        return GetStarTemperature(4) * 2.0f;
    case 11:
        return GetStarTemperature(4) + GetStarTemperature(6);
    case 12:
        return GetStarTemperature(6) * 2.0f;
    }
    return t;
}

struct IRelease { virtual void v0(); virtual void Release(); };
struct IHost { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
               virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
               virtual void Register(int id, void** slot, int flag); };

// @ 0x00c843f0
bool __cdecl ReleaseAndRegister(IHost* host, IRelease** slot)
{
    IRelease* p = *slot;
    if (p) {
        *slot = 0;
        p->Release();
    }
    host->Register(0x38cfb68, (void**)slot, 0);
    return true;
}

// @ 0x00c84420
float __cdecl StarSpanRadius(int type)
{
    int a, b;
    c8b470(type, &a, &b);

    float ta = GetStarTuning(a);
    float tb = GetStarTuning(b);
    float ra = GetStarRadius(a);
    float t  = tb / ta;
    float f  = (ra + GetStarRadius(b)) * 1.5f / (t + 1.0f) + 10.0f;
    float ft = f * t;

    float v10 = (a == b) ? 0.2f : 0.0f;

    Brush along;
    along.b00 = 0;
    along.pos = kAxisZ;
    along.f10 = v10;
    along.dir = Vec3(ft, 0.0f, 0.0f);
    along.f20 = gHeight;
    along.f8450();

    Brush against;
    against.b00 = 0;
    against.pos = kAxisZ;
    against.f10 = v10;
    against.dir = Vec3(-f, 0.0f, 0.0f);
    against.f20 = gHeight;
    against.f8450();

    float up   = against.f24 + f;
    float side = along.f24 + ft;
    const float& best = up > side ? up : side;
    return best;
}

// The star's own effect: Swarm's visual effect interface with the retail slots this file calls.
struct IStarEffect_s00c84620 {
    virtual int  AddRef();
    virtual int  Release();
    virtual void Start(int transition);                       // +0x08
    virtual void Stop(int transition);                        // +0x0c
    virtual bool IsRunning();                                 // +0x10
    virtual void v14();
    virtual void SetSourceTransform(const RenderItem& transform);  // +0x18
    virtual void v1c();
    virtual void SetRigidTransform(const RenderItem& transform);   // +0x20
};
struct IEffectsWorld_s00c84620 {
    virtual int  AddRef();
    virtual int  Release();
    virtual bool CreateVisualEffect(uint64_t key, IStarEffect_s00c84620** effect);  // +0x08
};
struct SpaceGfx_s00c84620 {
    uint8_t pad00[0x94];
    intrusive_ptr<cStarEffectHost> mGalaxyEffects;            // +0x94
    uint8_t pad98[4];
    intrusive_ptr<cStarEffectHost> mSystemEffects;            // +0x9c
};
struct StarBody_s00c84620 {
    uint8_t pad00[0x34];
    int mBodyType;                                            // +0x34
    uint8_t pad38[0xc0 - 0x38];
    intrusive_ptr<IStarEffect_s00c84620> mEffect;             // +0xc0
};
struct cSolarSystemEffects_s00c84620 : cSolarSystem_s00c8_30f0 {
    // starts (or stops) the effect of each star at the given scale; name inferred from the calls
    void ActivateEffects(bool activate, float scale);
};
typedef EA::AutoRefCount_s00c8_30f0<EA::Swarm::cIVisualEffect_s00c8_30f0> StarEffectSlot_s00c84620;
__forceinline intrusive_ptr<IStarEffect_s00c84620>& StarEffect_s00c84620(cCelestialBody* star) { return ((StarBody_s00c84620*)star)->mEffect; }
template <class T> __forceinline void Assign_s00c84620(intrusive_ptr<T>& to, const intrusive_ptr<T>& from) { to = from.mpObject; }
__forceinline void SetScale_s00c84620(RenderItem& transform, float scale) { transform.mRadius = scale; transform.mCount++; }
__forceinline void MakeIdentity_s00c84620(RenderItem& transform)
{
    transform.mFlags = 0;
    transform.mCount = 0;
    transform.mColor.x = gBodyColorR;
    transform.mColor.y = gBodyColorG;
    transform.mColor.z = gBodyColorB;
    transform.mRadius = kOne;
    transform.mMatrix.Assign(&g_mtx01694c70);
}

// @ 0x00c84620
void cSolarSystemEffects_s00c84620::ActivateEffects(bool activate, float scale)
{
    if (activate) {
        intrusive_ptr<cStarEffectHost> effects(((SpaceGfx_s00c84620*)SP::SpaceGfx())->mSystemEffects);
        if (GetUniverseContext() == 1) {
            Assign_s00c84620(effects, ((SpaceGfx_s00c84620*)SP::SpaceGfx())->mGalaxyEffects);
            IEffectsWorld_s00c84620* world = (IEffectsWorld_s00c84620*)((SpaceGfx_s00c84620*)SP::SpaceGfx())->mGalaxyEffects.mpObject;
            for (cCelestialBody** it = mpCelestialBodiesBegin; it != mpCelestialBodiesEnd; ++it) {
                cCelestialBody* const star = *it;
                intrusive_ptr<IStarEffect_s00c84620>& effect = ((StarBody_s00c84620*)star)->mEffect;
                if (!star->mEffect) {
                    switch (((StarBody_s00c84620*)star)->mBodyType) {
                    case 2:
                        if (world->CreateVisualEffect(0x3d6f8d8, effect.reset_out()))
                            effect->Start(0);
                        break;
                    }
                }
            }
        }

        if (((Obj48*)mpOwner)->IsBinary()) {
            sStartStarEffect((StarEffectSlot_s00c84620*)&StarEffect_s00c84620(mStar1), effects, ((Obj48*)mpOwner)->mpStarA);
            RenderItem transform;
            MakeIdentity_s00c84620(transform);
            StarEffect_s00c84620(GetStar(true))->SetRigidTransform(transform);
            SetScale_s00c84620(transform, scale);
            StarEffect_s00c84620(GetStar(true))->SetSourceTransform(transform);

            sStartStarEffect((StarEffectSlot_s00c84620*)&StarEffect_s00c84620(mStar2), effects, ((Obj48*)mpOwner)->mpStarB);
            StarEffect_s00c84620(mStar2)->SetRigidTransform(transform);
            SetScale_s00c84620(transform, scale);
            StarEffect_s00c84620(mStar2)->SetSourceTransform(transform);
        } else {
            sStartStarEffect((StarEffectSlot_s00c84620*)&StarEffect_s00c84620(mStar1), effects, ((SP::cStar*)mpOwner)->GetType());
            RenderItem transform;
            MakeIdentity_s00c84620(transform);
            StarEffect_s00c84620(mStar1)->SetRigidTransform(transform);
            SetScale_s00c84620(transform, scale);
            StarEffect_s00c84620(mStar1)->SetSourceTransform(transform);
        }
    } else {
        for (cCelestialBody** it = mpCelestialBodiesBegin; it != mpCelestialBodiesEnd; ++it) {
            intrusive_ptr<IStarEffect_s00c84620>& effect = ((StarBody_s00c84620*)*it)->mEffect;
            if (effect.mpObject) {
                effect->Stop(1);
                effect = 0;
            }
        }
    }
}

// @ 0x00c84950
void SP::SolarSystem::FUN_00c84950(SimPlanet* planet)
{
    // Reference point the body is positioned against: in the galaxy view the camera focus,
    // otherwise the planet the player is currently on.
    Vector3 target;
    if (SP::cSPLivingUniverse_s00c8_4950::GetUniverseContext() == 1) {
        ICameraPoint* view = ((IUniverseView*)SP::App())->GetCamera();
        ICameraPoint* focus = view->GetFocus();
        ((SP::cViewer*)focus)->GetCameraLocationInfo((cSPVector3*)&target, 0, 0, 0);
    } else {
        target = SP::cSPLivingUniverse_s00c8_4950::GetActivePlanet()->GetPosition();
    }

    const Vector3& pos = planet->GetPosition();
    Vector3 delta;
    delta.x = target.x - pos.x;
    delta.y = target.y - pos.y;
    delta.z = target.z - pos.z;

    void* sizeSource = FUN_01034680(planet);
    float scale = FUN_01034630((int)sizeSource,
                               sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z),
                               SP::cSPLivingUniverse_s00c8_4950::GetUniverseContext() == 0);

    const Vector3& anchor = planet->GetPosition();
    cSPMatrix3_s00c8_4950 bodyMatrix;
    SP::Matrix3FromQuaternion((Matrix33*)&bodyMatrix, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)planet->GetTransform());

    scale = planet->mRadius184 * scale;

    RenderItem item;
    item.mFlags = 0;
    item.mCount = 0;
    item.mColor.x = gBodyColorR;
    item.mColor.y = gBodyColorG;
    item.mColor.z = gBodyColorB;
    item.mRadius = kOne;
    item.mMatrix.Assign(&g_mtx01694c70);

    item.mAnchor = anchor;
    item.mFlags |= 4;
    item.mCount += 1;

    if (planet->GetPlanetType() != 0) {             // sun: take the body matrix and the size
        item.mMatrix = bodyMatrix;
        item.mCount++;
        item.mFlags |= 2;
        item.mRadius = scale;
        item.mCount++;
    }

    for (IRenderer** it = planet->mpBodies170; it != planet->mpBodies174; ++it) {
        IRenderer* renderer = *it;
        if (renderer->IsActive())
            renderer->SetItem(&item);
    }
}

extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01473478[];
extern "C" unsigned char g_0147349c[];
// @ 0x00c84b50
namespace Simulator {
cSolarSystem::cSolarSystem()
{
    int t1001 = (int)this;
    int t1002 = 0;
    *(int*)((char*)t1001 + 4) = t1002;
    *(volatile int*)((char*)t1001 + 8) = (int)g_01444434;
    *(int*)t1001 = (int)g_0147349c;
    *(int*)((char*)t1001 + 8) = (int)g_01473478;
    *(int*)((char*)t1001 + 12) = t1002;
    *(int*)((char*)t1001 + 16) = t1002;
    *(int*)((char*)t1001 + 20) = t1002;
    *(int*)((char*)t1001 + 24) = t1002;
    *(int*)((char*)t1001 + 36) = t1002;
    *(int*)((char*)t1001 + 40) = t1002;
    *(int*)((char*)t1001 + 44) = t1002;
    *(int*)((char*)t1001 + 56) = t1002;
    *(int*)((char*)t1001 + 60) = t1002;
    *(int*)((char*)t1001 + 64) = t1002;
    *(int*)((char*)t1001 + 68) = t1002;
    *(int*)((char*)t1001 + 72) = t1002;
}
}  // namespace Simulator

// ---- items of slice s00c84be0 begin (stand-ins sized to retail; the live Simulator::cSolarSystem
//      stand-in above has a different star/model slot order, so Destroy keeps its own layout)
extern "C" char g_1473478[];
extern "C" char g_147349c[];

namespace Simulator {
struct RefCountedObject_s00c84be0 {
    virtual void v0();
    virtual void Release();
};
}
struct ObjVec_s00ad_92d0 { void Destroy(); };               // 0x00ad92d0
struct cStarRecordVector_s00ae_6970 { void Destroy(); };    // 0x00ae6970
namespace Simulator {
struct PlanetVector_s00c84be0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void Destroy() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
struct CelestialVector_s00c84be0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void Destroy() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct ModelVector_s00c84be0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void DoDestroyValues(void** first, void** last); // 0x005f3680
};
struct cSolarSystem_s00c84be0 {
    void* mpVtable0;
    unsigned int mRefCount;
    void* mpVtable1;
    void* mpOwnerStar;

    PlanetVector_s00c84be0 mPlanets;           // +0x10
    unsigned int mPad1C;
    unsigned int mPad20;

    CelestialVector_s00c84be0 mCelestialBodies; // +0x24
    unsigned int mPad30;
    unsigned int mPad34;

    RefCountedObject_s00c84be0* mpStar1;       // +0x38
    RefCountedObject_s00c84be0* mpStar2;       // +0x3c

    ModelVector_s00c84be0 mModels;             // +0x40

    void Destroy();
};
} // namespace Simulator
// ---- items of slice s00c84be0 end

// @ 0x00c84be0
void Simulator::cSolarSystem_s00c84be0::Destroy()
{
    ModelVector_s00c84be0& models = mModels;

    _ReadWriteBarrier();

    mpVtable0 = (void*)g_147349c;
    mpVtable1 = (void*)g_1473478;

    _ReadWriteBarrier();

    models.DoDestroyValues(models.mpBegin, models.mpEnd);

    void** begin = models.mpBegin;

    if (begin && *((int*)begin - 1) != 0) {
        operator delete[](begin);
    }

    if (mpStar2) {
        mpStar2->Release();
    }

    if (mpStar1) {
        mpStar1->Release();
    }

    mCelestialBodies.Destroy();
    mPlanets.Destroy();

    mpVtable1 = (void*)vtbl_cEditorResource;
    mpVtable0 = (void*)g_13ec458;
}

// @ 0x00c84c60
float __cdecl FUN_00c84c60(int type, int zone)
{
    if (gStarCache[type] < 0.0f)
        gStarCache[type] = IsGasType(type) ? StarSpanRadius(type) : GetStarRadius(type);

    float boundary = GetStarTemperature(type);
    switch (zone) {
    case 0:
        boundary = 15.0f;
        break;
    case 1:
        boundary = boundary * 85.0f;
        break;
    case 2:
        boundary = boundary * 195.0f;
        break;
    default:
        boundary = 0.0f;
        break;
    }
    return gStarCache[type] + boundary;
}

// @ 0x00c84d40
float cStar_s0100_77e0::FUN_00c84d40(int index)
{
    return FUN_00c84c60(mpStar->GetType(), index);
}

// ---- what UpdatePlanet reads of the objects it talks to
struct ITribe_s00c8_4d60 {                  // SP::cTribe; its header puts GetHut two slots too far
    PAD16 PAD16 PAD8 PAD1 PAD1 PAD1
    virtual SP::cTribeHut* GetHut();        // vtable +0xac
};
struct IApp_s00c8_4d60 {
    PAD16 PAD4 PAD1 PAD1
    virtual SP::cViewer* MainViewer();      // vtable +0x58
};
struct Brush_s00fe_8630;  // defined in SPGonzago/_at_00fe0000.cpp
cSPVector3 Brush_f8780(const cSPVector3& position, const cSPVector3& center, Brush_s00fe_8630* self, float angle); // 0x00fe8780

static inline Vector3 Sum_s00c8_4d60(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
// Where the camera stands.
static __forceinline void CameraPosition_s00c8_4d60(Vector3& out)
{
    cSPTransform camera;
    ((IApp_s00c8_4d60*)SP::App())->MainViewer()->GetTransform(&camera);
    out = camera.mTranslation;
}
// Reads the float property id of list into value; false (value untouched) when it is missing.
static __forceinline bool FloatProperty_s00c8_4d60(IConfig* list, uint32_t id, float& value)
{
    if (list) {
        EA::Variant* property;
        if (list->GetProperty((const void*)id, &property) && property->mTypeId == 0xd) {
            value = *property->GetFloat();
            return true;
        }
    }
    return false;
}
// The value of curve at t in [0, 1], interpolated between the two samples around it.
static __forceinline float Sample_s00c8_4d60(const FloatCurve& curve, float t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return curve[0];
    t *= last;
    const int index = SseTruncToInt(t);
    const float fraction = t - index;
    if (fraction > 0.0f)
        return curve[index] + (curve[index + 1] - curve[index]) * fraction;
    return curve[index];
}

// @ 0x00c84d60
void SP::SolarSystem::UpdatePlanet(cPlanet_s00c8_4d60* planet, float dt)
{
    cPlanet_s00c8_4d60* active = cSPLivingUniverse::GetActivePlanet();
    int context = cSPLivingUniverse::GetUniverseContext();
    bool isActive = context == 0 && planet == active;

    float step = dt;
    if (context == 1) {
        float speed = 10.0f;
        FloatProperty_s00c8_4d60((IConfig*)gDefaultStarProperty.mpObject, 0x54fc890, speed);
        step = speed * dt;
    }

    if (((SimPlanet*)planet)->GetPlanetType() == 0)
        return;

    // Where the player is: the creature, the tribe's hut or else the camera.
    Vector3 viewer;
    const SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kCreatureMode) {
        SP::cSPCreatureAnimal* const avatar = SP::NounManager()->GetAvatar();
        if (avatar)
            viewer = static_cast<const SP::cSpatialObject*>(avatar)->GetPosition();
        else
            CameraPosition_s00c8_4d60(viewer);
    } else if (mode == SP::kTribeMode) {
        // retail leaves viewer unset when there is no player tribe
        if (SP::NounManager()->GetPlayerTribe()) {
            SP::cTribeHut* const hut = ((ITribe_s00c8_4d60*)SP::NounManager()->GetPlayerTribe())->GetHut();
            if (hut)
                viewer = static_cast<const SP::cSpatialObject*>(hut)->GetPosition();
            else
                CameraPosition_s00c8_4d60(viewer);
        }
    } else {
        CameraPosition_s00c8_4d60(viewer);
    }

    if (isActive) {
        const float phase = Instance()->FUN_00bc2b60(&viewer);
        Instance()->FUN_00bc28c0(Sample_s00c8_4d60(Instance()->mCurve, phase));
    }

    ((CPlanet*)planet)->FUN_00c72770(((SimPlanet*)planet)->GetPlanetType() == 1 ? dt : step);

    cSPVector3 center(gSunPosition);
    SP::cSpatialObject* const body = (SP::cSpatialObject*)((C_00c71530*)planet)->Get();
    if (body) {
        center = body->GetPosition();
        const cSPVector3 moved(center.x - planet->mCenter.x, center.y - planet->mCenter.y, center.z - planet->mCenter.z);
        planet->SetPosition(cSPVector3(Sum_s00c8_4d60(planet->GetPosition(), moved)));
        planet->mCenter = body->GetPosition();
    }
    planet->SetPosition(Brush_f8780((const cSPVector3&)planet->GetPosition(), center, (Brush_s00fe_8630*)((::SimPlanet*)planet)->GetOrbit(), step));

    if (isActive) {
        FUN_01021740((int*)planet);
    } else {
        FUN_00c84950((SimPlanet*)planet);
        if (context == 0) {

            // Out of sight when it is behind the camera, seen from the middle of the system.
            const cSPVector3 seen = ((const SP::cPlanet*)planet)->GetPtolemaicPosition();
            Vector3 toPlanet;
            SP::normalized_safe(&toPlanet, &seen);
            cSPVector3 eye;
            cSPVector3 facing;
            SP::cViewer* const camera = ((IApp_s00c8_4d60*)SP::App())->MainViewer();
            camera->GetCameraLocationInfo(&eye, &facing, 0, 0);
            const bool inView = facing.x * toPlanet.x + toPlanet.z * facing.z + toPlanet.y * facing.y > g_f01579ea4;
            const int state = planet->mpRecord->mState;
            const bool hidden = state != 0 && state != 1;
            ((VPlanet*)planet)->FUN_00c719d0(inView && (!hidden || Execute((::cPlanet*)planet)) ? 2 : 3);
        }
    }
}

// @ 0x00c85200
void SP::SolarSystem::InitBinarySystem(String16* name)
{
    if (mpGameData->IsBinary()) {
        wchar_t* pLast = name->mpEnd;
        bool alpha = iswctype(*--pLast, 4) != 0;

        if (mpPrimary) {
            const wchar_t* suffix;
            {
                SP::cString text(0x2db6dad3, (alpha ? 1 : 0) * 2 + 0x5d66e7c, (const wchar_t*)0);
                suffix = text.c_str();
            }
            String16 tmp;
            cCelestialBody_s00c8_4d60* primary = mpPrimary;
            String16* joined = PathJoin(&tmp, name, suffix);
            if (joined != &primary->mName)
                primary->mName.assign(joined->mpBegin, joined->mpEnd);
            if ((int)(((uint32_t)((uint8_t*)tmp.mpCap - (uint8_t*)tmp.mpBegin)) & 0xfffffffeu) > 2 &&
                tmp.mpBegin)
                operator delete[](tmp.mpBegin);
        }

        if (mpSecondary) {
            const wchar_t* suffix;
            {
                SP::cString text(0x2db6dad3, (alpha ? 3 : 0) + 0x5d66e7d, (const wchar_t*)0);
                suffix = text.c_str();
            }
            String16 tmp;
            cCelestialBody_s00c8_4d60* secondary = mpSecondary;
            String16* joined = PathJoin(&tmp, name, suffix);
            if (joined != &secondary->mName)
                secondary->mName.assign(joined->mpBegin, joined->mpEnd);
            if ((int)(((uint32_t)((uint8_t*)tmp.mpCap - (uint8_t*)tmp.mpBegin)) & 0xfffffffeu) > 2 &&
                tmp.mpBegin)
                operator delete[](tmp.mpBegin);
        }
    } else {
        if (mpPrimary && name != &mpPrimary->mName)
            mpPrimary->mName.assign(name->mpBegin, name->mpEnd);
    }
}

// @ 0x00c85380
void SP::SolarSystem::UpdatePlanets(float dt)
{
    cCelestialBody_s00c8_4d60** it;
    int count = (int)(mpPlanetsEnd - mpPlanetsBegin);
    for (int i = 0; i < count; i++)
        UpdatePlanet(mpPlanetsBegin[i], dt);

    if (cSPLivingUniverse::GetUniverseContext() != 0)
        return;

    for (it = mpBodiesBegin; it != mpBodiesEnd; it++) {
        cCelestialBody_s00c8_4d60* body = *it;
        IBodyData* data = body->mpData64;
        if (!data)
            continue;
        IBodyComponent* comp = (IBodyComponent*)data->QueryComponent((const void*)0x3275872);
        if (!comp)
            continue;

        int state = comp->GetState();
        unsigned shifted = body->mBits4 >> 15;
        if (state == 2) {
            if (!(shifted & 1))
                body->mpIface0->SetVisible(body, 1);
            body->mPosition = comp->GetPosition();
            body->mFlags8 = body->mFlags8 | 4;
            body->mCounterA = body->mCounterA + 1;
        } else if (shifted & 1) {
            body->mpIface0->SetVisible(body, 0);
        }
    }
}

// @ 0x00c85540
void SP::SolarSystem::GetBinarySuffix()
{
    int alpha = iswctype((wint_t)mpGameData->GetName()->mpEnd[-1], 4);

    if (!mpPrimary) {
        cCelestialBody_s00c8_4d60* body =
            (cCelestialBody_s00c8_4d60*)operator new[](0xcc, "Simulator/cCelestialBody", 0, 0, 0, 0);
        if (body)
            body = (cCelestialBody_s00c8_4d60*)::new ((void*)body) SP::cCelestialBody_s00bd_5ea0(SP::cCelestialBody_s00bd_5ea0::kStar);
        cCelestialBody_s00c8_4d60* old = mpPrimary;
        if (body != old) {
            if (body)
                body->mpIface0->AddRef();
            mpPrimary = body;
            if (old)
                old->mpIface0->Release();
        }
        if (mpBodies0End < mpBodies0Cap) {
            void** slot = mpBodies0End++;
            if (slot) {
                *slot = mpPrimary;
                if (mpPrimary)
                    mpPrimary->mpIface0->AddRef();
            }
        } else {
            FUN_00aea5d0(mpBodies0End, &mpPrimary);
        }
    }

    cCelestialBody_s00c8_4d60* primary = mpPrimary;
    primary->mRotationAc = GetStarRotationRate(mpGameData->mpStarA);
    primary->mRadiusC8 = GetStarRadius(mpGameData->mpStarA);

    if (!mpSecondary) {
        cCelestialBody_s00c8_4d60* body =
            (cCelestialBody_s00c8_4d60*)operator new[](0xcc, "Simulator/cCelestialBody", 0, 0, 0, 0);
        if (body)
            body = (cCelestialBody_s00c8_4d60*)::new ((void*)body) SP::cCelestialBody_s00bd_5ea0(SP::cCelestialBody_s00bd_5ea0::kStar);
        cCelestialBody_s00c8_4d60* old = mpSecondary;
        if (body != old) {
            if (body)
                body->mpIface0->AddRef();
            mpSecondary = body;
            if (old)
                old->mpIface0->Release();
        }
        if (mpBodies0End < mpBodies0Cap) {
            void** slot = mpBodies0End++;
            if (slot) {
                *slot = mpSecondary;
                if (mpSecondary)
                    mpSecondary->mpIface0->AddRef();
            }
        } else {
            FUN_00aea5d0(mpBodies0End, &mpSecondary);
        }
    }

    cCelestialBody_s00c8_4d60* secondary = mpSecondary;
    secondary->mRotationAc = GetStarRotationRate(mpGameData->mpStarB);
    secondary->mRadiusC8 = GetStarRadius(mpGameData->mpStarB);

    float massA = GetStarTuning(mpGameData->mpStarA);
    float massB = GetStarTuning(mpGameData->mpStarB);
    float radiusA = GetStarRadius(mpGameData->mpStarA);
    float radiusB = GetStarRadius(mpGameData->mpStarB);
    float distance = ((radiusA + radiusB) * 1.5f) / ((massB / massA) + 1.0f);
    float jitter = (float)RandomDoubleUniform() * ((distance + 10.0f) - distance) + distance;
    float orbit = jitter * (massB / massA);

    float binaryOffset;
    if (mpGameData->mpStarA == mpGameData->mpStarB) {
        float r = (float)RandomDoubleUniform() * 0.2f;
        binaryOffset = r < 0.0f ? 0.0f : (r > 0.2f ? 0.2f : r);
    } else {
        binaryOffset = 0.0f;
    }

    float tilt = (float)RandomDoubleUniform() * 60.0f + 30.0f;
    if (tilt > 90.0f)
        tilt = 90.0f;

    primary->mKind38 = 0;
    primary->mAxis3c.x = kAxisZ.x;
    primary->mAxis3c.y = kAxisZ.y;
    primary->mAxis3c.z = kAxisZ.z;
    primary->mSwing48 = binaryOffset;
    primary->mVelocityA0.x = orbit;
    primary->mVelocityA0.y = 0.0f;
    primary->mVelocityA0.z = 0.0f;
    primary->mInclination58 = tilt;
    primary->mOffset4c.x = orbit;
    primary->mOffset4c.y = 0.0f;
    primary->mOffset4c.z = 0.0f;
    ((Brush*)&primary->mKind38)->f8450();

    secondary->mKind38 = 0;
    secondary->mAxis3c.x = kAxisZ.x;
    secondary->mAxis3c.y = kAxisZ.y;
    secondary->mAxis3c.z = kAxisZ.z;
    secondary->mSwing48 = binaryOffset;
    secondary->mVelocityA0.x = -orbit;
    secondary->mVelocityA0.y = 0.0f;
    secondary->mVelocityA0.z = 0.0f;
    secondary->mInclination58 = tilt;
    secondary->mOffset4c.x = -orbit;
    secondary->mOffset4c.y = 0.0f;
    secondary->mOffset4c.z = 0.0f;
    ((Brush*)&secondary->mKind38)->f8450();
}

// @ 0x00c85a30
void cStar_s0100_77e0::InitComets()
{
    AutoRefCount<cCelestialBody_s00bd_5ea0>* it = mCelestialBodies.mpBegin;
    AutoRefCount<cCelestialBody_s00bd_5ea0>* end = mCelestialBodies.mpEnd;
    for (; it != end; ++it)
        if (it->mpObject->mType == 2)
            return;

    int nComets = (int)SP::sMathRandom.RandomUint32Uniform(4) + 3;
    if (nComets > 0) do {
        cCelestialBody_s00bd_5ea0* pRaw = (cCelestialBody_s00bd_5ea0*)new("Simulator/cCelestialBody", 0, 0, 0, 0) SP::cCelestialBody_s00bd_5ea0(SP::cCelestialBody_s00bd_5ea0::kComet);
        cCelestialBody_s00bd_5ea0* body = pRaw;

        // orientation: tilt about X by a clamped angle, then spin about Z by a random angle
        float angle = (float)(SP::sMathRandom.RandomDoubleUniform() * kTwoPi);
        double lim = kPi * 0.25f;
        double tilt = RandomRange(-lim, lim) * 0.5f;
        double st = sin(tilt);
        float q1x = kAxisX.x * st, q1y = kAxisX.y * st, q1z = kAxisX.z * st;
        float q1w = (float)cos(tilt);

        double half = 0.5f * angle;
        float sp = (float)sin(half);
        float ax = kAxisZ.x * sp, ay = kAxisZ.y * sp, az = kAxisZ.z * sp;
        float cp = (float)cos(half);

        // q = (ax,ay,az,cp) * (q1x,q1y,q1z,q1w)
        float cxv = ay * q1z - az * q1y;
        float cyv = az * q1x - q1z * ax;
        float czv = q1y * ax - ay * q1x;
        float qx = (cp * q1x + q1w * ax) + cxv;
        float qy = (cp * q1y + ay * q1w) + cyv;
        float qz = (cp * q1z + az * q1w) + czv;
        float qw = cp * q1w - ((ax * q1x + az * q1z) + ay * q1y);

        // radius range from the star type
        int type = mpStar->GetType();
        float r0 = CachedStarValue(type);
        float hiR = r0 + GetStarTemperature(type) * 85.0f;
        type = mpStar->GetType();
        float r1 = CachedStarValue(type);
        GetStarTemperature(type);
        float radius = (float)RandomRange(r1 + 15.0f, hiR);

        float xx = qx * qx, xy = qx * qy, xz = qx * qz;
        float yy = qy * qy, yz = qy * qz, zz = qz * qz;
        float wx = qw * qx, wy = qw * qy, wz = qw * qz;

        body->mOrbit.mNullOrbit = false;
        body->mOrbit.mPlaneNormal[0] = ((xy - wz) * kAxisZ.y + (wy + xz) * kAxisZ.z) * 2.0f + (1.0f - (zz + yy) * 2.0f) * kAxisZ.x;
        body->mOrbit.mPlaneNormal[1] = ((yz - wx) * kAxisZ.z + (wz + xy) * kAxisZ.x) * 2.0f + (1.0f - (zz + xx) * 2.0f) * kAxisZ.y;
        body->mOrbit.mPlaneNormal[2] = ((wx + yz) * kAxisZ.y + (xz - wy) * kAxisZ.x) * 2.0f + (1.0f - (yy + xx) * 2.0f) * kAxisZ.z;

        double e = RandomRange(0.3f, 0.7f);
        body->mOrbit.mEccentricity = (float)e;

        float px = ((xy - wz) * kAxisX.y + (wy + xz) * kAxisX.z) * 2.0f + (1.0f - (zz + yy) * 2.0f) * kAxisX.x;
        float py = ((yz - wx) * kAxisX.z + (wz + xy) * kAxisX.x) * 2.0f + (1.0f - (zz + xx) * 2.0f) * kAxisX.y;
        float pz = ((wx + yz) * kAxisX.y + (xz - wy) * kAxisX.x) * 2.0f + (1.0f - (yy + xx) * 2.0f) * kAxisX.z;
        float inv = 1.0f / sqrtf((px * px + (py * py + pz * pz)) + 1e-8f);
        body->mOrbit.mPerihelion[0] = (inv * px) * radius;
        body->mOrbit.mPerihelion[1] = (py * inv) * radius;
        body->mOrbit.mPerihelion[2] = (pz * inv) * radius;

        body->mOrbit.mPeriod = (float)RandomRange(300.0f, 900.0f);
        body->mOrbit.Update();
        body->UpdateOrbit();

        {
            SP::cString name(0x2db6dad3, 0x3f5a128, (const wchar_t*)0);
            body->mName.assign(name.c_str());
        }
        body->mHitSphereSize = 2.0f;

        AutoRefCount<cCelestialBody_s00bd_5ea0> ref(body);
        mCelestialBodies.push_back(ref);
    } while (--nComets != 0);
}

// @ 0x00c86390
struct S6_00c86390;
struct S5_00c86390;
struct Vec_s00c86390 { int m0; int m1; int m2; };
struct il2c_vc0_s00c86390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00c86390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s00c86390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

struct S2_00c86390 {
    char pad_0[52];
    int f_34;
    char pad_38[104];
    float f_a0;
    float f_a4;
    float f_a8;
    char pad_ac[20];
    S6_00c86390* f_c0;
    S5_00c86390* f_c4;
    float f_c8;
};
struct S3_00c86390 {
};
struct S4_00c86390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S5_00c86390 {
};
struct S6_00c86390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
    virtual void v7();
    virtual void v8(int);
};
struct B1_00c86390 {
    int m[9];
};
void cStar_s0100_77e0::UpdateBodies(float value)
{
    int n1 = *(int*)((char*)this + 36);
    if (n1 != *(int*)((char*)this + 40)) {
        do {
            S2_00c86390* obj1 = (S2_00c86390*)*(int*)n1;
            ((cCelestialBody_s00bd_5ea0*)*(int*)n1)->SetBrightness(value);
            float f1 = 1.0f;
            if (obj1->f_34 == 0) {
                float buf1[3];
                if (GetUniverseContext() == 1) {
                    S3_00c86390* obj2 = (S3_00c86390*)((il2c_vc1_s00c86390*)((il2c_vc0_s00c86390*)SP::App())->s20())->s7();
                    ((SP::cViewer*)obj2)->GetCameraLocationInfo((cSPVector3*)&buf1, 0, 0, 0);
                } else {
                    *(Vec_s00c86390*)&buf1 = *(Vec_s00c86390*)((il2c_vc2_s00c86390*)SP::GetActivePlanet())->s11();
                }
                float f2 = buf1[0] - obj1->f_a0;
                float f3 = buf1[1] - obj1->f_a4;
                float f4 = buf1[2] - obj1->f_a8;
                f1 = FUN_01034630(3, (float)sqrt((double)(f2 * f2 + (f3 * f3 + f4 * f4))), 0);
                S4_00c86390* obj3 = (S4_00c86390*)obj1->f_c0;
                if (obj3 != 0) {
                    if ((unsigned char)obj3->v4() != 0) {
                        B1_00c86390 n2;
                        int buf2[5];
                        *(unsigned short*)&buf2[0] = 0;
                        *(unsigned short*)((char*)&buf2 + 2) = 0;
                        *(float*)&buf2[1] = gBodyColorR;
                        *(float*)&buf2[2] = gBodyColorG;
                        *(float*)&buf2[3] = gBodyColorB;
                        *(float*)&buf2[4] = 1.0f;
                        ((cSPMatrix3_s00c8_5a30*)&n2)->Assign((const void*)&g_mtx01694c70);
                        obj1->f_c0->v8((int)&buf2);
                        float f5 = f1;
                        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + 1;
                        *(float*)&buf2[4] = f5;
                        obj1->f_c0->v6((int)&buf2);
                    }
                }
            }
            S5_00c86390* obj4 = obj1->f_c4;
            if (obj4 != 0) {
                ((cBodyEffect*)obj4)->SetEffect(obj1->f_c8 * f1, (const Vector3*)&obj1->f_a0);
            }
            n1 += 4;
        } while (n1 != *(int*)((char*)this + 40));
    }
    ((SP::SolarSystem*)this)->UpdatePlanets(value);
}

// @ 0x00c86640
struct il2c_vc0_s00c86640 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00c86640 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00c86640 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00c86640 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc4_s00c86640 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00c86640 {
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
    virtual int s11(int, int, int);
};
struct il2c_vc6_s00c86640 {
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
    virtual int s11(int, int, int);
};

void SP::cSolarSystem::InitTuning()
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int v_l4;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1024;
    int t1026;
    int t1025;
    int t1034;
    int t1038;
    int t1040;
    int t1039;
    int t1048;
    int t1052;
    int t1054;
    int t1053;
    int t1062;
    int t1068;
    t1002 = (int)SP::PropertyManager();
    t1005 = (int)((int)(*(int*)&gStarPropertySlots.mpBegin));
    t1006 = (int)((int)(*(int*)&gStarPropertySlots.mpEnd));
    t1007 = (int)(t1002);
    if (t1005 == t1006) {
        t1008 = (int)(t1006);
        t1009 = (int)(t1008 - t1005);
        t1010 = (int)(t1009 >> (int)2);
        v_l4 = (int)((int)0);
        if ((unsigned int)(t1010) < (unsigned int)13) {
            t1011 = (int)((int)&v_l4);
            t1012 = (int)((int)13);
            t1013 = (int)(t1012 - t1010);
            t1014 = (int)((int)&gStarPropertySlots);
            ((RefPtrVec_ab80*)(t1014))->DoInsertValues((mig_42ab80::RefPtr_ab80*)t1006, (unsigned int)(t1013), *(const mig_42ab80::RefPtr_ab80*)t1011);
        } else {
            t1018 = (int)(t1005 + (int)52);
            t1019 = (int)((int)&gStarPropertySlots);
            ((RefPtrVec_ab80*)(t1019))->erase((mig_42ab80::RefPtr_ab80*)t1018, (mig_42ab80::RefPtr_ab80*)t1006);
        }
        t1024 = (int)((int)(*(int*)&gStarPropertySlots.mpBegin));
        t1026 = (int)(t1024 + (int)16);
        t1025 = (int)(*(int*)((char*)(t1026)));
        if (t1025 != (int)0) {
            *(int*)((char*)(t1026)) = (int)((int)0);
            ((il2c_vc0_s00c86640*)(t1025))->s1();
        }
        t1034 = (int)(t1007);
        ((il2c_vc1_s00c86640*)(t1034))->s11((int)((int)1281810916), (int)((int)1959949147), (int)(t1026));
        t1038 = (int)((int)(*(int*)&gStarPropertySlots.mpBegin));
        t1040 = (int)(t1038 + (int)20);
        t1039 = (int)(*(int*)((char*)(t1040)));
        if (t1039 != (int)0) {
            *(int*)((char*)(t1040)) = (int)((int)0);
            ((il2c_vc2_s00c86640*)(t1039))->s1();
        }
        t1048 = (int)(t1007);
        ((il2c_vc3_s00c86640*)(t1048))->s11((int)((int)1281810924), (int)((int)1959949147), (int)(t1040));
        t1052 = (int)((int)(*(int*)&gStarPropertySlots.mpBegin));
        t1054 = (int)(t1052 + (int)24);
        t1053 = (int)(*(int*)((char*)(t1054)));
        if (t1053 != (int)0) {
            *(int*)((char*)(t1054)) = (int)((int)0);
            ((il2c_vc4_s00c86640*)(t1053))->s1();
        }
        t1062 = (int)(t1007);
        t1002 = (int)((il2c_vc5_s00c86640*)(t1062))->s11((int)((int)1281810926), (int)((int)1959949147), (int)(t1054));
    }
    if ((int)(*(int*)&gDefaultStarProperty) == (int)0) {
        t1068 = (int)(t1007);
        t1002 = (int)((il2c_vc6_s00c86640*)(t1068))->s11((int)((int)285659220), (int)((int)44960894), (int)((int)&gDefaultStarProperty));
    }
    return;
}

namespace SP { class cStarManager; cStarManager* StarManager(); }                // 0x00b3d2a0
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
class cStarManager {  // defined in SPGonzago/_at_00bb0000.cpp
public:
    void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* pRecord, cPlanet** ppPlanet);   // 0x00bb59b0
};
}
struct IP_00bab900;
struct V_00bab900 { __declspec(noalias) void f(IP_00bab900* pPosition, const IP_00bab900& value); };   // 0x00bab900, vector insert
// A counted reference as the star setup handles it: it may be empty.
template <typename T> struct CheckedRef {
    T* mpObject;
    CheckedRef() : mpObject(0) {}
    CheckedRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    CheckedRef(const CheckedRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CheckedRef() { if (mpObject) mpObject->Release(); }
    T** AsOutParam()
    {
        if (mpObject) {
            T* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    CheckedRef& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
static __forceinline void PushBody(vector<CheckedRef<cCelestialBody_s00bd_5ea0> >& bodies, const CheckedRef<cCelestialBody_s00bd_5ea0>& body)
{
    if (bodies.mpEnd < bodies.mpCapacity)
        ::new (bodies.mpEnd++) CheckedRef<cCelestialBody_s00bd_5ea0>(body);
    else
        bodies.DoInsertValue(bodies.mpEnd, body);
}
static __forceinline void PushPlanet(vector<CheckedRef<CPlanet> >& planets, const CheckedRef<CPlanet>& planet)
{
    if (planets.mpEnd < planets.mpCapacity)
        ::new (planets.mpEnd++) CheckedRef<CPlanet>(planet);
    else
        ((V_00bab900*)&planets)->f((IP_00bab900*)planets.mpEnd, (const IP_00bab900&)planet);
}
static __forceinline const cPlanetVector& GetPlanetRecords(cStar_s00c8_5a30* pStar)
{
    return *(const cPlanetVector*)((int (__thiscall*)(void*))&FUN_00bba790)(pStar->mpPlanetManager);
}
static __forceinline void ActivatePlanetRecord(cPlanetRecordFlags* pRecord, CPlanet*& pPlanet)
{
    ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pRecord, (n00bb59b0::cPlanet**)&pPlanet);
}
// @ 0x00c86760
void cStar_s0100_77e0::InitStar(cStar_s00c8_5a30* pStar)
{
    mpStar = pStar;
    if (pStar->IsKnown()) {
        ((SP::SolarSystem*)this)->GetBinarySuffix();
    } else {
        CheckedRef<cCelestialBody_s00bd_5ea0>& starBody = (CheckedRef<cCelestialBody_s00bd_5ea0>&)mStarBody;
        if (!starBody.mpObject) {
            starBody = (cCelestialBody_s00bd_5ea0*)new("Simulator/cCelestialBody", 0, 0, 0, 0) SP::cCelestialBody_s00bd_5ea0(SP::cCelestialBody_s00bd_5ea0::kStar);
            PushBody((vector<CheckedRef<cCelestialBody_s00bd_5ea0> >&)mCelestialBodies, starBody);
        }
        starBody->mOrbit.mNullOrbit = true;
        starBody->SetPosition(gSunPosition);
        starBody->SetRotationRate(GetStarRotationRate(mpStar->GetType()));
        starBody->SetName(*mpStar->GetName());
        starBody->SetHitSphereSize(GetStarRadius(mpStar->GetType()));
    }

    if (pStar->HasComets())
        InitComets();

    const float fGreenBoundary = FUN_00c84d40(1);
    const float fBlueBoundary = FUN_00c84d40(2);

    const cPlanetVector& planets = GetPlanetRecords(pStar);
    const int nPlanets = (int)(planets.mpEnd - planets.mpBegin);
    for (int i = 0; i < nPlanets; ++i) {
        cPlanetRecordFlags* const pRecord = planets.mpBegin[i].mpRecord;
        CheckedRef<CPlanet> planet(0);
        ActivatePlanetRecord(planets.mpBegin[i].mpRecord, planet.mpObject);
        if (planet.mpObject)
            PushPlanet((vector<CheckedRef<CPlanet> >&)mPlanets, CheckedRef<CPlanet>(planet.mpObject));

        const float fDistance = planet.mpObject->GetValue(1);
        if (fDistance < fGreenBoundary && !(pRecord->mFlags & 1))
            pRecord->mFlags |= 0x1000;
        if (fDistance > fBlueBoundary && !(pRecord->mFlags & 1))
            pRecord->mFlags |= 0x2000;
    }
}

// @ 0x00c86aa0
void cSolarSystem_s00c8_6aa0::ActivatePtolemaicHitSpheres(bool activate)
{
    if (activate) {
        if (mPtolemaicHitSpheres.empty()) {
            VObj174* pModelWorld = GetModelManager()->v070();
            for (void** ppPlanet = mPlanets.mpBegin; ppPlanet != mPlanets.mpEnd; ++ppPlanet) {
                cPlanet_s00c8_6aa0* pPlanet = (cPlanet_s00c8_6aa0*)*ppPlanet;
                if (pPlanet->GetEntityType() != 0) {
                    cMWModel* pModel = pModelWorld->v00c(0x2e81370, kHitSphereModelGroup, 0x10);
                    pModel->mpOwner = pPlanet ? &pPlanet->mTransform : 0;
                    pModel->mTransform.SetScale(pPlanet->GetEntityType() == 1 ? kGasGiantRadius : kRockyRadius);
                    mPtolemaicHitSpheres.push_back(pModel);
                }
            }
        } else {
            for (cMWModel** pp = mPtolemaicHitSpheres.mpBegin; pp != mPtolemaicHitSpheres.mpEnd; ++pp) {
                cMWModel* pModel = *pp;
                pModel->mpWorld->v16c(pModel, true);
            }
        }
    } else {
        for (cMWModel** pp = mPtolemaicHitSpheres.mpBegin; pp != mPtolemaicHitSpheres.mpEnd; ++pp) {
            cMWModel* pModel = *pp;
            pModel->mpWorld->v16c(pModel, false);
        }
    }
}

// @ 0x00c86c70
struct S7_00c86c70;
struct Manager_s00c86c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

struct S1_00c86c70 {
    float f_0;
};
struct S3_00c86c70 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S4_00c86c70 {
    char pad_0[18];
    unsigned short f_12;
};
struct S5_00c86c70 {
    S7_00c86c70* f_0;
};
struct S7_00c86c70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90();
    virtual void v91(int, int);
};
void cSolarSystem_s00c8_6aa0::ActivateGraphics(bool activate)
{
    int n1;
    int n2;
    if ((unsigned char)(*(int*)&activate) != 0) {
        float f1 = 1.0f;
        int r1 = GetUniverseContext();
        do {
            if (r1 == 0) {
                *&(*(int*)&activate) = 0;
                Manager_s00c86c70* obj1 = (Manager_s00c86c70*)SP::PropertyManager();
                S3_00c86c70* obj2 = (S3_00c86c70*)(*(int*)&activate);
                Manager_s00c86c70* obj3 = obj1;
                _ReadWriteBarrier();
                if (obj2 != 0) {
                    *&(*(int*)&activate) = 0;
                    obj2->v1();
                }
                obj3->s11(657317594, 44960894, (int)&(*(int*)&activate));
                S3_00c86c70* obj4 = (S3_00c86c70*)(*(int*)&activate);
                if (obj4 != 0) {
                    if ((unsigned char)obj4->v9(58291755, (int)&n1) != 0) {
                        S4_00c86c70* obj5 = (S4_00c86c70*)n1;
                        if (obj5->f_12 == 13) {
                            f1 = *((EA::Variant*)obj5)->GetFloat();
                        }
                    }
                }
                int r2 = (int)SP::GetActivePlanet();
                ActivateHitSpheres(false);
                ActivatePtolemaicHitSpheres(true);
                int n3 = *(int*)((char*)this + 16);
                if (n3 != *(int*)((char*)this + 20)) {
                    do {
                        int n4 = *(int*)n3;
                        if (n4 == r2) {
                            ((VPlanet*)n4)->FUN_00c719d0(0);
                        } else {
                            int n5 = *(int*)((char*)*(int*)((char*)n4 + 0x13c) + 0x28);
                            do {
                                if (n5 != 0) {
                                    if (n5 != 1) {
                                        if ((unsigned char)Execute((cPlanet*)n4) == 0) {
                                            n2 = 3;
                                            break;
                                        }
                                        n2 = 3;
                                    }
                                }
                                n2 = 2;
                            } while (0);
                            ((VPlanet*)n4)->FUN_00c719d0(n2);
                        }
                        n3 += 4;
                    } while (n3 != *(int*)((char*)this + 20));
                }
                S3_00c86c70* obj6 = (S3_00c86c70*)(*(int*)&activate);
                if (obj6 == 0) {
                    break;
                }
                obj6->v1();
                break;
            }
            ActivateHitSpheres(true);
            int n6 = *(int*)((char*)this + 64);
            if (n6 != *(int*)((char*)this + 68)) {
                do {
                    S5_00c86c70* obj7 = (S5_00c86c70*)*(int*)n6;
                    obj7->f_0->v91((int)obj7, 0);
                    n6 += 4;
                } while (n6 != *(int*)((char*)this + 68));
            }
            int n7 = *(int*)((char*)this + 16);
            if (n7 != *(int*)((char*)this + 20)) {
                do {
                    ((VPlanet*)*(int*)n7)->FUN_00c719d0(1);
                    n7 += 4;
                } while (n7 != *(int*)((char*)this + 20));
            }
        } while (0);
        ActivateEffects(true, f1);
        return;
    }
    ActivateHitSpheres(false);
    int n8 = *(int*)((char*)this + 64);
    if (n8 != *(int*)((char*)this + 68)) {
        do {
            S5_00c86c70* obj8 = (S5_00c86c70*)*(int*)n8;
            obj8->f_0->v91((int)obj8, 0);
            n8 += 4;
        } while (n8 != *(int*)((char*)this + 68));
    }
    ActivateEffects(false, 1.0f);
    int n9 = *(int*)((char*)this + 16);
    if (n9 != *(int*)((char*)this + 20)) {
        do {
            ((VPlanet*)*(int*)n9)->FUN_00c719d0(0);
            n9 += 4;
        } while (n9 != *(int*)((char*)this + 20));
    }
}

// ---- items of slice s00c86e50 begin (lifted byte-exact source)
extern "C" cMWModel** copy_refs_005f4e10(cMWModel** first, cMWModel** last, cMWModel** out);  // 0x005f4e10
struct C_005f3680_s00c86e50 { int FUN_005f3680(unsigned int, unsigned int); };
struct cSpatialVec { cGameObject **erase(cGameObject **, cGameObject **); };
struct C_00e25bd0_s00c86e50 { void FUN_00e25bd0(unsigned int, unsigned int); };
struct il2c_vc1_s00c86e50 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00c86e50 { virtual void s0(); virtual void s1(); };
// ---- items of slice s00c86e50 end

// @ 0x00c86e50
extern "C" void __fastcall FUN_00c86e50(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1034;
    int t1040;
    int t1041;
    int t1042;
    int t1044;
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    ((cSolarSystem_s00c8_6aa0*)self)->ActivateGraphics(false);
    t1008 = (int)(*(int*)((char*)(t1004_r) + 36));
    t1009 = (int)(t1004_r + (int)36);
    if (t1008 != (int)*(int*)((char*)(t1004_r) + 40)) {
        do {
            t1010 = (int)(*(int*)((char*)(t1008)));
            ((VObj174*)(t1010))->v044();
            t1008 = (int)(t1008 + (int)4);
        } while (t1008 != (int)*(int*)((char*)(t1004_r) + 40));
    }
    t1016 = (int)(*(int*)((char*)(t1009) + 4));
    t1017 = (int)(*(int*)((char*)(t1009)));
    t1018 = (int)(t1009);
    ((C_00e25bd0_s00c86e50*)(t1018))->FUN_00e25bd0((unsigned int)(t1017), (unsigned int)(t1016));
    t1022 = (int)(*(int*)((char*)(t1004_r) + 20));
    t1023 = (int)(*(int*)((char*)(t1004_r) + 16));
    t1024 = (int)(t1004_r + (int)16);
    ((cSpatialVec*)(t1024))->erase((cGameObject **)((unsigned int)(t1023)), (cGameObject **)((unsigned int)(t1022)));
    *(int*)((char*)(t1004_r) + 12) = (int)((int)0);
    t1028 = (int)(*(int*)((char*)(t1004_r) + 56));
    if (t1028 != (int)0) {
        *(int*)((char*)(t1004_r) + 56) = (int)((int)0);
        ((il2c_vc1_s00c86e50*)(t1028))->s1();
    }
    t1034 = (int)(*(int*)((char*)(t1004_r) + 60));
    if (t1034 != (int)0) {
        *(int*)((char*)(t1004_r) + 60) = (int)((int)0);
        ((il2c_vc2_s00c86e50*)(t1034))->s1();
    }
    t1040 = (int)(*(int*)((char*)(t1004_r) + 64));
    t1041 = (int)(t1004_r + (int)64);
    t1042 = (int)(*(int*)((char*)(t1041) + 4));
    t1044 = (int)copy_refs_005f4e10((cMWModel**)t1042, (cMWModel**)t1042, (cMWModel**)t1040);
    t1046 = (int)(*(int*)((char*)(t1041) + 4));
    t1047 = (int)(t1041);
    ((C_005f3680_s00c86e50*)(t1047))->FUN_005f3680((unsigned int)(t1044), (unsigned int)(t1046));
    t1051 = (int)(t1042 - t1040);
    t1052 = (int)(t1051 >> (int)2);
    t1053 = (int)(-t1052);
    t1054 = (int)(t1053 + t1053);
    t1055 = (int)(t1054 + t1054);
    *(int*)((char*)(t1041) + 4) += t1055;
    return;
}

// @ 0x013526b0
void FUN_013526b0(void)
{
    PropDesc d;
    d.mName = (const char*)g_147351c;
    d.mHash = 0x38cfa88;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)FUN_00c86560;
    d.mFn28 = (void*)WriteSTLSequenceT_00c43790;
    d.mFn2C = (void*)NoOp;
    d.mFn30 = (void*)ClearBuffer;
    d.mFn34 = (void*)Simulator::Valid_00b6f860;
    d.mFn38 = (void*)FUN_00c6c390;
    d.mType = 0x10;
    *(PropDesc*)g_1579d78 = d;

    d.mName = (const char*)g_1473508;
    d.mHash = 0x38cfad9;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)FUN_00c85460;
    d.mFn28 = (void*)FUN_00aca730;
    d.mFn2C = (void*)NoOp;
    d.mFn30 = (void*)ClearBuffer;
    d.mFn34 = (void*)Simulator::Valid_00b6f860;
    d.mFn38 = (void*)FUN_00c6c390;
    d.mType = 0x24;
    *(PropDesc*)g_1579db4 = d;

    d.mName = (const char*)g_1473500;
    d.mHash = 0x38cfae4;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)ReleaseAndRegister;
    d.mFn28 = (void*)FUN_00bca960;
    d.mFn2C = (void*)NoOp;
    d.mFn30 = (void*)ClearBuffer;
    d.mFn34 = (void*)Simulator::Valid_00b6f550;
    d.mFn38 = (void*)Simulator::ToXmlObjectPtr;
    d.mType = 0x38;
    *(PropDesc*)g_1579df0 = d;

    d.mName = (const char*)g_14734f8;
    d.mHash = 0x38cfafe;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mFn24 = (void*)ReleaseAndRegister;
    d.mFn28 = (void*)FUN_00bca960;
    d.mFn2C = (void*)NoOp;
    d.mFn30 = (void*)ClearBuffer;
    d.mFn34 = (void*)Simulator::Valid_00b6f550;
    d.mFn38 = (void*)Simulator::ToXmlObjectPtr;
    d.mType = 0x3c;
    *(PropDesc*)g_1579e2c = d;
}

// Globals this file owns
float g_147346c = 3.402823466e+38f;   // 0x0147346c
Vec3c kAxisX = { 1.0f, 0.0f, 0.0f };                  // 0x01579d4c
Vec3c kAxisZ = { 0.0f, 0.0f, 1.0f };                  // 0x01579d58
Vector3 gSunPosition;                                 // 0x01694c10
RefPtrVec_ab80 gStarPropertySlots;                    // 0x01694c54
RefPtr_ab80 gDefaultStarProperty;                     // 0x01694c68
cSPMatrix3_s00c8_4950 g_mtx01694c70;                  // 0x01694c70
float gBodyColorR;   // 0x01694c94
float gBodyColorG;   // 0x01694c98
float gBodyColorB;   // 0x01694c9c
extern "C" char g_1579d78[60] = {0};   // 0x01579d78
extern "C" char g_1579db4[60] = {0};   // 0x01579db4
extern "C" char g_1579df0[60] = {0};   // 0x01579df0
