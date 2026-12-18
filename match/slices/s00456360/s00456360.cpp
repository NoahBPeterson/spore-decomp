// Slice s00456360: EASTL container helpers (vector/rbtree/uninitialized_copy etc.) and two vec3 helpers.
// Source is behaviorally equivalent; /Od EASTL inline layers are flattened.
// Flags: /Od /Ob1 /Oi /MD /Gy /TP /arch:SSE
#include "types.h"
#include <string.h>
#include <math.h>
#include <new>

// Allocator / helper externs (callees are masked relocations).
void* EASTL_Allocate(void* alloc, uint32_t size, uint32_t align, uint32_t flags); // FUN_0042dee0
void  EASTL_Free(void* p);                                                         // operator delete[] // 0x00f47380

// 28-byte payload that follows the 4-byte key in a 0x20 element.
struct SubObj {
    char d[28];
    void CopyFrom(const SubObj* src);      // @ 0x00440ff0 (this = dst, arg = src)
};

inline void padfn4() { uint32_t pad[4]; }

struct Elem32 {
    int32_t key;
    SubObj  sub;
    Elem32(const Elem32& o) { key = o.key; sub.CopyFrom(&o.sub); padfn4(); }
};
// Fixed eight-slot vector at node+0x14; the complete value is 0x5c bytes.
struct NodeValueVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    void* mpOverflow;
    struct Pair { uint32_t key, value; } mFixed[8];
    NodeValueVector* ConstructFrom(const NodeValueVector& source); // 0x00455cf0
};

// vector<Elem32, fixed_vector_allocator>: begin/end/capacity/allocator/fixed buffer
struct ElemVector {
    Elem32* mpBegin;     // +0
    Elem32* mpEnd;       // +4
    Elem32* mpCapacity;  // +8
    uint32_t alloc[1];   // +0xC (allocator, address passed to Allocate)
    void*   mpFixedBuf;  // +0x10

    void DoInsertValue(Elem32* pos, const Elem32* val);      // FUN_00456d60 (shown via FUN_00456360 helper)
    Elem32* insert(Elem32* pos, const Elem32* val);          // 0x456360
};

static Elem32* uninitialized_copy_Elem32(Elem32* first, Elem32* last, Elem32* dst); // 0x457540

