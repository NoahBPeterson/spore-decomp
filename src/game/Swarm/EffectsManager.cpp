// src/game/Swarm/EffectsManager.cpp
// Object file: Swarm/EffectsManager.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cGlobalParams.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include <string.h>
#include <intrin.h>
#include "types.h"
#include <new>
#include "assign_vector_range.h"
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
namespace EA { namespace Swarm { bool __cdecl OpenEffectsFile(const char* path); } }   // 0x00a72f70
struct BasicString { BasicString* assign(const char* first, const char* last); };   // 0x00454cb0
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void InitializeSwarmFactories();
void InitMaterialTable();
void InitMapInfoTable();
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace COM { class IUnknown32; } }
struct UserDataMap {  // defined in UTFSpore_Win32/Window.cpp
    EA::COM::IUnknown32** GetOrInsert(unsigned int const*);  // 0x00962100
};
namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250*) throw(...);  // 0x008409b0

using EA::Stopwatch;
using EA::Swarm::cGlobalParams;

// unnamed retail callees and globals (address in the comment)
extern "C" void  cGlobalParams_ctor(void* p);                                        // 0x00a6cdb0
struct SL71 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void v0a360(void* pos, void* value);  // 0x00a0a360
};
extern "C" __declspec(dllimport) int sprintf(char*, const char*, ...);               // 0x013cc4a0
extern "C" __declspec(dllimport) int isdigit(int);                                   // 0x013cc4cc
extern "C" __declspec(dllimport) unsigned long strtoul(const char*, char**, int);    // 0x013cc4f8
extern "C" __declspec(dllimport) size_t strlen(const char*);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p); // 0x013cc2b8

float gEC = 0.0f;                    // 0x016768ec
float gF0 = 0.0f;                    // 0x016768f0
float gF4 = 0.0f;                    // 0x016768f4
float gC4 = 0.0f;                    // 0x016768c4
float gC8 = 0.0f;                    // 0x016768c8
float gCC = 0.0f;                    // 0x016768cc
extern const char  kFXIdentity4[];   // 0x01676930
extern const char  kCameraInstr[];   // 0x01676998
static const float kMilli = 0.001f;           // 0x013f9428 = 0.001f
int gTblB[15];                // 0x01675eb0
extern "C" int   gTblBEnd;               // 0x016766b0
int gTblA[7];                // 0x016759f8
extern "C" int   gTblAEnd;               // 0x01675e78
extern const char kStatsFmt[] = "sim %4.1f ms, live:%d, run:%d, cmpts:%d, p_quad:%d/%d p_model:%d/%d p_meta:%d, mdl:%d dcl:%d rib:%d snd:%d";      // 0x01455b10
extern const char kDensityFmt[] = ", density: %f";    // 0x01455b00
extern const char kSwarmSurface[] = "Swarm/Surface";  // 0x01455c48
extern const char kSwarm[] = "Swarm";         // 0x013f1fdc
extern "C" const float DAT_01485720;             // 0x01485720
extern const float kTwo;             // 0x01470f1c = 2.0f
extern const float kZero;            // 0x01485378
extern "C" const float k1488874;          // 0x01488874
static const float kPoint9 = 0.9f;          // 0x013ec4b4
static const float kPoint4 = 0.4f;          // 0x013ec434
extern wchar_t gEmptyString16[];
extern char  kVtA2c[];               // 0x01455a2c
extern char  kVtA64[];               // 0x01455a64
extern char  kVtA98[];               // 0x01455a98
extern char  kVtAcc[];               // 0x01455acc
extern char  kVtRel[];               // 0x01455a60
extern char  kVtEffMgr[];            // 0x01455b80
extern char  kVtRefCnt[];            // 0x01455b7c
extern char  kVtGme[];               // 0x013ef094

struct ICollBase {
    virtual void r00();
    virtual void r04();
    virtual ICollBase* r08();
    virtual void r0c();
};

struct IComp {
    virtual void q00();
    virtual void q04();
    virtual void q08(int a, int b, int c);
    virtual void q0c();
    virtual void q10();
    virtual void q14(float f, int i);
    virtual void q18(); virtual void q1c(); virtual void q20(); virtual void q24();
    virtual void q28(); virtual void q2c(); virtual void q30(); virtual void q34();
    virtual void q38(); virtual void q3c();
    virtual void q40();
};

struct IColl7 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s10(int a, int b, int c, int d);
    virtual void s14(int a, int b, int c);
    virtual void s18();
    virtual long long s1c(int t);
};

struct IDecal {
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03();
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09();
    virtual void d28(int a, int b);
    virtual void d2c(int a, int b);
    virtual void d30(int a, int b, int c);
    virtual void d34(int a, int b, int c);
};

struct FXParams {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    bool  b14;
    float f18;
    int   i1c;
};

struct LookupSlot {
    void** begin;
    void** end;
    void** capacity;
    uint32_t m0c;
    uint32_t m10;
};

struct LookupObject {
    uint32_t m00[3];
    LookupSlot* slotsA; // +0x0c
    uint32_t m10[4];
    LookupSlot* slotsB; // +0x20
};

struct RangeDesc {
    uint32_t m00[4];
    eastl::string8 path; // +0x10
};

struct GmeRefCount {
    void* mpVtbl;
    void* mpRefVtbl;
    int ScalarDeletingDestructor(unsigned flags); // 0x00a6d000
};

struct RefObject {
    virtual void Destroy(int flag);   // vtable slot 0
    int mnRefCount;                   // +0x04
};

struct RefVecSlot {
    RefObject** mpBegin;      // +0x00
    RefObject** mpEnd;        // +0x04
    RefObject** mpCapacity;   // +0x08
    uint32_t    mx0c;         // +0x0c
    uint32_t    mx10;         // +0x10
};

struct RegRec24 {
    void*    pf0;        // +0x00
    void*    pf4;        // +0x04
    uint32_t m08;        // +0x08
    uint16_t w0c;        // +0x0c
    uint16_t m0e;        // +0x0e
    uint32_t m10[5];     // +0x10
};
extern RegRec24 g_RegA[32]; // 0x01675a00

struct Ctx {
    uint32_t    m00[8];
    RefVecSlot* mSlots; // +0x20
    void ForEachRegA(uint32_t arg); // 0x00a69310
    void ForEachRegB(uint32_t arg); // 0x00a69380
};

// Placement form with no matching delete: retail has no unwind state around the construction.
struct PlaceAt {};
inline void* operator new(unsigned, void* p, PlaceAt) throw() { return p; }

struct cDistributeWorldExt_00a92d90 {
    cDistributeWorldExt_00a92d90(unsigned int flags, const void* params); // 0x00a70780
    void SelectEffects(int);  // 0x00a719c0
    void ResetVisualEffectDescriptions(int);  // 0x00a72010
    void RecreateActiveVisualEffects(int);  // 0x00a72060
};

struct IDrawableCall {
    bool UseCollision(unsigned id, unsigned c);     // 0x00950ea0
};

struct VectorObj {
};

struct HashOps {
    void DoFreeNodes(void** bucket, int count);     // 0x00961d60
};

namespace EA {
namespace Swarm {

struct HashNode {
    int mKey;
    void* mValue;
    HashNode* mpNext;
};

struct HashIter {
    HashNode* mpNode;
    HashNode** mpBucket;
};

// eastl::hashtable's iterator, the piece the world loops need.
struct WorldIterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    WorldIterator(HashNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    WorldIterator& operator++() { increment(); return *this; }
    HashNode* operator->() const { return mpNode; }
};
inline bool operator!=(const WorldIterator& a, const WorldIterator& b) { return a.mpNode != b.mpNode; }

struct HashTable {
    void*      mpF0;             // +0x00
    HashNode** mpBucketArray;    // +0x04
    int        mnBucketCount;    // +0x08
    int        mnElementCount;   // +0x0c
    uint32_t   mExtra[4];        // +0x10
    HashIter* find(HashIter* out, const unsigned* key); // 0x00645ed0
    HashIter  erase(const HashIter& it);                // 0x00adc970
    WorldIterator begin() { WorldIterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    WorldIterator end() { return WorldIterator(mpBucketArray + mnBucketCount); }
};

struct PairKey { int a; int b; };
struct CompNode { int f00; int f04; int mComp; };
struct CompIter { CompNode* mpNode; void* mpBucket; };

struct CompMap {
    void*      mpF0;             // +0x00
    CompNode** mpBucketArray;    // +0x04
    int        mnBucketCount;    // +0x08
    CompIter*  find(CompIter* out, const PairKey* key); // 0x00a7bf40
};

struct IRefCounted {
    virtual void AddRef();     // 0x00
    virtual void Release();    // 0x04
};

struct IComponent : IRefCounted {
    virtual void v08();        // 0x08
    virtual void Release2();   // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();        // 0x1c
};

struct CopyRec {
    eastl::string8 a;          // +0x00
    eastl::string8 b;          // +0x10
    void*          ref;        // +0x20
};

CopyRec* CopyEffectInfos(CopyRec* first, CopyRec* last, CopyRec* dest); // 0x00a6d8c0

struct VecBase {
    char*  mpBegin;            // +0x00
    char*  mpEnd;              // +0x04
    char*  mpCapacity;         // +0x08
    char*  Append(void* first, void* last);             // 0x00a6d8c0
    void   FixTail(char* p);                            // 0x007e2be0
    void   DestroyRange(CopyRec* first, CopyRec* last); // 0x007e2be0
    void   clear()
    {
        CopyRec* first = (CopyRec*)mpBegin;
        CopyRec* last = (CopyRec*)mpEnd;
        CopyRec* newEnd = CopyEffectInfos(last, (CopyRec*)mpEnd, first);
        DestroyRange(newEnd, (CopyRec*)mpEnd);
        mpEnd = (char*)((CopyRec*)mpEnd - (last - first));
    }
};

struct ICollection : IRefCounted {
    virtual char v08();                       // 0x08
    virtual void v0c();                       // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual int  v2c(int a, int b, int c);    // 0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual char v3c(int a, const char* b);   // 0x3c
    virtual void OnClear(VecBase* vec, void* b); // 0x40

    uint32_t m04[25];                         // +0x04..+0x68
    CompMap  mCompMap;                        // +0x68

    __forceinline void ForEachRegA(void* mgr) { ((::Ctx*)this)->ForEachRegA((unsigned)mgr); }   // 0x00a69310
    __forceinline void ForEachRegB(void* mgr) { ((::Ctx*)this)->ForEachRegB((unsigned)mgr); }   // 0x00a69380
};

struct IValue : IRefCounted {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual char v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44(VecBase* vec, void* b, void* c); // 0x44
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54(float, float, void*);
    virtual void v58(VecBase* vec, void* b, void* c); // 0x58

    uint32_t m04[7];                          // +0x04..+0x20
    int      mState;                          // +0x20

};

struct IWorld : IRefCounted {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(void* p);                // 0x1c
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
    virtual void v4c();                       // 0x4c
};

struct ISwarmRenderer : IRefCounted {
    virtual void v08(float* p);               // 0x08
};

struct ResInfo {
    int f00, f04, f08, f0c, f10, f14, f18, f1c;
    int f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48;
};

struct UIntVec {
    unsigned* mpBegin;      // +0x00
    unsigned* mpEnd;        // +0x04
    unsigned* mpCapacity;   // +0x08
    void reserve(unsigned n);                             // 0x004e0880
};

typedef void (__thiscall *VfnA8)(void* self, FXParams* params);
typedef void (__thiscall *Vfn78)(void* self, unsigned hash, int zero, void* obj);

inline HashNode* HashFirst(HashNode**& b)
{
    HashNode* n = *b;
    if (n == 0) {
        ++b;
        if (*b == 0) {
            do { ++b; } while (*b == 0);
        }
        n = *b;
    }
    return n;
}

inline void HashNext(HashNode**& b, HashNode*& node)
{
    node = node->mpNext;
    if (node == 0) {
        do {
            ++b;
            node = *b;
        } while (node == 0);
    }
}

#pragma pack(push, 4)
struct CompRef {
    IComp* mp;
    IComp* operator->() const { return mp; }
    operator IComp*() const { return mp; }
    CompRef& operator=(IComp* p) {
        IComp* old = mp;
        if (p != old) {
            if (p)
                p->q00();
            mp = p;
            if (old)
                old->q04();
        }
        return *this;
    }
};
class cEffectsManagerView {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(float a, float b);          // 0x40
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual IColl7* v21(int t);                  // 0x54

