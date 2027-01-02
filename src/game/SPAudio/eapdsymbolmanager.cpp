#include "EA/Audio/Eapd/t_symbol.h"
// src/game/SPAudio/eapdsymbolmanager.cpp -- migrated from slice(s) s00a670b0, s00a65f90, s009a69d0, s009a7810 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdsymbolmanager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "eastl/hash_map.h"
#include "nSPCreatureAnim/creature_body_instance_data.h"
#include "nSPCreatureAnim/creature_body_static_data.h"
#include "nSPCreatureAnim/creature_effect.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/dynamics_foot.h"
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include "SP/Accessor.h"
namespace nSPCreatureAnim { struct RetailBodyInstanceData; }
namespace nSPCreatureAnim { struct RetailCreatureInstanceData; }
void PlayFootstep(void *, nSPCreatureAnim::RetailCreatureInstanceData *, nSPCreatureAnim::RetailBodyInstanceData *, float);
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gBangSymbol; } } }
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gListSymbol; } } }
namespace EA { namespace Audio { namespace Eapd { extern t_symbol s_float; } } }
namespace EA { namespace Audio { namespace Eapd { struct InitAllocator; } } }
namespace EA {
namespace Audio {
namespace Eapd {
struct FixedPool {  // defined in SPAudio/eapdsystem.cpp
    bool Init(unsigned int, int, EA::Audio::Eapd::InitAllocator*, EA::Audio::Eapd::InitAllocator*);  // 0x00a53210
}; } } }
namespace EA { namespace Random {
struct RandomMersenneTwister_s0093_6090 {  // defined in UTFSpore_Win32/_at_00930000.cpp
    double GenerateDouble();  // 0x009362d0
}; } }
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_symbol(EA::Audio::Eapd::t_gobj*, EA::Audio::Eapd::t_symbol) throw(...); } } }  // 0x00a49590
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { class _class; } } }
namespace EA { namespace Audio { namespace Eapd { void pd_bang(EA::Audio::Eapd::_class**); } } }  // 0x00a49560
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
extern "C" void FUN_00e82690(int, float) throw(...);  // 0x00e82690
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { void pd_typedmess(EA::Audio::Eapd::t_class**, EA::Audio::Eapd::t_symbol, int, EA::Audio::Eapd::t_atom*); } } }  // 0x00a48100

#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)

typedef unsigned int uint32;

namespace EA {
namespace Audio {
namespace Eapd {



struct t_atom;
struct t_class;
typedef t_class* t_pd;

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

struct HashNode {
    uint32_t  mKey;
    void*     mValue;
    HashNode* mpNext;
};

struct HashIter {
    HashNode*  mpNode;
    HashNode** mpBucket;
    HashIter() {}
    explicit HashIter(HashNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    HashIter(HashNode* pNode, HashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    HashIter(const HashIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Advance();                           // 0x009a69d0
    HashIter& operator++() {
        mpNode = mpNode->mpNext;
        while (!mpNode) {
            ++mpBucket;
            mpNode = *mpBucket;
        }
        return *this;
    }
    bool operator!=(const HashIter& o) const { return mpNode != o.mpNode; }
};

struct HashRange {
    HashIter first;
    HashIter second;
    HashRange() {}
    HashRange(const HashIter& a, const HashIter& b) : first(a), second(b) {}
};

class EapdHashTable {
public:
    uint32_t   mFunctors;                     // +0x00
    HashNode** mpBucketArray;                 // +0x04
    uint32_t   mnBucketCount;                 // +0x08
    static unsigned Hash(const uint32& k) { return k; }
    static HashNode* DoFindNode(HashNode* pNode, const uint32& k, unsigned)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mKey)
                return pNode;
        }
        return 0;
    }
    HashRange  equal_range(const uint32& key);
    HashIter   begin();                       // 0x00594410
    HashIter   end() { return HashIter(mpBucketArray + mnBucketCount); }
};

struct CppRandom {
};

struct LocData {
    int count;
    int items[254];
};

struct creature_event_data {
    uint32_t    mEventType;     // +0x00  slot 0
    uint32_t    mLocFlagsPos;   // +0x04  slot 1
    uint32_t    mLocPosArgs[2]; // +0x08  slots 2-3
    uint32_t    mLocFlagsRot;   // +0x10  slot 4
    uint32_t    mLocRotArgs[2]; // +0x14  slots 5-6
    uint32_t    mLocFlagsScale; // +0x1c  slot 7
    uint32_t    mLocScaleArgs[2]; // +0x20 slots 8-9
    uint32_t    mLocFlagsDest;  // +0x28  slot 0xa
    uint32_t    mLocDestArgs[2]; // +0x2c slots 0xb-0xc
    uint32_t    mConditionId;   // +0x34  slot 0xd
    uint32_t    mEventId;       // +0x38  slot 0xe
    uint32_t    mEffectId;      // +0x3c  slot 0xf
    const char* mpName;         // +0x40  slot 0x10
    uint32_t    mEventValue;    // +0x44  slot 0x11
    union {
        uint32_t mEventTimeBits; // +0x48 slot 0x12
        float    mEventTime;
    };
    uint32_t    mField4c;       // +0x4c  slot 0x13
    uint32_t    mCondArgA;      // +0x50  slot 0x14
    uint32_t    mCondArgB;      // +0x54  slot 0x15
    uint32_t    mReserved58;    // +0x58  slot 0x16
    uint32_t    mReserved5c;    // +0x5c  slot 0x17
};

struct creature_data_event_record {
    uint32_t mEffectId;         // +0x00
    uint32_t mBoneIdx;          // +0x04
    uint32_t mValue;            // +0x08
};

struct creature_event_message {
    uint32_t    mEffectId;      // +0x00
    const char* mpName;         // +0x04
    void*       mpRoot;         // +0x08
    uint32_t    mBoneIdx;       // +0x0c
    uint32_t    mEventValue;    // +0x10
    uint32_t    mField14;       // +0x14
};

struct CreatureEffectContext {
    uint32_t                                 mReserved0;
    nSPCreatureAnim::creature_instance_data* mpCreature;
    uint32_t                                 mReserved8;
    uint32_t                                 mReservedC;
    uint32_t                                 mEffectKey;
};

struct AnimEventTrigger {
    uint16_t mChannelId;
    uint16_t mFlags;
    uint32_t mFrameIdx;
};

struct AnimChannelDesc {
    uint64_t mLayerMask;
    uint32_t mReserved8;
    uint8_t  mTrackIdx;
    uint8_t  mChannelId;
    uint8_t  mBoneIdx;
    uint8_t  mFlags;
};

template <class T> struct AnimVector {
    T* mpBegin;
    T* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};

struct AnimChannelList {
    uint32_t         mReserved[7];
    AnimVector<AnimChannelDesc> mChannels;   // +0x1c
};

struct AnimEventTrackSpan {
    uint32_t mReserved0;
    uint32_t mReserved4;
    uint32_t mDataOffset;
    uint32_t mFrameStride;
};

struct AnimTrackFrameHeader {
    uint32_t mReserved0;
    uint32_t mReserved4;
    uint16_t mFirstEventIdx;
    uint8_t  mEventCount;
    uint8_t  mReservedB;
};

struct AnimTrackHeader {
    uint32_t mReserved[0x36];
    uint8_t* mpEventTrackBase; // +0xd8
};

struct AnimTrackSlot {
    AnimTrackHeader* mpHeader;          // +0x00
    uint32_t         mReserved[0x76];   // +0x04 .. +0x1db
    int*             mpLastTriggerTicks; // +0x1dc
    uint32_t         mTail[4];          // +0x1e0 .. +0x1ef (stride 0x1f0)
};

struct AnimEventAsset {
    uint32_t             mReserved[0x50];
    creature_event_data* mpEvents;      // +0x140
};

struct AnimEventEvalContext {
    AnimEventAsset*   mpAsset;          // +0x00
    uint32_t          mReserved4;       // +0x04
    AnimChannelList*  mpChannels;       // +0x08
    uint32_t          mLayerIndex;      // +0x0c
    uint32_t          mEffectKey;       // +0x10
    AnimTrackSlot*    mpTrackSlots;     // +0x14
    uint32_t          mReserved18[0x2a];
    int               mCurrentTick;     // +0xc0
    int               mSkipFlag;        // +0xc4
    AnimVector<AnimEventTrigger> mTriggers;  // +0xc8
};

struct IMessageServer {
    virtual void Unknown0();
    virtual void Unknown4();
    virtual void Unknown8();
    virtual void Unknown0c();
    virtual void Unknown10();
    virtual void PostMessage(uint32_t id, const void* msg, int flags);
};

struct NamedAllocator {
    void*       mpVtbl;   // +0x00
    int         mA;       // +0x04
    const char* mpName;   // +0x08

