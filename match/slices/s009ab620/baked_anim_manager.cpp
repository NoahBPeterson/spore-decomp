// nSPCreatureAnim's baked animation manager: creates a species' creature instance, bakes an animation into the cache and
// trims the cache.  Its three smaller functions are in src/game/SPCreatureAnim (_at_009ab7c0.cpp, _at_009a0000.cpp).
//
// The functions that these three call and that the original file held are here with their bodies, as noinline: cl then
// knows, as in retail, that a call leaves its key, value or iterator alone.
#include <new>
#include "types.h"

#define EASTL_ALLOCATOR_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

void operator delete[](void* p);                 // 0x00f47380
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}

struct Vector3 {
    float x, y, z;
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Quaternion {
    float x, y, z, w;
    Quaternion(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    Quaternion(const Quaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};

struct creature_static_data {
    void AddRef();                               // 0x009b3450
    void Release();                              // 0x009c26a0
};
struct creature_instance_data {
    // A value that moves at a speed up to a limit.
    struct Fade {
        float mValue, mSpeed, mLimit;
        void Set(float value, float speed, float limit) { mValue = value; mSpeed = speed; mLimit = limit; }
    };
    char pad000[0x260];
    bool mb260;                                  // +0x260
    char pad261[0x278 - 0x261];
    Fade mFade;                                  // +0x278
    char pad284[0x168e - 0x284];
    bool mb168e;                                 // +0x168e
    char pad168f[0x1794 - 0x168f];
    bool mb1794;                                 // +0x1794
    char pad1795[0x1930 - 0x1795];
    creature_instance_data();                    // 0x009c56c0
    void AddRef();                               // 0x00a17060
    void Release();                              // 0x009c4cc0
};
void InitCreatureInstance(creature_static_data* data, creature_instance_data* instance, Vector3 position, Quaternion orientation, int);   // 0x009c52a0

struct AnimDesc {
    char pad000[0x110];
    uint32_t mFlags;                             // +0x110
    char pad114[0x11c - 0x114];
    float mFrameTime, mFrameCount;               // +0x11c, +0x120
};
struct animation_instance_data {
    char pad[0xe0];
    animation_instance_data();                   // 0x009a34a0
    void AddRef();                               // 0x0099c970
    void Release();                              // 0x009a3630
    void Reset(int);                             // 0x009a3080
    void Set(AnimDesc* desc, creature_instance_data* instance, void* pose);   // 0x009a3220
};
struct baked_animation_data { int m00; uint32_t mnSize; };
struct baked_animation {
    baked_animation_data* mpData;
    char pad004[0x114 - 4];
    baked_animation() { Init(true); }
    void Init(bool reset);                       // 0x009ac250
    void AddRef();                               // 0x009ac2a0
    void Release();                              // 0x009ae1c0
};
void* GetPose(creature_static_data* species, AnimDesc* desc);   // 0x009a4550
void StartAnimation(animation_instance_data* animation, uint32_t id);   // 0x009a2cc0
void BuildBaked(creature_instance_data* instance, animation_instance_data* animation, baked_animation* baked, float rate, float length);   // 0x009aaab0

template <class T> struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef& operator=(const AutoRef& r) { return operator=(r.mpObject); }
    AutoRef& operator=(T* p) { if (p != mpObject) { T* const old = mpObject; if (p) p->AddRef(); mpObject = p; if (old) old->Release(); } return *this; }
    void Reset() { if (mpObject) { T* const p = mpObject; mpObject = 0; p->Release(); } }
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef(const AutoRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; } T* operator->() const { return mpObject; }
};
typedef AutoRef<creature_static_data> StaticRef;
typedef AutoRef<creature_instance_data> InstanceRef;
typedef AutoRef<animation_instance_data> AnimationRef;
typedef AutoRef<baked_animation> BakedRef;

struct NodeBase { NodeBase* mpRight; NodeBase* mpLeft; NodeBase* mpParent; char mColor; };
NodeBase* RBTreeIncrement(const NodeBase* node);  // 0x00921580
NodeBase* RBTreeDecrement(const NodeBase* node);  // 0x009215c0
void RBTreeErase(NodeBase* node, NodeBase* anchor);   // 0x00921880
struct FalseType {};

// eastl::map<AutoRef<creature_static_data>, AutoRef<creature_instance_data>>
struct InstancePair {
    StaticRef first;
    InstanceRef second;
    InstancePair(const StaticRef& a, const InstanceRef& b) : first(a), second(b) {}
    InstancePair(const InstancePair& p) : first(p.first), second(p.second) {}
};
struct InstanceNode : NodeBase { InstancePair mValue; };
struct InstanceIterator {
    InstanceNode* mpNode;
    InstanceIterator(InstanceNode* n) : mpNode(n) {}
    InstanceIterator(const InstanceIterator& i) : mpNode(i.mpNode) {}
    bool operator==(const InstanceIterator& i) const { return mpNode == i.mpNode; }
    bool operator!=(const InstanceIterator& i) const { return mpNode != i.mpNode; }
};
struct InsertResult {
    InstanceIterator first;
    bool second;
    InsertResult(const InstanceIterator& i, bool inserted) : first(i), second(inserted) {}
};
struct InstanceMap {
    int mCompare; NodeBase mAnchor; uint32_t mnSize; int mAllocator;
    InstanceIterator end() { return InstanceIterator((InstanceNode*)&mAnchor); }
    InstanceIterator find(const StaticRef& key);                             // 0x00e5c780
    InstanceIterator DoInsertValueImpl(InstanceNode* parent, const InstancePair& value, bool forceToLeft);
    InsertResult DoInsertValue(const InstancePair& value, FalseType);        // 0x009aaf20
    InsertResult insert(const InstancePair& value) { return DoInsertValue(value, FalseType()); }
};
InstanceNode* __stdcall CreateInstanceNode(const InstancePair& value);       // 0x009aaa50
void RBTreeInsert(NodeBase* node, NodeBase* parent, NodeBase* anchor, int side);   // 0x009216a0

__declspec(noinline) InstanceIterator InstanceMap::find(const StaticRef& key)
{
    InstanceNode* current = (InstanceNode*)mAnchor.mpParent;
    InstanceNode* rangeEnd = (InstanceNode*)&mAnchor;
    while (current) {
        if (!(current->mValue.first.mpObject < key.mpObject)) {
            rangeEnd = current;
            current = (InstanceNode*)current->mpLeft;
        } else {
            current = (InstanceNode*)current->mpRight;
        }
    }
    if (rangeEnd != (InstanceNode*)&mAnchor && !(key.mpObject < rangeEnd->mValue.first.mpObject))
        return InstanceIterator(rangeEnd);
    return InstanceIterator((InstanceNode*)&mAnchor);
}

__declspec(noinline) InstanceNode* __stdcall CreateInstanceNode(const InstancePair& value)
{
    InstanceNode* const node = (InstanceNode*)operator new[](sizeof(InstanceNode), "EASTL", 0, 0, EASTL_ALLOCATOR_H, 0xd1);
    ::new (&node->mValue) InstancePair(value);
    return node;
}

inline InstanceIterator InstanceMap::DoInsertValueImpl(InstanceNode* parent, const InstancePair& value, bool forceToLeft)
{
    const int side = (forceToLeft || parent == (InstanceNode*)&mAnchor || value.first.mpObject < parent->mValue.first.mpObject) ? 0 : 1;
    InstanceNode* const node = CreateInstanceNode(value);
    RBTreeInsert(node, parent, &mAnchor, side);
    ++mnSize;
    return InstanceIterator(node);
}

__declspec(noinline) InsertResult InstanceMap::DoInsertValue(const InstancePair& value, FalseType)
{
    InstanceNode* current = (InstanceNode*)mAnchor.mpParent;
    InstanceNode* lowerBound = (InstanceNode*)&mAnchor;
    bool less = true;
    while (current) {
        less = value.first.mpObject < current->mValue.first.mpObject;
        lowerBound = current;
        if (less)
            current = (InstanceNode*)current->mpLeft;
        else
            current = (InstanceNode*)current->mpRight;
    }
    InstanceNode* const parent = lowerBound;
    if (less) {
        if (lowerBound != (InstanceNode*)mAnchor.mpLeft) {
            lowerBound = (InstanceNode*)RBTreeDecrement(lowerBound);
        } else {
            const InstanceIterator i(DoInsertValueImpl(lowerBound, value, false));
            return InsertResult(i, true);
        }
    }
    if (lowerBound->mValue.first.mpObject < value.first.mpObject) {
        const InstanceIterator i(DoInsertValueImpl(parent, value, false));
        return InsertResult(i, true);
    }
    return InsertResult(InstanceIterator(lowerBound), false);
}

// eastl::map<CacheKey, CacheValue>
struct CacheKey {
    StaticRef mSpecies;
    uint32_t mAnimation, mFlags, mID;
    CacheKey() {}
    void Reset() { mSpecies.Reset(); mAnimation = 0; mFlags = 0; mID = 0; }
};
inline bool operator<(const CacheKey& a, const CacheKey& b)
{
    if ((uint32_t)a.mSpecies.mpObject < (uint32_t)b.mSpecies.mpObject) return true;
    if (a.mSpecies.mpObject == b.mSpecies.mpObject) {
        if (a.mAnimation < b.mAnimation) return true;
        if (a.mAnimation == b.mAnimation) return a.mID < b.mID;
    }
    return false;
}
struct CacheValue {
    AnimationRef mAnimation;
    BakedRef mBaked;
    uint32_t mState;
    CacheValue() : mState(0) {}
    CacheValue& operator=(const CacheValue& v);                              // 0x009aa7c0
};
struct CachePair {
    CacheKey first;
    CacheValue second;
    CachePair(const CacheKey& key, const CacheValue& value);                 // 0x009aa9f0
};
struct CacheNode : NodeBase { CachePair mValue; };
struct CacheIterator {
    CacheNode* mpNode;
    CacheIterator() {}
    CacheIterator(CacheNode* n) : mpNode(n) {}
    CacheIterator(const CacheIterator& i) : mpNode(i.mpNode) {}
    CacheIterator& operator++() { mpNode = (CacheNode*)RBTreeIncrement(mpNode); return *this; }
    bool operator==(const CacheIterator& i) const { return mpNode == i.mpNode; }
    bool operator!=(const CacheIterator& i) const { return mpNode != i.mpNode; }
};
struct CacheMap {
    int mCompare; NodeBase mAnchor; uint32_t mnSize; int mAllocator;
    CacheIterator begin() { return CacheIterator((CacheNode*)mAnchor.mpLeft); }
    CacheIterator end() { return CacheIterator((CacheNode*)&mAnchor); }
    uint32_t size() const { return mnSize; }
    CacheIterator find(const CacheKey& key);                                 // 0x009aa500
    CacheIterator lower_bound(const CacheKey& key);                          // 0x009aa590
    CacheIterator DoInsertValue(CacheIterator position, const CachePair& value, FalseType);   // 0x009ab2c0
    CacheValue& operator[](const CacheKey& key);                             // 0x009ab7c0
    CacheIterator erase(CacheIterator i)
    {
        const CacheIterator erased(i);
        --mnSize;
        ++i;
        RBTreeErase(erased.mpNode, &mAnchor);
        erased.mpNode->mValue.~CachePair();
        operator delete[](erased.mpNode);
        return i;
    }
};

__declspec(noinline) CacheValue& CacheValue::operator=(const CacheValue& v)
{
    mAnimation = v.mAnimation;
    mBaked = v.mBaked;
    mState = v.mState;
    return *this;
}

__declspec(noinline) CacheIterator CacheMap::find(const CacheKey& key)
{
    CacheNode* current = (CacheNode*)mAnchor.mpParent;
    CacheNode* rangeEnd = (CacheNode*)&mAnchor;
    while (current) {
        if (!(current->mValue.first < key)) {
            rangeEnd = current;
            current = (CacheNode*)current->mpLeft;
        } else {
            current = (CacheNode*)current->mpRight;
        }
    }
    if (rangeEnd != (CacheNode*)&mAnchor && !(key < rangeEnd->mValue.first))
        return CacheIterator(rangeEnd);
    return CacheIterator((CacheNode*)&mAnchor);
}

__declspec(noinline) CacheIterator CacheMap::lower_bound(const CacheKey& key)
{
    CacheNode* current = (CacheNode*)mAnchor.mpParent;
    CacheNode* rangeEnd = (CacheNode*)&mAnchor;
    while (current) {
        if (!(current->mValue.first < key)) {
            rangeEnd = current;
            current = (CacheNode*)current->mpLeft;
        } else {
            current = (CacheNode*)current->mpRight;
        }
    }
    return CacheIterator(rangeEnd);
}

__declspec(noinline) CacheValue& CacheMap::operator[](const CacheKey& key)
{
    CacheIterator i = lower_bound(key);
    if (i == end() || key < i.mpNode->mValue.first)
        i = DoInsertValue(i, CachePair(key, CacheValue()), FalseType());
    return i.mpNode->mValue.second;
}

// The entries ordered as a heap, the least recently used first.
struct OlderFirst {};
__declspec(noalias) void PushHeap(CacheIterator* first, int top, int position, CacheIterator value, OlderFirst compare);   // 0x009aa5e0
__declspec(noalias) void AdjustHeap(CacheIterator* first, int top, int size, int position, CacheIterator value, OlderFirst compare);   // 0x009aa640
struct CacheHeap {
    CacheIterator* mpBegin; CacheIterator* mpEnd; CacheIterator* mpCapacity; int mAllocator[2];
    CacheHeap() { mpBegin = 0; mpCapacity = 0; mpEnd = 0; }
    ~CacheHeap() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __declspec(noalias) void reserve(uint32_t n);                    // 0x009aab80
    __declspec(noalias) void DoInsertValue(CacheIterator* position, const CacheIterator& value);   // 0x009ab030
    void push_back(const CacheIterator& value) { if (mpEnd < mpCapacity) ::new (mpEnd++) CacheIterator(value); else DoInsertValue(mpEnd, value); }
    CacheIterator* begin() { return mpBegin; } CacheIterator* end() { return mpEnd; } bool empty() const { return mpBegin == mpEnd; }
    CacheIterator& back() { return *(mpEnd - 1); } void pop_back() { --mpEnd; }
};
inline void push_heap(CacheIterator* first, CacheIterator* last, OlderFirst compare) { PushHeap(first, 0, (int)(last - first - 1), *(last - 1), compare); }
inline void pop_heap(CacheIterator* first, CacheIterator* last, OlderFirst compare) { const CacheIterator bottom(*(last - 1)); *(last - 1) = *first; AdjustHeap(first, 0, (int)(last - first - 1), 0, bottom, compare); }

// The animation instances that wait to be used again.
struct AnimPool {
    AnimationRef* mpBegin; AnimationRef* mpEnd; AnimationRef* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    AnimationRef& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~AnimationRef(); }
    void DoInsertValue(AnimationRef* position, const AnimationRef& value);   // 0x009ab170
    void push_back(const AnimationRef& value) { if (mpEnd < mpCapacity) ::new (mpEnd++) AnimationRef(value); else DoInsertValue(mpEnd, value); }
};
extern AnimPool* gpAnimPool;                     // 0x0166c064
extern uint32_t gCacheLimit;                     // 0x01550b80
extern const float kBakedFrameRate;              // 0x01550a9c

struct baked_anim_manager {
    uint32_t mnCacheSize;                        // +0x00
    CacheMap mCache;                             // +0x04
    InstanceMap mInstances;                      // +0x20
    CacheKey mLastUpdatedKey;                    // +0x3c
    void OnRemove(const CacheIterator& i);                                   // 0x009ab4a0
    uint32_t EraseEntries(creature_static_data* species, uint32_t limit);    // 0x009aba80
    creature_instance_data* CreateInstance(creature_static_data* species, bool replace);
    void AddAnimation(creature_static_data* species, AnimDesc* desc, uint32_t id, bool replace);
};

__declspec(noinline) void baked_anim_manager::OnRemove(const CacheIterator& i)
{
    if (i.mpNode->mValue.second.mAnimation) {
        i.mpNode->mValue.second.mAnimation->Reset(0);
        if (gpAnimPool)
            gpAnimPool->push_back(i.mpNode->mValue.second.mAnimation);
        i.mpNode->mValue.second.mAnimation.Reset();
    }
    if (i.mpNode->mValue.second.mBaked) {
        if (i.mpNode->mValue.second.mBaked->mpData)
            mnCacheSize -= i.mpNode->mValue.second.mBaked->mpData->mnSize;
        i.mpNode->mValue.second.mBaked.Reset();
    }
}

// Drops the least recently used animations until the cache is down to 60% of its limit.
// @ 0x009ab890
void TrimCache(baked_anim_manager* manager)
{
    if (manager->mnCacheSize <= gCacheLimit)
        return;
    CacheHeap heap;
    heap.reserve(manager->mCache.size());
    CacheIterator i = manager->mCache.begin();
    for (; i != manager->mCache.end(); ++i) {
        heap.push_back(i);
        push_heap(heap.begin(), heap.end(), OlderFirst());
    }
    const uint32_t target = (uint32_t)(gCacheLimit * 0.6);
    while (manager->mnCacheSize > target && !heap.empty()) {
        pop_heap(heap.begin(), heap.end(), OlderFirst());
        i = heap.back();
        heap.pop_back();
        manager->OnRemove(i);
        manager->mCache.erase(i);
    }
    manager->mLastUpdatedKey.Reset();
}

// Creates the creature instance that a species' animations are baked with.
// @ 0x009abd10
creature_instance_data* baked_anim_manager::CreateInstance(creature_static_data* species, bool replace)
{
    if (!species)
        return 0;
    const InstanceIterator existing = mInstances.find(species);
    if (existing != mInstances.end()) {
        if (!replace)
            return 0;
        EraseEntries(species, -1);
    }
    InstanceRef instance(new ("Anim/bam/new_cid", 0, 0, 0, 0) creature_instance_data);
    InitCreatureInstance(species, instance, Vector3(0.0f, 0.0f, 0.0f), Quaternion(0.0f, 0.0f, 0.0f, 1.0f), 0);
    instance->mb260 = false;
    instance->mb168e = false;
    instance->mb1794 = false;
    instance->mFade.Set(0.0f, -2.0f, 1.0f);
    mInstances.insert(InstancePair(species, instance));
    return instance;
}

// Bakes an animation of a species and puts it in the cache.
// @ 0x009abe90
void baked_anim_manager::AddAnimation(creature_static_data* species, AnimDesc* desc, uint32_t id, bool replace)
{
    InstanceRef instance;
    const InstanceIterator found = mInstances.find(species);
    instance = found == mInstances.end() ? CreateInstance(species, false) : found.mpNode->mValue.second.mpObject;
    CacheKey key;
    key.mSpecies = species;
    key.mAnimation = (uint32_t)desc;
    key.mFlags = desc ? desc->mFlags : 0;
    key.mID = id;
    CacheIterator existing = mCache.find(key);
    if (existing != mCache.end()) {
        if (replace)
            OnRemove(existing);
        else
            return;
    }
    CacheValue value;
    const float length = (desc->mFrameCount - 1.0f) * desc->mFrameTime;
    if (length > 0.0f) {
        if (gpAnimPool->empty()) {
            value.mAnimation = new ("Anim/aid", 0, 0, 0, 0) animation_instance_data;
        } else {
            value.mAnimation = gpAnimPool->back();
            gpAnimPool->pop_back();
        }
        value.mAnimation->Set(desc, instance, GetPose(species, desc));
        StartAnimation(value.mAnimation, id);
        value.mBaked = new ("Anim/bam/new_ba", 0, 0, 0, 0) baked_animation;
        BuildBaked(instance, value.mAnimation, value.mBaked, kBakedFrameRate, length);
        value.mState = 1;
        TrimCache(this);
        mCache[key] = value;
        mnCacheSize += value.mBaked->mpData->mnSize;
    }
}