    void*           mpRefVtbl;                   // +0x04
    int             mnRefCount;                  // +0x08
    char            mInitialized;                // +0x0c
    Stopwatch       mTimer;                      // +0x10
    float           mDampedSimTimeInMS;          // +0x28
    eastl::vector<ICollection*> mCollections;    // +0x2c
    ISwarmRenderer* mRenderer;                   // +0x40
    ICollBase*      m44;                         // +0x44
    ICollBase*      m48;                         // +0x48
    int             m4c;                         // +0x4c
    float           m50;                         // +0x50
    int             m54;                         // +0x54
    float           m58;                         // +0x58
    float           m5c;                         // +0x5c
    float           m60;                         // +0x60
    float           m64;                         // +0x64
    unsigned        m68;                         // +0x68
    int             m6c;                         // +0x6c
    int             m70;                         // +0x70
    ResInfo         mResInfo;                    // +0x74
    eastl::string8  mStatsStr;                   // +0xc0
    float           mDensity;                    // +0xd0
    float           md4;                         // +0xd4
    uint32_t        mD8[2];                      // +0xd8
    int             mE0;                         // +0xe0
    int             mE4;                         // +0xe4
    int             mE8;                         // +0xe8
    uint32_t        mEC[65];                     // +0xec..+0x1f0
    union {
        IComponent* m1f0;                        // +0x1f0
        ICollBase*  m1f0Base;
    };
    union {
        IComponent* m1f4[12];                    // +0x1f4
        ICollBase*  m1f4Base[12];
    };
    HashTable       mHash;                       // +0x224
    union {
        IWorld*     mWorld;                      // +0x244
        CompRef     mWorldComp;
    };
    eastl::string8  mName;                       // +0x248

    void        DoUpdate(unsigned a, unsigned b);                 // 0x00a6c8f0
    void        SetFlag(int index, char value);                   // 0x00a6c940
    bool        GetFlag(int index);                               // 0x00a6c970
    void        SetParams(const FXParams* p);                     // 0x00a6c9b0
    void        SetResources(ICollBase* p);                       // 0x00a6ca10
    void        SetComponent(ICollBase* p, int type);             // 0x00a6ca90
    void*       GetComponent(int type);                           // 0x00a6cb10
    void        Comp8(int a, int b, int c);                       // 0x00a6cb30
    void        Comp14(float f, int i);                           // 0x00a6cb70
    void        ResetState();                                     // 0x00a6cba0
    void        SetComponent244(IComp* p);                        // 0x00a6cbc0
    void*       LookupA(int a, int idx, int type);                // 0x00a6cc20
    void*       LookupB(int a, int idx, int type);                // 0x00a6cc50
    void        Decal30(int a, int b, int c);                     // 0x00a6cc80
    void        Decal28(int a, int b);                            // 0x00a6cca0
    void        Coll10(int a, int b, int c, int d);               // 0x00a6ccc0
    void        Decal34(int a, int b, int c);                     // 0x00a6cd10
    void        Decal2c(int a, int b);                            // 0x00a6cd30
    void        Coll14(int a, int b, int c);                      // 0x00a6cd50
    long long   GetS1c(int t);                                    // 0x00a6cd70

    void        DoUpdate(float a, float b);                       // 0x00a6d020
    bool        RemoveCollection(ICollection* p);                 // 0x00a6d3b0
    void        ClearAllEffects();                                // 0x00a6d480
    bool        HasEffect(int a, int b);                          // 0x00a6d4e0
    int         GetEffectParam(int a, int b, int c, int d);       // 0x00a6d5a0
    const char* GetStatsString();                                 // 0x00a6d640
    bool        GetEffectInfo(int a, const char* name);           // 0x00a6d730
    unsigned    ResolveName(int a, int b);                   // 0x00a6d7b0
    unsigned    GetWorldByName(const char* s);                    // 0x00a6d840
    bool        Shutdown();                                       // 0x00a6d950
    bool        DestroyWorld(unsigned key);                       // 0x00a6da80
    bool        UseCollision(int a, int b, unsigned c);           // 0x00a6db00
    ~cEffectsManagerView();                                           // 0x00a6db40
    bool        Init();                                           // 0x00a6dc60
    void        SetRenderer(ISwarmRenderer* p);                   // 0x00a6ded0
    IWorld*     CreateWorld(unsigned id, unsigned b);             // 0x00a6df30
    int         GetWorldIDs(UIntVec* vec);                        // 0x00a6dfc0
    bool        AddCollection(ICollection* coll);                 // 0x00a6e050
    void        GetEffectInfoList(VecBase* vec, void* b, void* c); // 0x00a6e320
    void        FindEffects(VecBase* vec, void* b);               // 0x00a6e3e0
};
#pragma pack(pop)

} // namespace Swarm
} // namespace EA

using EA::Swarm::cEffectsManagerView;

// @ 0x00a69310
void Ctx::ForEachRegA(uint32_t arg)
{
    for (int t = 0; t < 32; ++t) {
        if (g_RegA[t].pf0 != 0) {
            RefVecSlot& slot = mSlots[t];
            int n = (int)(slot.mpEnd - slot.mpBegin);
            for (int i = 0; i < n; ++i)
                ((void(__cdecl*)(RefObject*, uint32_t))g_RegA[t].pf0)(mSlots[t].mpBegin[i], arg);
        }
    }
}

// @ 0x00a69380
__declspec(noinline) void Ctx::ForEachRegB(uint32_t arg)
{
    for (int t = 0; t < 32; ++t) {
        if (g_RegA[t].pf4 != 0) {
            RefVecSlot& slot = mSlots[t];
            int n = (int)(slot.mpEnd - slot.mpBegin);
            for (int i = 0; i < n; ++i)
                ((void(__cdecl*)(RefObject*, uint32_t))g_RegA[t].pf4)(mSlots[t].mpBegin[i], arg);
        }
    }
}

// Declarations the functions below use (from _at_00a691c0.cpp).
struct RefVec {
    RefObject** mpBegin;
    RefObject** mpEnd;
    RefObject** mpCapacity;

