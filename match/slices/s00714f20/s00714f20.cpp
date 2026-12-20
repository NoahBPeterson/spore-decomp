// Slice s00714f20: EASTL sort/heap/partition helpers, several eastl::vector
// instantiations, and the SP::cMeshBuilder constructor/destructor.
// Built optimized (/O2 /MD /Gy /EHsc /TP).  This region (SporeEP1_RL) is not in the
// 2008 dev PDB, so stub types are used; callees are masked relocations.
#include <stddef.h>

typedef unsigned int  u32;
typedef unsigned char u8;

// ---------------------------------------------------------------------------
// masked external callees
// ---------------------------------------------------------------------------
void* __cdecl ea_alloc(const char* tag, unsigned size, int a, int b, const char* file, int line);
void  __cdecl ea_free(void* p);
void* __cdecl move_ret(void* dst, const void* src, unsigned n);

// raw byte-move primitives masked to the runtime memcpy (0x11e0744) and the
// memmove IAT slot (0x13cc480).  Both return the destination.
void* __cdecl mem_copy(void* dst, const void* src, unsigned n);
void* __cdecl mem_move(void* dst, const void* src, unsigned n);

// comparator functor (operator() out of line, masked).  Empty class passed by value.
struct Cmp4 { bool operator()(int a, int b) const; };

void __cdecl adjust_heap(int* first, int hole, int length, int top, int value, Cmp4 cmp);
int* __cdecl median3(int* a, int* b, int* c, Cmp4 cmp);

static inline void ea_del(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        ea_free(p);
}
static inline void* ea_new(unsigned size)
{
    return ea_alloc("Graphics", size, 0, 0, "EASTL/allocator.h", 0xd1);
}

// ===========================================================================
// sort / heap helpers (4-byte elements)
// ===========================================================================

// @ 0x00714f20  destroy a range of 0x28-byte elements that own two eastl buffers
struct Elem40 { void* p0; void* pad0[4]; void* p14; void* pad1[4]; };
void __stdcall f714f20(Elem40* first, Elem40* last)
{
    for (Elem40* it = first; it < last; ++it) {
        void* a = it->p14;
        if (a != 0 && ((int*)a)[-1] != 0)
            ea_free(a);
        void* b = it->p0;
        if (b != 0 && ((int*)b)[-1] != 0)
            ea_free(b);
    }
}

// @ 0x00714fa0  eastl::get_partition(first, last, pivot, compare)
int* __cdecl f714fa0(int* first, int* last, int pivot, Cmp4 cmp)
{
    for (;; ++first) {
        int cur;
        while ((cur = *first), cmp(cur, pivot))
            ++first;
        --last;
        while (cmp(pivot, *last))
            --last;
        if (first >= last)
            return first;
        *first = *last;
        *last = cur;
    }
}

// @ 0x00715010  merge two index ranges into out (keys is a pointer-to-pointer)
int* __cdecl f715010(int* first0, int* last0, int* first1, int* last1, int* out, int** keys)
{
    while (first0 != last0 && first1 != last1) {
        if ((*keys)[*first1] < (*keys)[*first0]) {
            *out = *first1;
            ++first1;
        } else {
            *out = *first0;
            ++first0;
        }
        ++out;
    }
    out = (int*)((char*)move_ret(out, first0, (unsigned)((char*)last0 - (char*)first0)) + (last0 - first0) * 4);
    out = (int*)((char*)move_ret(out, first1, (unsigned)((char*)last1 - (char*)first1)) + (last1 - first1) * 4);
    return out;
}

// @ 0x00715090  eastl make_heap
void __cdecl f715090(int* first, int* last, Cmp4 cmp)
{
    int n = (int)(last - first);
    if (n < 2)
        return;
    for (int parent = (n - 2) / 2; parent >= 0; --parent) {
        int value = first[parent];
        adjust_heap(first, parent, n, parent, value, cmp);
    }
}

// @ 0x007150d0  eastl sort_heap
void __cdecl f7150d0(int* first, int* last, Cmp4 cmp)
{
    if (last - first <= 1)
        return;
    for (int* it = last - 1; it > first; --it) {
        int value = *it;
        *it = *first;
        adjust_heap(first, 0, (int)(it - first), 0, value, cmp);
    }
}

// @ 0x00715900  eastl partial_sort(first, middle, last, compare)
void __cdecl f715900(int* first, int* middle, int* last, Cmp4 cmp)
{
    f715090(first, middle, cmp);
    for (int* i = middle; i < last; ++i) {
        if (cmp(*i, *first)) {
            int temp = *i;
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp, cmp);
        }
    }
    f7150d0(first, middle, cmp);
}

