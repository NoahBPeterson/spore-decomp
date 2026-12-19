// slice s009fca70 -- SPCreatureAnim/parts_caps.obj: EASTL heap/sort/vector instantiations for
// nSPCreatureAnim::capability_name, the two AnimCommand Execute bodies, and two map operator[]
// instantiations.
//
//   VA 0x009fca70  copy_backward_impl::do_copy<Elem14*>
//   VA 0x009fcac0  eastl::swap<Elem14>
//   VA 0x009fcb30  cDeformSpecBlockCommand::Execute
//   VA 0x009fcc10  vector<deform_description>::DoInsertValues
//   VA 0x009fcdb0  eastl::insertion_sort<Elem14*, cmp>
//   VA 0x009fcef0  eastl::Internal::insertion_sort_simple<Elem14*, cmp>
//   VA 0x009fd040  eastl::adjust_heap<Elem14*, cmp>
//   VA 0x009fd1a0  eastl::pop_heap<Elem14*, cmp>
//   VA 0x009fd3d0  eastl::make_heap<Elem14*, cmp>
//   VA 0x009fd4d0  eastl::sort_heap<Elem14*, cmp>
//   VA 0x009fd5a0  eastl::get_partition<Elem14*, cmp>
//   VA 0x009fd620  eastl::partial_sort<Elem14*, cmp>
//   VA 0x009fd7f0  vector4 copy-construct (1 source)
//   VA 0x009fd840  cDeformBlockCommand::Execute
//   VA 0x009fd950  rbtree<u32,...>::operator[] (variant 1)
//   VA 0x009fd9e0  rbtree<u32,...>::operator[] (variant 2)
//   VA 0x009fdab0  vector4 copy-construct (2 sources)
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include "map_index.h"

typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;