    void DestroyRange(RefObject** first, RefObject** last);            // 0x00a693f0
    RefVec& assign(const RefVec& o);                                // 0x00a69e50
    void insert(RefObject** position, RefObject** value);              // 0x00a69f90
    void insert(RefObject** position, unsigned n, RefObject** value);  // 0x00a6a120
};

// @ 0x00a693f0
__declspec(noinline) void RefVec::DestroyRange(RefObject** first, RefObject** last)
{
    for (; first < last; ++first) {
        RefObject* o = *first;
        if (o) {
            int rc = (*(volatile int*)&o->mnRefCount += -1);
            if (rc == 0) {
                o->mnRefCount = 1;
                _ReadWriteBarrier();
                o->Destroy(1);
            }
        }
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace Eapd {
void      DoInsertValue(void* vec, void* val, int off);
}

struct HashNode { uint32_t mKey; uint32_t mHash; void* mValue; uint32_t mValue2; HashNode* mpNext; };

struct InsertResult {
    void*    mpNode;        // +0x00
    uint32_t mBucketIndex;  // +0x04
    uint8_t  mbInserted;    // +0x08
};

struct EString_s00a6_a2f0 { char* b; char* e; char* cap; void* alloc; __forceinline BasicString *assign(char const *first, char const *last) { return ((BasicString*)this)->assign(first, last); } };

struct Hashtable_s00a6_9c80 { void find_as(void** out, const char** keyp, int a2, int a3); };   // 0x00a69c80
struct HTNode { EString_s00a6_a2f0 mKey; unsigned mHash; HTNode* mpNext; HTNode* init(const EString_s00a6_a2f0* keyp); };

struct HTInsertOut { HTNode* mpNode; HTNode** mpSlot; uint8_t mbInserted; };

struct RehashResult { uint8_t changed; uint8_t pad[3]; unsigned newSize; };

struct RehashPolicy { void rehash(RehashResult* out, unsigned* pCount, unsigned size, int flag); };

struct HashTable {
    unsigned mx00; HTNode** mpBuckets; unsigned muBucketCount; unsigned muSize; RehashPolicy mPolicy;
    __forceinline void find_as(void** out, const char** keyp, unsigned a2, unsigned a3) { ((Hashtable_s00a6_9c80*)this)->find_as(out, keyp, (int)a2, (int)a3); }
    HashTable* insert_node(HTInsertOut* out, const EString_s00a6_a2f0* keyp, unsigned unused);
    void rehashTail(unsigned newSize);
};

struct HashKeyMap { char mPad[0x48]; HashTable mSub; bool HasKey(EString_s00a6_a2f0* target, unsigned key); };

namespace port_00a6a810 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_00a6a810 {
extern const char kAllocatorName[];
}

namespace port_00a6a810 {
extern const char kAllocatorFile[];
}

namespace port_00a6a810 {
struct RehashResult2 { bool mbRehash; unsigned mnBucketCount; };
}

namespace port_00a6a810 {
struct RehashPolicy2 {
    float mfMaxLoadFactor; float mfGrowthFactor; unsigned mnNextResize;
    RehashResult2 GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const;
};
}

namespace port_00a6a810 {
struct String8 { const char* mpBegin; const char* mpEnd; const char* mpCapacity; int mAllocator; };
}

namespace port_00a6a810 {
bool __cdecl IsEqual(const String8& a, const String8& b);
}

namespace port_00a6a810 {
struct HashValue { String8 mKey; int mData[1]; HashValue(const HashValue& x); };
}

namespace port_00a6a810 {
struct HashNode { HashValue mValue; HashNode* mpNext; };
}

namespace port_00a6a810 {
struct HashIterator { HashNode* mpNode; HashNode** mpBucket; HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {} };
}

namespace port_00a6a810 {
struct InsertResult { HashIterator first; bool second; InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {} };
}

namespace port_00a6a810 {
struct TrueType_s00a6_a810 {};
}

namespace port_00a6a810 {
struct HashTable {
    int mHash; HashNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    RehashPolicy2 mRehashPolicy;
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String8& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)Allocate(sizeof(HashNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    InsertResult DoInsertValue(const HashValue& value, TrueType_s00a6_a810);
};
}




extern const char kAllocatorFile[];

// @ 0x00a6ae00
bool HashKeyMap::HasKey(EString_s00a6_a2f0* target, unsigned key)
{
    HashTable& t = mSub;
    unsigned orig = key;
    *(unsigned char*)&key = 0;
    unsigned a3 = *(volatile unsigned*)&key;
    unsigned a2 = *(volatile unsigned*)&key;
    unsigned k = orig;
    void* out[2];
    t.find_as(out, (const char**)&k, a2, a3);
    HTNode* node = (HTNode*)out[0];
    if (out[0] != (void*)t.mpBuckets[t.muBucketCount]) {
        if ((void*)node != (void*)target)
            target->assign(node->mKey.b, node->mKey.e);
        return true;
    }
    return false;
}

// Declarations the functions below use (from _at_00a60000.cpp).
extern "C" void** CopyRefs_00d3b3c0(void** begin, void** end, void** out) throw(...);   // 0x00d3b3c0

struct RefObject_s00a6_a2f0 { virtual void Release(int flag); virtual void Destroy(); int mnRefCount; };

struct RefVec_s00a6_a2f0 {
    RefObject_s00a6_a2f0** b; RefObject_s00a6_a2f0** e; RefObject_s00a6_a2f0** cap;
    __forceinline void DestroyRange(RefObject_s00a6_a2f0** first, RefObject_s00a6_a2f0** last) { ((RefVec*)this)->DestroyRange((RefObject**)first, (RefObject**)last); }
    void insert(RefObject_s00a6_a2f0** pos, RefObject_s00a6_a2f0** value);
    void insert_n(RefObject_s00a6_a2f0** pos, unsigned n, RefObject_s00a6_a2f0** value);
    void Resize(unsigned n);
};

// @ 0x00a6ae70
void RefVec_s00a6_a2f0::Resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        RefObject_s00a6_a2f0* zero = 0;
        insert_n(e, n - have, &zero);
    } else {
        RefObject_s00a6_a2f0** first = b + n;
        RefObject_s00a6_a2f0** last = e;
        RefObject_s00a6_a2f0** res = (RefObject_s00a6_a2f0**)CopyRefs_00d3b3c0((void**)last, (void**)e, (void**)first);
        DestroyRange(res, e);
        e -= last - first;
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).

extern "C" const char kEastlAllocFile[];

extern "C" char const kEastlTag[];

struct M33 { float m[9]; M33(const M33& o); };

struct Slot20 { int* b; int* e; int* cap; unsigned d10; unsigned d14; Slot20(const Slot20& o); };

struct VecRec84 { char* b; char* e; char* cap; VecRec84& assign(const VecRec84& o); };

struct Rec84 {
    int i00, i04; uint16_t w08; int16_t w0a; float f0c, f10, f14, f18;
    M33 mMat; uint8_t c40, c41; Slot20 mSlot; float f58, f5c, f60, f64, f68, f6c;
    int i70, i74; int16_t w78; uint16_t w7a; float f7c; int i80;
    Rec84(const Rec84& o);
};

struct Tag_00a6af10 {};

extern "C" void FUN_00a6a9c0();   // 0x00a6a9c0, the uninitialized copy of Rec84

// @ 0x00a6af10
VecRec84& VecRec84::assign(const VecRec84& o)
{
    struct Iter { const void* p; Iter(const void* ptr) : p(ptr) {} };
    typedef char* (__cdecl* UninitializedCopyFn)(char**, Iter, Iter, Iter, Tag_00a6af10);
    const int n = (int)((Rec84*)o.e - (Rec84*)o.b);
    char* buf = n ? (char*)operator new[](n * sizeof(Rec84), (const char*)kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
    b = buf;
    e = buf;
    cap = buf + n * sizeof(Rec84);
    Tag_00a6af10 tag;
    char* end;
    ((UninitializedCopyFn)FUN_00a6a9c0)(&end, Iter(o.b), Iter(o.e), Iter(buf), tag);
    e = end;
    return *this;
}

// Declarations the functions below use (from _at_00a60000.cpp).

struct T8 { unsigned lo; unsigned hi; };

struct U64Vec { T8* b; T8* e; T8* cap; void insert_n(T8* pos, unsigned count, const T8* value); void Resize(unsigned n); };

// @ 0x00a6b080
void U64Vec::Resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        unsigned long long zero = 0;
        insert_n(e, n - have, (const T8*)&zero);
    } else {
        T8* first = b + n;
        T8* last = e;
        memcpy(first, last, (size_t)((unsigned)((char*)e - (char*)last)));
        e -= last - first;
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).

struct SlotVec { char* b; char* e; char* cap; SlotVec* init(unsigned n, unsigned unused); void insert_n(Slot20* pos, unsigned count, const Slot20* value); };

struct SlotRecord {                        // a vector of counted pointers
    RefObject_s00a6_a2f0 **mpBegin, **mpEnd, **mpCapacity;
    unsigned mAllocator[2];
    SlotRecord(const SlotRecord& o);       // 0x00a6a3b0
    ~SlotRecord()
    {
        RefObject_s00a6_a2f0** const pBegin = mpBegin;
        ((RefVec_s00a6_a2f0*)this)->DestroyRange(pBegin, mpEnd);
        if (pBegin && ((int*)pBegin)[-1] != 0)
            operator delete[](pBegin);
    }
};

inline void* operator new(unsigned, SlotRecord* p) { return p; }

struct SlotIter { SlotRecord* mpCurrent; SlotIter() : mpCurrent(0) {} };

struct SlotTag {};

SlotIter SlotUninitCopy(const SlotRecord* first, const SlotRecord* last, SlotRecord* dest, SlotTag);

void SlotFillN(SlotRecord* dest, unsigned n, const SlotRecord* value, SlotTag);

void SlotCopyBackward(SlotRecord* first, SlotRecord* last, SlotRecord* destEnd);

void SlotFill(SlotRecord* first, SlotRecord* last, const SlotRecord* value);

SlotRecord* SlotMoveStart(SlotRecord* first, SlotRecord* last, SlotRecord* dest);

SlotRecord* SlotMoveCommit(SlotRecord* first, SlotRecord* last, SlotRecord* dest);

struct SlotRecVec { SlotRecord *mpBegin, *mpEnd, *mpCapacity; };

static __forceinline SlotRecord* SlotCopyTail(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotTag tag;
    const SlotIter i(SlotUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}

static __forceinline void SlotFillTail(SlotRecord* dest, unsigned n, const SlotRecord* value)
{
    SlotTag tag;
    SlotFillN(dest, n, value, tag);
}

static __forceinline SlotRecord* SlotMove(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotRecord* const result = SlotMoveStart(first, last, dest);
    SlotMoveCommit(first, last, dest);
    return result;
}

static __forceinline void SlotInsert(SlotRecVec* v, SlotRecord* position, unsigned n, const SlotRecord& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const SlotRecord temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            SlotRecord* const pEnd = v->mpEnd;
            if (n < nExtra) {
                SlotCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                SlotCopyBackward(position, pEnd - n, pEnd);
                SlotFill(position, position + n, &temp);
            } else {
                SlotFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                SlotCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                SlotFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        SlotRecord* const pNewData = nNewSize ? (SlotRecord*)operator new[](nNewSize * sizeof(SlotRecord), (const char*)kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        SlotRecord* pNewEnd = SlotMove(v->mpBegin, position, pNewData);
        SlotFillTail(pNewEnd, n, &value);
        pNewEnd = SlotMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a6b400
__declspec(noinline) void SlotVec::insert_n(Slot20* pos, unsigned count, const Slot20* value)
{
    SlotInsert((SlotRecVec*)this, (SlotRecord*)pos, count, *(const SlotRecord*)value);
}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace Eapd {
const float kfOne    = 1.0f;
}

// ---- slice s00a6b650: effect database ------------------------------------
// lifted destructor (s00a6b650_lift.cpp) -- machine-shaped on purpose
extern "C" void* const kRefCountBaseVtbl[];

extern "C" unsigned char g_0145594c[];

extern "C" unsigned char g_01455950[];

struct HashStrNode;
struct HTable { void DoFreeNodes(HashStrNode** pBucketArray, unsigned int n); };   // 0x006a85b0

struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };

struct C_00a6a0e0 { int FUN_00a6a0e0(unsigned int, unsigned int); };

struct C_00a6a940 { void FUN_00a6a940(unsigned int, unsigned int); };


struct il2c_m1_00a6b650 {
    __forceinline void f() {
        int t1008; int t1009; int t1015;
        t1008 = (int)(*(int*)((char*)this + 8));
        t1009 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1015 = (int)(*(int*)((char*)((int)this) + 4));
            ::operator delete[]((void*)((unsigned int)(t1015)));
        }
    }
};

struct il2c_m2_00a6b650 {
    __forceinline void f() {
        int t1019; int t1020; int t1026;
        t1019 = (int)(*(int*)((char*)this + 8));
        t1020 = (int)(*(int*)((char*)this + 4));
        ((HTable*)((int)this))->DoFreeNodes((HashStrNode**)(t1020), (unsigned int)(t1019));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1026 = (int)(*(int*)((char*)((int)this) + 4));
            ::operator delete[]((void*)((unsigned int)(t1026)));
        }
    }
};

struct il2c_m3_00a6b650 {
    __forceinline int f() {
        int t1030; int t1031; int t1037;
        t1030 = (int)(*(int*)((char*)this + 4));
        t1031 = (int)(*(int*)((char*)this));
        ((C_00a6a940*)((int)this))->FUN_00a6a940((unsigned int)(t1031), (unsigned int)(t1030));
        t1037 = (int)(*(int*)((char*)((int)this)));
        return t1037;
    }
};

struct il2c_m4_00a6b650 {
    __forceinline int f() {
        int t1041; int t1042; int t1048;
        t1041 = (int)(*(int*)((char*)this + 4));
        t1042 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1042), (unsigned int)(t1041));
        t1048 = (int)(*(int*)((char*)((int)this)));
        return t1048;
    }
};

struct il2c_m5_00a6b650 {
    __forceinline int f() {
        int t1052; int t1053; int t1059;
        t1052 = (int)(*(int*)((char*)this + 4));
        t1053 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1053), (unsigned int)(t1052));
        t1059 = (int)(*(int*)((char*)((int)this)));
        return t1059;
    }
};

struct il2c_m6_00a6b650 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
                ::operator delete[]((void*)((unsigned int)(t1003)));
            }
        }
    }
};

// @ 0x00a6b650
extern "C" void __fastcall FUN_00a6b650(char* self, int edx_unused)
{
    int t1002;
    int t1037;
    int t1048;
    int t1059;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01455950);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0145594c);
    ((il2c_m6_00a6b650*)((int)(t1002 + (int)136)))->f();
    ((il2c_m1_00a6b650*)((int)(t1002 + (int)104)))->f();
    ((il2c_m2_00a6b650*)((int)(t1002 + (int)72)))->f();
    t1037 = ((il2c_m3_00a6b650*)((int)(t1002 + (int)52)))->f();
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            ::operator delete[]((void*)((unsigned int)(t1037)));
        }
    }
    t1048 = ((il2c_m4_00a6b650*)((int)(t1002 + (int)32)))->f();
    if (t1048 != (int)0) {
        if ((int)*(int*)((char*)(t1048) - 4) != (int)0) {
            ::operator delete[]((void*)((unsigned int)(t1048)));
        }
    }
    t1059 = ((il2c_m5_00a6b650*)((int)(t1002 + (int)12)))->f();
    if (t1059 != (int)0) {
        if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
            ::operator delete[]((void*)((unsigned int)(t1059)));
        }
    }
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)(unsigned char*)kRefCountBaseVtbl);
    return;
}

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a6a2f0 ----------------------------------------------------
extern "C" void FUN_00a6a9c0();   // 0x00a6a9c0, the uninitialized copy of Rec84

void  __cdecl Copy84(void* first, void* last, void* dest);

struct Rec84_s00a6_b650 { char mData[0x84]; };