// @ 0x00716080  eastl::Internal::quick_sort_impl
void __cdecl f716080(int* first, int* last, int depth, Cmp4 cmp)
{
    while (((char*)last - (char*)first) > 0x70 && depth > 0) {
        int* mid = first + ((last - first) / 2);
        int pivot = *median3(first, mid, last - 1, cmp);
        int* p = f714fa0(first, last, pivot, cmp);
        --depth;
        f716080(p, last, depth, cmp);
        last = p;
    }
    if (depth == 0)
        f715900(first, last, last, cmp);
}

// ===========================================================================
// vector instantiations
// ===========================================================================

// ---- vector<20-byte> ----
void* __cdecl alloc20(int count, const void* first, const void* last);
void* __cdecl copy20(const void* first, const void* last, void* dst);
void  __cdecl uninit20(void* out, const void* first, const void* last, void* end, void* tmp);

struct Vec20 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    Vec20& assign(const Vec20& x);
};

// @ 0x00715120
Vec20& Vec20::assign(const Vec20& x)
{
    if (&x == this)
        return *this;

    char* srcBegin = x.mpBegin;
    int count = (int)(x.mpEnd - x.mpBegin) / 0x14;
    int have = (int)(mpCapacity - mpBegin) / 0x14;
    if (have < count) {
        // Not enough room: allocate a fresh block and re-seat all three pointers.
        char* buf = (char*)alloc20(count, x.mpBegin, x.mpEnd);
        ea_del(mpBegin);
        mpCapacity = buf + count * 0x14;
        mpBegin = buf;
        mpEnd = buf + count * 0x14;
        return *this;
    }

    int cur = (int)(mpEnd - mpBegin) / 0x14;
    if (cur < count) {
        // Copy the overlap, then fill the new tail with copies of the source elements.
        copy20(x.mpBegin, x.mpBegin + cur * 0x14, mpBegin);
        uninit20(mpEnd, x.mpBegin + cur * 0x14, x.mpEnd, mpEnd, 0);
        mpEnd = mpBegin + count * 0x14;
        return *this;
    }

    copy20(x.mpBegin, x.mpEnd, mpBegin);
    mpEnd = mpBegin + count * 0x14;
    return *this;
}

// ---- vector<4-byte> ----
void* __cdecl alloc4(int count, const void* first, const void* last);
void* __cdecl copy4(const void* first, const void* last, void* dst);
void* __cdecl uninit4(void* dst, const void* first, const void* last);

struct Vec4 {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    Vec4& assign(const Vec4& x);
    void  insert(int* position, const int* value);
    void  insert_range(int* position, const int* first, const int* last, int unused);
};

// @ 0x00715350  insert one element
void Vec4::insert(int* position, const int* value)
{
    if (mpEnd != mpCapacity) {
        // Room available: shift [position, mpEnd) right by one slot in place.
        int* v = (int*)value;
        if (v >= position && v < mpEnd)
            v = v + 1;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        int* w = mpEnd;
        while (w - 1 != position) {
            --w;
            *w = w[-1];
        }
        *position = *v;
        ++mpEnd;
        return;
    }

    // Full: allocate a buffer of twice the element count (or 1) and rebuild.
    int n = (int)(mpEnd - mpBegin);
    int need = n ? n * 2 : 1;
    int* buf = need ? (int*)ea_new(need * 4) : 0;
    int* w = buf;
    for (int* p = mpBegin; p != position; ++p) {
        if (w)
            *w = *p;
        ++w;
    }
    if (w)
        *w = *value;
    ++w;
    for (int* p = position; p != mpEnd; ++p) {
        if (w)
            *w = *p;
        ++w;
    }
    ea_del(mpBegin);
    mpBegin = buf;
    mpEnd = w;
    mpCapacity = buf + need;
}

// ---- vector<48-byte> (Matrix34) ----
void* __cdecl uninit_copy48(const void* first, const void* last, void* dst);
void  __cdecl fill48(void* dst, unsigned n, const void* value, void* arg);
void  __cdecl move48(const void* first, const void* last, void* dst);
void  __cdecl copy48_assign(void* dst, const void* value);   // Matrix34::operator=
void  __cdecl fill48b(void* dst, unsigned n, const void* value, void* arg);
void  __cdecl shift48(void* dst, const void* first, const void* last, void* arg);
void  __cdecl copy48_range(const void* first, const void* last, void* dst);

