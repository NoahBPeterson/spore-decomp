// Slice s00454330: EASTL container helpers (intrusive-pointer vectors, rbtree/hash set inserts),
// a few Vector3 helpers and EA::VariantTypeTraits<Key>::GetTPTR.
// Built unoptimized: /Od /Ob1 /arch:SSE (frame pointer, all locals in memory).
// Callees are declared with the calling convention seen at the call site; the bodies live elsewhere.
#include <math.h>
typedef unsigned int  uint32_t_;
typedef unsigned short uint16_t_;

// Intrusive ref-counted object: slot 1 = AddRef (+4), slot 2 = Release (+8).
struct cRefCounted {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct Vector3 { float x, y, z; };

// ---- external callees (not in this slice) ----
void  __cdecl  RefPtr_CopyBackward(void* first, void* last, void* destEnd);          // 0x4571d0
void* __fastcall Slot_Init_0041d050(void* self);
void* __fastcall Slot_Init_4fc4a0(void* self);                                        // 0x4fc4a0
void* __cdecl  Tree_LowerBound(void* b, void* e, const int* key, bool cmpflag);       // 0x456410
struct TransObj { char m[0x1c]; };                                                    // SP::Trans
TransObj* __fastcall Trans_Ctor(TransObj* self);                                      // 0x440f60
TransObj* __fastcall Trans_CopyCtor(TransObj* self, const TransObj* src);             // 0x440ff0
void* __cdecl  EASTL_Allocate(void* alloc, unsigned n, unsigned align, unsigned off); // 0x42dee0
void  __cdecl  EASTL_allocator_deallocate(void* p);                                   // 0xf47380
void  __cdecl  Hashtable_DoFreeNodes(void* b, void* e, void* dest);                   // 0x4554f0
void* __cdecl  Tree2_LowerBound(void* b, void* e, const unsigned* key, bool flag);    // 0x5701b0
void* __cdecl  Tree2_DoInsert(void* self, void* pos, void* value);                    // 0x455590
void  __cdecl  Vec3_PushBackRealloc(void* self, void* pos, const float* v);           // 0x455660
void  __cdecl  Key_FillConstruct(void* at, unsigned n, void* value);                  // 0x541030
void  __cdecl  Key_Copy(void* first, void* last);                                     // eastl::copy do_copy
void  __cdecl  Ptr_FillConstruct(void* at, unsigned n, void* value);                  // 0x4566e0
void  __cdecl  Ptr_Copy(void* first, void* last);                                     // 0x4769b0
Vector3* __cdecl Vec3_Normalized(Vector3* out, void* in);                             // 0x455c00
struct Vec3Pod { float x, y, z; Vec3Pod() {} };
Vec3Pod __cdecl Vec3_NormalizedV(void* in);                                            // 0x455c00 (by value)
float __cdecl  Vec3_DotV(const Vec3Pod& a, const Vec3Pod& b);                          // 0x455c50
#pragma intrinsic(acos)
float __cdecl  Vec3_Dot(const Vector3* a, const Vector3* b);                          // 0x455c50
void* __cdecl  FUN_006bb640(void* variant);                                           // 0x6bb640
extern "C" void* __cdecl FUN_11e0744_memcpy(void*, const void*, unsigned int);        // 0x011e0744
int   __cdecl  WStr_FindFirst(void* b, void* e, const void* nb, const void* ne);      // 0x455f50
void  __cdecl  Elem32_Destruct(void* p);                                              // 0x4ae250
void* __cdecl  Ptr_Move(void* first, void* last, void* destEnd);                      // 0x4574c0
void  __cdecl  Operator_Delete(void* p);                                              // 0xf47380

// ---- container layouts ----
struct PtrVector { cRefCounted** mpBegin; cRefCounted** mpEnd; cRefCounted** mpCapacity; };

struct RbSet {                // 0x00: begin, 0x04: end(anchor), ... 0x118: compare flag (variant A)
    void* mpBegin; void* mpEnd; char pad[0x110]; bool mFlag118;
};
struct RbSetSmall {           // variant B: flag at 0x98
    void* mpBegin; void* mpEnd; char pad[0x90]; bool mFlag98;
};
struct HashVec8 {             // 8-byte-element vector with an embedded allocator at +0xC and fixed buffer at +0x10
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc; char* mpFixed;
};
struct FloatVec {             // vector<float> (Vector3Template<float>::x slot copies)
    float* mpBegin; float* mpEnd; float* mpCapacity;
};
struct KeyVec { char* mpBegin; char* mpEnd; };          // 12-byte elements (EA::ResourceMan::Key)
struct IntVec { int* mpBegin; int* mpEnd; };            // 4-byte elements
struct WVec   { char* mpBegin; char* mpEnd; char* mpCapacity;      // 2-byte elements (addressed as bytes)
    int find(const wchar_t* needle, unsigned pos, int count); };
struct BlockVec { char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc; char* mpFixed; }; // 32-byte elements

// EASTL vector/rbtree entry points in this region: thiscall (the container in ECX, the rest on the
// stack, `ret 8` / `ret 0xc`), so they are declared as members of a stub that is really the container.
struct cVecHelpers {
    void  Fill_541030(void* at, unsigned n, void* value);   // 0x541030  ret 0xc
    void  Fill_4566e0(void* at, unsigned n, void* value);   // 0x4566e0  ret 0xc
    void  Copy_50f740(void* first, void* last);             // 0x50f740  ret 8
    void  Copy_4769b0(void* first, void* last);             // 0x4769b0  ret 8
    void  Realloc_455660(void* pos, const float* value);     // 0x455660  ret 8
    void* Insert_4552e0(void* pos, void* value);            // 0x4552e0  ret 8
    void* Insert_455590(void* pos, void* value);            // 0x455590  ret 8
    void* Insert_456360(void* pos, void* value);            // 0x456360  ret 8
};

// 0x00454330: not byte-exact; the byte-exact version is the lifted one in match/slices/s00454330/s00454330_lifted.cpp  (erase one intrusive pointer from a ref-ptr vector; returns position)
struct PtrVecOps : PtrVector {
    cRefCounted** erase(cRefCounted** position)
    {
        if (position + 1 < mpEnd) {
            RefPtr_CopyBackward(position + 1, mpEnd, position);
        }
        --mpEnd;
        if (*mpEnd) {
            (*mpEnd)->Release();
        }
        return position;
    }
};
cRefCounted** __fastcall PtrVec_Erase(PtrVecOps* self, int, cRefCounted** position) { return self->erase(position); }

// @ 0x00454400
void* __fastcall SlotInit_Wrapper(void* self)
{
    uint32_t_ unused[4];  // Reserve the original /Od frame slots.
    Slot_Init_0041d050(self);
    return self;
}

// 0x00454420: not byte-exact; the byte-exact version is the lifted one in match/slices/s00454420/s00454420.cpp
struct PairIntTrans { int mKey; TransObj mValue; };
struct RbIntMap : RbSet {
    int* find_or_insert(const int* key)
    {
        int* node = (int*)Tree_LowerBound(mpBegin, mpEnd, key, mFlag118);
        if (node == (int*)mpEnd || *key < *node) {
            TransObj t;
            Trans_Ctor(&t);                      // 0x440f60
            PairIntTrans value = { *key, t };    // key, then the Trans copy (0x440ff0 inlined by cl)
            node = (int*)((cVecHelpers*)this)->Insert_4552e0(node, &value);
        }
        return node + 1;
    }
};
int* __fastcall RbIntMap_Index(RbIntMap* self, int, const int* key) { return self->find_or_insert(key); }

// ---- EASTL rbtree pieces used by 0x004544d0 (all but find_or_insert live elsewhere) ----
struct RbNode;
struct RbNodeBase {                    // rbtree node header
    RbNodeBase* mpLeft;                // +0x000
    RbNodeBase* mpRight;               // +0x004
    RbNodeBase* mpParent;              // +0x008
};
struct RbNode : RbNodeBase {           // node value: pair<const unsigned, unsigned> at +0x10
    char     mColor;                   // +0x00c
    char     pad00d[3];
    unsigned mKey;                     // +0x010
    unsigned mValue;                   // +0x014
};
struct MapValue { unsigned mKey; unsigned mValue; };
struct RbIter {                        // 1-word node iterator
    RbNode*   mpNode;
    RbIter*   assign(RbNode* node);    // 0x00566c50  *this = node; returns this
    unsigned* value();                 // 0x00564f50  &node->mKey (the stored pair)
};
// Fixed 8-slot vector EASTL builds on the stack around the insert call.
struct NodeVec {
    void* mpBegin;                     // +0x000
    void* mpEnd;                       // +0x004
    void* mpCapacity;                  // +0x008
    char  mAlloc[8];                   // +0x00c
    void* mpOverflow;                  // +0x014
    char  mFixed[0x40];                // +0x018  8 inline 8-byte slots
    NodeVec* Construct();                        // 0x004727a0  default construction
    NodeVec* ConstructFrom(const NodeVec& src);  // 0x00455cf0  construction from another's allocator state
    void     Destroy();                          // 0x0045daf0  destroys the elements and frees storage
};
struct RbTree {
    char       pad000[4];
    RbNodeBase mAnchor;                // +0x004  end() sentinel node; mAnchor.mpParent (+0x00c) is the root
    RbIter* find(RbIter* out, const unsigned* key);                 // 0x004b5e90  lower_bound
    RbIter* insert(RbIter* out, RbIter position, const MapValue* value);  // 0x00455460
};
struct RbUIntMap2 : RbTree {
    unsigned* find_or_insert(const unsigned* key);
};
// @ 0x004544d0
unsigned* RbUIntMap2::find_or_insert(const unsigned* key)
{
    RbIter found;
    find(&found, key);
    RbIter end;
    end.assign((RbNode*)&mAnchor);
    if (found.mpNode == end.mpNode || *key < *found.value()) {
        // not present: build the value and insert it at the lower bound
        NodeVec scratchA;
        scratchA.Construct();
        MapValue value;
        value.mKey = *key;
        value.mValue = 0;
        NodeVec scratchB;
        scratchB.ConstructFrom(scratchA);
        RbIter out;
        insert(&out, found, &value);
        found = out;
        // the element destructors of both scratch vectors run inline (trivial 8-byte slots) before the storage is freed
        for (char* p = (char*)scratchB.mpBegin; p < (char*)scratchB.mpEnd; p += 8) {}
        scratchB.Destroy();
        for (char* p = (char*)scratchA.mpBegin; p < (char*)scratchA.mpEnd; p += 8) {}
        scratchA.Destroy();
    }
    return found.value() + 1;
}

// 0x00454640: not byte-exact; the byte-exact version is the lifted one in match/slices/s00454640/s00454640.cpp  (vector reserve for 8-byte elements with fixed-buffer allocator)
void __fastcall HashVec8_reserve(HashVec8* self, int, unsigned n)
{
    if ((unsigned)((self->mpCapacity - self->mpBegin) >> 3) < n) {
        char* newData = n ? (char*)EASTL_Allocate(&self->mAlloc, n << 3, 4, 0) : 0;
        Hashtable_DoFreeNodes(self->mpBegin, self->mpEnd, newData);
        int cap = (int)(self->mpCapacity - self->mpBegin) >> 3;
        (void)cap;
        if (self->mpBegin && self->mpBegin != self->mpFixed) {
            EASTL_allocator_deallocate(self->mpBegin);
        }
        int size = (int)(self->mpEnd - self->mpBegin) >> 3;
        self->mpBegin = newData;
        self->mpEnd = newData + size * 8;
        self->mpCapacity = self->mpBegin + n * 8;
    }
}

// @ 0x00454730
void* __fastcall SlotInit_Wrapper2(void* self)
{
    uint32_t_ unused[4];  // Reserve the original /Od frame slots.
    Slot_Init_4fc4a0(self);  // 0x4fc4a0
    return self;
}

struct PairUU98 {
    unsigned mKey; unsigned mValue;
    PairUU98(const unsigned& k, const unsigned& v) : mKey(k), mValue(v) {}
};
struct Cmp98 { bool operator()(const unsigned& a, const unsigned& b) const { return a < b; } };
// @ 0x00454750
struct RbUIntSet : RbSetSmall {
    unsigned* find_or_insert98(const unsigned* key)   // named apart from RbIntMap's: the marker name must be unique
    {
        unsigned* node = LowerBound98(*key);
        if (node == End98() || KeyComp98()(*key, *node))
            node = Insert98(node, PairUU98(*key, unsigned()));
        return node + 1;
    }
    unsigned* Begin98() { return (unsigned*)mpBegin; }
    unsigned* End98() { return (unsigned*)mpEnd; }
    unsigned* LowerBound98(const unsigned& k) { return (unsigned*)Tree2_LowerBound(Begin98(), End98(), &k, mFlag98); }
    Cmp98 KeyComp98() const { return *(const Cmp98*)&mFlag98; }
    unsigned* Insert98(unsigned* pos, const PairUU98& v) { return (unsigned*)((cVecHelpers*)this)->Insert_455590(pos, (void*)&v); }
};
unsigned* __fastcall RbUIntSet_Index(RbUIntSet* self, int, const unsigned* key) { return self->find_or_insert98(key); }

// @ 0x004547f0  (vector<Vector3Template<float>-element, 4 bytes>::push_back)
void __fastcall FloatVec_push_back(FloatVec* self, int, const float* value)
{
    if (self->mpEnd < self->mpCapacity) {
        float* p = self->mpEnd;
        self->mpEnd = self->mpEnd + 1;
        if (p) {
            *p = *value;
        }
    } else {
        ((cVecHelpers*)self)->Realloc_455660(self->mpEnd, value);
    }
}

// 0x004548d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004548d0/s004548d0.cpp  (vector<Key> resize)
void __fastcall KeyVec_resize(KeyVec* self, int, unsigned n)
{
    if ((unsigned)((self->mpEnd - self->mpBegin) / 12) < n) {
        unsigned zero[3] = {0, 0, 0};
        ((cVecHelpers*)self)->Fill_541030(self->mpEnd, n - (self->mpEnd - self->mpBegin) / 12, zero);
    } else {
        ((cVecHelpers*)self)->Copy_50f740(self->mpBegin + n * 12, self->mpEnd);
    }
}

// 0x004549b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004549b0/s004549b0.cpp  (remove(first,last,value) for intrusive ptr ranges)
cRefCounted** PtrRange_Remove(cRefCounted** first, cRefCounted** last, cRefCounted* const* value)
{
    cRefCounted** it = first;
    while (it != last && *it != *value) ++it;
    if (it != last) {
        cRefCounted** dest = it;
        while (++it != last) {
            if (*it != *value) {
                cRefCounted* src = *it;
                if (src != *dest) {
                    cRefCounted* old = *dest;
                    if (src) src->AddRef();
                    *dest = src;
                    if (old) old->Release();
                }
                ++dest;
            }
        }
    }
    return it;
}

// @ 0x00454aa0  (angle between two vectors)
float __cdecl Vec3_AngleBetween(void* a, void* b)
{
    Vec3Pod na, nb;
    na = Vec3_NormalizedV(a);
    nb = Vec3_NormalizedV(b);
    float d = Vec3_DotV(na, nb);
    return (float)acos((double)d);
}

// @ 0x00454b10  EA::VariantTypeTraits<EA::ResourceMan::Key>::GetTPTR
struct Variant {
    void* mData;            // 0x00 (heap pointer when the 0x30 flags are set)
    char pad[0x0C];
    unsigned short mFlags;  // 0x10
    unsigned short mType;   // 0x12
};
void* __fastcall VariantTypeTraits_Key_GetTPTR(Variant* v)
{
    void* result;
    if (v->mType == 0x20 || v->mType == 0x10) {
        if ((v->mFlags & 0x30) == 0) {
            result = v;
            if (v->mType == 0) result = 0;
        } else {
            result = v->mData;
        }
    } else {
        result = FUN_006bb640(v);
    }
    return result;
}

// @ 0x00454b80  (vector<ptr> resize)
void __fastcall PtrVecInt_resize(IntVec* self, int, unsigned n)
{
    if ((unsigned)(self->mpEnd - self->mpBegin) < n) {
        int zero = 0;
        ((cVecHelpers*)self)->Fill_4566e0(self->mpEnd, n - (unsigned)(self->mpEnd - self->mpBegin), &zero);
    } else {
        ((cVecHelpers*)self)->Copy_4769b0((char*)self->mpBegin + n * 4, self->mpEnd);
    }
}

// @ 0x00454c00  (cross product)
Vector3* __cdecl Vec3_Cross(Vector3* out, const Vector3* a, const Vector3* b)
{
    Vector3 r;
    r.x = a->y * b->z - b->y * a->z;
    r.y = a->z * b->x - a->x * b->z;
    r.z = a->x * b->y - a->y * b->x;
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    return out;
}

// eastl::basic_string<char>::assign(first, last)
struct BasicString { char* mpBegin; char* mpEnd; char* mpCapacity;
    BasicString* assign(const char* first, const char* last);
    BasicString* append(const char* first, const char* last);   // 0x00455d60
    char*        erase(char* first, char* last);                // 0x0045f080
};
// @ 0x00454cb0
BasicString* BasicString::assign(const char* first, const char* last)
{
    unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpEnd - mpBegin)) {
        // too long for the current buffer: keep the bytes that fit and append the rest
        FUN_11e0744_memcpy(mpBegin, first, (unsigned)(mpEnd - mpBegin));
        append(first + (mpEnd - mpBegin), last);
    } else {
        FUN_11e0744_memcpy(mpBegin, first, n);
        erase(mpBegin + n, mpEnd);
    }
    return this;
}

