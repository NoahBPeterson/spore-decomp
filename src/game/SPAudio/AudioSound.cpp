#include "fixed_hash_map.h"
#include "assign_trivial_vector.h"
// src/game/SPAudio/AudioSound.cpp -- migrated from slice(s) s00a1f2b0, s00a1d400, s00a1b480, s00a1a590, s00a36d60, s00a20060, s00a1e320, s00a1c460 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioSound.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Envelope.h"
#include "EA/Audio/IMixable.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/Playlist.h"
#include "EA/Audio/ResourceInstrumentBank.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "EA/Audio/tInstrumentZone.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <ctype.h>
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include "sse_helpers.h"
#include <xmmintrin.h>
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern float const kMinusOne;
struct DecalCell;
struct PAggC_s00a1_6a90 {  // defined in SPAudio/SmallFunctions.cpp
    void SetMethod(int);  // 0x00a16a90
};
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    __declspec(noalias) void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
struct FixedVec11Obj {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void resize(unsigned int);  // 0x0089cb60
};
struct RetailFxPrimitive_s00fc_cdd0 {  // defined in SPMovie/SmallFunctions.cpp
    void SetKey(int);  // 0x00fccdd0
};
void operator delete[](void*);  // 0x00f47380
void* __cdecl operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
struct PHNode;
struct String8Local {  // defined in SPEngine/SPPropertyManager.cpp
    String8Local& assign(char const*);  // 0x006a4380
};
struct HTable28 {  // defined in SPAudio/AudioSystem.cpp
    void Rehash(unsigned int);  // 0x00a22220
};
struct PHTable {  // defined in SPAudio/AudioSystem.cpp
    void FreeBuckets(PHNode**, unsigned int);  // 0x00a24480
};
struct EmitterRefAssign_s00ac9480 {  // RefPtr::assign, called on the mpEmitter ref slot
    void Assign(void** src);         // 0x00ac9480
};

using EA::Audio::Envelope;
using EA::Audio::Playlist;
using EA::Audio::ResourceInstrumentBank;
using EA::Audio::ResponseCurve;
using EA::Audio::tInstrumentZone;

typedef rw::math::fpu::Vector3Template<float, 0> AudioVec3;

// External runtime and container helpers used by AudioSound.
void* FUN_00a17090(unsigned int size);                                                    // 0x00a17090
void* FUN_00a16ad0(unsigned int size);                                                    // 0x00a16ad0
void* ConstructPrimitiveObject(void* obj, void* owner);                                  // 0x00a17100
void  __stdcall GrowUint32Vector(void* end, const void* value);                          // 0x00899480
void* InsertPointerVector(void* pos, const void* value);                                 // 0x00a80dd0
void* __fastcall AssignCopyOnWriteVec(void* self, int, uint32_t count, void* alloc);     // 0x00a69430 (thiscall: ecx = self, 2 stack args)
void* __fastcall AssignSoundCellVec(void* self, int, const void* src);                   // 0x00a1e520 (thiscall: ecx = self, 1 stack arg)
void  BindPrimitiveAggregate(void* prim, void* agg);                                     // 0x00a16a90
void  SetPrimitiveKey(void* prim, uint32_t key);                                         // 0x00fccdd0
void  SetPrimitiveModSource(void* prim, void* src);                                      // 0x00a37080

extern "C" __declspec(dllimport) int __cdecl isalnum(int c);
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" long _InterlockedDecrement(volatile long*);

// Retail constants & globals.
static const float kDefaultPauseFade = 3.0f;                 // 0x013eb95c
extern "C" const uint32_t kPitchPropertyKey;        // 0x014527fc
extern const float kInitPriority;               // 0x013f11c8
extern const float kInitHighPassCutoff;         // 0x0145284c
extern const float kDefaultVecX;                // 0x0166d9e0
extern const float kDefaultVecY;                // 0x0166d9e4
extern const float kDefaultVecZ;                // 0x0166d9e8

struct Sound2;
Sound2** gActiveCellsBegin = 0;    // 0x0166d9bc
Sound2** gActiveCellsEnd = 0;      // 0x0166d9c0

template<int N> inline void ScratchSlots() { uint32_t slots[N]; }
inline const float& FloatMin(const float& a, const float& b) { return (b < a) ? b : a; }
inline const float& FloatMax(const float& a, const float& b) { return (a < b) ? b : a; }
static __forceinline void CopyFloat(float* dst, const float* src)
{
    _mm_store_ss(dst, _mm_load_ss(src));
}

// Retail EA::Audio::IPrimitive vtable omits dev-only Name() at slot 7 (see EA/Audio/IPrimitive.h).
struct IRetailAudioPrimitive {
    virtual void AddRef();                                // +0x00
    virtual void Release();                               // +0x04
    virtual void Slot02();                                // +0x08
    virtual void* AsInterface(uint32_t iid);              // +0x0c
    virtual void Init();                                  // +0x10
    virtual void Shutdown();                              // +0x14
    virtual uint32_t Id();                                // +0x18
    virtual float GetValue(int mode);                     // +0x1c
    virtual bool IsDirty(int mode);                       // +0x20
    virtual void SetDirty(bool dirty);                    // +0x24
    virtual void Update(float dt, int flags);             // +0x28
    virtual void Register(bool enable);                   // +0x2c
    virtual void* GetOwner();                             // +0x30
};

struct IRetailPrimitiveAggregate {
    virtual void AddRef();                                // +0x00
    virtual void Release();                               // +0x04
    virtual void Slot02();                                // +0x08
    virtual void* AsInterface(uint32_t iid);              // +0x0c
    virtual void AddPrimitive(void* prim);                // +0x10
    virtual void RemovePrimitive(void* prim);             // +0x14
};

struct RetailAggregatePrimitive : IRetailAudioPrimitive {
    IRetailPrimitiveAggregate* mpAggregate;               // +0x04
};

struct RetailResponsePrimitive : IRetailAudioPrimitive {
    RetailResponsePrimitive(void* owner);
    bool SetCurveData(float const *data, int count);             // 0x00a171c0
    void SetPrimitive(IRetailAudioPrimitive* src);        // 0x00a37080
    static void* operator new(size_t size);               // 0x00a171e0
    static void  operator delete(void* ptr, size_t size);  // 0x00a17220
    uint8_t mStorage[0x38c - 4];
};

struct RetailFxPrimitive : IRetailAudioPrimitive {
    RetailFxPrimitive(Sound2* owner);           // 0x00a17100
    void SetLevel(float value);                           // 0x00a16fd0
    static void* operator new(unsigned size) { return FUN_00a17090(size); }
    static void operator delete(void* ptr, size_t size);   // 0x00a170d0
    uint8_t mStorage[0x1c - 4];
};

template <class T> struct AudioAutoRef {
    T* p;
    AudioAutoRef() : p(0) {}
    ~AudioAutoRef() { if (p) p->Release(); }
    void Reset() { if (p) { T* old = p; p = 0; old->Release(); } }
    AudioAutoRef& operator=(T* next)
    {
        if (next != p) {
            T* old = p;
            if (next) next->AddRef();
            p = next;
            if (old) old->Release();
        }
        return *this;
    }
};

// Retail EA::Audio::ConfigurationAggregate (canonical ConfigurationAggregate.h inherits unnamed
// IConfiguration::slot_0..slot_19, placing named virtuals at slots 20..39 instead of 0..19).
struct RefObj { virtual void AddRef(); virtual void Release(); };

struct Ability_00a107a0 {
    virtual int AddRef();                                                       // +0x00
    virtual int Release();                                                      // +0x04
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08();
    virtual bool GetPropertyAsBool(uint32_t key, bool* out);                    // +0x24
    virtual void Slot0A();
    virtual bool GetPropertyAsUint32(uint32_t key, uint32_t* out);              // +0x2c
    virtual bool GetPropertyAsFloat(uint32_t key, float* out);                  // +0x30
    virtual void Slot0D();
    virtual bool GetPropertyAsKeyInstance(uint32_t key, uint32_t* out);         // +0x38
    virtual void* GetPropertyAsChar16Ptr(uint32_t key);                         // +0x3c
    virtual void Slot10();
    virtual bool GetPropertyAsFloatArray(uint32_t key, int* count, float** data); // +0x44
    virtual bool GetPropertyAsUint32Array(uint32_t key, uint32_t* count, uint32_t** arr); // +0x48
    virtual bool GetPropertyAsKeyArray(uint32_t key, uint32_t* count, void** arr); // +0x4c

    Ability_00a107a0();                                                    // 0x00a107a0
    ~Ability_00a107a0();                                                   // 0x00a10800
    void SetSecondaryConfiguration(RefObj* configuration);   // 0x00a10920

    void* mRefCountVptr;                                                        // +0x04
    int mRefCount;                                                              // +0x08
    void* mpPrimaryConfig;                                                      // +0x0c
    void* mpSecondaryConfig;                                                    // +0x10
};

struct AudioResourceKey {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
    AudioResourceKey(uint32_t instance, uint32_t type, uint32_t group)
        : mInstance(instance), mType(type), mGroup(group) {}
};

// Retail EA::Audio::IEmitter interface (canonical IEmitter.h has unnamed slot_0..slot_18).
struct IRetailAudioEmitter {
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    virtual void Slot02(); virtual void Slot03(); virtual bool Bind();
    virtual bool Start(double time); virtual void Slot06();
    virtual void SetPaused(int paused);                              // +0x1c
    virtual bool IsPaused();                                         // +0x20
    virtual void SetInstance(uint32_t id); virtual void SetSource(const AudioResourceKey& key); // +0x28
    virtual void SetProperty(uint32_t key, float value, int flags);  // +0x2c
    virtual bool GetProperty(uint32_t key, float* out);              // +0x30
    virtual void SetData(uint32_t key, void* data, uint32_t size);   // +0x34
    virtual void SetConfiguration(void* cfg);                        // +0x38
    virtual void SetLooping(bool bLoop);                             // +0x3c
    virtual void Slot10(); virtual void Slot11();
    virtual bool ShouldTick();                                       // +0x48
};

// Retail EA::Audio::IMixable interface (canonical IMixable.h has unnamed slot_0..slot_7).
struct IRetailAudioMixable {
    IRetailAudioMixable() {}
    virtual void MixAddRef() = 0;                                            // +0x00
    virtual void MixRelease() = 0;                                           // +0x04
    virtual uint32_t MixId() = 0;                                            // +0x08
    virtual void MixSetProperty(uint32_t key, float value, bool arg) = 0;   // +0x0c
    virtual bool MixGetProperty(uint32_t key, float* out) = 0;               // +0x10
    virtual bool MixHasProperty(uint32_t key) = 0;                           // +0x14
    virtual bool MixConnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim) = 0; // +0x18
    virtual void MixDisconnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim) = 0; // +0x1c

    void DispatchSetProperty(uint32_t key, float value, bool arg);         // 0x00a1d830
    bool DispatchGetProperty(uint32_t key, float* out);                  // 0x00a1b1e0
    bool DispatchHasProperty(uint32_t key);                              // 0x00a1d6d0
    bool DispatchConnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim); // 0x00a1df20
    void DispatchDisconnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim); // 0x00a1e140
};

// Retail EA::Audio::ISystem interface (canonical ISystem.h has unnamed slot_0..slot_24).
struct IRetailAudioSystem {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void RegisterTickable(Sound2* sound);                          // +0x70
    virtual void Slot1D(); virtual void Slot1E();
    virtual AudioVec3* GetListenerPosition(uint32_t handle);                         // +0x7c
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38();
    virtual bool GetPrimitive(uint32_t key, AudioAutoRef<IRetailAudioPrimitive>* outArc); // +0xe4
    virtual void Slot3A(); virtual void Slot3B();
    virtual uint32_t LookupSampleIdByPtr(void* ptr);                                 // +0xf0
    virtual uint32_t LookupSampleId(void* name);                                     // +0xf4
    virtual IRetailAudioPrimitive* LookupPrimitiveProperty(uint32_t key);            // +0xf8
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void SubscribeToGroup(uint32_t groupId, IRetailAudioMixable* mixable);   // +0x108
    virtual void Slot43();
    virtual void UnsubscribeFromGroup(uint32_t groupId, IRetailAudioMixable* mixable); // +0x110
    virtual void Slot45(); virtual void Slot46();
    virtual IRetailAudioMixable* LookupGroupMixable(uint32_t groupId);               // +0x11c
    virtual void Slot48(); virtual void Slot49();
    virtual void PostStopEvent(int msgId, uint32_t instanceId, uint32_t reason,
                               uint32_t flags, Sound2* sound);             // +0x128
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual bool GetConfiguration(uint32_t instance, AudioAutoRef<RefObj>* out, uint32_t group);   // +0x138
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual bool FindParentSound(Sound2* sound, Sound2** outParent); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57();
    virtual void CreatePlaylist(uint32_t soundId, int count, int arr, Playlist** out); // +0x160
    virtual bool RegisterSound(Sound2* sound);                             // +0x164
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void GetPerformanceLevel(int* level, int, int);                          // +0x184
    virtual void Slot62();
    virtual bool GetInstrumentBank(void* name, ResourceInstrumentBank** outBank);    // +0x18c
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69();
    virtual float GetSpeed(AudioVec3* pos);                                          // +0x1a8
};

extern "C" IRetailAudioSystem* GetSystemAT() throw(...);                                              // 0x00a206f0 EA::Audio::GetSystemAT

template <class T> struct DestructRef {
    T* p;
    DestructRef() : p(0) {}
    ~DestructRef() { if (p != 0) p->Release(); }
    operator T*() const { return p; }
    T* operator->() const { return p; }
    T** operator&() { return &p; }
    T* operator=(T* v) { p = v; return v; }
};

struct PlaylistDestructRef {
    Playlist* p;
    PlaylistDestructRef() : p(0) {}
    ~PlaylistDestructRef() {
        Playlist* ptr = p;
        if (ptr != 0) {
            int rc = ptr->mRefCount - 1;
            ptr->mRefCount = ptr->mRefCount - 1;
            if (rc != 0) return;
            ptr->mRefCount = 1;
            delete ptr;
        }
    }
    operator Playlist*() const { return p; }
    Playlist* operator->() const { return p; }
    Playlist** operator&() { return &p; }
    Playlist* operator=(Playlist* v) { p = v; return v; }
};

struct RetailRefCountBase {
    RetailRefCountBase() { volatile long* p = &mRefCount; _InterlockedExchange(p, 0); }
    virtual ~RetailRefCountBase() {}
    volatile long mRefCount;
};

struct IntrusiveNodeBase {
    void* mpNodeNext;
    void* mpNodePrev;
    IntrusiveNodeBase() {
        mpNodePrev = 0;
        mpNodeNext = 0;
    }
};

struct SoundVec3 : AudioVec3 {
    SoundVec3(const float& vx, const float& vy, const float& vz) {
        x = vx;
        y = vy;
        z = vz;
    }
    SoundVec3& operator=(const AudioVec3& v) {
        AudioVec3::operator=(v);
        return *this;
    }
};


struct SoundString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;

    SoundString() : mpBegin(((char*)gEmptyString16)), mpEnd(((char*)gEmptyString16)), mpCapacity(((char*)gEmptyString16) + 1) {}
    ~SoundString() throw()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
    bool Empty() const { return mpBegin == mpEnd; }
    char* Data() const { return mpBegin; }
    uint32_t Size() const { return mpEnd - mpBegin; }
};

struct LerpFloat {
    float mTarget;
    float mCurrent;
    float mRate;

    void Reset(float value) { mCurrent = value; mTarget = value; mRate = 0; }
    __declspec(noinline) void Set(const float& value, float rate);                   // 0x00a1b660
    float Get();                                                                     // 0x00a1b020
};

struct PropHashNode {
    uint32_t key;
    float value;
    PropHashNode* next;
};

struct PrimHashNode {
    uint32_t key;
    IRetailAudioPrimitive* prim;
    PrimHashNode* next;
};

struct HashNodePair {
    uint32_t key;
    union {
        float fValue;
        void* pValue;
        uint32_t uValue;
    };
    HashNodePair() {}
    HashNodePair(uint32_t k, void* p) : key(k), pValue(p) {}
    HashNodePair(uint32_t k, float f) : key(k), fValue(f) {}
};

struct HashNodeChunk {
    union {
        HashNodeChunk* mpNextFree;
        struct {
            uint32_t key;
            uint32_t value;
        } mPair;
    };
    void* mpNext;
};

struct HashTableIter {
    PropHashNode* node;
    PropHashNode** bucket;
    HashTableIter() {}
    HashTableIter(PropHashNode** b) : node(*b), bucket(b) {}
};

struct PrimHashTableIter {
    PrimHashNode* node;
    PrimHashNode** bucket;
    PrimHashTableIter() {}
    PrimHashTableIter(PrimHashNode* n, PrimHashNode** b) : node(n), bucket(b) {}
    PrimHashTableIter(const PrimHashTableIter& o) : node(o.node), bucket(o.bucket) {}
};


typedef FixedHash::PrimeRehashPolicy RehashPolicy;

struct HashInsertTag { uint8_t v; };
struct HashInsertResult { HashTableIter it; bool inserted; };