struct Vec48 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void insert(char* position, unsigned n, const void* value);
};

// ---- vector<8-byte> ----
void* __cdecl helper479c00(void* a, const void* b, const void* c, const void* d, const void* e);
void  __cdecl helper73fe50(void* a, void* b, void* c);
void  __cdecl helperac4440(void* a, void* b, void* c);
void  __cdecl helper714bc0(void* a, const void* b, const void* c, void* d, const void* e);
void* __cdecl helper4763a0(void* a, const void* b, void* c);

struct Vec8 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void insert_range(char* position, char* first, char* last, int unused);
};

// ===========================================================================
// SP::cMeshBuilder ctor/dtor (large EH functions)
// ===========================================================================
// Layout recovered from the stores in the constructor/destructor: a vptr at
// +0x00, two sets of five EH-initialised 0x14-byte element arrays at +0x30 and
// +0x80, a set of owned pointers, and a second pair of arrays at +0x1b0 / +0x200.
struct cMeshBuilder {
    void*    mVtbl;        // +0x000
    void*    mp04;         // +0x004
    void*    mp08;         // +0x008
    void*    mp0c;         // +0x00c
    void*    mp10;         // +0x010
    void*    mp14;         // +0x014
    void*    mp18;         // +0x018
    void*    mp1c;         // +0x01c
    void*    mp20;         // +0x020
    void*    mp24;         // +0x024
    u8       pad28[0x08];  // +0x028
    u8       arr30[0x14 * 4];  // +0x030  five-array? (4 elements, 0x14 each)
    u8       arr80[0x14 * 2];  // +0x080  (2 elements, 0x14 each)
    void*    mpa8;         // +0x0a8
    void*    mpac;         // +0x0ac
    void*    mpb0;         // +0x0b0
    void*    mpbc;         // +0x0bc
    void*    mpc0;         // +0x0c0
    void*    mpc4;         // +0x0c4
    void*    mpd0;         // +0x0d0
    void*    mpd4;         // +0x0d4
    void*    mpd8;         // +0x0d8
    void*    mpe4;         // +0x0e4
    void*    mpe8;         // +0x0e8
    void*    mpec;         // +0x0ec
    void*    mpf8;         // +0x0f8
    void*    mpfc;         // +0x0fc
    void*    mp100;        // +0x100
    void*    mp10c;        // +0x10c
    void*    mp110;        // +0x110
    void*    mp114;        // +0x114
    void*    mp120;        // +0x120
    void*    mp124;        // +0x124
    void*    mp128;        // +0x128
    void*    mp134;        // +0x134
    void*    mp138;        // +0x138
    void*    mp13c;        // +0x13c
    void*    mp148;        // +0x148  refcounted object pointer
    u32      m14c;         // +0x14c  magic 0x9f84a565
    u8       m150;         // +0x150
    u8       pad151[3];    // +0x151
    void*    mp154;        // +0x154
    int      m158;         // +0x158  -1
    void*    mp15c;        // +0x15c
    int      m160;         // +0x160  -1
    void*    mp164;        // +0x164
    void*    mp168;        // +0x168
    void*    mp16c;        // +0x16c
    void*    mp170[0x18 / 4]; // +0x170  (through +0x187)
    void*    mp188[0x10 / 4]; // +0x188  (through +0x197)
    void*    mp19c;        // +0x19c
    void*    mp1a0;        // +0x1a0
    void*    mp1a4;        // +0x1a4
    void*    mp1a8;        // +0x1a8
    u8       arr1b0[0x14 * 4]; // +0x1b0
    u8       arr200[0x2 * 0x14]; // +0x200

    cMeshBuilder();
    ~cMeshBuilder();
};

// EH helpers emitted by the compiler for array-of-object construction/destruction.
void __stdcall eh_vector_ctor(void* base, unsigned elemSize, unsigned count,
                              void* ctor, void* dtor);
void __stdcall eh_vector_dtor(void* base, unsigned elemSize, unsigned count, void* dtor);

// out-of-line element ctors/dtors (masked).
void __cdecl elem_ctor_6e5790(void* self);   // shared element constructor
void __cdecl elem_dtor_4cddd0(void* self);
void __cdecl elem_dtor_7a41a0(void* self);
void __cdecl elem_dtor_4e1bf0(void* self);

// helpers used by the destructor for owned nested vectors / refcounted objects.
void __cdecl release_range_714b40(void* first, void* last);
void __cdecl clear_range_714f20(void* first, void* last);
void __cdecl release_vec_714d70(void* self);
void __cdecl clear_vec_714b40(void* self);