// wide string find: returns the element index of the first match, or -1
// @ 0x00454d50
int WVec::find(const wchar_t* needle, unsigned pos, int count)
{
    if (pos < (unsigned)((mpEnd - mpBegin) >> 1)) {
        char* first = mpBegin + pos * 2;
        {
            char* p = (char*)WStr_FindFirst(first, mpEnd, needle, needle + count);
            if (p != mpEnd) {
                return (int)(p - mpBegin) >> 1;
            }
        }
    }
    return -1;
}

// 0x00454dc0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00454dc0/s00454dc0.cpp  (erase range of 32-byte elements, returns first)
char* __fastcall Block32_erase(BlockVec* self, int, char* first, char* last)
{
    char* end = self->mpEnd;
    char* dst = first;
    for (char* src = last; src != end; src += 0x20) {
        for (int i = 0; i < 8; ++i) ((unsigned*)dst)[i] = ((unsigned*)src)[i];
        dst += 0x20;
    }
    end = self->mpEnd;
    for (char* p = dst; p < end; p += 0x20) {
        Elem32_Destruct(p);
    }
    self->mpEnd -= ((int)(last - first) >> 5) * 0x20;
    return first;
}

// 0x00454e90: not byte-exact; the byte-exact version is the lifted one in match/slices/s00454e90/s00454e90.cpp  (release every pointer in [first,last))
struct PtrRangeOwner { void ReleaseRange(cRefCounted** first, cRefCounted** last); };
void PtrRangeOwner::ReleaseRange(cRefCounted** first, cRefCounted** last)
{
    for (; first < last; ++first) {
        if (*first) (*first)->Release();
    }
}