struct HashBase {
    uint32_t mHeader;                  // +0x00
    PropHashNode** mpBuckets;          // +0x04
    uint32_t mnBuckets;                // +0x08
    uint32_t mnElements;               // +0x0c
    RehashPolicy mRehashPolicy;        // +0x10..+0x1b
    HashNodeChunk* mpFreeList;         // +0x1c
    uint32_t mPoolHeader20;            // +0x20
    void* mpInlineLo;                  // +0x24
    void* mpInlineHi;                  // +0x28
    void* mpAlloc;                     // +0x2c
    void* mpInlineBuckets;             // +0x30

    HashBase() : mnBuckets(0), mnElements(0) {}
    PropHashNode** DoAllocateBuckets(uint32_t bucketCount);                          // 0x00a221b0

    HashTableIter begin()
    {
        HashTableIter it;
        it.bucket = mpBuckets;
        it.node = *mpBuckets;
        if (!it.node) {
            ++it.bucket;
            while (*it.bucket == 0)
                ++it.bucket;
            it.node = *it.bucket;
        }
        return it;
    }
    PropHashNode* end() { return mpBuckets[mnBuckets]; }
    PropHashNode* endNode() const
    {
        PropHashNode** b = mpBuckets + mnBuckets;
        _ReadWriteBarrier();
        return *b;
    }
    __declspec(noinline) void findOut(HashTableIter* out, const uint32_t& key) const
    {
        uint32_t idx = key % mnBuckets;
        PropHashNode** bucket = mpBuckets + idx;
        PropHashNode* node = *bucket;
        while (node && node->key != key)
            node = node->next;
        if (node) {
            out->node = node;
            out->bucket = bucket;
        } else {
            out->node = mpBuckets[mnBuckets];
            out->bucket = mpBuckets + mnBuckets;
        }
    }
    __declspec(noalias) HashTableIter find(const uint32_t& key) const;                                   // 0x00645ed0
    HashInsertResult insertPair(const HashNodePair& pair, HashInsertTag tag);        // 0x00a26ce0
    PrimHashTableIter findPrim(const uint32_t& key) const;                           // 0x00645ed0
    void insert(const HashNodePair* pair, void* alloc, int flag);                    // 0x00a26ce0
    HashTableIter erase(HashTableIter it);                                           // 0x00d2c9f0
    PrimHashTableIter* erasePrim(PrimHashTableIter* out, PrimHashTableIter it);      // 0x00d2c9f0
    void DoFreeNodes(void* buckets, uint32_t count) throw();                         // 0x00a1b6c0
    void AllocateNode(const HashNodePair* value);                                    // 0x00a1cf10
};

static void TeardownFixedHash(HashBase* h, bool freeBuckets) throw()
{
    if (freeBuckets)
        ((PHTable*)h)->FreeBuckets((PHNode**)h->mpBuckets, h->mnBuckets);
    else
        h->DoFreeNodes(h->mpBuckets, h->mnBuckets);

    uint32_t n = h->mnBuckets;
    void* p = h->mpBuckets;
    h->mnElements = 0;
    if (n > 1 && p != h->mpInlineBuckets) {
        if ((char*)p < (char*)h->mpInlineLo || (char*)p >= (char*)h->mpInlineHi)
            operator delete[](p);
        else {
            HashNodeChunk* chunk = (HashNodeChunk*)p;
            chunk->mpNextFree = h->mpFreeList;
            h->mpFreeList = chunk;
        }
    }
}


// The hash table of a sound's maps. kCountedValues: the values are counted references, released when the table is destroyed.
template <unsigned kNodeCount, bool kCountedValues>
struct SoundHashTable : HashBase {
    typedef FixedHash::Allocator<kNodeCount, 12> Nodes;
    SoundHashTable(unsigned bucketCount, const FixedHash::KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&,
                   const FixedHash::KeyEqual&, const FixedHash::ExtractKey&, const Nodes& allocator)
    {
        ((Nodes*)&mpFreeList)->Nodes::Allocator(allocator);
        if (bucketCount < 2) {
            mnBuckets = 1;
            mpBuckets = ((PropHashNode**)::eastl::gpEmptyBucketArray);
            mnElements = 0;
            mRehashPolicy.mnNextResize = 0;
        } else {
            mnBuckets = mRehashPolicy.GetNextBucketCount(bucketCount);
            mpBuckets = DoAllocateBuckets(mnBuckets);
        }
    }
    ~SoundHashTable() throw() { TeardownFixedHash(this, kCountedValues); }
    void SetRehashPolicy(const RehashPolicy& policy)
    {
        mRehashPolicy = policy;
        uint32_t bucketCount = policy.GetBucketCount(mnElements);
        if (bucketCount > mnBuckets)
            ((HTable28*)this)->Rehash(bucketCount);
    }
};

typedef FixedHash::FixedHashMap<20, 12, 21, SoundHashTable<20, false> > FixedHashSmall;  // constructor 0x00a1e320
typedef FixedHash::FixedHashMap<20, 12, 21, SoundHashTable<20, true> > FixedHashPrim;    // constructor 0x00a1fab0
typedef FixedHash::FixedHashMap<40, 12, 41, SoundHashTable<40, false> > FixedHashLarge;  // constructor 0x00a1e420