// Reference-counted object: [0] = vtable, [1] = refcount.
struct RefObj { void** vtbl; int* refcount; };

// @ 0x00715980  cMeshBuilder::cMeshBuilder
cMeshBuilder::cMeshBuilder()
{
    mVtbl = (void*)0x140cd40;
    mp04 = 0; mp08 = 0; mp0c = 0; mp10 = 0;
    mp1c = 0; mp20 = 0; mp24 = 0;

    // Two EH-constructed arrays of 0x14-byte elements.
    eh_vector_ctor(arr30, 0x14, 4, (void*)elem_ctor_6e5790, (void*)elem_dtor_4cddd0);
    eh_vector_ctor(arr80, 0x14, 2, (void*)elem_ctor_6e5790, (void*)elem_dtor_7a41a0);

    mpa8 = 0; mpac = 0; mpb0 = 0;
    mpbc = 0; mpc0 = 0; mpc4 = 0;
    mpd0 = 0; mpd4 = 0; mpd8 = 0;
    mpe4 = 0; mpe8 = 0; mpec = 0;
    mpf8 = 0; mpfc = 0; mp100 = 0;
    mp10c = 0; mp110 = 0; mp114 = 0;
    mp120 = 0; mp124 = 0; mp128 = 0;
    mp134 = 0; mp138 = 0; mp13c = 0;
    mp148 = 0;

    m14c = 0x9f84a565u;
    m150 = 0;
    mp154 = 0;
    m158 = -1;
    mp15c = 0;
    m160 = -1;
    mp164 = 0; mp168 = 0; mp16c = 0;

    for (int i = 0; i < 0x18 / 4; ++i)
        mp170[i] = 0;
    mp188[0] = 0; mp188[1] = 0; mp188[2] = 0; mp188[3] = 0;
    mp19c = 0; mp1a0 = 0; mp1a4 = 0;

    // Second pair of EH-constructed arrays.
    eh_vector_ctor(arr1b0, 0x14, 4, (void*)elem_ctor_6e5790, (void*)elem_dtor_4e1bf0);
    eh_vector_ctor(arr200, 0x14, 2, (void*)elem_ctor_6e5790, (void*)elem_dtor_4e1bf0);

    // Zero the two trailing run arrays at +0x170..+0x180 and +0x180..+0x188.
    for (void** p = mp170; p != (void**)((char*)this + 0x180); ++p)
        *p = 0;
    for (void** p = (void**)((char*)this + 0x180); p != (void**)((char*)this + 0x188); ++p)
        *p = 0;
}

// @ 0x00715bb0  cMeshBuilder::~cMeshBuilder
cMeshBuilder::~cMeshBuilder()
{
    mVtbl = (void*)0x140cd40;

    // Tear down the trailing EH arrays (in reverse declaration order).
    eh_vector_dtor(arr200, 0x14, 2, (void*)elem_dtor_4e1bf0);
    eh_vector_dtor(arr1b0, 0x14, 4, (void*)elem_dtor_4e1bf0);

    ea_del(mp19c);
    ea_del(mp188[0]);

    // Release the refcounted object at +0x148.
    if (mp148 != 0) {
        RefObj* obj = (RefObj*)mp148;
        int* rc = obj->refcount;
        if (--*rc == 0) {
            *rc = 1;
            ((void (__thiscall*)(RefObj*, int))obj->vtbl[0])(obj, 1);
        }
    }

    release_range_714b40(mp134, mp138);
    ea_del(mp134);

    clear_range_714f20(mp120, mp124);
    ea_del(mp120);

    ea_del(mp10c);
    ea_del(mpf8);
    ea_del(mpe4);

    release_vec_714d70((char*)this + 0xd0);
    ea_del(mpbc);
    ea_del(mpa8);

    eh_vector_dtor(arr80, 0x14, 2, (void*)elem_dtor_7a41a0);
    eh_vector_dtor(arr30, 0x14, 4, (void*)elem_dtor_4cddd0);

    ea_del(mp1c);
    ea_del(mp08);

    mVtbl = (void*)0x13eb938;   // EA::Trace::ITracerBase vtable
}

// ---------------------------------------------------------------------------
// Force emission of the reconstructed out-of-line members so each one keeps a
// distinct body (mirrors the retail symbol layout); nothing calls them.
// ---------------------------------------------------------------------------
void __cdecl force_emit_s00714f20(Vec20* a, Vec20* b, Vec4* c, Vec4* d, Vec8* e, Vec48* f)
{
    a->assign(*b);
    c->assign(*d);
    (void)e; (void)f;
}

