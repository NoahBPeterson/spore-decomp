// src/game/SPAudio/SPAudioMixModeManager.cpp -- Mix mode manager (SPAudio/SPAudioMixModeManager.obj)

#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/Audio/cMixMode.h"
#include "SP/Audio/cMixModeManager.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include <new>
#include <string.h>
#include "SP/SPUILayoutHelpers.h"
struct E_00c72d00;
struct V_00c72d00 {  // defined in SPGonzago/SmallFunctions.cpp
    E_00c72d00* ins(E_00c72d00*, E_00c72d00 const&);  // 0x00c72d00
};
struct cMixModeDispatch_s00ea_8ec0 {  // defined in SPAudio/SmallFunctions.cpp
    bool IsRunning();  // 0x00ea8ec0
};
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace eastl { struct rbtree_node_base; }
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060
#pragma warning(disable: 4100)

using EA::Messaging::AutoHandler;
using EA::Messaging::Server;
using EA::ResourceMan::Key;

namespace EA { namespace Audio { class FactoryConfiguration { public: FactoryConfiguration(); }; } }

void operator delete[](void* pBlock);
void* operator new(size_t sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
namespace eastl { extern void* gpEmptyBucketArray[]; }

namespace SP {
extern char g_vtblBackgroundLoading[]; // 0x013effb8 (Anim::BackgroundLoading vtable)

struct StrategyHashMap {
    uint32_t mHashCode;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnResizeCount;
    uint32_t mReserved1c;

    StrategyHashMap() {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor = 2.0f;
        mnBucketCount = 1;
        mnElementCount = 0;
        mnResizeCount = 0;
        mpBucketArray = eastl::gpEmptyBucketArray;
    }
    ~StrategyHashMap() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
    void DoFreeNodes(void** pBucketArray, uint32_t nBucketCount); // 0x00961d60
};

struct KeyCountHashMap {
    uint32_t mHashCode;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnResizeCount;
    uint32_t mReserved1c;

    KeyCountHashMap() {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mnResizeCount = 0;
    }
    ~KeyCountHashMap() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
    void DoFreeNodes(void** pBucketArray, uint32_t nBucketCount); // 0x007611f0
};

class PaintSystemBase { // vtable 0x013eb394
public:
    virtual void Paint() = 0;
    virtual ~PaintSystemBase() {}
};

class cValidationSummarizer { // vtable 0x013ec458
public:
    cValidationSummarizer() : mpObject(0) {}
    virtual void Summarize() = 0;
    virtual ~cValidationSummarizer() {}
    void* mpObject;
};

class cSummaryHandler : public PaintSystemBase, public cValidationSummarizer {
public:
    cSummaryHandler();
    ~cSummaryHandler();
    void Destroy(); // 0x00eaa850

    StrategyHashMap mStrategies;
    KeyCountHashMap mCounts;
    EA::Messaging::Server* mHandlerId;
    EA::Messaging::IHandler* mHandlerOwner;
    const uint32_t* mHandlerFlags;
    uint32_t mHandlerExtra;
    int mHandlerReserved;
    uint32_t mField60;
    uint32_t mField64;
    bool     mbFlag68;
};

struct KeyModePair {
    uint32_t first;
    uint32_t second;
};

struct KeyModeMap {
    KeyModePair* mpBegin;
    KeyModePair* mpEnd;
    KeyModePair* mpCapacity;
    uint32_t     mAlloc[2];
    uint8_t      mbFlag14;
    uint8_t      mReserved15[3];
    uint32_t     mReserved18;
    uint32_t     mReserved1c;

    uint32_t* operator[](const uint32_t& nKey);
    uint32_t& at(uint32_t nKey) { return *(*this)[nKey]; }
    KeyModePair* find(const uint32_t& key) const;                            // 0x00ea9bb0
    KeyModePair* end() const { return mpEnd; }
};

__declspec(noalias) KeyModePair* __cdecl LowerBound(KeyModePair* pFirst, KeyModePair* pLast,
                                const uint32_t* pKey, uint8_t nFlag); // 0x005701b0

namespace Audio {

struct cAudioSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void SetPause(float value);      // +0x18
};

// EA::Audio::GetSystemAT()'s object: a different interface, whose slot +0x18 adds a mix mode.
struct SystemAT {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void AddMixMode(cMixMode* mode); // +0x18
};

struct cGameState {
    uint8_t mReserved[0xd0];
    int mValueD0;
};

KeyModeMap sMessageModes1;        // 0x016c7144
KeyModeMap sMessageModes2;        // 0x016c715c
KeyModeMap sMessageModes3;        // 0x016c7174
extern const uint32_t kHandlerIds[0x35]; // 0x01488108

} // namespace Audio

namespace Audio {

struct MixModeRef {
    cMixMode* mpObject;
    MixModeRef& operator=(cMixMode* p) {
        if (p != mpObject) {
            cMixMode* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    cMixMode* operator->() const { return mpObject; }
};

struct MixModeHolder {
    cMixMode* mpObject;
    explicit MixModeHolder(cMixMode* mode) : mpObject(mode) { if (mpObject) mpObject->AddRef(); }
    ~MixModeHolder() { if (mpObject) mpObject->Release(); }
    operator cMixMode*() const { return mpObject; }
};

struct ModeNode {
    uint32_t   first;
    MixModeRef second;
    ModeNode*  mpNext;
};

struct ModeIterator {
    ModeNode*  mpNode;
    ModeNode** mpBucket;
    ModeIterator() {}
    ModeIterator(ModeNode* node, ModeNode** bucket) : mpNode(node), mpBucket(bucket) {}
    ModeIterator(ModeNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    ModeIterator(const ModeIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void IncrementBucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    ModeIterator& operator++() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; return *this; }
    bool operator!=(const ModeIterator& o) const { return mpNode != o.mpNode; }
    ModeNode* operator->() const { return mpNode; }
};

inline bool operator==(const ModeIterator& a, const ModeIterator& b) {
    return a.mpNode == b.mpNode;
}

struct ModeMap {
    uint32_t   mPolicy;
    ModeNode** mpBucketArray;
    uint32_t   mnBucketCount;
    uint32_t   mnElementCount;
    uint8_t    mAllocator[0x10];

    ModeIterator find(const uint32_t& key) const; // 0x00645ed0
    ModeIterator begin() { ModeIterator i(mpBucketArray); if (!i.mpNode) i.IncrementBucket(); return i; }
    ModeIterator end() { return ModeIterator(mpBucketArray + mnBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
    // eastl::hashtable::find, as Init has it inline
    static ModeNode* DoFindNode(ModeNode* node, const uint32_t& key) {
        for (; node; node = node->mpNext) {
            if (key == node->first)
                return node;
        }
        return 0;
    }
    __forceinline ModeIterator findInline(const uint32_t& key) const {
        const uint32_t hash = key;
        const uint32_t n = hash % mnBucketCount;
        ModeNode* const node = DoFindNode(mpBucketArray[n], key);
        return node ? ModeIterator(node, mpBucketArray + n) : ModeIterator(mpBucketArray + mnBucketCount);
    }
    ModeIterator end() const { return ModeIterator(mpBucketArray + mnBucketCount); }
    ModeNode* end_node() const { return mpBucketArray[mnBucketCount]; }
    MixModeRef& operator[](const uint32_t& key); // 0x00b6ff20
    void DoFreeNodes(ModeNode** bucketArray, uint32_t bucketCount); // 0x00961d60
};

struct SoundNode {
    uint32_t   key;
    uint32_t   instanceId;
    uint32_t   refCount;
    float      fSecsSinceStop;
    SoundNode* mpNext;
};

struct SoundIterator {
    SoundNode*  mpNode;
    SoundNode** mpBucket;
    SoundIterator() {}
    SoundIterator(SoundNode* n, SoundNode** b) : mpNode(n), mpBucket(b) {}
    SoundIterator(SoundNode** b) : mpNode(*b), mpBucket(b) {}
    void IncrementBucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    SoundIterator& operator++() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; return *this; }
    bool operator!=(const SoundIterator& o) const { return mpNode != o.mpNode; }
    SoundNode* operator->() const { return mpNode; }
};

struct SoundData {
    uint32_t instanceId;
    uint32_t refCount;
    float fSecsSinceStop;
};

struct SoundPair {
    uint32_t first;
    SoundData second;
    SoundPair(const uint32_t& k, const SoundData& d) : first(k), second(d) {}
};

struct FalseTag {};                             // eastl false_type

struct SoundInsertResult {
    SoundIterator first;
    bool second;
};

struct SoundMap {
    uint32_t    mPolicy;
    SoundNode** mpBucketArray;
    uint32_t    mnBucketCount;
    uint32_t    mnElementCount;
    uint8_t     mAllocator[0x10];

    __declspec(noalias) SoundIterator find(const uint32_t& key) const;  // 0x00db4780
    SoundNode* end_node() const { return mpBucketArray[mnBucketCount]; }
    SoundIterator begin() { SoundIterator i(mpBucketArray); if (!i.mpNode) i.IncrementBucket(); return i; }
    SoundIterator end() { return SoundIterator(mpBucketArray + mnBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
    SoundInsertResult insert(const SoundPair& value, FalseTag);  // 0x00ad9370
    void DoFreeNodes(SoundNode** bucketArray, uint32_t bucketCount); // 0x007611f0
};

struct IKeyFilter {
    virtual bool IsValid(const Key& key);
    virtual void Other();
};

struct cMixModeFilter : IKeyFilter {
    cMixModeFilter() {}
};

struct IResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual uint32_t GetRecordKeyList(Key** dst, IKeyFilter* filter, void* dbs); // +0x38
    virtual void v3c(); virtual void v40();
    virtual bool RegisterFactory(bool add, void* factory, uint32_t arg);        // +0x44
};

extern "C" SystemAT*         GetSystemAT() throw(...);    // 0x00a206f0

extern "C" char g_014880a8[];   // the mix-mode record-key filter's vtable
extern "C" char g_014880b0[];   // the mix-mode factory's vtable
struct MixModeFilterRaw {
    void* mpVtbl;
    MixModeFilterRaw() {}
    explicit MixModeFilterRaw(void* vtable) : mpVtbl(vtable) {}
};
struct FactoryConfigurationRaw {
    void* mpVtbl;
};
struct cFactoryBase : EA::Allocator::ZoneObject {
    cFactoryBase();
    virtual ~cFactoryBase();
};

struct cFactoryMixMode : cFactoryBase {
    cFactoryMixMode() {}
    uint32_t mReserved[(0x70 - 4) / 4];
};

struct MixModeRbtree {
    uint8_t m00[0x0c];
    void*   mpRoot;
    uint8_t m10[0x0c];
};

class cFactoryMixModeImpl {
public:
    void*         mVtbl;
    uint8_t       m04[0x0c];
    EA::Thread::Mutex mMutex;
    MixModeRbtree mTree;
    uint32_t*     mpVecBegin;
    uint8_t       m60[0x04];
    uint32_t*     mpVecEnd;

    void* scalar_deleting_destructor(unsigned char flags); // 0x00ea9c20
};

struct KeyVector {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    uint32_t mAllocator[2];   // eastl::sp_vector_allocator
    KeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVector() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

class cMixModeManagerImpl {
public:
    virtual bool HandleMessage(uint32_t messageID, void* pMessage); // 0x00ea9dd0

    void*       mVtbl1;
    int         mRefCount;
    ModeMap     mModes;
    SoundMap    mSounds;
    AutoHandler mAutoHandler;
    uint32_t    mCurrentContext;
    uint32_t    mCurrentPauseElements;
    bool        mbFlag68; // retail-only flag (+0x68, past dev sizeof 0x68)

    void StartMode(uint32_t id);            // 0x00ea9a40
    void StopMode(uint32_t id, bool flag);  // 0x00ea9a80
    bool IsModeActive(uint32_t id);         // 0x00ea9ac0
    void RegisterSound(uint32_t id);        // 0x00ea9b00
    void Shutdown();                        // 0x00ea9c70
    bool Init();                            // 0x00eaa9a0
};

// Declared external helpers for cMixMode and ZoneObject::operator delete
struct cMixModeDispatch {
    bool Stop(bool flag);     // 0x00ea9260
};
inline bool MixMode_Start(cMixMode* mode) {
    return mode->Start();
}
inline bool MixMode_Stop(cMixMode* mode, bool flag) {
    return ((cMixModeDispatch*)mode)->Stop(flag);
}
inline bool MixMode_IsRunning(cMixMode* mode) {
    return ((cMixModeDispatch_s00ea_8ec0*)mode)->IsRunning();
}

// Retail allocates 0x74 bytes for a cMixMode (Init pushes 0x74 at 0x00eab12e; the constructor 0x00ea9320 writes up
// to +0x71). SP/Audio/cMixMode.h is the dev layout re-laid to 0x68 (unverified): retail's PrimitiveBase has two more
// words (+0x1c, +0x20) and the three sound-id vectors start at +0x34.
static const size_t kMixModeRetailSize = 0x74;

} // namespace Audio
} // namespace SP

static inline void* VTableSlot(void* obj, int off) {
    return ((void**)(*(void**)obj))[off / 4];
}

// @ 0x00ea9a40
namespace SP { namespace Audio {
void cMixModeManagerImpl::StartMode(uint32_t id)
{
    ModeIterator it = mModes.find(id);
    if (mModes.end_node() != it.mpNode)
        MixMode_Start(it.mpNode->second.mpObject);
}
}} // namespace SP::Audio

// @ 0x00ea9a80
namespace SP { namespace Audio {
void cMixModeManagerImpl::StopMode(uint32_t id, bool flag)
{
    ModeIterator it = mModes.find(id);
    if (mModes.end_node() != it.mpNode)
        MixMode_Stop(it.mpNode->second.mpObject, flag);
}
}} // namespace SP::Audio

// @ 0x00ea9ac0
namespace SP { namespace Audio {
bool cMixModeManagerImpl::IsModeActive(uint32_t id)
{
    ModeIterator it = mModes.find(id);
    if (mModes.end_node() == it.mpNode)
        return false;
    return MixMode_IsRunning(it.mpNode->second.mpObject);
}
}} // namespace SP::Audio

extern "C" bool __cdecl PauseSound(uint32_t id, int flag) throw(...);  // 0x00a37290
void RecordEvent2(uint32_t a, uint32_t b);                             // 0x00435ed0
typedef uint32_t (__thiscall *Fnu0)(void*);

namespace SP { namespace Audio {
struct SoundSystem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual uint32_t NewSound();                // +0x24
};

static __forceinline uint32_t NewSound()
{
    void* const sys = GetSystemAT();
    return sys ? ((SoundSystem*)sys)->NewSound() : 0;
}
} }

// @ 0x00ea9b00
namespace SP { namespace Audio {
void cMixModeManagerImpl::RegisterSound(uint32_t id)
{
    SoundIterator it = mSounds.find(id);
    SoundNode* const node = it.mpNode;
    if (mSounds.end_node() != node) {
        if (++node->refCount == 1)
            PauseSound(node->instanceId, 0);
        return;
    }
    SoundData data;
    data.refCount = 1;
    data.instanceId = NewSound();
    RecordEvent2(id, data.instanceId);
    mSounds.insert(SoundPair(id, data), FalseTag());
}
}} // namespace SP::Audio

// @ 0x00ea9bb0
namespace SP {
KeyModePair* KeyModeMap::find(const uint32_t& key) const
{
    KeyModePair* end = mpEnd;
    KeyModePair* it = LowerBound(mpBegin, end, &key, mbFlag14);
    if (it == end || key < it->first || it == it + 1)
        it = end;
    return it;
}
} // namespace SP

// @ 0x00ea9c20
namespace SP { namespace Audio {
void* cFactoryMixModeImpl::scalar_deleting_destructor(unsigned char flags)
{
    char* b = (char*)mpVecBegin;
    char* e = (char*)mpVecEnd;
    if ((int)(e - b) > 1 && b != 0)
        operator delete(b);
    MixModeRbtree* tree = &mTree;
    ((WorldMapStorage*)tree)->DoNukeSubtree((eastl::rbtree_node_base*)tree->mpRoot);
    mMutex.~Mutex();
    mVtbl = (void*)g_vtblBackgroundLoading;
    if (flags & 1)
        EA::Trace::ZoneObject_delete(this);
    return this;
}
}} // namespace SP::Audio

namespace SP { namespace Audio {
typedef void (__thiscall *SysFn0)(void*);
typedef void (__thiscall *SysFn1)(void*, uint32_t);
typedef void (__thiscall *SysFn2)(void*, uint32_t, uint32_t);

static __forceinline void KillEffects(uint32_t id)
{
    void* const sys = GetSystemAT();
    if (sys) {
        ((SysFn1)VTableSlot(sys, 0x38))(sys, 0x347536bu);
        ((SysFn2)VTableSlot(sys, 0x40))(sys, 0x3475385u, id);
        ((SysFn2)VTableSlot(sys, 0x40))(sys, 0x34753a0u, 0);
        ((SysFn0)VTableSlot(sys, 0x58))(sys);
    }
}

// Gives a sound handle back to the audio system
static __forceinline void ReleaseSound(uint32_t id)
{
    void* const sys = GetSystemAT();
    if (sys)
        ((SysFn1)VTableSlot(sys, 0x2c))(sys, id);
}

static __forceinline void RemoveAutoHandler(AutoHandler& h)
{
    EA::Messaging::Server* const server = h.mpServer;
    if (server) {
        h.mpServer = 0;
        EA::Messaging::RemoveHandler(server, h.mpHandler, h.mpIdArray, h.mnIdArrayCount, h.mnPriority);
    }
}
} }

// @ 0x00ea9c70
namespace SP { namespace Audio {
void cMixModeManagerImpl::Shutdown()
{
    for (ModeIterator it = mModes.begin(), itEnd = mModes.end(); it != itEnd; ++it) {
        MixMode_Stop(it->second.mpObject, false);
    }
    mModes.clear();
    for (SoundIterator it = mSounds.begin(), itEnd = mSounds.end(); it != itEnd; ++it) {
        KillEffects(it->instanceId);
        ReleaseSound(it->instanceId);
    }
    mSounds.clear();
    RemoveAutoHandler(mAutoHandler);
}
}} // namespace SP::Audio
extern "C" void* gpGlobalUI;

namespace SP { namespace Audio {
static __forceinline void StartModeInMap(const ModeMap& modes, uint32_t id)
{
    ModeIterator it = modes.find(id);
    if (modes.end_node() != it.mpNode)
        MixMode_Start(it.mpNode->second.mpObject);
}
}} // namespace SP::Audio

// @ 0x00ea9dd0
namespace SP { namespace Audio {
bool cMixModeManagerImpl::HandleMessage(uint32_t messageID, void* pMessage)
{
    uint32_t* msg = (uint32_t*)pMessage;
    switch (messageID) {
    case 0x238de9c:
        StopMode(0xcc2efa4a, false);
        break;
    case 0x22d1adc: {
        StopMode(0x3ed3bf9, false);
        uint32_t key = msg[2];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes1.find(lookupKey);
        if (sMessageModes1.end() == it)
            return true;
        uint32_t mode = it->second;
        if (mbFlag68 || key != 0x2ccd1d2 || mode != 0xf9fe9926)
            StartMode(mode);
        if (mode == 0xa7cf8068) {
            if (!(*(cGameState**)&gpGlobalUI))
                return true;
            if ((*(cGameState**)&gpGlobalUI)->mValueD0 == 0) {
                if (IsModeActive(0x2d329d5f))
                    StopMode(0x2d329d5f, false);
                StartMode(0x1a27f146);
            } else {
                if (IsModeActive(0x1a27f146))
                    StopMode(0x1a27f146, false);
                StartMode(0x2d329d5f);
            }
            return true;
        }
        if (IsModeActive(0x2d329d5f))
            StopMode(0x2d329d5f, false);
        if (IsModeActive(0x1a27f146))
            StopMode(0x1a27f146, false);
        break;
    }
    case 0x212d3e7: {
        uint32_t key = msg[4];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes1.find(lookupKey);
        if (sMessageModes1.end() != it) {
            uint32_t mode = it->second;
            StopMode(mode, false);
            if (mode == 0x69676f4d)
                StopMode(mCurrentContext, false);
        }
        StartMode(0x3ed3bf9);
        ((cAudioSystem*)SP::AudioSystem())->SetPause(0.0f);
        break;
    }
    case 0x248975f:
        StopMode(mCurrentContext, false);
        StartMode(0xc2b96aae);
        mCurrentContext = 0xc2b96aae;
        break;
    case 0x248976a:
        StopMode(mCurrentContext, false);
        StartMode(0xd69af078);
        mCurrentContext = 0xd69af078;
        break;
    case 0x2489766:
        StopMode(mCurrentContext, false);
        StartMode(0x79e526cb);
        mCurrentContext = 0x79e526cb;
        break;
    case 0x3867294:
        if (pMessage)
            StartMode(0xa1638df0);
        else
            StopMode(0xa1638df0, false);
        break;
    case 0x3e9a620:
        StartMode(0xf8bfa142);
        break;
    case 0x3ac86ad:
        StartMode(0x2a04d2ef);
        break;
    case 0x3e9a625:
        StopMode(0xf8bfa142, false);
        break;
    case 0x47d2b68: {
        uint32_t key = msg[0];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes2.find(lookupKey);
        if (sMessageModes2.end() != it)
            StopMode(it->second, false);
        StopMode(0xc3b6e28f, false);
        break;
    }
    case 0x4471c60:
        StopMode(0x38432c22, false);
        break;
    case 0x47d7cc5:
        StartMode(0xed1b527e);
        break;
    case 0x49731a9:
        StartMode(0x321723de);
        break;
    case 0x490a868: {
        StartMode(0xc3b6e28f);
        uint32_t key = msg[0];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes2.find(lookupKey);
        if (sMessageModes2.end() != it)
            StartMode(it->second);
        break;
    }
    case 0x47d7cc6:
        StopMode(0xed1b527e, false);
        break;
    case 0x49731ad:
        StopMode(0x321723de, false);
        break;
    case 0x4a07018:
        StartMode(0x38432c22);
        break;
    case 0x49790b2:
        StartMode(0xcc2efa4a);
        break;
    case 0x4c7032b:
        StartMode(0x41601d81);
        break;
    case 0x4c70cc0:
        StartMode(0xb667073e);
        break;
    case 0x4c703a5:
        StopMode(0x41601d81, false);
        break;
    case 0x4c70ce5:
        StopMode(0xb667073e, false);
        break;
    case 0x4fd2bd3:
        StopMode(0xb6755dd6, false);
        break;
    case 0x4fd2bce:
        StartMode(0xb6755dd6);
        break;
    case 0x539a4ce:
        StartModeInMap(mModes, 0xe50be14b);
        break;
    case 0x5b07bda:
        StartMode(0x47395ae5);
        break;
    case 0x546bbb8:
        if (pMessage)
            StartMode(0x1dfbe8cc);
        else
            StopMode(0x1dfbe8cc, false);
        break;
    case 0x539a4cf:
        StopMode(0xe50be14b, false);
        break;
    case 0x5b07be5:
        StopMode(0x47395ae5, false);
        break;
    case 0x5c81b25:
        StopMode(0xdf1030f7, false);
        break;
    case 0x5c81b19:
        StartMode(0xdf1030f7);
        break;
    case 0x5e902d3:
        StopMode(0xcdde2d78, false);
        break;
    case 0x604c6e0:
        StartMode(0x4bbc71ca);
        break;
    case 0x604a973:
        StartMode(0xcdde2d78);
        break;
    case 0x604c6f4:
        StopMode(0x4bbc71ca, false);
        break;
    case 0x604d85d:
        StopMode(0xf3f05329, false);
        break;
    case 0x604d856:
        StartMode(0xf3f05329);
        break;
    case 0x60c8707: {
        uint32_t key = msg[2];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes3.find(lookupKey);
        if (sMessageModes3.end() != it)
            StartMode(it->second);
        break;
    }
    case 0x6202731:
        StopMode(0x577eef2b, false);
        StartMode(0xcbc1c57);
        break;
    case 0x61d72de:
        StopMode(0x321723de, true);
        break;
    case 0x60c874f: {
        uint32_t key = msg[2];
        const uint32_t lookupKey = key;
        KeyModePair* it = sMessageModes3.find(lookupKey);
        if (sMessageModes3.end() != it)
            StopMode(it->second, false);
        break;
    }
    case 0x66f8f25:
        StartMode(0xf9fe9926);
        mbFlag68 = true;
        break;
    case 0x695d2ed:
        StartMode(0xcbc1c57);
        break;
    case 0x691a1c3:
        StopMode(0xcbc1c57, false);
        StartMode(0x577eef2b);
        break;
    case 0x695d2f5:
        StopMode(0xcbc1c57, false);
        break;
    case 0x74baf67: {
        uint32_t startIndex = msg[2];
        uint32_t stopIndex = msg[4];
        uint32_t modes[3] = { 0x2e1a0bf7, 0x2d329d5f, 0x1fec7fdf };
        if (stopIndex < 3)
            StopMode(modes[stopIndex], false);
        if (startIndex < 3)
            StartMode(modes[startIndex]);
        break;
    }
    case 0x3ac86b5:
    case 0x69c3314:
        StopMode(0x2a04d2ef, false);
        break;
    case 0x7c7686f:
        StartMode(0xcc2efa4a);
        StartMode(0xf9fe9926);
        mbFlag68 = true;
        break;
    case 0x7e36045:
        if (!pMessage)
            StopMode(0xfff641ab, false);
        else
            StopMode(0x250fc692, false);
        break;
    case 0x7e36032:
        if (!pMessage)
            StartMode(0xfff641ab);
        else
            StartMode(0x250fc692);
        break;
    default:
        return false;
    }
    return true;
}
}} // namespace SP::Audio

// @ 0x00eaa7c0
namespace SP {
cSummaryHandler::cSummaryHandler()
{
    mHandlerId = 0;
    mHandlerOwner = 0;
    mHandlerFlags = 0;
    mHandlerExtra = 0;
    mHandlerReserved = 0;
    mField60 = 0;
    mField64 = 0;
    mbFlag68 = false;
}
} // namespace SP

// @ 0x00eaa850
namespace SP {
void cSummaryHandler::Destroy()
{
    if (mHandlerId != 0) {
        EA::Messaging::Server* nHandlerId = mHandlerId;
        mHandlerId = 0;
        EA::Messaging::RemoveHandler(nHandlerId, mHandlerOwner, mHandlerFlags,
                                     mHandlerExtra, mHandlerReserved);
    }

    mCounts.~KeyCountHashMap();
    mStrategies.~StrategyHashMap();

    this->cValidationSummarizer::~cValidationSummarizer();
    this->PaintSystemBase::~PaintSystemBase();
}
} // namespace SP

// @ 0x00eaa910
namespace SP {
uint32_t* KeyModeMap::operator[](const uint32_t& nKey)
{
    KeyModePair* pBegin = mpBegin;
    KeyModePair* pEnd = mpEnd;
    KeyModePair* pIt = LowerBound(pBegin, pEnd, &nKey, mbFlag14);
    if (pIt == pEnd || nKey < pIt->first) {
        const uint32_t nKeyValue = nKey;
        KeyModePair pair;
        pair.first = nKeyValue;
        pair.second = 0;
        if (pIt != pEnd && nKeyValue < pIt->first)
            pIt = LowerBound(pBegin, pIt, &pair.first, mbFlag14);
        else
            pIt = LowerBound(pIt, pEnd, &pair.first, mbFlag14);
        if (pIt == pEnd || nKeyValue < pIt->first)
            pIt = ((KeyModePair*)((::V_00c72d00*)this)->ins((E_00c72d00*)(pIt), (*(E_00c72d00 const*)(&pair))));
    }
    return &pIt->second;
}
} // namespace SP

namespace SP { namespace Audio {
static __forceinline void AddHandlers(AutoHandler& to, Server* server, EA::Messaging::IHandler* handler, const unsigned int* ids, unsigned int count, int priority)
{
    to.mpServer = server;
    to.mpHandler = handler;
    to.mpIdArray = (unsigned int*)ids;
    to.mnIdArrayCount = count;
    to.mnPriority = priority;
    if (server && handler) {
        for (unsigned int i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}
static __forceinline FactoryConfigurationRaw* MakeFactory(void* memory)
{
    new (memory) EA::Audio::FactoryConfiguration;   // 0x00a19d60
    FactoryConfigurationRaw* const factory = (FactoryConfigurationRaw*)memory;
    factory->mpVtbl = (void*)g_014880b0;
    return factory;
}
}}
// @ 0x00eaa9a0
namespace SP { namespace Audio {
bool cMixModeManagerImpl::Init()
{
    *sMessageModes1[0xdbdba1] = 0xdd4d5cd8;
    *sMessageModes1[0x2ccd1d2] = 0xf9fe9926;
    *sMessageModes1[0x42b4372] = 0xf9fe9926;
    *sMessageModes1[0x36af998] = 0xf90da250;
    *sMessageModes1[0x36c4f0a] = 0x6ed85c78;
    *sMessageModes1[0x1654c00] = 0x6973a63d;
    *sMessageModes1[0x1654c01] = 0xc676ce3e;
    *sMessageModes1[0x1654c02] = 0xa8720d1b;
    *sMessageModes1[0x1654c04] = 0xd5a6e8bd;
    *sMessageModes1[0x1654c05] = 0x69676f4d;
    *sMessageModes1[0x1654c10] = 0xa7cf8068;

    *sMessageModes2[0x1654c00] = 0x6faded13;
    *sMessageModes2[0x1654c01] = 0x1db6d6cc;
    *sMessageModes2[0x1654c02] = 0x52dd00c1;
    *sMessageModes2[0x1654c04] = 0xdbe12f93;
    *sMessageModes2[0x1654c05] = 0x6fa34923;
    *sMessageModes2[0x1654c10] = 0xff07ec0d;

    *sMessageModes3[0x3615a30b] = 0x2da9fa8;
    *sMessageModes3[0x1d2ec0a4] = 0x2da9fa8;
    *sMessageModes3[0x1d2ec0a5] = 0x2da9fa8;
    *sMessageModes3[0x1d2ec0a6] = 0x2da9fa8;
    *sMessageModes3[0x1d2ec0a7] = 0x2da9fa8;
    *sMessageModes3[0x1d2ec0a0] = 0x2da9fa8;
    *sMessageModes3[0xef18a560] = 0x2da9fa8;
    *sMessageModes3[0xe46c381e] = 0xc2a252bb;
    *sMessageModes3[0xfd4902bd] = 0xc2a252bb;
    *sMessageModes3[0x465c50ba] = 0xc2a252bb;
    *sMessageModes3[0x312e9d6a] = 0xc2a252bb;
    *sMessageModes3[0x281f5960] = 0xc2a252bb;
    *sMessageModes3[0x290adace] = 0xc2a252bb;
    *sMessageModes3[0x465c50ba] = 0xc2a252bb;
    *sMessageModes3[0x5bf8f774] = 0xc2a252bb;
    *sMessageModes3[0xb7af8ff8] = 0xc2a252bb;
    *sMessageModes3[0x156276d1] = 0x166e3272;
    *sMessageModes3[0x247e2615] = 0x166e3272;
    *sMessageModes3[0x9adf00a9] = 0x5691e628;
    *sMessageModes3[0xd817cd63] = 0x5691e628;
    *sMessageModes3[0x99e92f05] = 0x5691e628;
    *sMessageModes3[0x4e3f7777] = 0x5691e628;
    *sMessageModes3[0xbdd15f3d] = 0x5691e628;
    *sMessageModes3[0x8707be7d] = 0x5691e628;
    *sMessageModes3[0x72c49181] = 0x5691e628;
    *sMessageModes3[0x99f87089] = 0x5691e628;
    *sMessageModes3[0x7d433fad] = 0x5691e628;
    *sMessageModes3[0x8f963dcb] = 0x5691e628;
    *sMessageModes3[0x441cd3e6] = 0x5691e628;
    *sMessageModes3[0x9ad7d4aa] = 0x5691e628;
    *sMessageModes3[0x1f2a25b6] = 0x5691e628;
    *sMessageModes3[0x449c040f] = 0x5691e628;
    *sMessageModes3[0xf670aa43] = 0x5691e628;
    *sMessageModes3[0x2a5147a9] = 0x5691e628;
    *sMessageModes3[0x1a4e0708] = 0x5691e628;
    *sMessageModes3[0xc0b74287] = 0x5691e628;
    *sMessageModes3[0xbc1041e6] = 0x9e189fb8;
    *sMessageModes3[0xc15695da] = 0x9e189fb8;
    *sMessageModes3[0x2090a11b] = 0x9e189fb8;
    *sMessageModes3[0x37e82da1] = 0x9e189fb8;
    *sMessageModes3[0xa56567f7] = 0x9e189fb8;
    *sMessageModes3[0x96b24187] = 0x9e189fb8;

    AddHandlers(mAutoHandler, EA::Messaging::GetServer(), (EA::Messaging::IHandler*)this, (const unsigned int*)kHandlerIds, 0x35, 0);

    // retail builds the factory by hand: ZoneObject allocation, the shared factory-configuration constructor, then the
    // mix-mode factory's own vtable
    void* const memory = EA::Allocator::ZoneObject::operator new(0x70, "Audio", 0, 0, (const char*)0, 0);
    ((IResourceManager*)SP::ResourceManager())->RegisterFactory(true, memory ? MakeFactory(memory) : 0, 0);

    KeyVector keys;
    ((IResourceManager*)SP::ResourceManager())->GetRecordKeyList(&keys.mpBegin, (IKeyFilter*)&MixModeFilterRaw((void*)g_014880a8), 0);
    SystemAT* const audio = GetSystemAT();
    for (const Key* key = keys.mpBegin, * const last = keys.mpEnd; key != last; ++key) {
        void* const memory = operator new(kMixModeRetailSize, "Audio", 0, 0, 0, 0);
        const MixModeHolder mode(memory ? new (memory) cMixMode(*reinterpret_cast<cMixModeManager*>(this), *key) : 0);
        if (mModes.findInline(key->mInstance) == mModes.end()) {
            mModes[key->mInstance] = mode;
            audio->AddMixMode(mode);
        }
    }
    return true;
}
}} // namespace SP::Audio