struct Rec84Vec_s00a6_b650 {
    Rec84_s00a6_b650* mpBegin; Rec84_s00a6_b650* mpEnd; Rec84_s00a6_b650* mpCap; void* mAlloc[2];
    Rec84Vec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    Rec84_s00a6_b650* AllocCopy84(unsigned n, Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
    Rec84Vec_s00a6_b650& operator=(const Rec84Vec_s00a6_b650& o);
    void DestroyRange(Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
};

struct EastlEmptyTag_s00a6_b650 { EastlEmptyTag_s00a6_b650() {} };

template <class P> struct EastlIter_s00a6_b650 { P mIterator; explicit EastlIter_s00a6_b650(P p) : mIterator(p) {} };

template <class T, class CALLS> struct EastlVectorAssign_s00a6_b650 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter_s00a6_b650<T*>(__cdecl* UninitializedCopyFn)(EastlIter_s00a6_b650<const T*>, EastlIter_s00a6_b650<const T*>, EastlIter_s00a6_b650<T*>, EastlEmptyTag_s00a6_b650);
    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter_s00a6_b650<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter_s00a6_b650<const T*>(first), EastlIter_s00a6_b650<const T*>(last), EastlIter_s00a6_b650<T*>(dest), EastlEmptyTag_s00a6_b650()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign_s00a6_b650& operator=(const EastlVectorAssign_s00a6_b650& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

struct Calls_00a6b9a0 {
    static __forceinline Rec84_s00a6_b650* Realloc(void* v, unsigned n, const Rec84_s00a6_b650* first, const Rec84_s00a6_b650* last) { return ((Rec84Vec_s00a6_b650*)v)->AllocCopy84(n, (Rec84_s00a6_b650*)first, (Rec84_s00a6_b650*)last); }
    static __forceinline void DestroyValues(void* v, Rec84_s00a6_b650* first, Rec84_s00a6_b650* last) { ((Rec84Vec_s00a6_b650*)v)->DestroyRange(first, last); }
    static __forceinline void Free(Rec84_s00a6_b650* p) { operator delete[](p); }
    static __forceinline Rec84_s00a6_b650* Copy(const Rec84_s00a6_b650* first, const Rec84_s00a6_b650* last, Rec84_s00a6_b650* dest) { return ((Rec84_s00a6_b650*(__cdecl*)(const Rec84_s00a6_b650*, const Rec84_s00a6_b650*, Rec84_s00a6_b650*))Copy84)(first, last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)FUN_00a6a9c0; }
};

namespace port_00a6bd40 {
struct Element {
    int mData0[22];
    Element(const Element& x);
    ~Element();
};
}

namespace port_00a6bd40 {
struct ElementIterator { Element* mpCurrent; ElementIterator() : mpCurrent(0) {} };
}

namespace port_00a6bd40 {
struct NotTrivial {};
}

namespace port_00a6bd40 {
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_00a6bd40 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

// @ 0x00a6b9a0
Rec84Vec_s00a6_b650& Rec84Vec_s00a6_b650::operator=(const Rec84Vec_s00a6_b650& o)
{
    typedef EastlVectorAssign_s00a6_b650<Rec84_s00a6_b650, Calls_00a6b9a0> Vector;
    *(Vector*)this = (const Vector&)o;
    return *this;
}

// Declarations the functions below use (from _at_00a60000.cpp).
struct Slot20_s00a6_b650 {
    int* mpBegin; int* mpEnd; int* mpCap; unsigned m10, m14;
    __forceinline void DestroyRange(int* first, int* last) { ((RefVec*)this)->DestroyRange((RefObject**)first, (RefObject**)last); }
};

struct SlotVec_s00a6_b650 {
    Slot20_s00a6_b650* mpBegin; Slot20_s00a6_b650* mpEnd; Slot20_s00a6_b650* mpCap; void* mAlloc[2];
    SlotVec_s00a6_b650* init(unsigned n, void* alloc);
    __forceinline void insert_n(Slot20_s00a6_b650* pos, unsigned count, const Slot20_s00a6_b650* value) { ((SlotVec*)this)->insert_n((Slot20*)pos, count, (const Slot20*)value); }
    void erase(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void DestroySlots(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void Resize(unsigned n);
};

// @ 0x00a6baf0
void SlotVec_s00a6_b650::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        Slot20_s00a6_b650 value;
        value.mpBegin = 0;
        value.mpEnd   = 0;
        value.mpCap   = 0;
        insert_n(mpEnd, n - (unsigned)(mpEnd - mpBegin), &value);
        value.DestroyRange(0, 0);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).
typedef unsigned char      uint8;

extern float gRec30;

extern float gRec34;

extern float gRec38;

struct FloatVec { FloatVec& operator=(const FloatVec& x); };   // 0x0050d4e0

struct FloatVec_s00a6_b650 {
    float* mpBegin; float* mpEnd; float* mpCap; void* mAlloc[2];
    FloatVec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __forceinline FloatVec_s00a6_b650& operator=(const FloatVec_s00a6_b650& o) { *(FloatVec*)this = *(const FloatVec*)&o; return *this; }
};

struct Word5_s00a6_b650 { unsigned m0, m1, m2, m3, m4; };

struct Word3_s00a6_b650 { unsigned m0, m1, m2; };

struct BigRec_s00a6_b650 {
    int m00, m04, m08;
    float m0c, m10, m14;
    uint8 m18;
    uint8 mPad19a, mPad19b, mPad19c;
    FloatVec_s00a6_b650 mV1;
    float m30, m34, m38;
    float m3c;
    int m40;
    Rec84Vec_s00a6_b650 mV2;
    BigRec_s00a6_b650()
      : m00(0), m04(0), m08(0), m0c(0.0f), m10(0.0f), m14(0.0f), m18(0),
        m30(gRec30), m34(gRec34), m38(gRec38), m3c(0.0f), m40(0) {}
    BigRec_s00a6_b650(const BigRec_s00a6_b650& o);
    BigRec_s00a6_b650& operator=(const BigRec_s00a6_b650& o);
    void DestroyRec58();
};

// @ 0x00a6bb80
BigRec_s00a6_b650& BigRec_s00a6_b650::operator=(const BigRec_s00a6_b650& o)
{
    *(Word5_s00a6_b650*)&m00 = *(const Word5_s00a6_b650*)&o.m00;
    m14 = o.m14;
    m18 = o.m18;
    mV1 = o.mV1;
    *(Word3_s00a6_b650*)&m30 = *(const Word3_s00a6_b650*)&o.m30;
    m3c = o.m3c;
    m40 = o.m40;
    mV2 = o.mV2;
    return *this;
}

// Declarations the functions below use (from _at_00a60000.cpp).

namespace port_00a6bd40 {
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
}

namespace port_00a6bd40 {
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
}

namespace port_00a6bd40 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value);
}

namespace port_00a6bd40 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_00a6bd40 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_00a6bd40 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    UninitializedFillNImpl(dest, n, value);
}
}

namespace port_00a6bd40 {
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
}

namespace port_00a6bd40 {
struct ElementVector {
    Element* mpBegin;
    Element* mpEnd;
    Element* mpCapacity;
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_00a6bd40 {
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
                CopyBackward(position, pEnd - n, pEnd);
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
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), (const char*)kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_00a6bd40 {
// @ 0x00a6bd40
__declspec(noinline) void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// Declarations the functions below use (from _at_00a60000.cpp).
void __stdcall FreeRecs58Std(unsigned p, unsigned end);

struct Rec58Vec_s00a6_b650 {
    BigRec_s00a6_b650* mpBegin; BigRec_s00a6_b650* mpEnd; BigRec_s00a6_b650* mpCap; void* mAlloc[2];
    __forceinline void insert_n(BigRec_s00a6_b650* pos, unsigned count, const BigRec_s00a6_b650* value) { ((port_00a6bd40::ElementVector*)this)->InsertValues((port_00a6bd40::Element*)pos, count, *(const port_00a6bd40::Element*)value); }
    void Resize(unsigned n);
    void erase(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    void FreeRecs58Std(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    unsigned Append(const BigRec_s00a6_b650& value);
};

// @ 0x00a6c030
void Rec58Vec_s00a6_b650::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        BigRec_s00a6_b650 value;
        insert_n(mpEnd, n - (unsigned)(mpEnd - mpBegin), &value);
        Rec84_s00a6_b650* b2 = value.mV2.mpBegin;
        value.mV2.DestroyRange(b2, value.mV2.mpEnd);
        if (b2 != 0 && ((int*)b2)[-1] != 0)
            operator delete[](b2);
        float* b1 = value.mV1.mpBegin;
        if (b1 != 0 && ((int*)b1)[-1] != 0)
            operator delete[](b1);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// Declarations the functions below use (from _at_00a60000.cpp).
struct EString_s00a6_b650 { char* mpBegin; char* mpEnd; char* mpCap; void* mpAlloc; void assign(const char* first, const char* last); };

struct IRefObj_s00a6_b650 { virtual void v00(); virtual void Release2(); };

struct HTNode_s00a6_b650 { EString_s00a6_b650 mKey; unsigned mHash; HTNode_s00a6_b650* mpNext; };

struct HashTableS_s00a6_b650 {
    unsigned mx00; HTNode_s00a6_b650** mpBuckets; unsigned muBucketCount; unsigned muSize;
    float mfMaxLoad; float mfGrowth; unsigned muNextResize; unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};

struct HashTableK_s00a6_b650 {
    unsigned mx00; HTNode_s00a6_b650** mpBuckets; unsigned muBucketCount; unsigned muSize;
    float mfMaxLoad; float mfGrowth; unsigned muNextResize; unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};

struct Rec24_s00a6_b650 { EString_s00a6_b650 mS1; EString_s00a6_b650 mS2; IRefObj_s00a6_b650* mp; void InitCopy(const Rec24_s00a6_b650* o); };

struct Rec24Vec_s00a6_b650 {
    Rec24_s00a6_b650* mpBegin; Rec24_s00a6_b650* mpEnd; Rec24_s00a6_b650* mpCap; void* mAlloc[2];
    void Grow(Rec24_s00a6_b650* pos, const Rec24_s00a6_b650* value);
};

struct RefCounted_s00a6_b650 { virtual int AddRef(); virtual int Release(); };

struct GmeRefCount_s00a6_b650 { virtual int AddRef(); virtual int Release(); };

class EffectDb_s00a6_b650 : public RefCounted_s00a6_b650, public GmeRefCount_s00a6_b650 {
public:
    EffectDb_s00a6_b650();
    virtual ~EffectDb_s00a6_b650();
    virtual void Clear();
    virtual void FindByWildcard(Rec24Vec_s00a6_b650* pOut, const char* pattern);
    virtual unsigned AppendEffect(const BigRec_s00a6_b650& value);
    int m08;
    SlotVec_s00a6_b650 mSlots0c;
    SlotVec_s00a6_b650 mSlots20;
    Rec58Vec_s00a6_b650 mRecs;
    HashTableS_s00a6_b650 mHt48;
    HashTableK_s00a6_b650 mHt68;
    void* mp88;
    int m8c;
    int m90;
};

// @ 0x00a6c150
unsigned EffectDb_s00a6_b650::AppendEffect(const BigRec_s00a6_b650& value)
{
    Rec58Vec_s00a6_b650* vec = &mRecs;
    unsigned idx = (unsigned)(vec->mpEnd - vec->mpBegin);
    vec->Resize(idx + 1);
    vec->mpBegin[idx] = value;
    return idx;
}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace SP { int FUN_00ab2910(); }

extern "C" void FUN_00aa1bb0();

void FUN_00a97f10();

extern "C" void FUN_00aa2fa0();

extern "C" void FUN_00a871b0();

extern "C" void FUN_00abd940();

extern "C" void FUN_00a859f0();


extern "C" void FUN_00abcdf0();

extern "C" void FUN_00abe7d0();

void FUN_00a984f0();

extern "C" void FUN_00a938d0();

void FUN_00abb5b0();



// @ 0x00a6c750
void __cdecl InitCodecH()
{
    SP::FUN_00ab2910();
    FUN_00aa1bb0();
    FUN_00a97f10();
    FUN_00aa2fa0();
    FUN_00a871b0();
    FUN_00abd940();
    FUN_00a859f0();
    InitializeSwarmFactories();
    FUN_00abcdf0();
    FUN_00abe7d0();
    FUN_00a984f0();
    FUN_00a938d0();
    FUN_00abb5b0();
    InitMaterialTable();
    InitMapInfoTable();
}

// @ 0x00a6c8f0
void cEffectsManagerView::DoUpdate(unsigned a, unsigned b)
{
    v16((float)a * kMilli, (float)b * kMilli);
}

// @ 0x00a6c940
void cEffectsManagerView::SetFlag(int index, char value)
{
    if (index < 0x20) {
        unsigned mask = 1u << index;
        if (value)
            m68 |= mask;
        else
            m68 &= ~mask;
    }
}

// @ 0x00a6c970
bool cEffectsManagerView::GetFlag(int index)
{
    if (index < 0x20)
        return (m68 & (1u << index)) != 0;
    return false;
}

// @ 0x00a6c9b0
void cEffectsManagerView::SetParams(const FXParams* p)
{
    m58 = p->f0;
    m5c = p->f8;
    md4 = p->f4;
    m60 = p->fc;
    m64 = p->f10;
    m4c = (p->b14 == 0);
    m50 = p->f18;
    m54 = p->i1c;
}

// @ 0x00a6ca10
void cEffectsManagerView::SetResources(ICollBase* p)
{
    ICollBase* prevRes = m44;
    if (p != prevRes) {
        if (p)
            p->r00();
        m44 = p;
        if (prevRes)
            prevRes->r04();
    }
    if (p != 0) {
        ICollBase* nextSub = p->r08();
        ICollBase* prevSub = m48;
        if (nextSub != prevSub) {
            if (nextSub)
                nextSub->r00();
            m48 = nextSub;
            if (prevSub)
                prevSub->r04();
        }
    }
    else {
        ICollBase* prevSub = m48;
        if (prevSub) {
            m48 = 0;
            prevSub->r04();
        }
    }
}

// @ 0x00a6ca90
void cEffectsManagerView::SetComponent(ICollBase* p, int type)
{
    if (type >= 0) {
        ICollBase* old = m1f4Base[type];
        if (p != old) {
            if (p)
                p->r08();
            m1f4Base[type] = p;
            if (old)
                old->r0c();
        }
    }
    else {
        ICollBase* old = m1f0Base;
        if (p != old) {
            if (p)
                p->r08();
            m1f0Base = p;
            if (old)
                old->r0c();
        }
    }
}

// @ 0x00a6cb10
void* cEffectsManagerView::GetComponent(int type)
{
    if (type >= 0) {
        void* r = m1f4[type];
        if (r)
            return r;
    }
    return m1f0;
}

// @ 0x00a6cb30
void cEffectsManagerView::Comp8(int a, int b, int c)
{
    mWorldComp->q08(a, b, c);
    _ReadWriteBarrier();
}

// @ 0x00a6cb70
void cEffectsManagerView::Comp14(float f, int i)
{
    mWorldComp->q14(f, i);
}

// @ 0x00a6cba0
void cEffectsManagerView::ResetState()
{
    mDensity = m58;
    mWorldComp->q40();
}

// @ 0x00a6cbc0
void cEffectsManagerView::SetComponent244(IComp* p)
{
    if (p != 0)
        mWorldComp = p;
    else
        mWorldComp = (IComp*)v21(0);
}

// @ 0x00a6cc20
void* cEffectsManagerView::LookupA(int a, int idx, int type)
{
    LookupObject** table = (LookupObject**)mCollections.mpBegin;
    LookupSlot* e = &table[type]->slotsA[a];
    if (e->begin == e->end)
        return 0;
    return e->begin[idx];
}

// @ 0x00a6cc50
void* cEffectsManagerView::LookupB(int a, int idx, int type)
{
    LookupObject** table = (LookupObject**)mCollections.mpBegin;
    LookupSlot* e = &table[type]->slotsB[a];
    if (e->begin == e->end)
        return 0;
    return e->begin[idx];
}

// @ 0x00a6cc80
void cEffectsManagerView::Decal30(int a, int b, int c)
{
    ((IDecal*)m44)->d30(a, b, c);
    _ReadWriteBarrier();
}

// @ 0x00a6cca0
void cEffectsManagerView::Decal28(int a, int b)
{
    ((IDecal*)m44)->d28(a, b);
    _ReadWriteBarrier();
}

// @ 0x00a6ccc0
void cEffectsManagerView::Coll10(int a, int b, int c, int d)
{
    IColl7* p = (IColl7*)m48;
    if (p) {
        p->s10(a, b, c, d);
        _ReadWriteBarrier();
    }
}

// @ 0x00a6cd10
void cEffectsManagerView::Decal34(int a, int b, int c)
{
    ((IDecal*)m44)->d34(a, b, c);
    _ReadWriteBarrier();
}

// @ 0x00a6cd30
void cEffectsManagerView::Decal2c(int a, int b)
{
    ((IDecal*)m44)->d2c(a, b);
    _ReadWriteBarrier();
}

// @ 0x00a6cd50
void cEffectsManagerView::Coll14(int a, int b, int c)
{
    IColl7* p = (IColl7*)m48;
    if (p) {
        p->s14(a, b, c);
        _ReadWriteBarrier();
    }
}

// @ 0x00a6cd70
long long cEffectsManagerView::GetS1c(int t)
{
    IColl7* p = (IColl7*)m48;
    if (p)
        return p->s1c(t);
    union {
        long long value;
        struct { unsigned low, high; } words;
    } missing;
    missing.words.low = ~0u;
    missing.words.high = ~0u;
    return missing.value;
}

// @ 0x00a6cd90
bool __stdcall RangeNotEmpty(RangeDesc* range)
{
    if (!range->path.empty())
        return EA::Swarm::OpenEffectsFile(range->path.c_str());
    return false;
}

// @ 0x00a6cdb0
extern float const kMinusOne;
extern float gPropDefault;                                   // 0x013ec5b4 (1000.0f)
extern float const kOne;
extern "C" float g_1488874;
float g_016768c4;   // 0x016768c4
float g_016768c8;   // 0x016768c8
float g_016768cc;   // 0x016768cc
float g_016768ec;   // 0x016768ec
float g_016768f0;   // 0x016768f0
float g_016768f4;   // 0x016768f4
extern "C" unsigned char g_01676930[];
extern "C" unsigned char g_01676998[];
struct C_0045dca0_s00a6cdb0 { void FUN_0045dca0(unsigned int); };
extern "C" int __fastcall FUN_00a6cdb0(char* self, int edx_unused)
{
    float t1000;
    int t1004;
    int t1005;
    float t1006;
    int t1007;
    int t1011;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    unsigned char t1034;
    int t1035;
    t1000 = (float)((float)(*(float*)(unsigned char*)&kOne));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(float*)((char*)(t1004)) = (float)(t1000);
    *(float*)((char*)(t1004) + 4) = (float)(t1000);
    t1006 = (float)((float)(gPropDefault));
    t1007 = (int)(t1004 + (int)28);
    *(int*)((char*)(t1004) + 8) = (int)((int)20);
    *(float*)((char*)(t1004) + 12) = (float)(t1006);
    *(int*)((char*)(t1004) + 16) = (int)(t1005);
    *(int*)((char*)(t1004) + 20) = (int)(t1005);
    *(int*)((char*)(t1004) + 24) = (int)(t1005);
    ((C_0045dca0_s00a6cdb0*)(t1007))->FUN_0045dca0((unsigned int)((int)g_01676930));
    t1011 = (int)(t1004 + (int)92);
    ((rw::math::fpu::Matrix33Template<float, 0>*)(t1011))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01676998);
    t1015 = (float)((float)0);
    *(float*)((char*)(t1004) + 128) = (float)(t1015);
    *(float*)((char*)(t1004) + 132) = (float)(t1015);
    *(float*)((char*)(t1004) + 136) = (float)(t1015);
    *(float*)((char*)(t1004) + 140) = (float)(t1015);
    *(float*)((char*)(t1004) + 144) = (float)(t1015);
    *(float*)((char*)(t1004) + 148) = (float)(t1015);
    *(float*)((char*)(t1004) + 152) = (float)(t1015);
    *(float*)((char*)(t1004) + 156) = (float)(t1015);
    *(float*)((char*)(t1004) + 160) = (float)(t1015);
    *(float*)((char*)(t1004) + 164) = (float)(t1015);
    *(float*)((char*)(t1004) + 168) = (float)(t1015);
    t1016 = (float)((float)(*(float*)(unsigned char*)&kOne));
    *(float*)((char*)(t1004) + 172) = (float)(t1016);
    *(unsigned char*)((char*)(t1004) + 176) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1004) + 180) = (int)(t1005);
    *(int*)((char*)(t1004) + 184) = (int)(t1005);
    t1017 = (float)((float)(g_016768ec));
    *(float*)((char*)(t1004) + 188) = (float)(t1017);
    t1018 = (float)((float)(g_016768f0));
    *(float*)((char*)(t1004) + 192) = (float)(t1018);
    t1019 = (float)((float)(g_016768f4));
    *(float*)((char*)(t1004) + 196) = (float)(t1019);
    *(float*)((char*)(t1004) + 200) = (float)(t1015);
    t1020 = (float)((float)(g_016768ec));
    *(float*)((char*)(t1004) + 204) = (float)(t1020);
    t1021 = (float)((float)(g_016768f0));
    *(float*)((char*)(t1004) + 208) = (float)(t1021);
    t1022 = (float)((float)(g_016768f4));
    *(float*)((char*)(t1004) + 212) = (float)(t1022);
    t1023 = (float)((float)(*(float*)(unsigned char*)&kMinusOne));
    *(float*)((char*)(t1004) + 216) = (float)(t1015);
    *(float*)((char*)(t1004) + 220) = (float)(t1015);
    *(float*)((char*)(t1004) + 224) = (float)(t1023);
    *(float*)((char*)(t1004) + 228) = (float)(t1015);
    t1024 = (float)((float)(g_016768ec));
    *(float*)((char*)(t1004) + 232) = (float)(t1024);
    t1025 = (float)((float)(g_016768f0));
    *(float*)((char*)(t1004) + 236) = (float)(t1025);
    t1026 = (float)((float)(g_016768f4));
    *(float*)((char*)(t1004) + 240) = (float)(t1026);
    t1027 = (float)((float)(g_016768c4));
    *(float*)((char*)(t1004) + 244) = (float)(t1027);
    t1028 = (float)((float)(g_016768c8));
    *(float*)((char*)(t1004) + 248) = (float)(t1028);
    t1029 = (float)((float)(g_016768cc));
    *(float*)((char*)(t1004) + 252) = (float)(t1029);
    *(float*)((char*)(t1004) + 256) = (float)(t1015);
    t1030 = (float)((float)(g_016768c4));
    *(float*)((char*)(t1004) + 260) = (float)(t1030);
    t1031 = (float)((float)(g_016768c8));
    *(float*)((char*)(t1004) + 264) = (float)(t1031);
    t1032 = (float)((float)(g_016768cc));
    *(float*)((char*)(t1004) + 268) = (float)(t1032);
    t1033 = (float)((float)(*(float*)(unsigned char*)&g_1488874));
    t1034 = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1004) + 272) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)((char*)(t1004) + 273) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)((char*)(t1004) + 274) = (unsigned char)((unsigned char)(t1005));
    *(float*)((char*)(t1004) + 276) = (float)(t1033);
    *(unsigned char*)((char*)(t1004) + 280) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)((char*)(t1004) + 281) = (unsigned char)((unsigned char)(t1034));
    *(unsigned char*)((char*)(t1004) + 282) = (unsigned char)((unsigned char)(t1034));
    *(unsigned char*)((char*)(t1004) + 283) = (unsigned char)((unsigned char)(t1034));
    *(unsigned char*)((char*)(t1004) + 284) = (unsigned char)((unsigned char)(t1034));
    t1035 = (int)(t1004);
    return (int)(t1035);
}