    void* Alloc(uint32_t n) {
        void** vtbl = static_cast<void**>(mpVtbl);
        return (reinterpret_cast<void* (__thiscall*)(void*, uint32_t)>(vtbl[2]))(this, n);
    }
    void Free(void* p) {
        void** vtbl = static_cast<void**>(mpVtbl);
        (reinterpret_cast<void (__thiscall*)(void*, void*)>(vtbl[3]))(this, p);
    }
};

class FixedPool {
public:
    NamedAllocator mInitAllocator;       // +0x00
    NamedAllocator mOverflowAllocator;   // +0x0c
    uint32_t       mnNodeSize;           // +0x18
    void*          mpPoolBegin;          // +0x1c
    void*          mpPoolEnd;            // +0x20
    void*          mpHead;               // +0x24
    uint32_t       mnCurrentSize;        // +0x28
    uint32_t       mnPeakSize;           // +0x2c
    ~FixedPool();                                                     // 0xa531b0
};

namespace EA { namespace Audio { namespace Eapd {
class CollTableAllocator : public ::FixedPool {
public:
    uint32_t mnBucketCount;              // +0x30
    void*    mpBucketBuffer;             // +0x34
    ~CollTableAllocator();                                            // 0x00a67d30
    bool InitTables(uint32_t a, uint32_t b, uint32_t c);              // 0xa669d0
};
} } }

struct KeyValue {
    uint32_t mKey;
    void*    mValue;
};

struct RehashResult {
    bool     mNeed;
    uint32_t mNewCount;
};

struct PoolRehashPolicy {              // defined in UTFSpore_Win32/_at_00920000.cpp
    int  GetBucketCount(int elementCount);                                                  // 0x009213c0
    void GetRehashRequired(unsigned char* result, int bucketCount, int elementCount, int insertCount); // 0x00921440
};

struct RehashPolicy {
    float    mfMaxLoadFactor;            // +0x00
    float    mfGrowthFactor;             // +0x04
    uint32_t mnNextResize;               // +0x08

    RehashResult NeedRehash(uint32_t bucketCount, uint32_t elementCount, uint32_t insertCount)
    {
        RehashResult result;
        reinterpret_cast<PoolRehashPolicy*>(this)->GetRehashRequired(reinterpret_cast<unsigned char*>(&result), bucketCount, elementCount, insertCount);
        return result;
    }
    uint32_t GetBucketCount(uint32_t elementCount) { return reinterpret_cast<PoolRehashPolicy*>(this)->GetBucketCount(elementCount); }
};

class Hashtable {
public:
    uint32_t                mFunctors;       // +0x00
    HashNode**              mpBucketArray;   // +0x04
    uint32_t                mnBucketCount;   // +0x08
    uint32_t                mnElementCount;  // +0x0c
    RehashPolicy            mRehashPolicy;   // +0x10
    EA::Audio::Eapd::CollTableAllocator mAlloc;   // +0x1c

    ~Hashtable();                                                     // 0xa672e0
    __declspec(noinline) void ClearBucketsRaw(HashNode** arr, uint32_t n); // 0xa66bf0
    HashIter  find(const uint32_t& key);                              // 0x645ed0
    HashIter* erase(HashIter* result, HashNode* node, HashNode** bucket);   // 0xa66cc0 (returns the next position through result)
    void*     DoAllocateBuckets(uint32_t n);                          // 0xa66ac0
    void      Rehash(uint32_t n);                                     // 0xa66b40
    bool      Init(uint32_t a, uint32_t b, uint32_t c);               // 0xa67440
    HashIter  DoInsertValue(const KeyValue* value, const uint32_t* key);                    // 0xa67370
};

class SymbolManager {
public:
    void*          mpVtbl;                   // +0x00
    NamedAllocator mAllocA;                  // +0x04
    NamedAllocator mAllocB;                  // +0x10
    void*          mpArena;                  // +0x1c
    void*          mpLimit;                  // +0x20
    void*          mpCursor;                 // +0x24
    uint32_t       mStringUsed;              // +0x28
    Hashtable      mSymbols;                 // +0x2c
    Hashtable      mBindings;                // +0x80
    uint32_t     (__cdecl *mHashFunction)(const char*); // +0xd4

    uint32_t HashCall(uint32_t a);                                                       // 0xa669b0
    void  GetCurrentUsage(uint32_t* a, uint32_t* b, uint32_t* c);                        // 0xa66c60
    void  GetPeakUsage(uint32_t* a, uint32_t* b, uint32_t* c);                           // 0xa66c90
    bool  ClearClasses();                                                                // 0xa66d60
    bool  FindSym(uint32_t key, EA::Audio::Eapd::t_symbol* out);                         // 0xa66de0
    bool  Unbind(void* value, EA::Audio::Eapd::t_symbol symbol);                                          // 0xa66e30
    __declspec(noinline) void* BindX(EA::Audio::Eapd::t_symbol s);                       // 0xa66ec0
    __declspec(noinline) EA::Audio::Eapd::t_pd* FindByClass(uint32_t key, const char* name, EA::Audio::Eapd::t_class* cls); // 0xa66f10
    __declspec(noinline) void  SendBang(EA::Audio::Eapd::t_symbol s);                    // 0xa66f70
    __declspec(noinline) void  SendFloat(EA::Audio::Eapd::t_symbol s, float f);          // 0xa66fd0
    __declspec(noinline) void  SendSymbol(EA::Audio::Eapd::t_symbol target, EA::Audio::Eapd::t_symbol s); // 0xa67040
    __declspec(noinline) void  BindingsListDispatch(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);      // 0xa670b0
    __declspec(noinline) void  BindingsTypedmessDispatch(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f); // 0xa67130
    bool  InsertSymbol(uint32_t hash, const char* name, EA::Audio::Eapd::t_symbol* out); // 0xa674e0
    __declspec(noinline) bool GetSymbolFromName(const char* name, EA::Audio::Eapd::t_symbol* out); // 0xa67570
    bool  Init(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t (*hashFn)(const char*)); // 0xa67670
};

class EapdSystemOverflow {
public:
    void*    mpVtbl;      // +0x00
    void*    mpAlloc;     // +0x04
    uint32_t mField08;    // +0x08
    uint32_t mField0c;    // +0x0c
    uint32_t mField10;    // +0x10
    uint32_t mField14;    // +0x14
    uint32_t mField18;    // +0x18
    void*    mpArena;     // +0x1c
    void*    mpLimit;     // +0x20
    void*    mpCursor;    // +0x24
    uint32_t mUsed;       // +0x28
    uint32_t mField2c;    // +0x2c

