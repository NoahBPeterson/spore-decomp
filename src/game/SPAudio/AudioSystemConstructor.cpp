// src/game/SPAudio/AudioSystemConstructor.cpp -- the constructor of EA::Audio::System (SPAudio/AudioSystem.obj)
//
// Its own file for now: the constructors of the maps must not be visible here. AudioSystem.cpp has them, and there the
// compiler sees that they ignore their empty arguments and gives all of these temporaries one stack slot; the game has a
// slot for each.  Member names follow EA/Audio/System.h where that header has the member.

#include "fixed_hash_map.h"
#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "rw/core/debug/Channel.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPEngine/RefPtr.h"

extern float gDefaultListenerPosition[3];     // 0x0166da00
extern char g_vtblEAPDAllocator[];            // 0x01452a18
extern char g_vtblResourceAllocator[];        // 0x01452a28

using FixedHash::FixedHashMap;
using FixedHash::KeyEqual;
using FixedHash::KeyHash;

// ---- constructors that are defined in other files
struct TickThread : EngineRefPtr {  // EA::Thread::Thread; the game uses one empty-pointer constructor, 0x00743b50, for both
    uint32_t mUnknown;
    TickThread() {}
    ~TickThread();  // 0x00922e10
};
namespace EA {
namespace Thread {
struct ConditionParameters;
struct MutexParameters;
struct Condition_s009215c0 {
    uint32_t mData[0x68 / 4];
    Condition_s009215c0(const ConditionParameters* pParameters, bool bDefaultParameters);  // 0x00921f00
    ~Condition_s009215c0();                                                                // 0x00921e40
};
struct Mutex_s0092_15c0 {
    uint32_t mData[0x30 / 4];
    Mutex_s0092_15c0(const MutexParameters* pParameters, bool bDefaultParameters);  // 0x009222a0
    ~Mutex_s0092_15c0();                                                            // 0x00922130
};
}  // namespace Thread
}  // namespace EA
struct RDDCtorView {  // EA::Audio::ResourceDeviceDriver
    uint32_t mData[0x60 / 4];
    RDDCtorView();   // 0x00a247f0
    ~RDDCtorView();  // 0x00a227d0
};
struct CmdQueue {
    uint32_t mData[0x50 / 4];
    CmdQueue();   // 0x00a0fdf0
    ~CmdQueue();  // 0x007a41a0
};
struct FixedVec11Obj {  // eastl::ring_buffer over a fixed_vector of 1001 ids
    uint32_t mData[0xfc8 / 4];
    FixedVec11Obj(int nCapacity);  // 0x00a31040
    ~FixedVec11Obj();              // 0x0072a180
};
struct AudioSystem_s00a2_5c40 {
    void* InitPool_26990();  // 0x00a26990
};
// Fixed maps with counted references as values.
struct FHT1 {  // 200 nodes
    uint32_t mData[0xff0 / 4];
    FHT1(int pHash, int pEqual);  // 0x00a2f210
    ~FHT1();                      // 0x00a14330
};
struct FHT2 {  // 100 nodes
    uint32_t mData[0x820 / 4];
    FHT2(int pHash, int pEqual);  // 0x00a2f310
    ~FHT2();                      // 0x00a14330
};
struct FHT3 {  // 500 nodes
    uint32_t mData[0x2760 / 4];
    FHT3(int pHash, int pEqual);  // 0x00a2f410
    ~FHT3();                      // 0x00a14330
};
template <unsigned kNodeCount, bool kCountedValues>
struct SoundHashTable {  // SPAudio/AudioSound.cpp
    typedef FixedHash::Allocator<kNodeCount, 12> Nodes;
    uint32_t mData[0x34 / 4];
    SoundHashTable(unsigned nBucketCount, const KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&, const KeyEqual&,
                   const FixedHash::ExtractKey&, const Nodes&);
    ~SoundHashTable();
};
typedef FixedHashMap<20, 12, 21, SoundHashTable<20, false> > FixedHashSmall;
namespace FixedHash {
template <> FixedHashMap<200, 12>::FixedHashMap(const KeyHash&, const KeyEqual&);           // 0x00a2a210
template <> FixedHashMap<40000, 12, 4001>::FixedHashMap(const KeyHash&, const KeyEqual&);   // 0x00a2a310
template <> FixedHashMap<30000, 20, 3001>::FixedHashMap(const KeyHash&, const KeyEqual&);   // 0x00a30e10
template <> FixedHashMap<10, 12>::FixedHashMap(const KeyHash&, const KeyEqual&);            // 0x00a2a410
template <> FixedHashMap<100, 488>::FixedHashMap(const KeyHash&, const KeyEqual&);          // 0x00a33500
template <> FixedHashMap<100, 40>::FixedHashMap(const KeyHash&, const KeyEqual&);           // 0x00a32220
template <> FixedHashMap<1000, 8>::FixedHashMap(const KeyHash&, const KeyEqual&);           // 0x00a2a570
template <> FixedHashMap<100, 8>::FixedHashMap(const KeyHash&, const KeyEqual&);            // 0x00a2a670
template <> FixedHashMap<10000, 12, 1001>::FixedHashMap(const KeyHash&, const KeyEqual&);   // 0x00a2a770
template <> FixedHashSmall::FixedHashMap(const KeyHash&, const KeyEqual&);                  // 0x00a1e320
}  // namespace FixedHash