// 0x00a6cdb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a6cdb0/s00a6cdb0.cpp
cGlobalParams::cGlobalParams()
{
    mParticleDensity = 1.0f;
    mParticleScale = 1.0f;
    mParticleMultThreshold = 0x14;
    mMaxParticleSize = 1000.0f;
    mMaxParticles = 0;
    mMaxEffects = 0;
    mMaxDistributeSamples = 0;
    memcpy(&mProjectionMatrix, kFXIdentity4, sizeof(mProjectionMatrix));
    memcpy(&mCameraOrientation, kCameraInstr, sizeof(mCameraOrientation));
    mCameraTranslation.x = 0.0f;
    mCameraTranslation.y = 0.0f;
    mCameraTranslation.z = 0.0f;
    mLODPosition.x = 0.0f;
    mLODPosition.y = 0.0f;
    mLODPosition.z = 0.0f;
    mCursorRayPoint.x = 0.0f;
    mCursorRayPoint.y = 0.0f;
    mCursorRayPoint.z = 0.0f;
    mCursorRayDirection.x = 0.0f;
    mCursorRayDirection.y = 0.0f;
    mCursorRayDirection.z = 1.0f;
    mCursorRayAvailable = false;
    mButtonFlags = 0;
    mButtonChangedFlags = 0;
    mWindDirection.x = gEC;
    mWindDirection.y = gF0;
    mWindDirection.z = gF4;
    mWindPointStrength = 0.0f;
    mWindPoint.x = gEC;
    mWindPoint.y = gF0;
    mWindPoint.z = gF4;
    mGravityDirection.x = 0.0f;
    mGravityDirection.y = 0.0f;
    mGravityDirection.z = -1.0f;
    mGravityPointStrength = 0.0f;
    mGravityPoint.x = gEC;
    mGravityPoint.y = gF0;
    mGravityPoint.z = gF4;
    mSunDirection.x = gC4;
    mSunDirection.y = gC8;
    mSunDirection.z = gCC;
    mSunPointStrength = 0.0f;
    mSunPoint.x = gC4;
    mSunPoint.y = gC8;
    mSunPoint.z = gCC;
    mShowBoundingBoxes = false;
    mShowSurfaces = false;
    mShowEffects = false;
    mShowEffectsScale = 0.1f;
    mDisableParticleAlpha = false;
    mDrawParticles = true;
    mDrawMeshes = true;
    mDrawModels = true;
    mDrawDecals = true;
}