    ~EapdSystemOverflow();                                                  // 0xa66830
    bool  Init(uint32_t size, uint32_t a3, uint32_t a4);                    // 0xa66890
    void* Alloc(uint32_t n);                                                // 0xa66900
    void  Free(void* p);                                                    // 0xa66930
};

float gHitDefaultForce = 200.0f;                                              // 0x01550aa8
float gHitForceScale = 1.0f;                                                // 0x01550aac
float gHitBodyScale = 1.5f;                                                 // 0x01550ac4
CppRandom gCreatureEventRandom;                                      // 0x0166b4b8

namespace EA { namespace Audio { namespace Eapd {
struct PgSymbol {                      // t_symbol under the name its users give the empty symbol
    uint32_t    mHash;
    const char* mpName;
};
t_symbol s_float;                      // 0x016758c4 "float"
PgSymbol gEmptySymbol;                 // 0x0167589c ""
extern t_symbol gSymbolSymbol;                // 0x01675894 "symbol"
extern t_symbol gAnythingSymbol;       // 0x016758cc "anything"
extern t_symbol gHashXSymbol;                 // 0x016758bc "#X"
t_symbol gHashNSymbol;                 // 0x016758a4 "#N"
} } }

extern "C" {
char     CheckCreatureCondition(const void* staticData, uint32_t condA, uint32_t condB); // 0x0099c710
extern "C" AnimEventTrackSpan* FUN_0099d2b0(AnimTrackHeader* header, int idx, int fallback) throw(...);   // 0x0099d2b0
void     pd_list(EA::Audio::Eapd::t_pd* x, EA::Audio::Eapd::t_symbol s, int argc, EA::Audio::Eapd::t_atom* argv);      // 0x00a495b0
}

namespace nSPCreatureAnim {
struct RetailCreatureInstanceData;
uint32_t GetEventDataAs32Bits(int eventType, void* dataPtr, int isFloat, int flag,
                              creature_instance_data* creature, uint32_t index,
                              float defaultValue, void* evalCtx);           // 0x009a5860
uint32_t GetEventDataAs32Bits(int eventType, void* dataPtr, int isFloat, int flag,
                              RetailCreatureInstanceData* creature, uint32_t index,
                              uint32_t defaultValue, int evalCtx);        // 0x009a5860
float    GetEventDataAsFloat(int eventType, void* dataPtr, int flag,
                             creature_instance_data* creature, uint32_t index,
                             float defaultValue, void* evalCtx);            // 0x009a59a0
// defined in SPCreatureAnim/animation_events.cpp
__declspec(noalias) uint32_t ComputeEventLocationData(uint32_t flags, uint32_t* contextPair, uint32_t unused, uint32_t* owner,
                                                      uint32_t targetId, int altTargetId, int* outLoc, int* outLoc2,
                                                      uint8_t* outByte);      // 0x009a5650
bool     ContextFilterEventLocationData(uint32_t flags, uint32_t index, const int* bodyIds,
                                        uint32_t filterBidx, uint32_t refBodyId); // 0x009a4890
bool     ComputeEventLocationState(char randomize, uint32_t eventType, uint32_t flags,
                                   uint32_t eventValue, creature_instance_data* owner,
                                   creature_instance_data* targetCreature, uint32_t boneIdx,
                                   float* outPos, float* outDir, float* outQuat, float* outScale,
                                   float* outOffset, float* inPos, float* inDir,
                                   void* evalCtx);                          // 0x009a59e0
}  // namespace nSPCreatureAnim

nSPCreatureAnim::creature_effect* AllocateCreatureEffect(
    nSPCreatureAnim::creature_instance_data* creature, uint32_t key, int a, int b); // 0x009cb300
// The dev-PDB creature_effect and the retail CreatureEffect share the same 0xac-byte layout; the
// effect functions are defined on the real class in SPCreatureAnim/creature_spore.cpp.
static inline nSPCreatureAnim::CreatureEffect* AsCreatureEffect(void* effect)
{
    return static_cast<nSPCreatureAnim::CreatureEffect*>(effect);
}
void AssignCreatureRef(EA::AutoRefCount<nSPCreatureAnim::creature_instance_data>& ref,
                       nSPCreatureAnim::creature_instance_data* object);            // 0x0099cab0
void HitCreatureBody(nSPCreatureAnim::creature_instance_data* creature, uint32_t bodyId,
                     const checkerlib::vector_3& impulse, uint32_t a, bool b, float scale); // 0x009bb680
bool EffectsSpawnThunk(void* manager, uint32_t id, const float* pos, const float* mat,
                       EA::Swarm::cIVisualEffect** outEffect);                      // 0x009fc050
extern "C" void AudioSetEvent1(EA::Swarm::cIVisualEffect* event, float maxDistance) throw(...);           // 0x009fbd50
extern "C" void AudioSetEvent5(EA::Swarm::cIVisualEffect* event, const void* value) throw(...);           // 0x009fbd30
extern "C" void AudioSetEvent9(EA::Swarm::cIVisualEffect* event, const float* value) throw(...);          // 0x009fbcd0
extern "C" void AudioSetEvent10(EA::Swarm::cIVisualEffect* event, float value) throw(...);                // 0x009fbcf0
unsigned int PlaySound(const char* name, nSPCreatureAnim::creature_instance_data* creature,
                       int soundId, const float* pos, char a, uint32_t b, float volume); // 0x009a5090
void QuaternionToMatrix(float* out, const float* quat);                             // 0x009a46a0
checkerlib::vector_3 NormalizeVec3(const float* v, float* lenOut);                  // 0x009a49d0
static inline checkerlib::vector_3 operator*(float s, const checkerlib::vector_3& v)
{
    return checkerlib::vector_3(s * v.x, s * v.y, s * v.z);
}

extern "C" SymbolManager* FUN_00a67cc0() throw(...);                                                  // 0x00a67cc0

// Retail layout view for nSPCreatureAnim::creature_instance_data fields shifted
// relative to the dev-PDB header (EventCondition4CC at +0x2a8, Effects at +0x17a0).
struct RetailCreatureInstanceView {
    uint8_t       mHead[0x2a8];
    unsigned long mEventCondition4CC;  // +0x2a8 retail (dev +0x220)
    uint8_t       mMid[0x17a0 - 0x2ac];
    EapdHashTable mEffects;            // +0x17a0 retail (dev +0x2fc4)
};

static inline EapdHashTable* GetCreatureEffectsTable(nSPCreatureAnim::creature_instance_data* creature)
{
    return &reinterpret_cast<RetailCreatureInstanceView*>(creature)->mEffects;
}

static inline unsigned long GetCreatureEventCondition4CC(const nSPCreatureAnim::creature_instance_data* creature)
{
    return reinterpret_cast<const RetailCreatureInstanceView*>(creature)->mEventCondition4CC;
}

// @ 0x009a6dd0
HashRange EapdHashTable::equal_range(const uint32& key)
{
    const unsigned c = Hash(key);
    HashNode** const pHead = mpBucketArray + c % (unsigned)mnBucketCount;
    HashNode* const pNode = DoFindNode(*pHead, key, c);
    if (pNode) {
        HashNode* p = pNode->mpNext;
        for (; p; p = p->mpNext) {
            if (!(key == p->mKey))
                break;
        }
        HashIter last(p, pHead);
        if (!last.mpNode)
            last.increment_bucket();
        return HashRange(HashIter(pNode, pHead), last);
    }
    return HashRange(end(), end());
}

static inline void SetSource(nSPCreatureAnim::creature_effect& e, const float* from, int rot, int scale)
{
    checkerlib::vector_3& offset = e.source_pos_random_offset;
    offset.x = from[0];
    offset.y = from[1];
    offset.z = from[2];
    e.rot_relation = static_cast<nSPCreatureAnim::creature_effect::rot_relation_t>(rot);
    e.scale_relation = static_cast<nSPCreatureAnim::creature_effect::scale_relation_t>(scale);
}

// @ 0x009a6e60
void __cdecl HandleEventType(void* manager, nSPCreatureAnim::creature_instance_data* owner,
                             nSPCreatureAnim::creature_instance_data* posCreature,
                             nSPCreatureAnim::creature_instance_data* rotCreature,
                             nSPCreatureAnim::creature_instance_data* scaleCreature,
                             uint32_t posBodyIdx, uint32_t rotBodyIdx, uint32_t scaleBodyIdx,
                             const float* pos, const float* dir, const float* rotQuat,
                             float scale, const float* posRandomOffset,
                             int rotRelation, int scaleRelation,
                             nSPCreatureAnim::creature_instance_data* destCreature,
                             const int* destBodies, uint32_t destCount, uint32_t effectKey,
                             creature_event_data* eventData, void* evalCtx)
{
    const uint32_t eventType = eventData->mEventType;
    const uint32_t effectId = eventData->mEffectId;
    const char* const eventName = eventData->mpName;
    const uint32_t mode = eventType & 0x20007;

    switch (mode) {
    case 0: {
        union { char c; uint32_t i; } flag;
        flag.c = static_cast<char>((eventType >> 10) & 1);
        const uint32_t sound = PlaySound(eventName, posCreature, posBodyIdx, pos, 1, flag.i, 0.0f);
        if (sound == 0)
            return;
        nSPCreatureAnim::creature_effect* ev = owner->AllocateEffect(effectKey, true, 0);
        AsCreatureEffect(ev)->Init(sound, posBodyIdx, eventData->mEventId);
        ev->event_info_valid = true;
        ev->EventTypeAndFlags = eventData->mEventType;
        ev->EventData0I = eventData->mEventValue;
        ev->EventSourcePosFlags = eventData->mLocFlagsPos;
        ev->EventSourceRotFlags = eventData->mLocFlagsRot;
        ev->EventSourceScaleFlags = eventData->mLocFlagsScale;
        ev->source_pos_creature = posCreature;
        ev->source_rot_creature = rotCreature;
        ev->source_scale_creature = scaleCreature;
        ev->source_pos_bidx = posBodyIdx;
        ev->source_rot_bidx = rotBodyIdx;
        ev->source_scale_bidx = scaleBodyIdx;
        SetSource(*ev, posRandomOffset, rotRelation, scaleRelation);
        ev->EventDestinationFlags = 0;
        _ReadWriteBarrier();
        nSPCreatureAnim::creature_instance_data* oldDest = ev->destination_creature.mpObject;
        if (oldDest != 0) {
            ev->destination_creature.mpObject = 0;
            oldDest->Release();
        }
        ev->destination_bidx = 0;
        ev->destination_pos_random_offset.x = 0.0f;
        ev->destination_pos_random_offset.y = 0.0f;
        ev->destination_pos_random_offset.z = 0.0f;
        return;
    }

    case 6: {
        FUN_00e82690(effectId, nSPCreatureAnim::GetEventDataAsFloat(
            eventType, &eventData->mEventValue, 0, posCreature, posBodyIdx, 0.0f, evalCtx));
        return;
    }

    case 7: {
        if (posCreature == 0)
            return;
        if (posBodyIdx >= posCreature->Bodies.size())
            return;
        const float volume = nSPCreatureAnim::GetEventDataAsFloat(
            eventType, &eventData->mEventValue, 0, posCreature, posBodyIdx, 0.0f, evalCtx);
        PlayFootstep(manager, (nSPCreatureAnim::RetailCreatureInstanceData *)posCreature, (nSPCreatureAnim::RetailBodyInstanceData *)&posCreature->Bodies[posBodyIdx], volume);
        return;
    }

    case 2: {
        if (posCreature == 0 || posCreature->NumDataEvents == 0 || posCreature->DataEvents == 0)
            return;
        if (*posCreature->NumDataEvents >= posCreature->MaxNumDataEvents)
            return;
        creature_data_event_record* record = reinterpret_cast<creature_data_event_record*>(
            reinterpret_cast<unsigned char*>(posCreature->DataEvents) + posCreature->DataEventsStrideBytes * *posCreature->NumDataEvents);
        record->mEffectId = effectId;
        record->mBoneIdx = posBodyIdx;
        record->mValue = eventData->mEventValue;
        ++*posCreature->NumDataEvents;
        return;
    }

    case 4: {
        HashRange range;
        EapdHashTable* table;
        if ((eventType & 0x400000) != 0) {
            table = GetCreatureEffectsTable(owner);
            const HashIter e = table->end();
            const HashIter b = table->begin();
            range.first = b;
            range.second = e;
        } else {
            const uint32_t key = effectKey;
            table = GetCreatureEffectsTable(owner);
            range = table->equal_range(key);
        }
        if (range.first.mpNode == table->mpBucketArray[table->mnBucketCount])
            return;
        for (HashIter it = range.first; it != range.second; it.Advance()) {
            nSPCreatureAnim::creature_effect* ev =
                static_cast<nSPCreatureAnim::creature_effect*>(it.mpNode->mValue);
            if (ev->id == eventData->mEventId)
                ev->RefreshWorldState();
        }
        return;
    }

    case 5: {
        HashRange range;
        EapdHashTable* table;
        if ((eventType & 0x400000) != 0) {
            table = GetCreatureEffectsTable(owner);
            const HashIter e = table->end();
            const HashIter b = table->begin();
            range.first = b;
            range.second = e;
        } else {
            const uint32_t key = effectKey;
            table = GetCreatureEffectsTable(owner);
            range = table->equal_range(key);
        }
        if (range.first.mpNode == table->mpBucketArray[table->mnBucketCount])
            return;
        for (HashIter it = range.first; it != range.second; it.Advance()) {
            nSPCreatureAnim::creature_effect* ev =
                static_cast<nSPCreatureAnim::creature_effect*>(it.mpNode->mValue);
            if (ev->id == eventData->mEventId)
                ev->EventData0I = eventData->mEventValue;
        }
        return;
    }

    case 1: {
        float destPos[3];
        float destDir[3];
        float quatOut[4];
        float scalar;
        float destOffset[3];

        uint32_t bodyId = 0xffffffff;
        uint32_t count = destCount;
        if (count == 0)
            count = 1;
        for (uint32_t i = 0; i < count; ++i) {
            if (destCount != 0) {
                const uint32_t destFlags = eventData->mLocFlagsDest;
                if (!nSPCreatureAnim::ContextFilterEventLocationData(
                        destFlags, i, destBodies, owner->EventFilterBidx, posBodyIdx))
                    continue;
                bodyId = destBodies[i];
                nSPCreatureAnim::ComputeEventLocationState(
                    1, eventData->mEventType, destFlags, eventData->mEventValue, owner,
                    destCreature, bodyId, destPos, destDir, quatOut, &scalar, destOffset,
                    destPos, destDir, evalCtx);
            }

            float mat[9];
            EA::Swarm::cIVisualEffect* effect = 0;
            QuaternionToMatrix(mat, rotQuat);
            if (EffectsSpawnThunk(manager, effectId, pos, mat, &effect)) {
                AudioSetEvent1(effect, scale);
                if ((eventData->mEventType & 0x200000) != 0) {
                    EA::Swarm::cTransform info;
                    effect->GetSourceTransform(&info);
                    ++info.mModificationCount;
                    info.mScale = scale;
                    effect->SetSourceTransform(info);
                }
                if (posCreature != 0 && (eventData->mEventType & 0x10000) != 0)
                    AudioSetEvent5(effect, &posCreature->mIDColor);

                nSPCreatureAnim::creature_effect* ev = owner->AllocateEffect(effectKey, true, 0);
                AsCreatureEffect(ev)->Init(effect, posBodyIdx, eventData->mEventId);
                ev->event_info_valid = true;
                ev->EventTypeAndFlags = eventData->mEventType;
                ev->EventData0I = eventData->mEventValue;
                ev->EventSourcePosFlags = eventData->mLocFlagsPos;
                ev->EventSourceRotFlags = eventData->mLocFlagsRot;
                ev->EventSourceScaleFlags = eventData->mLocFlagsScale;
                ev->source_pos_creature = posCreature;
                ev->source_rot_creature = rotCreature;
                ev->source_scale_creature = scaleCreature;
                ev->source_pos_bidx = posBodyIdx;
                ev->source_rot_bidx = rotBodyIdx;
                ev->source_scale_bidx = scaleBodyIdx;
                SetSource(*ev, posRandomOffset, rotRelation, scaleRelation);
                if (destCount != 0) {
                    AudioSetEvent9(effect, destPos);
                    AudioSetEvent10(effect, 1.0f);
                    ev->EventDestinationFlags = eventData->mLocFlagsDest;
                    ev->destination_creature = destCreature;
                    const float dx = destOffset[0];
                    ev->destination_bidx = bodyId;
                    _ReadWriteBarrier();
                    ev->destination_pos_random_offset.x = dx;
                    ev->destination_pos_random_offset.y = destOffset[1];
                    ev->destination_pos_random_offset.z = destOffset[2];
                } else {
                    ev->EventDestinationFlags = 0;
                    _ReadWriteBarrier();
                    nSPCreatureAnim::creature_instance_data* oldDest = ev->destination_creature.mpObject;
                    if (oldDest != 0) {
                        ev->destination_creature.mpObject = 0;
                        oldDest->Release();
                    }
                    ev->destination_bidx = 0;
                    ev->destination_pos_random_offset.x = 0.0f;
                    ev->destination_pos_random_offset.y = 0.0f;
                    ev->destination_pos_random_offset.z = 0.0f;
                }
            }
            if (effect != 0)
                effect->Release();
        }
        return;
    }

    case 3: {
        if (destCreature == 0)
            return;
        for (uint32_t i = 0; i < destCount; ++i) {
            if (!nSPCreatureAnim::ContextFilterEventLocationData(
                    eventData->mLocFlagsDest, i, destBodies, owner->EventFilterBidx, posBodyIdx))
                continue;
            const uint32_t bodyId = destBodies[i];
            float value = nSPCreatureAnim::GetEventDataAsFloat(
                eventData->mEventType, &eventData->mEventValue, 0, posCreature, posBodyIdx, gHitDefaultForce, evalCtx) * gHitForceScale;
            checkerlib::vector_3 hit = value * NormalizeVec3(dir, 0);
            destCreature->HitBody(bodyId, hit, 0, false, gHitBodyScale);
        }
        return;
    }

    case 0x20000: {
        if (posCreature == 0)
            return;
        const float zero = 0.0f;
        const uint32_t weightBits = nSPCreatureAnim::GetEventDataAs32Bits(
            eventType, &eventData->mField4c, 1, 0, reinterpret_cast<nSPCreatureAnim::RetailCreatureInstanceData*>(posCreature), posBodyIdx,
            *reinterpret_cast<const uint32_t*>(&zero), (int)evalCtx);
        const float weight = *reinterpret_cast<const float*>(&weightBits);
        posCreature->SetStyleWeightForAllGroups(
            eventName,
            nSPCreatureAnim::GetEventDataAs32Bits(
                eventType, &eventData->mEventValue, 0, 1, reinterpret_cast<nSPCreatureAnim::RetailCreatureInstanceData*>(posCreature), posBodyIdx, 0u, (int)evalCtx),
            weight);
        return;
    }

    case 0x20001: {
        creature_event_message msg;
        msg.mEffectId = effectId;
        msg.mpName = eventName;
        msg.mpRoot = posCreature != 0 ? posCreature->mpEventOwner : 0;
        msg.mBoneIdx = posBodyIdx;
        msg.mEventValue = eventData->mEventValue;
        msg.mField14 = eventData->mField4c;
        if ((IMessageServer*)SP::MessageServer() != 0)
            ((IMessageServer*)SP::MessageServer())->PostMessage(eventData->mEffectId, &msg, 0);
        return;
    }

    default:
        return;
    }
}

// @ 0x009a7810
void DispatchCreatureEvent(void* manager, nSPCreatureAnim::creature_instance_data* owner,
                           int bodyFlags, int boneFilter, AnimTrackSlot* trackSlot,
                           uint32_t contextIndex, uint32_t effectKey,
                           creature_event_data* eventData, void* evalCtx)
{
    LocData destLoc;
    nSPCreatureAnim::creature_instance_data* destCreature = 0;

    destLoc.count = -1;
    memset(destLoc.items, 0, sizeof(destLoc.items));
    uint32_t destCount;
    uint8_t scaleRandom;
    destCount = nSPCreatureAnim::ComputeEventLocationData(
        eventData->mLocFlagsDest, eventData->mLocDestArgs,
        reinterpret_cast<uint32_t>(trackSlot->mpHeader) + 0x88,
        reinterpret_cast<uint32_t*>(owner), bodyFlags, boneFilter, reinterpret_cast<int*>(&destCreature), &destLoc.count, &scaleRandom);

    uint32_t* const posArgs = eventData->mLocPosArgs;
    uint32_t* const rotArgs = eventData->mLocRotArgs;
    int rotRelation;
    if (eventData->mLocFlagsPos != eventData->mLocFlagsRot ||
        eventData->mLocPosArgs[0] != eventData->mLocRotArgs[0] ||
        eventData->mLocPosArgs[1] != eventData->mLocRotArgs[1]) {
        rotRelation = 1;
    } else {
        rotRelation = 0;
    }

    int scaleRelation;
    if (eventData->mLocFlagsPos == eventData->mLocFlagsScale &&
        eventData->mLocPosArgs[0] == eventData->mLocScaleArgs[0] &&
        eventData->mLocPosArgs[1] == eventData->mLocScaleArgs[1]) {
        scaleRelation = 0;
    } else if (eventData->mLocFlagsRot != eventData->mLocFlagsScale ||
               eventData->mLocRotArgs[0] != eventData->mLocScaleArgs[0] ||
               eventData->mLocRotArgs[1] != eventData->mLocScaleArgs[1]) {
        scaleRelation = 2;
    } else {
        scaleRelation = 1;
    }

    nSPCreatureAnim::creature_instance_data* posCreature = 0;
    nSPCreatureAnim::creature_instance_data* rotCreature = 0;
    nSPCreatureAnim::creature_instance_data* scaleCreature = 0;
    uint8_t posRandom = 0;
    uint8_t rotRandom = 0;
    scaleRandom = 0;

    uint32_t* const scaleArgs = eventData->mLocScaleArgs;
    LocData posLoc;
    posLoc.count = -1;
    memset(posLoc.items, 0, sizeof(posLoc.items));
    LocData rotLoc;
    rotLoc.count = -1;
    memset(rotLoc.items, 0, sizeof(rotLoc.items));
    LocData scaleLoc;
    scaleLoc.count = -1;
    memset(scaleLoc.items, 0, sizeof(scaleLoc.items));

    uint32_t posCount = nSPCreatureAnim::ComputeEventLocationData(
        eventData->mLocFlagsPos, posArgs,
        reinterpret_cast<uint32_t>(trackSlot->mpHeader) + 0x88,
        reinterpret_cast<uint32_t*>(owner), bodyFlags, boneFilter, reinterpret_cast<int*>(&posCreature), &posLoc.count, &posRandom);
    uint32_t rotCount;
    if (rotRelation == 0) {
        rotCount = 1;
    } else {
        rotCount = nSPCreatureAnim::ComputeEventLocationData(
            eventData->mLocFlagsRot, rotArgs,
            reinterpret_cast<uint32_t>(trackSlot->mpHeader) + 0x88,
            reinterpret_cast<uint32_t*>(owner), bodyFlags, boneFilter, reinterpret_cast<int*>(&rotCreature), &rotLoc.count, &rotRandom);
    }
    uint32_t scaleCount;
    if (scaleRelation != 2) {
        scaleCount = 1;
    } else {
        scaleCount = nSPCreatureAnim::ComputeEventLocationData(
            eventData->mLocFlagsScale, scaleArgs,
            reinterpret_cast<uint32_t>(trackSlot->mpHeader) + 0x88,
            reinterpret_cast<uint32_t*>(owner), bodyFlags, boneFilter, reinterpret_cast<int*>(&scaleCreature), &scaleLoc.count, &scaleRandom);
    }

    float posOffset[3];
    float rotQuat[4];
    float posVec[3];
    float dirVec[3];
    float scaleValue = 1.0f;

    for (uint32_t posIdx = 0; posIdx < posCount; ++posIdx) {
        uint32_t posBodyId = (&posLoc.count)[posIdx];
        uint32_t filterIdx = posRandom != 0 ? posIdx : contextIndex;
        uint32_t posLocFlags = eventData->mLocFlagsPos;
        if (!nSPCreatureAnim::ContextFilterEventLocationData(
                posLocFlags, filterIdx, &posLoc.count, owner->EventFilterBidx, posBodyId))
            continue;

        bool usePosDir = ((eventData->mEventType & 0x8000) == 0) || (rotRelation == 0);
        nSPCreatureAnim::ComputeEventLocationState(
            1, eventData->mEventType, posLocFlags, eventData->mEventValue,
            owner, posCreature, posBodyId, posVec,
            usePosDir ? dirVec : 0,
            rotRelation == 0 ? rotQuat : 0,
            scaleRelation == 0 ? &scaleValue : 0,
            posOffset, posVec, dirVec, evalCtx);

        for (uint32_t rotIdx = 0; rotIdx < rotCount; ++rotIdx) {
            uint32_t rotBodyId;
            if (rotRelation == 1) {
                rotBodyId = (&rotLoc.count)[rotIdx];
                uint32_t rotFilterIdx = rotRandom != 0 ? rotIdx : contextIndex;
                uint32_t rotLocFlags = eventData->mLocFlagsRot;
                if (!nSPCreatureAnim::ContextFilterEventLocationData(
                        rotLocFlags, rotFilterIdx, &rotLoc.count, owner->EventFilterBidx, posBodyId))
                    continue;
                nSPCreatureAnim::ComputeEventLocationState(
                    1, eventData->mEventType, rotLocFlags, eventData->mEventValue,
                    owner, rotCreature, rotBodyId, 0,
                    usePosDir ? 0 : dirVec,
                    rotQuat,
                    scaleRelation == 1 ? &scaleValue : 0,
                    0, posVec, dirVec, evalCtx);
            } else {
                rotBodyId = posBodyId;
            }

            for (uint32_t scaleIdx = 0; scaleIdx < scaleCount; ++scaleIdx) {
                uint32_t scaleBodyId;
                if (scaleRelation == 2) {
                    scaleBodyId = (&scaleLoc.count)[scaleIdx];
                    uint32_t scaleFilterIdx = scaleRandom != 0 ? scaleIdx : contextIndex;
                    uint32_t scaleLocFlags = eventData->mLocFlagsScale;
                    if (!nSPCreatureAnim::ContextFilterEventLocationData(
                            scaleLocFlags, scaleFilterIdx, &scaleLoc.count, owner->EventFilterBidx, posBodyId))
                        continue;
                    nSPCreatureAnim::ComputeEventLocationState(
                        1, eventData->mEventType, scaleLocFlags, eventData->mEventValue,
                        owner, scaleCreature, scaleBodyId, 0, 0, 0, &scaleValue, 0,
                        posVec, dirVec, evalCtx);
                } else {
                    scaleBodyId = (scaleRelation == 1) ? rotBodyId : posBodyId;
                }

                HandleEventType(manager, owner, posCreature, rotCreature, scaleCreature,
                                posBodyId, rotBodyId, scaleBodyId, posVec, dirVec, rotQuat,
                                scaleValue, posOffset, rotRelation, scaleRelation, destCreature,
                                &destLoc.count, destCount, effectKey, eventData, evalCtx);
            }
        }
    }
}

static inline uint32_t FloatAsBits(float f)
{
    return *reinterpret_cast<uint32_t*>(&f);
}

static inline float BitsAsFloat(uint32_t u)
{
    return *reinterpret_cast<float*>(&u);
}

// @ 0x009a7d90
void ProcessEventList(creature_event_data* eventData, int count, void* manager,
                      nSPCreatureAnim::creature_instance_data* owner, int bodyFlags, int boneFilter,
                      AnimTrackSlot* trackSlot, uint32_t contextIndex, uint32_t effectKey,
                      int skipFlag, uint32_t eventMask, float currentTime, void* evalCtx)
{
    bool matchedCondition = false;
    if (static_cast<uint32_t>(count) > 0) {
        uint32_t remaining = static_cast<uint32_t>(count);
        do {
            if (skipFlag == 0 || (eventData->mEventType & 8) == 0) {
                if ((eventData->mEventType & 0x1000000) == 0 ||
                    CheckCreatureCondition(owner->static_data.get(), eventData->mCondArgA, eventData->mCondArgB) != 0) {
                    uint32_t remainingBits = eventData->mEventType;
                    uint32_t packedType = 0;
                    uint32_t mask = 0x20007;
                    uint32_t outBit = 1;
                    while (remainingBits != 0 && mask != 0) {
                        uint32_t nextMask = (mask - 1) & mask;
                        uint32_t bit = nextMask ^ mask;
                        packedType |= ((bit & remainingBits) != 0) ? outBit : 0;
                        remainingBits &= ~bit;
                        outBit <<= 1;
                        mask = nextMask;
                    }

                    if (currentTime < eventData->mEventTime || (eventMask & (1u << packedType)) != 0) {
                        bool condOk = true;
                        uint32_t condId = eventData->mConditionId;
                        if (condId != 0) {
                            if (condId == GetCreatureEventCondition4CC(owner)) {
                                matchedCondition = true;
                            } else if (condId != 0xffffffff || GetCreatureEventCondition4CC(owner) == 0 || matchedCondition) {
                                condOk = false;
                            }
                        }
                        if (condOk) {
                            bool probOk = true;
                            if ((eventData->mEventType & 0x2000000) != 0) {
                                uint32_t probBits = nSPCreatureAnim::GetEventDataAs32Bits(
                                    eventData->mEventType, &eventData->mField4c, 1, 0, reinterpret_cast<nSPCreatureAnim::RetailCreatureInstanceData*>(owner), 0,
                                    FloatAsBits(1.0f), (int)evalCtx);
                                if (((EA::Random::RandomMersenneTwister_s0093_6090*)&gCreatureEventRandom)->GenerateDouble() > BitsAsFloat(probBits))
                                    probOk = false;
                            }
                            if (probOk) {
                                DispatchCreatureEvent(manager, owner, bodyFlags, boneFilter, trackSlot,
                                                      contextIndex, effectKey, eventData, evalCtx);
                            }
                        }
                    }
                }
            }
            ++eventData;
        } while (--remaining != 0);
    }
}

// @ 0x009a7f10
extern "C" void EvaluateAnimEvents(void* manager, nSPCreatureAnim::creature_instance_data* owner,
    AnimEventEvalContext* evalState, uint32_t eventMask, float currentTime) throw(...)
{
    const uint64_t layerBit = 1ull << evalState->mLayerIndex;
    const uint32_t channelCount = evalState->mpChannels->mChannels.size();
    uint8_t scratch[1024];
    for (uint32_t i = 0, triggerCount = evalState->mTriggers.size(); i < triggerCount; ++i) {
        const AnimEventTrigger& trigger = evalState->mTriggers[i];
        const uint32_t frame = trigger.mFrameIdx;
        const uint32_t channel = trigger.mChannelId;
        int nMatch = 0;
        for (uint32_t c = 0; c < channelCount; ++c) {
            AnimChannelDesc& ch = evalState->mpChannels->mChannels[c];
            if ((ch.mLayerMask & layerBit) != 0 && !(ch.mFlags & 4)) {
                const int body = ch.mTrackIdx == 0xff ? 0 : ch.mTrackIdx;
                const int bone = ch.mBoneIdx == 0xff ? -1 : ch.mBoneIdx;
                if (channel == ch.mChannelId) {
                    AnimTrackSlot* const slot = &evalState->mpTrackSlots[channel];
                    const AnimEventTrackSpan* const span = FUN_0099d2b0(slot->mpHeader, 0, -1);
                    const AnimTrackFrameHeader* const header = (const AnimTrackFrameHeader*)(slot->mpHeader->mpEventTrackBase + span->mDataOffset + span->mFrameStride * frame);
                    slot->mpLastTriggerTicks[frame] = evalState->mCurrentTick;
                    ProcessEventList(&evalState->mpAsset->mpEvents[header->mFirstEventIdx], header->mEventCount, manager, owner, body, bone, slot, nMatch, evalState->mEffectKey, evalState->mSkipFlag, eventMask, currentTime, scratch);
                    ++nMatch;
                }
            }
        }
    }
}

// @ 0x009a80e0
void RefreshCreatureEffects(CreatureEffectContext* ctx)
{
    if (ctx->mpCreature != 0) {
        uint32_t key = ctx->mEffectKey;
        HashRange range = GetCreatureEffectsTable(ctx->mpCreature)->equal_range(key);
        EapdHashTable* table = GetCreatureEffectsTable(ctx->mpCreature);
        if (range.first.mpNode != table->mpBucketArray[table->mnBucketCount]) {
            HashIter it = range.first;
            HashNode* lastNode = range.second.mpNode;
            for (; it.mpNode != lastNode; ++it) {
                nSPCreatureAnim::CreatureEffect* effect =
                    static_cast<nSPCreatureAnim::CreatureEffect*>(it.mpNode->mValue);
                if ((effect->event_flags & 0x800020) == 0)
                    effect->StopAll();
            }
        }
    }
}

struct il2c_vc0_s00a66890 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00a66890 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
// @ 0x00a66890
bool EapdSystemOverflow::Init(uint32_t size, uint32_t a3, uint32_t a4)
{
    bool t1026;
    int t1003 = *(int*)&mpArena;
    if (t1003 != 0) {
        ((il2c_vc0_s00a66890*)(((int)this + 4)))->s3(t1003);
        mpArena = 0;
    }
    mField08 = (int)(((int)(*(int*)((char*)a3 + 4))));
    int* hs_p1 = (int*)((char*)this + 20);
    *hs_p1 = (int)(((int)(*(int*)((char*)a4 + 4))));
    int t1019 = (int)((il2c_vc1_s00a66890*)(((int)this + 4)))->s2((int)size);
    *(int*)&mpArena = t1019;
    *(int*)&mpCursor = t1019;
    *(int*)&mpLimit = (int)(((int)(t1019 + (int)size)));
    mUsed = 0;
    return (((t1019 != 0)));
}

// @ 0x00a66900
void* EapdSystemOverflow::Alloc(uint32_t n)
{
    char* cur = (char*)mpCursor;
    void* r = cur;
    if ((uint32_t)cur + n <= (uint32_t)mpLimit)
        mpCursor = cur + n;
    else
        r = ((void* (__thiscall*)(void*, uint32_t))(*(void***)((char*)this + 0x10))[2])((char*)this + 0x10, n);
    if (r)
        mUsed += n;
    return r;
}

// @ 0x00a66930
void EapdSystemOverflow::Free(void* p)
{
    if ((uint32_t)p >= (uint32_t)mpArena && (uint32_t)p < (uint32_t)mpLimit)
        return;
    void* a = (char*)this + 0x10;
    ((void (__thiscall*)(void*, void*))(*(void***)a)[3])(a, p);
}

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- items of slice s00a63dd0 end

// ---- items of slice s00a65f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl tolower(int c);

// @ 0x00a66970
extern "C" uint32_t EapdHashString(const char* s) throw(...)
{
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint8_t)*s;
    while (c != 0) {
        ++s;
        h = h * 0x1000193 ^ (uint32_t)tolower((int)c);
        c = (uint8_t)*s;
    }
    return h;
}

// @ 0x00a669b0
uint32_t SymbolManager::HashCall(uint32_t a)
{
    return mHashFunction(reinterpret_cast<const char*>(a));
}

// @ 0x00a669d0
bool EA::Audio::Eapd::CollTableAllocator::InitTables(uint32_t a, uint32_t b, uint32_t c)
{
    bool ok = false;
    if (mpBucketBuffer) {
        mInitAllocator.Free(mpBucketBuffer);
        mpBucketBuffer = 0;
    }
    const uint32_t buckets = static_cast<uint32_t>(static_cast<float>(a) * 1.3333334f);
    mnBucketCount = buckets;
    if (buckets < 3)
        mnBucketCount = 3;
    else
        mnBucketCount = FixedHash::GetPrevBucketCount(buckets) + 1;
    if (mnBucketCount * 4 == 0xc)
        ok = ((EA::Audio::Eapd::FixedPool*)this)->Init(0xc, a + 1, (EA::Audio::Eapd::InitAllocator*)(reinterpret_cast<void*>(b)), (EA::Audio::Eapd::InitAllocator*)(reinterpret_cast<void*>(c)));
    else if (((EA::Audio::Eapd::FixedPool*)this)->Init(0xc, a, (EA::Audio::Eapd::InitAllocator*)(reinterpret_cast<void*>(b)), (EA::Audio::Eapd::InitAllocator*)(reinterpret_cast<void*>(c)))) {
        void* const buffer = mInitAllocator.Alloc(mnBucketCount * 4);
        mpBucketBuffer = buffer;
        ok = buffer != 0;
    }
    return ok;
}

// @ 0x00a66b40
void Hashtable::Rehash(uint32_t n)
{
    HashNode** pBucketArray = reinterpret_cast<HashNode**>(DoAllocateBuckets(n));
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        HashNode* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = pNode->mKey % n;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    void* old = mpBucketArray;
    if (mnBucketCount > 1 && old != mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (old < mAlloc.mpPoolBegin || old >= mAlloc.mpPoolEnd) {
            mAlloc.mOverflowAllocator.Free(old);
        } else {
            *static_cast<void**>(old) = mAlloc.mpHead;
            mAlloc.mpHead = old;
            _ReadWriteBarrier();
        }
    }
    mnBucketCount = n;
    mpBucketArray = pBucketArray;
}

// @ 0x00a66bf0
void Hashtable::ClearBucketsRaw(HashNode** arr, uint32_t n)
{
    Hashtable* self = this;
    for (uint32_t i = 0; i < n; ++i) {
        HashNode* next = arr[i];
        while (next) {
            HashNode* node = next;
            next = node->mpNext;
            if (node != self->mAlloc.mpBucketBuffer) {
                --self->mAlloc.mnCurrentSize;
                if (node < self->mAlloc.mpPoolBegin || node >= self->mAlloc.mpPoolEnd) {
                    self->mAlloc.mOverflowAllocator.Free(node);
                } else {
                    *reinterpret_cast<void**>(node) = self->mAlloc.mpHead;
                    self->mAlloc.mpHead = node;
                }
            }
        }
        arr[i] = 0;
    }
}

// @ 0x00a66c60
void SymbolManager::GetCurrentUsage(uint32_t* a, uint32_t* b, uint32_t* c)
{
    *a = mBindings.mAlloc.mnCurrentSize;
    *b = mSymbols.mAlloc.mnCurrentSize;
    *c = mStringUsed;
}

// @ 0x00a66c90
void SymbolManager::GetPeakUsage(uint32_t* a, uint32_t* b, uint32_t* c)
{
    *a = mBindings.mAlloc.mnPeakSize;
    *b = mSymbols.mAlloc.mnPeakSize;
    *c = mStringUsed;
}

// @ 0x00a66cc0
HashIter* Hashtable::erase(HashIter* result, HashNode* node, HashNode** bucket)
{
    int t1000;
    int t1001;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1029;
    t1000 = (int)node;
    t1001 = (int)(*(int*)((char*)(t1000) + 8));
    t1003 = (int)bucket;
    t1005 = (int)result;
    t1008 = (int)this;
    *(int*)((char*)(t1005) + 4) = (int)(t1003);
    *(int*)((char*)(t1005)) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)(t1005) + 4) += t1009;
            int* lq1 = (int*)((char*)(t1005) + 4);
            t1010 = (int)(*lq1);
            t1011 = (int)(*(int*)((char*)(t1010)));
            *(int*)((char*)(t1005)) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)(t1003)));
    if (t1012 == t1000) {
        t1013 = (int)(*(int*)((char*)(t1012) + 8));
        *(int*)((char*)(t1003)) = (int)(t1013);
    } else {
        t1014 = (int)(*(int*)((char*)(t1012) + 8));
        if (t1014 != t1000) {
            do {
                t1012 = (int)(t1014);
                t1014 = (int)(*(int*)((char*)(t1014) + 8));
            } while (t1014 != t1000);
        }
        t1015 = (int)(*(int*)((char*)(t1014) + 8));
        *(int*)((char*)(t1012) + 8) = (int)(t1015);
    }
    t1016 = (int)((int)(-1));
    if (t1000 != (int)*(int*)((char*)(t1008) + 80)) {
        *(int*)((char*)(t1008) + 68) += t1016;
        if ((unsigned int)(t1000) >= (unsigned int)*(int*)((char*)(t1008) + 56)) {
            if ((unsigned int)(t1000) < (unsigned int)*(int*)((char*)(t1008) + 60)) {
                t1017 = (int)(*(int*)((char*)(t1008) + 64));
                *(int*)((char*)(t1000)) = (int)(t1017);
                *(int*)((char*)(t1008) + 64) = (int)(t1000);
                _ReadWriteBarrier();
                *(int*)((char*)(t1008) + 12) += t1016;
                t1019 = (int)(t1005);
                return (HashIter*)t1019;
            }
        }
        mAlloc.mOverflowAllocator.Free((void*)t1000);
    }
    *(int*)((char*)(t1008) + 12) += t1016;
    t1029 = (int)(t1005);
    return (HashIter*)t1029;
}