// ---- members whose constructors are inline
inline EA::Messaging::AutoHandler::AutoHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
struct AllocatorMember {
    const char* mpVtable;
    AllocatorMember(const char* pVtable) : mpVtable(pVtable) {}
    ~AllocatorMember();  // 0x00a20780, 0x00a20790
};
struct TickThreadContext {  // EA::Audio::System::TickThreadContext
    EA::Thread::Condition_s009215c0 mCondition;
    TickThreadContext() : mCondition(0, true) {}
};
struct HashIterator {  // eastl::hashtable_iterator
    void* mpNode;
    void** mpBucket;
    HashIterator() : mpNode(0), mpBucket(0) {}
};
struct RefPointer {
    void* mpObject;
    RefPointer() : mpObject(0) {}
    ~RefPointer();  // 0x007a9610, 0x0069d350
};
struct DynamicHashMap {  // eastl::hash_map
    uint32_t mFunctors;
    void** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    FixedHash::PrimeRehashPolicy mRehashPolicy;
    uint32_t mAllocator;
    explicit DynamicHashMap(unsigned nBucketCount = 0) : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2) {
            mnBucketCount = 1;
            mpBucketArray = FixedHash::gpEmptyBucketArray;
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = 0;
        } else {
            mnBucketCount = mRehashPolicy.GetNextBucketCount(nBucketCount);
            mpBucketArray = DoAllocateBuckets(mnBucketCount);
        }
    }
    void** DoAllocateBuckets(unsigned nBucketCount);
    ~DynamicHashMap();  // 0x00a2e620, 0x00a2bde0
};
struct TreeNodeBase {
    TreeNodeBase* mpNodeRight;
    TreeNodeBase* mpNodeLeft;
    TreeNodeBase* mpNodeParent;
    char mColor;
};
struct TreeMap {  // eastl::map
    uint32_t mCompare;
    TreeNodeBase mAnchor;
    unsigned mnSize;
    uint32_t mAllocator;
    TreeMap() : mAnchor()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~TreeMap();  // 0x006b05c0
};
struct WordVector {  // eastl::vector
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    WordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WordVector();  // 0x00a23920, 0x00540520
};
template <int kCount>
struct FixedVector {  // eastl::fixed_vector
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
    uint32_t* mpPoolBegin;
    uint32_t mUnknown;
    uint32_t mBuffer[kCount];
    FixedVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kCount;
    }
    ~FixedVector();  // 0x0072a180, 0x00a272e0
};
struct SoundList {  // eastl::intrusive_list
    void* mpNext;
    void* mpPrev;
    SoundList()
    {
        mpPrev = this;
        mpNext = this;
    }
    ~SoundList();  // 0x00a65a90
};
struct TickList {  // eastl::fixed_list
    uint32_t mData[0x12e8 / 4];
    TickList() { ((AudioSystem_s00a2_5c40*)this)->InitPool_26990(); }
    ~TickList();  // 0x00a272d0
};
typedef rw::math::fpu::Vector3Template<float, 0> Vector;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix;
static inline void SetVector(Vector& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
static inline void SetIdentity(Matrix& m)
{
    SetVector(m.xAxis, 1.0f, 0.0f, 0.0f);
    SetVector(m.yAxis, 0.0f, 1.0f, 0.0f);
    SetVector(m.zAxis, 0.0f, 0.0f, 1.0f);
}

struct SystemInterface {
    virtual void SystemSlot() = 0;
};
struct HandlerInterface {  // vtable 0x013eb384
    HandlerInterface() {}
    virtual void HandlerSlot() = 0;
    ~HandlerInterface();  // 0x007c6190
};
// The flags that two threads use are volatile: the order of the stores to them shows it.
struct AudioSystem : SystemInterface, HandlerInterface {
    virtual void SystemSlot();
    virtual void HandlerSlot();
    __forceinline AudioSystem();
    ~AudioSystem();

    EA::Messaging::AutoHandler mAutoMsg;                                     // +0x8
    int mRefCount;                                            // +0x1c
    TickThread mTickThread;                                 // +0x20
    TickThreadContext mTickThreadContext;                     // +0x28
    uint32_t mCommandBufferSize;                              // +0x90
    bool mbInitialized;
    bool mbPaused;
    bool mbMutedForSilence;
    bool mbMutedForFocus;
    bool mbMutedByProperty;
    bool mbMuted;
    bool mb9a;
    bool mb9b;
    AllocatorMember mAllocator;                               // +0x9c
    AllocatorMember mAllocator2;
    void* mpRWAC;
    float mDacOutputMode;                                     // +0xa8
    float mDacOutputSampleRate;
    int mNumOutputChannels;
    uint32_t mUnknownB4;
    EA::Thread::Mutex_s0092_15c0 mMutex;                      // +0xb8
    void* mpStreamPoolDefault;
    uint32_t mStreamPoolNumStreams;                           // +0xec
    uint32_t mStreamPoolBufferSize;
    uint32_t mStreamPoolMaxRequests;
    rw::core::debug::Channel mDebugChannel;                                    // +0xf8
    RDDCtorView mResourceDeviceDriver;                        // +0x198
    RefPointer mpConfiguration;                               // +0x1f8
    bool mbDebugEnabled;
    int mPerformanceLevel;                                    // +0x200
    uint32_t mUnknown204;
    uint32_t mUnknown208;
    uint32_t mUnknown20c;
    float mUnknown210;
    CmdQueue mCommandQueueMainThread;                         // +0x214
    CmdQueue mCommandQueueExchange;
    CmdQueue mCommandQueueAudioThread;
    CmdQueue mResponseQueueMainThread;
    CmdQueue mResponseQueueExchange;
    CmdQueue mResponseQueueAudioThread;
    volatile bool mbCommandBufferExchangeReady;                        // +0x3f4
    volatile bool mbResponseBufferExchangeReady;
    volatile uint32_t mUnknown3f8;
    bool mbShutdownRequested;
    bool mbHardStopSteals;
    float mFocusFadeTime;                                     // +0x400
    FixedHashMap<200, 12> mMixables;                          // +0x404
    FHT1 mPrimitives;                                         // +0x13f4
    FixedHashMap<200, 12> mPrimitiveProxys;                   // +0x23e4
    FixedHashMap<40000, 12, 4001> mTable33d4;                 // +0x33d4
    FixedHashMap<30000, 20, 3001> mTable80424;                // +0x80424
    DynamicHashMap mTable1189fc;                              // +0x1189fc
    DynamicHashMap mTable118a1c;
    DynamicHashMap mTable118a3c;
    TreeMap mTypePriority;                                    // +0x118a5c
    FixedHashMap<10, 12> mEmitterConstructorMap;              // +0x118a78
    DynamicHashMap mPlaylists;                                // +0x118b90
    FixedHashMap<200, 12> mPolyphonyMap;                      // +0x118bb0
    uint32_t mUnknown119ba0;
    WordVector mSubmixes;                                         // +0x119ba4
    FHT2 mGroupMap;                                           // +0x119bb8
    FixedHashMap<200, 12> mAggregationMethodMap;              // +0x11a3d8
    FixedHashMap<100, 488> mOutputs;                          // +0x11b3c8
    FixedHashMap<100, 40> mSubscriptions;                     // +0x1277b4
    FixedHashMap<1000, 8> mExternalIds;                       // +0x128ae0
    FixedVec11Obj mExternalIdsPool;                           // +0x12c9ac
    FixedHashMap<1000, 8> mInternalIds;                       // +0x12d974
    FixedVec11Obj mInternalIdsPool;                           // +0x131840
    FixedHashMap<1000, 8> mAllocatedIds;                      // +0x132808
    FixedVec11Obj mAllocatedIdsPool;                          // +0x1366d4
    FixedVector<50> mPausedGroups;                            // +0x13769c
    FixedHashSmall mTable13777c;                              // +0x13777c
    FixedHashMap<100, 8> mTable13795c;                        // +0x13795c
    FixedHashMap<10000, 12, 1001> mTable137fe8;               // +0x137fe8
    SoundList mSoundList;                                     // +0x157438
    FHT2 mSoundMap;                                           // +0x157440
    TickList mTickList;                                       // +0x157c60
    TickList* mpTickList;                                     // +0x158f48
    volatile uint32_t mUnknown158f4c;
    FHT3 mTable158f50;                                        // +0x158f50
    uint32_t mUnknown15b6b0, mUnknown15b6b4, mUnknown15b6b8, mUnknown15b6bc;
    char mUnknown15b6c0[0x18];
    Vector mListenerPositions[2];                            // +0x15b6d8
    Matrix mListenerOrientations[2];                        // +0x15b6f0
    WordVector mCacheKeyList;                                     // +0x15b738
    uint32_t mUnknown15b74c;
    HashIterator mLazyNRUIterator;                            // +0x15b750
    uint32_t mBinaryResourceCachedIn;
    uint32_t mBinaryResourceCacheMisses;
    uint32_t mBinaryResourceCacheHits;
    uint32_t mRemoveNotRecentlyUsedTimeSliceUSec;             // +0x15b764
    double mRemoveIfOlderThanSeconds;
    uint32_t mBinaryResourceCacheSize;
    bool mbDisableSampleCaching;
    RefPointer mpUnknown15b778;                               // +0x15b778
    FixedVector<250> mVector15b77c;                           // +0x15b77c
    FixedVector<20> mPerformanceLevelDspPluginMask;           // +0x15bb7c
    uint32_t mUnknown15bbe4[3];
    bool mb15bbf0;                                            // +0x15bbf0
    DynamicHashMap mTable15bbf4;                              // +0x15bbf4
};

// The hash and comparison objects that a map without arguments gets.
#define DEFAULT_FUNCTORS (int)&(const KeyHash&)KeyHash(), (int)&(const KeyEqual&)KeyEqual()

AudioSystem::AudioSystem()
    : mRefCount(0)
    , mCommandBufferSize(0x1f400)
    , mbInitialized(false)
    , mbPaused(false)
    , mbMutedForSilence(false)
    , mbMutedForFocus(false)
    , mbMutedByProperty(false)
    , mbMuted(false)
    , mb9a(false)
    , mb9b(false)
    , mAllocator(g_vtblEAPDAllocator)
    , mAllocator2(g_vtblResourceAllocator)
    , mDacOutputMode(1.0f)
    , mDacOutputSampleRate(44100.0f)
    , mNumOutputChannels(2)
    , mMutex(0, true)
    , mStreamPoolNumStreams(10)
    , mStreamPoolBufferSize(0x1f400)
    , mStreamPoolMaxRequests(2)
    , mDebugChannel("audio filesys", 0, 0)
    , mbDebugEnabled(false)
    , mPerformanceLevel(3)
    , mUnknown204(500)
    , mUnknown208(500)
    , mUnknown20c(500)
    , mUnknown210(0.0f)
    , mbCommandBufferExchangeReady(false)
    , mbResponseBufferExchangeReady(false)
    , mUnknown3f8(0)
    , mbShutdownRequested(false)
    , mbHardStopSteals(true)
    , mFocusFadeTime(5.0f)
    , mPrimitives(DEFAULT_FUNCTORS)
    , mGroupMap(DEFAULT_FUNCTORS)
    , mExternalIdsPool(1000)
    , mInternalIdsPool(1000)
    , mAllocatedIdsPool(1000)
    , mSoundMap(DEFAULT_FUNCTORS)
    , mpTickList(&mTickList)
    , mUnknown158f4c(0)
    , mTable158f50(DEFAULT_FUNCTORS)
    , mUnknown15b6b0(0)
    , mUnknown15b6b4(0)
    , mUnknown15b6b8(0)
    , mUnknown15b6bc(0)
    , mBinaryResourceCachedIn(0)
    , mBinaryResourceCacheMisses(0)
    , mBinaryResourceCacheHits(0)
    , mRemoveNotRecentlyUsedTimeSliceUSec(100)
    , mRemoveIfOlderThanSeconds(20.0)
    , mBinaryResourceCacheSize(0x6400000)
    , mbDisableSampleCaching(false)
    , mb15bbf0(false)
{
    for (int i = 0; i < 2; ++i) {
        mListenerPositions[i] = *(const Vector*)gDefaultListenerPosition;
        SetIdentity(mListenerOrientations[i]);
    }
}

// The class under the name its derived class uses (SPAudioSystem.cpp).  The constructor above is expanded in this one:
// that is what gives each temporary a stack slot of its own.
struct AudioSystemBase_00a459d0 {
    AudioSystem mSystem;
    AudioSystemBase_00a459d0();
};

// @ 0x00a33600
AudioSystemBase_00a459d0::AudioSystemBase_00a459d0() {}