// vector<intrusive_ptr>::DoInsertValue(position, value)
struct RefPtrVec { cRefCounted** mpBegin; cRefCounted** mpEnd; cRefCounted** mpCapacity; int mAlloc;
    void DoInsertValue(cRefCounted** position, cRefCounted** value);
    void DoFree(cRefCounted** p, unsigned n);
};
// eastl::intrusive_ptr<cRefCounted> as the vector's element
struct IPtr_454ee0 {
    cRefCounted* mpObject;
    IPtr_454ee0(const IPtr_454ee0& ip) : mpObject(ip.mpObject) { if (mpObject) mpObject->AddRef(); }
    IPtr_454ee0& operator=(const IPtr_454ee0& ip) { return operator=(ip.mpObject); }
    IPtr_454ee0& operator=(cRefCounted* pObject)
    {
        if (pObject != mpObject) {
            cRefCounted* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
inline void* operator new(unsigned int, void* p) { return p; }
namespace ip_454ee0 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    ScratchSlots<2>();
    Ptr_Move(first, last, dest);
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)FUN_11e0744_memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    Operator_Delete(pBlock);
}
}  // namespace ip_454ee0
inline void RefPtrVec::DoFree(cRefCounted** p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        ip_454ee0::FreeBlock(p, n * sizeof(cRefCounted*));
}
// @ 0x00454ee0
void RefPtrVec::DoInsertValue(cRefCounted** position, cRefCounted** value)
{
    typedef IPtr_454ee0 T;
    if (mpEnd != mpCapacity) {
        const T* pValue = (const T*)value;
        if ((pValue >= (T*)position) && (pValue < (T*)mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) T(*((T*)mpEnd - 1));
        ip_454ee0::CopyBackward((T*)position, (T*)mpEnd - 1, (T*)mpEnd);
        *(T*)position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate(&mAlloc, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = ip_454ee0::UninitCopyTrivial((T*)mpBegin, (T*)position, pNewData);
        ::new ((void*)pNewEnd) T(*(const T*)value);
        ++pNewEnd;
        pNewEnd = ip_454ee0::UninitCopyTrivial((T*)position, (T*)mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = (cRefCounted**)pNewData;
        mpEnd = (cRefCounted**)pNewEnd;
        mpCapacity = (cRefCounted**)(pNewData + nNewSize);
    }
}

// 0x004551e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004551e0/s004551e0.cpp  (uninitialized copy of intrusive pointers)
cRefCounted** __cdecl RefPtr_UninitCopy(cRefCounted** first, cRefCounted** last, cRefCounted** dest)
{
    for (; first != last; ++first) {
        if (dest) {
            *dest = *first;
            if (*dest) (*dest)->AddRef();
        }
        ++dest;
    }
    return dest;
}

// 0x00455290: not byte-exact; the byte-exact version is the lifted one in match/slices/s00455290/s00455290.cpp  (free storage unless it is the fixed buffer)
void __fastcall BlockVec_FreeStorage(BlockVec* self)
{
    if (self->mpBegin && self->mpBegin != self->mpFixed) {
        EASTL_allocator_deallocate(self->mpBegin);
    }
}

// 0x004552e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004552e0/s004552e0.cpp  (rbtree insert with hint)
struct RbHint : RbSet {
    int* insert_hint(int* position, int* key)
    {
        int* node;
        if (position == (int*)mpEnd || *position <= *key) {
            node = (int*)Tree_LowerBound(position, mpEnd, key, mFlag118);
        } else {
            node = (int*)Tree_LowerBound(mpBegin, position, key, mFlag118);
        }
        if (node == (int*)mpEnd || *key < *node) {
            node = (int*)((cVecHelpers*)this)->Insert_456360(node, key);   // 0x456360
        }
        return node;
    }
};
int* __fastcall RbHint_insert(RbHint* self, int, int* position, int* key) { return self->insert_hint(position, key); }