// @ 0x00a6d000
int GmeRefCount::ScalarDeletingDestructor(unsigned flags)
{
    mpRefVtbl = (char*)kRefCountBaseVtbl;
    if (flags & 1)
        operator delete[](this);
    return (int)this;
}

// @ 0x00a6d020
namespace EA { namespace Swarm {
void cEffectsManagerView::DoUpdate(float a, float b)
{
    if (mTimer.mnUnits == 1) {
        mTimer.mnStartTime = __rdtsc();
    }
    else {
        long long ctr;
        QueryPerformanceCounter(&ctr);
        mTimer.mnStartTime = (unsigned __int64)ctr;
    }
    mTimer.mnTotalElapsedTime = 0;
    memset(&mResInfo, 0, sizeof(mResInfo));
    mResInfo.f38 = m54;

    for (int i = 0, count = (int)mCollections.size(); i < count; ++i) {
        ICollection* coll = mCollections[i];
        if (coll != 0 && coll->v08()) {
            for (WorldIterator it = mHash.begin(), itEnd = mHash.end(); it != itEnd; ++it)
                ((cDistributeWorldExt_00a92d90*)it->mValue)->SelectEffects(i);
            mCollections[i]->v0c();
            for (WorldIterator it = mHash.begin(), itEnd = mHash.end(); it != itEnd; ++it)
                ((cDistributeWorldExt_00a92d90*)it->mValue)->ResetVisualEffectDescriptions(i);
        }
    }

    if (m1f0 != 0)
        m1f0->v1c();

    for (int i = 0; i < 12; ++i) {
        IComponent* component = m1f4[i];
        if (component != 0)
            component->v1c();
    }

    if (mRenderer != 0)
        mRenderer->v08(&mDensity);

    if (m50 > kZero) {
        if (a > m50) a = m50;
        if (b > m50) b = m50;
    }

    m6c = 0;
    for (WorldIterator it = mHash.begin(), itEnd = mHash.end(); it != itEnd; ++it) {
        IValue* v = (IValue*)it->mValue;
        if (v->mState != 4) {
            int before = mResInfo.f10 + mResInfo.f18;
            v->v54(a, b, &mResInfo);
            int after = mResInfo.f10 + mResInfo.f18;
            if ((v->v28() & 1) == 0)
                m6c += after - before;
        }
    }

    float fA = (float)mE0;
    float fB = m58;
    float fC = m5c;
    if (fA != 0.0f && (float)m6c > fA) {
        mDensity = (((DAT_01485720 - fC) * fA) / (float)m6c + fC) * mDensity;
    }
    else if (fB > mDensity) {
        mDensity = ((DAT_01485720 - fC) * fA + (float)m6c * fC) * mDensity;
        if ((float)m6c * fB > mDensity)
            mDensity /= (float)m6c;
        else
            mDensity = fB;
    }

    const Stopwatch& timer = mTimer;
    float sim = timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
    mDampedSimTimeInMS = (sim - mDampedSimTimeInMS) * k1488874 + mDampedSimTimeInMS;
}
}}  // namespace EA::Swarm

struct il2c_vc0_s00a6d3b0 {
    virtual void s0();
};
struct il2c_vc1_s00a6d3b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00a6d3b0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00a6d3b0
namespace EA { namespace Swarm {
bool cEffectsManagerView::RemoveCollection(ICollection* p)
{
    char* il2c_v0;
    int t1003;
    il2c_v0 = (char*)this + 44;
    int t1006 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    int t1007 = 0;
    if (t1006 > 0) {
        int t1009 = *(int*)((char*)this + 44);
        do {
            if (*(int*)t1009 != (int)p) {
                t1007 = t1007 + 1;
                t1009 = t1009 + 4;
            } else {
                ((il2c_vc0_s00a6d3b0*)p)->s0();
                ((Ctx*)p)->ForEachRegB((unsigned int)this);
                int t1027 = *(int*)((char*)this + 44) + (t1007 * 4);
                if ((int)(*(int*)t1027) != 0) {
                    int t1026 = *(int*)t1027;
                    *(int*)t1027 = 0;
                    ((il2c_vc1_s00a6d3b0*)t1026)->s1();
                }
                int t1034 = *(int*)((char*)this + 552);
                int t1035 = *(int*)t1034;
                if (t1035 == 0) {
                    t1034 = t1034 + 4;
                    if (*(int*)t1034 == t1035) {
                        do {
                            t1034 = t1034 + 4;
                        } while (*(int*)t1034 == 0);
                    }
                    t1035 = *(volatile int*)t1034;
                }
                int* vq2156 = (int*)((char*)this + 552);
                int t1038 = *(int*)((char*)(((int)(*vq2156))) + (((int)(*(int*)((char*)this + 556))))*4);
                if (t1035 != t1038) {
                    do {
                        ((cDistributeWorldExt_00a92d90*)(((int)(*(int*)((char*)t1035 + 4)))))->SelectEffects((int)t1007);
                        t1035 = *(int*)((char*)t1035 + 8);
                        if (t1035 == 0) {
                            do {
                                t1035 = *(int*)((char*)t1034 + 4);
                                t1034 = t1034 + 4;
                            } while (t1035 == 0);
                        }
                    } while (t1035 != t1038);
                }
                ((il2c_vc2_s00a6d3b0*)p)->s1();
                return true;
            }
        } while (t1007 < t1006);
    }
    return false;
}
}}  // namespace EA::Swarm

// @ 0x00a6d480
namespace EA { namespace Swarm {
void cEffectsManagerView::ClearAllEffects()
{
    HashNode** bucket = mHash.mpBucketArray;
    _ReadWriteBarrier();
    HashNode* node = HashFirst(bucket);
    HashNode* end = mHash.mpBucketArray[mHash.mnBucketCount];
    while (node != end) {
        ((IValue*)node->mValue)->v38();
        HashNext(bucket, node);
    }
}
}}  // namespace EA::Swarm

struct il2c_fr0_s00a6d4e0 {
    int v_l16[2];
    int v_l8[2];
};
struct C_00a7bf40_s00a6d4e0 { int FUN_00a7bf40(unsigned int, unsigned int); };
// @ 0x00a6d4e0
namespace EA { namespace Swarm {
bool cEffectsManagerView::HasEffect(int a, int b)
{
    char* il2c_v0;
    int t1005;
    il2c_fr0_s00a6d4e0 fr0;
    il2c_v0 = (char*)this + 44;
    int t1007 = 0;
    int t1008 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    if (t1008 > 0) {
        int t1009 = *(int*)((char*)this + 44);
        do {
            int t1010 = *(int*)t1009;
            if (t1010 != 0) {
                (fr0.v_l16[0]) = (int)a;
                int t1013 = t1010 + 104;
                int t1014 = *(int*)((char*)t1013 + 8);
                (fr0.v_l16[1]) = (int)b;
                int t1016 = *(int*)((char*)*(int*)((char*)t1013 + 4) + t1014*4);
                if (*(int*)((int)((C_00a7bf40_s00a6d4e0*)t1013)->FUN_00a7bf40((unsigned int)((int)&fr0.v_l8), (unsigned int)((int)&fr0.v_l16))) != t1016) {
                    return true;
                }
            }
            t1007 = t1007 + 1;
            t1009 = t1009 + 4;
        } while (t1007 < t1008);
    }
    return false;
}
}}  // namespace EA::Swarm

// @ 0x00a6d5a0
namespace EA { namespace Swarm {
struct ParamSearch { PairKey key; CompIter it; };
int cEffectsManagerView::GetEffectParam(int a, int b, int c, int d)
{
    ParamSearch search;
    int n = (int)(mCollections.mpEnd - mCollections.mpBegin);
    int i = 0;
    if (n > 0) {
        _ReadWriteBarrier();
        ICollection** colls = mCollections.mpBegin;
        ICollection** p = colls;
        do {
            ICollection* coll = *p;
            if (coll != 0) {
                search.key.a = a;
                search.key.b = b;
                CompMap* map = &coll->mCompMap;
                map->find(&search.it, &search.key);
                CompNode* node = search.it.mpNode;
                if (node != map->mpBucketArray[map->mnBucketCount]) {
                    int comp = node->mComp;
                    if (comp >= 0)
                        return colls[i]->v2c(comp, c, d);
                }
            }
            ++i;
            ++p;
        } while (i < n);
    }
    return 0;
}
}}  // namespace EA::Swarm

// @ 0x00a6d640
namespace EA { namespace Swarm {
const char* cEffectsManagerView::GetStatsString()
{
    char buf[2048];
    sprintf(buf, kStatsFmt, (double)mDampedSimTimeInMS,
            mResInfo.f00, mResInfo.f04, mResInfo.f08,
            mResInfo.f14, mResInfo.f10, mResInfo.f1c, mResInfo.f18,
            mResInfo.f24, mResInfo.f20, mResInfo.f28, mResInfo.f30, mResInfo.f2c);
    if (mDensity < DAT_01485720) {
        char* e = buf + strlen(buf);
        sprintf(e, kDensityFmt, (double)mDensity);
    }
    mStatsStr.assign(buf, buf + strlen(buf));
    return mStatsStr.mpBegin;
}
}}  // namespace EA::Swarm

// @ 0x00a6d730
namespace EA { namespace Swarm {
bool cEffectsManagerView::GetEffectInfo(int a, const char* name)
{
    mName.assign(name, name + strlen(name));
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&mName);

    int n = (int)(mCollections.mpEnd - mCollections.mpBegin);
    for (int i = 0; i < n; ++i) {
        ICollection* c = mCollections.mpBegin[i];
        if (c != 0) {
            const char* key = mName.mpBegin;   // a named local: its globreg orders the colouring as in retail
            if (c->v3c(a, key) != 0)
                return true;
        }
    }
    return false;
}
}}  // namespace EA::Swarm

// @ 0x00a6d7b0
namespace EA { namespace Swarm {
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct FindFrame { PairKey key; CompIter it; };
unsigned cEffectsManagerView::ResolveName(int a, int b)
{
    FindFrame fr;
    int n = (int)(mCollections.mpEnd - mCollections.mpBegin);
    int i = 0;
    if (n > 0) {
        _ReadWriteBarrier();
        ICollection** p = mCollections.mpBegin;
        do {
            ICollection* coll = *p;
            if (coll != 0) {
            fr.key.a = a;
            fr.key.b = b;
            CompMap* map = &coll->mCompMap;
            map->find(&fr.it, &fr.key);
            CompNode* node = fr.it.mpNode;
            if (node != map->mpBucketArray[map->mnBucketCount]) {
                int comp = node->mComp;
                if (comp >= 0)
                    return ((unsigned)i << 24) | (unsigned)comp;
            }
            }
            ++i;
            ++p;
        } while (i < n);
    }
    return 0xffffffffu;
}
}}  // namespace EA::Swarm

// @ 0x00a6d840
namespace EA { namespace Swarm {
unsigned cEffectsManagerView::GetWorldByName(const char* s)
{
    if (s == 0)
        return (unsigned)(size_t)mWorld;
    if (isdigit((unsigned char)*s) != 0) {
        unsigned key = (unsigned)strtoul(s, 0, 0);
        HashTable* h = &mHash;
        HashIter it;
        HashIter* r = h->find(&it, &key);
        if (r->mpNode != h->mpBucketArray[h->mnBucketCount])
            return (unsigned)(size_t)r->mpNode->mValue;
    }
    return 0;
}
}}  // namespace EA::Swarm

// @ 0x00a6d8c0
namespace EA { namespace Swarm {
CopyRec* CopyEffectInfos(CopyRec* first, CopyRec* last, CopyRec* dest)
{
    if (first != last) {
        do {
            if (first != dest)
                dest->a.assign(first->a.mpBegin, first->a.mpEnd);
            if (&first->b != &dest->b)
                dest->b.assign(first->b.mpBegin, first->b.mpEnd);
            void* nv = first->ref;
            void* ov = dest->ref;
            if (nv != ov) {
                if (nv != 0)
                    ((IRefCounted*)nv)->AddRef();
                dest->ref = nv;
                if (ov != 0)
                    ((IRefCounted*)ov)->Release();
            }
            ++dest;
            ++first;
        } while (first != last);
    }
    return dest;
}
}}  // namespace EA::Swarm