struct FixedVecU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mOverflowAlloc;
    uint32_t* mpInlineBuffer;
    uint32_t mAlignWord;
    uint32_t mInlineData[10];

    FixedVecU32()
    {
        mpInlineBuffer = mInlineData;
        mpEnd = mInlineData;
        mpBegin = mInlineData;
        mpCapacity = mpBegin + 10;
    }
    ~FixedVecU32() throw()
    {
        if (mpBegin != 0 && mpBegin != mpInlineBuffer)
            operator delete[](mpBegin);
    }
    __declspec(noinline) void DoInsertValue(uint32_t* position, const uint32_t& value)   // 0x00899480
    {
        if (mpEnd != mpCapacity) {
            const uint32_t* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            if (mpEnd)
                *mpEnd = *(mpEnd - 1);
            uint32_t* const last = mpEnd - 1;
            memmove(mpEnd - (last - position), position, (char*)last - (char*)position);
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = mpEnd - mpBegin;
            const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            uint32_t* const pNewData = nNewSize ? (uint32_t*)operator new[](nNewSize * 4, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            const int nBefore = (char*)position - (char*)mpBegin;
            uint32_t* pNewEnd = (uint32_t*)memcpy(pNewData, mpBegin, nBefore);
            pNewEnd += nBefore >> 2;
            if (pNewEnd)
                *pNewEnd = value;
            ++pNewEnd;
            const int nAfter = (char*)mpEnd - (char*)position;
            pNewEnd = (uint32_t*)memcpy(pNewEnd, position, nAfter);
            pNewEnd += nAfter >> 2;
            if (mpBegin && mpBegin != mpInlineBuffer)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct FixedVecPtr {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mOverflowAlloc;
    void* mpInlineBuffer;
    uint32_t mAlignWord;
    void* mInlineData[10];

    FixedVecPtr()
    {
        mpInlineBuffer = mInlineData;
        mpEnd = mInlineData;
        mpBegin = mInlineData;
        mpCapacity = mpBegin + 10;
    }
    ~FixedVecPtr() throw()
    {
        if (mpBegin != 0 && mpBegin != mpInlineBuffer)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void push_back_oop(RetailFxPrimitive* const& value);         // 0x00886db0
    void DoInsertValue(void** pos, IRetailAudioPrimitive* const& value);             // 0x00899480
    void push_back(IRetailAudioPrimitive* const& value)
    {
        if (mpEnd < mpCapacity) {
            ::new((void*)mpEnd++) IRetailAudioPrimitive*(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};


struct SoundCellVec {
    Sound2** mpBegin;
    Sound2** mpEnd;
    Sound2** mpCapacity;
    uint32_t mAlloc0;
    uint32_t mAlloc1;

    SoundCellVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SoundCellVec() throw()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void PushBack(Sound2* const& sound)
    {
        if (mpEnd < mpCapacity) {
            Sound2** const slot = mpEnd++;
            if (slot) *slot = sound;
        } else {
            ((::DecalCellVector*)this)->DoInsertValue((DecalCell**)mpEnd, (DecalCell**)&sound);
        }
    }
    void Erase(Sound2** first, Sound2** last)
    {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));   // 0x011e0744
        mpEnd -= last - first;
    }
    void Clear() { Erase(mpBegin, mpEnd); }
    SoundCellVec* Assign(const SoundCellVec& other);                                 // 0x00a1e520
    Sound2** AllocateAndCopy(unsigned count, Sound2** first,
                                       Sound2** last); // 0x00957b60
};

struct CopyOnWriteVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void swap(CopyOnWriteVec* other);   // 0x00a1f3e0
};

struct IRetailSoundTickable {
    IRetailSoundTickable() {}
    virtual int AddRef() = 0;                                                            // +0x00
    virtual int Release() = 0;                                                           // +0x04
    virtual void Tick(float time, float dt) = 0;                                         // +0x08
    virtual bool Init() = 0;                                                         // +0x0c
    virtual bool Shutdown() = 0;                                                         // +0x10
    virtual bool Start(double time) = 0;                                             // +0x14
    virtual bool Stop(int reason, bool force) = 0;                                   // +0x18
    virtual int Pause(bool pause, uint32_t index, float fade, bool force) = 0;           // +0x1c
    virtual bool Paused(uint32_t idx, char flag) = 0;                                    // +0x20
    virtual bool PausedIgnoring(unsigned int idx) = 0;                                   // +0x24
    virtual void Slot0A() = 0; virtual void Slot0B() = 0; virtual void Slot0C() = 0;
    virtual bool Configure();                                                        // +0x34 (ConfigureSound, 0x00a20060)
    virtual void Slot0E() = 0; virtual void Slot0F() = 0; virtual void Slot10() = 0; virtual void Slot11() = 0;
    virtual void Slot12() = 0; virtual void Slot13() = 0; virtual void Slot14() = 0;
    virtual uint32_t GetEmitterInstance() = 0;                                           // +0x54
    virtual void Slot16() = 0;
    virtual void UpdateGainAndDistance(float param) = 0;                                 // +0x5c
    virtual double AttenuatedGain() = 0;                                                 // +0x60
    virtual void SetData(uint32_t id, void* arg, uint32_t size) = 0;                     // +0x64
    virtual float RunningAttenuation() = 0;                                              // +0x68
    virtual bool CreateEmitter() = 0;                                                // +0x6c
    virtual bool StartEmitter(float dt) = 0;                                         // +0x70
    virtual void CreatePrimitive(uint32_t id) = 0;                                       // +0x74
    virtual void UpdatePropertiesFromPrimitives(bool all) = 0;                           // +0x78
    virtual void CommitAllProperties() = 0;                                              // +0x7c
    virtual void RequestStop(uint32_t reason, uint8_t flags) = 0;                        // +0x80
    virtual float DistanceToListener() = 0;                                              // +0x84
    virtual bool ShouldPauseForLowGain(float gain) = 0;                                  // +0x88
    virtual bool FinalStop() = 0;                                                        // +0x8c
    virtual bool ConfigureNote() = 0;                                                    // +0x90
    virtual void ReleaseRegisterPrimitives() = 0;                                        // +0x94
    virtual void SetPropertyInternal(uint32_t key, float value, bool dummy) = 0;         // +0x98
    virtual int TickInternal(float time, float dt, bool force) = 0;                      // +0x9c
    virtual void SubscribeToGroupsFromSymbol(const char* symbol) = 0;                    // +0xa0
    virtual void UnsubscribeFromGroupsFromSymbol(const char* symbol) = 0;                // +0xa4
    virtual double ComputeGainAttenuation(float a, float b, float c, float d, float e) = 0; // +0xa8
    virtual bool GetPropertyInternal(uint32_t key, float* out) = 0;                      // +0xac
    virtual bool ConfigurePrimitives() = 0;                                              // +0xb0
    virtual void Route(uint32_t a, uint32_t b, IRetailAudioPrimitive* prim) = 0;         // +0xb4
    virtual void AddCellDirect(Sound2* cell) = 0;                                        // +0xb8
    virtual void AddCell(Sound2* cell) = 0;                                    // +0xbc
    virtual void Slot30() = 0; virtual void Slot31() = 0;
    virtual void CopyStateFrom(Sound2* src) = 0;                               // +0xc8
    virtual void Slot33() = 0; virtual void Slot34() = 0;
    virtual void SetOwnerSound(Sound2* owner) = 0;                             // +0xd4
    virtual void UpdateCells(float param, AudioVec3* listenerPos) = 0;                   // +0xd8
};

// True retail layout of EA::Audio::Sound (0x1e10 bytes; canonical EA/Audio/Sound.h reflects dev
// layout of 0x1478 bytes with shifted offsets +0x28/+0x634/+0x99c and misaligned vtable slots).
#pragma pack(push, 8)
struct RetailPriorityModeInit {
    uint32_t v;
    RetailPriorityModeInit() : v(1) { (&v)[1] = 0; }
};

struct RetailCodecInit {
    uint32_t v;
    RetailCodecInit() : v(0xffffffffu) {}
};

struct Sound2 : IRetailSoundTickable, IRetailAudioMixable, RetailRefCountBase, IntrusiveNodeBase {
    SoundString mName;                                 // +0x0018
    SoundString mSampleName;                           // +0x0028
    uint32_t mSoundId;                                 // +0x0038
    uint32_t mInstanceId;                              // +0x003c
    uint32_t mSampleId;                                // +0x0040
    DestructRef<IRetailAudioEmitter> mpEmitter;        // +0x0044
    float mDistanceToListener;                         // +0x0048
    float mLastDistance;                               // +0x004c
    float mMinDistance;                                // +0x0050
    float mMaxDistance;                                // +0x0054
    float mGain;                                       // +0x0058
    float mMaxGainChange;                              // +0x005c
    float mAttenuatedGain;                             // +0x0060
    float mEffectiveGain;                              // +0x0064
    float mPauseGain;                                  // +0x0068
    float mPriority;                                   // +0x006c
    float mWetLevel;                                   // +0x0070
    float mLowPassCutoff;                              // +0x0074
    float mHighPassCutoff;                             // +0x0078
    float mDopplerPitch;                               // +0x007c
    float mRandomPitch;                                // +0x0080
    float mPitch;                                      // +0x0084
    float mAverageSpeed;                               // +0x0088
    float mLastPitch;                                  // +0x008c
    float mLastSentPitch;                              // +0x0090
    float mReverbWetLevel;                             // +0x0094
    float mRolloffScale;                               // +0x0098
    uint8_t mbHardStop;                                // +0x009c
    uint8_t mbPauseOnLowGain;                          // +0x009d
    uint8_t mbDistanceDirty;                           // +0x009e
    uint8_t mbLooping;                                 // +0x009f
    uint8_t mbDirect;                                  // +0x00a0
    uint32_t mPosHandle;                               // +0x00a4
    SoundVec3 mPosition;                               // +0x00a8
    SoundVec3 mLastDopplerDelta;                       // +0x00b4
    uint8_t mPositionFlags;                            // +0x00c0
    SoundVec3 mDirectPosition;                         // +0x00c4
    float mDirectGain0;                                // +0x00d0
    float mDirectGain1;                                // +0x00d4
    float mDirectWetLevel;                             // +0x00d8
    int mStopReason;                                   // +0x00dc
    uint32_t mEmitterType;                             // +0x00e0
    Ability_00a107a0 mConfiguration;              // +0x00e4
    FixedHashSmall mPropertySet;                       // +0x00f8
    PlaylistDestructRef mpPlaylist;                    // +0x02d8
    DestructRef<ResourceInstrumentBank> mpInstrumentBank; // +0x02dc
    FixedVecU32 mGroups;                               // +0x02e0
    uint32_t mSubmixId;                                // +0x0320
    float mElapsedTime;                                // +0x0324
    float mStartDelayTime;                             // +0x0328
    float mSamplePosition;                             // +0x032c
    uint32_t mPolyphonyCap;                            // +0x0330
    uint32_t mPolyphonyMode;                           // +0x0334
    FixedHashPrim mPrimitivesMap;                      // +0x0338
    FixedHashLarge mGroupMap;                          // +0x0518
    FixedHashLarge mSampleMap;                         // +0x0888
    FixedVecPtr mPrimitives;                           // +0x0bf8
    DestructRef<IRetailAudioPrimitive> mpAtmosphericPrimitive; // +0x0c38
    FixedVecU32 mRoutedGroupIds;                       // +0x0c3c
    SoundCellVec mRoutedSounds;                        // +0x0c7c
    DestructRef<Sound2> mpParentSound;       // +0x0c90
    Envelope mEnvelope;                                // +0x0c94
    double mSampleStartTime;                           // +0x0cc8
    float mDuration;                                   // +0x0cd0
    uint8_t mbPreFade;                                 // +0x0cd4
    uint8_t mbLoopPlaylist;                            // +0x0cd5
    RetailCodecInit mCodec;                            // +0x0cd8
    uint32_t mType;                                    // +0x0cdc
    RetailPriorityModeInit mPriorityMode;              // +0x0ce0
    uint32_t mFlags;                                   // +0x0ce4
    uint32_t mAtmosphericPropertyId;                   // +0x0ce8
    ResponseCurve mAtmosphericResponse;                // +0x0cec
    ResponseCurve mAtmosphericHiPassResponse;          // +0x1050
    ResponseCurve mWetLevelResponse;                   // +0x13b4
    ResponseCurve mDopplerResponse;                    // +0x1718
    ResponseCurve mGainResponse;                       // +0x1a7c
    int mPauseCount;                                   // +0x1de0
    uint8_t mPauseCounts[8];                           // +0x1de4
    uint32_t mNumPauseCounters;                        // +0x1dec
    LerpFloat mPauseFader;                             // +0x1df0
    SoundString mSendName;                             // +0x1dfc
    int mPerformanceLevel;                             // +0x1e0c

    Sound2();                                // 0x00a1fbb0
    ~Sound2();                               // 0x00a1f4d0

    virtual bool MixConnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim);   // 0x00a1df20
    virtual void MixSetProperty(uint32_t key, float value, bool arg);   // 0x00a1d830
    bool Init();                                       // 0x00a1b730
    bool Start(double time);                           // 0x00a1b8a0
    bool Stop(int reason, bool force);                 // 0x00a1bba0
    bool ShutdownImpl();                               // 0x00a1be10

    bool ClearFlag1();                                 // 0x00a1acd0
    void SetInstanceId(uint32_t id);                   // 0x00a1ad20
    bool HasInstanceId();                              // 0x00a1ad40
    bool PauseStateAllowed(uint32_t idx, char flag);   // 0x00a1adc0
    bool PausedIgnoringImpl(unsigned int idx);         // 0x00a1ae00
    bool IsStopRequested();                            // 0x00a1ae20
    double GetStartTime();                             // 0x00a1ae40
    double AttnHelper();                               // 0x00a1ae50
    float RunningAttenuationImpl();                    // 0x00a1ae90
    void RequestStopImpl(uint32_t reason, uint8_t flags); // 0x00a1aef0
    uint8_t Is3DFlag();                                // 0x00a1af50
    bool ShouldPauseForLowGainImpl(float gain);        // 0x00a1af80
    double ComputeGainAttenuationImpl(float a, float b, float c, float d, float e); // 0x00a1afb0
    void TickImpl(float a, float dt);                  // 0x00a1b230
    bool RemoveCell(Sound2* target);         // 0x00a1b320
    void PopFrontCell();                               // 0x00a1b390
    bool ContainsGroup(uint32_t target);               // 0x00a1b440
    bool StartEmitter(float dt);                       // 0x00a1b480
    int PauseImpl(bool pause, uint32_t index, float fade, bool force); // 0x00a1bf50
    void UpdateGainAndDistanceImpl(float param);       // 0x00a1c120
    bool AttachToParent();                             // 0x00a1c290
    bool CreateEmitter();                              // 0x00a1c2f0
    bool ConfigurePrimitivesImpl();                    // 0x00a1c460
    void TickInternalImpl(int unused, float dt, bool force); // 0x00a1c710
    void UpdatePropertiesFromPrimitivesImpl(bool all); // 0x00a1cf60
    void CommitAllPropertiesImpl();                    // 0x00a1d080
    void SetDataImpl(uint32_t id, void* arg, uint32_t size); // 0x00a1d310
    bool GetPropertyInternalImpl(uint32_t key, float* out);  // 0x00a1d400
    bool CompareProperties(Sound2* other);   // 0x00a1d710
    void SetPropertyMix(uint32_t key, float value, bool arg); // 0x00a1d830
    void SetPropertyInternalImpl(uint32_t key, float value, bool dummy); // 0x00a1d9c0
    void RouteImpl(uint32_t a, uint32_t b, IRetailAudioPrimitive* prim); // 0x00a1e1d0
    void AddCellImpl(Sound2* cell);          // 0x00a1e5f0
    void ReleaseAllCells();                            // 0x00a1e660
    void UpdateCellsImpl(float time, AudioVec3* listenerPos); // 0x00a1e6d0
    char ConfigureNoteImpl();                          // 0x00a1eb50
    void Teardown();                                   // 0x00a1eef0
    void SubscribeToGroupsFromSymbolImpl(const char* symbol); // 0x00a1f180
    void UnsubscribeFromGroupsFromSymbolImpl(const char* str);// 0x00a1f2b0
    void CreatePrimitiveImpl(uint32_t id);             // 0x00a1f840
    void CopyStateFromImpl(Sound2* src);     // 0x00a1f960
    bool ConfigureSound();                             // 0x00a20060
};
#pragma pack(pop)
typedef char sizeof_check_RetailAudioSound[(sizeof(Sound2) == 0x1e10) ? 1 : -1];

struct FloatBits {
    union {
        float f;
        uint32_t u;
    };
};

// @ 0x00a1acd0
bool Sound2::ClearFlag1()
{
    if ((*(uint8_t*)&mFlags & 1) == 0)
        return false;
    _ReadWriteBarrier();
    mFlags &= ~1u;
    _ReadWriteBarrier();
    ReleaseRegisterPrimitives();
    return true;
}

// @ 0x00a1ad20
void Sound2::SetInstanceId(uint32_t id)
{
    mInstanceId = id;
    _ReadWriteBarrier();
    mFlags |= 2u;
}

// @ 0x00a1ad40
bool Sound2::HasInstanceId()
{
    return (mFlags & 2) == 2;
}

// @ 0x00a1adc0
bool Sound2::PauseStateAllowed(uint32_t idx, char flag)
{
    if (flag != 0 && (mFlags & 0x800) != 0)
        return false;
    if (idx < mNumPauseCounters)
        return (bool)(mPauseCounts[idx] > 0u);
    return (bool)mPauseCount;
}

// @ 0x00a1ae00
bool Sound2::PausedIgnoringImpl(unsigned int idx)
{
    return mPauseCount - (int)mPauseCounts[idx] > 0;
}

// @ 0x00a1ae20
bool Sound2::IsStopRequested()
{
    return (mFlags & 0x80) == 0x80;
}

// @ 0x00a1ae40
double Sound2::GetStartTime()
{
    return mSampleStartTime;
}

// @ 0x00a1ae50
double Sound2::AttnHelper()
{
    return ComputeGainAttenuation(mDistanceToListener, mMinDistance, mMaxDistance, mGain, mRolloffScale) * mMaxGainChange;
}

// @ 0x00a1ae90
float Sound2::RunningAttenuationImpl()
{
    typedef float (__thiscall* AttnFn)(void*, float, float, float, float, float);
    float r;
    if (mPositionFlags == 0xf)
        r = ((AttnFn)(*(void***)this)[0xa8 / 4])(this, mDistanceToListener, mMinDistance, mMaxDistance, mGain, mRolloffScale);
    else
        r = 1.0f;
    return r;
}

// @ 0x00a1aef0
void Sound2::RequestStopImpl(uint32_t reason, uint8_t flags)
{
    if ((*(uint8_t*)&mFlags & 0x80) == 0) {
        mFlags |= 0x80;
        mStopReason = reason;
        mbHardStop = flags;
        IRetailAudioSystem* sys = GetSystemAT();
        sys->PostStopEvent(0x63e3de7, mInstanceId, reason, flags, this);
    }
}

// @ 0x00a1af50
uint8_t Sound2::Is3DFlag()
{
    uint8_t v = mPositionFlags;
    v = v >> 3;
    v = v & 1;
    return v;
}

// @ 0x00a1af80
bool Sound2::ShouldPauseForLowGainImpl(float gain)
{
    return (mFlags & 0x1000) == 0 && gain < mPriority;
}

// @ 0x00a1afb0
double Sound2::ComputeGainAttenuationImpl(float dist, float rolloff, float minDist, float maxDist, float scale)
{
    (void)maxDist;
    if (scale != 1.0f)
        dist = (1.0f / scale) * dist;
    if (minDist > dist || rolloff == 0.0f)
        return 1.0;
    double t = ((double)dist / (double)minDist) - 1.0;
    return 1.0 / (t * (double)rolloff + 1.0);
}

// @ 0x00a1b020
float EA::Audio::Envelope::Value()
{
    float phaseDur = mEnvelope[mPhase];
    float start;
    float target;

    switch (mPhase) {
    case kPhaseNone:
    case kPhaseHold:
        return 1.0f;
    case kPhaseAttack:
        start = 0.0f;
        target = 1.0f;
        break;
    case kPhaseDecay:
        if (mDecayStart == 0.0f)
            mDecayStart = mLevel;
        start = mDecayStart;
        target = mSustainLevel;
        break;
    case kPhaseSustain:
        return mSustainLevel;
    case kPhaseRelease:
        if (mReleaseStart == 0.0f)
            mReleaseStart = mLevel;
        start = mReleaseStart;
        target = 0.0f;
        break;
    case kPhaseComplete:
        return 0.0f;
    }

    if (target == 0.0f && start < 0.000000000001f)
        start = target;

    float level;
    if (phaseDur != 0.0f)
        level = ((target - start) * mElapsedTime) / phaseDur + start;
    else
        level = target;

    mLevel = level;
    return level;
}

// @ 0x00a1b100
void EA::Audio::Envelope::Update(float dt)
{
    if (!mbStarted || mPhase == 0 || mPhase == 4 || mPhase == 6)
        return;

    mElapsedTime += dt;

    while (mPhase < 6) {
        if (mPhase == 4)
            return;
        if (mElapsedTime > mEnvelope[mPhase]) {
            mbStarted = 1;
            mElapsedTime = 0.0f;
            mPhase = mPhase + 1;
        } else {
            return;
        }
    }
}

// Retail EA::Audio::ResourceInstrumentBank is 0x2c bytes (+0x14 dword before mZones at +0x18).
struct RetailInstrumentBankView : public EA::ResourceMan::Resource {
    int mField14;                                                                 // +0x14 retail
    eastl::vector<EA::Audio::tInstrumentZone, eastl::sp_vector_allocator> mZones; // +0x18 retail
};

// @ 0x00a1b160
bool EA::Audio::ResourceInstrumentBank::FindZone(int key, int vel, EA::Audio::tInstrumentZone& out)
{
    RetailInstrumentBankView* self = reinterpret_cast<RetailInstrumentBankView*>(this);
    int count = (int)self->mZones.size();
    for (int i = 0; i < count; ++i) {
        const tInstrumentZone& zone = self->mZones[i];
        int keyLo = (uint8_t)zone.mKeyRange;
        int keyHi = (uint8_t)(zone.mKeyRange >> 8);
        int velLo = (uint8_t)zone.mVelocityRange;
        int velHi = (uint8_t)(zone.mVelocityRange >> 8);
        if (key >= keyLo && key <= keyHi && vel >= velLo && vel <= velHi) {
            out = zone;
            return true;
        }
    }
    return false;
}

// @ 0x00a1b1e0
bool IRetailAudioMixable::DispatchGetProperty(uint32_t key, float* out)
{
    __assume(this != 0);
    if (static_cast<Sound2&>(*this).GetPropertyInternal(key, out))
        return true;
    IRetailAudioEmitter* emitter = *(IRetailAudioEmitter**)((char*)this + 0x40);
    if (emitter != 0)
        return emitter->GetProperty(key, out);
    return false;
}

// @ 0x00a1b230
void Sound2::TickImpl(float a, float dt)
{
    mElapsedTime = dt + mElapsedTime;
    mEnvelope.Update(dt);

    if ((mFlags & 0x40) != 0) {
        if (mEnvelope.mPhase == 6 || Paused(0xffffffffu, 1)) {
            FinalStop();
            return;
        }
    }

    if (StartEmitter(dt)) {
        float scale = mRolloffScale;
        float gain = mGain;
        if (scale != 1.0f)
            gain = gain * scale;
        if (mPositionFlags == 0xf && gain < mDistanceToListener && mbDirect == 0) {
            if (Paused(2, 0))
                return;
        }
        TickInternal(a, dt, 0);
    }
    (void)a;
}

// @ 0x00a1b320
bool __fastcall RemoveCellImpl(Sound2* self, int, int target)
{
    int end = (int)self->mRoutedSounds.mpEnd;
    int begin = (int)self->mRoutedSounds.mpBegin;
    if (begin != end) {
        int t = (int)target;
        do {
            int cur = *(int*)begin;
            if (cur == t) {
                ((IRetailSoundTickable*)t)->SetOwnerSound(0);
                int last = (int)self->mRoutedSounds.mpEnd;
                *(int*)begin = *(int*)(last - 4);
                self->mRoutedSounds.mpEnd--;
                ((IRetailSoundTickable*)cur)->Release();
                return true;
            }
            begin += 4;
        } while (begin != end);
    }
    return false;
}

// @ 0x00a1b390
void Sound2::PopFrontCell()
{
    Sound2* item = *(mRoutedSounds.mpEnd - 1);
    _ReadWriteBarrier();
    mRoutedSounds.mpEnd = mRoutedSounds.mpEnd - 1;

    item->Release();

    for (Sound2** it = mRoutedSounds.mpBegin, **end = mRoutedSounds.mpEnd; it != end; ++it)
        (*it)->SetOwnerSound(item);

    item->CopyStateFrom(this);
}

// @ 0x00a1b440
bool Sound2::ContainsGroup(uint32_t target)
{
    if (mSubmixId != 0 && target == mSubmixId)
        return true;
    for (uint32_t* it = mGroups.mpBegin; it != mGroups.mpEnd; ++it) {
        if (*it == target)
            return true;
    }
    return false;
}

// Virtual slots used by the lifecycle functions that have no named declaration in the interfaces above.
template <class Fn> static __forceinline Fn AudioSoundVCall(void* obj, unsigned byteOffset)
{
    return (Fn)((*(void***)obj)[byteOffset / 4]);
}

extern const float g_1486110;               // 0x01486110 (5.0f)

static __forceinline void StartEnvelope(Envelope& e)
{
    e.mbStarted = 1;
    e.mElapsedTime = 0;
    e.mPhase = 1;
}

static __forceinline void SetFlags(uint32_t& nFlags, uint32_t nMask) { nFlags |= nMask; }
static __forceinline void ClearFlags(uint32_t& nFlags, uint32_t nMask) { nFlags &= ~nMask; }

// @ 0x00a1b480
bool Sound2::StartEmitter(float dt)
{
    UpdateGainAndDistance(dt);
    if (!(mFlags & 0x20)) {
        if (mFlags & 0x80)
            return false;
        if (mbLooping && Paused(0xffffffff, 0))
            return false;
        if ((mPositionFlags & 8) && mElapsedTime > 5.0f && !mbPauseOnLowGain) {
            RequestStop(4, 1);
            return false;
        }
        if (!mpEmitter) {
            if (!CreateEmitter()) {
                RequestStop(4, 0);
                return false;
            }
            if (!mpEmitter->Bind()) {
                RequestStop(4, 0);
                return false;
            }
        }
        if (!mpEmitter->ShouldTick())
            return false;
        mpEmitter->SetInstance(mInstanceId);
        float fAttack;
        if (GetPropertyInternal(0x98ac8996, &fAttack))
            mEnvelope.mEnvelope[1] = fAttack;
        StartEnvelope(mEnvelope);
        mpEmitter->SetLooping(false);
        if (Paused(0xffffffff, 1))
            mpEmitter->SetPaused(1);
        CommitAllProperties();
        TickInternal(0, 0, true);
        if (mFlags & 0x80)
            return false;
        if (!mpEmitter->Start(mSampleStartTime)) {
            RequestStop(4, 0);
            return false;
        }
        float fDuration;
        if (mpEmitter->GetProperty(0xba03d0cd, &fDuration))
            mCodec.v = (uint32_t)X87RoundToInt64(fDuration);
        mElapsedTime = 0;
        SetFlags(mFlags, 0x20);
    }
    return true;
}

// @ 0x00a1b660
void LerpFloat::Set(const float& value, float rate)
{
    float v = value;
    mTarget = v;
    float d = (float)fabs(v - mCurrent);
    if (rate != 0.0f && !(1e-06 > d))
        mRate = d / rate;
    else
        mCurrent = value;
}

// @ 0x00a1b6c0
void HashBase::DoFreeNodes(void* buckets, uint32_t count) throw()
{
    PropHashNode** ppBuckets = (PropHashNode**)buckets;
    unsigned nBuckets = count;
    for (unsigned i = 0; i < nBuckets; ++i) {
        PropHashNode* pNode = ppBuckets[i];
        while (pNode) {
            PropHashNode* pCur = pNode;
            pNode = pNode->next;
            if (pCur != (PropHashNode*)mpInlineBuckets) {
                if ((char*)pCur >= (char*)mpInlineLo && (char*)pCur < (char*)mpInlineHi) {
                    *(void**)pCur = mpFreeList;
                    mpFreeList = (HashNodeChunk*)pCur;
                } else {
                    operator delete[](pCur);
                }
            }
        }
        ppBuckets[i] = 0;
    }
}

extern "C" __declspec(dllimport) int __cdecl rand(void);
extern const float g_1485720;               // 0x01485720 (1.0f)
extern const float g_1486110;               // 0x01486110 (5.0f)
extern const float g_140d4f8;               // 0x0140d4f8

// @ 0x00a1b730
bool Sound2::Init()
{
    IRetailAudioSystem* const system = GetSystemAT();
    if (!system)
        return false;
    if (mFlags & 1)
        return true;
    _ReadWriteBarrier();
    mFlags |= 1;

    AudioAutoRef<RefObj> configuration;
    system->GetConfiguration(0x25238ae2, &configuration, 0x21407ee);
    mConfiguration.SetSecondaryConfiguration(configuration.p);
    mPauseFader.Reset(g_1485720);
    mPauseCount = 0;
    memset(mPauseCounts, 0, sizeof(mPauseCounts));
    system->GetPerformanceLevel(&mPerformanceLevel, 0, 0);
    mElapsedTime = 0.0f;
    mSamplePosition = 0.0f;
    mPositionFlags = 0;
    mPauseGain = -1.0f;
    if (!Configure())
        return false;
    if (!(mFlags & 0x2000)) {
        if (!system->RegisterSound(this))
            return false;
        mFlags |= 0x2000;
    }
    return true;
}

static inline bool GetPropertyValue(Sound2* self, uint32_t key, float& out)
{
    float tmp;
    if (!self->GetPropertyInternal(key, &tmp))
        return false;
    out = tmp;
    return true;
}

// @ 0x00a1b8a0
bool Sound2::Start(double time)
{
    if (mFlags & 0x10) {
        if (mbPauseOnLowGain != 0 || mpParentSound != 0)
            return true;
        mElapsedTime = 0.0f;
        mSamplePosition = 0.0f;
        mPauseGain = kMinusOne;
        if (mpEmitter != 0)
            mpEmitter->SetSource(AudioResourceKey(mSampleId, mEmitterType, 0x21407ee));
        mFlags &= ~0xa0u;
    }

    if (mFlags & 0x80)
        return false;

    IRetailAudioSystem* sys = GetSystemAT();
    if (sys == 0) {
        RequestStop(4, 0);
        return false;
    }

    if (time == 0.0 && reinterpret_cast<void*&>(::rw::audio::core::gSystem) != 0)
        time = *(double*)((char*)reinterpret_cast<void*&>(::rw::audio::core::gSystem) + 8);
    mSampleStartTime = time + mStartDelayTime;

    Sound2* parent = 0;
    float pitch;
    if (mbDirect != 0 && sys->FindParentSound(this, &parent)) {
        parent->AddCellDirect(this);
        parent->Release();
        float fAttack;
        if (GetPropertyInternal(0x98ac8996, &fAttack))
            mEnvelope.mEnvelope[1] = fAttack;
        StartEnvelope(mEnvelope);
    } else {
        if (mPerformanceLevel >= 2) {
            float range;
            if (GetPropertyValue(this, 0x56e7c242, range)) {
                float offset = ((float)rand() * (range * 2.0f)) * g_140d4f8 - range;
                pitch = 1.0f;
                GetPropertyInternal(0x71bc3009, &pitch);
                mPitch = pitch + offset;
            }
        }

        if (MixHasProperty(0x66ef9aba)
            && MixHasProperty(0xe4dd1818)
            && MixHasProperty(0xcd928a9)) {
            if (!ConfigureNote()) {
                RequestStop(4, 0);
                return false;
            }
            if ((mFlags & 0x10) && mpEmitter != 0)
                mpEmitter->SetSource(AudioResourceKey(mSampleId, mEmitterType, 0x21407ee));
        }

        StartEmitter(0.0f);
        if (mFlags & 0x80)
            return false;
        if (!(mFlags & 8)) {
            sys->RegisterTickable(this);
            mFlags |= 8;
        }
    }

    if (!(mFlags & 0x10)) {
        AddRef();
        mFlags |= 0x10;
    }
    return true;
}

// The system calls Stop makes, and the sound that takes over when a looping playlist goes on (declared to the slots used).
namespace Stop_00a1bba0 {
struct NextSound {
    virtual void AddRef();
    virtual void Release();
    virtual void n08(); virtual void n0c(); virtual void n10();
    virtual bool Start(double time);                                           // +0x14
};
struct NextSoundRef {
    NextSound* mpObject;
    NextSoundRef() : mpObject(0) {}
    ~NextSoundRef() { if (mpObject) mpObject->Release(); }
    NextSound* operator->() const { return mpObject; }
};
struct System {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual bool StartSound(uint32_t sound, uint32_t instance, void* configuration, const SoundVec3& position,
                            NextSoundRef* pSound);                             // +0x94
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void s0f0();
    virtual void s0f4();
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void PostEvent(uint32_t event, uint32_t instance, uint32_t a, uint32_t b, uint32_t c);   // +0x128
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void RemoveSound(Sound2* sound);                         // +0x168
    virtual void s16c();
    virtual void RemoveMixable(IRetailAudioMixable* mixable);                  // +0x170
};
// the configuration a sound was started with
inline void* GetConfiguration(const Sound2* sound) { return *(void* const*)&sound->mConfiguration.mpPrimaryConfig; }
// starts one phase of a sound's envelope
inline void StartPhase(EA::Audio::Envelope& envelope, int phase, float time)
{
    envelope.mEnvelope[phase] = time;
    envelope.mbStarted = 1;
    envelope.mElapsedTime = 0.0f;
    envelope.mPhase = phase;
}
}

// @ 0x00a1bba0
bool Sound2::Stop(int reason, bool force)
{
    if ((mFlags & 0x200) != 0) {
        if (!force)
            return true;
    } else {
    mStopReason = reason;
    mbHardStop = (mbHardStop || force) ? 1 : 0;
    if (!mbHardStop && reason == EA::Audio::Sound::kStopReasonRequested && (mFlags & 0x10)) {
        bool keepPlaying = false;
        if ((&mConfiguration)->GetPropertyAsBool(0xaeb34f7, &keepPlaying) && keepPlaying && !mbPauseOnLowGain)
            return true;
    }
    mFlags |= 0x280;
    Stop_00a1bba0::System* const system = (Stop_00a1bba0::System*)GetSystemAT();
    if (system) {
        if (mStopReason == EA::Audio::Sound::kStopReasonCompleted && mbLoopPlaylist) {
            system->RemoveSound(this);
            system->RemoveMixable(this);
            mFlags &= ~0x2000u;
            Stop_00a1bba0::NextSoundRef next;
            if (system->StartSound(mSoundId, mInstanceId, Stop_00a1bba0::GetConfiguration(this), mPosition, &next))
                next->Start(0.0);
        }
        if (mStopReason != EA::Audio::Sound::kStopReasonCompleted || !mbLoopPlaylist)
            system->PostEvent(0x3a129e8, mInstanceId, 0, 0, 0);
    }
    if ((mFlags & 0x10) && !Paused(0xffffffffu, 1)) {
        float fade;
        if (GetPropertyInternal(0xe8ab99b9, &fade) && !mbHardStop
            && ((mbDirect && mpParentSound && (mpParentSound->mFlags & 0x20)) || (mFlags & 0x20))) {
            Stop_00a1bba0::StartPhase(*(EA::Audio::Envelope*)&mEnvelope, 5, fade);
            mFlags |= 0x40;
            return true;
        }
    }
    }
    return FinalStop();
}

// @ 0x00a1be10
bool Sound2::ShutdownImpl()
{
    if (mbDirect) {
        if (mStopReason == 0 || mStopReason == 4)
            AudioSoundVCall<void(__thiscall*)(void*)>(this, 0xd0)(this);
        else if (mRoutedSounds.mpBegin != mRoutedSounds.mpEnd)
            AudioSoundVCall<void(__thiscall*)(void*)>(this, 0xcc)(this);
        Sound2* parent = mpParentSound;
        if (parent != 0)
            AudioSoundVCall<void(__thiscall*)(void*, void*)>((void*)parent, 0xbc)((void*)parent, this);
    }

    if (mpEmitter != 0) {
        mpEmitter->Slot06();
        mpEmitter->SetConfiguration(0);
        if (mpEmitter != 0) {
            IRetailAudioEmitter* e = mpEmitter;
            mpEmitter = 0;
            e->Release();
        }
        mFlags &= ~0x20u;
    }

    IRetailAudioSystem* sys = GetSystemAT();
    if (sys != 0) {
        if (mFlags & 8) {
            _ReadWriteBarrier();
            mFlags &= ~8u;
            AudioSoundVCall<void(__thiscall*)(void*, void*)>(sys, 0x74)(sys, this);
        }
        AudioSoundVCall<void(__thiscall*)(void*, void*)>(sys, 0x114)(sys, static_cast<IRetailAudioMixable*>(this));
        if (mFlags & 0x2000) {
            _ReadWriteBarrier();
            mFlags &= ~0x2000u;
            AudioSoundVCall<void(__thiscall*)(void*, void*)>(sys, 0x168)(sys, this);
        }
    }

    AudioSoundVCall<void(__thiscall*)(void*)>(this, 0x10)(this);
    if (mStopReason != 0 || mbLoopPlaylist == 0)
        sys->PostStopEvent(0x3a129ee, mInstanceId, 0, 0, 0);

    if (mFlags & 0x10) {
        _ReadWriteBarrier();
        mFlags &= ~0x10u;
        _ReadWriteBarrier();
        Release();
    }
    return true;
}

// @ 0x00a1bf50
int Sound2::PauseImpl(bool pause, uint32_t index, float fade, bool force)
{
    if (index < mNumPauseCounters) {
        if (pause) {
            if (force || mPauseCounts[index] == 0) {
                ++mPauseCount;
                ++mPauseCounts[index];
            }
            if (fade < 0.0f) {
                if (!GetPropertyInternal(0xe8ab99b9, &fade))
                    fade = kDefaultPauseFade;
            }
            if (mpEmitter == 0 || mpEmitter->IsPaused()) {
                fade = 0.0f;
            } else if (fade != 0.0f) {
                mFlags |= 0x800;
            } else {
                mFlags &= ~0x800u;
                _ReadWriteBarrier();
                mpEmitter->SetPaused(1);
            }
            float zero = 0.0f;
            mPauseFader.Set(zero, fade);
            return mPauseCount;
        }

        if ((mFlags & 0x80) == 0 && mPauseCounts[index] > 0) {
            --mPauseCount;
            --mPauseCounts[index];
            if (mPauseCount == 0) {
                mFlags &= ~0x800u;
                if (index == 3 || index == 2) {
                    fade = 0.0f;
                } else if (fade < 0.0f) {
                    if (!GetPropertyInternal(0xe8ab99b9, &fade))
                        fade = kDefaultPauseFade;
                }
                float one = 1.0f;
                mPauseFader.Set(one, fade);
                if (mpEmitter != 0) {
                    mpEmitter->SetPaused(0);
                    CommitAllProperties();
                    TickInternal(0.0f, 0.0f, 1);
                }
            }
        }
    }
    return mPauseCount;
}

struct Primitive_s00a16fd0 { void SetValue(float value); };   // SPAudio/_at_00a10000.cpp

// @ 0x00a1c120
void Sound2::UpdateGainAndDistanceImpl(float param)
{
    float gain;
    if (mPositionFlags == 0xf) {
        if (mbDirect) {
            IRetailAudioSystem* sys = GetSystemAT();
            AudioVec3* pos = sys->GetListenerPosition(mPosHandle);
            UpdateCells(param, pos);
            gain = mDirectGain1;
            float dx = mDirectPosition.x - pos->x;
            float dy = mDirectPosition.y - pos->y;
            float dz = mDirectPosition.z - pos->z;
            mEffectiveGain = mDirectGain0 * gain;
            mDistanceToListener = (float)fabs((float)sqrt(dx * dx + dy * dy + dz * dz));
        } else {
            IRetailAudioSystem* sys = GetSystemAT();
            AudioVec3* pos = sys->GetListenerPosition(mPosHandle);
            float dx = mPosition.x - pos->x;
            float dy = mPosition.y - pos->y;
            float dz = mPosition.z - pos->z;
            mDistanceToListener = (float)fabs((float)sqrt(dx * dx + dy * dy + dz * dz));
            gain = RunningAttenuation();
            mEffectiveGain = gain * mMaxGainChange;
        }
        if (mDistanceToListener != mLastDistance)
            mbDistanceDirty = 1;
        mLastDistance = mDistanceToListener;
    } else {
        gain = RunningAttenuation();
        mEffectiveGain = gain * mMaxGainChange;
    }

    if (mpAtmosphericPrimitive != 0) {
        float fade = mPauseFader.mCurrent;
        float g = mEnvelope.Value() * fade * gain;
        float out = mGainResponse.GetOutputValue(g);
        ((Primitive_s00a16fd0*)mpAtmosphericPrimitive.p)->SetValue(out);
    }
}

// @ 0x00a1c290
bool Sound2::AttachToParent()
{
    Sound2* parent = mpParentSound;
    if (parent == 0)
        return false;
    parent->AddCell(this);
    if (!(mFlags & 0x10)) {
        AddRef();
        mFlags |= 0x10;
    }
    if (!(mFlags & 8)) {
        IRetailAudioSystem* sys = GetSystemAT();
        sys->RegisterTickable(this);
        mFlags |= 8;
    }
    return true;
}

// What CreateEmitter asks the system for and does with the new emitter (declared to the slots it uses).
namespace CreateEmitter_00a1c2f0 {
struct ResourceKey { uint32_t mInstance; uint32_t mType; uint32_t mGroup;
    ResourceKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {} };
struct Emitter {
    virtual void AddRef();
    virtual void Release();
    virtual bool Init();                                                       // +0x08
    virtual void e0c(); virtual void e10(); virtual void e14(); virtual void e18(); virtual void e1c(); virtual void e20();
    virtual void SetInstance(uint32_t id);                                     // +0x24
    virtual void SetSource(const ResourceKey& key);                            // +0x28
    virtual void e2c(); virtual void e30(); virtual void e34();
    virtual void SetConfiguration(Ability_00a107a0* configuration);        // +0x38
};
struct System {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4();
    virtual void s0e8();
    virtual void s0ec();
    virtual void s0f0();
    virtual void s0f4();
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual bool GetEmitterType(uint32_t sample, uint32_t* pType);             // +0x178
    virtual void s17c();
    virtual bool CreateEmitter(uint32_t type, Emitter** pEmitter);             // +0x180
};
struct EmitterRef {
    Emitter* mpObject;
    EmitterRef() : mpObject(0) {}
    ~EmitterRef() { if (mpObject) mpObject->Release(); }
    Emitter* operator->() const { return mpObject; }
    EmitterRef& operator=(const EmitterRef& x);                                // 0x00ac9480
};
}

// @ 0x00a1c2f0
bool Sound2::CreateEmitter()
{
    using namespace CreateEmitter_00a1c2f0;
    CreateEmitter_00a1c2f0::System* const system = (CreateEmitter_00a1c2f0::System*)GetSystemAT();
    if (!system)
        return false;
    const uint32_t sample = mSampleId != 0 ? mSampleId : mSoundId;
    if (!(&mConfiguration)->GetPropertyAsUint32(0x6610c2bd, &mEmitterType) && !system->GetEmitterType(sample, &mEmitterType))
        return false;
    EmitterRef emitter;
    if (!system->CreateEmitter(mEmitterType, &emitter.mpObject))
        return false;
    emitter->SetSource(ResourceKey(sample, mEmitterType, 0x21407ee));
    emitter->SetConfiguration((&mConfiguration));
    emitter->SetInstance(GetEmitterInstance());
    if (!emitter->Init())
        return false;
    *(EmitterRef*)&mpEmitter = emitter;
    return true;
}

// @ 0x00a1c460
bool Sound2::ConfigurePrimitivesImpl()
{
    uint32_t count;
    uint32_t* arr;
    if (!mConfiguration.GetPropertyAsUint32Array(0x3da0a727, &count, &arr))
        return false;
    while (count != 0) {
        if (count < 2)
            return false;
        count -= 2;
        uint32_t curveKey = 0;
        uint32_t targetKey = *arr++;
        uint32_t sourceKey = *arr++;
        if (targetKey == 0 || sourceKey == 0)
            return false;
        if (count != 0) {
            curveKey = *arr++;
            --count;
            if (count != 0 && *arr == 0) {
                ++arr;
                --count;
            }
        }
        AudioAutoRef<IRetailAudioPrimitive> prim;
        if (curveKey != 0) {
            int size;
            float* data;
            if (mConfiguration.GetPropertyAsFloatArray(curveKey, &size, &data)) {
                RetailResponsePrimitive* resp = new RetailResponsePrimitive(this);
                if (resp) prim = resp;
                ((RetailResponsePrimitive*)prim.p)->SetCurveData(data, size / 2);
                prim.p->Register(true);
            }
        }
        AudioAutoRef<IRetailAudioPrimitive> sysPrim;
        IRetailAudioSystem* sys = GetSystemAT();
        sysPrim.Reset();
        if (sys->GetPrimitive(sourceKey, &sysPrim)) {
            if (prim.p) {
                ((RetailResponsePrimitive*)prim.p)->SetPrimitive(sysPrim.p);
                prim.p->Init();
                sysPrim = prim.p;
            }
            if (!static_cast<IRetailAudioMixable*>(this)->MixConnectPrimitive(targetKey, sysPrim.p)) {
                sysPrim.p->Register(false);
                return false;
            }
        } else {
            Route(targetKey, sourceKey, prim.p);
        }
    }
    return true;
}

static inline SoundVec3 operator-(const AudioVec3& a, const AudioVec3& b)
{
    return SoundVec3(a.x - b.x, a.y - b.y, a.z - b.z);
}

// @ 0x00a1c710
void Sound2::TickInternalImpl(int unused, float dt, bool force)
{
    (void)unused;
    if (!mpEmitter->GetProperty(0x893f8476, &mSamplePosition))
        mSamplePosition += dt;
    bool isPaused = Paused(-1, 1);
    UpdatePropertiesFromPrimitives(force);
    if (force)
        UpdateGainAndDistance(dt);
    if ((mFlags & 0x400) && !(mFlags & 0x80) && mElapsedTime >= mDuration)
        RequestStop(0, 0);
    if (mbPreFade && !(mFlags & 0x80) && mpEmitter) {
        float duration;
        float fadeOut;
        if (mpEmitter->GetProperty(0xd24d4aff, &duration)) {
            static_cast<IRetailAudioMixable*>(this)->MixGetProperty(0xe8ab99b9, &fadeOut);
            float remaining = (duration > fadeOut) ? duration - fadeOut : 0.0f;
            if (mSamplePosition >= remaining)
                RequestStop(0, 0);
        }
    }
    if (mPauseFader.mCurrent != mPauseFader.mTarget) {
        float diff = mPauseFader.mTarget - mPauseFader.mCurrent;
        float sign = (diff >= 0.0f) ? 1.0f : -1.0f;
        float absDiff = (float)fabs(diff);
        float step = mPauseFader.mRate * dt;
        if (step > absDiff) step = absDiff;
        mPauseFader.mCurrent = step * sign + mPauseFader.mCurrent;
    }
    if ((mFlags & 0x800) && mPauseFader.mCurrent == 0.0f && mpEmitter) {
        ClearFlags(mFlags, 0x800);
        mpEmitter->SetPaused(1);
    }
    float pauseFade = mPauseFader.mCurrent;
    float effGain = mEffectiveGain;
    float finalGain = mEnvelope.Value() * effGain * pauseFade;
    if (!(mPositionFlags & 8) || mPositionFlags == 0xf) {
        if (ShouldPauseForLowGain(effGain)) {
            if (mbPauseOnLowGain != 0) {
                if (!Paused(2, 0))
                    Pause(true, 2, 0.0f, true);
            } else {
                RequestStop(3, 0);
            }
        } else if (Paused(2, 0)) {
            Pause(false, 2, 0.0f, true);
        }
    }
    if (mpEmitter && !isPaused) {
        float prev = mPauseGain;
        if (finalGain != prev) {
            float limit = mAttenuatedGain;
            if (limit > 0.0f && prev >= 0.0f) {
                float delta = finalGain - prev;
                float absDelta = (float)fabs(delta);
                if (absDelta > limit)
                    finalGain = (delta / absDelta) * limit + prev;
            }
            mpEmitter->SetProperty(0x25df0108, finalGain, 1);
        }
        mPauseGain = finalGain;
        if (mbDistanceDirty && mPositionFlags == 0xf) {
            static_cast<IRetailAudioMixable*>(this)->MixSetProperty(0x8c37ecc7, mDistanceToListener, 1);
            float listenerSpeed = GetSystemAT()->GetSpeed(&mPosition);
            static_cast<IRetailAudioMixable*>(this)->MixSetProperty(0xdb495023, listenerSpeed, 1);
            if (mbDirect) {
                mpEmitter->SetProperty(0x50c5d67, mDirectPosition.x, 1);
                mpEmitter->SetProperty(0x50c5d66, mDirectPosition.y, 1);
                mpEmitter->SetProperty(0x50c5d65, mDirectPosition.z, 1);
                mpEmitter->SetProperty(0x26341ede, mDirectWetLevel, 1);
            } else {
                mpEmitter->SetProperty(0x50c5d67, mPosition.x, 1);
                mpEmitter->SetProperty(0x50c5d66, mPosition.y, 1);
                mpEmitter->SetProperty(0x50c5d65, mPosition.z, 1);
            }
            float hp = 96000.0f;
            float dop = 0.0f;
            float lp = 0.0f;
            if (mPerformanceLevel >= 2) {
                float o1 = mAtmosphericResponse.GetOutputValue(mDistanceToListener);
                hp = FloatMin(mHighPassCutoff, o1);
                float o2 = mAtmosphericHiPassResponse.GetOutputValue(mDistanceToListener);
                dop = FloatMax(mDopplerPitch, o2);
                float o3 = mWetLevelResponse.GetOutputValue(mDistanceToListener);
                lp = FloatMax(mLowPassCutoff, o3);
                if (mFlags & 0x4000) {
                    AudioVec3* listenerPos = GetSystemAT()->GetListenerPosition(mPosHandle);
                    SoundVec3 delta = *listenerPos - mPosition;
                    SoundVec3 vel = delta - mLastDopplerDelta;
                    mLastDopplerDelta = delta;
                    float speed = (float)sqrt(vel.y * vel.y + vel.z * vel.z + vel.x * vel.x) / dt * 0.1f;
                    mLastPitch = mLastPitch * 0.9f + speed;
                    float sign = (0.0f > mLastPitch) ? -1.0f : 1.0f;
                    mRandomPitch = mDopplerResponse.GetOutputValue((float)fabs(mLastPitch)) * sign + 1.0f;
                }
            }
            mpEmitter->SetProperty(0x647a7836, hp, 1);
            mpEmitter->SetProperty(0xa26a765f, dop, 1);
            mpEmitter->SetProperty(0x49eb68db, lp, 1);
        }
        if (mAverageSpeed != mLastSentPitch) {
            float pitch = mPitch * mRandomPitch * mAverageSpeed;
            mpEmitter->SetProperty(0x71bc3009, pitch, 1);
            mLastSentPitch = pitch;
        }
    }
}

// @ 0x00a1cf10
void HashBase::AllocateNode(const HashNodePair* value)
{
    HashNodeChunk* node = mpFreeList;
    if (node != 0) {
        mpFreeList = node->mpNextFree;
    } else {
        void* alloc = mpAlloc;
        node = (HashNodeChunk*)operator new[](
            (unsigned int)(alloc), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    if (node != 0) {
        node->mPair.key = value->key;
        node->mPair.value = value->uValue;
    }
    node->mpNext = 0;
}

// @ 0x00a1cf60
void Sound2::UpdatePropertiesFromPrimitivesImpl(bool all)
{
    if (all) {
        PrimHashNode** curBucket = (PrimHashNode**)mPrimitivesMap.mpBuckets;
        PrimHashNode* curNode = *curBucket;
        if (!curNode) {
            ++curBucket;
            while (*curBucket == 0)
                ++curBucket;
            curNode = *curBucket;
        }
        _ReadWriteBarrier();
        PrimHashNode* end = ((PrimHashNode**)mPrimitivesMap.mpBuckets)[mPrimitivesMap.mnBuckets];
        while (curNode != end) {
            curNode->prim->Update(0.0f, 0);
            curNode = curNode->next;
            while (!curNode)
                curNode = *++curBucket;
        }
    }
    PrimHashNode** curBucket = (PrimHashNode**)mPrimitivesMap.mpBuckets;
    PrimHashNode* curNode = *curBucket;
    if (!curNode) {
        ++curBucket;
        while (*curBucket == 0)
            ++curBucket;
        curNode = *curBucket;
    }
    _ReadWriteBarrier();
    PrimHashTableIter endStorage;
    endStorage.node = ((PrimHashNode**)mPrimitivesMap.mpBuckets)[mPrimitivesMap.mnBuckets];
    PrimHashNode*& end = endStorage.node;
    while (curNode != end) {
        uint32_t key = curNode->key;
        IRetailAudioPrimitive* prim = curNode->prim;
        if (all || prim->IsDirty(0)) {
            typedef void (__thiscall* SetPropFn)(void* self, void* arg, float v);
            SetPropFn* pfn = (SetPropFn*)((char*)*(void**)this + 0x98);
            (*pfn)((void*)key, (void*)endStorage.node, prim->GetValue(1));
        }
        curNode = curNode->next;
        while (!curNode)
            curNode = *++curBucket;
    }
}

// @ 0x00a1d080
void Sound2::CommitAllPropertiesImpl()
{
    if (!mpEmitter)
        return;
    HashTableIter it = mPropertySet.begin();
    PropHashNode* end = mPropertySet.end();
    while (it.node != end) {
        mpEmitter->SetProperty(it.node->key, it.node->value, 1);
        it.node = it.node->next;
        while (!it.node)
            it.node = *++it.bucket;
    }
    if (!(mPositionFlags & 8) && mPerformanceLevel >= 2) {
        if (mFlags & 0x8000) mpEmitter->SetProperty(0x647a7836, mHighPassCutoff, 1);
        if (mFlags & 0x10000) mpEmitter->SetProperty(0xa26a765f, mDopplerPitch, 1);
        if (mFlags & 0x20000) mpEmitter->SetProperty(0x49eb68db, mLowPassCutoff, 1);
    }
    if (mbDirect) {
        if (mPositionFlags & 1) mpEmitter->SetProperty(0x50c5d67, mDirectPosition.x, 1);
        if (mPositionFlags & 2) mpEmitter->SetProperty(0x50c5d66, mDirectPosition.y, 1);
        if (mPositionFlags & 4) mpEmitter->SetProperty(0x50c5d65, mDirectPosition.z, 1);
    } else {
        if (mPositionFlags & 1) mpEmitter->SetProperty(0x50c5d67, mPosition.x, 1);
        if (mPositionFlags & 2) mpEmitter->SetProperty(0x50c5d66, mPosition.y, 1);
        if (mPositionFlags & 4) mpEmitter->SetProperty(0x50c5d65, mPosition.z, 1);
    }
    if (mPositionFlags & 8) {
        mpEmitter->SetProperty(0xf616b72, mMaxDistance, 1);
        mpEmitter->SetProperty(0x3593710, mGain, 1);
    }
    mpEmitter->SetProperty(0x12d2a4d4, (mPositionFlags & 8) ? 1.0f : 0.0f, 1);
    mpEmitter->SetProperty(0x6df5822d, (float)mPerformanceLevel, 1);
    if (!mSendName.Empty())
        mpEmitter->SetData(0x2fe09c83, mSendName.Data(), mSendName.Size());
}

// @ 0x00a1d310
void Sound2::SetDataImpl(uint32_t id, void* arg, uint32_t size)
{
    switch (id) {
    case 0x173c2710: mWetLevelResponse.SetResponseCurveData((const char*)arg, 0); break;
    case 0x8adce22f: mAtmosphericHiPassResponse.SetResponseCurveData((const char*)arg, 0); break;
    case 0x9b3918c4: mGainResponse.SetResponseCurveData((const char*)arg, 0); break;
    case 0xbdc98ce5: mAtmosphericResponse.SetResponseCurveData((const char*)arg, 0); break;
    case 0x2fe09c83: {
        ((String8Local*)&mSendName)->assign((char const*)arg);
        IRetailAudioSystem* sys = GetSystemAT();
        mSubmixId = sys->LookupSampleId(arg);
        break;
    }
    case 0x14043549:
        UnsubscribeFromGroupsFromSymbol((const char*)arg);
        return;
    case 0x7cb81a35:
    case 0xf58ca0be:
        SubscribeToGroupsFromSymbol((const char*)arg);
        return;
    default:
        break;
    }
    IRetailAudioEmitter* em = mpEmitter;
    if (em != 0 && arg != 0)
        em->SetData(id, arg, size);
}

// @ 0x00a1d400
bool Sound2::GetPropertyInternalImpl(uint32_t key, float* out)
{
    switch (key) {
    case 0x3593710:  *out = mGain;                    return true;
    case 0x50c5d66:  *out = mPosition.y;              return true;
    case 0x50c5d67:  *out = mPosition.x;              return true;
    case 0x50c5d65:  *out = mPosition.z;              return true;
    case 0xf616b72:  *out = mMaxDistance;             return true;
    case 0x2406a047: *out = mMinDistance;             return true;
    case 0x25df0108: *out = mMaxGainChange;           return true;
    case 0x49eb68db: *out = mLowPassCutoff;           return true;
    case 0x393f7f7d: *out = mWetLevel;                return true;
    case 0x6325c989: *out = mEffectiveGain;           return true;
    case 0x647a7836: *out = mHighPassCutoff;          return true;
    case 0x6df5822d: *out = (float)mPerformanceLevel; return true;
    case 0xb1f42539:
        if (mFlags & 0x400) { *out = mDuration; return true; }
        break;
    case 0xa26a765f: *out = mDopplerPitch;            return true;
    case 0xbaf7f4f9: *out = (float)mPolyphonyCap;     return true;
    case 0xc2d1f579: *out = mPauseGain;               return true;
    case 0x222b8006: *out = mbHardStop ? 1.0f : 0.0f; return true;
    case 0x12d2a4d4: *out = (mPositionFlags & 8) ? 1.0f : 0.0f; return true;
    case 0x29e8b9f8: *out = mStartDelayTime;          return true;
    default: break;
    }

    HashBase* ht = &mPropertySet;
    HashTableIter it = ht->find(key);
    if (it.node != ht->mpBuckets[ht->mnBuckets]) {
        *out = it.node->value;
        return true;
    }
    return false;
}

// @ 0x00a1d6d0
bool IRetailAudioMixable::DispatchHasProperty(uint32_t key)
{
    __assume(this != 0);
    HashBase* ht = &static_cast<Sound2&>(*this).mPropertySet;
    PropHashNode** buckets = ht->mpBuckets;
    uint32_t count = ht->mnBuckets;
    PropHashNode* end = buckets[count];
    return ht->find(key).node != end;
}

struct PlacementTag_00a1d710 {};
inline void* operator new(size_t, void* p, PlacementTag_00a1d710) throw() { return p; }

struct IRetailAudioPrimitive_00a1d710 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual float GetValue(); // +0x1c
};

// @ 0x00a1d710
bool Sound2::CompareProperties(Sound2* other)
{
    if (mFlags & 0x80)
        return false;
    if (other == 0 || other == this)
        return false;
    if (!(other->mFlags & 0x10))
        return false;
    if (other->mbDirect == 0 || other->mpParentSound != 0)
        return false;
    if (other->mSoundId != mSoundId)
        return false;

    IRetailAudioSystem* sys = GetSystemAT();
    if (sys->LookupPrimitiveProperty(0x71bc3009) == 0) {
        if (fabs(other->mAverageSpeed - mAverageSpeed) > 0.2f)
            return false;
    } else {
        FixedHashPrim* map1 = &mPrimitivesMap;
        HashTableIter it = map1->find(kPitchPropertyKey);
        if (it.node == map1->mpBuckets[map1->mnBuckets])
            return true;
        IRetailAudioPrimitive_00a1d710* prim1 = (IRetailAudioPrimitive_00a1d710*)((PrimHashNode*)it.node)->prim;

        FixedHashPrim* map2 = &other->mPrimitivesMap;
        new (&it, PlacementTag_00a1d710()) HashTableIter(map2->find(kPitchPropertyKey));
        if (it.node == map2->mpBuckets[map2->mnBuckets])
            return true;
        IRetailAudioPrimitive_00a1d710* prim2 = (IRetailAudioPrimitive_00a1d710*)((PrimHashNode*)it.node)->prim;

        float val1 = prim1->GetValue();
        float val2 = prim2->GetValue();
        if (fabs(val1 - val2) > 0.2f)
            return false;
    }
    return true;
}

static __forceinline bool IsZeroOrNormalFloat(float f)
{
    FloatBits u;
    u.f = f;
    return (u.u & 0x7fffffff) == 0 || ((u.u - 0x800000u) & 0x7f800000u) < 0x7f000000u;
}

static __forceinline bool IsDenormalFloat(float f)
{
    FloatBits u;
    u.f = f;
    return ((u.u & 0x7fffffff) - 1u) < 0x7fffffu;
}

static __forceinline PropHashNode* FindHashNode(HashBase* ht, const uint32_t& key)
{
    HashTableIter it;
    ht->findOut(&it, key);
    return it.node;
}

static __forceinline void InsertHashPtr(HashBase* ht, uint32_t key, void* ptr)
{
    HashNodePair pair;
    pair.key = key;
    pair.pValue = ptr;
    HashInsertTag tag;
    tag.v = 0;
    ht->insertPair(pair, tag);
}

// @ 0x00a1d830
void Sound2::MixSetProperty(uint32_t key, float value, bool arg)
{
    if (!IsZeroOrNormalFloat(value) && !IsDenormalFloat(value))
        return;

    IRetailAudioSystem* sys = GetSystemAT();
    IRetailAudioPrimitive* sysPrim = sys->LookupPrimitiveProperty(key);
    if (sysPrim != 0) {
        HashBase* ht = (HashBase*)&mGroupMap;
        PrimHashNode* node = (PrimHashNode*)FindHashNode(ht, key);
        if (node != (PrimHashNode*)HashTableIter(ht->mpBuckets + ht->mnBuckets).node) {
            ((RetailFxPrimitive*)node->prim)->SetLevel(value);
            return;
        }
        RetailFxPrimitive* prim = new RetailFxPrimitive(this);
        prim->AddRef();
        ((RetailFxPrimitive_s00fc_cdd0*)prim)->SetKey(key);
        prim->SetLevel(value);
        InsertHashPtr(ht, key, prim);
        MixConnectPrimitive(key, prim);
    } else {
        SetPropertyInternal(key, value, arg);
    }
}

static __forceinline void InsertHashFloat(HashBase* ht, uint32_t key, float value)
{
    HashNodePair pair;
    pair.key = key;
    pair.fValue = value;
    HashInsertTag tag;
    tag.v = 0;
    ht->insertPair(pair, tag);
}

// @ 0x00a1d9c0
void Sound2::SetPropertyInternalImpl(uint32_t key, float value, bool dummy)
{
    (void)dummy;
    {
        HashBase* ht = &mSampleMap;
        PrimHashNode* node = (PrimHashNode*)FindHashNode(ht, key);
        if (node != (PrimHashNode*)ht->mpBuckets[ht->mnBuckets]) {
            ((RetailFxPrimitive*)node->prim)->SetLevel(value);
        }
    }

    bool changed = true;
    switch (key) {
    case 0x393f7f7d: mWetLevel = value; return;
    case 0x12d2a4d4:
        if (value != 0.0f) mPositionFlags |= 8;
        else               mPositionFlags &= ~8;
        break;
    // Index by zero to keep the flag update after the corresponding float store.
    case 0x50c5d66: {
        int zero = 0;
        mPosition.y = value;
        (&mPositionFlags)[zero] |= 2;
        return;
    }
    case 0x3593710:  mGain = value; break;
    case 0x50c5d65: {
        int zero = 0;
        mPosition.z = value;
        (&mPositionFlags)[zero] |= 4;
        return;
    }
    case 0x50c5d67: {
        int zero = 0;
        mPosition.x = value;
        (&mPositionFlags)[zero] |= 1;
        return;
    }
    case 0xf616b72:  mMaxDistance = value; break;
    case 0x25df0108: mMaxGainChange = value; return;
    case 0x222b8006: mbHardStop = (value != 0.0f); return;
    case 0x2406a047: mMinDistance = value; return;
    case 0x26341ede: {
        float prev = mReverbWetLevel;
        mReverbWetLevel = value;
        changed = (prev != value);
        break;
    }
    case 0x29e8b9f8: mStartDelayTime = value; return;
    case 0x71bc3009: mAverageSpeed = value; return;
    case 0x6dd08218: mbPauseOnLowGain = (value != 0.0f); return;
    case 0x49eb68db: {
        float prev = mLowPassCutoff;
        mLowPassCutoff = value;
        changed = (prev != value);
        mFlags |= 0x20000;
        if (mPositionFlags & 8) return;
        break;
    }
    case 0x647a7836: {
        float prev = mHighPassCutoff;
        mHighPassCutoff = value;
        changed = (prev != value);
        mFlags |= 0x8000;
        if (mPositionFlags & 8) return;
        break;
    }
    case 0x6df5822d: {
        int prev = mPerformanceLevel;
        int level = (int)value;
        mPerformanceLevel = level;
        changed = (prev != level);
        break;
    }
    case 0xba134192: mbDirect = (value != 0.0f); return;
    case 0xa26a765f: {
        float prev = mDopplerPitch;
        mDopplerPitch = value;
        changed = (prev != value);
        mFlags |= 0x10000;
        if (mPositionFlags & 8) return;
        break;
    }
    case 0xb1f42539: {
        int zero = 0;
        mDuration = value;
        (&mFlags)[zero] |= 0x400;
        return;
    }
    case 0xb85523e5: {
        Pause(value != 0.0f, 4, -1.0f, true);
        return;
    }
    case 0xbaf7f4f9: mPolyphonyCap = (uint32_t)value; return;
    case 0xc57f4567: {
        float prev = mRolloffScale;
        mRolloffScale = value;
        changed = (prev != value);
        break;
    }
    default: {
        HashBase* ht = &mPropertySet;
        PropHashNode* node = FindHashNode(ht, key);
        if (node == ht->mpBuckets[ht->mnBuckets]) {
            InsertHashFloat(ht, key, value);
        } else {
            float prev = node->value;
            changed = (prev != value);
            node->value = value;
        }
        break;
    }
    }

    if (mpEmitter != 0 && changed) {
        if (!Paused(-1, 1)) {
            mpEmitter->SetProperty(key, value, 1);
        }
    }
}

struct ConnectIter {
    PrimHashNode* node;
    PrimHashNode** bucket;
    ConnectIter() {}
    ConnectIter(PrimHashNode* n, PrimHashNode** b) : node(n), bucket(b) {}
    explicit ConnectIter(PrimHashNode** b) : node(*b), bucket(b) {}
    ConnectIter(const ConnectIter& o) : node(o.node), bucket(o.bucket) {}
};

struct ConnectPrimRef {
    IRetailAudioPrimitive* p;
    ConnectPrimRef(IRetailAudioPrimitive* q) : p(q) { if (p) p->AddRef(); }
    ConnectPrimRef(const ConnectPrimRef& o) : p(o.p) { if (p) p->AddRef(); }
    ~ConnectPrimRef() { if (p) p->Release(); }
};

struct ConnectPrimPair {
    uint32_t key;
    ConnectPrimRef value;
    ConnectPrimPair(uint32_t k, const ConnectPrimRef& v) : key(k), value(v) {}
};

struct ConnectInsertRes {
    ConnectIter it;
    bool inserted;
};

struct ConnectTrueTag {};

struct ConnectPrimMap : FixedHashPrim {
    ConnectInsertRes DoInsertValue(const ConnectPrimPair& pair, ConnectTrueTag tag); // 0x00a136f0
};

struct RetailConnectAggregate : IRetailAudioPrimitive, IRetailPrimitiveAggregate {
    using IRetailAudioPrimitive::AddRef;
    using IRetailAudioPrimitive::Release;
    RetailConnectAggregate(Sound2* owner);        // 0x00a17100
    static void* operator new(size_t size) { return FUN_00a16ad0(size); }
    static void  operator delete(void* ptr, size_t size);   // 0x00a16b10
    uint8_t mStorage[0x6c - 8];
};

// @ 0x00a1df20
bool Sound2::MixConnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim)
{
    ConnectPrimMap* map = (ConnectPrimMap*)&mPrimitivesMap;
    PrimHashNode* node;
    {
        HashTableIter it;
        map->findOut(&it, key);
        node = (PrimHashNode*)it.node;
    }
    if (node == ConnectIter((PrimHashNode**)(map->mpBuckets + map->mnBuckets)).node) {
        ConnectPrimRef ref(prim);
        {
            ConnectPrimPair pair(key, ref);
            map->DoInsertValue(pair, ConnectTrueTag());
        }
        return true;
    }

    IRetailAudioSystem* sys = GetSystemAT();
    IRetailAudioPrimitive* sysPrim = sys->LookupPrimitiveProperty(key);
    if (sysPrim == 0)
        return false;

    IRetailAudioPrimitive* existing = node->prim;
    if (existing != 0) {
        IRetailPrimitiveAggregate* agg = (IRetailPrimitiveAggregate*)existing->AsInterface(0x4e73a43a);
        if (agg != 0 && existing->GetOwner() == this) {
            agg->AddPrimitive(prim);
            return true;
        }
    }

    AudioAutoRef<RetailConnectAggregate> objRef;
    objRef = new RetailConnectAggregate(this);
    RetailConnectAggregate* obj = objRef.p;
    __assume(obj != 0);
    ((::PAggC_s00a1_6a90*)obj)->SetMethod((int)(sysPrim));
    IRetailPrimitiveAggregate* aggIface = static_cast<IRetailPrimitiveAggregate*>(obj);
    aggIface->AddPrimitive(existing);
    aggIface->AddPrimitive(prim);
    obj->Init();
    obj->Register(true);
    IRetailAudioPrimitive* old = node->prim;
    if (obj != old) {
        obj->AddRef();
        node->prim = obj;
        if (old != 0)
            old->Release();
    }
    return true;
}

// @ 0x00a1e140
void IRetailAudioMixable::DispatchDisconnectPrimitive(uint32_t key, IRetailAudioPrimitive* prim)
{
    __assume(this != 0);
    Sound2* sound = static_cast<Sound2*>(this);
    FixedHashPrim* map = &sound->mPrimitivesMap;
    PrimHashTableIter it = map->findPrim(key);
    if (it.node == (PrimHashNode*)map->mpBuckets[map->mnBuckets])
        return;
    PrimHashNode* node = it.node;
    IRetailAudioPrimitive* existing = node->prim;
    if (existing != 0) {
        IRetailPrimitiveAggregate* agg = (IRetailPrimitiveAggregate*)existing->AsInterface(0x4e73a43a);
        if (agg != 0) {
            agg->RemovePrimitive(prim);
            return;
        }
    }
    if (existing == prim) {
        map->erasePrim(&it, PrimHashTableIter(node, it.bucket));
    }
}

struct RetailRoutePrimitive : IRetailAudioPrimitive {
    RetailRoutePrimitive(Sound2* owner);          // 0x00a17100
    void SetLevel(float value);                             // 0x00a16fd0
    static void* operator new(size_t size) { return FUN_00a17090(size); }
    static void  operator delete(void* ptr, size_t size);   // 0x00a170d0
    uint8_t mStorage[0x1c - 4];
};

struct RouteIter {
    PrimHashNode* node;
    PrimHashNode** bucket;
    RouteIter() {}
    RouteIter(PrimHashNode* n, PrimHashNode** b) : node(n), bucket(b) {}
    explicit RouteIter(PrimHashNode** b) : node(*b), bucket(b) {}
    RouteIter(const RouteIter& o) : node(o.node), bucket(o.bucket) {}
};

struct RouteFalseTag {};

struct RouteInsertRes {
    RouteIter it;
    bool inserted;
};

struct RouteSampleMap : FixedHashLarge {
    RouteInsertRes DoInsertValue(const HashNodePair& pair, RouteFalseTag tag);   // 0x00a26ce0
};

// @ 0x00a1e1d0
void Sound2::RouteImpl(uint32_t targetKey, uint32_t sourceKey, IRetailAudioPrimitive* prim)
{
    __assume(this != 0);
    RouteSampleMap* map = static_cast<RouteSampleMap*>(&mSampleMap);
    IRetailAudioPrimitive* slot = 0;
    PrimHashNode* node;
    {
        HashTableIter it;
        map->findOut(&it, sourceKey);
        node = (PrimHashNode*)it.node;
    }
    if (node == RouteIter((PrimHashNode**)(map->mpBuckets + map->mnBuckets)).node) {
        RetailRoutePrimitive* obj = new RetailRoutePrimitive(this);
        ((RetailFxPrimitive_s00fc_cdd0*)obj)->SetKey(sourceKey);
        float val = 1.0f;
        IRetailAudioMixable* mixable = this;
        if (!mixable->MixGetProperty(sourceKey, &val))
            mixable->MixGetProperty(targetKey, &val);
        obj->SetLevel(val);
        obj->AddRef();
        {
            HashNodePair pair;
            pair.key = sourceKey;
            pair.pValue = obj;
            RouteFalseTag tag;
            *reinterpret_cast<unsigned char*>(&tag) = 0;
            map->DoInsertValue(pair, tag);
        }
        slot = obj;
    } else {
        slot = node->prim;
    }

    if (prim != 0) {
        static_cast<RetailResponsePrimitive*>(prim)->SetPrimitive(slot);
        prim->Init();
        slot = prim;
    }
    static_cast<IRetailAudioMixable*>(this)->MixConnectPrimitive(targetKey, slot);
}

// @ 0x00a1e320 ??0?$FixedHashMap@$0BE@$0M@$0BF@U?$SoundHashTable@$0BE@$0A@@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHashSmall::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a1e420 ??0?$FixedHashMap@$0CI@$0M@$0CJ@U?$SoundHashTable@$0CI@$0A@@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHashLarge::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a1e520
SoundCellVec* SoundCellVec::Assign(const SoundCellVec& other)
{
    return &VectorCopy::assignTrivial(*this, other,
        &SoundCellVec::mpBegin, &SoundCellVec::mpEnd, &SoundCellVec::mpCapacity);
}

struct il2c_vc0_s00a1e5f0 {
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
    virtual void s50(); virtual void s51(); virtual void s52();
    virtual void s53(int);
};
struct il2c_vc1_s00a1e5f0 {
    virtual int s0();
};
struct il2c_vc2_s00a1e5f0 {
    virtual int s0();
};
// @ 0x00a1e5f0
void Sound2::AddCellImpl(Sound2* cell)
{
    int t1001 = (int)cell;
    if (t1001 != 0) {
        ((il2c_vc0_s00a1e5f0*)t1001)->s53((int)this);
        int t1011 = *(int*)((char*)this + 3200);
        int t1012 = (int)this + 3196;
        if ((unsigned int)t1011 < (unsigned int)*(int*)((char*)t1012 + 8)) {
            *(int*)((char*)t1012 + 4) = (int)(((int)(t1011 + 4)));
            if (t1011 != 0) {
                *(int*)t1011 = t1001;
                ((il2c_vc1_s00a1e5f0*)t1001)->s0();
                return;
            }
        } else {
            int x4;
            ((DecalCellVector*)t1012)->DoInsertValue((DecalCell **)t1011, (DecalCell **)(((int)((int)&x4))));
            t1001 = (int)x4;
        }
        ((il2c_vc2_s00a1e5f0*)t1001)->s0();
    }
}

// @ 0x00a1e660
void Sound2::ReleaseAllCells()
{
    Sound2** end = mRoutedSounds.mpEnd;
    for (Sound2** it = mRoutedSounds.mpBegin; it != end; ++it) {
        Sound2* cell = *it;
        cell->RequestStop(3, 1);
        cell->Release();
    }
    Sound2** first = mRoutedSounds.mpBegin;
    Sound2** last = mRoutedSounds.mpEnd;
    Sound2** endPtr = mRoutedSounds.mpEnd;
    memcpy(first, last, (unsigned)((char*)endPtr - (char*)last));
    mRoutedSounds.mpEnd -= (last - first);
}

static __forceinline AudioVec3 V_Mul(const AudioVec3& a, float b)
{
    AudioVec3 r;
    r.x = a.x * b;
    r.y = a.y * b;
    r.z = a.z * b;
    return r;
}

static __forceinline void V_Acc(AudioVec3& sum, const AudioVec3& b) { sum.x += b.x; sum.y += b.y; sum.z += b.z; }
static __forceinline float Magnitude(const AudioVec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline AudioVec3 Difference(const AudioVec3& a, const AudioVec3& b)
{
    AudioVec3 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}

// @ 0x00a1e6d0
void Sound2::UpdateCellsImpl(float time, AudioVec3* listenerPos)
{
    mDirectPosition = mPosition;
    mDirectGain1 = 0.0f;
    mDirectGain0 = 0.0f;
    mDirectWetLevel = 0.0f;
    if ((mFlags & 0x20) == 0)
        return;

    float nearest = 1000000.0f;
    SoundVec3 position(kDefaultVecX, kDefaultVecY, kDefaultVecZ);
    float totalWeight = 0.0f;
    float gain = 0.0f;
    float wetLevel = 0.0f;
    float rolloff = 0.0f;
    int count = 0;

    static SoundCellVec stopping;   // 0x0166d9bc

    SoundCellVec& cells = mRoutedSounds;
    cells.PushBack(this);
    for (Sound2** it = cells.mpBegin, **end = mRoutedSounds.mpEnd; it != end; ++it) {
        Sound2* cell = *it;
        if (cell != this) {
            cell->mEnvelope.Update(time);
            if ((cell->mFlags & 0x40) && (cell->mEnvelope.mPhase == 6 || cell->Paused((uint32_t)-1, 1)))
                stopping.PushBack(cell);
            cell->UpdatePropertiesFromPrimitives(false);
        }

        const float cellGain = cell->mEnvelope.Value() * cell->mMaxGainChange;
        const float cellRolloff = cell->mRolloffScale;
        const float maxDistance = cell->mGain;
        const float distance = fabsf(Magnitude(Difference(cell->mPosition, *listenerPos)));
        if (distance >= maxDistance * cellRolloff)
            continue;
        const float attenuated = (float)(cell->ComputeGainAttenuation(distance, cell->mMinDistance, cell->mMaxDistance, maxDistance, cellRolloff) * cellGain);
        if (attenuated < 1e-06f)
            continue;
        if (distance < nearest)
            nearest = distance;
        ++count;
        const float ratio = distance / attenuated;
        const float weight = 1.0f / (ratio * ratio + 1e-12f);
        totalWeight += weight;
        V_Acc(position, V_Mul(cell->mPosition, weight));
        gain += cellGain * weight;
        wetLevel += cell->mReverbWetLevel * weight;
        rolloff += cellRolloff * weight;
    }
    --cells.mpEnd;

    if (count != 0) {
        // Repeating the reciprocal at x and rolloff keeps the x multiply in memory form.
        const float inverse = 1.0f / totalWeight;
        mDirectPosition = SoundVec3(position.x * (1.0f / totalWeight), position.y * inverse, position.z * inverse);
        mDirectGain1 = (float)ComputeGainAttenuation(nearest, mMinDistance, mMaxDistance, mGain, (1.0f / totalWeight) * rolloff);
        mDirectGain0 = inverse * gain;
        mDirectWetLevel = inverse * wetLevel;
    }

    for (Sound2** it = stopping.mpBegin, **end = stopping.mpEnd; it != end; ++it)
        (*it)->FinalStop();
    stopping.Clear();
}

struct IRetailAudioPrimitive_00a1eb50 {
    virtual void AddRef();                                // +0x00
    virtual void Release();                               // +0x04
    virtual void Slot02();                                // +0x08
    virtual void* AsInterface(uint32_t iid);              // +0x0c
    virtual void Init();                                  // +0x10
    virtual void Shutdown();                              // +0x14
    virtual uint32_t Id();                                // +0x18
    virtual float GetValue();                             // +0x1c
    virtual bool IsDirty(int mode);                       // +0x20
    virtual void SetDirty(bool dirty);                    // +0x24
    virtual void Update(float dt, int flags);             // +0x28
    virtual void Register(bool enable);                   // +0x2c
    virtual void* GetOwner();                             // +0x30
};

inline void EA::Audio::Envelope::SetEnvelope(float attack, float hold, float decay, float sustain, float release)
{
    mEnvelope[1] = attack;
    mEnvelope[2] = hold;
    mEnvelope[3] = decay;
    mEnvelope[5] = release;
    mSustainLevel = 1.0f - sustain * 0.01f;
}

inline void EA::Audio::Envelope::Start()
{
    mbStarted = true;
    mElapsedTime = 0.0f;
    mPhase = kPhaseAttack;
}

// @ 0x00a1eb50
char Sound2::ConfigureNoteImpl()
{
    if (!MixHasProperty(0x66ef9aba) ||
        !MixHasProperty(0xe4dd1818) ||
        !MixHasProperty(0x0cd928a9))
        return 0;
    if (!MixHasProperty(0x07f28acc))
        mPolyphonyMode = 0x556fea66;

    struct {
        uint32_t instanceId;
        uint32_t typeId;
        uint32_t groupId;
    } key;
    key.instanceId = mSoundId;
    key.groupId = 0x021407ee;
    key.typeId = 0x03055f61;

    IRetailAudioSystem* sys = GetSystemAT();
    ResourceInstrumentBank* bank = mpInstrumentBank;
    if (bank != 0) {
        mpInstrumentBank = 0;
        bank->Release();
    }
    if (!sys->GetInstrumentBank(&key, &mpInstrumentBank))
        return 0;

    int velocity;
    int note;
    float durationSec;
    float propVal;
    GetPropertyInternal(0xe4dd1818, &propVal);
    velocity = (int)propVal;
    GetPropertyInternal(0x66ef9aba, &propVal);
    note = (int)propVal;
    GetPropertyInternal(0x0cd928a9, &propVal);
    durationSec = propVal * 0.001f;

    tInstrumentZone zone;
    if (!mpInstrumentBank->FindZone(note, velocity, zone))
        return 0;
    _ReadWriteBarrier();

    float vals[4];
    uint32_t keys[4];
    keys[0] = 0x25df0108;
    keys[1] = 0x71bc3009;
    keys[2] = 0xb1f42539;
    keys[3] = 0xe8ab99b9;
    vals[0] = (float)velocity * (1.0f / 127.0f);
    vals[1] = mpInstrumentBank->GetPitch(note, (int)zone.mPitch);
    vals[2] = durationSec;
    vals[3] = zone.mVolEnvRelease;

    for (uint32_t i = 0; i < 4; ++i) {
        IRetailAudioSystem* audioSys = GetSystemAT();
        uint32_t propKey = keys[i];
        IRetailAudioPrimitive* found = audioSys->LookupPrimitiveProperty(propKey);
        if (found != 0) {
            RetailFxPrimitive* prim = new RetailFxPrimitive(this);
            RetailFxPrimitive* primArg = prim;
            prim->AddRef();
            ((RetailFxPrimitive_s00fc_cdd0*)prim)->SetKey(propKey);
            prim->SetLevel(vals[i]);
            mPrimitives.push_back_oop(primArg);
            MixConnectPrimitive(propKey, primArg);

            HashBase* primMap = &mPrimitivesMap;
            HashTableIter it = primMap->find(keys[i]);
            if (it.node != primMap->mpBuckets[primMap->mnBuckets]) {
                IRetailAudioPrimitive_00a1eb50* mapPrim = (IRetailAudioPrimitive_00a1eb50*)((PrimHashNode*)it.node)->prim;
                mapPrim->Update(0.0f, 0);
                if (mapPrim->IsDirty(0))
                    SetPropertyInternal(propKey, mapPrim->GetValue(), true);
            }
        } else {
            MixSetProperty(propKey, vals[i], 1);
        }
    }

    mSampleId = zone.mSample;
    mEnvelope.SetEnvelope(zone.mVolEnvAttack, zone.mVolEnvHold, zone.mVolEnvDecay, zone.mVolEnvSustain, zone.mVolEnvRelease);
    mEnvelope.Start();
    return 1;
}

namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }   // 0x00a206f0
struct S11_s00a1eef0;
struct S3_s00a1eef0;
struct S5_s00a1eef0;
struct il2c_vc8_s00a1eef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70();
    virtual int s71(int);
};

struct il2c_m1_s00a1eef0 {
    __forceinline void f() {
        int t1024;
        int t1025;
        t1024 = (int)(*(int*)((char*)this + 8));
        t1025 = (int)(*(int*)((char*)this + 4));
        ((PHTable*)this)->FreeBuckets((PHNode**)t1025, t1024);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m2_s00a1eef0 {
    __forceinline void f() {
        int t1049;
        int t1050;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this + 4));
        ((HashBase*)this)->DoFreeNodes((void*)t1050, t1049);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m3_s00a1eef0 {
    __forceinline void f() {
        int t1101;
        int t1102;
        t1101 = (int)(*(int*)((char*)this + 8));
        t1102 = (int)(*(int*)((char*)this + 4));
        ((HashBase*)this)->DoFreeNodes((void*)t1102, t1101);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};

struct S2_s00a1eef0 {
    char pad_0[4];
    S3_s00a1eef0* f_4;
    S2_s00a1eef0* f_8;
};
struct S3_s00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v12();
};
struct S4_s00a1eef0 {
    char pad_0[4];
    S5_s00a1eef0* f_4;
    S4_s00a1eef0* f_8;
};
struct S5_s00a1eef0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
};
struct S7_s00a1eef0 {
    char pad_0[4];
    S5_s00a1eef0* f_4;
    S7_s00a1eef0* f_8;
};
struct S9_s00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int, int);
};
struct S10_s00a1eef0 {
    virtual void v0();
    virtual void v1();
};
struct S11_s00a1eef0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
};
struct S12_s00a1eef0 {
    int f_0;
};
// @ 0x00a1eef0
void Sound2::Teardown()
{
    struct { int t59; int il2c_p; } il2c_h;
    int n1 = (*(int*)((char*)this + 0x33c));
    S2_s00a1eef0* obj1 = (S2_s00a1eef0*)*(int*)n1;
    if (obj1 == 0) {
        n1 += 4;
        if (*(int*)n1 == (int)obj1) {
            do {
                n1 += 4;
            } while (*(int*)n1 == 0);
        }
        obj1 = (S2_s00a1eef0*)*(volatile int*)n1;
    }
    int * vq5547 = (int*)((char*)this + 0x33c);
    S2_s00a1eef0* obj2 = (S2_s00a1eef0*)*(int*)((char*)*vq5547 + (*(int*)((char*)this + 0x340)) * 4);
    if (obj1 != obj2) {
        do {
            S3_s00a1eef0* obj3 = obj1->f_4;
            if (obj3->v12() == (int)this) {
                obj3->v5();
            }
            obj1 = obj1->f_8;
            if (obj1 == 0) {
                do {
                    obj1 = (S2_s00a1eef0*)*(int*)((char*)n1 + 4);
                    n1 += 4;
                } while (obj1 == 0);
            }
        } while (obj1 != obj2);
    }
    ((il2c_m1_s00a1eef0*)((int)this + 824))->f();
    int n2 = (*(int*)((char*)this + 0x51c));
    S4_s00a1eef0* obj4 = (S4_s00a1eef0*)*(int*)n2;
    if (obj4 == 0) {
        n2 += 4;
        if (*(int*)n2 == (int)obj4) {
            do {
                n2 += 4;
            } while (*(int*)n2 == 0);
        }
        obj4 = (S4_s00a1eef0*)*(volatile int*)n2;
    }
    int * vq6779 = (int*)((char*)this + 0x51c);
    S4_s00a1eef0* obj5 = (S4_s00a1eef0*)*(int*)((char*)*vq6779 + (*(int*)((char*)this + 0x520)) * 4);
    if (obj4 != obj5) {
        do {
            S5_s00a1eef0* obj6 = obj4->f_4;
            obj6->v5();
            obj6->v1();
            obj4 = obj4->f_8;
            if (obj4 == 0) {
                do {
                    obj4 = (S4_s00a1eef0*)*(int*)((char*)n2 + 4);
                    n2 += 4;
                } while (obj4 == 0);
            }
        } while (obj4 != obj5);
    }
    ((il2c_m2_s00a1eef0*)((int)this + 1304))->f();
    int n3 = (*(int*)((char*)this + 0xbf8));
    int n4 = (*(int*)((char*)this + 0xbfc));
    if (n3 != n4) {
        do {
            S5_s00a1eef0* obj7 = (S5_s00a1eef0*)*(int*)n3;
            obj7->v5();
            obj7->v1();
            n3 += 4;
        } while (n3 != n4);
    }
    int n5 = (*(int*)((char*)this + 0xbfc));
    int n6 = (*(int*)((char*)this + 0xbf8));
    memcpy((void*)(unsigned int)n6, (void*)(unsigned int)n5, (unsigned int)((*(int*)((char*)this + 0xbfc)) - n5));
    int n7 = -((n5 - n6) >> 2);
    int n8 = n7 + n7;
    (*(int*)((char*)this + 0xbfc)) += n8 + n8;
    S12_s00a1eef0* op1 = (S12_s00a1eef0*)((char*)this + 0x88c);
    int n9 = op1->f_0;
    S7_s00a1eef0* obj8 = (S7_s00a1eef0*)*(int*)n9;
    if (obj8 == 0) {
        n9 += 4;
        if (*(int*)n9 == (int)obj8) {
            do {
                n9 += 4;
            } while (*(int*)n9 == 0);
        }
        obj8 = (S7_s00a1eef0*)*(int*)n9;
    }
    int * vq8892 = (int*)((char*)this + 0x88c);
    il2c_h.t59 = *(int*)((char*)*vq8892 + (*(int*)((char*)this + 0x890)) * 4);
    if ((int)obj8 != il2c_h.t59) {
        do {
            S5_s00a1eef0* obj9 = obj8->f_4;
            obj9->v5();
            obj9->v1();
            obj8 = obj8->f_8;
            if (obj8 == 0) {
                do {
                    obj8 = (S7_s00a1eef0*)*(int*)((char*)n9 + 4);
                    n9 += 4;
                } while (obj8 == 0);
            }
        } while ((int)obj8 != il2c_h.t59);
    }
    ((il2c_m3_s00a1eef0*)((int)this + 2184))->f();
    if ((*(S11_s00a1eef0**)((char*)this + 0xc38)) != 0) {
        int n10 = (*(int*)((char*)this + 0xc3c));
        int n11 = (*(int*)((char*)this + 0xc40));
        if (n10 != n11) {
            do {
                int n12 = *(int*)n10;
                S9_s00a1eef0* obj10 = (S9_s00a1eef0*)((il2c_vc8_s00a1eef0*)EA::Audio::GetSystemAT())->s71(n12);
                if (obj10 != 0) {
                    obj10->v7((*(int*)((char*)this + 0xce8)), (int)(*(S11_s00a1eef0**)((char*)this + 0xc38)));
                }
                n10 += 4;
            } while (n10 != n11);
        }
        (*(S11_s00a1eef0**)((char*)this + 0xc38))->v5();
        S10_s00a1eef0* obj11 = (S10_s00a1eef0*)(*(S11_s00a1eef0**)((char*)this + 0xc38));
        if (obj11 != 0) {
            (*(S11_s00a1eef0**)((char*)this + 0xc38)) = 0;
            obj11->v1();
            return;
        }
    }
}