// @ 0x456360
Elem32* ElemVector::insert(Elem32* pos, const Elem32* val)
{
    const int idx = (int)(pos - mpBegin);
    if ((pos != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(pos, val);
    else
        ::new (mpEnd++) Elem32(*val);
    return mpBegin + idx;
}

// eastl::less<int> compare used by lower_bound below.
__forceinline bool LessInt32(const int32_t& a, const int32_t& b) { return a < b; }

// The retail /Od wrappers retain unused inline-frame dwords from helpers cl
// declined to inline; preserve those reservations.
template<int Count> inline void ReserveContainerInlineFrame()
{
    uint32_t slots[Count];
}

// @ 0x456410  (eastl::lower_bound on Elem32 keys, int less-than)
Elem32* lower_bound_Elem32(Elem32* first, Elem32* last, const int32_t* key)
{
    int n = (int)(last - first);
    while (n > 0) {
        Elem32* it = first;
        ReserveContainerInlineFrame<1>();
        const int nHalf = n >> 1;
        it = it + nHalf;
        if (LessInt32(it->key, *key)) {
            first = ++it;
            n -= nHalf + 1;
        } else {
            n = nHalf;
        }
    }
    return first;
}

// ---- rbtree (hint insert position lookup) -------------------------------------------
struct RBNode {
    RBNode* mpNodeRight;   // +0  (checked for null in the hint path)
    RBNode* mpNodeLeft;    // +4
    RBNode* mpNodeParent;  // +8
    int     mColor;        // +0xC
    uint32_t mKey;         // +0x10
};
struct RBIter {
    RBNode* mpNode;
    RBIter* FUN_005673e0(const RBIter* other);   // 0x005673e0 copy constructor
    RBIter* Advance();                           // 0x00422c50 operator++
};

// Insert-result pair {iterator, inserted}.
struct RBResult { RBIter it; bool inserted; };

struct RBTree {
    uint32_t pad0;
    RBNode*  mpRightmost;    // +4: the anchor node starts here, this field is its first link
    RBNode*  mpAnchorLeft;   // +8
    RBNode*  mpAnchorParent; // +0xc
    int      mAnchorColor;   // +0x10
    uint32_t mnSize;         // +0x14
    RBIter*  FUN_00457060(RBIter* out, RBNode* node, const uint32_t* key, bool bLeft);   // 0x00457060 DoInsertValue
    RBResult* FUN_00457310(RBResult* out, const uint32_t* key, bool bForce);            // 0x00457310 DoGetResult
};

// The same tree as eastl declares it, for the hinted insert: iterators have out-of-line copy constructors.
struct HintNodeBase {
    HintNodeBase* mpNodeRight;
    HintNodeBase* mpNodeLeft;
    HintNodeBase* mpNodeParent;
    char mColor;
};
struct HintValue { uint32_t first; };
struct HintNode : HintNodeBase { HintValue mValue; };
struct HintIterator {
    HintNode* mpNode;
    HintIterator(const HintIterator& x);               // 0x005673e0
    HintIterator& operator--();                        // 0x00422c50
};
struct HintTag {};
struct HintInsertResult { HintIterator first; bool second; };
struct HintLess { bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; } };
struct HintUseFirst { const uint32_t& operator()(const HintValue& x) const { return x.first; } };
struct HintTree {
    HintLess mCompare;
    HintNodeBase mAnchor;
    uint32_t mnSize;
    HintIterator DoInsertValueImpl(HintNodeBase* pNodeParent, const HintValue& value, bool bForceToLeft);   // 0x00457060
    HintInsertResult DoInsertValue(const HintValue& value, HintTag);                                       // 0x00457310
    HintIterator DoInsertValue(HintIterator position, const HintValue& value, HintTag);
    HintInsertResult insert_unique(const HintValue& value) { return DoInsertValue(value, HintTag()); }
};

// @ 0x456490 ?DoInsertValue@HintTree@@QAE?AUHintIterator@@U2@ABUHintValue@@UHintTag@@@Z
HintIterator HintTree::DoInsertValue(HintIterator position, const HintValue& value, HintTag)
{
    HintUseFirst extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        HintIterator itNext(position);
        --itNext;
        if (mCompare(extractKey(position.mpNode->mValue), extractKey(value)) &&
            mCompare(extractKey(value), extractKey(itNext.mpNode->mValue))) {
            if (position.mpNode->mpNodeRight)
                return DoInsertValueImpl(itNext.mpNode, value, true);
            return DoInsertValueImpl(position.mpNode, value, false);
        }
        return insert_unique(value).first;
    }
    if (mnSize && mCompare(extractKey(((HintNode*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    return insert_unique(value).first;
}

// @ 0x4565f0  (reads param as vec3, returns 1/sqrt(dot))
struct Vec3 {
    float x, y, z;
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
float Vec3_InvLength(const Vec3* v)
{
    return 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

// @ 0x456650
Vec3* Vec3_Scale(Vec3* out, const Vec3* v, float s)
{
    Vec3 t(v->x * s, v->y * s, v->z * s);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}

// (vector<uint32_t>::insert(pos, n, value))
struct U32Vector {
    uint32_t* mpBegin;      // +0
    uint32_t* mpEnd;        // +4
    uint32_t* mpCapacity;   // +8
    uint32_t  alloc[1];     // +0xC
    uint32_t* mpFixedBuf;   // +0x10
    void insert(uint32_t* pos, uint32_t n, const uint32_t* value);
    inline void DoFree(uint32_t* p, uint32_t n);
};

// eastl's DoInsertValues helpers for uint32_t, as retail's /Od body inlines them
namespace u4_4566e0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct true_type_ { true_type_() {} };
struct has_trivial_relocate_ : true_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<uint32_t*>
    uint32_t* mIterator;
    explicit GenericIterator(uint32_t* const& x) : mIterator(x) {}
};
GenericIterator CopyGeneric(GenericIterator first, GenericIterator last, GenericIterator result);   // 0x004d1240
GenericIterator FillNGeneric(GenericIterator first, uint32_t n, const uint32_t& value);            // 0x004ab450
inline GenericIterator copy(GenericIterator first, GenericIterator last, GenericIterator result)
{
    const bool bInputIsPointer = true;
    const bool bCanBeMemmoved = true;
    return CopyGeneric(first, last, result);
}
inline GenericIterator uninitialized_copy_impl(GenericIterator first, GenericIterator last, GenericIterator result, true_type_)
{
    return copy(first, last, result);
}
inline void uninitialized_copy(uint32_t* first, uint32_t* last, uint32_t* result)
{
    const GenericIterator i(uninitialized_copy_impl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_impl(GenericIterator first, uint32_t n, const uint32_t& value, true_type_)
{
    FillNGeneric(first, n, value);
}
inline void uninitialized_fill_n_ptr(uint32_t* first, uint32_t n, const uint32_t& value)
{
    uninitialized_fill_n_impl(GenericIterator(first), n, value, has_trivial_relocate_());
}
inline void CopyBackward(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memmove(dest - (last - first), first, (uint32_t)((char*)last - (char*)first));
}
inline void fill(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    for (const uint32_t temp = value; first != last; ++first)
        *first = temp;
}
inline uint32_t* UninitCopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
inline uint32_t* UninitCopyTrivial(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    uint32_t* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_Free(pBlock);
}
}  // namespace u4_4566e0
inline void U32Vector::DoFree(uint32_t* p, uint32_t n)
{
    if (p && (p != mpFixedBuf))
        u4_4566e0::FreeBlock(p, n * sizeof(uint32_t));
}

// @ 0x004566e0
void U32Vector::insert(uint32_t* position, uint32_t n, const uint32_t* value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const uint32_t temp = *value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            uint32_t* const pEnd = mpEnd;
            if (n < nExtra) {
                u4_4566e0::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                u4_4566e0::CopyBackward(position, pEnd - n, pEnd);
                u4_4566e0::fill(position, position + n, temp);
            } else {
                u4_4566e0::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                u4_4566e0::uninitialized_copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                u4_4566e0::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        uint32_t* const pNewData = nNewSize ? (uint32_t*)EASTL_Allocate(alloc, nNewSize * sizeof(uint32_t), 4, 0) : 0;
        uint32_t* pNewEnd = u4_4566e0::UninitCopyTrivial(mpBegin, position, pNewData);
        u4_4566e0::uninitialized_fill_n_ptr(pNewEnd, n, *value);
        pNewEnd = u4_4566e0::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x456bb0  (scalar deleting destructor; member range at +0x14..+0x18 has trivial elements)
struct RangeOwner {
    char pad[0x14];
    char* mpBegin;   // +0x14
    char* mpEnd;     // +0x18
    void  Destroy(); // FUN_0045daf0 called on (this+0x14)
    void* DeletingDtor(uint32_t flags);
};
struct RangeSub { char* mpBegin; char* mpEnd; void Body(); };   // FUN_0045daf0, thiscall on this+0x14
void* RangeOwner::DeletingDtor(uint32_t flags)
{
    // The original flattening reserves three dead pointer slots between the
    // range pointer and the iterator; keep the same frame layout.
    struct { RangeSub* sub; char* slot0; char* slot1; char* slot2; char* p; } l;
    l.sub = (RangeSub*)((char*)this + 0x14);
    l.p = l.sub->mpBegin;
    for (; l.p < l.sub->mpEnd; l.p += 8) {}
    l.sub->Body();
    if (flags & 1)
        EASTL_Free(this);
    return this;
}

Elem32* uninitialized_move_Elem32(Elem32* first, Elem32* last, Elem32* dst);   // 0x457250
namespace e32_456d60 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct E32Ool {   // Elem32 as the in-place path copy-constructs it: through the out-of-line helper 0x457030
    int32_t key;
    SubObj  sub;
    E32Ool(const E32Ool& o);   // 0x00457030
};
struct E32B {     // Elem32 as copy_backward and the final store assign it
    int32_t key;
    SubObj  sub;
};
struct copy_backward_impl {
    static E32B* do_copy(E32B* first, E32B* last, E32B* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(Elem32* first, Elem32* last, Elem32* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy((E32B*)first, (E32B*)last, (E32B*)dest);
}
struct MoveTag {
    bool mTrivialMove;
    MoveTag() : mTrivialMove(false) {}
};
inline void CommitMoveImpl(Elem32* first, Elem32* last, Elem32* dst, MoveTag)
{
    for (; first != last; ++first, ++dst)
        first->~Elem32();
}
inline void CommitMove(Elem32* first, Elem32* last, Elem32* dst)
{
    CommitMoveImpl(first, last, dst, MoveTag());
}
inline Elem32* uninitialized_relocate(Elem32* first, Elem32* last, Elem32* dest)
{
    Elem32* result = uninitialized_copy_Elem32(first, last, dest);
    ScratchSlots<4>();
    CommitMove(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_Free(pBlock);
}
inline void DoFree(ElemVector* v, Elem32* p, uint32_t n)
{
    if (p && (p != v->mpFixedBuf))
        FreeBlock(p, n * sizeof(Elem32));
}
}  // namespace e32_456d60
// @ 0x00456d60  (vector<Elem32>::DoInsertValue: insert one element at pos)
void ElemVector::DoInsertValue(Elem32* position, const Elem32* value)
{
    if (mpEnd != mpCapacity) {
        const Elem32* pValue = value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) e32_456d60::E32Ool(*(e32_456d60::E32Ool*)(mpEnd - 1));
        e32_456d60::ScratchSlots<3>();
        e32_456d60::CopyBackward(position, mpEnd - 1, mpEnd);
        *(e32_456d60::E32B*)position = *(const e32_456d60::E32B*)pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem32* const pNewData = nNewSize ? (Elem32*)EASTL_Allocate(alloc, nNewSize * sizeof(Elem32), 4, 0) : 0;
        Elem32* pNewEnd = e32_456d60::uninitialized_relocate(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) Elem32(*value);
        pNewEnd = uninitialized_move_Elem32(position, mpEnd, ++pNewEnd);
        e32_456d60::ScratchSlots<12>();
        e32_456d60::DoFree(this, mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x457030  (Elem32 copy-construct helper, this = dest, arg = src)
struct Elem32Copy {
    int32_t key;
    SubObj  sub;
    Elem32Copy* construct(const Elem32* src);
};
Elem32Copy* Elem32Copy::construct(const Elem32* src)
{
    key = src->key;
    sub.CopyFrom(&src->sub);
    padfn4();
    return this;
}

// ---- intrusive-pointer range copy helpers -------------------------------------------
struct RefObj {
    virtual void v0();
    virtual void AddRef();   // vtable +4
    virtual void Release();  // vtable +8
};

// @ 0x4571d0  (copy range of RefObj* forward, with AddRef/Release)
RefObj** copy_ref_forward(RefObj** first, RefObj** last, RefObj** dst)
{
    RefObj* old;
    for (; first != last; ++dst, ++first) {
        RefObj* src = *first;
        if (src != *dst) {
            old = *dst;
            if (src) src->AddRef();
            *dst = src;
            if (old) old->Release();
        }
    }
    return dst;
}

struct Elem32MoveTag {
    bool mTrivialMove;
    Elem32MoveTag() : mTrivialMove(false) {}
};

inline void CommitElem32MoveImpl(Elem32* first, Elem32* last, Elem32* dst, Elem32MoveTag)
{
    for (; first != last; ++first, ++dst)
        first->~Elem32();
}

inline void CommitElem32Move(Elem32* first, Elem32* last, Elem32* dst)
{
    CommitElem32MoveImpl(first, last, dst, Elem32MoveTag());
}

// @ 0x457250
Elem32* uninitialized_move_Elem32(Elem32* first, Elem32* last, Elem32* dst)
{
    Elem32* r = uninitialized_copy_Elem32(first, last, dst);
    ReserveContainerInlineFrame<8>();
    CommitElem32Move(first, last, dst);
    return r;
}

// Rbtree node value constructed at +0x10.
struct NodeValue {
    uint32_t key;
    NodeValueVector sub;
    NodeValue(const NodeValue& other) : key(other.key) { sub.ConstructFrom(other.sub); }
};
struct NodeAlloc {
    char pad[0x18];
    uint32_t alloc[1];
    char* DoCreateNode(const NodeValue* v);
};
// @ 0x004572b0
char* NodeAlloc::DoCreateNode(const NodeValue* v)
{
    // Retail retains one unused dword from its inlined allocation layer.
    ReserveContainerInlineFrame<1>();
    char* node = (char*)EASTL_Allocate(alloc, 0x6c, 4, 0);
    new (node + 0x10) NodeValue(*v);
    return node;
}

// 0x00457450: not byte-exact; the byte-exact version is the lifted one in match/slices/s00457450/s00457450.cpp  (uninitialized_fill_n of 12-byte elements; retail leaves the last written
// element in eax, which the harness compares, so return it)
struct Triple { uint32_t a, b, c; };
Triple* uninitialized_fill_n_Triple(Triple* dst, int n, const Triple* v)
{
    Triple* p = dst;
    Triple* last = dst;
    for (; n != 0; --n) {
        if (p) { p->a = v->a; p->b = v->b; p->c = v->c; }
        last = p;
        ++p;
    }
    return last;
}

// @ 0x4574c0  (copy_backward of RefObj* with AddRef/Release)
RefObj** copy_ref_backward(RefObj** first, RefObj** last, RefObj** dst)
{
    RefObj* old;
    while (last != first) {
        --last; --dst;
        RefObj* p = *last;
        if (p != *dst) {
            old = *dst;
            if (p) p->AddRef();
            *dst = p;
            if (old) old->Release();
        }
    }
    return dst;
}

// 0x00457540: not byte-exact; the byte-exact version is the lifted one in match/slices/s00457540/s00457540.cpp
static Elem32* uninitialized_copy_Elem32(Elem32* first, Elem32* last, Elem32* dst)
{
    Elem32* d = dst;
    for (Elem32* s = first; s != last; ++s) {
        if (d) {
            d->key = s->key;
            d->sub.CopyFrom(&s->sub);
        }
        ++d;
    }
    return d;
}
// --- equivalence checker address annotations
    void EASTL_Free(...); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