struct SymbolStore_00a66d60 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void FreeName(void* name);   // +0x0c
};
struct Position_00a66d60 {
    HashNode* mpNode;
    HashNode** mpBucket;
    Position_00a66d60(HashNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    Position_00a66d60(const Position_00a66d60& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
};
static inline bool operator!=(const Position_00a66d60& a, const Position_00a66d60& b) { return a.mpNode != b.mpNode; }
struct Symbols_00a66d60 {
    uint32_t mFunctors;   // +0x00
    HashNode** mpBucketArray;   // +0x04
    uint32_t mnBucketCount;   // +0x08
    Position_00a66d60 begin()
    {
        Position_00a66d60 it(mpBucketArray);
        if (it.mpNode == 0)
            it.IncrementBucket();
        return it;
    }
    Position_00a66d60 end() { return Position_00a66d60(mpBucketArray + mnBucketCount); }
    Position_00a66d60 erase(Position_00a66d60 position);   // 0x00a66cc0
};
// @ 0x00a66d60
bool SymbolManager::ClearClasses()
{
    Position_00a66d60 it = ((Symbols_00a66d60&)mSymbols).begin();
    const Position_00a66d60 last = ((Symbols_00a66d60&)mSymbols).end();
    while (last != it) {
        ((SymbolStore_00a66d60*)this)->FreeName(it.mpNode->mValue);
        it = ((Symbols_00a66d60&)mSymbols).erase(it);
    }
    return true;
}

// @ 0x00a66de0
bool SymbolManager::FindSym(uint32_t key, EA::Audio::Eapd::t_symbol* out)
{
    Hashtable* h = &mSymbols;
    bool found = false;
    HashIter t = h->find(key);
    if (h->mpBucketArray[h->mnBucketCount] != t.mpNode) {
        const char* name = static_cast<const char*>(t.mpNode->mValue);
        _ReadWriteBarrier();
        out->mpName = name;
        out->mHash = key;
        found = true;
    }
    return found;
}

struct Iterator_00a66e30 {
    HashNode* mpNode;
    HashNode** mpBucket;
    Iterator_00a66e30(const Iterator_00a66e30& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    Iterator_00a66e30& operator++()
    {
        mpNode = mpNode->mpNext;
        while (!mpNode)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator!=(const Iterator_00a66e30& other) const { return mpNode != other.mpNode; }
};
struct Range_00a66e30 {
    Iterator_00a66e30 first;
    Iterator_00a66e30 second;
};
struct Table_00a66e30 {
    Range_00a66e30 equal_range(const uint32& key)
    {
        HashRange range = reinterpret_cast<EapdHashTable*>(this)->equal_range(key);
        return *reinterpret_cast<Range_00a66e30*>(&range);
    }
    void erase(Iterator_00a66e30 position)
    {
        typedef HashIter (Hashtable::*EraseByValue)(HashIter);    // the same convention, as a caller sees it
        (reinterpret_cast<Hashtable*>(this)->*reinterpret_cast<EraseByValue>(&Hashtable::erase))(*reinterpret_cast<HashIter*>(&position));
    }
};
static inline uint32 GetHash_00a66e30(uint32 hash) { return hash; }
static inline uint32 GetHashS_00a66e30(const EA::Audio::Eapd::t_symbol& symbol) { return symbol.mHash; }
static inline uint32 GetHashV_00a66e30(EA::Audio::Eapd::t_symbol symbol) { return symbol.mHash; }
// @ 0x00a66e30
bool SymbolManager::Unbind(void* value, EA::Audio::Eapd::t_symbol symbol)
{
    Table_00a66e30& table = (Table_00a66e30&)mBindings;
    bool found = false;
    const Range_00a66e30 range = table.equal_range(GetHashS_00a66e30(symbol));
    for (Iterator_00a66e30 it = range.first; it != range.second; ++it) {
        if (it.mpNode->mValue == value) {
            table.erase(it);
            found = true;
            break;
        }
    }
    return found;
}

// @ 0x00a66ec0
void* SymbolManager::BindX(EA::Audio::Eapd::t_symbol s)
{
    void* r = 0;
    uint32_t key = s.mHash;
    HashRange t = ((EapdHashTable*)&mBindings)->equal_range(key);
    HashNode* node = t.first.mpNode;
    if (node != t.second.mpNode) {
        r = node->mValue;
        if (!node->mpNext) {
            HashNode** bucket = t.first.mpBucket;
            while (!*++bucket)
                ;
        }
    }
    return r;
}

struct HashTable_s00a66f10 {};
union EqualRange_s00a66f10 {
    HashRange (EapdHashTable::*real)(const uint32&);
    void (HashTable_s00a66f10::*method)(int*, int*);
};
struct il2c_fr0_s00a66f10 {
    int v_l20;
    int v_l16[4];
};
// @ 0x00a66f10
EA::Audio::Eapd::t_pd* SymbolManager::FindByClass(uint32_t key, const char*, EA::Audio::Eapd::t_class* cls)
{
    EqualRange_s00a66f10 equalRange;
    equalRange.real = &EapdHashTable::equal_range;
    il2c_fr0_s00a66f10 fr0;
    fr0.v_l20 = (int)key;
    int t1007 = 0;
    (((HashTable_s00a66f10*)((int)this - (-128)))->*equalRange.method)(fr0.v_l16, &fr0.v_l20);
    int t1011 = (fr0.v_l16[0]);
    int t1012 = (fr0.v_l16[2]);
    int t1013 = (fr0.v_l16[1]);
    if (t1011 != t1012) {
        do {
            int t1016 = *(int*)((char*)t1011 + 4);
            t1011 = *(int*)((char*)t1011 + 8);
            t1007 = ((int)(*(int*)t1016) == (int)cls) ? t1016 : t1007;
            if (t1011 == 0) {
                do {
                    t1011 = *(int*)((char*)t1013 + 4);
                    t1013 = t1013 + 4;
                } while (t1011 == 0);
            }
        } while (t1011 != t1012);
    }
    return (EA::Audio::Eapd::t_pd*)(t1007);
}

// @ 0x00a66f70
void SymbolManager::SendBang(EA::Audio::Eapd::t_symbol s)
{
    uint32_t key = s.mHash;
    HashRange t = ((EapdHashTable*)&mBindings)->equal_range(key);
    HashNode*  node   = *(HashNode* volatile*)&t.first.mpNode;
    HashNode*  end    = *(HashNode* volatile*)&t.second.mpNode;
    HashNode** bucket = t.first.mpBucket;
    while (node != end) {
        EA::Audio::Eapd::pd_bang((EA::Audio::Eapd::_class**)node->mValue);
        node = node->mpNext;
        while (!node)
            node = *++bucket;
    }
}

// @ 0x00a66fd0
void SymbolManager::SendFloat(EA::Audio::Eapd::t_symbol s, float f)
{
    uint32_t key = s.mHash;
    HashRange t = ((EapdHashTable*)&mBindings)->equal_range(key);
    HashNode*  node   = *(HashNode* volatile*)&t.first.mpNode;
    HashNode*  end    = *(HashNode* volatile*)&t.second.mpNode;
    HashNode** bucket = t.first.mpBucket;
    while (node != end) {
        EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)node->mValue, f);
        node = node->mpNext;
        while (!node)
            node = *++bucket;
    }
}

// @ 0x00a67040
void SymbolManager::SendSymbol(EA::Audio::Eapd::t_symbol target, EA::Audio::Eapd::t_symbol s)
{
    uint32_t key = target.mHash;
    HashRange t = ((EapdHashTable*)&mBindings)->equal_range(key);
    HashNode*  node   = *(HashNode* volatile*)&t.first.mpNode;
    HashNode*  end    = *(HashNode* volatile*)&t.second.mpNode;
    HashNode** bucket = t.first.mpBucket;
    while (node != end) {
        EA::Audio::Eapd::pd_symbol((EA::Audio::Eapd::t_gobj*)node->mValue, s);
        node = node->mpNext;
        while (!node)
            node = *++bucket;
    }
}

struct il2c_fr0_s00a670b0 {
    int v_l20;
    int v_l16[4];
};
// @ 0x00a670b0
void SymbolManager::BindingsListDispatch(uint32_t a, uint32_t, uint32_t c, uint32_t d, uint32_t e, uint32_t f)
{
    EqualRange_s00a66f10 equalRange;
    equalRange.real = &EapdHashTable::equal_range;
    il2c_fr0_s00a670b0 fr0;
    fr0.v_l20 = (int)a;
    (((HashTable_s00a66f10*)((int)this - (-128)))->*equalRange.method)(fr0.v_l16, &fr0.v_l20);
    int t1010 = (fr0.v_l16[0]);
    int t1011 = (fr0.v_l16[1]);
    if (t1010 != (fr0.v_l16[2])) {
        do {
            ((int(__cdecl*)(...))&pd_list)((unsigned int)*(int*)((char*)t1010 + 4), c, d, e, f);
            t1010 = *(int*)((char*)t1010 + 8);
            if (t1010 == 0) {
                do {
                    t1010 = *(int*)((char*)t1011 + 4);
                    t1011 = t1011 + 4;
                } while (t1010 == 0);
            }
        } while (t1010 != (fr0.v_l16[2]));
    }
}

struct il2c_fr0_s00a67130 {
    int v_l20;
    int v_l16[4];
};
// @ 0x00a67130
void SymbolManager::BindingsTypedmessDispatch(uint32_t a, uint32_t, uint32_t c, uint32_t d, uint32_t e, uint32_t f)
{
    EqualRange_s00a66f10 equalRange;
    equalRange.real = &EapdHashTable::equal_range;
    il2c_fr0_s00a67130 fr0;
    fr0.v_l20 = (int)a;
    (((HashTable_s00a66f10*)((int)this - (-128)))->*equalRange.method)(fr0.v_l16, &fr0.v_l20);
    int t1010 = (fr0.v_l16[0]);
    int t1011 = (fr0.v_l16[1]);
    if (t1010 != (fr0.v_l16[2])) {
        do {
            ((int(__cdecl*)(...))&EA::Audio::Eapd::pd_typedmess)((unsigned int)*(int*)((char*)t1010 + 4), c, d, e, f);
            t1010 = *(int*)((char*)t1010 + 8);
            if (t1010 == 0) {
                do {
                    t1010 = *(int*)((char*)t1011 + 4);
                    t1011 = t1011 + 4;
                } while (t1010 == 0);
            }
        } while (t1010 != (fr0.v_l16[2]));
    }
}

// @ 0x00a671b0
extern "C" void sys_vgui_00a671b0(uint32_t a, uint32_t b, uint32_t c) throw(...)
{
    FUN_00a67cc0()->Unbind((void*)a, *(EA::Audio::Eapd::t_symbol*)&b);
}

// @ 0x00a671d0
extern "C" void EapdBindRemove(EA::Audio::Eapd::t_symbol s) throw(...)
{
    FUN_00a67cc0()->BindX(s);
}

// @ 0x00a671f0
EA::Audio::Eapd::t_pd* EA::Audio::Eapd::pd_findbyclass(t_symbol s, t_class* cls)
{
    return FUN_00a67cc0()->FindByClass(s.mHash, s.mpName, cls);
}

// @ 0x00a67210
extern "C" void pd_send_bang(uint32_t a, uint32_t b) throw(...)
{
    EA::Audio::Eapd::t_symbol s;
    s.mpName = reinterpret_cast<const char*>(b);
    s.mHash = a;
    FUN_00a67cc0()->SendBang(s);
}

// @ 0x00a67230
void pd_send_float(EA::Audio::Eapd::t_symbol s, float f)
{
    FUN_00a67cc0()->SendFloat(s, f);
}

// @ 0x00a67250
extern "C" void pd_send_symbol(uint32_t a, uint32_t b, uint32_t c, uint32_t d) throw(...)
{
    FUN_00a67cc0()->SendSymbol(*reinterpret_cast<const EA::Audio::Eapd::t_symbol*>(&a), *reinterpret_cast<const EA::Audio::Eapd::t_symbol*>(&c));
}

// @ 0x00a67280
extern "C" void pd_list_bindings(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f) throw(...)
{
    FUN_00a67cc0()->BindingsListDispatch(a, b, c, d, e, f);
}

// @ 0x00a672b0
extern "C" void pd_typedmess_bindings(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f) throw(...)
{
    FUN_00a67cc0()->BindingsTypedmessDispatch(a, b, c, d, e, f);
}

// @ 0x00a672e0
Hashtable::~Hashtable()
{
    ClearBucketsRaw(mpBucketArray, mnBucketCount);
    HashNode** b = mpBucketArray;
    uint32_t n = mnBucketCount;
    mnElementCount = 0;
    if (n > 1 && b != mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (b < mAlloc.mpPoolBegin || b >= mAlloc.mpPoolEnd) {
            mAlloc.mOverflowAllocator.Free(b);
        } else {
            *reinterpret_cast<void**>(b) = mAlloc.mpHead;
            mAlloc.mpHead = b;
        }
    }
}

struct NodeAllocator_s00a67370 {            // NamedAllocator's interface: slot 2 allocates
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(uint32_t n);
};
// @ 0x00a67370
HashIter Hashtable::DoInsertValue(const KeyValue* value, const uint32_t* key)
{
    RehashResult rr;
    reinterpret_cast<PoolRehashPolicy*>(&mRehashPolicy)->GetRehashRequired(reinterpret_cast<unsigned char*>(&rr), mnBucketCount, mnElementCount, 1);
    if (rr.mNeed)
        Rehash(rr.mNewCount);

    uint32_t idx = value->mKey % mnBucketCount;
    HashNode* node = static_cast<HashNode*>(mAlloc.mpHead);
    if (node)
        mAlloc.mpHead = *reinterpret_cast<void**>(node);
    else
        node = static_cast<HashNode*>(reinterpret_cast<NodeAllocator_s00a67370*>(&mAlloc.mOverflowAllocator)->Alloc(mAlloc.mnNodeSize));
    if (node) {
        ++mAlloc.mnCurrentSize;
        uint32_t size = *(volatile uint32_t*)&mAlloc.mnCurrentSize;
        if (size > mAlloc.mnPeakSize)
            mAlloc.mnPeakSize = size;
        node->mKey = value->mKey;
        node->mValue = value->mValue;
    }
    node->mpNext = 0;
    HashNode* head = mpBucketArray[idx];
    HashNode* p = mpBucketArray[idx];
    bool inserted = false;
    if (p) {
        uint32_t nKey = value->mKey;
        do {
            if (nKey == p->mKey) {
                inserted = true;
                break;
            }
            p = p->mpNext;
        } while (p);
    }
    if (!inserted) {
        node->mpNext = head;
        mpBucketArray[idx] = node;
    } else {
        node->mpNext = p->mpNext;
        p->mpNext = node;
    }
    ++mnElementCount;
    return HashIter(node, &mpBucketArray[idx]);
}

// @ 0x00a67440
extern "C" extern float g_13f0620;
extern "C" extern float DAT_01470f1c;
bool Hashtable::Init(uint32_t a, uint32_t b, uint32_t c)
{
    EA::Audio::Eapd::CollTableAllocator* am = &mAlloc;
    bool r = am->InitTables(a, b, c);
    if (r) {
        Rehash(am->mnBucketCount - 1);
        RehashPolicy policy;
        policy.mfMaxLoadFactor = g_13f0620;
        policy.mfGrowthFactor = DAT_01470f1c;
        policy.mnNextResize = 0;
        mRehashPolicy = policy;
        uint32_t n = policy.GetBucketCount(mnElementCount);
        if (n > mnBucketCount)
            Rehash(n);
    }
    return r;
}


struct NewKeyTag_00a674e0 {
    bool mbUnique;
    NewKeyTag_00a674e0(bool unique = false) : mbUnique(unique) {}
};
struct SymbolTable_00a674e0 {
    HashIter* DoInsertValue(HashIter* result, const KeyValue& value, NewKeyTag_00a674e0 tag);   // 0x00a67370
};
struct SymbolAllocator_00a674e0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Allocate(uint32_t size);   // +0x08
};

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a674d0 ----------------------------------------------------
extern void RW_0xa672e0();

// @ 0x00a674d0
void FUN_00a674d0() { RW_0xa672e0(); }

// @ 0x00a674e0
bool SymbolManager::InsertSymbol(uint32_t hash, const char* name, EA::Audio::Eapd::t_symbol* out)
{
    bool inserted = false;
    char* const copy = (char*)((SymbolAllocator_00a674e0*)this)->Allocate(strlen(name) + 1);
    if (copy) {
        strcpy(copy, name);
        out->mHash = hash;
        out->mpName = copy;
        KeyValue value;
        value.mKey = hash;
        value.mValue = copy;
        HashIter where;
        ((SymbolTable_00a674e0&)mSymbols).DoInsertValue(&where, value, NewKeyTag_00a674e0());
        inserted = true;
    }
    return inserted;
}

// @ 0x00a67570
// The end() node of the symbol table: the sentinel after its last bucket
static __forceinline HashNode* EndNode(Hashtable& t) { return t.mpBucketArray[t.mnBucketCount]; }

bool SymbolManager::GetSymbolFromName(const char* name, EA::Audio::Eapd::t_symbol* out)
{
    bool bResult;
    uint32_t hash = mHashFunction(name);
    const uint32_t key = hash;
    HashIter it = mSymbols.find(key);
    if (EndNode(mSymbols) != it.mpNode) {
        const char* pName = (const char*)it.mpNode->mValue;
        out->mHash = hash;
        out->mpName = pName;
        bResult = _stricmp(out->mpName, name) == 0;
    } else
        bResult = InsertSymbol(hash, name, out);
    return bResult;
}

// @ 0x00a675f0
EA::Audio::Eapd::t_symbol* EA::Audio::Eapd::gensym(t_symbol* out, const char* name)
{
    if (!FUN_00a67cc0()->GetSymbolFromName(name, out))
        *out = reinterpret_cast<const EA::Audio::Eapd::t_symbol&>(EA::Audio::Eapd::gEmptySymbol);
    return out;
}

// @ 0x00a67620
extern "C" bool pd_bind(void* x, EA::Audio::Eapd::t_symbol s) throw(...)
{
    KeyValue kv;
    *reinterpret_cast<void* volatile*>(&kv.mValue) = const_cast<char*>(s.mpName);
    uint32_t h = s.mHash;
    SymbolManager* mgr = FUN_00a67cc0();
    kv.mValue = x;
    _ReadWriteBarrier();
    *reinterpret_cast<uint8_t*>(&x) = 0;
    kv.mKey = h;
    mgr->mBindings.DoInsertValue(&kv, static_cast<const uint32_t*>(x));
    return true;
}

// @ 0x00a67670
bool SymbolManager::Init(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t (*hashFn)(const char*))
{
    if (hashFn)
        mHashFunction = hashFn;
    bool r = ((EapdSystemOverflow*)this)->Init(c, d, e) & 1;
    r &= mSymbols.Init(b, d, e);
    r &= mBindings.Init(a, d, e);
    r &= GetSymbolFromName("float", &EA::Audio::Eapd::s_float);
    r &= GetSymbolFromName("symbol", &EA::Audio::Eapd::gSymbolSymbol);
    r &= GetSymbolFromName("bang", &EA::Audio::Eapd::gBangSymbol);
    r &= GetSymbolFromName("list", &EA::Audio::Eapd::gListSymbol);
    r &= GetSymbolFromName("anything", &EA::Audio::Eapd::gAnythingSymbol);
    r &= GetSymbolFromName("#N", &EA::Audio::Eapd::gHashNSymbol);
    r &= GetSymbolFromName("#X", &EA::Audio::Eapd::gHashXSymbol);
    r &= GetSymbolFromName("", reinterpret_cast<EA::Audio::Eapd::t_symbol*>(&EA::Audio::Eapd::gEmptySymbol));
    return r;
}
