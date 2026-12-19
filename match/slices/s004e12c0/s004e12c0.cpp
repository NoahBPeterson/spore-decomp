// w1g1 slice s004e12c0 -- /Od functional-match helpers around the species
// summarizer: the two property getter wrappers and the EASTL container
// instantiations that surround them.
//
// Flags: /Od /Ob1 /MD /Gy /TP (frame pointer, no C++ EH, x87 for float args).

typedef unsigned int uint32_t;

// A property-holder whose GetProperty virtual lives at vtable offset 0x24
// (index 9), called as bool GetProperty(int key, void* out).
struct PropertyHolder {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual bool GetProperty(int key, void* out); // +0x24
};

// Address resolvers (different element types).
void* __fastcall ResolveIntValue(int v);    // 0x004e41c0
void* __fastcall ResolveFloatValue(int v);  // 0x004e4230

// @ 0x004e1c30
// SP::cTribeTool::GetTutorialToolPrice: look up an int property, fall back to
// the caller-supplied default when the holder is null or the key is absent.
int GetTutorialToolPrice(PropertyHolder* pHolder, int key, int defaultValue)
{
    int value;
    int dummy;
    if (pHolder != 0 && pHolder->GetProperty(key, &value))
        return *(int*)ResolveIntValue(value);
    return defaultValue;
}

// @ 0x004e1c70
// SP::GetPropertyT<float>: same lookup for a float property (x87 return).
float GetPropertyFloat(PropertyHolder* pHolder, int key, float defaultValue)
{
    float value;
    int dummy;
    if (pHolder != 0 && pHolder->GetProperty(key, &value))
        return *(float*)ResolveFloatValue(*(int*)&value);
    return defaultValue;
}

// ---------------------------------------------------------------------------
// EASTL container instantiations and property helpers (skeletons).
// ---------------------------------------------------------------------------

// eastl::hashtable<ResourceKey, cSpeciesProfile*>
struct ResourceKey { uint32_t a, b, c; };                 // hashed as a ^ c, compared field by field
struct ProfileNode { ResourceKey key; void* value; ProfileNode* next; };   // next at +0x10
inline bool EqualKey(const ResourceKey& x, const ResourceKey& y) { return x.a == y.a && x.b == y.b && x.c == y.c; }
struct RehashResult { bool first; uint32_t second; };
struct RehashPolicy {
    float mfMaxLoadFactor, mfGrowthFactor;
    uint32_t mnNextResize;
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) const;   // 0x00921440
};
struct ProfileIterBase {
    ProfileNode* mpNode;
    ProfileNode** mpBucket;
    ProfileIterBase(ProfileNode* n, ProfileNode** b) : mpNode(n), mpBucket(b) {}
};
struct ProfileIter : ProfileIterBase {
    ProfileIter(ProfileNode* n, ProfileNode** b) : ProfileIterBase(n, b) {}
    ProfileIter(const ProfileIter& x) : ProfileIterBase(x.mpNode, x.mpBucket) {}
};
struct ProfileInsertResult {
    ProfileIter first;
    bool second;
    ProfileInsertResult(const ProfileIter& it, const bool& b) : first(it), second(b) {}
};
struct UniqueKeys {};
struct ProfileTable {
    uint32_t unk0;
    ProfileNode** mpBucketArray;  // +4
    uint32_t mnBucketCount;       // +8
    uint32_t mnElementCount;      // +0xc
    RehashPolicy mRehashPolicy;   // +0x10

    ProfileNode* DoAllocateNode(const ResourceKey& value);   // 0x004e3520
    void DoRehash(uint32_t nNewBucketCount);                 // 0x004e3600
    __forceinline ProfileNode* DoFindNode(ProfileNode* pNode, const ResourceKey& k) const
    {
        for (; pNode; pNode = pNode->next)
            if (EqualKey(k, pNode->key))
                return pNode;
        return 0;
    }
    ProfileInsertResult DoInsertValue(const ResourceKey& value, UniqueKeys);
};

// @ 0x004e12c0
// hashtable::DoInsertValue for unique keys: returns the {node, bucket} iterator and whether it was inserted.
ProfileInsertResult ProfileTable::DoInsertValue(const ResourceKey& value, UniqueKeys)
{
    const ResourceKey& k = value;
    uint32_t c = k.a ^ k.c;
    uint32_t n = (uint32_t)c % mnBucketCount;
    ProfileNode* pNode = DoFindNode(mpBucketArray[n], k);

    if (pNode == 0) {
        RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        ProfileNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = (uint32_t)c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->next = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return ProfileInsertResult(ProfileIter(pNodeNew, mpBucketArray + n), true);
    }
    return ProfileInsertResult(ProfileIter(pNode, mpBucketArray + n), false);
}

// Second hashtable (0x448-byte nodes, chain at +0x444, keyed on the first dword).
struct BigNode { uint32_t key; char data[0x440]; BigNode* next; };
struct BigIterBase {
    BigNode*  node;
    BigNode** bucket;
    BigIterBase(BigNode* n, BigNode** b) : node(n), bucket(b) {}
};
struct BigIter : BigIterBase {
    BigIter(BigNode* n, BigNode** b) : BigIterBase(n, b) {}
    BigIter(BigNode** b) : BigIterBase(*b, b) {}
    BigIter(const BigIter& x) : BigIterBase(x.node, x.bucket) {}
};
inline uint32_t HashKey(uint32_t v) { uint32_t r = v; return r; }
inline bool EqualKey(const uint32_t& x, const uint32_t& y) { return x == y; }
struct BigTable {
    uint32_t unk0;
    BigNode** mpBucketArray;   // +4
    uint32_t mnBucketCount;    // +8
    __forceinline BigNode* DoFindNode(BigNode* pNode, const uint32_t& k) const
    {
        for (; pNode; pNode = pNode->next)
            if (EqualKey(k, pNode->key))
                return pNode;
        return 0;
    }
    BigIter find(const uint32_t& key);
};