struct il2c_vc0_s00a6d950 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a6d950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
};
struct il2c_vc2_s00a6d950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc3_s00a6d950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
extern "C" unsigned char g_016759f8[];
extern "C" unsigned char g_01675e78[];
extern "C" unsigned char g_01675eb0[];
extern "C" unsigned char g_016766b0[];
struct node_00961d60;
void __stdcall FUN_00961d60(node_00961d60** ppBuckets, unsigned nBuckets);   // UTFSpore_Win32/Window.cpp
// @ 0x00a6d950
namespace EA { namespace Swarm {
bool cEffectsManagerView::Shutdown()
{
    int v_l4 = (int)this;
    if (mInitialized != 0) {
        mInitialized = 0;
        int t1006 = (int)g_01675eb0;
        do {
            int t1007 = *(int*)t1006;
            if (t1007 != 0) {
                ((void (__cdecl*)(int))(t1007))(0);
            }
            t1006 = t1006 + 32;
        } while (t1006 < (int)g_016766b0);
        int t1011 = (int)g_016759f8;
        do {
            int t1012 = *(int*)t1011;
            if (t1012 != 0) {
                ((void (__cdecl*)(int))(t1012))(0);
            }
            t1011 = t1011 + 36;
        } while (t1011 < (int)g_01675e78);
        int t1016 = *(int*)&mWorld;
        if (t1016 != 0) {
            mWorld = 0;
            ((il2c_vc0_s00a6d950*)t1016)->s1();
        }
        int t1022 = *(int*)((char*)this + 552);
        int t1023 = *(int*)t1022;
        if (t1023 == 0) {
            t1022 = t1022 + 4;
            if (*(int*)t1022 == t1023) {
                do {
                    t1022 = t1022 + 4;
                } while (*(int*)t1022 == 0);
            }
            t1023 = *(int*)t1022;
        }
        int t1027 = (int)this + 548;
        int t1026 = *(int*)((char*)*(int*)((char*)t1027 + 4) + *(int*)((char*)t1027 + 8)*4);
        if (t1023 != t1026) {
            do {
                ((il2c_vc1_s00a6d950*)*(int*)((char*)t1023 + 4))->s20();
                t1023 = *(int*)((char*)t1023 + 8);
                if (t1023 == 0) {
                    do {
                        t1023 = *(int*)((char*)t1022 + 4);
                        t1022 = t1022 + 4;
                    } while (t1023 == 0);
                }
            } while (t1023 != t1026);
        }
        ((void (__thiscall*)(int, int, unsigned int))&::FUN_00961d60)(t1027, *(int*)((char*)t1027 + 4), (unsigned int)*(int*)((char*)t1027 + 8));
        *(int*)((char*)t1027 + 12) = 0;
        int t1042 = *(int*)((char*)v_l4 + 496);
        if (t1042 != 0) {
            *(int*)((char*)v_l4 + 496) = 0;
            ((il2c_vc2_s00a6d950*)t1042)->s3();
        }
        int t1047 = v_l4 + 500;
        int t1048 = 12;
        do {
            int t1049 = *(int*)t1047;
            if (t1049 != 0) {
                *(int*)t1047 = 0;
                ((il2c_vc3_s00a6d950*)t1049)->s3();
            }
            t1047 = t1047 + 4;
            t1048 = t1048 - 1;
        } while (t1048 != 0);
    }
    return true;
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

// Declarations the functions below use (from s00a6d020.cpp).
namespace port_00a6da80 {
struct Effect {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Stop() = 0;        // +0x50
};
}

namespace port_00a6da80 {
struct EffectRef {
    Effect* mpObject;
    Effect* operator->() const { return mpObject; }
    void reset()
    {
        Effect* const pOld = mpObject;
        if (pOld) {
            mpObject = 0;
            pOld->Release();
        }
    }
};
}

namespace port_00a6da80 {
struct Node {
    unsigned first;
    EffectRef second;
    Node* mpNext;
};
}

namespace port_00a6da80 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode = 0, Node** pBucket = 0) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    Node* operator->() const { return mpNode; }
};
}

namespace port_00a6da80 {
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
}

namespace port_00a6da80 {
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
}

namespace port_00a6da80 {
// eastl::hash_map
struct ItemMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    int    mnElementCount;          // +0x0c
    int    mnData10[3];
    // The body is here, as in the original template: cl then knows that the search keeps nothing.
    __declspec(noinline) Iterator find(const unsigned& key)                             // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    void DoFreeNode(Node* pNode);
    __declspec(noinline) Iterator erase(const Iterator position)                              // 0x00adc970
    {
        Iterator next(position.mpNode, position.mpBucket);
        next.mpNode = next.mpNode->mpNext;
        while (!next.mpNode)
            next.mpNode = *++next.mpBucket;
        Node* const pNode = position.mpNode;
        Node* pCurrent = *position.mpBucket;
        if (pCurrent == pNode) {
            *position.mpBucket = pCurrent->mpNext;
        }
        else {
            Node* pNext = pCurrent->mpNext;
            while (pNext != pNode) {
                pCurrent = pNext;
                pNext = pCurrent->mpNext;
            }
            pCurrent->mpNext = pNext->mpNext;
        }
        DoFreeNode(pNode);
        --mnElementCount;
        return next;
    }
    Iterator end() { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
}

namespace port_00a6da80 {
struct System {
    char    mnData00[0x224];
    ItemMap mItems;                 // +0x224
    bool Remove(unsigned nId);
};
}

namespace port_00a6da80 {
// @ 0x00a6da80
bool System::Remove(unsigned nId)
{
    const Iterator it = mItems.find(nId);
    if (it != mItems.end()) {
        it->second->Stop();
        it->second.reset();
        mItems.erase(it);
        return true;
    }
    return false;
}
}

// @ 0x00a6db00
namespace EA { namespace Swarm {
bool cEffectsManagerView::UseCollision(int a, int b, unsigned c)
{
    unsigned r = ResolveName(a, b);
    if ((int)r < 0)
        return false;
    ICollection* coll = mCollections.mpBegin[(int)r >> 24];
    return ((IDrawableCall*)coll)->UseCollision(r & 0xffffff, c);
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
struct IEffectsManager_00a6db40 {
    virtual void Slot0() = 0;
};
struct CountedBase_00a6db40 {
    int mnRefCount;   // +0x08
    virtual ~CountedBase_00a6db40() {}
};
struct Name_00a6db40 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    ~Name_00a6db40()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct Counted_00a6db40 {
    virtual int AddRef();
    virtual int Release();
};
struct Component_00a6db40 {
    virtual void Slot0();
    virtual void Slot1();
    virtual int AddRef();
    virtual int Release();
};
template <class T>
struct Ref_00a6db40 {
    T* mpObject;
    ~Ref_00a6db40()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Table_00a6db40 : HashOps {
    int mPad;
    void** mpBucketArray;       // +0x04
    unsigned mnBucketCount;     // +0x08
    unsigned mnElementCount;    // +0x0c
    int mPolicy[4];
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~Table_00a6db40()
    {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct Collections_00a6db40 : C_00ae6970 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator[2];
    ~Collections_00a6db40() { Run(); }
};
struct cEffectsManager_00a6db40 : IEffectsManager_00a6db40, CountedBase_00a6db40 {
    char pad0c[0x20];                              // +0x0c
    Collections_00a6db40 mCollections;             // +0x2c
    Ref_00a6db40<Counted_00a6db40> mRenderer;      // +0x40
    Ref_00a6db40<Counted_00a6db40> m44;            // +0x44
    Ref_00a6db40<Counted_00a6db40> m48;            // +0x48
    char pad4c[0x74];                              // +0x4c
    Name_00a6db40 mStatsStr;                       // +0xc0
    char padd0[0x120];                             // +0xd0
    Ref_00a6db40<Component_00a6db40> m1f0;         // +0x1f0
    Ref_00a6db40<Component_00a6db40> m1f4[12];     // +0x1f4
    Table_00a6db40 mHash;                          // +0x224
    Ref_00a6db40<Counted_00a6db40> mWorld;         // +0x244
    Name_00a6db40 mName;                           // +0x248
    virtual ~cEffectsManager_00a6db40();
};
// @ 0x00a6db40
cEffectsManager_00a6db40::~cEffectsManager_00a6db40()
{
}
}}  // namespace EA::Swarm

struct ManagerView_00a6dc60 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void SetSurface(unsigned hash, int zero, void* surface);   // +0x78
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot40();
    virtual void Slot41();
    virtual void SetParams(const FXParams& params);   // +0xa8
};
struct Surface_00a6dc60 {
    virtual void Slot0() = 0;
};
struct SurfaceCount_00a6dc60 {
    int mnRefCount;   // +0x08
    SurfaceCount_00a6dc60() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct AssetSurface_00a6dc60 : Surface_00a6dc60, SurfaceCount_00a6dc60 {
    AssetSurface_00a6dc60() {}
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void*, const char*) {}
    virtual void Slot0();
};
struct GroundSurface_00a6dc60 : Surface_00a6dc60, SurfaceCount_00a6dc60 {
    GroundSurface_00a6dc60() {}
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void*, const char*) {}
    virtual void Slot0();
};
struct WaterSurface_00a6dc60 : Surface_00a6dc60, SurfaceCount_00a6dc60 {
    WaterSurface_00a6dc60() {}
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void*, const char*) {}
    virtual void Slot0();
};
struct WorldSurface_00a6dc60 : Surface_00a6dc60, SurfaceCount_00a6dc60 {
    WorldSurface_00a6dc60() {}
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void*, const char*) {}
    virtual void Slot0();
};
struct HandlerA_00a6dc60 {
    void (*mpHandler)(int);
    int mPad[8];
};
struct HandlerB_00a6dc60 {
    void (*mpHandler)(int);
    int mPad[7];
};

// @ 0x00a6dc60
namespace EA { namespace Swarm {
bool cEffectsManagerView::Init()
{
    if (!mInitialized) {
        mInitialized = true;
        memset(&mResInfo, 0, (size_t)sizeof(mResInfo));

        FXParams params;
        params.f0 = 1.0f;
        params.f4 = 1.0f;
        params.f8 = kPoint9;
        params.fc = 0.0f;
        params.f10 = 1.0f;
        params.b14 = true;
        params.f18 = kPoint4;
        params.i1c = 0;
        ((ManagerView_00a6dc60*)this)->SetParams(params);

        mE8 = 1000;

        ((ManagerView_00a6dc60*)this)->SetSurface(0x8e88fab0u, 0, new (kSwarmSurface) AssetSurface_00a6dc60());
        ((ManagerView_00a6dc60*)this)->SetSurface(0xce9f4d94u, 0, new (kSwarmSurface) GroundSurface_00a6dc60());
        ((ManagerView_00a6dc60*)this)->SetSurface(0xae88fac6u, 0, new (kSwarmSurface) WaterSurface_00a6dc60());
        ((ManagerView_00a6dc60*)this)->SetSurface(0xee8a4494u, 0, new (kSwarmSurface) WorldSurface_00a6dc60());

        for (int i = 0; i < 32; ++i) {
            void (*const handler)(int) = ((const HandlerA_00a6dc60*)gTblA)[i].mpHandler;
            if (handler != 0)
                handler(1);
        }
        for (int i = 0; i < 64; ++i) {
            void (*const handler)(int) = ((const HandlerB_00a6dc60*)gTblB)[i].mpHandler;
            if (handler != 0)
                handler(1);
        }

        IWorld* w;
        {
            void* mem = operator new[](0xa4, kSwarm, 0, 0, 0, 0);
            w = (IWorld*)new (mem, PlaceAt()) cDistributeWorldExt_00a92d90((unsigned int)this, &mDensity);
        }
        w->v4c();
        w->v1c(mRenderer);

        IWorld* old = mWorld;
        if (w != old) {
            w->AddRef();
            mWorld = w;
            if (old != 0)
                old->Release();
        }

        {
            unsigned key = 0;
            IWorld** slot = (IWorld**)((UserDataMap*)&mHash)->GetOrInsert(&key);
            IWorld* cur = *slot;
            if (w != cur) {
                w->AddRef();
                *slot = w;
                if (cur != 0)
                    cur->Release();
            }
        }
    }
    return true;
}
}}  // namespace EA::Swarm

