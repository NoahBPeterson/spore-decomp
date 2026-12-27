// Slice s0055dce0: Skinner::PaintSystem save/load of paint resource-id tables plus
// EASTL rbtree/vector helpers emitted in this module.
// Unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct PaintStub {
    unsigned char FUN_0055dfe0();
    void* FUN_0055eae0(int* first, int count);
};
extern char g_013eb394[]; // Skinner::PaintSystem base table

struct UintArray { uint32_t mData[1]; uint32_t* At(int i); UintArray* Self(); };   // 0x572590 (Self)
struct PaintList {                                         // what Self() returns: a vector of pointers to records
    uint32_t** mpBegin; uint32_t** mpEnd;
    uint32_t** begin() { return mpBegin; }
    uint32_t** end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
// eastl::vector_set<uint32_t> on the stack.  The inline bodies matter although cl calls them out of line: at /Od /Ob1 a
// declined inline callee still reserves its frame, and the callees' sizes decide which destructor calls are expanded.
struct PaintAllocTag { PaintAllocTag() {} };
struct PaintAlloc { const char* mpName; uint32_t mFlags; void deallocate(void* p, uint32_t) { void* const pMemory = p; operator delete[](pMemory); } };
template <class A> inline void PaintFree(A& a, void* p, uint32_t n) { a.deallocate(p, n); }
template <class T> struct PaintVecBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; PaintAlloc mAllocator;
    PaintVecBase(const PaintAllocTag& a);                  // 0x540470
    ~PaintVecBase() {                                       // 0x548400
        if (mpBegin) PaintFree(mAllocator, mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(T));
    }
};
template <class T> struct PaintVec : PaintVecBase<T> {
    PaintVec(const PaintAllocTag& a) : PaintVecBase<T>(a) {}
    ~PaintVec() {                                           // 0x553fb0
        for (T* p = this->mpBegin; p < this->mpEnd; ++p) p->~T();
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
    PaintAlloc& get_allocator() { return this->mAllocator; }
};
template <class T> struct PaintLess { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class A, class B> struct PaintInsertResult { A first; B second; PaintInsertResult(const A& a, const B& b) : first(a), second(b) {} };
template <class I, class T, class C> I PaintLowerBound(I first, I last, const T& value, C compare);
template <class K> struct PaintIdSet : PaintVec<K> {
    PaintLess<K> mCompare;
    PaintIdSet() : PaintVec<K>(PaintAllocTag()) { this->get_allocator(); }
    K* insert(K* position, const K& value);
    PaintInsertResult<K*, bool> insert(const K& value) {
        K* const itLB(PaintLowerBound(this->begin(), this->end(), value, mCompare));
        if ((itLB != this->end()) && !mCompare(value, *itLB)) return PaintInsertResult<K*, bool>(itLB, false);
        return PaintInsertResult<K*, bool>(insert(itLB, value), true);
    }
};
template <class T, class U> inline bool PaintEqual(T first1, T last1, U first2) {
    for (; first1 != last1; ++first1, ++first2) {
        if (!(*first1 == *first2)) { return false; }
    }
    return true;
}
struct PaintIds_s0055dce0;
void __cdecl LoadPaintIds(PaintIds_s0055dce0& ids);        // 0x55dce0
namespace SP { void* PackageManager(); }                   // 0x67dea0
struct VecRangeStub {                                      // object at PaintStub+4
    int* mpBegin; int* mpEnd; int* mpCapacity;
    void FUN_00568740(int* first, int* last, unsigned char flag);   // 0x568740 (thiscall, ret 0xc)
};

namespace eastl { struct allocator { allocator() {} }; }

// Helpers used by this module (call targets are relocated).
void FUN_0050f0d0(void* p, void* q);
void FUN_004e1780(void* p);
void* FUN_00569980(void* key);
void* FUN_00569b80(void* key);
void* FUN_00569b10(void* key);
void FUN_005699f0(void* src, void* dst);
void FUN_005699f0_2();
void FUN_0056a1a0();
void FUN_00565920(void* p);
void FUN_00564470(void* p);
void FUN_00511f70(void* first, void* last, void* dst);
void* FUN_0042dee0(void* a, int size, int align, int flags);
void* FUN_0067dea0();
void FUN_0055dce0(void* p);
void FUN_004f6b70(void* first, void* last);   // eastl::sort<Key*>, cdecl
void FUN_0055de60(int* p);
void FUN_005699f0_copy();
void RBTreeInsert(void* node, void* where, void* anchor, char flag);
bool EA_IO_WriteUint32(void* stream, void* val, int n, int f);   // 0x93aa70
bool EA_IO_ReadInt32(void* stream, void* val, int n, int f);     // 0x93a780
void* GetManager();                                              // 0x67dcd0
void* GetSaveArea(uint32_t id);                                  // 0x6b1f90
namespace SP { uint32_t EditorEntityToResourceType(uint32_t modelType, int a); }
static uint32_t SP_EditorEntityToResourceType(uint32_t a, int b) { return SP::EditorEntityToResourceType(a, b); }

// PaintSystem's save-area interface: Open is at +0x34, Close at +0x3c, GetStream at +0x18,
// Release at +0x08.
typedef bool (__thiscall *OpenFn)(void* self, void* key, void** out, int a, int b, int c, int d);
typedef void (__thiscall *CloseFn)(void* self, void* out);
typedef void* (__thiscall *GetStreamFn)(void* self);
typedef int  (__thiscall *ReleaseFn)(void* self);

// @ 0x0055de60
void FUN_0055de60(int* pList) {
    void* area = GetSaveArea(0x11ac19c);
    uint32_t key[3];
    key[0] = 0x727e3e7; key[1] = 0x727e3e7; key[2] = 0x11ac19c;
    void* stream = 0;
    if (((OpenFn)(*(void***)area)[0x34 / 4])(area, key, &stream, 2, 2, 1, 0)) {
        void* io = ((GetStreamFn)(*(void***)stream)[0x18 / 4])(stream);
        uint32_t zero = 0;
        if (EA_IO_WriteUint32(io, &zero, 1, 0)) {
            uint32_t count = (uint32_t)(pList[1] - *pList) >> 2;
            uint32_t out = count;
            if (EA_IO_WriteUint32(io, &out, 1, 0)) {
                bool ok = true;
                uint32_t* end = (uint32_t*)pList[1];
                for (uint32_t* it = (uint32_t*)*pList; ok && it != end; ++it) {
                    uint32_t v = *it;
                    ok = EA_IO_WriteUint32(io, &v, 1, 0);
                }
            }
        }
        uint32_t trailer = 4;
        EA_IO_WriteUint32(io, &trailer, 1, 0);
        ((CloseFn)(*(void***)area)[0x3c / 4])(area, stream);
    }
    if (stream)
        ((ReleaseFn)(*(void***)stream)[8 / 4])(stream);
}

// @ 0x0055dfe0
unsigned char PaintStub::FUN_0055dfe0() {
    PaintList* list = (PaintList*)((UintArray*)SP::PackageManager())->Self();
    int n = list->size();
    PaintIdSet<uint32_t> set;
    uint32_t** pos = list->begin();
    uint32_t** last = list->end();
    for (; pos != last; ++pos) {
        uint32_t id = **pos;
        PaintInsertResult<uint32_t*, bool> result = set.insert(id);
    }
    PaintIdSet<uint32_t> oldIds;
    LoadPaintIds((PaintIds_s0055dce0&)oldIds);
    if (!((oldIds.size() == set.size()) && PaintEqual(oldIds.begin(), oldIds.end(), set.begin()))) {
        FUN_0055de60((int*)&set);
        return true;
    }
    return false;
}

// ---- 0x0055e190 support types (slice-local stand-ins; out-of-line members are the callees) ----
namespace rb {
struct input_iterator_tag {};
struct true_type {};
struct node_base { node_base* mpRight; node_base* mpLeft; node_base* mpParent; uint32_t mColor; };
struct IdHead { uint32_t v; };
struct Key3 {                                                // ResourceKey-like {instance, type, group}
    IdHead a; uint32_t b, c;
    Key3() : a(), b(0), c(0) {}
};
template<typename T1, typename T2>
struct pair {
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename V>
    pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
};
template<typename T1, typename T2>
inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual uint32_t Get10();
    virtual uint32_t Get14();
};
struct ObjPtr {
    Obj* mpObject;
    operator Obj*() const { return mpObject; }
};
struct MapValue { uint32_t first; ObjPtr second; };

struct iterator {                                            // rbtree_iterator<...>
    node_base* mpNode;
    iterator(const node_base* pNode);                        // 0x00566c50
    iterator(const iterator& x) : mpNode(x.mpNode) {}
    uint32_t& Key() const;                                   // 0x00564f50
    const uint32_t& operator*() const { return Key(); }
    iterator& operator++();                                  // 0x00422c50
    bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
};
struct const_iterator {
    node_base* mpNode;
    const_iterator(const iterator& x);                       // 0x005673e0
    MapValue& operator*() const;                             // 0x00564f50
    const_iterator& operator++();                            // 0x00422c50
    bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
};
struct key_iterator {
    node_base* mpNode;
    key_iterator(const node_base* pNode);                    // 0x00566c50
    Key3& operator*() const;                                 // 0x00564f50
    key_iterator& operator++();                              // 0x00422c50
    bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
};
struct Tree {                                                // eastl::map<uint32_t, ObjPtr>
    uint32_t mCompare;
    node_base mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    iterator begin() { return iterator(mAnchor.mpLeft); }
    iterator end() { return iterator(&mAnchor); }
};

struct VecSet {                                              // eastl::vector_set<uint32_t>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator;
    typedef uint32_t* iterator;
    typedef uint32_t value_type;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;                                      // 0x00526430
    iterator insert(iterator position, const value_type& value);            // 0x00566060
    pair<iterator, iterator> equal_range(const uint32_t& k);                 // 0x00555980
    iterator erase(iterator first, iterator last);                           // 0x004769b0
    iterator find(const uint32_t& k) {
        const pair<iterator, iterator> pairIts = equal_range(k);
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return end();
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct insert_iterator_a {
    VecSet* container; VecSet::iterator it;
    insert_iterator_a(VecSet& x, VecSet::iterator i) : container(&x), it(i) {}
    insert_iterator_a& operator=(const uint32_t& value);     // 0x00565a80
    insert_iterator_a& operator*() { return *this; }
    insert_iterator_a& operator++(int) { return *this; }
};
struct insert_iterator_b {
    VecSet* container; VecSet::iterator it;
    insert_iterator_b(VecSet& x, VecSet::iterator i) : container(&x), it(i) {}
    __forceinline insert_iterator_b& operator=(const uint32_t& value) {
        it = container->insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator_b& operator*() { return *this; }
    insert_iterator_b& operator++(int) { return *this; }
};
inline insert_iterator_a inserter_a(VecSet& x, VecSet::iterator i) { return insert_iterator_a(x, i); }
inline insert_iterator_b inserter_b(VecSet& x, VecSet::iterator i) { return insert_iterator_b(x, i); }
template<typename In, typename Out>
inline Out copy(In first, In last, Out result, input_iterator_tag) {
    for (; first != last; ++first)
        *result++ = *first;
    return result;
}

struct KeySet {                                              // eastl::set<Key3>
    uint32_t mCompare;
    node_base mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    KeySet(const eastl::allocator& a = eastl::allocator());  // 0x004b5980
    ~KeySet() { ScratchSlots<3>(); DoNukeSubtree(mAnchor.mpParent); }
    pair<key_iterator, bool> DoInsertValue(const Key3& value, true_type);   // 0x004290c0
    pair<key_iterator, bool> insert(const Key3& value) { return DoInsertValue(value, true_type()); }
    void DoNukeSubtree(node_base* pNode);                    // 0x004e8a30
    bool empty() const { return mnSize == 0; }
    key_iterator begin() { ScratchSlots<1>(); return key_iterator(mAnchor.mpLeft); }
    key_iterator end() { ScratchSlots<1>(); return key_iterator(&mAnchor); }
};
struct KeyVec {                                              // eastl::vector<Key3>
    Key3* mpBegin; Key3* mpEnd; Key3* mpCapacity; uint32_t mAllocator; uint32_t mPad;
    KeyVec(const eastl::allocator& a = eastl::allocator());  // 0x00540470
    ~KeyVec();                                               // 0x00540520
    Key3* begin() { return mpBegin; }
    Key3* end() { ScratchSlots<2>(); return mpEnd; }
};
void SortKeys(Key3* first, Key3* last);                      // 0x004f6b70 eastl::sort, cdecl
inline void sort(Key3* first, Key3* last) { SortKeys(first, last); }
struct GroupId { uint32_t v; GroupId(uint32_t x) : v(x) {} };

struct IdVec { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator; ~IdVec(); }; // 0x004e1bf0
struct PaintBase {
    void* mpVTable;
    ~PaintBase() { ScratchSlots<1>(); mpVTable = g_013eb394; }
};
struct PaintQuery : PaintBase {                              // Skinner::PaintSystem id filter
    IdVec mIds;
    uint32_t mPad;
    PaintQuery(const uint32_t* first, int count);            // 0x0055eae0
};
struct PaintManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Query(KeyVec* out, PaintQuery* q, int flags);
};
PaintManager* GetPaintManager();                             // 0x0067dcd0
struct SaveArea {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void Flush();
};
SaveArea* GetArea(uint32_t id);                              // 0x006b1f90

struct hnode { uint32_t first; uint32_t second; hnode* mpNext; };
struct hash_iterator_base {
    hnode* mpNode; hnode** mpBucket;
    hash_iterator_base(hnode* pNode, hnode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
struct hash_iterator : hash_iterator_base {
    hash_iterator(hnode** pBucket) : hash_iterator_base(*pBucket, pBucket) {}
    hnode* operator->() const { return mpNode; }
    hash_iterator& operator++() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator!=(const hash_iterator& x) const { return mpNode != x.mpNode; }
};
struct HashMap {                                             // eastl::hash_map<uint32_t, uint32_t>
    uint32_t mHash; hnode** mpBucketArray; uint32_t mnBucketCount; uint32_t rest[5];
    HashMap(const eastl::allocator& a = eastl::allocator()); // 0x005640f0
    ~HashMap();                                              // 0x005534b0
    pair<hash_iterator, bool> DoInsertValue(const pair<const uint32_t, uint32_t>& value, true_type); // 0x00421a50
    pair<hash_iterator, bool> insert(const pair<const uint32_t, uint32_t>& value) { return DoInsertValue(value, true_type()); }
    hash_iterator begin();                                   // 0x00564140
    hash_iterator end() { ScratchSlots<6>(); return hash_iterator(mpBucketArray + mnBucketCount); }
};
void WritePillRecord(uint32_t a, uint32_t b);                // 0x00558d50, cdecl
uint32_t EntityToResourceType(uint32_t modelType, int a);   // 0x004bbd20

struct Entry { Key3 key; uint32_t rest[17]; };
struct EntryVec { Entry* mpBegin; Entry* mpEnd; Entry* begin() { return mpBegin; } Entry* end() { return mpEnd; } };

struct Owner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void AddKey(const Key3& key);
    virtual void SetKey(const Key3& key, int flags);
    uint32_t pad04[4];
    EntryVec mEntries;                                       // +0x14
    uint32_t pad1c[0x74];
    Tree mTreeA;                                             // +0x1ec
    Tree mTreeB;                                             // +0x208
    uint32_t mCompare224;
    VecSet mIds;                                             // +0x228
    bool HasChanged();                                       // 0x0055dfe0
    bool Rebuild(bool bForce, bool bSkipQuery);
};
}

// Local names only fix the /Od stack-slot order (cl orders a scope's locals by name); loop
// variables are declared ahead of their loops because retail lays them out with the enclosing
// block. ScratchSlots<N> in the inline stand-ins reproduce retail's unused inline-frame slots, and
// insert_iterator_b::operator= is __forceinline because the /Ob1 size budget of this function
// otherwise runs out before that site.
// @ 0x0055e190
bool rb::Owner::Rebuild(bool bForce, bool bSkipQuery) {
    if (HasChanged() || bForce) {
        copy(mTreeA.begin(), mTreeA.end(), inserter_a(mIds, mIds.begin()), input_iterator_tag());
        copy(mTreeB.begin(), mTreeB.end(), inserter_b(mIds, mIds.begin()), input_iterator_tag());
    }
    KeySet keys;
    if (!mIds.empty()) {
        if (!bSkipQuery) {
            KeyVec x;
            PaintQuery k(mIds.begin(), mIds.size());
            GetPaintManager()->Query(&x, &k, 0);
            sort(x.begin(), x.end());
            Key3 u;
            Key3* uz = x.mpBegin;
            Key3* hd = x.mpEnd;
            for (; uz != hd; ++uz) {
                if (uz->c != 0 && (uz->c != u.c || uz->a.v != u.a.v)) {
                    u = *uz;
                    u.b = EntityToResourceType((GroupId(uz->c).v >> 16) & 0xff, 1);
                    keys.insert(u);
                }
            }
        }
        Entry* eEnd = mEntries.begin();
        Entry* e = mEntries.end();
        for (; eEnd != e; ++eEnd) {
            const Key3& key = eEnd->key;
            if (mIds.find(key.b) != mIds.end())
                keys.insert(key);
        }
        mIds.clear();
    }
    if (!keys.empty()) {
        key_iterator frf = keys.begin(), s = keys.end();
        for (; frf != s; ++frf) {
            const Key3& key = *frf;
            SetKey(key, 0);
            AddKey(key);
        }
        HashMap hEnd;
        const_iterator iEnd = mTreeA.begin(), itEnd = mTreeA.end();
        for (; iEnd != itEnd; ++iEnd) {
            Obj* obj = (*iEnd).second;
            hEnd.insert(make_pair(obj->Get10(), obj->Get14()));
        }
        const_iterator it = mTreeB.begin(), jEnd = mTreeB.end();
        for (; it != jEnd; ++it) {
            Obj* obj = (*it).second;
            hEnd.insert(make_pair(obj->Get10(), obj->Get14()));
        }
        hash_iterator j = hEnd.begin(), ry = hEnd.end();
        for (; j != ry; ++j)
            WritePillRecord(j->first, j->second);
        GetArea(0x11ac19c)->Flush();
    }
    return false;
}

// 0x0055eae0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0055eae0/s0055eae0.cpp
void* PaintStub::FUN_0055eae0(int* first, int count) {
    void* this_ = this;
    *(void**)this_ = (void*)0x13eb394;
    *(void**)this_ = (void*)0x13f4af0;
    ((int*)this_)[1] = 0;
    ((int*)this_)[2] = 0;
    ((int*)this_)[3] = 0;
    unsigned char flag = 0xcc;   // the original reads an unwritten frame byte (the 0xcc stack fill)
    ((VecRangeStub*)((char*)this_ + 4))->FUN_00568740(first, first + count, flag);
    FUN_0050f0d0((void*)((int*)this_)[1], (void*)((int*)this_)[2]);
    return this_;
}