// ---------------------------------------------------------------------------
// 0x00715250: the same code as 0x007348a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00715250 {
int* CopyInts(const int* first, const int* last, int* dest);                  // 0x00bc4030
int* UninitializedCopyInts(const int* first, const int* last, int* dest);     // 0x007eb060
void __cdecl Deallocate(void* p);                                            // 0x00f47380
// eastl::vector<int>
struct IntVector {
    int* mpBegin;       // +0x00
    int* mpEnd;         // +0x04
    int* mpCapacity;    // +0x08
    int* DoRealloc(unsigned n, const int* first, const int* last);           // 0x00714ec0
    IntVector& Assign(const IntVector& x);
};

// eastl::vector<int>::operator=
// @ 0x00715250
IntVector& IntVector::Assign(const IntVector& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            int* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            if (mpBegin && mpBegin[-1] != 0)
                Deallocate(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyInts(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitializedCopyInts(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            CopyInts(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
}  // namespace port_00715250

// ---------------------------------------------------------------------------
// 0x00715630: the same code as 0x0089a1b0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00715630 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element { int mFirst, mSecond; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer and
// takes the "is not trivial" tag by value.
struct ElementIterator { Element* mIterator; ElementIterator() : mIterator(0) {} };
struct FalseType {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, FalseType);
Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest);
Element* CopyBackward(const Element* first, const Element* last, Element* resultEnd);
Element* Copy(const Element* first, const Element* last, Element* dest);
static __forceinline Element* UninitializedCopy(const Element* first, const Element* last, Element* dest)
{
    FalseType tag;
    const ElementIterator i(UninitializedCopyImpl(first, last, dest, tag));
    return i.mIterator;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertRange(Element* position, const Element* first, const Element* last, FalseType);
};

// @ 0x00715630
void ElementVector::InsertRange(Element* position, const Element* first, const Element* last, FalseType)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Element* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const Element* const iTemp = first + nExtra;
                UninitializedCopy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
            const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
            Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
            Element* pNewEnd = UninitializedCopyPtr(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy(first, last, pNewEnd);
            pNewEnd = UninitializedCopyPtr(position, mpEnd, pNewEnd);
            if (mpBegin && ((int*)mpBegin)[-1])
                Deallocate(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}
}  // namespace port_00715630

// ---------------------------------------------------------------------------
// 0x00715470: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00715470 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    int mData0[12];
    Element(const Element& x);
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedCopyPtrImpl(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest)
{
    return UninitializedCopyPtrImpl(first, last, dest);
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00715470
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00715470

// ---------------------------------------------------------------------------
// 0x00715ec0: the same code as 0x009c1b70, for the type used here.
// ---------------------------------------------------------------------------
void* __cdecl operator new[](unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);   // 0x00f473a0
namespace port_00715ec0 {
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);
extern const char kVectorFile[];                                     // 0x013ebb38
extern const char kVectorName[];                                     // 0x013eb8a4
namespace port_009c1b70 {
struct Object;
typedef Object* Item;
static inline Item* UninitializedCopy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    return (Item*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
static inline Item* CopyBackward(const Item* pFirst, const Item* pLast, Item* pDestEnd)
{
    return (Item*)memmove(pDestEnd - (pLast - pFirst), pFirst, (unsigned)((const char*)pLast - (const char*)pFirst));
}
static inline Item* Copy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    return (Item*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
struct ForwardTag {};
// eastl::vector<Item>
struct ItemVector {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    int mnAllocator;
    static Item* DoAllocate(unsigned n) { return n ? (Item*)operator new[](n * sizeof(Item), kVectorName, 0, 0, kVectorFile, 0xd1) : 0; }
    void DoFree(Item* p) { if (p && ((unsigned*)p)[-1]) operator delete[](p); }
    static unsigned GetNewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }
    void DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag tag);
};

// @ 0x00715ec0
void ItemVector::DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Item* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            }
            else {
                const Item* middle = first;
                middle += nExtra;
                UninitializedCopy(middle, last, mpEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, middle, position + nExtra);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = GetNewCapacity(nOldSize);
            const unsigned nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            Item* const pNewData = DoAllocate(nNewSize);
            Item* pNewEnd = UninitializedCopy(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy(first, last, pNewEnd);
            pNewEnd = UninitializedCopy(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}
}
}  // namespace port_00715ec0