// @ 0x004e14e0
// hashtable<ResourceKey,...>::find: returns the {node, bucket} iterator by hidden pointer.
BigIter BigTable::find(const uint32_t& k)
{
    uint32_t c = HashKey(k);
    uint32_t n = (uint32_t)c % mnBucketCount;
    BigNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? BigIter(pNode, mpBucketArray + n)
                 : BigIter(mpBucketArray + mnBucketCount);
}

// @ 0x004e1780
// vector<FunctionalMatch::Constraint>::destroy-range (dtor loop).
void ConstraintVectorDestroy(void* self)
{
    (void)self;
}

// 0x004e17e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004e17e0/s004e17e0.cpp
// vector<FunctionalMatch::Constraint>::reserve.
void ConstraintVectorReserve(void* self, uint32_t n)
{
    (void)self; (void)n;
}

// vector<SP::FunctionalMatch::Constraint>: elements are 0x24 bytes with an int vector at +0x10.
struct IntVector {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void FUN_004e38d0(const IntVector* other);   // 0x004e38d0 copy constructor
    void FUN_00425990();                         // 0x00425990 destructor (frees storage)
};
struct Constraint { uint32_t a, b, c, d; IntVector list; };
struct ConstraintVector {
    Constraint* mpBegin; Constraint* mpEnd; Constraint* mpCapacity;
    void FUN_004e39d0(Constraint* position, const Constraint* value);   // 0x004e39d0 DoInsertValue
    void push_back(const Constraint* value);
};

namespace fm_4e18e0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct Range2 { uint32_t c, d; };
struct IntVec { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    IntVec(const IntVec& x);      // 0x004e38d0
};
struct Constraint2 {
    uint32_t a, b;
    union { Range2 mRange; Range2 mBounds; };
    IntVec list;
};
}  // namespace fm_4e18e0
inline void* operator new(unsigned int, fm_4e18e0::Constraint2* p) { return p; }
namespace fm_4e18e0 {
struct Vec {
    Constraint2* mpBegin; Constraint2* mpEnd; Constraint2* mpCapacity;
    void DoInsertValue(Constraint2* position, const Constraint2& value);   // 0x004e39d0
    void push_back(const Constraint2& value);
};
// @ 0x004e18e0
// vector<FunctionalMatch::Constraint>::push_back.
void Vec::push_back(const Constraint2& value)
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) Constraint2(value);
    else {
        ScratchSlots<13>();
        DoInsertValue(mpEnd, value);
    }
}
}  // namespace fm_4e18e0

// rbtree/hashtable iterator helper.
struct VariantHolder {
    void* mpData;
    unsigned int pad[3];
    unsigned short mFlags;
    unsigned short mType;

    inline void* Get()
    {
        if (mFlags & 0x30)
            return mpData;
        else if (mType != 0)
            return this;
        return 0;
    }
};
extern "C" void* FUN_006bb5d0(void);   // 0x006bb5d0 (returns the default value)

// @ 0x004e1a20
void* __fastcall ContainerIteratorHelper(void* self)
{
    if (((VariantHolder*)self)->mType == 0x30 || ((VariantHolder*)self)->mType == 0x10)
        return ((VariantHolder*)self)->Get();
    return FUN_006bb5d0();
}

// map<MapKey, vector<uint>>::operator[] (0x004e1a90): find the lower bound of the key and insert an empty vector
// there when the key is not in the map yet.
struct MapKey {
    uint32_t a, b, c;
    inline bool operator<(const MapKey& o) const
    {
        if (a != o.a)
            return a < o.a;
        if (c != o.c)
            return c < o.c;
        return b < o.b;
    }
};
struct MapAllocator { uint32_t mFlags; inline MapAllocator() {} };
struct MapKeyLess {
    inline bool operator()(const MapKey& x, const MapKey& y) const { return x < y; }
};
struct MapVectorBase {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    inline MapVectorBase(const MapAllocator&) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~MapVectorBase();                            // 0x00425990
};
inline void DestroyRange(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
struct MapVector : MapVectorBase {
    inline explicit MapVector(const MapAllocator& allocator = MapAllocator()) : MapVectorBase(allocator) {}
    MapVector(const MapVector& x);               // 0x0050d440
    inline ~MapVector() { DestroyRange(mpBegin, mpEnd); fm_4e18e0::ScratchSlots<3>(); }
};
struct MapValue {
    MapKey    first;
    MapVector second;
    inline MapValue(const MapKey& k, const MapVector& v) : first(k), second(v) {}
};
struct MapNode;
struct MapIter {
    MapNode* node;
    explicit MapIter(const MapNode* n);          // 0x00566c50
    MapIter(const MapIter& x);                   // 0x005673e0
    MapValue& operator*() const;                 // 0x00564f50
};
inline bool operator==(const MapIter& x, const MapIter& y) { return x.node == y.node; }
struct MapNode { MapNode* links[3]; };
struct MapTree {
    MapKeyLess mCompare;
    MapNode  mAnchor;                                                  // +4
    inline MapIter end() { return MapIter(&mAnchor); }
    MapIter lower_bound(const MapKey& key);                            // 0x004e40b0
    MapIter insert(MapIter position, const MapValue& value);           // 0x004e4070
    MapVector& subscript(const MapKey& key);                             // operator[]
};

// @ 0x004e1a90
MapVector& MapTree::subscript(const MapKey& key)
{
    MapIter it(lower_bound(key));
    if (it == end() || mCompare(key, (*it).first))
        it = insert(it, MapValue(key, MapVector()));
    return (*it).second;
}