// @ 0x00a1f180
void Sound2::SubscribeToGroupsFromSymbolImpl(const char* symbol)
{
    if (symbol == 0 || *symbol == 0)
        return;
    while (!isalnum(*symbol))
        ++symbol;
    while (*symbol != 0) {
        const char* end = symbol;
        while (isalnum(*end))
            ++end;
        uint32_t hash = 0x811c9dc5;
        while (symbol < end) {
            const unsigned char c = *symbol++;
            hash = hash * 0x1000193 ^ (uint32_t)tolower(c);
        }
        mGroups.push_back(hash);
        GetSystemAT()->SubscribeToGroup(hash, this);
        while (*symbol != 0 && !isalnum(*symbol))
            ++symbol;
    }
}

// @ 0x00a1f2b0
void Sound2::UnsubscribeFromGroupsFromSymbolImpl(const char* symbol)
{
    if (symbol == 0 || *symbol == 0)
        return;
    while (!isalnum(*symbol))
        ++symbol;
    while (*symbol != 0) {
        const char* end = symbol;
        while (isalnum(*end))
            ++end;
        uint32_t hash = 0x811c9dc5;
        while (symbol < end) {
            const unsigned char c = *symbol++;
            hash = hash * 0x1000193 ^ (uint32_t)tolower(c);
        }
        mGroups.push_back(hash);
        GetSystemAT()->UnsubscribeFromGroup(hash, this);
        while (*symbol != 0 && !isalnum(*symbol))
            ++symbol;
    }
}