// @ 0x00a6ded0
namespace EA { namespace Swarm {
void cEffectsManagerView::SetRenderer(ISwarmRenderer* p)
{
    ISwarmRenderer* old = mRenderer;
    if (p != old) {
        if (p != 0)
            p->AddRef();
        mRenderer = p;
        if (old != 0)
            old->Release();
    }
    if (mHash.mnElementCount != 0) {
        unsigned key = 0;
        IWorld* w = *(IWorld**)((UserDataMap*)&mHash)->GetOrInsert(&key);
        w->v1c(p);
    }
}
}}  // namespace EA::Swarm

// @ 0x00a6df30
namespace EA { namespace Swarm {
IWorld* cEffectsManagerView::CreateWorld(unsigned id, unsigned b)
{
    (void)b;
    IWorld* w;
    {
        void* mem = operator new[](0xa4, kSwarm, 0, 0, 0, 0);
        w = (IWorld*)new (mem, PlaceAt()) cDistributeWorldExt_00a92d90((unsigned int)this, &mDensity);
    }
    w->v4c();
    w->v1c(mRenderer);

    IWorld** slot = (IWorld**)((UserDataMap*)&mHash)->GetOrInsert(&id);
    IWorld* cur = *slot;
    if (w != cur) {
        w->AddRef();
        *slot = w;
        if (cur != 0)
            cur->Release();
    }
    return w;
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
// @ 0x00a6dfc0
int cEffectsManagerView::GetWorldIDs(UIntVec* vec)
{
    int self = (int)this;
    int result = (vec->*reinterpret_cast<int (UIntVec::*)(unsigned)>(&UIntVec::reserve))(*(int*)(self + 560));
    int bucket = *(int*)(self + 552);
    int node = *(int*)bucket;
    if (node == 0) {
        bucket += 4;
        if (*(int*)bucket == node) {
            do {
                bucket += 4;
            } while (*(int*)bucket == 0);
        }
        node = *(volatile int*)bucket;
    }
    int count = *(int*)(self + 556);
    int end = *(int*)(*(volatile int*)(self + 552) + count * 4);
    if (node != end) {
        do {
            result = (int)vec->mpEnd;
            if ((unsigned*)result < vec->mpCapacity) {
                vec->mpEnd = (unsigned*)(result + 4);
                if (result != 0)
                    *(int*)result = *(int*)node;
            } else {
                result = (((::SpUIntVector*)vec)->*reinterpret_cast<int (::SpUIntVector::*)(unsigned int*, unsigned int const&)>(&::SpUIntVector::DoInsertValue))((unsigned*)result, *(unsigned*)node);
            }
            node = *(int*)(node + 8);
            if (node == 0) {
                do {
                    node = *(int*)(bucket + 4);
                    bucket += 4;
                } while (node == 0);
            }
        } while (node != end);
    }
    return result;
}
}}  // namespace EA::Swarm

// The effect collections: an eastl::vector<AutoRefCount<ICollection>>.
typedef EA::AutoRefCount<EA::Swarm::ICollection> CollectionRef;
struct CollectionVector : SL71 {
    int size() const { return (int)(mpEnd - mpBegin); }
    CollectionRef& operator[](int i) { return ((CollectionRef*)mpBegin)[i]; }
    void push_back(const CollectionRef& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) CollectionRef(value);
        else
            v0a360(mpEnd, (void*)&value);
    }
};
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj** first, RCObj** last, RCObj** destEnd) throw(...);   // 0x00ac97a0 (copy backward)

// 0x00a0a360 (matched in SPCreatureAnim/SPCreatureAnimManager.cpp): DoInsertValue; its body is visible to
// push_back. This copy is not verified against retail.
__declspec(noinline) inline void SL71::v0a360(void* pos, void* value)
{
    void** position = (void**)pos;
    if (mpEnd != mpCapacity) {
        const CollectionRef* source = (const CollectionRef*)value;
        if ((void**)source >= position && (void**)source < mpEnd)
            ++source;
        new ((void*)mpEnd) CollectionRef(*(CollectionRef*)(mpEnd - 1));
        FUN_00ac97a0((RCObj**)position, (RCObj**)(mpEnd - 1), (RCObj**)mpEnd);
        *(CollectionRef*)position = *source;
        ++mpEnd;
    } else {
        const unsigned size = (unsigned)(mpEnd - mpBegin);
        const unsigned capacity = size ? 2 * size : 1;
        void** const buffer = capacity ? (void**)operator new[](capacity * sizeof(void*), (const char*)kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        void** const slot = (void**)memcpy(buffer, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
        new ((void*)slot) CollectionRef(*(const CollectionRef*)value);
        void** const end = (void**)memcpy(slot + 1, position, (char*)mpEnd - (char*)position) + (mpEnd - position);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[]((void*)mpBegin);
        mpBegin = buffer;
        mpEnd = end;
        mpCapacity = buffer + capacity;
    }
}

inline CollectionVector& AsVector(EA::Swarm::ICollection**& begin) { return (CollectionVector&)begin; }

// @ 0x00a6e050
namespace EA { namespace Swarm {
bool cEffectsManagerView::AddCollection(ICollection* coll)
{
    for (int i = 0, count = AsVector(mCollections.mpBegin).size(); i < count; ++i)
        if (AsVector(mCollections.mpBegin)[i].mpObject == coll)
            return true;

    bool stored = false;
    for (int i = 0, count = AsVector(mCollections.mpBegin).size(); i < count; ++i) {
        if (AsVector(mCollections.mpBegin)[i].mpObject == 0) {
            AsVector(mCollections.mpBegin)[i] = coll;
            stored = true;
            break;
        }
    }
    if (!stored)
        AsVector(mCollections.mpBegin).push_back(coll);

    coll->ForEachRegA(this);

    for (WorldIterator it = mHash.begin(), itEnd = mHash.end(); it != itEnd; ++it)
        ((cDistributeWorldExt_00a92d90*)it->mValue)->RecreateActiveVisualEffects(-1);
    return true;
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
struct ManagerObject_00a6e1a0 {
    virtual void Slot0() = 0;
};
struct ManagerCount_00a6e1a0 {
    int mnRefCount;   // +0x08
    ManagerCount_00a6e1a0() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct ManagerWatch_00a6e1a0 {
    int mData[6];
    ManagerWatch_00a6e1a0(int units, bool start);   // 0x0093a560
};
struct ManagerVector_00a6e1a0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    ManagerVector_00a6e1a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct ManagerString_00a6e1a0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    ManagerString_00a6e1a0() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = (char*)(char*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
struct ManagerParams_00a6e1a0 {
    char mData[0x120];
    ManagerParams_00a6e1a0();   // 0x00a6cdb0
};
struct ManagerInfo_00a6e1a0 {
    int mValue[19];
};
struct ManagerCounters_00a6e1a0 {
    int mValue[12];
    ManagerCounters_00a6e1a0()
    {
        for (int i = 0; i < 12; ++i)
            mValue[i] = 0;
    }
};
struct ManagerPolicy_00a6e1a0 {
    float mMaxLoad;
    float mGrowth;
    int mNextResize;
    ManagerPolicy_00a6e1a0(float load = 1.0f) : mMaxLoad(load), mGrowth(2.0f), mNextResize(0) {}
};
struct ManagerTable_00a6e1a0 {
    int mPad;
    void** mBuckets;
    int mBucketCount;
    int mElementCount;
    ManagerPolicy_00a6e1a0 mPolicy;
    int mAllocator;
    ManagerTable_00a6e1a0() : mBucketCount(0), mElementCount(0), mPolicy() { Reset(); }
    void Reset()
    {
        mBucketCount = 1;
        mBuckets = ::eastl::gpEmptyBucketArray;
        mElementCount = 0;
        mPolicy.mNextResize = 0;
    }
};
struct Target_00a6e1a0 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00a6e1a0 {
    Target_00a6e1a0* mpObject;
    Ref_00a6e1a0(Target_00a6e1a0* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00a6e1a0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct EffectsManager_00a6e1a0 : ManagerObject_00a6e1a0, ManagerCount_00a6e1a0 {
    bool mbInitialized;   // +0x0c
    ManagerWatch_00a6e1a0 mTimer;   // +0x10
    int pad28;   // +0x28
    ManagerVector_00a6e1a0 mCollections;   // +0x2c
    Ref_00a6e1a0 m40;   // +0x40
    Ref_00a6e1a0 m44;   // +0x44
    Ref_00a6e1a0 m48;   // +0x48
    int m4c;   // +0x4c
    float m50;   // +0x50
    int m54;   // +0x54
    float m58;   // +0x58
    float m5c;   // +0x5c
    float m60;   // +0x60
    float m64;   // +0x64
    int m68;   // +0x68
    int m6c;   // +0x6c
    int m70;   // +0x70
    ManagerInfo_00a6e1a0 mInfo;   // +0x74
    ManagerString_00a6e1a0 mStats;   // +0xc0
    ManagerParams_00a6e1a0 mParams;   // +0xd0
    int m1f0;   // +0x1f0
    ManagerCounters_00a6e1a0 mCounters;   // +0x1f4
    ManagerTable_00a6e1a0 mTable;   // +0x224
    Ref_00a6e1a0 mpWorld;   // +0x244
    ManagerString_00a6e1a0 mName;   // +0x248
    EffectsManager_00a6e1a0();
    virtual void Slot0() = 0;
};
// @ 0x00a6e1a0
EffectsManager_00a6e1a0::EffectsManager_00a6e1a0()
    : mbInitialized(false),
      mTimer(4, false),
      m4c(0),
      m50(0.0f),
      m54(0),
      m58(1.0f),
      m5c(kPoint9),
      m60(0.0f),
      m64(1.0f),
      m68(0),
      m6c(0),
      m70(0),
      mInfo(),
      m1f0(0),
      mCounters()
{
}
}}  // namespace EA::Swarm

// @ 0x00a6e320 ?GetEffectInfoList@cEffectsManagerView@Swarm@EA@@QAEXPAUVecBase@23@PAX1@Z
namespace EA { namespace Swarm {
struct HashIterObj {
    HashNode* mpNode;
    HashNode** mpBucket;
    HashIterObj(HashNode* n, HashNode** b) : mpNode(n), mpBucket(b) {}
    HashIterObj(HashNode** b) : mpNode(*b), mpBucket(b) {
        if (mpNode == 0) {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) {
            ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    bool operator!=(const HashIterObj& rhs) const { return mpNode != rhs.mpNode; }
};

void cEffectsManagerView::GetEffectInfoList(VecBase* vec, void* b, void* c)
{
    vec->clear();

    HashIterObj it(mHash.mpBucketArray);
    HashIterObj end(mHash.mpBucketArray[mHash.mnBucketCount], mHash.mpBucketArray + mHash.mnBucketCount);
    for (; it != end; it.increment()) {
        ((IValue*)it.mpNode->mValue)->v44(vec, b, c);
    }
}
}}  // namespace EA::Swarm

// @ 0x00a6e3e0
namespace EA { namespace Swarm {
void cEffectsManagerView::FindEffects(VecBase* vec, void* b)
{
    vec->clear();
    int n = (int)(mCollections.mpEnd - mCollections.mpBegin);
    for (int i = 0; i < n; ++i) {
        ICollection* coll = mCollections.mpBegin[i];
        if (coll != 0)
            coll->OnClear(vec, b);
    }
}
}}  // namespace EA::Swarm

// globals this file uses, with the values the game starts with
RegRec24 g_RegA[32];  // 0x01675a00
extern "C" int gTblBEnd = 0;  // 0x016766b0
extern "C" int gTblAEnd = 0;  // 0x01675e78

// Globals this file owns
float gRec30;   // 0x01675928
float gRec34;   // 0x0167592c
float gRec38;   // 0x01675930
extern "C" unsigned char g_01676930[4] = {0};   // 0x01676930
extern "C" unsigned char g_01676998[4] = {0};   // 0x01676998
