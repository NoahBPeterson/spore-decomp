// Slice s0055dce0: Skinner::PaintSystem save/load of paint resource-id tables plus
// EASTL rbtree/vector helpers emitted in this module.
// Unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380

struct V32 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    void FUN_004769b0(uint32_t* first, uint32_t* last);   // 0x4769b0 (thiscall, ret 8)
    void FUN_00425990();                                   // 0x425990 (thiscall, no stack args)
    __forceinline void ClearAndFree() {
        ScratchSlots<3>(); // Reserved inline-callee locals in this /Od module.
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {}
        FUN_00425990();
    }
};
struct PaintStub {
    void* mVTable;
    V32 mValues;
    unsigned char FUN_0055dfe0();
    void* FUN_0055eae0(int* first, int count);
    char FUN_0055eb70(int* p);
    void* FUN_0055ec10(unsigned flags);
};
extern char g_013eb394[]; // Skinner::PaintSystem base table

struct UintArray { int* FUN_00572590(); };                 // 0x572590 (thiscall, no stack args)
struct PaintSet {                                          // eastl::vector<uint32_t> on the stack
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    void FUN_00540470(char* tag);                          // 0x540470 (thiscall, ret 4)
    void FUN_00554020(void* out, const void* val);          // 0x554020 (thiscall, ret 8)
    void FUN_00553fb0();                                    // 0x553fb0 (thiscall, no stack args)
    void FUN_00548400();                                    // 0x548400 (thiscall, no stack args)
};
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
void* FUN_00567190(void* a, void* b, void* c);
namespace SP { uint32_t EditorEntityToResourceType(uint32_t modelType, int a); }
static uint32_t SP_EditorEntityToResourceType(uint32_t a, int b) { return SP::EditorEntityToResourceType(a, b); }

// PaintSystem's save-area interface: Open is at +0x34, Close at +0x3c, GetStream at +0x18,
// Release at +0x08.
typedef bool (__thiscall *OpenFn)(void* self, void* key, void** out, int a, int b, int c, int d);
typedef void (__thiscall *CloseFn)(void* self, void* out);
typedef void* (__thiscall *GetStreamFn)(void* self);
typedef int  (__thiscall *ReleaseFn)(void* self);
typedef bool (__thiscall *GetRes58Fn)(void* self, void* key);

// @ 0x0055dce0
void FUN_0055dce0(void* pList) {
    V32* v = (V32*)pList;
    v->FUN_004769b0(v->mpBegin, v->mpEnd);
    uint32_t key[3];
    key[0] = 0x727e3e7; key[1] = 0x727e3e7; key[2] = 0x11ac19c;
    void* mgr = GetManager();
    void* obj = (void*)((GetRes58Fn)(*(void***)mgr)[0x58 / 4])(mgr, key);
    if (obj) {
        void* stream = 0;
        if (((OpenFn)(*(void***)obj)[0x34 / 4])(obj, key, &stream, 1, 3, 1, 0)) {
            void* io = ((GetStreamFn)(*(void***)stream)[0x18 / 4])(stream);
            int a = 0;
            if (EA_IO_ReadInt32(io, &a, 1, 0) && a == 0) {
                uint32_t n = 0;
                if (EA_IO_ReadInt32(io, &n, 1, 0)) {
                    bool ok = true;
                    for (uint32_t i = 0; ok && i < n; ++i) {
                        uint32_t val = 0;
                        ok = EA_IO_ReadInt32(io, &val, 1, 0);
                        if (ok) {
                            uint32_t tmp[2];
                            ((PaintSet*)pList)->FUN_00554020(tmp, &val);
                        }
                    }
                }
            }
            ((CloseFn)(*(void***)obj)[0x3c / 4])(obj, stream);
        }
        if (stream)
            ((ReleaseFn)(*(void***)stream)[8 / 4])(stream);
    }
}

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
    void* this_ = this;
    void* mgr = (void*)FUN_0067dea0();
    int* list = (int*)((UintArray*)mgr)->FUN_00572590();
    int count = (int)(list[1] - *list) >> 2;
    char tagA;
    uint32_t tmpA[3];
    ((PaintSet*)tmpA)->FUN_00540470(&tagA);
    uint32_t* end = (uint32_t*)list[1];
    for (uint32_t* it = (uint32_t*)*list; it != end; ++it) {
        uint32_t v = *(uint32_t*)*it;
        uint32_t out[2];
        ((PaintSet*)tmpA)->FUN_00554020(out, &v);
    }
    char tagB;
    uint32_t tmpB[3];
    ((PaintSet*)tmpB)->FUN_00540470(&tagB);
    FUN_0055dce0(tmpB);
    bool equal = ((int)(tmpB[1] - tmpB[0]) >> 2) == ((int)(tmpA[1] - tmpA[0]) >> 2);
    if (equal) {
        uint32_t* p = (uint32_t*)tmpB[0];
        uint32_t* q = (uint32_t*)tmpA[0];
        for (; p != (uint32_t*)tmpB[1]; ++p, ++q) {
            if (*p != *q) {
                equal = false;
                break;
            }
        }
    }
    if (equal) {
        ((PaintSet*)tmpB)->FUN_00553fb0();
        ((PaintSet*)tmpA)->FUN_00553fb0();
        return 0;
    }
    FUN_0055de60((int*)&tmpA);
    unsigned char r = 1;
    for (int* p = (int*)tmpB[0]; p < (int*)tmpB[1]; ++p) {
    }
    ((PaintSet*)tmpB)->FUN_00548400();
    for (uint32_t* p = (uint32_t*)tmpA[0]; p < (uint32_t*)tmpA[1]; ++p) {
    }
    ((PaintSet*)tmpA)->FUN_00548400();
    return r;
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

// @ 0x0055eb70
char PaintStub::FUN_0055eb70(int* p) {
    void* this_ = this;
    uint32_t key = (uint32_t)p[1];
    if (key == 0x1a99b06bu)
        key = (uint32_t)SP_EditorEntityToResourceType((uint32_t)p[2] >> 16 & 0xff, 1);
    void* end = (void*)((int*)this_)[2];
    void* it = (void*)FUN_00567190((void*)((int*)this_)[1], end, &key);
    bool r = (it != end) && (key >= *(uint32_t*)it);
    // The original leaves the returned iterator in eax when the key was not found, the searched key
    // otherwise, and only replaces al with the boolean result.
    uint32_t base = (it == end) ? (uint32_t)it : key;
    uint32_t result = (base & 0xffffff00u) | (uint32_t)(unsigned char)r;
    __asm { mov eax, result }
    return (char)result;
}

// @ 0x0055ec10
void* PaintStub::FUN_0055ec10(unsigned flags) {
    mValues.ClearAndFree();
    mVTable = g_013eb394;
    if (flags & 1)
        EASTL_allocator_deallocate(this);
    return this;
}