// The routed sounds' vector as swap sees it: storage it does not own (zero in front of it) is copied, not exchanged.
struct SwapAllocator_00a1f3e0 { uint32_t mWords[2]; };
struct SwapVectorBase_00a1f3e0 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; SwapAllocator_00a1f3e0 mAllocator;
    __declspec(noinline) SwapVectorBase_00a1f3e0(unsigned n, const SwapAllocator_00a1f3e0& allocator)   // 0x00a69430
    {
        if (n)
            mpBegin = (uint32_t*)operator new[](n * 4, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        else
            mpBegin = 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~SwapVectorBase_00a1f3e0() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
struct SwapVector_00a1f3e0 : SwapVectorBase_00a1f3e0 {
    SwapVector_00a1f3e0(const SwapVector_00a1f3e0& x) : SwapVectorBase_00a1f3e0(x.size(), x.mAllocator)
    {
        const int n = (char*)x.mpEnd - (char*)x.mpBegin;
        mpEnd = (uint32_t*)memcpy(mpBegin, x.mpBegin, n) + (n >> 2);
    }
    ~SwapVector_00a1f3e0() {  }
    unsigned size() const { return mpEnd - mpBegin; }
    uint32_t* DoRealloc(unsigned n, const uint32_t* first, const uint32_t* last);  // 0x00957b60
    __declspec(noinline) SwapVector_00a1f3e0& operator=(const SwapVector_00a1f3e0& x)   // 0x00a1e520
    {
        if (&x != this) {
            const unsigned n = x.mpEnd - x.mpBegin;
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                uint32_t* const p = DoRealloc(n, x.mpBegin, x.mpEnd);
                if (mpBegin && mpBegin[-1])
                    operator delete[](mpBegin);
                mpBegin = p;
                mpEnd = p + n;
                mpCapacity = p + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                memcpy(mpBegin, x.mpBegin, (mpEnd - mpBegin) * 4);
                const uint32_t* const rest = x.mpBegin + (mpEnd - mpBegin);
                memcpy(mpEnd, rest, (char*)x.mpEnd - (char*)rest);
                mpEnd = mpBegin + n;
            } else {
                memcpy(mpBegin, x.mpBegin, (char*)x.mpEnd - (char*)x.mpBegin);
                mpEnd = mpBegin + n;
            }
        }
        return *this;
    }
    bool IsFixed() const { return mpBegin && !mpBegin[-1]; }
    bool IsOwned() const { return !mpBegin || mpBegin[-1] != 0; }
};

template <class T> inline void std_swap(T& a, T& b) { T temp(a); a = b; b = temp; }

// @ 0x00a1f3e0
void CopyOnWriteVec::swap(CopyOnWriteVec* other_)
{
    SwapVector_00a1f3e0& self = *(SwapVector_00a1f3e0*)this;
    SwapVector_00a1f3e0& other = *(SwapVector_00a1f3e0*)other_;
    if ((self.mpBegin && !self.mpBegin[-1]) || (other.mpBegin && !other.mpBegin[-1])) {
        SwapVector_00a1f3e0 temp(self);
        self = other;
        other = temp;
    } else {
        std_swap(self.mpBegin, other.mpBegin);
        std_swap(self.mpEnd, other.mpEnd);
        std_swap(self.mpCapacity, other.mpCapacity);
    }
}

// @ 0x00a1f4d0
Sound2::~Sound2()
{
}

// @ 0x00a1f840
void Sound2::CreatePrimitiveImpl(uint32_t id)
{
    float gain;
    if (mConfiguration.GetPropertyAsFloat(id, &gain)) {
        IRetailAudioSystem* sys = GetSystemAT();
        if (sys->LookupPrimitiveProperty(id)) {
            RetailFxPrimitive* p = new RetailFxPrimitive(this);
            {
                IRetailAudioPrimitive* prim = p;
                p->SetLevel(gain);
                p->AddRef();
                FixedVecPtr* vec = &mPrimitives;
                if (vec->mpEnd < vec->mpCapacity) {
                    ::new((void*)vec->mpEnd++) RetailFxPrimitive*(p);
                } else {
                    vec->DoInsertValue(vec->mpEnd, prim);
                }
                static_cast<IRetailAudioMixable*>(this)->MixConnectPrimitive(id, prim);
            }
        } else {
            static_cast<IRetailAudioMixable*>(this)->MixSetProperty(id, gain, 1);
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0_s00a1f960 { void m(unsigned int); };
typedef void (il2c_gm0_s00a1f960::*il2c_gp0_s00a1f960)(unsigned int);
struct il2c_vc1_s00a1f960 {
    virtual void s0();
};
struct il2c_vc2_s00a1f960 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00a1f960 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00a1f960 {
    virtual void s0(int);
};
struct il2c_vc5_s00a1f960 {
    virtual void s0(int);
};
struct il2c_vc6_s00a1f960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc7_s00a1f960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28(int);
};
// @ 0x00a1f960
void Sound2::CopyStateFromImpl(Sound2* src)
{
    int t1004 = (int)this;
    int t1005 = *(int*)t1004;
    (((il2c_gm0_s00a1f960*)((int)(this)))->*(*(il2c_gp0_s00a1f960*)&(*(int*)((char*)t1005 + 212))))((unsigned int)(0));
    int t1012 = *(int*)((char*)src + 68);
    int t1013 = *(int*)((char*)t1004 + 68);
    if (t1012 != t1013) {
        if (t1012 != 0) {
            ((il2c_vc1_s00a1f960*)t1012)->s0();
        }
        *(int*)((char*)t1004 + 68) = t1012;
        if (t1013 != 0) {
            ((il2c_vc2_s00a1f960*)t1013)->s1();
        }
    }
    int t1026 = *(int*)((char*)src + 68);
    if (t1026 != 0) {
        *(int*)((char*)src + 68) = 0;
        _ReadWriteBarrier();
        ((il2c_vc3_s00a1f960*)t1026)->s1();
    }
    int t1032 = *(int*)((char*)src + 728);
    int t1033 = *(int*)((char*)t1004 + 728);
    if (t1032 != t1033) {
        if (t1032 != 0) {
            *(int*)((char*)t1032 + 4) += 1;
        }
        *(int*)((char*)t1004 + 728) = t1032;
        if (t1033 != 0) {
            int t1035 = *(int*)((char*)t1033 + 4);
            *(int*)((char*)t1033 + 4) = (int)(t1035 + (-1));
            if (t1035 + (-1) == 0) {
                *(int*)((char*)t1033 + 4) = 1;
                _ReadWriteBarrier();
                ((il2c_vc4_s00a1f960*)t1033)->s0(1);
            }
        }
    }
    int t1042 = *(int*)((char*)src + 728);
    if (t1042 != 0) {
        *(int*)((char*)src + 728) = 0;
        _ReadWriteBarrier();
        int t1043 = *(int*)((char*)t1042 + 4);
        *(int*)((char*)t1042 + 4) = (int)(t1043 + (-1));
        if (t1043 + (-1) == 0) {
            *(int*)((char*)t1042 + 4) = 1;
            _ReadWriteBarrier();
            ((il2c_vc5_s00a1f960*)t1042)->s0(1);
        }
    }
    int t1052 = mNumPauseCounters + mNumPauseCounters;
    mPauseCount = *(int*)((char*)src + 7648);
    memcpy((void*)(unsigned int)(t1004 + 7652), (const void*)(unsigned int)((int)src + 7652), (unsigned int)(t1052 + t1052));
    ((CopyOnWriteVec*)(t1004 + 3196))->swap((CopyOnWriteVec *)((int)src + 3196));
    int t1064 = *(int*)((char*)t1004 + 68);
    if (t1064 != 0) {
        ((il2c_vc6_s00a1f960*)t1064)->s14((t1004 + 228));
    }
    if ((unsigned char)(*(unsigned char*)((char*)src + 3300) & 32) != 0) {
        mFlags |= 32;
    } else {
        mFlags &= (-33);
    }
    ((il2c_vc7_s00a1f960*)(int)GetSystemAT())->s28(t1004);
    mFlags |= 8;
    _ReadWriteBarrier();
    mPauseGain = (float)(float)(-1.0f);
}

// @ 0x00a1fab0 ??0?$FixedHashMap@$0BE@$0M@$0BF@U?$SoundHashTable@$0BE@$00@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHashPrim::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00a1fbb0
Sound2::Sound2()
    : mName()
    , mSampleName()
    , mSoundId(0)
    , mInstanceId(0)
    , mSampleId(0)
    , mpEmitter()
    , mDistanceToListener(0.0f)
    , mLastDistance(0.0f)
    , mMinDistance(1.0f)
    , mMaxDistance(0.0f)
    , mGain(0.0f)
    , mMaxGainChange(1.0f)
    , mAttenuatedGain(0.0f)
    , mEffectiveGain(0.0f)
    , mPauseGain(-1.0f)
    , mPriority(1e-6f)
    , mWetLevel(1.0f)
    , mLowPassCutoff(0.0f)
    , mHighPassCutoff(96000.0f)
    , mDopplerPitch(0.0f)
    , mRandomPitch(1.0f)
    , mPitch(1.0f)
    , mAverageSpeed(1.0f)
    , mLastPitch(0.0f)
    , mLastSentPitch(0.0f)
    , mReverbWetLevel(0.0f)
    , mRolloffScale(1.0f)
    , mbHardStop(0)
    , mbPauseOnLowGain(0)
    , mbDistanceDirty(0)
    , mbLooping(1)
    , mbDirect(0)
    , mPosHandle(0)
    , mPosition(kDefaultVecX, kDefaultVecY, kDefaultVecZ)
    , mLastDopplerDelta(kDefaultVecX, kDefaultVecY, kDefaultVecZ)
    , mPositionFlags(0)
    , mDirectPosition(kDefaultVecX, kDefaultVecY, kDefaultVecZ)
    , mDirectGain0(1.0f)
    , mDirectGain1(1.0f)
    , mDirectWetLevel(0.0f)
    , mStopReason(0)
    , mEmitterType(0)
    , mConfiguration()
    , mPropertySet()
    , mpPlaylist()
    , mpInstrumentBank()
    , mGroups()
    , mSubmixId(0)
    , mElapsedTime(0.0f)
    , mStartDelayTime(0.0f)
    , mSamplePosition(0.0f)
    , mPolyphonyCap(2)
    , mPolyphonyMode(0xee8347b0)
    , mPrimitivesMap()
    , mGroupMap()
    , mSampleMap()
    , mPrimitives()
    , mpAtmosphericPrimitive()
    , mRoutedGroupIds()
    , mRoutedSounds()
    , mpParentSound()
    , mEnvelope()
    , mSampleStartTime(0.0)
    , mDuration(0.0f)
    , mbPreFade(0)
    , mbLoopPlaylist(0)
    , mCodec()
    , mType(0)
    , mPriorityMode()
    , mAtmosphericPropertyId(0x25df0108)
    , mAtmosphericResponse()
    , mAtmosphericHiPassResponse()
    , mWetLevelResponse()
    , mDopplerResponse()
    , mGainResponse()
    , mNumPauseCounters(5)
    , mSendName()
{
    mPerformanceLevel = 3;
    uint32_t* pf = &mFlags;
    *pf = 0;
    mpNodePrev = 0;
    mpNodeNext = 0;
    mConfiguration.AddRef();
}

static inline uint32_t CurveKeyId(uint32_t x) { return x; }

// @ 0x00a20060
bool Sound2::ConfigureSound()
{
    ReleaseRegisterPrimitives();
    IRetailAudioSystem* sys = GetSystemAT();
    if (sys == 0)
        return false;
    Ability_00a107a0* cfg = &mConfiguration;
    mSampleId = mSoundId;
    mConfiguration.GetPropertyAsUint32(0x51997db2, &mType);
    cfg->GetPropertyAsUint32(0xd9ec19d6, &mPriorityMode.v);
    cfg->GetPropertyAsBool(0xfd9003a3, (bool*)&mbLooping);
    if (cfg->GetPropertyAsFloat(0xb1f42539, &mDuration))
        mFlags |= 0x400;
    bool flag;
    if (cfg->GetPropertyAsBool(0xd1daef42, &flag) && flag)
        mFlags |= 0x1000;
    if (cfg->GetPropertyAsBool(0x6257eb2a, &flag) && flag)
        mbPreFade = 1;
    if (cfg->GetPropertyAsBool(0x3c10c7b9, &flag) && flag)
        mbLoopPlaylist = 1;
    CreatePrimitive(0x2406a047);
    CreatePrimitive(0x25df0108);
    CreatePrimitive(0x0f616b72);
    CreatePrimitive(0x03593710);
    CreatePrimitive(0x29e8b9f8);
    CreatePrimitive(0x8fc9308e);
    CreatePrimitive(0x56e7c242);
    CreatePrimitive(0x71bc3009);
    CreatePrimitive(0x98ac8996);
    CreatePrimitive(0xe8ab99b9);
    CreatePrimitive(0x8fc9308e);
    CreatePrimitive(0x393f7f7d);
    CreatePrimitive(0x49eb68db);
    CreatePrimitive(0x6eb7a717);
    CreatePrimitive(0x9d554d95);
    CreatePrimitive(0xc57f4567);
    bool is3dFlag;
    if (cfg->GetPropertyAsBool(0x12d2a4d4, &is3dFlag)) {
        if (is3dFlag)
            mPositionFlags |= 8;
        else
            mPositionFlags &= 0xf7;
    }
    cfg->GetPropertyAsBool(0x6dd08218, (bool*)&mbPauseOnLowGain);
    cfg->GetPropertyAsBool(0xba134192, (bool*)&mbDirect);
    cfg->GetPropertyAsUint32(0xbaf7f4f9, &mPolyphonyCap);
    cfg->GetPropertyAsKeyInstance(0x07f28acc, &mPolyphonyMode);
    cfg->GetPropertyAsUint32(0xed1f36d5, &mPosHandle);
    cfg->GetPropertyAsUint32(0x6610c2bd, &mEmitterType);
    cfg->GetPropertyAsFloat(0xc742ceb8, &mAttenuatedGain);
    int cnt;
    float* data;
    {
        uint32_t listCount;
        void* listArr;
        if (cfg->GetPropertyAsKeyArray(0x701ed91e, &listCount, &listArr)) {
            Playlist* old = mpPlaylist;
            if (old) {
                mpPlaylist = 0;
                int refCount = old->mRefCount - 1;
                old->mRefCount = old->mRefCount - 1;
                if (refCount == 0) {
                    old->mRefCount = 1;
                    delete old;
                }
            }
            sys->CreatePlaylist(mSoundId, (int)listArr, (int)listCount, &mpPlaylist);
        } else {
            cfg->GetPropertyAsKeyInstance(0x701ed91e, &mSampleId);
        }
    }
    static uint32_t kCurveKeyA = CurveKeyId(0x0f70317c);
    static uint32_t kCurveKeyB = CurveKeyId(0x09d0b38e);
    EA::Audio::IConfiguration* rawCfg = (EA::Audio::IConfiguration*)cfg;
    mAtmosphericResponse.InitFromConfiguration(rawCfg, kCurveKeyA);
    mAtmosphericHiPassResponse.InitFromConfiguration(rawCfg, kCurveKeyB);
    mWetLevelResponse.InitFromConfiguration(rawCfg, 0x173c2710);
    if (cfg->GetPropertyAsFloatArray(0x9bfc37ac, &cnt, &data)) {
        mFlags |= 0x4000;
        mDopplerResponse.SetResponseCurveData(data, cnt >> 1);
    }
    if (mpPlaylist) {
        if (mpPlaylist->Count())
            mSampleId = mpPlaylist->Choose();
    }
    {
        uint32_t count;
        struct KeyEntry { uint32_t id, b, c; };
        KeyEntry* arr;
        if (cfg->GetPropertyAsKeyArray(0x7cb81a35, &count, (void**)&arr) && count) {
            FixedVecU32* groups = &mGroups;
            while (count) {
                --count;
                uint32_t id = arr->id;
                ++arr;
                sys->SubscribeToGroup(id, this);
                if (groups->mpEnd < groups->mpCapacity) {
                    new (groups->mpEnd++) uint32_t(id);
                } else {
                    groups->DoInsertValue(groups->mpEnd, id);
                }
            }
        }
    }
    {
        uint32_t uCount;
        uint32_t* uArr;
        if (cfg->GetPropertyAsUint32Array(0xa095ea05, &uCount, &uArr)) {
            ((FixedVec11Obj*)&mRoutedGroupIds)->resize(uCount);
            memcpy(mRoutedGroupIds.mpBegin, uArr, uCount * 4);
            cfg->GetPropertyAsUint32(0xa25a9f30, &mAtmosphericPropertyId);
            mGainResponse.InitFromConfiguration(rawCfg, 0x9b3918c4);
            RetailFxPrimitive* fx = new RetailFxPrimitive(this);
            IRetailAudioPrimitive* old = mpAtmosphericPrimitive;
            if (fx != old) {
                if (fx) fx->AddRef();
                mpAtmosphericPrimitive = fx;
                if (old) old->Release();
            }
            static_cast<RetailFxPrimitive*>((IRetailAudioPrimitive*)mpAtmosphericPrimitive)->SetLevel(1.0f);
            while (uCount--) {
                uint32_t id = *uArr++;
                IRetailAudioMixable* group = GetSystemAT()->LookupGroupMixable(id);
                if (group)
                    group->MixConnectPrimitive(mAtmosphericPropertyId, mpAtmosphericPrimitive);
            }
        }
    }
    void* sendPtr = (void*)cfg->GetPropertyAsChar16Ptr(0x2fe09c83);
    if (sendPtr)
        mSubmixId = GetSystemAT()->LookupSampleIdByPtr(sendPtr);
    ConfigurePrimitives();
    return true;
}

// @ 0x00a37c10
int EA::Audio::Sound::Release()
{
    __assume(this != 0);
    EA::RefCountTemplate<EA::Thread::AtomicInt<int> >* refBase = this;
    int count = _InterlockedDecrement((volatile long*)&refBase->mRefCount.mValue);
    if (count == 0) {
        refBase->mRefCount.SetValue(1);
        delete refBase;
        return 0;
    }
    return count;
}


// eastl::hashtable constructors of the fixed hash maps above (0x00a1cdb0, 0x00a1ce60). Defined in this file, as in
// retail's translation unit: c2 then knows they never read the empty functor arguments, so the callers' functor
// temporaries share one stack byte (0x00a1fbb0 pushes the same address twice).
// @ 0x00a1cdb0 ??0?$SoundHashTable@$0BE@$0A@@@QAE@IABUKeyHash@FixedHash@@ABUModRangeHash@2@ABURangedHash@2@ABUKeyEqual@2@ABUExtractKey@2@ABU?$Allocator@$0BE@$0M@$03@2@@Z
template SoundHashTable<20, false>::SoundHashTable(unsigned, const FixedHash::KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&,
                                                   const FixedHash::KeyEqual&, const FixedHash::ExtractKey&, const FixedHash::Allocator<20, 12>&);

// @ 0x00a1ce60 ??0?$SoundHashTable@$0CI@$0A@@@QAE@IABUKeyHash@FixedHash@@ABUModRangeHash@2@ABURangedHash@2@ABUKeyEqual@2@ABUExtractKey@2@ABU?$Allocator@$0CI@$0M@$03@2@@Z
template SoundHashTable<40, false>::SoundHashTable(unsigned, const FixedHash::KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&,
                                                   const FixedHash::KeyEqual&, const FixedHash::ExtractKey&, const FixedHash::Allocator<40, 12>&);

// @ 0x01218200 __unwindfunclet$?ConfigurePrimitivesImpl@Sound2@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a1c460)

// Globals this file owns
const float g_140d4f8 = 3.051851e-05f;   // 0x0140d4f8

// @ 0x01218370 __unwindfunclet$?MixSetProperty@Sound2@@UAEXIM_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a1d830)

// @ 0x01218d10 __unwindfunclet$?MixConnectPrimitive@Sound2@@UAE_NIPAUIRetailAudioPrimitive@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a1df20)
