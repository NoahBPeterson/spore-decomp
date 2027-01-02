// real functions defined elsewhere in src/game
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }
namespace SP { class cICheatManager; }
namespace SP { ::SP::cICheatManager* CheatManager(); }
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }
namespace SP { class cSPSpaceTrading; }
namespace SP { ::SP::cSPSpaceTrading* SpaceTrading(); }
namespace SP { void* MissionUI(); }
namespace SP { void* PlantSpeciesManager(); }
namespace SP { void* AnimalSpeciesManager(); }
namespace SP { class cSPSpaceGfx; }
namespace SP { ::SP::cSPSpaceGfx* SpaceGfx(); }
namespace SP { void* GetCommManager(); }
namespace SP { void* TribeRelationshipManager(); }
namespace SP { void* GetMissionManager(); }
namespace SP { unsigned int GetActiveStarID(); }
namespace SP { void* GetActivePlanet(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
// src/game/SPGonzago/SPSpaceCheats.cpp -- migrated from slice(s) s01023fc0, s01025840, s01024fd0, s01021e50 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceCheats.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1495c98[];
extern "C" char g_1495c6c[];

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cCivData.h"
#include "SP/cCivilization.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPlayer.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cStar.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cVehicle.h"
#include "SP/cSPMission.h"
#include "eastl/string.h"
#include "sse_helpers.h"
#include "EA/AutoRefCount.h"
#include "SP/cSPGameDataUFO.h"
using SP::cSPGameDataUFO;
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Messaging/Server.h"
#include "eastl/map.h"
#include "eastl/wide_string.h"
#include "SPGonzago/RelationshipManagerCallees.h"
#include "SPGonzago/ToolCheatCallees.h"
#include "SP/cPropertyList.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SP/SPUILayoutHelpers.h"
int GetUniverseContext();                           // 0x01021080
struct PtrVec; struct cSim { PtrVec* GetNouns(); };
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern wchar_t gEmptyString16[];
class cSPMission;
namespace SP { class cEmpire; }
struct Triple;
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
struct SimCivObject_c7;
void GetTurretAndBuildingCounts(SimCivObject_c7 *, int *, int *);
void TravelToStar(int);
unsigned int RandomUint32(unsigned int);
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
unsigned int SPIDFromName(char const*);  // 0x00571cf0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
unsigned int IDFromName16(wchar_t const*);  // 0x00572c50
extern "C" { unsigned int RadiusTableValue(int, int) throw(...); }  // 0x00c9e6d0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct BasicString8;
struct InstanceTypeGroupKey;
InstanceTypeGroupKey* GetValidatedSpeciesKey(InstanceTypeGroupKey* out, unsigned int instance, bool flora);  // 0x004da3d0
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

// ---- items of slice s01021e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct cVTable {
    void* mpSlots[0x100];                       // 0x000
};
class cDispatchObject {
public:
    void* Call(int nSlot) {
        return ((void* (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    int32_t CallInt(int nSlot) {
        return ((int32_t (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoid(int nSlot) {
        ((void (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    cVTable* mpTable;                           // 0x000
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cAutoRef {
public:
    void Assign(cRefCounted* pObject);
    cRefCounted* mpObject;                      // 0x000
};
void cAutoRef::Assign(cRefCounted* pObject)
{
    cRefCounted* pOld = mpObject;
    if (pObject == pOld)
        return;
    if (pObject != nullptr)
        pObject->AddRef();
    mpObject = pObject;
    if (pOld != nullptr)
        pOld->Release();
}
typedef int (__cdecl *cPointerCompare)(void*, void*);
class cObjectKey {
public:
    cObjectKey& Init(void* pFirst, void* pSecond);
    int32_t Matches(cObjectKey* pOther);

    void* mnType;                               // 0x000
    void* mpFirst;                              // 0x004
    void* mpSecond;                             // 0x008
};
class cStarVisualParams {
public:
    cStarVisualParams& CopyFrom(const cStarVisualParams& rOther);

    uint8_t mbFlag;                             // 0x000
    uint8_t mPad001[0x03];                      // 0x001
    float mafValues[25];                        // 0x004
};
struct cVector3 {
    float mfX;                                  // 0x000
    float mfY;                                  // 0x004
    float mfZ;                                  // 0x008
};
class cCivData {
public:
    cVector3* GetCities();
public: unsigned int GetColorID() const;
};
cVector3* g_pCityReferencePoint = nullptr;                  // 0x16ddb34
class cSPSimulatorUFO {
public:
    int32_t GetTravelCharge();
    int32_t GetTravelCharge(int32_t nFrom, int32_t nTo);
    void TravelToStarCharge(int32_t nStarIndex);
    cDispatchObject* GetPlayerInventory();
};
class cPlayerInventory {
public:
    int32_t GetStarCount();
    void SetStarCount(int32_t nStars);
};
int32_t GetUFOContextId();
void* GetUFOSimulator_s0102_1e50(int32_t nContext);
void* GetUFOSimulator_s0102_1e50();
// ---- items of slice s01021e50 end

// ---- items of slice s01024fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void*, const void*, unsigned);
typedef unsigned int  u32;
typedef unsigned char u8;
inline void* operator new(unsigned, void* p) { return p; }
struct SetInt {                                  // eastl::set<int>  (0x1c)
    int          mCompare;                       // +0x00 eastl::less<int>
    eastl::rbtree_node_base   mAnchor;                        // +0x04
    u32          mnSize;                         // +0x14
    u32          mAllocator;                     // +0x18
    void DoNukeSubtree(eastl::rbtree_node_base* p);           // 0x9a9600
    SetInt() : mAnchor()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    SetInt(const SetInt& x);                     // 0x7d0ac0
    ~SetInt() { DoNukeSubtree(mAnchor.mpNodeParent); }
};
inline SetInt* AllocSetInt(u32 n)
{
    return n ? (SetInt*)operator new[](n * 0x1c, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
             : 0;
}
struct VecSet {                                  // eastl::vector<eastl::set<int> >
    SetInt* mpBegin;
    SetInt* mpEnd;
    SetInt* mpCapacity;
    void DoFillInsert(SetInt* position, u32 n, const SetInt& value);   // 0x1024fd0
    void erase(SetInt* first, SetInt* last);                           // 0x1024f70 (external)
    void resize(u32 n);                                                // 0x1025750
};
using EA::ArgScript::cArguments;
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct ParserBase {};
struct Parser : VPad<39, ParserBase> {             // slot 0x9c
    virtual u32 Convert(const char* arg);
};
struct cCommandRaidCheat {
    void*   mPad0;                                // +0x00
    Parser* mParser;                              // +0x04
    void Execute(cArguments* args);               // 0x10251e0
};
void* FUN_01021260();                                         // 0x1021260  GetActivePlanet
struct cPlanetRecT;
struct cSpaceGameT;
struct cStarManagerT;
struct cUfoSimT;
struct cPlanetModelT;
struct cPoolHolderT;
extern "C" { int FUN_01021240() throw(...); }                 // 0x1021240  cSPMission::IsArchived
extern "C" { void* AppModeSpace() throw(...); }               // 0xfd9c60
static __forceinline cPoolHolderT* PoolHolder() { return (cPoolHolderT*)AppModeSpace(); }
extern "C" void* SP_CreateUFO(int a, void* b, void* c) throw(...);                  // 0x102acb0  CreateUFO

namespace SP { class cGameNounManager* NounManager(); }        // 0xb3d300
static __forceinline cPlanetModelT* FUN_00b3d350() { return (cPlanetModelT*)::SP::PlanetModel(); }
cUfoSimT* FUN_00ffbe50();                                     // 0xffbe50  GetUFOSimulator

struct cInventoryT {
    float GetReach();                                     // 0xc37120
};
struct cUfoSimT {
    cInventoryT* FUN_00a1ad60();                              // 0xa1ad60  GetPlayerInventory
};
struct cAutoRefT {                                            // EA::AutoRefCount<T>
    void* mpObject;
    cAutoRefT& FUN_00b5f950(void* v);                         // 0xb5f950  operator=
};
struct cSpaceGameT {
};
struct cPlanetRecT {
    u32   FUN_00b8dab0();                                     // 0xb8dab0
    cSpaceGameT* SortBanners();                              // 0xb8de30  cBioElemSort
};
struct cStarManagerT {
    void  FUN_00bb57b0(void* a, int b);                       // 0xbb57b0
};
struct cPlanetModelT {
    void* FUN_00b81780(void* out, void* center, float minR, float maxR);  // 0xb81780  MakeRandomWorldPosition
    void* FUN_00b7f190(void* out, void* in);                  // 0xb7f190  BuildSurfaceOrientation
};
struct cSlotPool_s0102_f0d0 {
    bool Take(Triple *v);                                // 0x102f660
};
struct cPoolHolderT {
    u8 pad0[0x160];
    cSlotPool_s0102_f0d0* mpPool160;                                    // +0x160
};
struct cMembersT {
    void FUN_00be3850();                                      // 0xbe3850  FaceTarget
    struct PtrVec2 { void** mpBegin; void** mpEnd; }* FUN_00c8e810();   // 0xc8e810  GetMembers
};
struct cRaidEvent {
    u8 pad0[0x21e];
    u8 mFlag21e;                                              // +0x21e
    void SetTargetEmpire(SP::cEmpire *t);                                 // 0xc5b370  SetTarget
    void FUN_00c47180(void* a);                               // 0xc47180
    int  FUN_00c5b530();                                      // 0xc5b530  GenerateBomberCount
    void FUN_00c5b390(int n);                                 // 0xc5b390
    void FUN_00c485b0();                                      // 0xc485b0  Accept
};
struct cActivePlanetT {                                       // active planet (partial)
    u8  pad0[0x13c];
    u32 mRaidID;                                              // +0x13c
};
struct cUfoT {                                                // created UFO (partial)
    u8    pad0[0x68c];
    cAutoRefT mRefCounted68c;                                 // +0x68c
    void FUN_00c3aa40(void* pos, void* orientation);          // 0xc3aa40
    void func3daa0(float f);                               // 0xc3daa0
};
struct Triple { int mX, mY, mZ; };
struct V3Cheat {
    float x, y, z;
    V3Cheat() {}
    V3Cheat(const V3Cheat& v) { x = v.x; y = v.y; z = v.z; }
    V3Cheat& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline V3Cheat operator*(const V3Cheat& v, float s) { return V3Cheat(v) *= s; }
struct QuatCheat { float x, y, z, w; };
struct cSimulatorUniverse {
    bool RemoveRaid(int a, int id, int what);                 // 0x100e780
    void FUN_01012aa0(void* empire, u32 id);                  // 0x1012aa0
};
struct Field34Base {};
struct Field34 : VPad<11, Field34Base> {                      // vtable slot 0x2c
    virtual void* GetPosition();
};
struct Vt120Base {};
struct Vt120 : VPad<11, Vt120Base> {                          // vtable slot 0x2c
    virtual void f(int);
};
struct MissionBase {};
struct Mission : VPad<3, MissionBase> {                       // vtable slot 0x0c
    virtual void* GetEvent(void* id);
};
struct T14 {
    int d[5];
    T14(const T14&);                        // 0x50d440 (copy ctor)
    T14& operator=(const T14&);             // 0x50d4e0
};
void  MoveBackward14(T14* first, T14* last, T14* dest);        // 0x758b20
inline T14* AllocT14(u32 n)
{
    return n ? (T14*)operator new[](n * 0x14, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
             : 0;
}
inline T14* UninitMove14(T14* first, T14* last, T14* dest)
{
    memcpy(dest, first, (unsigned)((char*)last - (char*)first));
    return dest + (last - first);
}
struct Vec14 {
    T14*  mpBegin;
    T14*  mpEnd;
    T14*  mpCapacity;
    u32   mAlloc[2];
    void DoInsertValue(T14* position, const T14& value);           // 0x10255f0
};
// ---- items of slice s01024fd0 end

// ---- items of slice s01025840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);   // msvcr90 import
extern "C" int __cdecl strcmp(const char* a, const char* b);
extern "C" double __cdecl fabs(double x);
#pragma intrinsic(strlen, memcpy, strcmp, fabs)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00F473A0
void  operator delete[](void* p);                                                                                  // 0x00F47380
extern "C" size_t __cdecl strlen(const char* p);
#define EASTL_SIM_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
namespace Math {
struct Vector3 : public ::Vector3 {
    Vector3(const ::Vector3& v);                                // 0x004098A0
};
}
namespace rw { namespace math { namespace vpu { class Quaternion; } } }
namespace Math {
struct Quaternion : public ::Quaternion {
    Quaternion() {}
    Quaternion& operator=(const rw::math::vpu::Quaternion& q);  // 0x00572600 (copies four floats)
};
}
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
namespace eastl {
}
namespace eastl {
class stub_allocator { public:
    stub_allocator() {}
};
}
namespace eastl {
class string {
public:
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    stub_allocator mAllocator;

    explicit string(const stub_allocator& a = stub_allocator());          // 0x00576750
    string(const char* p, const stub_allocator& a = stub_allocator());    // 0x0057ED80
    ~string();                                                  // 0x00530670
    const char* c_str() const { return mpBegin; }
    void make_lower();                                          // 0x008D4AA0
    int sprintf(const char* fmt, ...);                          // 0x00472FE0
};
}
namespace eastl {
bool operator==(const string& a, const char* b);                // 0x00555020
}
namespace eastl {
struct string_arg { char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator; };
}
namespace eastl {
inline const string_arg& vararg(const string& s) { return *(const string_arg*)&s; }
}
namespace eastl {
struct sim_empty_tag {};                                       // selects the inline default constructor
class sim_string16 {
public:
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    stub_allocator mAllocator;

    explicit sim_string16(const stub_allocator& a = stub_allocator());      // 0x00576770
    // the same constructor where retail expands it
    explicit sim_string16(sim_empty_tag) : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    sim_string16(const wchar_t* p, const stub_allocator& a = stub_allocator());  // 0x0041DF50
    ~sim_string16() { DeallocateSelf(); }
    void DeallocateSelf();                                         // 0x00933960
    sim_string16& operator=(const sim_string16& x);                        // 0x0057CB60
    sim_string16& operator=(const wchar_t* p);                         // 0x005C3D90
    const wchar_t* c_str() const { return mpBegin; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};
}
namespace eastl {
struct sim_allocator {
    sim_allocator() {}
    void* allocate(size_t n) { return operator new[](n, "Simulator", 0, 0, EASTL_SIM_FILE, 0xd1); }
    void  deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
class sim_string {
public:
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    sim_allocator mAllocator;

    __forceinline sim_string(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    ~sim_string() { DeallocateSelf(); }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = (char*)mAllocator.allocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            mAllocator.deallocate(mpBegin);
    }
    const char* c_str() const { return mpBegin; }
};
}
namespace eastl {
struct sim_fill_tag {};                                        // selects the inline fill constructor
template <typename T>
class sim_vector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    const char* mpAllocName;
    uint32_t mAllocFlags;

    sim_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    sim_vector(int n, int value);                               // 0x00722CA0 (vector(Integer, Integer))
    void resize(size_t n, const T& value);                      // 0x004746C0
    // the fill constructor where retail expands it (n is a constant there, so no null test)
    __forceinline sim_vector(size_t n, T value, sim_fill_tag)
    {
        T* p = (T*)operator new[](n * sizeof(T), "Simulator", 0, 0, EASTL_SIM_FILE, 0xd1);
        mpBegin = p;
        mpCapacity = p + n;
        mpEnd = mpCapacity;
        for (; n > 0; --n)
            *p++ = value;
    }
    sim_vector(const sim_vector& x);
    ~sim_vector();
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](size_t i) { return mpBegin[i]; }
    void Grow(size_t n);                                        // moves the elements to a buffer for n of them
    void DoInsertValue(T* position, const T& value);            // eastl::vector's: makes room, then inserts
    void reserve(size_t n);
    void resize(size_t n);
    void clear();
    void push_back(const T& v);
    T* erase(T* first, T* last);  // 0x00621f50 (eastl::vector::erase)
};
}
namespace eastl {
struct rbtree_node_base_s0102_5840 {
    rbtree_node_base_s0102_5840* mpNodeRight;
    rbtree_node_base_s0102_5840* mpNodeLeft;
    rbtree_node_base_s0102_5840* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_node_s0102_5840 : public rbtree_node_base_s0102_5840 {
    K first;
    V second;
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_iterator_s0102_5840 {
    rbtree_node_s0102_5840<K, V>* mpNode;
    explicit rbtree_iterator_s0102_5840(rbtree_node_base_s0102_5840* pNode) : mpNode((rbtree_node_s0102_5840<K, V>*)pNode) {}
    rbtree_node_s0102_5840<K, V>* operator->() const { return mpNode; }
    bool operator!=(const rbtree_iterator_s0102_5840& x) const { return mpNode != x.mpNode; }
    rbtree_iterator_s0102_5840& operator++();                              // 0x01022B90
};
}
namespace eastl {
template <typename K, typename V>
struct pair_iterator_bool {
    rbtree_iterator_s0102_5840<K, V> first;
    bool second;
};
}
namespace eastl {
template <typename K, typename V>
class sim_map {
public:
    uint32_t mCompare;
    rbtree_node_base_s0102_5840 mAnchor;
    size_t mnSize;
    stub_allocator mAllocator;

    typedef rbtree_iterator_s0102_5840<K, V> iterator;
    __forceinline sim_map() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~sim_map() { DoNuke((rbtree_node_s0102_5840<K, V>*)mAnchor.mpNodeParent); }
    void DoNuke(rbtree_node_s0102_5840<K, V>* pNode);                      // 0x009A9600
    V& operator[](const K& key);                                // 0x00643A40 / 0x006D95E0
    size_t size() const { return mnSize; }
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
};
}
namespace eastl {
template <typename T>
class sim_set {
public:
    uint32_t mCompare;
    rbtree_node_base_s0102_5840 mAnchor;
    size_t mnSize;
    stub_allocator mAllocator;
    sim_set() { new (this) SetInt; }
    sim_set(const sim_set& x) { new (this) SetInt(*(const SetInt*)&x); }
    ~sim_set() { ((SetInt*)this)->~SetInt(); }
    sim_set& operator=(const sim_set& x)
    {
        if (&x != this) {
            ((SetInt*)this)->~SetInt();
            new (this) SetInt(*(const SetInt*)&x);
        }
        return *this;
    }
    size_t size() const { return mnSize; }
    pair_iterator_bool<T, int> insert(const T& v);              // 0x007D0A60
};
}
namespace eastl {
template <typename RandomAccessIterator, typename Compare>
void sort(RandomAccessIterator first, RandomAccessIterator last, Compare compare);   // 0x01024DF0
}
namespace EA {
eastl::sim_string16 ConvertToString16(const char* p, int length);   // 0x0093C5A0
}
namespace EA {
eastl::sim_string16 ConvertToString16(const eastl::string& s);      // 0x0093C6D0
}
namespace EA {
eastl::sim_string16 ConvertToString16(const eastl::sim_string& s);  // 0x0093C6D0 (same function, Simulator-allocator string)
}
namespace EA {
namespace Locale {
 bool StringEqualsNoCase(const eastl::sim_string16* a, const eastl::sim_string16* b);   // 0x0087D9A0
}
}
namespace EA {
template <typename T>
class InlineRef {
public:
    T* mpObject;
    InlineRef() : mpObject(0) {}
    explicit InlineRef(T* p);                                   // 0x00572660
    ~InlineRef() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam();                                        // 0x00C463D0 / 0x00AE9790
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace EA {
class RefCountedBase { public: virtual void vf00(); virtual int AddRef(); virtual int Release(); };
template <typename T>
class AutoRefCount_s0102_5840 {
public:
    T* mpObject;
    AutoRefCount_s0102_5840() : mpObject(0) {}
    explicit __declspec(noinline) AutoRefCount_s0102_5840(T* p) : mpObject(p)                                // 0x00572660
    {
        if (p)
            ((RefCountedBase*)p)->AddRef();
    }
    __declspec(noinline) AutoRefCount_s0102_5840(const AutoRefCount_s0102_5840& x) : mpObject(x.mpObject)                        // 0x00AC8980
    {
        if (mpObject)
            ((RefCountedBase*)mpObject)->AddRef();
    }
    __declspec(noinline) ~AutoRefCount_s0102_5840()                                            // 0x007A9610
    {
        if (mpObject)
            ((RefCountedBase*)mpObject)->Release();
    }
    T** AsPPTypeParam();                                        // 0x00C463D0 / 0x00AE9790
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace EA {
namespace ArgScript {
class FormatParser {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7C();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8C();
    virtual void vf90();
    virtual bool ParseBool(const char* s) const;                // 0x94
    virtual float ParseFloat(const char* s) const;              // 0x98
    virtual int ParseInt(const char* s) const;                  // 0x9C
    virtual unsigned int ParseUInt(const char* s) const;        // 0xA0
};
}
}
namespace EA {
namespace ArgScript {
void Output(FormatParser* parser, const char* fmt, ...);        // 0x00841000
}
}
namespace SP {
class cSpatialObject_s0102_5840 {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
    virtual const Vector3& GetPosition();                       // 0x2C
    virtual const Quaternion& GetOrientation();                 // 0x30
    virtual void vf34();
    virtual void SetPosition(const Vector3& v);                 // 0x38
    virtual void SetOrientation(const Quaternion& q);           // 0x3C
};
}
namespace SP {
class cSpaceshipUFO {
public:
    char pad0[0x34];
    cSpatialObject_s0102_5840 mSpatial;                                    // +0x34
    char pad38[0x7f8 - 0x38];
    float mMaxEnergy;                                           // +0x7F8
    float IncrementEnergy(float amount);                        // 0x00C389F0
};
}
namespace SP {
class cSimulatorPlayerUFO {
public:
    cSpaceshipUFO* GetUFO();                                    // 0x00A1AD60
    float GetMaxTravelDistance();                               // 0x00FFBFC0
};
}
namespace SP {
cSimulatorPlayerUFO* GetUFOSimulator();                         // 0x00FFBE50
}
namespace SP {
class cSpaceInventoryItem {
public:
    virtual void vf00();
    virtual int AddRef();
    virtual int Release();                                      // +0x08
    virtual void vf0C();
    uint32_t pad04[3];                                          // +0x04
    uint32_t mInventoryFlags;                                   // +0x10 (0x0A written)
};
}
namespace SP {
class cTradeObject {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
    virtual uint32_t GetID();                                   // 0x18
};
}
namespace SP {
class cSpaceInventory {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7C();
    virtual bool AddItem(cSpaceInventoryItem* item, bool bQuiet, bool bAllowStack); // 0x80
    virtual void vf84();
    virtual int GetCargoSlotCount();                            // 0x88
virtual void vf8C();
virtual void vf90();
    virtual void AddCargoSlots(int n);                          // 0x94
    const eastl::sim_vector<cTradeObject*>& GetTradeObjects();      // 0x00FF3BA0
    void AddTradeObject(uint32_t id);                           // 0x00FF4840
};
}
namespace SP {
class cSPUIWindow {
public:
    char pad0[0xc];
    struct State { char pad[0x1c]; uint32_t mValue; }* mpState; // +0x0C
    void SetMode(int mode);                                     // 0x007EB820
};
}
namespace SP {
class cSPUISpaceTrade {
public:
    void ToggleTradeScreen();                                   // 0x01077630
};
}
struct cSPPlayerInventory;
namespace SP {
class cSPSimulatorSpaceGame {
public:
    char pad0[0x18];
    EA::AutoRefCount_s0102_5840<cSPUISpaceTrade> mTradeUI;      // +0x18
    ::cSPPlayerInventory* GetPlayerInventory();                 // 0x00A1AD60
    __forceinline cSpaceInventory* Inventory() { return (cSpaceInventory*)GetPlayerInventory(); }
    void* f5180(int id);                                        // 0x01005180
    cSPUIWindow* GetWindow(int id);                             // 0x01005180
};
}
namespace SP {
extern "C" { void* SpaceGameGet() throw(...); }                 // 0x01002BD0
static __forceinline cSPSimulatorSpaceGame* SpaceGame() { return (cSPSimulatorSpaceGame*)SpaceGameGet(); }
}
namespace SP {
class cPlanetView;
}
namespace SP {
class cStarRecordView;
}
namespace SP {
struct cEmpireView;
}
namespace SP {
class cPlanetRecordView {
public:
    char pad0[0x18];
    wchar_t* mpName;                                            // +0x18 (string16 begin)
    char pad1c[0x28 - 0x1c];
    int mType;                                                  // +0x28
    char pad2c[0xbc - 0x2c];
    eastl::sim_vector<ResourceKey> mPlantSpecies;                   // +0xBC
    eastl::sim_vector<ResourceKey> mAnimalSpecies;                  // +0xD0
    bool IsDestroyed();                                         // 0x00B8D970
    const ResourceKey& GetSpiceKey();                           // 0x00B8DAD0
    cStarRecordView* GetStarRecord();                               // 0x00B8DE30
    void SetName(const eastl::sim_string16& name);                  // 0x00B8E3F0
    const eastl::sim_string16& GetName();                           // 0x00ECDBA0
    uint32_t GetTerrainID();                                    // 0x00B8D8E0
};
}
namespace SP {
struct cPlanetBuildings {
    void Clear();                                               // 0x00B8E830
};
}
namespace SP {
struct cPlanetData {
    char pad0[0xe4];
    eastl::sim_vector<void*> mpCityList;                            // +0xE4
    char padf8[0x134 - 0xf8];
    cPlanetBuildings mBuildings;                                // +0x134
    uint32_t GetTerrainID();                                    // 0x00B8D8E0
};
}
namespace SP {
extern "C" void FUN_00b96f40(cPlanetData* data, int techLevel) throw(...);       // 0x00B96F40
}
namespace SP {
class cEllipticalOrbitView { public:
    int pad0[8];
    float mfPeriod;                                             // +0x20
    int pad24[11];
    cEllipticalOrbitView(const cEllipticalOrbitView& x);                // 0x01022BB0
};
}
namespace SP {
class cPlanetView {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7C();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8C();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9C();
virtual void vfA0();
virtual void vfA4();
virtual void vfA8();
virtual void vfAC();
virtual void vfB0();
virtual void vfB4();
virtual void vfB8();
virtual void vfBC();
    virtual int Release();                                      // 0xC0
    char pad4[0x13c - 4];
    cPlanetData* mpPlanetData;                                  // +0x13C

    int GetType();                                              // 0x00C70880
    const cEllipticalOrbitView& GetOrbit();                         // 0x00C708A0
    void SetOrbit(const cEllipticalOrbitView& orbit);               // 0x00C708C0
    void SetRotationNull(bool b);                               // 0x00C70910
    void SetRotationPeriod(float seconds);                      // 0x00C709B0
    void SetDirty(bool b);                                      // 0x00C70BF0
    int GetTechLevel();                                         // 0x00C70E00
    uint32_t GetSeed();                                         // 0x00C70FB0
    void ClearCities();                                         // 0x00C710E0
    void ClearVehicles();                                       // 0x00C71100
    cEmpireView* GetEmpire();                                       // 0x00C71E30
};
}
namespace SP {
class cStarRecordView {
public:
    virtual void vf00();
    virtual int Release();                                      // +0x04
    uint32_t GetEmpireID();                                     // 0x00B1FDB0
    const Vector3& GetPosition();                               // 0x005C65E0
    int GetTechLevel();                                         // 0x00BB9AE0
    void SetPlanetsDirty(bool b);                               // 0x00BB9BE0
    const eastl::sim_string16& GetName();                           // 0x00BB9DE0
    void SetName(const eastl::sim_string16& name);                  // 0x00BBA4B0
    eastl::sim_vector<cPlanetRecordView*>& GetPlanetRecords();          // 0x00BBA790
    int GetValue();                                             // 0x00BBA990
};
}
namespace SP {
class cStar_s0102_5840 {
public:
    char pad0[0x48];
    cStarRecordView* mpStarRecord;                                  // +0x48
    const Vector3& GetPosition();                               // 0x00C8B360
    int GetType();                                              // 0x00C8B550
};
}
namespace SP {
bool CompareStarRecordDistance(const EA::InlineRef<cStarRecordView>& a, const EA::InlineRef<cStarRecordView>& b);   // 0x01022F00
}
namespace SP {
extern const Vector3* gpCompareStarPosition = 0;                   // 0x016DDB34
}
namespace SP {
struct tStringArg { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator; };
}
namespace SP {
struct cEmpireView {
public:
    char pad0[0x54];
    int mTrait;                                                 // +0x54
    int mArchetype;                                             // +0x58
    char pad5c[0x84 - 0x5c];
    uint32_t mPoliticalID;                                      // +0x84
    eastl::sim_vector<cStarRecordView*>& GetStars();                    // 0x00C308D0
    bool OwnsPlanet(cPlanetRecordView* p);                          // 0x00C308E0
    cStarRecordView* GetHomeStarRecord();                           // 0x00C30C60
    void AddMoney(unsigned int amount);                         // 0x00C31A60
    void SetStarGraphUpdate(bool b);                            // 0x00C31C30
    void UpdateStarGraph();                                     // 0x00C349E0
    const tStringArg& GetName();                                // 0x005C65E0
 public:
    int GetPeacePriceForPlayer(cEmpireView* e);                     // 0x00C76800
    float GetPlayerWarElapsedSeconds(cEmpireView* e);               // 0x00C769B0
    int GetPlayerWarCaptureDelta(cEmpireView* e);
};
}
namespace SP {
struct tStarSearchCriteriaView {
    uint32_t mStarTypes;                                        // +0x00
    uint32_t mTechLevels;                                       // +0x04
    uint32_t mFlags;                                            // +0x08
    float mMinDistance;                                         // +0x0C
    float mMaxDistance;                                         // +0x10
    float mMaxTravelDistance;                                   // +0x14
    uint32_t mNumJumps;                                         // +0x18
    tStarSearchCriteriaView();                                      // 0x00BA6880
    __forceinline void SetStarType(int type)
    {
        mStarTypes = 0;
        if ((unsigned)type < 13)
            mStarTypes = 1u << (type & 0x1f);
    }
    __forceinline void ClearStarType(int type) { mStarTypes &= ~(1u << type); }
    __forceinline void SetTechLevel(int level)
    {
        mTechLevels = 0;
        if ((unsigned)level < 6)
            mTechLevels = 1u << (level & 0x1f);
    }
};
}
namespace SP {
struct tEmpireStarBucket { eastl::sim_vector<cStarRecordView*> mStars; };
}
namespace SP {
class HashOwner {
public:
    char pad0[0x3c];
    eastl::sim_vector<cStar_s0102_5840*> mStars;                               // +0x3C
    eastl::sim_vector<cPlanetView*> mPlanets;                           // +0x50
    char pad64[0xc8 - 0x64];
    eastl::sim_vector<tEmpireStarBucket> mStarBuckets;              // +0xC8
    char paddc[0xf0 - 0xdc];
    eastl::sim_vector<cStarRecordView*> mSaveStars;                     // +0xF0
    char pad104[0x12c - 0x104];
    eastl::sim_map<uint32_t, cEmpireView*> mEmpires;                    // +0x12C
    eastl::sim_vector<cStar_s0102_5840*>& GetStars() { return mStars; }
    eastl::sim_vector<cPlanetView*>& GetPlanets() { return mPlanets; }
    eastl::sim_vector<cStarRecordView*>& GetSaveStars() { return mSaveStars; }

    eastl::sim_vector<cStarRecordView*>& GetStarRecordList();           // 0x00BA6300
    eastl::sim_map<uint32_t, cEmpireView*>& GetEmpireMap();             // 0x00BA6430
    cPlanetRecordView* GetPlanetRecord(uint32_t id);                // 0x00BA6DC0
    cStarRecordView* GetHomeStar();                                 // 0x00BA70A0
    void *FindStarByName(void *name);           // 0x00BA81B0
    void GetStarRecords(const Vector3& pos, const tStarSearchCriteriaView& criteria,
                        eastl::sim_vector<cStarRecordView*>& out);       // 0x00BB1080
    void ActivatePlanetRecordsForQuery(cStarRecordView* star, int flags);    // 0x00BB4AF0
    void ActivatePlanet(cPlanetRecordView* planet, int flags);               // 0x00BB5930
    void GetOrActivatePlanet(cPlanetRecordView* planet, cPlanetView** out);      // 0x00BB59B0
    void TestIfAllStarsAreReachable(const Vector3& from, float distance, bool repeat); // 0x00BB4F30
};
}
namespace SP {
}
namespace SP {
class cVehicle_s0102_5840 {
public:
    char pad0[0x34];
    cSpatialObject_s0102_5840 mSpatial;                                    // +0x34
    void SetDrone(bool b);                                      // 0x00C9EC80
    void Init(int locomotion, int purpose, ResourceKey modelKey); // 0x00CA6630
};
}
namespace SP {
class cCivilization_s0102_5840 {
public:
    const ResourceKey& GetModelTypeKey(int vehicleType);        // 0x00BF9770
    void AddVehicle(cVehicle_s0102_5840* v);                               // 0x00BF5630
};
}
namespace SP {
class cGameNounManager_s0102_5840 {
public:
    cEmpireView* GetPlayer();                                       // 0x00F67D90
    cCivilization_s0102_5840* GetPlayerCivilization();                     // 0x00B25FB0
    cVehicle_s0102_5840* CreateVehicle();                                  // 0x00BF1BA0
    eastl::string GetTechLevelName(int level);                  // 0x00B20EE0
};
}
namespace SP {
class cTerraformingManager {
public:
    int GetTScore(cPlanetRecordView* planet);                       // 0x00BBC670
};
}
namespace SP {
class cPlantSpecies {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
    virtual void vf20();
    virtual void MakeInventoryItem(cSpaceInventoryItem** out);  // 0x24
};
}
namespace SP {
class cPlantSpeciesManager {
public:
    cPlantSpecies* GetSpeciesFromID(const ResourceKey& key);    // 0x00B90410
};
}
namespace SP {
class cAnimalSpeciesManager {
public:
    void MakeInventoryItemFromSpecies(cSpaceInventoryItem** out, const ResourceKey& key, bool b, int n); // 0x00AC0CB0
};
}
namespace SP {
cStarManager* StarManager();                 // 0x00B3D2A0
static __forceinline HashOwner* Stars() { return (HashOwner*)::SP::StarManager(); }
}
namespace SP {
class cSpaceTrading {
public:
    ResourceKey GetRareKey(int category, int index);            // 0x01039FB0
    unsigned int GetRareCount(unsigned int category);           // 0x01039FF0
    unsigned int GetRareCategoryCount();                        // 0x0103A020
    void CreateCommodityFromID(cSpaceInventoryItem** out, const ResourceKey& key, bool b, float amount); // 0x0103A480
    void FindRare(const ResourceKey& key, int n);               // 0x0103FBA0
    void AddCommodityToInventory(const ResourceKey& key, int n); // 0x0103FC10
};
}
namespace SP {
} class cTimeOfDay {
public:
    void SetDayLength(float seconds);                           // 0x00BC2830
}; namespace SP { using ::cTimeOfDay;
}
namespace SP {
extern "C" cTimeOfDay* Instance() throw(...);                                        // 0x00BC30B0
}
namespace SP {
class cCinematicManager {
public:
    int PlayCinematic(int name, int a, int b, unsigned int *c, int d, int e);  // 0x00AE0930
};
}
namespace SP {
class cMission;
}
namespace SP {
class cCommEvent {
public:
    virtual void vf00();
    virtual int AddRef();
    virtual int Release();
    char pad4[0x30 - 4];
    bool mbGalaxy;                                              // +0x30
    uint32_t mPlanetID;                                         // +0x34
    uint32_t mFileID;                                           // +0x38
    uint32_t mDialogID;                                         // +0x3C
    cMission* mpMission;                                        // +0x40
    int mPriority;                                              // +0x44
    uint32_t mDurationMS;                                       // +0x48
    uint32_t mElapsedMS;                                        // +0x4C
};
}
namespace SP {
class cMission {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7C();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8C();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9C();
    virtual void GetName(eastl::sim_string16& out);                 // 0xA0
};
}
namespace SP {
class cCommManager {
public:
    char pad0[0x24];
    eastl::sim_vector<cCommEvent*> mEvents;                         // +0x24
};
}
namespace SP {
class cPlanetGenerator {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
    virtual void RemoveTerrain(uint32_t terrainID);             // 0x0C
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
    virtual uint32_t GetTerrainScript(uint32_t seed);           // 0x28
};
}
namespace SP {
extern "C" { void* PlanetGenerator() throw(...); }              // 0x00F48A80
static __forceinline cPlanetGenerator* Generator() { return (cPlanetGenerator*)PlanetGenerator(); }
}
namespace SP {
class cPlanetTurnUpdater {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
    virtual void Update(uint64_t time);                         // 0x10
    char pad4[0x48 - 4];
    bool mbTurnPending;                                         // +0x48
    bool mbTurnStarted;                                         // +0x49
};
}
namespace SP {
class cAppModeSpace {
public:
    char pad0[0x188];
    cPlanetTurnUpdater* mpTurnUpdater;                          // +0x188
    cPlanetTurnUpdater* GetTurnUpdater() { return mpTurnUpdater; }
    void TransitionThroughWormhole();                           // 0x00FDD4F0
};
}
namespace SP {
static __forceinline cAppModeSpace* SpaceMode() { return (cAppModeSpace*)::AppModeSpace(); }  // 0x00FD9C60
}
namespace SP {
struct cAllEmpiresFlag { bool mbShowAll; };
}
namespace SP {
cAllEmpiresFlag* AllEmpiresFlag();                              // 0x01046FC0
}
namespace SP {
} class cSimulatorUniverse_s0101_37b0 {
public:
    char pad0[0x10];
    SP::cPropertyList* mpProps;                                     // +0x10
    char pad14[0x48 - 0x14];
    uint64_t mPirateRaidTimeMS;                                 // +0x48
    char pad50[0x60 - 0x50];
    uint64_t mRaidPlunderTimeMS;                                // +0x60
    char pad68[0xe0 - 0x68];
    float mBioDisasterTime;                                     // +0xE0
    bool StartEvent(uint32_t id);                               // 0x01013D20
}; static __forceinline cSimulatorUniverse_s0101_37b0* EventManager() { return (cSimulatorUniverse_s0101_37b0*)gSimUniverse; }
namespace SP { using ::cSimulatorUniverse_s0101_37b0;
}
namespace SP {
}
namespace SP {
bool gbEnableGetOut = true;          // 0x015B743D
}
namespace SP {
bool gbSolarRollover = false;         // 0x015B7430
}
namespace SP {
bool gbDebugPicking = false;          // 0x015B7434
}
namespace SP {
bool gbDebugZones = false;            // 0x015B7435
}
namespace SP {
bool gbDemoTrade = false;             // 0x015B7436
}
namespace SP {
bool gbDebugAsteroids = false;        // 0x015B7437
}
namespace SP {
bool gbDebugExplosions = false;       // 0x015B7438
}
namespace SP {
bool gbDebugCounts = false;           // 0x015B7439
}
namespace SP {
bool gbDebugRelationships = false;    // 0x015B743A
}
namespace SP {
bool gbDebugPlanets = false;          // 0x015B743B
}
namespace SP {
bool gbDebugPowerLevel = false;       // 0x015B743C
}
namespace SP {
bool gbForceAutosave = false;         // 0x015B743E
}
namespace SP {
bool gbDebugAwareness = false;        // 0x015B743F
}
namespace SP {
bool gbDebugHazards = false;          // 0x015B7440
}
namespace SP {
bool gbAlexCheat = false;             // 0x015B7432
}
namespace SP {
extern ResourceKey gForcedPlanetScript;   // 0x015B7444
}
namespace SP {
uint32_t gForcedPlanetScriptFlags = 0; // 0x015B7450
}
namespace SP {
extern const char* gArchetypeNames[8];    // 0x015B747C
}
namespace SP {
bool gbVTune = false;                 // 0x016DDB38
}
namespace SP {
float gReachMin = 0.0f;              // 0x016DDB3C
}
namespace SP {
float gReachMax = 0.0f;              // 0x016DDB40
}
namespace SP {
extern const Vector3 gGalacticCorePosition = Vector3();   // 0x016DDB44
}
namespace SP {
}
namespace SP {
class cGameNounManager;
cGameNounManager* NounManager();                           // 0x00B3D300
static __forceinline cGameNounManager_s0102_5840* GameNounManager() { return (cGameNounManager_s0102_5840*)::SP::NounManager(); }
}
namespace SP {
cTerraformingManager* TerraformingManager();    // 0x00B3D430
}
namespace SP {
namespace cSPLivingUniverse {
}
}
namespace SP {
namespace cSPLivingUniverse {
__forceinline cStarRecordView* GetActiveStarRecord() { return (cStarRecordView*)::FUN_01021240(); }  // 0x01021240
}
}
namespace SP {
namespace cSPLivingUniverse {
__forceinline cEmpireView* GetPlayerEmpire() { return (cEmpireView*)::SP::GetPlayerEmpire(); }  // 0x01021300
}
}
namespace SP {
extern "C" void FUN_00c8d000(cStarRecordView* star, uint32_t empireID) throw(...);            // 0x00C8D000
}
namespace SP {
void GalaxyCoordsToPosition(float x, float y, Vector3& out);        // 0x01065A50
}
namespace SP {
}
namespace SP {
class cCheatMessage {
public:
    void* vftable;
    eastl::sim_string16 mText;
    int mnRefCount;
    cCheatMessage(const wchar_t* text, size_t length);  // 0x006BB6C0
    ~cCheatMessage();                                   // 0x006BB690
};
}
namespace SP {
EA::Messaging::Server* MessageServer();                        // 0x0067DCC0
}
namespace SP {
const uint32_t kMsgCheat = 0x8f287f39;
}
namespace SP {
class ICheatManager {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
    virtual void ExecuteCommand(const char* command);   // 0x20
};
}
namespace SP {
class cTypeGroupFilter {
public:
    void* vftable;
    uint32_t mTypeID;
    uint32_t mGroupID;
    cTypeGroupFilter(uint32_t typeID, uint32_t groupID);  // 0x01022990
    ~cTypeGroupFilter() { vftable = gFilterBaseVftable; }
    static void* gFilterBaseVftable[];                    // 0x013EB394 (the base filter's vftable: its address is stored)
};
}
namespace SP {
class IResourceManager {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
    virtual int GetResourceKeyList(eastl::sim_vector<ResourceKey>& out, cTypeGroupFilter* filter, int flags); // 0x38
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
    virtual bool GetFileName(const ResourceKey& key, eastl::sim_string16& out);  // 0x7C
};
}
namespace SP {
namespace nSpaceCheats {
struct cCommandSpace { private:
public:
    virtual void ParseLine(EA::ArgScript::cArguments* args);
    EA::ArgScript::FormatParser* mpFormatParser;        // +0x04
    __forceinline EA::ArgScript::FormatParser* GetFormatParser() { return mpFormatParser; }
    void Execute(EA::ArgScript::cArguments* args);
};  // namespace nSpaceCheats
}
}
// ---- items of slice s01025840 end

// ---- items of slice s01023fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(strlen, memcpy)
namespace eastl {
class allocator_s0102_3fc0 { public: allocator_s0102_3fc0() {} };
}
namespace eastl {
} using namespace ::eastl; class WideStr {
public:
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    allocator_s0102_3fc0 mAllocator;
    WideStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~WideStr() { DeallocateSelf(); }
    void DeallocateSelf();                                      // 0x00933960
    const wchar_t* c_str() const { return mpBegin; }
}; namespace eastl { using ::WideStr;
}
namespace eastl {
}
extern "C" int __cdecl memcmp(const void* a, const void* b, size_t n);
#pragma intrinsic(memcmp)
namespace eastl {
// eastl::basic_string<char> on the "Simulator" heap: EASTL's own constructor and destructor steps, all inlined.
class sim_string_s0102_3fc0 : public basic_string<char> {
public:
    __forceinline sim_string_s0102_3fc0(const char* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(p);
    }
    ~sim_string_s0102_3fc0() { DeallocateSelf(); }

    __forceinline void RangeInitialize(const char* pBegin) { RangeInitialize(pBegin, pBegin + strlen(pBegin)); }
    static __forceinline char CharToLower(char c) { return (char)tolower((uint8_t)c); }
    __forceinline void make_lower()
    {
        for (char* p = mpBegin; p < mpEnd; ++p)
            *p = CharToLower(*p);
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = (char*)sim_allocator().allocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            sim_allocator().deallocate(mpBegin);
    }
};
}
namespace eastl {
// The body is here, as in EASTL's header (0x00555020 is compiled in UTFSpore_Win32/INetFileCache.cpp): cl then knows
// that the comparison does not change or keep the string.
template <class T> bool operator==(const basic_string<T>& a, const T* p)
{
    const uint32_t n = (uint32_t)strlen(p);
    return (a.length() == n) && (memcmp(a.c_str(), p, n) == 0);
}
}
namespace EA {
namespace ArgScript {
class FormatParser_s0102_3fc0 {
public:
virtual void vf00();
virtual void vf04();
virtual void vf08();
virtual void vf0C();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1C();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2C();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3C();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4C();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5C();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6C();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7C();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8C();
    virtual void vf90();
    virtual bool ParseBool(const char* s) const;                // 0x94
    virtual float ParseFloat(const char* s) const;              // 0x98
    virtual int ParseInt(const char* s) const;                  // 0x9C
};
}
}
namespace EA {
namespace ArgScript {
class cArgumentsView {
public:
    int NumArguments();                                         // 0x00837F30
    const char* operator[](int i);                              // 0x00837F20
};
}
}
namespace EA {
namespace ArgScript {
void Output(FormatParser_s0102_3fc0* parser, const char* fmt, ...);        // 0x00841000
}
}
namespace SP {
namespace nSpaceCheats {
struct LayoutNode {
    uint32_t mPad0[3];        // +0x00
    void*    mpSubtree;       // +0x0c
    uint32_t mPad1[3];        // +0x10
    void DoNukeSubtree(void* key);                              // 0x009A9600
};
}
}
namespace SP {
namespace nSpaceCheats {
struct SimAllocHeader { int mSize; };
}
}
namespace SP {
namespace nSpaceCheats {
struct LayoutNodeVec {
    LayoutNode* mpBegin;
    LayoutNode* mpEnd;
    LayoutNode* mpCap;
    void reserve(unsigned n);                                   // 0x01024E90
};
}
}
namespace SP {
namespace nSpaceCheats {
LayoutNode* FUN_01023230(LayoutNode* b, LayoutNode* e, LayoutNode* d);  // 0x01023230
}
}
namespace SP {
namespace nSpaceCheats {
LayoutNode* FUN_01023180(LayoutNode* b, LayoutNode* e, LayoutNode* d);  // 0x01023180
}
}
namespace SP {
namespace nSpaceCheats {
struct LayoutRefObj { virtual void vSlot(); };
struct LayoutRef {                      // intrusive pointer passed by value (AddRef = slot 0)
    int* p;
    LayoutRef(const LayoutRef& o) : p(o.p) { if (p) ((LayoutRefObj*)p)->vSlot(); }
};
}
}
namespace SP {
namespace nSpaceCheats {
typedef int (__cdecl* LayoutRefCmp)(int, int);
}
}
namespace SP {
namespace nSpaceCheats {
int** SelectMedianPlanet(int** a, int** b, int** c, LayoutRefCmp cmp);              // 0x01021180
}
}
namespace SP {
namespace nSpaceCheats {
int** FUN_01023270(int** begin, int** end, LayoutRef obj, LayoutRefCmp cmp);      // 0x01023270
}
}
namespace SP {
namespace nSpaceCheats {
void  FUN_010232f0(int** begin, int** end, int** end2, LayoutRefCmp cmp);    // 0x010232f0
}
}
namespace SP {
namespace nSpaceCheats {
using ::FUN_01021240;                                                       // 0x01021240
}
}
namespace SP {
namespace nSpaceCheats {
// The name as UTF-16, with its destructor in sight: retail inlines it once in Rename and calls it once.
struct RenameString16 : public eastl::basic_string<wchar_t> {
    RenameString16() {}   // ConvertToString16 constructs it
    ~RenameString16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}
}
namespace EA {
eastl::basic_string<wchar_t>* ConvertToString16(eastl::basic_string<wchar_t>* pOut, const eastl::basic_string<char>& s);  // 0x0093c6d0
}
namespace SP {
}
namespace SP {
namespace nSpaceCheats {
struct RenameStarRecord {
    void Rename(eastl::WideStr* name);                                     // 0x00bba4b0
};
}
}
namespace SP {
namespace nSpaceCheats {
struct RenamePlanetRecord {
    uint32_t mPad0[0xb];                                                    // +0x00 .. +0x2b
    unsigned char mFlags;                                                   // +0x2c
    void Rename(eastl::WideStr* name);                                     // 0x00b8e3f0
};
}
}
// badge id -> count, on the "Simulator" heap.  The copy constructor is compiled in SPGonzago/SmallFunctions.cpp.
struct T_00d01a40 : public eastl::map<uint32_t, uint32_t> {
    T_00d01a40(const T_00d01a40& x);                                        // 0x00d01a40
    ~T_00d01a40() { ((WorldMapStorage*)this)->DoNukeSubtree(mAnchor.mpNodeParent); }
};
typedef T_00d01a40 BadgeCountMap;
struct BadgeCountIterator : public BadgeCountMap::iterator {
    BadgeCountIterator(const BadgeCountMap::iterator& x) : BadgeCountMap::iterator(x) {}
    void Increment();                                                       // 0x01022b90
};
namespace SP { struct cSPBadgeManager {
    uint32_t      mPad000[0x2c / 4];                                        // +0x00
    BadgeCountMap mEventCounts;                                             // +0x2c
    // retail shares this getter's code (0x00b7e380) with other classes' getters of a member at +0x2c
    __declspec(noinline) const BadgeCountMap& GetEventCounts() const { return mEventCounts; }
    void     UnlockBadge(uint32_t id);                                      // 0x00fe5a20
    const wchar_t* FUN_00fe45f0(uint32_t nBadge, bool bIgnoreStatus) const; // 0x00fe45f0
    void GrantBadge(unsigned int id, int n);                                     // 0x00fe5430
    void FUN_00fe5430(unsigned int id, int n);                                   // 0x00fe5430
}; } namespace SP { namespace nSpaceCheats { using ::SP::cSPBadgeManager;
}
}
namespace SP {
namespace nSpaceCheats {
struct cCommandCheat {
    virtual void vf00();
    virtual const char* vf04(int arg);
    EA::ArgScript::FormatParser_s0102_3fc0* mpFormatParser;                            // +0x04
    void Rename(EA::ArgScript::cArguments* args);                           // 0x01024630
    void Badge(EA::ArgScript::cArguments* args);                            // 0x010249F0
};
}
}
// ---- items of slice s01023fc0 end

// ---- forwarders: the stand-in members above, as the definitions in src/game name them ----
class ByteRange { public: void make_lower(); };                                            // 0x008d4aa0
struct C_00b1f9b0 { int* Get(); };
struct Key;
struct S { void* FUN_00b90410(void* key); };
struct cStarManagerList;
struct cStarManager_s00ba_6300 { cStarManagerList* QueryList(); };
struct HashOwner { void* FindStarByName(void* key); };
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); void* GetByFieldID(); };
struct cPlayerInner_s00bb_9be0 { void SetPlanetsDirty(bool b); };
namespace n00bb0ca0 { struct StarGrid { int FUN_00bb0e90(float* pos, void* crit); }; }
namespace n00bb4100 { namespace SP {
struct cSPGameDataUFO_s00bb4100;
class cStarManager { public: void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100* pUFO, int flags); };
}}
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0; struct cPlanet;
class cStarManager { public: void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); };
}
struct cEmpire;
extern "C" { int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...); }
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };
struct cSelf_s00c3_1c30 { void FUN_00c31c30(bool b); };
struct cEmpire_s00c3_49e0 {
    int UpdateStarGraph();  // 0x00C349E0
};
struct cSpaceShip_s00c3_7120 { float GetReach(); };
namespace mig_s00c3a180 {
struct Vector3_s00c3a180;
struct cSPGameDataUFO_s00c3a180 {
    void SetFacing(const Vector3_s00c3a180* facing, const Vector3_s00c3a180* up);  // 0x00C3AA40
};
}
struct UFO { void func3daa0(float val); };
void** __fastcall ReleaseRefMember(void** self);
namespace Ns00ae9490 { struct AutoRef { AutoRef* Reset(); }; }   // 0x00ae9790
namespace SP {
class cSPSpaceTrading {
public:
    ::ResourceKey GetRareKey(unsigned int groupIndex, unsigned int rareIndex);
    int GetRareKeyCount(unsigned int groupIndex);
};
class cSPSpaceTrading_s0103_eff0 {
public:
    void FUN_0103fba0(const ::ResourceKey* key, int value);
    void AddCommodityToInventory(const ::ResourceKey* id, int count);  // 0x0103FC10
};
struct cAppModeSpace_s00fd_cd40 {
    void TransitionThroughWormhole();  // 0x00FDD4F0
};
}
struct cSPRaidEvent { int GenerateBomberCount(); };
struct cSPMission_s00c5_b390 { void SetEmpire(int empire); };
struct cAgentAction {
    bool FaceTarget();  // 0x00BE3850
};
struct Vec;
struct City_s00c8_e810 { Vec* GetMembers(); };
struct SimPlanet {
    void* GetOrbit() const;
    void SetOrbit(void* orbit);
    void SetRotationNull(bool val);
    void SetRotationPeriod(float v);
};
struct cPlayer_s00c7_5e70 {
    int GetPeacePriceForPlayer(cPlayer_s00c7_5e70* enemy);  // 0x00C76800
    float GetPlayerWarElapsedSeconds(cPlayer_s00c7_5e70* other);
};
class C_00fec590_s01012910 {
public:
    cSPMission* CreateMissionFromID(unsigned int id, unsigned int planet, unsigned int empire, unsigned int flags);  // 0x00FEC590
};
struct cSPBadgeManager_s00fe_5a20 {
    void UnlockBadge(unsigned int badge);  // 0x00FE5A20
};
struct C_00ff3ba0 { int* Get(); };
struct SimUniverse { bool StartEvent(unsigned int eventID); };

__forceinline void SetInt::DoNukeSubtree(eastl::rbtree_node_base* p) { ((WorldMapStorage*)this)->DoNukeSubtree(p); }
template <typename K, typename V>
__forceinline void eastl::sim_map<K, V>::DoNuke(rbtree_node_s0102_5840<K, V>* pNode)
{ ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)pNode); }
__forceinline void SP::nSpaceCheats::LayoutNode::DoNukeSubtree(void* key)
{ ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)key); }
__forceinline void eastl::string::make_lower() { ((::ByteRange*)this)->make_lower(); }
extern "C" int __cdecl memcmp(const void* a, const void* b, size_t n);
extern "C" size_t __cdecl wcslen(const wchar_t* p);
// The string members retail's callers were compiled with in sight: cl then knows that they neither keep the addresses of
// the string and its allocator argument nor read the allocator (docs/codegen.md 20.16).
__declspec(noinline) inline eastl::string::string(const stub_allocator&)
    : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
__declspec(noinline) inline eastl::string::string(const char* p, const stub_allocator&) : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    const size_t n = strlen(p);
    if (n + 1 > 1) {
        mpBegin = (char*)operator new[](n + 1, "Editor", 0, 0, EASTL_SIM_FILE, 0xd1);
        mpCapacity = mpBegin + n + 1;
    } else {
        mpBegin = (char*)gEmptyString16;
        mpCapacity = mpBegin + 1;
    }
    memcpy(mpBegin, p, n);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
__declspec(noinline) inline eastl::string::~string()
{
    if (mpCapacity - mpBegin > 1 && mpBegin)
        operator delete[](mpBegin);
}
namespace eastl {
__declspec(noinline) inline bool operator==(const string& a, const char* b)
{
    const size_t n = strlen(b);
    return (size_t)(a.mpEnd - a.mpBegin) == n && memcmp(a.mpBegin, b, n) == 0;
}
}
__declspec(noinline) inline eastl::sim_string16::sim_string16(const stub_allocator&)
    : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
__declspec(noinline) inline eastl::sim_string16::sim_string16(const wchar_t* p, const stub_allocator&)
    : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    const size_t n = wcslen(p);
    if (n + 1 > 1) {
        mpBegin = (wchar_t*)operator new[]((n + 1) * sizeof(wchar_t), "Editor", 0, 0, EASTL_SIM_FILE, 0xd1);
        mpCapacity = mpBegin + n + 1;
    } else {
        mpBegin = gEmptyString16;
        mpCapacity = mpBegin + 1;
    }
    memcpy(mpBegin, p, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
__declspec(noinline) inline void WideStr::DeallocateSelf()
{
    if (mpCapacity - mpBegin > 1 && mpBegin)
        operator delete[](mpBegin);
}
namespace eastl {
}
namespace eastl {
template <typename T> __declspec(noinline) void sim_vector<T>::Grow(size_t n)
{
    T* p = (T*)operator new[](n * sizeof(T), "Simulator", 0, 0, EASTL_SIM_FILE, 0xd1);
    T* q = p;
    for (T* it = mpBegin; it != mpEnd; ++it, ++q) {
        new (q) T(*it);
        it->~T();
    }
    if (mpBegin)
        operator delete[](mpBegin);
    mpBegin = p;
    mpEnd = q;
    mpCapacity = p + n;
}
template <typename T> __declspec(noinline) void sim_vector<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;   // the value is an element that moves
        new (mpEnd) T(*(mpEnd - 1));
        for (T* it = mpEnd - 1; it != position; --it)
            *it = *(it - 1);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = size();
        const size_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        T* const pNewData = (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, EASTL_SIM_FILE, 0xd1);
        T* pNewEnd = pNewData;
        for (T* it = mpBegin; it != position; ++it, ++pNewEnd)
            new (pNewEnd) T(*it);
        new (pNewEnd) T(value);
        ++pNewEnd;
        for (T* it = position; it != mpEnd; ++it, ++pNewEnd)
            new (pNewEnd) T(*it);
        for (T* it = mpBegin; it != mpEnd; ++it)
            it->~T();
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
template <typename T> __declspec(noinline) sim_vector<T>::sim_vector(const sim_vector& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    reserve(x.size());
    for (T* it = x.mpBegin; it != x.mpEnd; ++it, ++mpEnd)
        new (mpEnd) T(*it);
}
template <typename T> __declspec(noinline) sim_vector<T>::sim_vector(int n, int value) : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    resize((size_t)n, (T)value);
}
template <typename T> __declspec(noinline) sim_vector<T>::~sim_vector()
{
    for (T* it = mpBegin; it != mpEnd; ++it)
        it->~T();
    if (mpBegin)
        operator delete[](mpBegin);
}
template <typename T> __declspec(noinline) void sim_vector<T>::reserve(size_t n)
{
    if (n > (size_t)(mpCapacity - mpBegin))
        Grow(n);
}
template <typename T> __declspec(noinline) void sim_vector<T>::resize(size_t n, const T& value)
{
    if (n > size()) {
        const T copy(value);
        reserve(n);
        while (size() < n) {
            new (mpEnd) T(copy);
            ++mpEnd;
        }
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
template <typename T> __declspec(noinline) void sim_vector<T>::resize(size_t n)
{
    if (n > size()) {
        reserve(n);
        while (size() < n) {
            new (mpEnd) T;
            ++mpEnd;
        }
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
template <typename T> __declspec(noinline) void sim_vector<T>::clear()
{
    erase(mpBegin, mpEnd);
}
template <typename T> __declspec(noinline) void sim_vector<T>::push_back(const T& v)
{
    if (mpEnd < mpCapacity) {
        new (mpEnd) T(v);
        ++mpEnd;
    } else {
        DoInsertValue(mpEnd, v);
    }
}
template <typename T> __declspec(noinline) T* sim_vector<T>::erase(T* first, T* last)
{
    T* to = first;
    for (T* from = last; from != mpEnd; ++from, ++to)
        *to = *from;
    for (T* it = to; it != mpEnd; ++it)
        it->~T();
    mpEnd = to;
    return first;
}
}
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);                            // 0x00921580
namespace eastl {
template <typename K, typename V>
__declspec(noinline) rbtree_iterator_s0102_5840<K, V>& rbtree_iterator_s0102_5840<K, V>::operator++()
{
    mpNode = (rbtree_node_s0102_5840<K, V>*)RBTreeIncrement((RBNode*)mpNode);
    return *this;
}
}
__forceinline void eastl::sim_string16::DeallocateSelf() { ((::WideStr*)this)->DeallocateSelf(); }
__forceinline int EA::ArgScript::cArgumentsView::NumArguments() { return ((EA::ArgScript::cArguments*)this)->NumArguments(); }
__forceinline cInventoryT* cUfoSimT::FUN_00a1ad60() { return (cInventoryT*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
__forceinline cDispatchObject* cSPSimulatorUFO::GetPlayerInventory()
{ return (cDispatchObject*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
__forceinline float cInventoryT::GetReach() { return ((cSpaceShip_s00c3_7120*)this)->GetReach(); }
__forceinline SP::cCivilization_s0102_5840* SP::cGameNounManager_s0102_5840::GetPlayerCivilization()
{ return (SP::cCivilization_s0102_5840*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
__forceinline bool SP::cPlanetRecordView::IsDestroyed() { return ((SP::cPlanetRecord*)this)->IsBlownUp(); }
__forceinline const ResourceKey& SP::cPlanetRecordView::GetSpiceKey()
{ return (const ResourceKey&)((SP::cPlanetRecord*)this)->GetSpiceGenerated(); }
__forceinline u32 cPlanetRecT::FUN_00b8dab0() { return ((SP::cPlanetRecord*)this)->GetTechLevel(); }
__forceinline cSpaceGameT* cPlanetRecT::SortBanners() { return (cSpaceGameT*)((SP::cPlanetRecord*)this)->GetStarRecord(); }
__forceinline SP::cPlantSpecies* SP::cPlantSpeciesManager::GetSpeciesFromID(const ResourceKey& key)
{ return (SP::cPlantSpecies*)((::S*)this)->FUN_00b90410((void*)&key); }
__forceinline eastl::sim_vector<SP::cStarRecordView*>& SP::HashOwner::GetStarRecordList()
{ return *(eastl::sim_vector<SP::cStarRecordView*>*)((::cStarManager_s00ba_6300*)this)->QueryList(); }
__forceinline void* SP::HashOwner::FindStarByName(void* name) { return ((::HashOwner*)this)->FindStarByName(name); }
__forceinline void SP::HashOwner::ActivatePlanetRecordsForQuery(cStarRecordView* star, int flags)
{ ((::n00bb4100::SP::cStarManager*)this)->ActivatePlanetRecordsForQuery((::n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, flags); }
__forceinline void SP::HashOwner::GetOrActivatePlanet(cPlanetRecordView* planet, cPlanetView** out)
{ ((::n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((::n00bb59b0::cPlanetRecord_s00bb59b0*)planet, (::n00bb59b0::cPlanet**)out); }
__forceinline void SP::cStarRecordView::SetPlanetsDirty(bool b) { ((::cPlayerInner_s00bb_9be0*)this)->SetPlanetsDirty(b); }
__forceinline eastl::sim_vector<SP::cStarRecordView*>& SP::cEmpireView::GetStars()
{ return (eastl::sim_vector<SP::cStarRecordView*>&)((SP::cEmpire*)this)->GetStars(); }
__forceinline SP::cStarRecordView* SP::cEmpireView::GetHomeStarRecord()
{ return (SP::cStarRecordView*)cEmpireFUN_00c30c60((::cEmpire*)this); }
__forceinline int cPlayerInventory::GetStarCount() { return ((cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); }
__forceinline void SP::cEmpireView::SetStarGraphUpdate(bool b) { ((::cSelf_s00c3_1c30*)this)->FUN_00c31c30(b); }
__forceinline void SP::cEmpireView::UpdateStarGraph() { ((::cEmpire_s00c3_49e0*)this)->UpdateStarGraph(); }
__forceinline int SP::cEmpireView::GetPeacePriceForPlayer(cEmpireView* e)
{ return ((::cPlayer_s00c7_5e70*)this)->GetPeacePriceForPlayer((::cPlayer_s00c7_5e70*)e); }
__forceinline float SP::cEmpireView::GetPlayerWarElapsedSeconds(cEmpireView* e)
{ return ((::cPlayer_s00c7_5e70*)this)->GetPlayerWarElapsedSeconds((::cPlayer_s00c7_5e70*)e); }
__forceinline void cUfoT::FUN_00c3aa40(void* pos, void* orientation)
{
    ((mig_s00c3a180::cSPGameDataUFO_s00c3a180*)this)->SetFacing((const mig_s00c3a180::Vector3_s00c3a180*)pos,
                                                               (const mig_s00c3a180::Vector3_s00c3a180*)orientation);
}
__forceinline void cUfoT::func3daa0(float f) { ((UFO*)this)->func3daa0(f); }
template <typename T>
__forceinline T** EA::InlineRef<T>::AsPPTypeParam() { return (T**)ReleaseRefMember((void**)this); }
__forceinline int cRaidEvent::FUN_00c5b530() { return ((cSPRaidEvent*)this)->GenerateBomberCount(); }
__forceinline void cRaidEvent::FUN_00c5b390(int n) { ((cSPMission_s00c5_b390*)this)->SetEmpire(n); }
__forceinline void cRaidEvent::FUN_00c485b0() { ((SP::cSPMission*)this)->Accept(); }
__forceinline void cMembersT::FUN_00be3850() { ((cAgentAction*)this)->FaceTarget(); }
__forceinline cMembersT::PtrVec2* cMembersT::FUN_00c8e810() { return (PtrVec2*)((City_s00c8_e810*)this)->GetMembers(); }
__forceinline const SP::cEllipticalOrbitView& SP::cPlanetView::GetOrbit()
{ return *(const SP::cEllipticalOrbitView*)((::SimPlanet*)this)->GetOrbit(); }
__forceinline void SP::cPlanetView::SetOrbit(const cEllipticalOrbitView& orbit) { ((::SimPlanet*)this)->SetOrbit((void*)&orbit); }
__forceinline void SP::cPlanetView::SetRotationNull(bool b) { ((::SimPlanet*)this)->SetRotationNull(b); }
__forceinline void SP::cPlanetView::SetRotationPeriod(float seconds) { ((::SimPlanet*)this)->SetRotationPeriod(seconds); }
__forceinline void SP::cSPBadgeManager::UnlockBadge(uint32_t id) { ((::cSPBadgeManager_s00fe_5a20*)this)->UnlockBadge(id); }
__forceinline void SP::cSPBadgeManager::GrantBadge(unsigned int id, int n) { FUN_00fe5430(id, n); }
__forceinline void SP::cAppModeSpace::TransitionThroughWormhole() { ((SP::cAppModeSpace_s00fd_cd40*)this)->TransitionThroughWormhole(); }
__forceinline const eastl::sim_vector<SP::cTradeObject*>& SP::cSpaceInventory::GetTradeObjects()
{ return *(const eastl::sim_vector<SP::cTradeObject*>*)((::C_00ff3ba0*)this)->Get(); }
__forceinline SP::cSPUIWindow* SP::cSPSimulatorSpaceGame::GetWindow(int id) { return (SP::cSPUIWindow*)f5180(id); }
__forceinline bool cSimulatorUniverse_s0101_37b0::StartEvent(uint32_t id) { return ((SimUniverse*)this)->StartEvent(id); }
__forceinline ResourceKey SP::cSpaceTrading::GetRareKey(int category, int index)
{ return ((SP::cSPSpaceTrading*)this)->GetRareKey(category, index); }
__forceinline unsigned int SP::cSpaceTrading::GetRareCount(unsigned int category)
{ return ((SP::cSPSpaceTrading*)this)->GetRareKeyCount(category); }
__forceinline void SP::cSpaceTrading::FindRare(const ResourceKey& key, int n)
{ ((SP::cSPSpaceTrading_s0103_eff0*)this)->FUN_0103fba0(&key, n); }
__forceinline void SP::cSpaceTrading::AddCommodityToInventory(const ResourceKey& key, int n)
{ ((SP::cSPSpaceTrading_s0103_eff0*)this)->AddCommodityToInventory(&key, n); }

// @ 0x01022990
cObjectKey& cObjectKey::Init(void* pFirst, void* pSecond)
{
    mnType = g_1495c98;
    mpFirst = pFirst;
    mpSecond = pSecond;
    return *this;
}

// @ 0x010229b0
int32_t cObjectKey::Matches(cObjectKey* pOther)
{
    if (pOther->mnType == mpSecond && pOther->mpFirst == mpFirst)
        return 1;
    return 0;
}

// @ 0x010229d0
void TravelToStar(int32_t nStarIndex)
{
    if (nStarIndex == 0)
        return;
    if (GetUniverseContext() != 2)
        return;

    int32_t nCharge = ((cSPSimulatorUFO*)GetUFOSimulator_s0102_1e50())
                          ->GetTravelCharge(GetUFOContextId(), nStarIndex);
    int32_t nStars = ((cPlayerInventory*)SP::GetPlayerEmpire())->GetStarCount();

    ((cPlayerInventory*)SP::GetPlayerEmpire())->SetStarCount(nCharge + nStars);
    ((cSPSimulatorUFO*)GetUFOSimulator_s0102_1e50())->TravelToStarCharge(nStarIndex);

    cSPGameDataUFO* pGameData = (cSPGameDataUFO*)((cSPSimulatorUFO*)GetUFOSimulator_s0102_1e50())
                                    ->GetPlayerInventory();
    pGameData->PopToDestination();
}

// @ 0x01022bb0
cStarVisualParams& cStarVisualParams::CopyFrom(const cStarVisualParams& rOther)
{
    mbFlag = rOther.mbFlag;
    mafValues[0] = rOther.mafValues[0];
    mafValues[1] = rOther.mafValues[1];
    mafValues[2] = rOther.mafValues[2];
    mafValues[3] = rOther.mafValues[3];
    mafValues[4] = rOther.mafValues[4];
    mafValues[5] = rOther.mafValues[5];
    mafValues[6] = rOther.mafValues[6];
    mafValues[7] = rOther.mafValues[7];
    mafValues[8] = rOther.mafValues[8];
    mafValues[9] = rOther.mafValues[9];
    mafValues[10] = rOther.mafValues[10];
    mafValues[11] = rOther.mafValues[11];
    mafValues[12] = rOther.mafValues[12];
    mafValues[13] = rOther.mafValues[13];
    mafValues[14] = rOther.mafValues[14];
    mafValues[15] = rOther.mafValues[15];
    mafValues[16] = rOther.mafValues[16];
    mafValues[17] = rOther.mafValues[17];
    mafValues[18] = rOther.mafValues[18];
    mafValues[19] = rOther.mafValues[19];
    mafValues[20] = rOther.mafValues[20];
    mafValues[21] = rOther.mafValues[21];
    mafValues[22] = rOther.mafValues[22];
    mafValues[23] = rOther.mafValues[23];
    mafValues[24] = rOther.mafValues[24];
    return *this;
}

// @ 0x01022cb0
void SortPlanetArray(cAutoRef* pBegin, cAutoRef* pEnd, cPointerCompare pCompare)
{    struct LocalHelper {
        static __forceinline bool Less(cPointerCompare fn, cRefCounted* a, cRefCounted* b) {
            bool res = fn(a, b) != 0;
            return res;
        }
    };
    if (pBegin == pEnd)
        return;
    for (cAutoRef* pSlot = pBegin + 1; pSlot != pEnd; ++pSlot) {
        cRefCounted* pValue = pSlot->mpObject;
        if (pValue != nullptr)
            pValue->AddRef();
        cAutoRef* pScan = pSlot;
        while (pScan != pBegin && LocalHelper::Less(pCompare, pValue, (pScan - 1)->mpObject)) {
            cRefCounted* pOld = (pScan - 1)->mpObject;
            cRefCounted* pMoved = pScan->mpObject;
            if (pOld != pMoved) {
                if (pOld != nullptr)
                    pOld->AddRef();
                pScan->mpObject = pOld;
                if (pMoved != nullptr)
                    pMoved->Release();
            }
            --pScan;
        }
        pScan->Assign(pValue);
        if (pValue != nullptr)
            pValue->Release();
    }}

// intrusive pointers (AddRef/Release in vtable slots 0/1) that convert to the compare function's argument type
struct PlanetObj { virtual void AddRef(); virtual void Release(); };
struct PlanetRef {
    PlanetObj* mpObject;
    PlanetRef(const PlanetRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PlanetRef() { if (mpObject) mpObject->Release(); }
    operator void*() const { return mpObject; }
    PlanetRef& operator=(const PlanetRef& x) { return operator=(x.mpObject); }
    PlanetRef& operator=(PlanetObj* pObject) {
        if (pObject != mpObject) {
            PlanetObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
// @ 0x01022d80
// the unguarded insertion pass: the caller guarantees a sentinel before pBegin, so the scan needs no bounds check
void InsertionSortSimple(PlanetRef* first, PlanetRef* last, int (__cdecl *compare)(void*, void*))
{
    // eastl::insertion_sort_simple
    for (PlanetRef* current = first; current != last; ++current) {
        PlanetRef* end = current;
        PlanetRef* prev = current;
        const PlanetRef temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x01022e50
void PromoteHeap(PlanetRef* first, int topPosition, int position, PlanetRef value, int (__cdecl *compare)(void*, void*))
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x01022f00
int32_t CompareCityDistance(cCivData* pLhs, cCivData* pRhs)
{
    const cVector3& rOrigin = *g_pCityReferencePoint;

    const cVector3* pLhsCity = pLhs->GetCities();
    cVector3 vLhs;
    vLhs.mfX = pLhsCity->mfX - rOrigin.mfX;
    vLhs.mfY = pLhsCity->mfY - rOrigin.mfY;
    vLhs.mfZ = pLhsCity->mfZ - rOrigin.mfZ;

    const cVector3& rOtherOrigin = *g_pCityReferencePoint;
    const cVector3* pRhsCity = pRhs->GetCities();
    cVector3 vRhs;
    vRhs.mfX = pRhsCity->mfX - rOtherOrigin.mfX;
    vRhs.mfY = pRhsCity->mfY - rOtherOrigin.mfY;
    vRhs.mfZ = pRhsCity->mfZ - rOtherOrigin.mfZ;

    float fLhsLength = vLhs.mfZ * vLhs.mfZ + vLhs.mfY * vLhs.mfY + vLhs.mfX * vLhs.mfX;
    float fRhsLength = vRhs.mfZ * vRhs.mfZ + vRhs.mfY * vRhs.mfY + vRhs.mfX * vRhs.mfX;
    return fLhsLength < fRhsLength;
}


// ---- items of slice s01022fd0 begin
namespace SP { namespace nSpaceCheats {
struct cGameNounManager_s01022fd0 { void* GetAllNouns(); };      // 0x00B1F9B0
static __forceinline cGameNounManager_s01022fd0* NounManager() { return (cGameNounManager_s01022fd0*)::SP::NounManager(); }
struct NounListLink_s01022fd0 { NounListLink_s01022fd0* mpNext; };
struct NounListHead_s01022fd0 {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual void* Verify(void* magic);                          // vtable +0x0c
    uint32_t mPad04[2];                                         // 0x004..0x00c
};
struct ListedNoun_s01022fd0 : NounListHead_s01022fd0, NounListLink_s01022fd0 {};
struct cCommandMission {
    virtual void ParseLine(EA::ArgScript::cArgumentsView* args);
    virtual void vf04(); virtual void vf08();
    virtual void Execute(EA::ArgScript::cArguments* args); // 0x01023FC0
    EA::ArgScript::FormatParser_s0102_3fc0* mpFormatParser;      // +0x04
    void* VerifyMission(uint32_t id);                            // 0x01022FD0
};
void MakeNounHeap(int** a, int** b, LayoutRefCmp cmp);          // 0x01010C20
void FUN_0100fee0(int** a, int b, int c, int d);                // 0x0100FEE0
void FUN_01023070(int** a, int** b, LayoutRefCmp cmp);          // 0x01023070
struct RbNode_s01023180 {
    void* mpKey;                                                // 0x000
    RbNode_s01023180* mpNext;                                   // 0x004
};
struct IntVectorElem_s01023030 {
    int* mpBegin;                                               // 0x000
    int* mpEnd;                                                 // 0x004
    int* mpCapacity;                                            // 0x008
    void* mpAllocator;                                          // 0x00c
    uint32_t mPad10;                                            // 0x010
};
struct RefObj_s01023270 {
    virtual void AddRef();
    virtual void Release();
};
}}

__forceinline void* SP::nSpaceCheats::cGameNounManager_s01022fd0::GetAllNouns() { return ((::C_00b1f9b0*)this)->Get(); }

// @ 0x01022fd0
namespace SP { namespace nSpaceCheats {
void* cCommandMission::VerifyMission(uint32_t id)
{
    NounListLink_s01022fd0* anchor = (NounListLink_s01022fd0*)NounManager()->GetAllNouns();
    ListedNoun_s01022fd0* cur = static_cast<ListedNoun_s01022fd0*>(anchor->mpNext);
    for (ListedNoun_s01022fd0* end = static_cast<ListedNoun_s01022fd0*>(anchor); cur != end;
         cur = static_cast<ListedNoun_s01022fd0*>(cur->mpNext)) {
        if (cur == (ListedNoun_s01022fd0*)id && id != 0)
            return ((ListedNoun_s01022fd0*)id)->Verify((void*)0x2aa5ada);
    }
    return 0;
}
}}

// @ 0x01023030
namespace SP { namespace nSpaceCheats {
void __stdcall vector_dtor_IntVector(IntVectorElem_s01023030* begin, IntVectorElem_s01023030* end)
{
    for (; begin < end; ++begin) {
        int* p = begin->mpBegin;
        if (p != 0 && *(int*)((char*)p - 4) != 0)
            operator delete[](p);
    }
}
}}

// @ 0x01023180
namespace SP { namespace nSpaceCheats {
__declspec(noinline) LayoutNode* FUN_01023180(LayoutNode* begin, LayoutNode* end, LayoutNode* out)
{
    for (; begin != end; ++begin, ++out) {
        RbNode_s01023180* node = (RbNode_s01023180*)begin->mpSubtree;
        while (node != 0) {
            begin->DoNukeSubtree(node->mpKey);
            RbNode_s01023180* next = node->mpNext;
            operator delete[](node);
            node = next;
        }
    }
    return out;
}
}}

// @ 0x010231e0
namespace SP { namespace nSpaceCheats {
void __stdcall FUN_010231e0(LayoutNode* begin, LayoutNode* end)
{
    for (; begin < end; begin += 1) {
        RbNode_s01023180* node = (RbNode_s01023180*)begin->mpSubtree;
        while (node != 0) {
            begin->DoNukeSubtree(node->mpKey);
            RbNode_s01023180* next = node->mpNext;
            operator delete[](node);
            node = next;
        }
    }
}
}}

// @ 0x01023270
namespace SP { namespace nSpaceCheats {
int** FUN_01023270(int** begin, int** end, LayoutRef obj, LayoutRefCmp cmp)
{
    int** last = end;
    LayoutRefCmp compare = cmp;
    for (;;) {
        int* current = *begin;
        int before = compare((int)current, (int)obj.p);
        if (before != 0) {
            begin = begin + 1;
            continue;
        }
        last = last - 1;
        int* candidate = *last;
        int after = compare((int)obj.p, (int)candidate);
        if (after != 0) {
            do {
                last = last - 1;
                candidate = *last;
                after = compare((int)obj.p, (int)candidate);
            } while (after != 0);
        }
        if (begin < last) {
            s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)begin, (s00b2a8d0::AutoRef_s00b2a8d0 *)last);
            begin = begin + 1;
            continue;
        }
        break;
    }
    RefObj_s01023270* p = (RefObj_s01023270*)obj.p;
    if (p != 0) {
        p->Release();
    }
    return begin;
}
}}

// @ 0x010232f0
namespace SP { namespace nSpaceCheats {
void __cdecl FUN_010232f0(int** begin, int** end, int** src, LayoutRefCmp cmp)
{
    (void)src;
    MakeNounHeap(begin, end, cmp);
    for (int** p = end; p < (int**)src; ++p) {
        if (cmp((int)*p, (int)*begin) != 0) {
            int* old = *p;
            if (old != 0)
                (*(void(**)(void*))old)(old);
            int* a = *begin;
            if (old != a) {
                if (a != 0)
                    (*(void(**)(void*))a)(a);
                *p = a;
                if (old != 0)
                    (*(void(**)(void*, void*))((char*)*old + 4))(old, cmp);
            }
            if (old != 0)
                (*(void(**)(void*))old)(old);
            FUN_0100fee0(begin, 0, (int)((char*)end - (char*)begin) >> 2, 0);
            if (old != 0)
                (*(void(**)(void*))((char*)*old + 4))(old);
        }
    }
    unsigned n = (unsigned)((char*)end - (char*)begin) - 4;
    for (; 4 < (int)(n & 0xfffffffc); n -= 4) {
        FUN_01023070(begin, end, cmp);
        --end;
    }
}
}}

// ---- collaborators of the cheat-command Execute functions of slice s01022fd0 ----
// SPLinkMissingB.cpp, storage for vectors of four-byte references.
struct V_00b93c60 {
    __declspec(noalias) V_00b93c60* init(size_t count, int allocator);
};

namespace SP { namespace nSpaceCheats {
}} struct Behavior { void FUN_01034b90(void* p); }; namespace SP { namespace nSpaceCheats { using ::Behavior;      // 0x01034B90
static __forceinline Behavior* SpaceGfx() { return (Behavior*)::SP::SpaceGfx(); }
                 // 0x00B1FDB0
struct cCommandAri {
    virtual void ParseLine();
    virtual void vf04(); virtual void vf08();
    virtual void Execute(EA::ArgScript::cArguments* args);           // 0x01023BE0
    void* mpFormatParser;                                            // +0x04
};
struct cCommandToolCheat {
    virtual void ParseLine();
    virtual void vf04(); virtual void vf08();
    virtual void Execute(EA::ArgScript::cArgumentsView* args); // 0x010234A0
    EA::ArgScript::FormatParser_s0102_3fc0* mpFormatParser;           // +0x04
};
// cCommandMission::Execute (0x01023FC0) collaborators
struct cSPMissionRefs_s01023fc0 {
    virtual int AddRef();                                            // vtable +0x00
    virtual int Release();                                           // vtable +0x04
};
struct cSPMissionTitle_s01023fc0 : VPad<38, cSPMissionRefs_s01023fc0> {
    virtual eastl::WideStr* GetName(eastl::WideStr* out);            // vtable +0xA0
};
struct cSPMission_s01023fc0 : VPad<46, cSPMissionTitle_s01023fc0> {
    virtual void Fulfill();                                          // vtable +0x15C
    void Accept();                                                   // 0x00C485B0
    void Complete();                                                 // 0x00C485E0
    void Abort();                                                    // 0x00C485D0
    void Fail();                                                     // 0x00C485F0
    uint32_t mPad004[(0x17c - 4) / 4];
    void* mpParentMission;                                           // +0x17C
};

// eastl::vector<EA::AutoRefCount<cSPMission> > on the "Simulator" heap.  The bodies of its copy constructor and
// destructor are here, as in EASTL's headers: cl then knows that neither call keeps the list's address.
typedef EA::AutoRefCount<cSPMission_s01023fc0> MissionRef;
struct MissionRefIterator {                                          // eastl::generic_iterator
    MissionRef* mpRef;
    MissionRefIterator(MissionRef* p) : mpRef(p) {}
};
struct MissionRefCopyTag {};                                         // eastl::false_type
extern "C" MissionRefIterator __cdecl UninitCopyRefs_00829110(MissionRefIterator first, MissionRefIterator last,
                                                              MissionRefIterator dest, MissionRefCopyTag);   // Spui/SPUIHelpers.cpp
struct MissionVectorBase {
    MissionRef* mpBegin;
    MissionRef* mpEnd;
    MissionRef* mpCapacity;
    uint32_t mAllocator[2];
    MissionVectorBase(size_t n, const uint32_t* allocator)
    {
        reinterpret_cast<V_00b93c60*>(this)->init(n, reinterpret_cast<int>(allocator));
    }
};
struct MissionVector : public MissionVectorBase {
    MissionVector(const MissionVector& source);
    ~MissionVector()                                                 // 0x00AE6970
    {
        MissionRef* const last = mpEnd;
        for (MissionRef* it = mpBegin; it < last; ++it)
            it->~AutoRefCount();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};

// @ 0x00ba95a0
__declspec(noinline) MissionVector::MissionVector(const MissionVector& source)
    : MissionVectorBase(source.size(), source.mAllocator)
{
    MissionRefCopyTag tag;
    MissionRefIterator dest(mpBegin);
    MissionRefIterator last(source.mpEnd);
    MissionRefIterator first(source.mpBegin);
    const MissionRefIterator copied = UninitCopyRefs_00829110(first, last, dest, tag);
    mpEnd = copied.mpRef;
}

struct cSPMissionManager_s01023fc0 {
    bool ToggleDebugDraw();                                           // 0x00FEBA50
    void SetNextMissionID(uint32_t id);                               // 0x007CD950
};
}} struct CPlanet {
    uint32_t pad[0x13c / 4];
    void* mpPlanetRecord;                                            // +0x13C
    void* GetPlanetRecord() const { return mpPlanetRecord; }
    void* GetEmpire();                                               // 0x00C71E30
    void* FUN_00c71e30();                                            // 0x00C71E30
}; namespace SP { namespace nSpaceCheats { using ::CPlanet;
}} struct cPanel { void ShowMissionUI(void* arg); }; namespace SP { namespace nSpaceCheats { using ::cPanel;       // 0x00E190C0

}}

__forceinline void* CPlanet::GetEmpire() { return FUN_00c71e30(); }
__forceinline SP::cEmpireView* SP::cPlanetView::GetEmpire()
{ return (SP::cEmpireView*)((::CPlanet*)this)->FUN_00c71e30(); }
struct cSPMissionManager_s00fe_d430 {
    void* GetMissionList();
    int GetNumNonEventMissions(char includeEventChildren);
    int GetNumEventMissions();
};
namespace SP { namespace nSpaceCheats {
__forceinline void cSPMission_s01023fc0::Accept() { ((::SP::cSPMission*)this)->Accept(); }
}}

// ---- collaborators of cCommandToolCheat::Execute (0x010234a0) ----
struct ToolKey_s0102_34a0 {                                          // EA::ResourceMan::Key of a tool: only the instance is set
    unsigned int mInstance, mType, mGroup;
    explicit ToolKey_s0102_34a0(unsigned int instance) : mInstance(instance), mType(0), mGroup(0) {}
};
struct cInvItem {                                                    // SP::cSPSpaceInventoryItem
    virtual void v00(); virtual int AddRef();
    virtual int Release();                                           // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual ToolKey_s0102_34a0* GetItemID();                         // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual const wchar_t* GetItemName();                            // +0x28
    uint32_t mPad04[4];
    int mItemType;                                                   // +0x14 (2: a tool)
    uint32_t mPad18[(0x7c - 0x18) / 4];
    int mAmmo;                                                       // +0x7c
};
namespace EA { namespace Hash { unsigned int FNV1_String8(const char*, unsigned int, int); } }   // 0x00932e80
struct ToolInst_s0104_cbc0 { bool HasFlag(); };                      // 0x0104cbc0 (does it use ammunition?)
class cSPSpaceToolData_s0104_e060;
struct cSPToolManager { bool CreateToolFromToolID(const Key* key, cSPSpaceToolData_s0104_e060** tool); };   // 0x0104e340
namespace SP { class cSPToolManager; cSPToolManager* ToolManager(); }    // 0x00b3d390
struct cMissionMgr_s00fe_ba80 { void FUN_00feba80(bool); };          // 0x00feba80
struct EapdInstance_s00ff_5b80 { void* GetInputIface(); };           // 0x00ff5b80 (the inventory's list of items)
struct cVectorBase { void DtorSharedLibVec(); };                     // 0x005c7f10
struct ToolInventory_s0102_34a0 { bool AddToolByID(const ToolKey_s0102_34a0* key); };   // 0x00ff4840
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory* inventory);           // 0x00ff3e80
namespace SP { struct cSPSimulatorPlayerUFO_s00ff_c230 { void FindInterstellarDrive(); }; }   // 0x00ffc6d0
struct cSPPlayerInventory { void UseToolSet(unsigned int id); void FUN_00ff4b10(cInvItem* item); };   // 0x00ff4b90, 0x00ff4b10
struct ToolUI_s0102_34a0 { void SetBusy(bool busy); };               // 0x01066170

struct ToolItemList_s0102_34a0 { cInvItem** mpBegin; cInvItem** mpEnd; };
struct ToolItemVector_s0102_34a0 {                                   // eastl::vector<EA::AutoRefCount<SP::cSPSpaceInventoryItem> >
    cInvItem** mpBegin; cInvItem** mpEnd; cInvItem** mpCapacity; uint32_t mAllocator[2];
    ToolItemVector_s0102_34a0(const ToolItemVector_s0102_34a0& x);   // 0x01023100
    ~ToolItemVector_s0102_34a0() { ((cVectorBase*)this)->DtorSharedLibVec(); }
};
struct ToolItemRef_s0102_34a0 {                                      // EA::AutoRefCount
    cInvItem* mpObject;
    ToolItemRef_s0102_34a0() : mpObject(0) {}
    ~ToolItemRef_s0102_34a0() { if (mpObject) mpObject->Release(); }
    cInvItem* operator->() const { return mpObject; }
    operator cInvItem*() const { return mpObject; }
};
struct ToolItemIterator {
    cInvItem** current;
    explicit ToolItemIterator(cInvItem** p) : current(p) {}
};
struct ToolItemCopyTag {};
extern "C" ToolItemIterator __cdecl FUN_01022c60(ToolItemIterator first, ToolItemIterator last,
                                                ToolItemIterator dest, ToolItemCopyTag) throw(...);

// @ 0x01023100
__declspec(noinline) ToolItemVector_s0102_34a0::ToolItemVector_s0102_34a0(const ToolItemVector_s0102_34a0& source)
{
    reinterpret_cast<V_00b93c60*>(this)->init(source.mpEnd - source.mpBegin, reinterpret_cast<int>(source.mAllocator));
    ToolItemCopyTag tag;
    ToolItemIterator dest(mpBegin);
    ToolItemIterator last(source.mpEnd);
    ToolItemIterator first(source.mpBegin);
    const ToolItemIterator copied = FUN_01022c60(first, last, dest, tag);
    mpEnd = copied.current;
}

struct ToolName16_s0102_34a0 : public eastl::basic_string<wchar_t> {
    __forceinline ToolName16_s0102_34a0(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((::cWString*)this)->RangeInitialize(text); }
    __forceinline ~ToolName16_s0102_34a0() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
class cSpaceInventoryView_s0102_34a0 {                               // the virtual functions of SP::cSPPlayerInventory used here
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual int FindItem(int type, const ToolKey_s0102_34a0* key);   // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual bool RemoveItem(int index, cInvItem** item, int count);  // +0x7c
    virtual bool AddItem(cInvItem* item, bool quiet, bool stack);    // +0x80
};
static __forceinline cSpaceInventoryView_s0102_34a0* InventoryOf(SP::cSPSimulatorSpaceGame* game) { return (cSpaceInventoryView_s0102_34a0*)game->GetPlayerInventory(); }
static __forceinline bool AddTool(void* inventory, const ToolKey_s0102_34a0* key) { return ((ToolInventory_s0102_34a0*)inventory)->AddToolByID(key); }
static __forceinline ToolUI_s0102_34a0* ToolUI(SP::cSPSimulatorSpaceGame* game) { return *(ToolUI_s0102_34a0**)((char*)game + 0x14); }

// @ 0x010234a0
// The "tool" cheat: "tool add <name> <amount>", "tool set|enable|disable <name>", "tool enable all" and "tool list".
namespace SP { namespace nSpaceCheats {
void cCommandToolCheat::Execute(EA::ArgScript::cArgumentsView* args)
{
    const int numArgs = args->NumArguments();
    if (numArgs == 4) {
        const eastl::sim_string_s0102_3fc0 command((*args)[1]);
        const eastl::sim_string_s0102_3fc0 name((*args)[2]);
        const int amount = mpFormatParser->ParseInt((*args)[3]);
        const ToolKey_s0102_34a0 key(EA::Hash::FNV1_String8(name.c_str(), 0x811c9dc5, 1));
        ToolItemRef_s0102_34a0 tool;
        if (((::cSPToolManager*)SP::ToolManager())->CreateToolFromToolID((const ::Key*)&key, (cSPSpaceToolData_s0104_e060**)&tool.mpObject)) {
            if (((ToolInst_s0104_cbc0*)tool.mpObject)->HasFlag())
                tool->mAmmo = amount;
            InventoryOf(SpaceGame())->AddItem(tool, false, true);
            cSPUIWindow* const window = (cSPUIWindow*)((cSPSimulatorSpaceGame*)SpaceGameGet())->f5180(0xf);
            window->SetMode(9);
            const unsigned int id = tool->GetItemID()->mInstance;
            window->mpState->mValue = id;
            ((unsigned int*)window->mpState)[8] = 2;
            EA::ArgScript::Output(mpFormatParser, "  tool added\n");
        } else {
            EA::ArgScript::Output(mpFormatParser, "  FAILED: could not find a tool by that name\n");
        }
    } else if (numArgs == 3) {
        const eastl::sim_string_s0102_3fc0 command((*args)[1]);
        const eastl::sim_string_s0102_3fc0 name((*args)[2]);
        if (command == "set") {
            cSPSimulatorSpaceGame* const game = SpaceGame();
            if (game) {
                ::cSPPlayerInventory* const inventory = game->GetPlayerInventory();
                if (inventory) {
                    ((cGameNounManager_s0100_3480*)game)->Fn3480();
                    inventory->UseToolSet(EA::Hash::FNV1_String8(name.c_str(), 0x811c9dc5, 1));
                }
            }
        } else if (command == "enable") {
            cSPSimulatorSpaceGame* const game = SpaceGame();
            if (game) {
                ::cSPPlayerInventory* const inventory = game->GetPlayerInventory();
                if (inventory) {
                    if (name == "all") {
                        ToolUI(game)->SetBusy(false);
                        const ToolItemVector_s0102_34a0 items(*(const ToolItemVector_s0102_34a0*)((C_00ff3ba0*)inventory)->Get());
                        for (cInvItem** it = items.mpBegin, ** const last = items.mpEnd; it != last; ++it)
                            AddTool(inventory, (*it)->GetItemID());
                        ToolUI(game)->SetBusy(true);
                        ((cMissionMgr_s00fe_ba80*)SP::GetMissionManager())->FUN_00feba80(true);
                    } else {
                        const ToolKey_s0102_34a0 key(SPIDFromName(name.c_str()));
                        if (AddTool(inventory, &key))
                            EA::ArgScript::Output(mpFormatParser, "  tool added\n");
                        else
                            EA::ArgScript::Output(mpFormatParser, "  FAILED: could not find a tool by that name\n");
                    }
                }
            }
            ((cSPSimulatorPlayerUFO_s00ff_c230*)FUN_00ffbe50())->FindInterstellarDrive();
        } else if (command == "disable") {
            cSPSimulatorSpaceGame* const game = SpaceGame();
            if (game) {
                ::cSPPlayerInventory* const inventory = game->GetPlayerInventory();
                if (inventory) {
                    const ToolKey_s0102_34a0 key(SPIDFromName(name.c_str()));
                    const int index = InventoryOf(game)->FindItem(2, &key);
                    if (index != -1) {
                        ToolItemRef_s0102_34a0 item;
                        if (InventoryOf(game)->RemoveItem(index, &item.mpObject, -1)) {
                            inventory->FUN_00ff4b10(item);
                            FUN_00ff3e80((::cSpaceInventory*)game->GetPlayerInventory());
                            EA::ArgScript::Output(mpFormatParser, "  tool removed\n");
                        }
                    } else {
                        EA::ArgScript::Output(mpFormatParser, "  FAILED: could not find a tool by that name in the inventory\n");
                    }
                }
            }
            ((cSPSimulatorPlayerUFO_s00ff_c230*)FUN_00ffbe50())->FindInterstellarDrive();
        }
    } else if (numArgs == 2) {
        const eastl::sim_string_s0102_3fc0 command((*args)[1]);
        if (command == "list") {
            ::cSPPlayerInventory* const inventory = SpaceGame()->GetPlayerInventory();
            if (inventory) {
                const ToolItemList_s0102_34a0& items = *(const ToolItemList_s0102_34a0*)((EapdInstance_s00ff_5b80*)inventory)->GetInputIface();
                for (cInvItem** it = items.mpBegin; it != items.mpEnd; ++it) {
                    if ((*it)->mItemType == 2) {
                        const ToolName16_s0102_34a0 name((*it)->GetItemName());
                        EA::ArgScript::Output(mpFormatParser, "  %S\n", name.c_str());
                    }
                }
            }
        }
    }
}
}}

// ---- collaborators of cCommandAri::Execute
struct cRelationshipManager;
unsigned char __fastcall FUN_00d01f50(cRelationshipManager*, void*, cEmpire*, cEmpire*);   // 0x00d01f50, tests for war
extern "C" bool g_015b7431;                                       // 0x015b7431
extern "C" bool g_015b7433;                                       // 0x015b7433
struct cNounVector { SP::cGameNounManager** mpBegin; SP::cGameNounManager** mpEnd; };
struct cEmpireNouns {
    char mPad000[0x68];
    cNounVector mNouns;                                           // +0x68
};
struct cSpaceGameNouns {
    char mPad000[0x30];
    cEmpireNouns* mpNouns;                                        // +0x30
};
static __forceinline bool EmpiresAtWar(cEmpire* a, cEmpire* b)
{
    return ((unsigned char (__thiscall*)(void*, cEmpire*, cEmpire*))FUN_00d01f50)(SP::RelationshipManager(), a, b) != 0;
}
// 0x00d065a0 takes two arguments; its definition does not declare them yet
static __forceinline void DeclareWar(cEmpire* a, cEmpire* b)
{
    typedef void (SP::cRelationshipManager_s00d0_58a0::*WarFn)(cEmpire*, cEmpire*);
    (((SP::cRelationshipManager_s00d0_58a0*)SP::RelationshipManager())->*reinterpret_cast<WarFn>(&SP::cRelationshipManager_s00d0_58a0::FUN_00d065a0))(a, b);
}

// @ 0x01023be0
namespace SP { namespace nSpaceCheats {
void cCommandAri::Execute(EA::ArgScript::cArguments* args)
{
    if (args->HasFlag("preroll")) {
        ((Behavior*)::SP::SpaceGfx())->FUN_01034b90((void *)SP::GetActiveStarID());
        return;
    }

    if (args->HasFlag("demo")) {
        EA::Messaging::Server* server = SP::MessageServer();
        eastl::wide_string command(L"tool enable all");
        SP::cCheatMessage msg1(command.c_str(), command.length());
        server->MessageSend(SP::kMsgCheat, &msg1, 0);
        command = L"space -solarrollover";
        SP::cCheatMessage msg2(command.c_str(), command.length());
        server->MessageSend(SP::kMsgCheat, &msg2, 0);
        g_015b7431 = !g_015b7431;
        return;
    }

    if (args->HasFlag("monolith")) {
        EA::Messaging::Server* server = SP::MessageServer();
        eastl::wide_string command(L"tool enable all");
        SP::cCheatMessage msg(command.c_str(), command.length());
        server->MessageSend(SP::kMsgCheat, &msg, 0);
        g_015b7433 = !g_015b7433;
        return;
    }

    if (args->HasFlag("ctmg")) {
        EA::Messaging::Server* server = SP::MessageServer();
        eastl::wide_string command(L"tool enable all");
        SP::cCheatMessage msg1(command.c_str(), command.length());
        server->MessageSend(SP::kMsgCheat, &msg1, 0);
        (eastl::sim_string16&)command = L"mission create civtransition";
        SP::cCheatMessage msg2(command.c_str(), command.length());
        server->MessageSend(SP::kMsgCheat, &msg2, 0);
        // the lines are drawn from now on
        if (!((cSPMissionManager_s01023fc0*)SP::GetMissionManager())->ToggleDebugDraw())
            ((cSPMissionManager_s01023fc0*)SP::GetMissionManager())->ToggleDebugDraw();
        ((SP::cEmpireView*)SP::GetPlayerEmpire())->AddMoney(1000000);
        EA::ArgScript::Output((EA::ArgScript::FormatParser*)mpFormatParser, "HAVE FUN!\n");
        return;
    }

    if (args->HasFlag("war")) {
        ::cEmpire* player = (::cEmpire*)SP::GetPlayerEmpire();
        cNounVector& nouns = ((cSpaceGameNouns*)SpaceGameGet())->mpNouns->mNouns;
        int count = nouns.mpEnd - nouns.mpBegin;
        for (int i = 0; i < count; ++i) {
            unsigned int empireID = (unsigned int)nouns.mpBegin[i]->GetAvatar();
            ::cEmpire* empire = (::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
            if (empire && empire != player && !EmpiresAtWar(player, empire)) {
                DeclareWar(empire, player);
                unsigned int politicalID = ((SP::cEmpireView*)empire)->mPoliticalID;
                SP::RelationshipManager()->RecordEvent(politicalID, SP::GetPlayerEmpireID(), SP::kRESpaceCheatRelationshipBad, 10.0f);
                return;
            }
        }
    }
}
}}

// @ 0x01023fc0
namespace SP { namespace nSpaceCheats {
void cCommandMission::Execute(EA::ArgScript::cArguments* args)
{
    int numArgs = args->NumArguments();
    if (numArgs <= 1)
        return;

    eastl::sim_string_s0102_3fc0 sub((*args)[1]);

    if (sub == "create") {
        if (numArgs > 2) {
            if (SP::SpaceGameGet()) {
                CPlanet* planet = (CPlanet*)SP::GetActivePlanet();
                if (!planet) {
                    EA::ArgScript::Output(mpFormatParser, "You need to be planet-side to create a mission\n");
                    return;
                }
                eastl::string typeName((*args)[2]);
                cSPMission_s01023fc0* mission = (cSPMission_s01023fc0*)
                    ((C_00fec590_s01012910*)SP::GetMissionManager())->CreateMissionFromID(
                        SPIDFromName(typeName.c_str()), (unsigned int)planet->GetPlanetRecord(),
                        (unsigned int)planet->GetEmpire(), 0);
                if (mission) {
                    mission->Accept();
                    EA::ArgScript::Output(mpFormatParser, "Mission 0x%X is created.\n", mission);
                } else {
                    EA::ArgScript::Output(mpFormatParser, "Mission creation failed, perhaps it was unable to find a suitable planet.\n");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "Can only create a mission while on the planet\n");
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "Usage: mission create <typename>\n");
        }
    } else if (sub == "complete") {
        if (numArgs > 2) {
            uint32_t id = mpFormatParser->ParseInt((*args)[2]);
            if (id) {
                if (SP::NounManager()) {
                    cSPMission_s01023fc0* mission = (cSPMission_s01023fc0*)VerifyMission(id);
                    if (mission) {
                        mission->Complete();
                        EA::ArgScript::Output(mpFormatParser, "Mission 0x%X is completed. \n", mission);
                    } else {
                        EA::ArgScript::Output(mpFormatParser, "No mission with ID:0x%X\n", id);
                    }
                } else {
                    EA::ArgScript::Output(mpFormatParser, "Noun Manager Error\n");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "Invalid ID:0x%X\n", 0);
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "Usage: mission complete <id>\n");
        }
    } else if (sub == "fulfill") {
        if (numArgs > 2) {
            uint32_t id = mpFormatParser->ParseInt((*args)[2]);
            if (id) {
                if (SP::NounManager()) {
                    cSPMission_s01023fc0* mission = (cSPMission_s01023fc0*)VerifyMission(id);
                    if (mission) {
                        mission->Fulfill();
                        EA::ArgScript::Output(mpFormatParser, "Mission 0x%X is fulfilled. \n", mission);
                    } else {
                        EA::ArgScript::Output(mpFormatParser, "No mission with ID:0x%X\n", id);
                    }
                } else {
                    EA::ArgScript::Output(mpFormatParser, "Noun Manager Error\n");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "Invalid ID:0x%X\n", 0);
            }
        }
    } else if (sub == "abort") {
        if (numArgs > 2) {
            uint32_t id = mpFormatParser->ParseInt((*args)[2]);
            if (id) {
                if (SP::NounManager()) {
                    cSPMission_s01023fc0* mission = (cSPMission_s01023fc0*)VerifyMission(id);
                    if (mission) {
                        mission->Abort();
                        EA::ArgScript::Output(mpFormatParser, "Mission 0x%X is aborted.\n", mission);
                    } else {
                        EA::ArgScript::Output(mpFormatParser, "No mission with ID:0x%X\n", id);
                    }
                } else {
                    EA::ArgScript::Output(mpFormatParser, "Noun Manager Error\n");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "Invalid ID:0x%X\n", 0);
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "Usage: mission abort <id>\n");
        }
    } else if (sub == "fail") {
        if (numArgs > 2) {
            uint32_t id = mpFormatParser->ParseInt((*args)[2]);
            if (id) {
                if (SP::NounManager()) {
                    cSPMission_s01023fc0* mission = (cSPMission_s01023fc0*)VerifyMission(id);
                    if (mission) {
                        mission->Fail();
                    } else {
                        EA::ArgScript::Output(mpFormatParser, "No mission with ID:0x%X\n", id);
                    }
                } else {
                    EA::ArgScript::Output(mpFormatParser, "Noun Manager Error\n");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "Invalid ID:0x%X\n", 0);
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "Usage: mission fail <id>\n");
        }
    } else if (sub == "list") {
        MissionVector list(
            *(const MissionVector*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
        for (MissionRef* it = list.mpBegin; it != list.mpEnd; ++it) {
            cSPMission_s01023fc0* mission = it->get();
            eastl::WideStr name;
            const char* suffix = mission->mpParentMission ? "(sub-mission)" : "";
            EA::ArgScript::Output(mpFormatParser, "\t- ID:0x%X, %ls %s\n", mission, mission->GetName(&name)->c_str(),
                                  suffix);
        }
        EA::ArgScript::Output(mpFormatParser, "Total %d missions. ", list.size());
        EA::ArgScript::Output(mpFormatParser, "(Regular: %d, Event: %d)\n",
            ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetNumNonEventMissions(false),
            ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetNumEventMissions());
    } else if (sub == "debugdraw" || sub == "dd") {
        if (((cSPMissionManager_s01023fc0*)SP::GetMissionManager())->ToggleDebugDraw())
            EA::ArgScript::Output(mpFormatParser, "Enabled debug draw mission lines.\n");
        else
            EA::ArgScript::Output(mpFormatParser, "Disabled debug draw mission lines.\n");
    } else if (sub == "next") {
        eastl::string typeName((*args)[2]);
        ((cSPMissionManager_s01023fc0*)SP::GetMissionManager())->SetNextMissionID(SPIDFromName(typeName.c_str()));
    } else if (sub == "ui") {
        ((cPanel*)SP::MissionUI())->ShowMissionUI(0);
    } else {
        EA::ArgScript::Output(mpFormatParser, "Command 'mission' did not understand argument");
    }
}
}}

// @ 0x01024630
namespace SP { namespace nSpaceCheats {
void cCommandCheat::Rename(EA::ArgScript::cArguments* args)
{
    int numArgs = args->NumArguments();
    if (numArgs == 3) {
        eastl::sim_string_s0102_3fc0 which((*args)[1]);
        eastl::sim_string_s0102_3fc0 name((*args)[2]);
        which.make_lower();
        if (which == "star") {
            RenameStarRecord* rec = (RenameStarRecord*)FUN_01021240();
            if (rec) {
                RenameString16 name16;
                rec->Rename((eastl::WideStr*)EA::ConvertToString16(&name16, (const eastl::basic_string<char>&)name));
            }
            else
                EA::ArgScript::Output(mpFormatParser, "Error: must be at a star\n");
        } else if (which == "planet") {
            RenamePlanetRecord* rec = (RenamePlanetRecord*)SP::GetActivePlanetRecord();
            if (rec) {
                if (!(rec->mFlags & 1)) {
                    RenameString16 name16;
                    rec->Rename((eastl::WideStr*)EA::ConvertToString16(&name16, (const eastl::basic_string<char>&)name));
                }
                else
                    EA::ArgScript::Output(mpFormatParser, "Error: you cannot rename a saved game\n");
            } else {
                EA::ArgScript::Output(mpFormatParser, "Error: must be at a planet\n");
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "Error: first argument must be 'star' or 'planet'\n");
        }
    } else if (numArgs == 1) {
        EA::ArgScript::Output(mpFormatParser, vf04(1));
    } else {
        EA::ArgScript::Output(mpFormatParser, "Error: must have two arguments\n");
    }
}
}}  // namespace SP::nSpaceCheats

// @ 0x01024920
namespace SP { namespace nSpaceCheats {
void FUN_01024920(int** begin, int** end, int depth, LayoutRefCmp cmp)
{
    while (((int)((char*)end - (char*)begin) & ~3) > 0x70 && depth > 0) {
        int** pivot = FUN_01023270(begin, end,
            *(LayoutRef*)SelectMedianPlanet(begin, begin + (end - begin) / 2, end - 1, cmp), cmp);
        --depth;
        FUN_01024920(pivot, end, depth, cmp);
        end = pivot;
    }
    if (depth == 0)
        FUN_010232f0(begin, end, end, cmp);
}
}}  // namespace SP::nSpaceCheats

// @ 0x010249f0
namespace SP { namespace nSpaceCheats {
void cCommandCheat::Badge(EA::ArgScript::cArguments* args)
{
    cSPBadgeManager* badges = (cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe();
    eastl::sim_string_s0102_3fc0 which((*args)[1]);
    uint32_t badge;   // the original leaves it unset for a name it does not know, and after "level"
    if (which == "colonize")
        badge = 0;
    else if (which == "rare")
        badge = 0xb;
    else if (which == "eco")
        badge = 9;
    else if (which == "alliance")
        badge = 1;
    else if (which == "terraform")
        badge = 3;
    else if (which == "explore")
        badge = 2;
    else if (which == "empire")
        badge = 4;
    else if (which == "war")
        badge = 5;
    else if (which == "fetch")
        badge = 7;
    else if (which == "eradicate")
        badge = 8;
    else if (which == "foodweb")
        badge = 0xa;
    else if (which == "mission")
        badge = 0xe;
    else if (which == "trade")
        badge = 0xd;
    else if (which == "defeatgrob")
        badge = 0xf;
    else if (which == "allygrob")
        badge = 0x10;
    else if (which == "flight101")
        badge = 0x11;
    else if (which == "archetype")
        badge = 0x1e;
    else if (which == "defend")
        badge = 0x12;
    else if (which == "level") {
        if ((*args)[2]) {
            int level = mpFormatParser->ParseInt((*args)[2]);
            BadgeCountMap counts(badges->GetEventCounts());
            for (BadgeCountIterator it = counts.begin(); it != counts.end(); it.Increment()) {
                uint32_t id = it->first;
                if ((int)badges->FUN_00fe45f0(id, true) == level)
                    badges->UnlockBadge(id);
            }
        }
    }
    if ((*args)[2]) {
        int count = mpFormatParser->ParseInt((*args)[2]);
        while (count--)
            badges->GrantBadge(badge, 1);
    }
}
}}  // namespace SP::nSpaceCheats

// @ 0x01024e90
namespace SP { namespace nSpaceCheats {
void LayoutNodeVec::reserve(unsigned n)
{
    unsigned cap = (unsigned)(mpCap - mpBegin);
    if (n <= cap)
        return;
    LayoutNode* p = n ? (LayoutNode*)operator new[](n * sizeof(LayoutNode),
        "Simulator", 0, 0, EASTL_SIM_FILE, 0xd1) : 0;
    LayoutNode* e = mpEnd;
    LayoutNode* b = mpBegin;
    FUN_01023230(b, e, p);
    FUN_01023180(b, e, p);
    if (mpBegin && ((SimAllocHeader*)mpBegin)[-1].mSize != 0)
        operator delete[](mpBegin);
    unsigned count = (unsigned)(mpEnd - mpBegin);
    mpBegin = p;
    mpEnd = p + count;
    mpCap = p + n;
}
}}  // namespace SP::nSpaceCheats

// eastl::vector::insert(position, n, value) and the algorithms it uses
namespace SetVectorInsert {
struct ElementIterator {
    SetInt* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const SetInt* first, const SetInt* last, SetInt* dest, NotTrivial);  // 0x010233e0
SetInt* MoveBackward(SetInt* first, SetInt* last, SetInt* destEnd);  // 0x01023460
void Fill(SetInt* first, SetInt* last, const SetInt* value);  // 0x01024e60
void UninitializedFillN(SetInt* dest, unsigned n, const SetInt* value);  // 0x010249c0
static __forceinline SetInt* UninitializedCopy(SetInt* first, SetInt* last, SetInt* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
SetInt* MoveStart(SetInt* first, SetInt* last, SetInt* dest);  // 0x01023230
static __forceinline void MoveCommit(SetInt* first, SetInt* last, SetInt* dest)  // 0x01023180
{
    SP::nSpaceCheats::FUN_01023180((SP::nSpaceCheats::LayoutNode*)first, (SP::nSpaceCheats::LayoutNode*)last,
                                   (SP::nSpaceCheats::LayoutNode*)dest);
}
static __forceinline SetInt* Relocate(SetInt* first, SetInt* last, SetInt* dest)
{
    SetInt* const pResult = MoveStart(first, last, dest);
    MoveCommit(first, last, dest);
    return pResult;
}
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                MoveBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace SetVectorInsert

// @ 0x01024fd0
void VecSet::DoFillInsert(SetInt* position, u32 n, const SetInt& value)
{
    SetVectorInsert::DoInsertValues(this, position, n, value);
}

typedef SP::cGameNounManager::tGameDataVector tGameDataVector;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();      // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420(tGameDataVector*);            // 0x00d3d420, frees one
extern "C" void __cdecl FUN_00acdff0(tGameDataVector*, SP::cGameData*);   // 0x00acdff0, adds an object
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData*, unsigned int);       // 0x00b1e500, the type test
typedef eastl::vector<SP::cGameData*, eastl::sp_vector_allocator> GameDataList;
static __forceinline GameDataList& GetCities()
{
    SP::cGameNounManager* const nouns = SP::NounManager();
    return nouns->GetGameDataVector((tGameDataVector* (__cdecl*)())CreateGameDataVector, Fn_00d3d420, FUN_00acdff0,
                                    FUN_00b1e500, 0x18c43e8)->mObjects;
}
// @ 0x010251e0
void cCommandRaidCheat::Execute(cArguments* args)
{
    cActivePlanetT* planet = (cActivePlanetT*)SP::GetActivePlanet();
    if (planet) {
        int count = 0;
        const char* const* options = args->OptionArguments("start", &count, 0, 1);
        if (options) {
            if (cSimulatorUniverse* universe = (cSimulatorUniverse*)gSimUniverse) {
                int size = 2;
                if (args->NumArguments() == 3)
                    size = mParser->Convert(*options);
                universe->RemoveRaid(0, planet->mRaidID, size);
            }
        }

        if (args->HasFlag("test") && GetUniverseContext() == 0) {
            Triple star;
            star.mX = 0;
            star.mY = 0;
            star.mZ = 0;
            PoolHolder()->mpPool160->Take(&star);
            cUfoT* ufo = (cUfoT*)SP_CreateUFO(10, g_1495c6c, &star);
            cAutoRefT& target = ufo->mRefCounted68c;
            target.FUN_00b5f950(FUN_00ffbe50()->FUN_00a1ad60());
            cPlanetModelT* model = FUN_00b3d350();
            V3Cheat position;
            model->FUN_00b81780(&position, ((Field34*)((char*)target.mpObject + 0x34))->GetPosition(), 25.0f, 100.0f);
            V3Cheat scaled = position * 1.1f;
            QuatCheat orientation;
            ufo->FUN_00c3aa40(&scaled, model->FUN_00b7f190(&orientation, &position));
            ufo->func3daa0(FUN_00ffbe50()->FUN_00a1ad60()->GetReach());
        }

        if (args->HasFlag("brad")) {
            ((cStarManagerT*)SP::StarManager())->FUN_00bb57b0((void*)FUN_01021240(), 0);
            cMembersT::PtrVec2& records = *(cMembersT::PtrVec2*)((cSim*)FUN_01021240())->GetNouns();
            cPlanetRecT* record;   // retail does not set it: with no such planet in the system it tests an unset value
            u32 n = records.mpEnd - records.mpBegin;
            for (u32 i = 0; i < n; ++i) {
                cPlanetRecT* candidate = (cPlanetRecT*)records.mpBegin[i];
                if (candidate->FUN_00b8dab0() == 5) {
                    record = candidate;
                    break;
                }
            }
            if (record) {
                unsigned int avatar = (unsigned int)((SP::cGameNounManager*)record->SortBanners())->GetAvatar();
                unsigned int empire = ((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(avatar);
                Mission* mission = (Mission*)((::C_00fec590_s01012910*)SP::GetMissionManager())->CreateMissionFromID(0xbbae6b99, (unsigned int)record, empire, 0);
                if (mission) {
                    if (cRaidEvent* raid = (cRaidEvent*)mission->GetEvent((void*)0x3960c0a)) {
                        raid->SetTargetEmpire(SP::GetPlayerEmpire());
                        raid->FUN_00c47180(record);
                        raid->FUN_00c5b390(raid->FUN_00c5b530());
                        if ((unsigned int)((SP::cGameNounManager*)FUN_01021240())->GetAvatar() != SP::GetPlayerEmpireID())
                            raid->mFlag21e = 0;
                        raid->FUN_00c485b0();
                    }
                }
            }
        }

        if (args->HasFlag("plunder")) {
            if (cSimulatorUniverse* universe = (cSimulatorUniverse*)gSimUniverse) {
                unsigned int avatar = (unsigned int)((SP::cGameNounManager*)FUN_01021240())->GetAvatar();
                void* empire = (void*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(avatar);
                universe->FUN_01012aa0(empire, planet->mRaidID);
            }
        }
    }

    if (args->HasFlag("repair") && GetUniverseContext() == 0) {
        GameDataList& cities = GetCities();
        int nCities = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < nCities; ++i) {
            cMembersT::PtrVec2& members = *((cMembersT*)cities.mpBegin[i])->FUN_00c8e810();
            int nMembers = members.mpEnd - members.mpBegin;
            for (int j = 0; j < nMembers; ++j)
                ((Vt120*)((char*)members.mpBegin[j] + 0x120))->f(0);
        }
    }

    if (args->HasFlag("turrets") && GetUniverseContext() == 0) {
        GameDataList& cities = GetCities();
        int nCities = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < nCities; ++i)
            ((cMembersT*)cities.mpBegin[i])->FUN_00be3850();
    }
}

// @ 0x010255f0
void Vec14::DoInsertValue(T14* position, const T14& value)
{
    T14* const destPosition = position;
    if (mpEnd != mpCapacity) {
        const T14* pValue = &value;
        if ((pValue >= destPosition) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T14(*(mpEnd - 1));
        MoveBackward14(destPosition, mpEnd - 1, mpEnd);
        *destPosition = *pValue;
        ++mpEnd;
    } else {
        const u32 nPosSize  = (u32)(destPosition - mpBegin);
        const u32 nPrevSize = (u32)(mpEnd - mpBegin);
        const u32 nNewSize  = nPrevSize ? (2 * nPrevSize) : 1;
        T14* const pNewData = AllocT14(nNewSize);
        ::new (pNewData + nPosSize) T14(value);
        T14* pNewEnd = UninitMove14(mpBegin, destPosition, pNewData);
        pNewEnd = UninitMove14(destPosition, mpEnd, ++pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x01025750
void VecSet::resize(u32 n)
{
    if (n > (u32)(mpEnd - mpBegin)) {
        SetInt v;
        DoFillInsert(mpEnd, n - (u32)(mpEnd - mpBegin), v);
    } else
        erase(mpBegin + n, mpEnd);
}

struct IDKey : public ResourceKey { IDKey(uint32_t i) { instanceID = i; typeID = 0; groupID = 0; } };
struct Position3 : public ::Vector3 {
    Position3(const ::Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
namespace SP {
// The body of 0x0040cf10 (SPCastingManager.cpp) is here as well: with it in view cl knows that it keeps no address of the result.
// @ 0x0040cf10  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result)  // 0x0040cf10
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        result = *property->GetFloat();
        return true;
    }
    return false;
}
}
// @ 0x01025840
namespace SP { namespace nSpaceCheats {
void cCommandSpace::Execute(EA::ArgScript::cArguments* args)
{
    int numArgs = args->NumArguments();
    bool handled = false;

    // ---- options that can be combined ------------------------------------
    if (args->HasFlag("energy")) {
        handled = true;
        cSpaceshipUFO* ufo = GetUFOSimulator()->GetUFO();
        if (ufo)
            ufo->IncrementEnergy(ufo->mMaxEnergy);
    }

    if (args->HasFlag("capture")) {
        handled = true;
        FUN_00c8d000((cStarRecordView*)FUN_01021240(), SP::GetPlayerEmpireID());
    }

    if (args->HasFlag("warValue")) {
        handled = true;
        if (((cStar_s0102_5840*)::SP::GetActiveStarID()) && ((cStarRecordView*)FUN_01021240())) {
            cEmpireView* empire = (cEmpireView*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(((cStarRecordView*)FUN_01021240())->GetEmpireID());
            cEmpireView* playerEmpire = ((cEmpireView*)::SP::GetPlayerEmpire());
            if (empire && empire != playerEmpire) {
                cEmpireView* player = ((cGameNounManager_s0102_5840*)::SP::NounManager())->GetPlayer();
                int value = player->GetPeacePriceForPlayer(empire);
                if (value != -1) {
                    float elapsed = player->GetPlayerWarElapsedSeconds(empire);
                    int captureDelta = player->GetPlayerWarCaptureDelta(empire);
                    int playerStars = (int)playerEmpire->GetStars().size();
                    int enemyStars = (int)empire->GetStars().size();
                    EA::ArgScript::Output(mpFormatParser, "Value: %d\n", value);
                    EA::ArgScript::Output(mpFormatParser, "Player Stars: %d\n", playerStars);
                    EA::ArgScript::Output(mpFormatParser, "Enemy Stars: %d\n", enemyStars);
                    EA::ArgScript::Output(mpFormatParser, "Capture Delta: %d\n", captureDelta);
                    EA::ArgScript::Output(mpFormatParser, "Elapsed Seconds: %.0f\n", (double)elapsed);
                } else {
                    EA::ArgScript::Output(mpFormatParser, "No war is ongoing with this empire");
                }
            } else {
                EA::ArgScript::Output(mpFormatParser, "No valid empire detected at this star.");
            }
        }
    }

    if (args->HasFlag("starValue")) {
        handled = true;
        if (((cStar_s0102_5840*)::SP::GetActiveStarID()) && ((cStarRecordView*)FUN_01021240())) {
            cStarRecordView* star = ((cStarRecordView*)FUN_01021240());
            eastl::sim_vector<cPlanetRecordView*>& planets = star->GetPlanetRecords();
            cTerraformingManager* terraforming = TerraformingManager();
            int planetCount = (int)planets.size();
            int inhabitable = 0;
            int buildings = 0;
            int turrets = 0;
            float tscore = 0.0f;
            for (int i = 0; i < planetCount; i++) {
                cPlanetRecordView* planet = planets[i];
                if (planet->mType != 1 && planet->mType != 0 && !planet->IsDestroyed()) {
                    GetTurretAndBuildingCounts((SimCivObject_c7 *)planet, &buildings, &turrets);
                    tscore += (float)terraforming->GetTScore(planet);
                    inhabitable++;
                }
            }
            EA::ArgScript::Output(mpFormatParser, "Value: %d\n", star->GetValue());
            EA::ArgScript::Output(mpFormatParser, "Planet Count: %d\n", planetCount);
            EA::ArgScript::Output(mpFormatParser, "Inhabitable: %d\n", inhabitable);
            EA::ArgScript::Output(mpFormatParser, "Buildings: %d\n", buildings);
            EA::ArgScript::Output(mpFormatParser, "Turrets: %d\n", turrets);
            EA::ArgScript::Output(mpFormatParser, "Average T-Score: %f\n", (double)(tscore / (float)inhabitable));
        }
    }

    const char* const* opt;
    if ((opt = args->OptionArguments("year", 1)) != 0) {
        handled = true;
        float year = GetFormatParser()->ParseFloat(opt[0]);
        cPlanetView* planet = ((cPlanetView*)SP::GetActivePlanet());
        if (planet) {
            cEllipticalOrbitView orbit(planet->GetOrbit());
            orbit.mfPeriod = year;
            planet->SetOrbit(orbit);
        }
    }

    if ((opt = args->OptionArguments("siderealDay", 1)) != 0) {
        handled = true;
        float day = GetFormatParser()->ParseFloat(opt[0]);
        int ms = SseRoundToInt(day * 1000.0f);
        cPlanetView* planet = ((cPlanetView*)SP::GetActivePlanet());
        if (planet && ms >= 0) {
            planet->SetRotationPeriod(day);
            ((::SimPlanet*)planet)->SetRotationNull(day == 0.0f);
        }
    }

    if ((opt = args->OptionArguments("day", 1)) != 0) {
        handled = true;
        float length = GetFormatParser()->ParseFloat(opt[0]);
        if (((cPlanetView*)SP::GetActivePlanet()) && length >= 0.0f)
            Instance()->SetDayLength(length);
    }

    const Vector3& ufoPosition = GetUFOSimulator()->GetUFO()->mSpatial.GetPosition();

    if (handled)
        return;

    // ---- exclusive options ------------------------------------------------
    if (args->HasFlag("listPlants")) {
        EA::ArgScript::Output(mpFormatParser, "Disabled");
        return;
    }

    if ((opt = args->OptionArguments("startEvent", 1)) != 0) {
        eastl::sim_string eventName(opt[0]);
        uint32_t eventID;
        {
            RenameString16 name16;
            eventID = EA::Hash::FNV1_String16(EA::ConvertToString16(&name16, (const eastl::basic_string<char>&)eventName)->c_str(), 0x811c9dc5, true);
        }
        if (!EventManager()->StartEvent(eventID))
            EA::ArgScript::Output(mpFormatParser, "failed to create event\n");
        return;
    }

    if ((opt = args->OptionArguments("setRelationship", 1)) != 0) {
        float amount = SseClamp(GetFormatParser()->ParseFloat(opt[0]), -10.0f, 10.0f);
        cStarRecordView* star = ((cStar_s0102_5840*)::SP::GetActiveStarID())->mpStarRecord;
        if (star->GetTechLevel() != 5)
            return;
        cEmpireView* empire = (cEmpireView*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(star->GetEmpireID());
        if (!empire || empire == ((cEmpireView*)::SP::GetPlayerEmpire()))
            return;
        uint32_t politicalID = empire->mPoliticalID;
        if (amount > 0.0f)   // positive or negative relationship event
            ::SP::RelationshipManager()->RecordEvent(politicalID, SP::GetPlayerEmpireID(), (::SP::eRelationshipEvents)0x526e5dc, amount);
        else
            ::SP::RelationshipManager()->RecordEvent(politicalID, SP::GetPlayerEmpireID(), (::SP::eRelationshipEvents)0x526e5f3, (float)fabs(amount));
        return;
    }

    if (args->HasFlag("listAnimals")) {
        EA::ArgScript::Output(mpFormatParser, "obsolete\n");
        return;
    }

    if ((opt = args->OptionArguments("addCargo", 2)) != 0) {
        if (strcmp(opt[0], "slot") == 0) {
            unsigned int slots = GetFormatParser()->ParseUInt(opt[1]);
            ((cSpaceInventory*)((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->AddCargoSlots(slots);
        }
        EA::InlineRef<cSpaceInventoryItem> item;
        if (strcmp(opt[0], "animal") == 0) {
            eastl::string name(opt[1]);
            uint32_t id = IDFromName16(EA::ConvertToString16(name).c_str());
            ResourceKey key;
            ::GetValidatedSpeciesKey((InstanceTypeGroupKey*)&key, id, false);
            ((::SP::cAnimalSpeciesManager*)::SP::AnimalSpeciesManager())->MakeInventoryItemFromSpecies((cSpaceInventoryItem**)ReleaseRefMember((void**)&item), key, true, 0);
        } else if (strcmp(opt[0], "plant") == 0) {
            ResourceKey key;
            key.instanceID = GetFormatParser()->ParseUInt(opt[1]);
            key.typeID = 0;
            key.groupID = 0;
            cPlantSpecies* species = (cPlantSpecies*)((::S*)::SP::PlantSpeciesManager())->FUN_00b90410((void*)&key);
            if (species) {
                // Select the MakeInventoryItem slot before ReleaseRefMember releases the previous item.
                typedef void (__thiscall *MakeInventoryItem)(cPlantSpecies*, cSpaceInventoryItem**);
                MakeInventoryItem* make = &(*(MakeInventoryItem**)species)[9];
                (*make)(species, (cSpaceInventoryItem**)ReleaseRefMember((void**)&item));
            }
        } else if (strcmp(opt[0], "rare") == 0) {
            eastl::string name(opt[1]);
            ((cSpaceTrading*)::SP::SpaceTrading())->CreateCommodityFromID((cSpaceInventoryItem**)ReleaseRefMember((void**)&item),
                IDKey(IDFromName16(EA::ConvertToString16(name).c_str())), true, 1.0f);
        } else {
            return;
        }
        if (item.get()) {
            cSpaceInventory* inventory = (cSpaceInventory*)((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
            item->mInventoryFlags = 10;
            inventory->AddItem(item.get(), false, true);
        }
        return;
    }

    if (args->HasFlag("findAllRares")) {
        for (unsigned int category = 0, categories = ((cSpaceTrading*)::SP::SpaceTrading())->GetRareCategoryCount(); category < categories; category++) {
            for (unsigned int index = 0, count = ::SP::SpaceTrading()->GetRareKeyCount(category); index < count; index++)
                ((cSPSpaceTrading_s0103_eff0*)::SP::SpaceTrading())->FUN_0103fba0(&::SP::SpaceTrading()->GetRareKey(category, index), 1);
        }
        return;
    }

    if (args->HasFlag("enableGetOut")) {
        gbEnableGetOut = !gbEnableGetOut;
        return;
    }
    if (args->HasFlag("solarrollover")) {
        gbSolarRollover = !gbSolarRollover;
        return;
    }
    if (args->HasFlag("picking")) {
        gbDebugPicking = !gbDebugPicking;
        return;
    }

    int count;
    if ((opt = args->OptionArguments("testTravel", &count, 0, 3)) != 0) {
        float distance = count > 0 ? GetFormatParser()->ParseFloat(opt[0]) : 0.0f;
        if (distance <= 0.0f)
            distance = GetUFOSimulator()->GetMaxTravelDistance();
        if (!(distance > 0.0f))
            return;
        bool toCore = count > 1 ? strcmp(opt[1], "core") == 0 : false;
        bool repeat = count > 2 ? strcmp(opt[2], "repeat") == 0 : false;
        const Vector3* from = toCore ? &gGalacticCorePosition : &((cStar_s0102_5840*)::SP::GetActiveStarID())->GetPosition();
        ((HashOwner*)::SP::StarManager())->TestIfAllStarsAreReachable(Position3(*from), distance, repeat);
        return;
    }

    if (args->HasFlag("zones")) {
        gbDebugZones = !gbDebugZones;
        return;
    }

    if (args->HasFlag("trade")) {
        ((cSPSimulatorSpaceGame*)SpaceGameGet())->mTradeUI->ToggleTradeScreen();
        return;
    }

    if (args->HasFlag("demotrade")) {
        gbSolarRollover = !gbSolarRollover;
        eastl::sim_vector<cTradeObject*> objects(((cSpaceInventory*)((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->GetTradeObjects());
        for (cTradeObject **it = objects.begin(), **end = objects.end(); it != end; ++it)
            ((cSpaceInventory*)((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->AddTradeObject((*it)->GetID());
        gbDemoTrade = true;
        return;
    }

    if (args->HasFlag("allEmpires")) {
        AllEmpiresFlag()->mbShowAll = !AllEmpiresFlag()->mbShowAll;
        return;
    }

    if (args->HasFlag("vtune")) {
        gbVTune = true;
        return;
    }

    if ((opt = args->OptionArguments("reach", &count, 2, 2)) != 0) {
        gReachMin = GetFormatParser()->ParseFloat(opt[0]);
        gReachMax = GetFormatParser()->ParseFloat(opt[1]);
        return;
    }

    if (args->HasFlag("dumpEventTimes")) {
        float elapsed = 0.0f;
        SP::GetFloatProperty(EventManager()->mpProps, 0x31e761f, elapsed);
        EA::ArgScript::Output(mpFormatParser, "PirateRaid : %d secs\n", (int)((float)(EventManager()->mPirateRaidTimeMS / 1000) - elapsed));
        SP::GetFloatProperty(EventManager()->mpProps, 0x397a073, elapsed);
        EA::ArgScript::Output(mpFormatParser, "RaidPlunder : %d secs\n", (int)((float)(EventManager()->mRaidPlunderTimeMS / 1000) - elapsed));
        SP::GetFloatProperty(EventManager()->mpProps, 0x4488192, elapsed);
        EA::ArgScript::Output(mpFormatParser, "BioDisaster : %d secs\n", (int)(EventManager()->mBioDisasterTime - elapsed));
        return;
    }

    if (args->HasFlag("demo")) {
        EA::Messaging::Server* server = MessageServer();
        eastl::sim_string16 command((eastl::sim_empty_tag()));
        command = L"tool enable all";
        cCheatMessage msg1(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg1, 0);
        command = L"space -allEmpires";
        cCheatMessage msg2(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg2, 0);
        cSpaceInventory* inventory = (cSpaceInventory*)((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
        int slots = inventory->GetCargoSlotCount();
        if (slots < 50)
            inventory->AddCargoSlots(50 - slots);
        return;
    }

    if (args->HasFlag("alex")) {
        EA::Messaging::Server* server = MessageServer();
        eastl::sim_string16 command((eastl::sim_empty_tag()));
        gbAlexCheat = !gbAlexCheat;
        for (int i = 0; i < 10; i++)
            ((cSPSpaceTrading_s0103_eff0*)::SP::SpaceTrading())->AddCommodityToInventory(&::SP::SpaceTrading()->GetRareKey(0, i), 1);
        for (int i = 0; i < 10; i += 2)
            ((cSPSpaceTrading_s0103_eff0*)::SP::SpaceTrading())->AddCommodityToInventory(&::SP::SpaceTrading()->GetRareKey(1, i), 1);
        ((cSPSpaceTrading_s0103_eff0*)::SP::SpaceTrading())->AddCommodityToInventory((const ResourceKey*)&SP::GetActivePlanetRecord()->GetSpiceGenerated(), 0x62);
        command = L"tool enable interplanetarydrive";
        cCheatMessage msg1(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg1, 0);
        command = L"tool enable interstellardrive";
        cCheatMessage msg2(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg2, 0);
        command = L"space -solarrollover";
        cCheatMessage msg3(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg3, 0);
        command = L"space -allEmpires";
        cCheatMessage msg4(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg4, 0);
        return;
    }

    if (args->HasFlag("baris")) {
        EA::Messaging::Server* server = MessageServer();
        eastl::sim_string16 command((eastl::sim_empty_tag()));
        command = L"tool enable all";
        cCheatMessage msg1(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg1, 0);
        command = L"space -solarrollover";
        cCheatMessage msg2(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg2, 0);
        command = L"space -allEmpires";
        cCheatMessage msg3(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg3, 0);
        command = L"mission dd";
        cCheatMessage msg4(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg4, 0);
        command = L"space -debug r";
        cCheatMessage msg5(command.c_str(), command.size());
        server->MessageSend(kMsgCheat, &msg5, 0);
        return;
    }

    if (args->HasFlag("cricket")) {
        // Monte-Carlo: how many random rares until all 8 collections of 10 are complete.
        opt = args->OptionArguments("cricket", 1);
        if (!opt)
            return;
        if (opt[0] != "rares")   // pointer compare (pooled literal), as in the original
            return;
        eastl::sim_vector<eastl::sim_set<int> > collections;
        collections.reserve(8);
        eastl::sim_vector<int> completedAfter;
        completedAfter.reserve(8);
        eastl::sim_vector<int> totals;
        totals.resize(8, 0);
        int totalRares = 0;
        int totalRepeats = 0;
        int runs = 100;
        do {
            collections.erase(collections.begin(), collections.end());
            collections.resize(8);
            completedAfter.clear();
            int rares = 0;
            int repeats = 0;
            for (;;) {
                int roll = (int)SP::sMathRandom.RandomUint32Uniform(80);
                int item = roll % 10;
                eastl::sim_set<int>& collection = collections[roll / 10];
                size_t before = collection.size();
                collection.insert(item);
                size_t after = collection.size();
                rares++;
                if (before == after) {
                    repeats++;
                    continue;
                }
                if (after != 10)
                    continue;
                completedAfter.push_back(rares);
                if (completedAfter.size() == 8)
                    break;
            }
            totalRares += rares;
            totalRepeats += repeats;
            for (int i = 0; i != 8; i++)
                totals[i] += completedAfter[i];
        } while (--runs);
        EA::ArgScript::Output(mpFormatParser, "Found %.1f rares with %.1f repeats\n", totalRares * 0.01f, totalRepeats * 0.01f);
        EA::ArgScript::Output(mpFormatParser, "Collections completed: ");
        for (int i = 0; i < 8; i++)
            EA::ArgScript::Output(mpFormatParser, "%.1f ", totals[i] * 0.01f);
        EA::ArgScript::Output(mpFormatParser, "\n");
        return;
    }

    if ((opt = args->OptionArguments("money", 1)) != 0) {
        ((cEmpireView*)::SP::GetPlayerEmpire())->AddMoney(GetFormatParser()->ParseUInt(opt[0]));
        cSPUIWindow* window = (cSPUIWindow*)((cSPSimulatorSpaceGame*)SpaceGameGet())->f5180(0xb);
        window->SetMode(8);
        window->mpState->mValue = 0;
        return;
    }

    if (args->OptionArguments("lategame", 1)) {
        EA::ArgScript::Output(mpFormatParser, "LateGame cheat has been supersceded by the testscript system.\n");
        EA::ArgScript::Output(mpFormatParser, "example:  tester -run TestScript lategame\\stage1 \n");
        return;
    }

    if ((opt = args->OptionArguments("initPlanetRecords", 1)) != 0) {
        float radius = GetFormatParser()->ParseFloat(opt[0]);
        eastl::sim_vector<cStarRecordView*> stars;
        tStarSearchCriteriaView criteria;
        if (radius > 0.0f)
            criteria.mMaxDistance = radius;
        ((HashOwner*)::SP::StarManager())->GetStarRecords(ufoPosition, criteria, stars);
        int starCount = (int)stars.size();
        for (int i = 0; i < starCount; i++) {
            cStarRecordView* star = stars[i];
            ((::n00bb4100::SP::cStarManager*)::SP::StarManager())->ActivatePlanetRecordsForQuery((::n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, 0);
            eastl::sim_vector<cPlanetRecordView*>& planets = star->GetPlanetRecords();
            int planetCount = (int)planets.size();
            for (int j = 0; j < planetCount; j++) {
                cPlanetRecordView* planetRecord = planets[j];
                EA::InlineRef<cPlanetView> planet;
                ((::n00bb59b0::cStarManager*)::SP::StarManager())->GetOrActivatePlanet((::n00bb59b0::cPlanetRecord_s00bb59b0*)planetRecord, (::n00bb59b0::cPlanet**)((::Ns00ae9490::AutoRef*)&planet)->Reset());
            }
        }
        return;
    }

    if ((opt = args->OptionArguments("initStarRecords", 1)) != 0) {
        float radius = GetFormatParser()->ParseFloat(opt[0]);
        eastl::sim_vector<cStarRecordView*> stars;
        tStarSearchCriteriaView criteria;
        if (radius > 0.0f)
            criteria.mMaxDistance = radius;
        ((HashOwner*)::SP::StarManager())->GetStarRecords(ufoPosition, criteria, stars);
        int starCount = (int)stars.size();
        int i = 0;
        if (starCount > 0) {
            do {
                stars[i]->SetPlanetsDirty(true);
                if (i % 1000 == 0)
                    EA::ArgScript::Output(mpFormatParser, "%d,%d\n", i, starCount);
                i++;
            } while (i < starCount);
        }
        eastl::sim_map<uint32_t, cEmpireView*>& empires = ((HashOwner*)::SP::StarManager())->GetEmpireMap();
        for (eastl::sim_map<uint32_t, cEmpireView*>::iterator it = empires.begin(); it != empires.end(); ++it) {
            it->second->SetStarGraphUpdate(true);
            it->second->UpdateStarGraph();
        }
        return;
    }

    if (args->HasFlag("listempires")) {
        eastl::sim_map<uint32_t, cEmpireView*>& empires = ((HashOwner*)::SP::StarManager())->GetEmpireMap();
        for (eastl::sim_map<uint32_t, cEmpireView*>::iterator it = empires.begin(); it != empires.end(); ++it) {
            cEmpireView* empire = it->second;
            EA::ArgScript::Output(mpFormatParser, "Empire: %ls\n", empire->GetName());
            eastl::sim_vector<cStarRecordView*>& stars = empire->GetStars();
            int starCount = (int)stars.size();
            for (int i = 0; i < starCount; i++) {
                cStarRecordView* star = stars[i];
                if (!star)
                    continue;
                EA::ArgScript::Output(mpFormatParser, "\tStar: %ls\n", star->GetName().c_str());
                eastl::sim_vector<cPlanetRecordView*>& planets = star->GetPlanetRecords();
                int planetCount = (int)planets.size();
                for (int j = 0; j < planetCount; j++) {
                    cPlanetRecordView* planet = planets[j];
                    if (empire->OwnsPlanet(planet))
                        EA::ArgScript::Output(mpFormatParser, "\t\tPlanet: %ls\n", planet->mpName);
                }
            }
        }

        // "listempires record": star-record ownership report.
        if (!args->HasFlag("record"))
            return;
        eastl::sim_map<uint32_t, cEmpireView*>& empireMap = ((HashOwner*)::SP::StarManager())->mEmpires;
        eastl::sim_map<uint32_t, uint32_t> starsPerEmpire;
        for (tEmpireStarBucket* bucket = ((HashOwner*)::SP::StarManager())->mStarBuckets.begin();
             bucket != ((HashOwner*)::SP::StarManager())->mStarBuckets.end(); bucket++) {
            unsigned int n = bucket->mStars.size();
            for (unsigned int i = 0; i < n; i++) {
                cStarRecordView* star = bucket->mStars[i];
                if (star->GetEmpireID() != (uint32_t)-1 && star->GetEmpireID() != 0) {
                    uint32_t empireID = star->GetEmpireID();
                    starsPerEmpire[empireID]++;
                }
            }
        }
        EA::ArgScript::Output(mpFormatParser, "Star Record Report\n==================\n");
        EA::ArgScript::Output(mpFormatParser, "Number of empires: %d\n", empireMap.size());
        EA::ArgScript::Output(mpFormatParser, "Number of uniques empire ids found: %d\n", starsPerEmpire.size());
        int minSize = 999999;
        int maxSize = 0;
        unsigned int total = 0;
        int average = 0;
        for (eastl::sim_map<uint32_t, uint32_t>::iterator rit = starsPerEmpire.begin(); rit != starsPerEmpire.end(); ++rit) {
            uint32_t empireID = rit->first;
            int size = (int)rit->second;
            if (empireID == (uint32_t)-1 || empireID == 0)
                continue;
            if (size != 0 && size != 1) {
                if (minSize > size)
                    minSize = size;
                if (maxSize < size)
                    maxSize = size;
            }
            total += size;
        }
        if (starsPerEmpire.size() > 0)
            average = total / starsPerEmpire.size();
        EA::ArgScript::Output(mpFormatParser, "Average Empire Size: %d\n", average);
        EA::ArgScript::Output(mpFormatParser, "Min Empire Size: %d\n", empireMap.size());   // (sic) prints the empire count
        eastl::sim_map<int, int> histogram;
        for (eastl::sim_map<uint32_t, uint32_t>::iterator rit = starsPerEmpire.begin(); rit != starsPerEmpire.end(); ++rit) {
            int size = (int)rit->second;
            histogram[size]++;
        }
        for (eastl::sim_map<int, int>::iterator hit = histogram.begin(); hit != histogram.end(); ++hit)
            EA::ArgScript::Output(mpFormatParser, "%d empires with %d stars\n", hit->second, hit->first);
        for (eastl::sim_map<int, int>::iterator hit = histogram.begin(); hit != histogram.end(); ++hit)
            EA::ArgScript::Output(mpFormatParser, "%d,%d\n", hit->first, hit->second);
        (void)maxSize;
        (void)minSize;
        return;
    }

    if (args->HasFlag("dumprel"))
        return;

    if (args->HasFlag("asteroids")) {
        gbDebugAsteroids = !gbDebugAsteroids;
        return;
    }

    if ((opt = args->OptionArguments("debug", 1)) != 0) {
        eastl::string what(opt[0]);
        if (what == "count" || what == "counts" || what == "c")
            gbDebugCounts = !gbDebugCounts;
        else if (what == "relationship" || what == "relationships" || what == "r")
            gbDebugRelationships = !gbDebugRelationships;
        else if (what == "planet" || what == "planets" || what == "p")
            gbDebugPlanets = !gbDebugPlanets;
        else if (what == "powerLevel" || what == "power")
            gbDebugPowerLevel = !gbDebugPowerLevel;
        else if (what == "awareness" || what == "a")
            gbDebugAwareness = !gbDebugAwareness;
        else if (what == "explosions" || what == "e")
            gbDebugExplosions = !gbDebugExplosions;
        else if (what == "hazards" || what == "hazard" || what == "h")
            gbDebugHazards = !gbDebugHazards;
        return;
    }

    if ((opt = args->OptionArguments("wildlife", 1)) != 0) {
        float radius = GetFormatParser()->ParseFloat(opt[0]);
        eastl::sim_string typeNames[7] = { "Astrd", "Gas G", "Barren", "t1", "t2", "t3", "ArtDir" };
        eastl::sim_vector<eastl::sim_vector<int> > plants;
        eastl::sim_vector<eastl::sim_vector<int> > animals;
        for (int k = 7; k; k--) {
            plants.push_back(eastl::sim_vector<int>(10, 0));
            animals.push_back(eastl::sim_vector<int>(10, 0));
        }
        eastl::sim_vector<cStarRecordView*> stars;
        tStarSearchCriteriaView criteria;
        criteria.mMaxDistance = radius;
        ((HashOwner*)::SP::StarManager())->GetStarRecords(((cStar_s0102_5840*)::SP::GetActiveStarID())->GetPosition(), criteria, stars);
        int starCount = (int)stars.size();
        for (int i = 0; i < starCount; i++) {
            cStarRecordView* star = stars[i];
            ((::n00bb4100::SP::cStarManager*)::SP::StarManager())->ActivatePlanetRecordsForQuery((::n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, 0);
            eastl::sim_vector<cPlanetRecordView*>& planets = star->GetPlanetRecords();
            int planetCount = (int)planets.size();
            for (int j = 0; j < planetCount; j++) {
                cPlanetRecordView* planetRecord = planets[j];
                ((HashOwner*)::SP::StarManager())->ActivatePlanet(planetRecord, 0);
                cPlanetRecordView* planet = planets.begin()[j];
                plants[planet->mType][planet->mPlantSpecies.size()]++;
                planet = planets.begin()[j];
                animals[planet->mType][planet->mAnimalSpecies.size()]++;
            }
        }
        EA::ArgScript::Output(mpFormatParser, "\n");
        EA::ArgScript::Output(mpFormatParser, "                             plants                               creatures  \n");
        EA::ArgScript::Output(mpFormatParser, "type  |#    |  0   1   2   3   4   5   6   7   8   9|  0   1   2   3   4   5   6   7   8   9\n");
        EA::ArgScript::Output(mpFormatParser, "------+-----+---------------------------------------+----------------------------------------\n");
        for (int type = 0; type != 7; type++) {
            int planetCount = plants[type][0] + plants[type][1] + plants[type][2] + plants[type][3] + plants[type][4] + plants[type][5] + plants[type][6] + plants[type][7] + plants[type][8] + plants[type][9];
            EA::ArgScript::Output(mpFormatParser,
                   "%6s|%5d|%3d %3d %3d %3d %3d %3d %3d %3d %3d %3d|%3d %3d %3d %3d %3d %3d %3d %3d %3d %3d\n",
                   typeNames[type].c_str(), planetCount,
                   plants[type][0], plants[type][1], plants[type][2], plants[type][3], plants[type][4], plants[type][5], plants[type][6], plants[type][7], plants[type][8], plants[type][9],
                   animals[type][0], animals[type][1], animals[type][2], animals[type][3], animals[type][4], animals[type][5], animals[type][6], animals[type][7], animals[type][8], animals[type][9]);
        }
        EA::ArgScript::Output(mpFormatParser, "------+-----+---------------------------------------+----------------------------------------\n");
        return;
    }

    if ((opt = args->OptionArguments("dump", 1)) != 0) {
        eastl::string what(opt[0]);
        if (what == "planets") {
            eastl::sim_vector<int> starsPerTech;
            starsPerTech.resize(6, 0);
            eastl::sim_vector<cStar_s0102_5840*>& allStars = ((HashOwner*)::SP::StarManager())->GetStars();
            int starCount = (int)allStars.size();
            for (int i = 0; i < starCount; i++) {
                cStarRecordView* star = allStars[i]->mpStarRecord;
                starsPerTech[star->GetTechLevel()]++;
            }

            eastl::sim_vector<int> planetsPerType;
            eastl::sim_vector<int> planetsPerTech;
            eastl::sim_vector<eastl::sim_vector<int> > typePerTech;
            planetsPerType.resize(7, 0);
            planetsPerTech.resize(6, 0);
            for (int k = 7; k; k--) {
                typePerTech.push_back(eastl::sim_vector<int>(6, 0, eastl::sim_fill_tag()));
            }
            eastl::sim_vector<cPlanetView*>& allPlanets = ((HashOwner*)::SP::StarManager())->GetPlanets();
            int planetCount = (int)allPlanets.size();
            for (int i = 0; i < planetCount; i++) {
                cPlanetView* planet = allPlanets[i];
                int type = planet->GetType();
                int tech = planet->GetTechLevel();
                planetsPerType[type]++;
                planetsPerTech[tech]++;
                typePerTech[type][tech]++;
            }
            EA::ArgScript::Output(GetFormatParser(), "\n");
            EA::ArgScript::Output(GetFormatParser(), "Tech level   |  Stars Planets | Asteroids Gas Giants     T0     T1     T2     T3\n");
            EA::ArgScript::Output(GetFormatParser(), "-------------+----------------+-------------------------------------------------\n");
            for (int tech = 0; tech < 6; tech++) {
                eastl::string name = ((cGameNounManager_s0102_5840*)::SP::NounManager())->GetTechLevelName(tech);
                EA::ArgScript::Output(GetFormatParser(), "%12s | %6d %7d | %9d %10d %6d %6d %6d %6d\n",
                       name.c_str(), starsPerTech[tech], planetsPerTech[tech],
                       typePerTech[0][tech], typePerTech[1][tech], typePerTech[2][tech],
                       typePerTech[3][tech], typePerTech[4][tech], typePerTech[5][tech]);
            }
            EA::ArgScript::Output(GetFormatParser(), "-------------+----------------+-------------------------------------------------\n");
            EA::ArgScript::Output(GetFormatParser(), "Totals       | %6d %7d | %9d %10d %6d %6d %6d %6d\n",
                   starCount, planetCount,
                   planetsPerType[0], planetsPerType[1], planetsPerType[2],
                   planetsPerType[3], planetsPerType[4], planetsPerType[5]);
            EA::ArgScript::Output(GetFormatParser(), "-------------+----------------+-------------------------------------------------\n");
            EA::ArgScript::Output(GetFormatParser(), "                                Asteroids Gas Giants     T0     T1     T2     T3\n");
            EA::ArgScript::Output(GetFormatParser(), "\n");
        }
        return;
    }

    if ((opt = args->OptionArguments("gotoSave", 1)) != 0) {
        if (GetUniverseContext() != 2)
            return;
        int index = GetFormatParser()->ParseInt(opt[0]);
        if (index >= (int)((HashOwner*)::SP::StarManager())->mSaveStars.size())
            return;
        cStarRecordView* star = ((HashOwner*)::SP::StarManager())->GetSaveStars()[index];
        if (star)
            TravelToStar((int)star);
        return;
    }

    if (args->HasFlag("oursystem") || args->HasFlag("sol")) {
        if (GetUniverseContext() == 2)
            TravelToStar((int)(((HashOwner*)::SP::StarManager())->GetHomeStar()));
        return;
    }

    if ((opt = args->OptionArguments("flyto", &numArgs, 1, 0x7fffffff)) != 0) {
        if (GetUniverseContext() != 2)
            return;
        int starType = 0;
        int techLevel = 0;
        eastl::string where(opt[0]);
        where.make_lower();

        if (where == "pos") {
            float x = GetFormatParser()->ParseFloat(opt[1]);
            float y = GetFormatParser()->ParseFloat(opt[2]);
            Vector3 position;
            GalaxyCoordsToPosition(x, y, position);
            tStarSearchCriteriaView criteria;
            for (int type = 1; type < 4; type++)
                criteria.ClearStarType(type);
            cStarRecordView* star = (cStarRecordView*)((::n00bb0ca0::StarGrid*)::SP::StarManager())->FUN_00bb0e90((float*)&position, &criteria);
            if (star)
                TravelToStar((int)star);
        }

        if (where == "archetype") {
            eastl::string archetype(opt[1]);
            archetype.make_lower();
            unsigned int index;
            for (index = 0; index < 8; index++) {
                if (strcmp(archetype.c_str(), gArchetypeNames[index]) == 0)
                    break;
            }
            if (index < 8) {
                eastl::sim_vector<EA::InlineRef<cStarRecordView> > homes;
                eastl::sim_map<uint32_t, cEmpireView*>& empires = ((HashOwner*)::SP::StarManager())->GetEmpireMap();
                for (eastl::sim_map<uint32_t, cEmpireView*>::iterator it = empires.begin(); it != empires.end(); ++it) {
                    cEmpireView* empire = it->second;
                    if (empire->mArchetype == (int)index) {
                        EA::InlineRef<cStarRecordView> home(empire->GetHomeStarRecord());
                        homes.push_back(home);
                    }
                }
                if (!homes.empty()) {
                    gpCompareStarPosition = &((cStarRecordView*)FUN_01021240())->GetPosition();
                    eastl::sort(homes.begin(), homes.end(),
                                (bool (*)(const EA::InlineRef<cStarRecordView>&, const EA::InlineRef<cStarRecordView>&))CompareCityDistance);
                    TravelToStar((int)homes[0].get());
                }
            }
        }

        if (where == "starter") {
            eastl::sim_string16 name = EA::ConvertToString16(opt[1], -1);
            eastl::sim_vector<cStarRecordView*>& stars = ((HashOwner*)::SP::StarManager())->GetStarRecordList();
            int starCount = (int)stars.size();
            for (int i = 0; i < starCount; i++) {
                cStarRecordView* star = stars[i];
                if (EA::Locale::StringEqualsNoCase(&star->GetName(), &name)) {
                    TravelToStar((int)star);
                    break;
                }
            }
        }

        if (where == "sol" || where == "oursystem") {
            TravelToStar((int)(((HashOwner*)::SP::StarManager())->GetHomeStar()));
            return;
        }
        if (where == "home") {
            TravelToStar((int)(((cEmpireView*)::SP::GetPlayerEmpire())->GetHomeStarRecord()));
            return;
        }
        if (where == "star") {
            if (numArgs > 1) {
                eastl::sim_string16 name = EA::ConvertToString16(opt[1], -1);
                cStarRecordView* star = (cStarRecordView*)((::HashOwner*)::SP::StarManager())->FindStarByName((void*)name.c_str());
                if (star)
                    TravelToStar((int)star);
            }
            return;
        }

        if (where == "blackhole" || where == "bh")
            starType = 2;
        else if (where == "protoplanetary" || where == "pp")
            starType = 3;
        else if (where == "galacticcore" || where == "gc" || where == "core")
            starType = 1;
        else if (where == "oo")
            starType = 7;
        else if (where == "og" || where == "go")
            starType = 8;
        else if (where == "om" || where == "mo")
            starType = 9;
        else if (where == "gg")
            starType = 10;
        else if (where == "gm" || where == "mg")
            starType = 11;
        else if (where == "mm")
            starType = 12;
        else if (where == "civilization" || where == "civ")
            techLevel = 4;
        else if (where == "tribe")
            techLevel = 2;
        else if (where == "empire" || where == "space")
            techLevel = 5;
        else if (where == "grob" || where == "grox") {
            const Vector3& here = ((cStarRecordView*)FUN_01021240())->GetPosition();
            eastl::sim_vector<cStarRecordView*>& groxStars = ((cEmpireView*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetByFieldID())->GetStars();
            cStarRecordView* closest = 0;
            float closestDistance = 3.402823466e+38F;
            for (cStarRecordView** it = groxStars.mpBegin; it != groxStars.mpEnd; it++) {
                cStarRecordView* star = *it;
                const Vector3& p = star->GetPosition();
                float dx = p.x - here.x;
                float dy = p.y - here.y;
                float dz = p.z - here.z;
                float distance = dz * dz + dy * dy + dx * dx;
                if (closestDistance > distance) {
                    closestDistance = distance;
                    closest = star;
                }
            }
            if (closest)
                TravelToStar((int)closest);
        }

        if (starType || techLevel) {
            cSpaceshipUFO* ufo = GetUFOSimulator()->GetUFO();
            tStarSearchCriteriaView criteria;
            criteria.mMinDistance = 0.0f;
            if (starType)
                criteria.SetStarType(starType);
            if (techLevel)
                criteria.SetTechLevel(techLevel);
            cStarRecordView* star = (cStarRecordView*)((::n00bb0ca0::StarGrid*)::SP::StarManager())->FUN_00bb0e90((float*)&ufo->mSpatial.GetPosition(), &criteria);
            if (star)
                TravelToStar((int)star);
        }

        if (where == "rare") {
            cSpaceshipUFO* ufo = GetUFOSimulator()->GetUFO();
            tStarSearchCriteriaView criteria;
            criteria.mMinDistance = 0.0f;
            criteria.mFlags = 2;
            cStarRecordView* star = (cStarRecordView*)((::n00bb0ca0::StarGrid*)::SP::StarManager())->FUN_00bb0e90((float*)&ufo->mSpatial.GetPosition(), &criteria);
            if (star)
                TravelToStar((int)star);
        }
        return;
    }

    if (args->HasFlag("wormhole")) {
        if (GetUniverseContext() != 1)
            return;
        if (((cStar_s0102_5840*)::SP::GetActiveStarID())->GetType() != 2)
            return;
        ((cAppModeSpace*)::AppModeSpace())->TransitionThroughWormhole();
        return;
    }

    if ((opt = args->OptionArguments("setarchetype", 1)) != 0) {
        cPlanetView* planet = ((cPlanetView*)SP::GetActivePlanet());
        if (planet->GetTechLevel() == 5) {
            cEmpireView* empire = planet->GetEmpire();
            int archetype = -1;
            if (_stricmp(opt[0], "warrior") == 0)
                archetype = 0;
            else if (_stricmp(opt[0], "trader") == 0)
                archetype = 1;
            else if (_stricmp(opt[0], "scientist") == 0)
                archetype = 2;
            else if (_stricmp(opt[0], "shaman") == 0)
                archetype = 3;
            else if (_stricmp(opt[0], "bard") == 0)
                archetype = 4;
            else if (_stricmp(opt[0], "zealot") == 0)
                archetype = 5;
            else if (_stricmp(opt[0], "diplomat") == 0)
                archetype = 6;
            else if (_stricmp(opt[0], "ecologist") == 0)
                archetype = 7;
            else if (_stricmp(opt[0], "grob") == 0 || _stricmp(opt[0], "grox") == 0)
                archetype = 8;
            if (archetype != -1) {
                empire->mArchetype = archetype;
                EA::ArgScript::Output(mpFormatParser, "Succesfully changed archetype of %ls to %s\n", empire->GetName(), opt[0]);
            } else {
                EA::ArgScript::Output(mpFormatParser, "Valid archetypes: warrior, trader, scientist, shaman, bard, zealot, diplomat, ecologist, grob,\n");
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "This command is usable only when you are at empire planets\n");
        }
    } else if ((opt = args->OptionArguments("setempiretrait", 1)) != 0) {
        cPlanetView* planet = ((cPlanetView*)SP::GetActivePlanet());
        if (planet->GetTechLevel() == 5) {
            cEmpireView* empire = planet->GetEmpire();
            int trait = -1;
            if (_stricmp(opt[0], "Stingy") == 0)
                trait = 1;
            else if (_stricmp(opt[0], "Generous") == 0)
                trait = 2;
            else if (_stricmp(opt[0], "AccidentProne") == 0)
                trait = 3;
            if (trait != -1) {
                empire->mTrait = trait;
                EA::ArgScript::Output(mpFormatParser, "Succesfully changed trait of %ls to %s\n", empire->GetName(), opt[0]);
            } else {
                EA::ArgScript::Output(mpFormatParser, "Valid traits: Stingy, Generous, AccidentProne\n");
            }
        } else {
            EA::ArgScript::Output(mpFormatParser, "This command is usable only when you are at empire planets\n");
        }
    } else if (args->OptionArguments("drone", 0)) {
        if (GetUniverseContext() != 0)
            return;
        cCivilization_s0102_5840* civ = ((cGameNounManager_s0102_5840*)::SP::NounManager())->GetPlayerCivilization();
        if (!civ)
            return;
        ResourceKey modelKey = civ->GetModelTypeKey(RadiusTableValue(0, 2));
        Math::Vector3 position(GetUFOSimulator()->GetUFO()->mSpatial.GetPosition());
        Math::Quaternion orientation;
        orientation = *(const rw::math::vpu::Quaternion*)&GetUFOSimulator()->GetUFO()->mSpatial.GetOrientation();
        for (int i = 4; i; i--) {
            EA::AutoRefCount_s0102_5840<cVehicle_s0102_5840> vehicle(((cGameNounManager_s0102_5840*)::SP::NounManager())->CreateVehicle());
            if (vehicle.get()) {
                cVehicle_s0102_5840* v = vehicle.get();
                v->Init(2, 0, modelKey);
                v->SetDrone(true);
                v->mSpatial.SetPosition(position);
                v->mSpatial.SetOrientation(orientation);
                civ->AddVehicle(v);
            }
        }
    } else if (args->OptionArguments("forceautosave", 0)) {
        gbForceAutosave = !gbForceAutosave;
    } else if (args->HasFlag("clearplanet")) {
        cPlanetView* planet = ((cPlanetView*)SP::GetActivePlanet());
        if (planet && GetUniverseContext() != 0) {
            {
                typedef void (__thiscall *RemoveTerrain)(cPlanetGenerator*, uint32_t);
                cPlanetGenerator* generator = (cPlanetGenerator*)PlanetGenerator();
                RemoveTerrain* remove = &(*(RemoveTerrain**)generator)[3];
                (*remove)(generator, planet->mpPlanetData->GetTerrainID());
            }
            planet->ClearCities();
            planet->ClearVehicles();
            planet->mpPlanetData->mBuildings.Clear();
            eastl::sim_vector<void*>& cities = planet->mpPlanetData->mpCityList;
            while (cities.mpBegin != cities.mpEnd) {
                operator delete[](cities.mpEnd[-1]);
                cities.mpEnd--;
            }
            cPlanetData* planetData = planet->mpPlanetData;
            FUN_00b96f40(planetData, planet->GetTechLevel());
            planet->SetDirty(true);
            return;
        }
        GetUniverseContext();   // result unused (stripped debug output)
    } else if (args->HasFlag("taketurn")) {
        ((cAppModeSpace*)::AppModeSpace())->mpTurnUpdater->mbTurnPending = false;
        ((cAppModeSpace*)::AppModeSpace())->mpTurnUpdater->mbTurnStarted = false;
        ((cAppModeSpace*)::AppModeSpace())->GetTurnUpdater()->Update(100000000);
    } else if ((opt = args->OptionArguments("runcinematic", &numArgs, 1, 2)) != 0) {
        eastl::string name(opt[0]);
        ((::SP::cCinematicManager*)::SP::TribeRelationshipManager())->PlayCinematic((int)name.c_str(), 1, 1, 0, 0, 0);
    } else if ((opt = args->OptionArguments("rename", &numArgs, 2, 2)) != 0) {
        eastl::string what(opt[0]);
        eastl::string newName(opt[1]);
        if (what == "planet") {
            cPlanetRecordView* planet = ((::SP::cPlanetRecordView*)SP::GetActivePlanetRecord());
            if (planet)
                planet->SetName(EA::ConvertToString16(newName));
        } else if (what == "star") {
            cStarRecordView* star = ((cStarRecordView*)FUN_01021240());
            if (star)
                star->SetName(EA::ConvertToString16(newName));
        }
    } else if ((opt = args->OptionArguments("planet", &numArgs, 1, 1)) != 0) {
        eastl::string name(opt[0]);
        cTypeGroupFilter filter(0xb1b104, SPIDFromName(name.c_str()));
        eastl::sim_vector<ResourceKey> keys;
        ((::SP::IResourceManager*)::SP::ResourceManager())->GetResourceKeyList(keys, &filter, 0);
        if (keys.mpBegin == keys.mpEnd) {
            EA::ArgScript::Output(GetFormatParser(), "Planet script %s not found\n", eastl::vararg(name));
        } else {
            gForcedPlanetScript = keys.mpBegin[0];
            gForcedPlanetScriptFlags = 0;
            gbDebugPlanets = true;
            EA::ArgScript::Output(GetFormatParser(), "Planet script %s is on deck\n", eastl::vararg(name));
        }
    } else if (args->HasFlag("regen_planet")) {
        if (!((cPlanetView*)SP::GetActivePlanet()))
            return;
        if (GetUniverseContext() != 1)
            return;
        uint32_t seed = ((cPlanetView*)SP::GetActivePlanet())->GetSeed();
        int script = RandomUint32(((cPlanetGenerator*)PlanetGenerator())->GetTerrainScript(seed));
        eastl::string command;
        StrSprintf((BasicString8*)&command, "forceplanet %d %d %u", seed, script, RandomUint32(0xfffffff));
        ((::SP::ICheatManager*)::SP::CheatManager())->ExecuteCommand(command.c_str());
        StrSprintf((BasicString8*)&command, "space -clearplanet");
        ((::SP::ICheatManager*)::SP::CheatManager())->ExecuteCommand(command.c_str());
    } else if (args->HasFlag("listcomm")) {
        cCommManager* comm = ((::SP::cCommManager*)::SP::GetCommManager());
        int i = 0;
        int eventCount = (int)comm->mEvents.size();
        for (; i < eventCount; i++) {
            EA::AutoRefCount_s0102_5840<cCommEvent> event(*(EA::AutoRefCount_s0102_5840<cCommEvent>*)&comm->mEvents[i]);
            if (event.get()) {
                eastl::sim_string16 planetName;
                cPlanetRecordView* planet = ((HashOwner*)::SP::StarManager())->GetPlanetRecord(event->mPlanetID);
                planetName = planet ? planet->GetName() : eastl::sim_string16(L"None");

                eastl::sim_string16 starName;
                cStarRecordView* star;
                starName = (planet && (star = planet->GetStarRecord()) != 0) ? star->GetName() : eastl::sim_string16(L"None");

                eastl::sim_string16 empireName;
                cEmpireView* empire = (cEmpireView*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(((SP::cCivData*)event.get())->GetColorID());
                empireName = empire ? *(const eastl::sim_string16*)&empire->GetName() : eastl::sim_string16(L"None");

                eastl::sim_string16 missionName;
                cMission* mission = event->mpMission;
                if (mission)
                    mission->GetName(missionName);

                eastl::sim_string16 fileName;
                ResourceKey fileKey;
                fileKey.instanceID = 0;
                fileKey.typeID = 0x55ada24;
                fileKey.groupID = 0x55ada23;
                fileKey.instanceID = event->mFileID;
                ((::SP::IResourceManager*)::SP::ResourceManager())->GetFileName(fileKey, fileName);

                eastl::sim_string16 galaxy;
                galaxy = event->mbGalaxy ? L"Y" : L"-";

                EA::ArgScript::Output(GetFormatParser(), "%d.\t Planet: %ls \t Star: %ls \t Empire: %ls \n",
                       i, planetName.c_str(), starName.c_str(), empireName.c_str());
                EA::ArgScript::Output(GetFormatParser(), "\t Pri: %d \t Galaxy: %ls\n", event->mPriority, galaxy.c_str());
                EA::ArgScript::Output(GetFormatParser(), "\t FileID: %ls\t DialogID: 0x%X\n\t Mission: %ls\n",
                       fileName.c_str(), event->mDialogID, missionName.c_str());
                EA::ArgScript::Output(GetFormatParser(), "\t Duration (sec): %d \t Elapsed (sec): %d\n",
                       event->mDurationMS / 1000, event->mElapsedMS / 1000);
            }
        }
    } else {
        EA::ArgScript::Output(GetFormatParser(), "Unknown argument");
    }
}
}}  // namespace SP::nSpaceCheats

// Globals this file owns
namespace SP {
ResourceKey gForcedPlanetScript;   // 0x015b7444
}