// ---------------------------------------------------------------- imported helpers
extern void*  EAAllocate(uint32 size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
extern void   ElemFree(void* p);                       // 0x00f47380  operator delete
extern void*  DoInsertValue(void* dst, const void* src, uint32 n);   // 0x011e0744  memcpy-like
extern void*  UninitCopy16(void** out, const void* first, const void* last, void* dst);  // 0x007f1890
extern void*  UninitMove16(const void* first, const void* last, void* dst);              // 0x00c7ea30
extern void   CopyBackward16(void* dst, void* first, void* last);                        // 0x00edba80
extern void   Fill16(void* first, void* last, const void* value);                        // 0x00898580
extern void   UninitFillN16(void* dst, uint32 n, const void* value, void* tag);          // 0x0088f820 (tag: unused integral_constant slot)
extern "C" char kAllocFileSimulator[];                                                      // 0x013ebb38
extern "C" char kAllocTagPartsCaps[];                                                       // 0x01448758
struct VecImpl { void DoAllocate(uint32 n, const void* allocSrc); };                      // 0x004aa350 thiscall
extern uint32 FNV1String8(const char* s, uint32 seed, int a);   // 0x00932e80
extern uint32 PackFourCC(const char* s);                        // 0x009fc090
extern void   ErrorString(void* out, const char* fmt, ...);     // 0x0052df30
extern __declspec(noreturn) void CxxThrowException(void*, void*); // _CxxThrowException
extern void*  g_TI_cError;                                      // 0x014f9174  ThrowInfo
struct TreeFind { void find(void* outIter, const uint32* key); };// 0x00e5c780 thiscall ret 8
struct cErr16 { void* p0; void* p1; void* p2; void* p3; };     // 16-byte cError temp
struct TreeInsertB_t { void insert(void** out, void* hint, const void* value, uint32 flag); }; // 0x009fd300 thiscall ret 0x10
extern void   ElemRangeInitialize(void* self, uint32 n);        // 0x00475ab0  thiscall

// globals
extern float  g_1550b84;   // 0x01550b84  threshold
extern float  g_1485720;   // 0x01485720  float literal (1.0f)
extern void*  g_166c074;   // 0x0166c074  global rbtree (map)
extern char   g_1667bac[];   // 0x01667bac  eastl::gEmptyString16 sentinel (used by address)

// ---------------------------------------------------------------- nSPCreatureAnim::capability_name
// Flat 0x14-byte element {string{begin,end,capacity}, 4 pad, uint32 fourcc}.  Reuses the exact
// shape proven byte-exact in src/game/SPCreatureAnim/parts_caps.cpp.
struct Elem14 {
    void* b;            // +0x00  string begin
    void* e;            // +0x04  string end
    void* c;            // +0x08  string capacity end
    uint32 pad;         // +0x0c
    uint32 val;         // +0x10  packed fourcc
    Elem14() {}
    Elem14(const Elem14& o);                                    // 0x009fc440
    ~Elem14() { if ((char*)c - (char*)b > 1 && b != 0) ElemFree(b); }
    Elem14& operator=(const Elem14& o) { if (&o != this) Assign(o.b, o.e); val = o.val; return *this; }
    void Assign(void* begin, void* end);                        // 0x00454cb0
    void RangeInitialize(uint32 n) { ElemRangeInitialize(this, n); }
};
typedef bool (*ElemCmp)(const Elem14&, const Elem14&);

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// The copy-construct of the heap string (basic_string RangeInitialize -> AllocateSelf) as it is
// inlined at hot call sites: zero the triple, allocate n+1 (or the gEmptyString sentinel), copy
// the payload, terminate, then store the fourcc.  The out-of-line copy ctor (0x009fc440) is left
// as an external symbol so cool call sites (pop_heap) keep their call.
__forceinline void ElemInitCopy(Elem14* d, const Elem14& s)
{
    uint32 n = (uint32)((char*)s.e - (char*)s.b);
    d->b = d->e = d->c = 0;
    if (n + 1 > 1) {
        d->b = EAAllocate(n + 1, "Anim/partscaps/untagged", 0, 0, ALLOC_FILE, 0xd1);
        d->c = (char*)d->b + (n + 1);
    } else {
        d->b = g_1667bac;
        d->c = g_1667bac + 1;
    }
    d->e = d->b;
    DoInsertValue(d->b, s.b, n);
    d->e = (char*)d->b + n;
    *(char*)d->e = 0;
    d->val = s.val;
}

inline Elem14::Elem14(const Elem14& o) { ElemInitCopy(this, o); }

// ================================================================== @ 0x009fca70

// @ 0x009fca70
Elem14* copy_backward_elem(Elem14* first, Elem14* last, Elem14* result)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

// @ 0x009fcac0
void swap_elem(Elem14* a, Elem14* b)
{
    Elem14 tmp(*a);
    if (b != a) a->Assign(b->b, b->e);
    a->val = b->val;
    if (&tmp != b) b->Assign(tmp.b, tmp.e);
    b->val = tmp.val;
}

// ================================================================== @ 0x009fcc10

struct Desc16 { uint32 f0, f4, f8, fc; };
struct DescVec16 {
    Desc16* begin; Desc16* end; Desc16* cap;
    void DoInsertValues(Desc16* pos, uint32 n, const Desc16& value);
    void FUN_009fd530(uint32 n);            // 0x009fd530 (ret 4)
};

// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter16 { Desc16* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
InsertIter16 InsertUninitCopy(const Desc16* first, const Desc16* last, Desc16* dest, InsertTag16);   // 0x007f1890
void InsertUninitFillN(Desc16* dest, unsigned n, const Desc16* value, InsertTag16);                 // 0x0088f820
static __forceinline Desc16* UninitCopyTail(Desc16* first, Desc16* last, Desc16* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Desc16* CopyTail(Desc16* first, Desc16* last, Desc16* dest) { return (Desc16*)UninitMove16(first, last, dest); }
static __forceinline void UninitFillTail(Desc16* dest, unsigned n, const Desc16* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

// @ 0x009fcc10
void DescVec16::DoInsertValues(Desc16* position, uint32 n, const Desc16& value)
{
    if (n <= (unsigned)(cap - end)) {
        if (n > 0) {
            const Desc16 temp = value;
            const unsigned nExtra = (unsigned)(end - position);
            Desc16* const pEnd = end;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                end += n;
                CopyBackward16(position, pEnd - n, pEnd);
                Fill16(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                end += n - nExtra;
                UninitCopyTail(position, pEnd, end);
                end += nExtra;
                Fill16(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(end - begin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Desc16* const pNewData = nNewSize ? (Desc16*)EAAllocate(nNewSize * sizeof(Desc16), kAllocTagPartsCaps, 0, 0, kAllocFileSimulator, 0xd1) : 0;
        Desc16* pNewEnd = CopyTail(begin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, end, pNewEnd + n);
        if (begin && ((const int*)begin)[-1] != 0)
            ElemFree(begin);
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// ================================================================== @ 0x009fcdb0

// @ 0x009fcdb0
void insertion_sort_elem(Elem14* first, Elem14* last, ElemCmp compare)
{
    if (first != last) {
        Elem14* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            Elem14 temp;
            ElemInitCopy(&temp, *iSorted);
            Elem14* iNext = iSorted;
            Elem14* iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x009fcef0
void insertion_sort_simple_elem(Elem14* first, Elem14* last, ElemCmp compare)
{
    for (Elem14* current = first; current != last; ++current) {
        Elem14* end = current;
        Elem14* prev = current;
        Elem14 temp;
        ElemInitCopy(&temp, *current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// ================================================================== @ 0x009fc9c0 (promote_heap)

// @ 0x009fc9c0
void promote_heap_elem(Elem14* first, int topPosition, int position, Elem14 value, ElemCmp compare)
{
    int parentPosition = (position - 1) >> 1;
    while ((position > topPosition) && compare(first[parentPosition], value)) {
        first[position] = first[parentPosition];
        position = parentPosition;
        parentPosition = (position - 1) >> 1;
    }
    first[position] = value;
}

// ================================================================== @ 0x009fd040

// @ 0x009fd040
void adjust_heap_elem(Elem14* first, int topPosition, int heapSize, int position, Elem14 value, ElemCmp compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    promote_heap_elem(first, topPosition, position, value, compare);
}

// ================================================================== @ 0x009fd1a0

// @ 0x009fd1a0
void pop_heap_elem(Elem14* first, Elem14* last, ElemCmp compare)
{
    Elem14 tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap_elem(first, 0, (int)(last - first) - 1, 0, tempBottom, compare);
}

// ================================================================== @ 0x009fd3d0

// The same copy as one range: AllocateSelf(n), copy [first, last), terminate.
__forceinline void ElemInitRange(Elem14* d, const char* first, const char* last)
{
    const uint32 n = (uint32)(last - first) + 1;
    if (n > 1) {
        d->b = EAAllocate(n, "Anim/partscaps/untagged", 0, 0, ALLOC_FILE, 0xd1);
        d->e = d->b;
        d->c = (char*)d->b + n;
    } else {
        d->b = g_1667bac;
        d->e = d->b;
        d->c = (char*)d->b + 1;
    }
    char* const dest = (char*)d->b;
    DoInsertValue(dest, (void*)first, (uint32)(last - first));
    d->e = dest + (last - first);
    *(char*)d->e = 0;
}
struct HeapElem14 : Elem14 {
    __forceinline HeapElem14(const Elem14& o) { b = 0; e = 0; c = 0; ElemInitRange(this, (const char*)o.b, (const char*)o.e); val = o.val; }
    ~HeapElem14() {}
};
void AdjustHeapValue(Elem14* first, int topPosition, int heapSize, int position, HeapElem14 value, ElemCmp compare);   // 0x009fd040
// @ 0x009fd3d0
void make_heap_elem(Elem14* first, Elem14* last, ElemCmp compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            AdjustHeapValue(first, parentPosition, heapSize, parentPosition, HeapElem14(first[parentPosition]), compare);
        } while (parentPosition != 0);
    }
}

// ================================================================== @ 0x009fd4d0

// @ 0x009fd4d0
void sort_heap_elem(Elem14* first, Elem14* last, ElemCmp compare)
{
    while ((int)(last - first) > 1) {
        pop_heap_elem(first, last, compare);
        --last;
    }
}

// ================================================================== @ 0x009fd5a0

// @ 0x009fd5a0
Elem14* get_partition_elem(Elem14* first, Elem14* last, Elem14 pivot, ElemCmp compare)
{
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return first;
        swap_elem(first, last);
    }
}

// ================================================================== @ 0x009fd620

// @ 0x009fd620
void partial_sort_elem(Elem14* first, Elem14* middle, Elem14* last, ElemCmp compare)
{
    make_heap_elem(first, middle, compare);
    for (Elem14* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            Elem14 temp;
            ElemInitCopy(&temp, *i);
            *i = *first;
            adjust_heap_elem(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    sort_heap_elem(first, middle, compare);
}

// ================================================================== @ 0x009fd7f0

// Source of a 4-vector copy: {begin@0, end@4, cap@8, allocator@0xc}.
struct AllocState_009fdab0 { uint32 mWords[4]; };
struct Raw4 { uint32* b; uint32* e; uint32* c; AllocState_009fdab0 alloc; };

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

template <class T> inline T* CopyRange_009fdab0(const T* first, const T* last, T* destination)
{
    return (T*)memcpy(destination, first, (uint32)((const char*)last - (const char*)first)) + (last - first);
}

struct VecStorage_009fdab0 {
    uint32* begin;
    uint32* end;
    uint32* cap;
    AllocState_009fdab0 alloc;
    VecStorage_009fdab0() {}
    VecStorage_009fdab0(uint32 count, const AllocState_009fdab0& allocSrc); // 0x004aa350
};

struct VecCopy_009fdab0 : VecStorage_009fdab0 {
    VecCopy_009fdab0() {}
    VecCopy_009fdab0(const Raw4& s)
        : VecStorage_009fdab0((uint32)(s.e - s.b), s.alloc)
    {
        uint32* pEnd = CopyRange_009fdab0(s.b, s.e, begin);
        end = pEnd;
    }
};

// { uint32 tag@0; eastl::vector<4-byte> @4 (begin@4/end@8/cap@0xc); allocator@0x10 }.
struct Vec4 {
    uint32          tag;      // +0x00
    VecCopy_009fdab0 vec;     // +0x04
    Vec4(const Vec4& s);
    Vec4(const uint32* tagSrc, const Raw4* v);
};

// @ 0x009fd7f0  (source in match/slices/s009fd7f0/s009fd7f0.cpp)
Vec4::Vec4(const Vec4& s)
{
    tag = s.tag;
    int nBytes = (int)((char*)s.vec.end - (char*)s.vec.begin);
    ((VecImpl*)(void*)&vec.begin)->DoAllocate((uint32)(nBytes >> 2), &s.vec.alloc);
    vec.end = (uint32*)((char*)DoInsertValue(vec.begin, s.vec.begin, (uint32)nBytes) + (nBytes >> 2) * 4);
}

// @ 0x009fdab0 ??0Vec4@@QAE@PBIPBURaw4@@@Z
Vec4::Vec4(const uint32* tagSrc, const Raw4* v)
    : tag(*tagSrc), vec(*v)
{
}

// ================================================================== command + map bodies

struct ArgArgs {
    uint32* MainArguments(int n);          // 0x00838320  thiscall ret 4
};

typedef int   (__thiscall *Fn_iv)(void*);
typedef int   (__thiscall *Fn_ii)(void*, int);
typedef float (__thiscall *Fn_fi)(void*, int);
typedef void  (__thiscall *Fn_vp)(void*, void*);
#define VT(o) (*(void***)(o))

struct cDeformSpecBlockCommand {
    char pad[0x34];
    void Execute(ArgArgs* args);
};

struct cDeformBlockCommand {
    char pad[0x10];
    void Execute(ArgArgs* args);
};

// @ 0x009fcb30
void cDeformSpecBlockCommand::Execute(ArgArgs* args)
{
    if (g_1550b84 < *(float*)((char*)(*(void**)((char*)this + 0x30)) + 0x1c)) {
        uint32* a = (uint32*)args->MainArguments(1);
        uint32 name = *a;
        uint32 fourcc = PackFourCC((const char*)name);
        void* tree = g_166c074;
        uint32 hash = FNV1String8((const char*)name, 0x811c9dc5, 1);
        void* iter;
        ((TreeFind*)tree)->find(&iter, &hash);
        if (iter == (void*)((char*)tree + 4)) {
            cErr16 buf;
            ErrorString(&buf, "deformSpec capability \"%s\" doesn't exist", *a);
            CxxThrowException(&buf, &g_TI_cError);
        }
        *(uint32*)((char*)(*(void**)((char*)this + 0x30)) + 4) = fourcc;
        void* p = EAAllocate(0x14, "Anim/partscaps/deformdesc", 0, 0, 0, 0);
        if (p != 0) { p = (char*)p; *(uint32*)p = 0; *(uint32*)((char*)p + 4) = 0; *(uint32*)((char*)p + 8) = 0; }
        else p = 0;
        *(void**)((char*)(*(void**)((char*)this + 0x30)) + 8) = p;
    }
    void* base = *(void**)((char*)this + 4);
    ((Fn_vp)VT(base)[0x8c / 4])(base, this);
}

// @ 0x009fd840
void cDeformBlockCommand::Execute(ArgArgs* args)
{
    if (*(float*)((char*)(*(void**)((char*)this + 0xc)) + 0x1c) > g_1550b84) {
        int r = ((Fn_iv)VT(*(void**)((char*)this + 4))[0x2c / 4])(*(void**)((char*)this + 4));
        uint32* a = (uint32*)args->MainArguments(4 + (r >= 3));
        DescVec16* v = *(DescVec16**)((char*)(*(void**)((char*)this + 0xc)) + 8);
        v->FUN_009fd530((uint32)(((char*)v->end - (char*)v->begin) >> 4) + 1);
        Desc16* d = (Desc16*)((char*)(*(DescVec16**)((char*)(*(void**)((char*)this + 0xc)) + 8))->end - 0x10);
        d->f0 = FNV1String8((const char*)a[0], 0x811c9dc5, 1);
        int i = 1;
        *(float*)&d->f4 = ((Fn_fi)VT(*(void**)((char*)this + 4))[0x98 / 4])(*(void**)((char*)this + 4), a[1]);
        if (r >= 3) {
            i = 2;
            *(float*)&d->f8 = ((Fn_fi)VT(*(void**)((char*)this + 4))[0x98 / 4])(*(void**)((char*)this + 4), a[2]);
        }
        else {
            *(float*)&d->f8 = g_1485720;
        }
        d->fc = 0;
        d->fc |= (((Fn_ii)VT(*(void**)((char*)this + 4))[0x9c / 4])(*(void**)((char*)this + 4), a[i + 1]) == 0) ? 1 : 0;
        d->fc |= (((Fn_ii)VT(*(void**)((char*)this + 4))[0x9c / 4])(*(void**)((char*)this + 4), a[i + 2]) != 0) ? 2 : 0;
    }
}

// eastl::rbtree pieces for MapIdxB's insert path (map<uint32, void*>; node key@0x10, value@0x14).
struct RBNodeB;
struct RBNodeBaseB {
    RBNodeB* right;      // +0   mpNodeRight
    RBNodeB* left;       // +4   mpNodeLeft
    RBNodeB* parent;     // +8   mpNodeParent
    char color;          // +0xc
};
struct RBNodeB : RBNodeBaseB {
    uint32 key;          // +0x10
    void* value;         // +0x14
};
struct RBIterB {                    // iterator, passed and returned by value
    RBNodeB* p;
    explicit RBIterB(RBNodeB* n) : p(n) {}
    RBIterB(const RBIterB& o) : p(o.p) {}
    bool operator==(const RBIterB& o) const { return p == o.p; }
};
struct RBTagB {};                   // eastl::true_type
struct RBValueB {                   // value_type: key and mapped pointer
    uint32 key;
    void* value;
    RBValueB(uint32 k, void* v) : key(k), value(v) {}
};
RBNodeB* RBTreeIncrementB(RBNodeB* node);                                        // 0x00921580
RBNodeB* RBTreeDecrementB(RBNodeB* node);                                        // 0x009215c0
void RBTreeInsertB(RBNodeB* node, RBNodeB* parent, RBNodeB* anchor, int side);  // 0x009216a0

struct MapIdxB {
    void* f0;            // +0
    union {
        struct {
            void* anchor0;       // +4
            void* anchor4;       // +8
            void* root;          // +0xc
            void* f10;           // +0x10
        };
        RBNodeBaseB mAnchor;     // +4
    };
    RBNodeB* anchor() { return static_cast<RBNodeB*>(&mAnchor); }
    uint32 size;         // +0x14
    void* insert(const uint32& key);

    // The three insert functions are matched in match/synth (0x009fc530, 0x009fc820, 0x009fd300). Their bodies
    // are repeated here, as in the other eastl::map operator[] sources, because insert is only byte-exact when
    // compiled with the whole insert path visible.
    struct InsertResult {
        RBIterB first;
        bool second;
        InsertResult(const RBIterB& a, bool b) : first(a), second(b) {}
    };
    __declspec(noinline) RBIterB DoInsertValueImpl(RBNodeB* pParent, const RBValueB& value, bool bForceToLeft)  // 0x009fc530
    {
        int side;
        if (bForceToLeft || pParent == anchor() || value.key < pParent->key)
            side = 0;
        else
            side = 1;
        RBNodeB* node = static_cast<RBNodeB*>(EAAllocate(sizeof(RBNodeB), "Anim/partscaps/untagged", 0, 0, ALLOC_FILE, 0xd1));
        node->key = value.key;
        node->value = value.value;
        RBTreeInsertB(node, pParent, anchor(), side);
        size++;
        return RBIterB(node);
    }
    __declspec(noinline) InsertResult DoInsertValue(const RBValueB& value, RBTagB)  // 0x009fc820
    {
        RBNodeB* pCurrent = mAnchor.parent;
        RBNodeB* pLowerBound = anchor();
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.key < pCurrent->key;
            pLowerBound = pCurrent;
            pCurrent = bValueLessThanNode ? pCurrent->left : pCurrent->right;
        }
        RBNodeB* pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound == mAnchor.left)
                return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
            pLowerBound = RBTreeDecrementB(pLowerBound);
        }
        if (pLowerBound->key < value.key)
            return InsertResult(DoInsertValueImpl(pParent, value, false), true);
        return InsertResult(RBIterB(pLowerBound), false);
    }
    __declspec(noinline) RBIterB DoInsertValue(RBIterB position, const RBValueB& value, RBTagB)  // 0x009fd300
    {
        if (position.p != mAnchor.right && position.p != anchor()) {
            RBIterB itNext(position);
            itNext.p = RBTreeIncrementB(itNext.p);
            if (position.p->key < value.key && value.key < itNext.p->key) {
                if (position.p->right)
                    return DoInsertValueImpl(itNext.p, value, true);
                return DoInsertValueImpl(position.p, value, false);
            }
            return DoInsertValue(value, RBTagB()).first;
        }
        if (size && mAnchor.right->key < value.key)
            return DoInsertValueImpl(mAnchor.right, value, false);
        return DoInsertValue(value, RBTagB()).first;
    }
    RBIterB insert_hint(RBIterB position, const RBValueB& value)  // eastl insert(position, value)
    {
        return DoInsertValue(position, value, RBTagB());
    }
    RBIterB end() { return RBIterB(anchor()); }
    RBIterB lower_bound(const uint32& key)
    {
        RBNodeB* pCurrent = mAnchor.parent;
        RBNodeB* pRangeEnd = anchor();
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else
                pCurrent = pCurrent->right;
        }
        return RBIterB(pRangeEnd);
    }
};

struct UintPair {
    uint32 first;
    uint32 second;
    UintPair() : first(0), second(0) {}
};

// @ 0x009fd950 ??A?$Map@IUUintPair@@@MapIndex@@QAEAAUUintPair@@ABI@Z
template UintPair& MapIndex::Map<uint32, UintPair>::operator[](const uint32&);

// @ 0x009fd9e0
void* MapIdxB::insert(const uint32& key)
{
    RBIterB itLower(lower_bound(key));
    if ((itLower == end()) || key < itLower.p->key)
        itLower = insert_hint(itLower, RBValueB(key, 0));
    return &itLower.p->value;
}
