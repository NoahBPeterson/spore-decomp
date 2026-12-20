// Slice s00a6a2f0: record copy constructors, ref-counted pointer containers
// (0x14-byte slots, 0x84-byte records), a string-keyed hashtable node insert,
// and 0x58/0x24-stride record teardown loops.
// flags: /O2 /MD /Gy /EHsc /TP
#include "assign_vector_range.h"
#include "types.h"

void* __cdecl operator_new(size_t, const char*, int, int, const char*, int);  // 0x00f473a0
void  __cdecl operator_delete__(void*);                                       // 0x00f47380
void* __cdecl SporeMemcpy(void*, const void*, unsigned);                      // 0x011e0744
extern const char kEastlAllocFile[];  // 0x013ebb38
extern const char kEastlTag[];        // 0x013f2150
extern void* (__cdecl* g_pMemmove)(void*, const void*, unsigned);             // 0x013cc480

// out-of-slice helpers (relocations are masked: only arg count/order matters)
void  __cdecl UninitCopy84(void** out, void* first, void* last, void* dest, void* src);   // 0x00a6a9c0
void* __cdecl MoveBack12(void* first, void* last, void* dest);                            // 0x00d3b3c0
void* __cdecl DestroySlotRange3(void* first, void* last, void* out);                      // 0x00a69d60
void* __cdecl MoveSlotRange84(void* first, void* mid, void* last);                        // 0x00a6a7d0
void* __cdecl FillSlotTail(void* first, void* last, const void* value);                   // 0x00a6aee0
void  __cdecl Fill8Impl(void** out, void* dest, unsigned n, const void* value);           // 0x00594290
void  __cdecl Fill8Range(void* first, void* last, const void* value);                     // 0x00594260
int   __cdecl NodeKeyEq(const void* keyp, const void* node);                              // 0x00554fb0

// ---------------------------------------------------------------------------
struct RefObject {
    virtual void Release(int flag);   // vtable slot 0
    virtual void Destroy();           // vtable slot 1
    int mnRefCount;                   // +0x04
};

struct EString {
    char* b; char* e; char* cap; void* alloc;
    void assign(const char* first, const char* last);   // 0x00454cb0
};

struct HTNode {
    EString  mKey;      // +0x00
    unsigned mHash;     // +0x10
    HTNode*  mpNext;    // +0x14
    HTNode*  init(const EString* keyp);   // 0x009fc440
};

struct HTInsertOut {
    HTNode*  mpNode;      // +0x00
    HTNode** mpSlot;      // +0x04
    uint8_t  mbInserted;  // +0x08
};

struct RehashResult { uint8_t changed; uint8_t pad[3]; unsigned newSize; };

struct RehashPolicy {
    void rehash(RehashResult* out, unsigned* pCount, unsigned size, int flag);  // 0x00921440
};

struct HashTable {
    unsigned  mx00;            // +0x00
    HTNode**  mpBuckets;       // +0x04
    unsigned  muBucketCount;   // +0x08
    unsigned  muSize;          // +0x0c
    RehashPolicy mPolicy;      // +0x10
    void find_as(void** out, const char** keyp, unsigned a2, unsigned a3);          // 0x00a69c80
    HashTable* insert_node(HTInsertOut* out, const EString* keyp, unsigned unused); // 0x00a6a810
    void rehashTail(unsigned newSize);                                              // 0x00a694d0
};

struct HashKeyMap {
    char mPad[0x48];
    HashTable mSub;    // +0x48
    bool HasKey(EString* target, unsigned key);   // 0x00a6ae00
};

// ---------------------------------------------------------------------------
struct M33 { float m[9]; M33(const M33& o); };   // 0x24

struct Slot20 {                                  // 0x14
    int* b; int* e; int* cap;
    unsigned d10; unsigned d14;
    Slot20(const Slot20& o);   // 0x00a3d5b0
};

struct Trans {           // 0x38
    char x[0x38];
    Trans* Assign(const void* src);   // 0x00537dc0
};

// The range in Rec84B contains three words per element.
typedef unsigned SlotValue[3];
SlotValue* DoCopy12(SlotValue* first, SlotValue* last, SlotValue* dest);  // 0x00b84c80
VectorCopy::CopyIterator<SlotValue> UninitCopy12(VectorCopy::CopyIterator<SlotValue> first, VectorCopy::CopyIterator<SlotValue> last, VectorCopy::CopyIterator<SlotValue> dest, VectorCopy::Tag);  // 0x00898b80

struct Vec12 {
    SlotValue* mpBegin;
    SlotValue* mpEnd;
    SlotValue* mpCapacity;
    SlotValue* AllocCopy12(unsigned n, SlotValue* first, SlotValue* last);  // 0x00a3d520
    Vec12& assign(const Vec12& src);  // 0x00a6a6a0
};

struct VecRec84 {        // 0x0c
    char* b; char* e; char* cap;
    VecRec84& assign(const VecRec84& o);   // 0x00a6af10
};

struct IntVec {          // 0x10
    int* b; int* e; int* cap; void* mAlloc;
    void reserve(unsigned n, void** alloc);   // 0x004aa350
};

struct T8 { unsigned lo; unsigned hi; };   // 8-byte element

struct Vec8 {            // 0x0c
    T8* b; T8* e; T8* cap;
    void insert_n(T8* pos, unsigned count, const T8* value);   // 0x00a6aaa0
    void resize(unsigned n);                                   // 0x00a6b080
};

struct SlotVec {         // 0x0c
    char* b; char* e; char* cap;
    SlotVec* init(unsigned n, unsigned unused);                        // 0x00a6afe0
    void insert_n(Slot20* pos, unsigned count, const Slot20* value);      // 0x00a6b400
};

struct RefVec {          // 0x0c
    RefObject** b; RefObject** e; RefObject** cap;
    void DestroyRange(RefObject** first, RefObject** last);             // 0x00a693f0
    void insert(RefObject** pos, RefObject** value);                    // 0x00a69f90
    void insert_n(RefObject** pos, unsigned n, RefObject** value);      // 0x00a6a120
    void resize(unsigned n);                                           // 0x00a6ae70
};

struct Rec84 {           // 0x84: copied by 0x00a6a2f0
    int i00, i04;
    uint16_t w08; int16_t w0a;
    float f0c, f10, f14, f18;
    M33 mMat;                        // +0x1c
    uint8_t c40, c41;
    Slot20 mSlot;                    // +0x44
    float f58, f5c, f60, f64, f68, f6c;
    int i70, i74;
    int16_t w78; uint16_t w7a;
    float f7c;
    int i80;
    Rec84(const Rec84& o);           // 0x00a6a2f0
};

struct Rec84B {          // 0x84: copied by 0x00a6ac70
    int m00, m04;
    Trans mTr;                       // +0x08
    uint8_t c40, c41;
    Vec12 mVec;                      // +0x44
    int m50, m54;                    // +0x50 (copied flag only, not the value)
    float f58, f5c, f60, f64, f68, f6c;
    int i70, i74;
    int16_t w78; uint16_t w7a;
    float f7c;
    int i80;
    Rec84B(const Rec84B& o);         // 0x00a6ac70
};

struct BigRec {          // 0x50: copied by 0x00a6b290
    int i0, i4, i8;
    float f0c, f10, f14;
    uint8_t c18;
    IntVec mV;                       // +0x1c
    int x2c;
    float f30, f34, f38, f3c;
    int i40;
    VecRec84 mRecs;                  // +0x44
    BigRec(const BigRec& o);         // 0x00a6b290
};

struct ListOwner0c {     // holds a pointer to an array of 0x14-byte list slots
    char mPad[0xc];
    char* mpList;        // +0x0c
    int InsertAt(int idx, RefObject* value);   // 0x00a6ad00
};

struct ListOwner20 {
    char mPad[0x20];
    char* mpList;        // +0x20
    int InsertAt(int idx, RefObject* value);   // 0x00a6ad80
};

// ===========================================================================
// 0x00a6a2f0
// @ 0x00a6a2f0
Rec84::Rec84(const Rec84& o)
 : i00(o.i00), i04(o.i04), w08(o.w08), w0a(o.w0a),
   f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18),
   mMat(o.mMat), c40(o.c40), c41(o.c41), mSlot(o.mSlot),
   f58(o.f58), f5c(o.f5c), f60(o.f60), f64(o.f64), f68(o.f68), f6c(o.f6c),
   i70(o.i70), i74(o.i74), w78(o.w78), w7a(o.w7a), f7c(o.f7c), i80(o.i80)
{
}

// ===========================================================================
// 0x00a6a400
// @ 0x00a6a400
Slot20** __cdecl CopySlots20(Slot20** dstRef, Slot20* first, Slot20* last, Slot20* init, Slot20* unused)
{
    *dstRef = init;
    while (first != last) {
        Slot20* p = *dstRef;
        if (p != 0) {
            int n = (int)(first->e - first->b);
            int* buf = 0;
            if (n != 0)
                buf = (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
            p->b = buf;
            p->e = buf;
            p->cap = buf + n;
            int* s = first->b;
            int* se = first->e;
            for (; s != se; ++s) {
                if (buf != 0) {
                    int v = *s;
                    *buf = v;
                    if (v != 0)
                        ++*(int*)(v + 4);
                }
                ++buf;
            }
            p->e = buf;
        }
        first = (Slot20*)((char*)first + 0x14);
        *dstRef = (Slot20*)((char*)*dstRef + 0x14);
    }
    return dstRef;
}

// ===========================================================================
// 0x00a6a4c0
// @ 0x00a6a4c0
int* __cdecl DestroyRecs24(int* p, int* end, int* out)
{
    while (p != end) {
        RefObject* o = (RefObject*)p[8];
        if (o != 0)
            o->Destroy();
        int v = p[4];
        if (1 < p[6] - v && v != 0)
            operator_delete__((void*)v);
        v = p[0];
        if (1 < p[2] - v && v != 0)
            operator_delete__((void*)v);
        p += 9;
        out += 9;
    }
    return out;
}

// ===========================================================================
// 0x00a6a530
// @ 0x00a6a530
Slot20* __cdecl FillSlots20(Slot20* first, Slot20* last, Slot20* dest)
{
    for (; first != last; first = (Slot20*)((char*)first + 0x14), dest = (Slot20*)((char*)dest + 0x14)) {
        if (dest != 0) {
            int n = (int)(first->e - first->b);
            int* buf = n != 0 ? (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
            dest->b = buf;
            dest->e = buf;
            dest->cap = buf + n;
            int* se = first->e;
            int* s = first->b;
            for (; s != se; ++s) {
                if (buf != 0) {
                    int v = *s;
                    *buf = v;
                    if (v != 0)
                        ++*(int*)(v + 4);
                }
                ++buf;
            }
            dest->e = buf;
        }
    }
    return dest;
}

// ===========================================================================
// 0x00a6a610
// @ 0x00a6a610
char* __cdecl FreeRecs58(char* p, char* end, char* out)
{
    while (p != end) {
        char* uEnd = *(char**)(p + 0x48);
        char* u = *(char**)(p + 0x44);
        for (; u < uEnd; u += 0x84) {
            int* v = *(int**)(u + 0x44);
            if (v != 0 && v[-1] != 0)
                operator_delete__(v);
        }
        int* q = *(int**)(p + 0x44);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        q = *(int**)(p + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        p += 0x58;
        out += 0x58;
    }
    return out;
}

// ===========================================================================
// 0x00a6a6a0
// @ 0x00a6a6a0
Vec12& Vec12::assign(const Vec12& src)
{
    return VectorCopy::assign(*this, src, &Vec12::AllocCopy12,
                              DoCopy12, UninitCopy12, operator_delete__);
}

// ===========================================================================
// 0x00a6a940
// @ 0x00a6a940
void __stdcall FreeRecs58Std(unsigned p, unsigned end)
{
    for (; p < end; p += 0x58) {
        char* r = (char*)p;
        char* uEnd = *(char**)(r + 0x48);
        char* u = *(char**)(r + 0x44);
        for (; u < uEnd; u += 0x84) {
            int* v = *(int**)(u + 0x44);
            if (v != 0 && v[-1] != 0)
                operator_delete__(v);
        }
        int* q = *(int**)(r + 0x44);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        q = *(int**)(r + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
    }
}

// ===========================================================================
// 0x00a6aa00
template <typename T> struct GenericIter_a6aa00 {
    T* mIterator;
    explicit GenericIter_a6aa00(T* p) : mIterator(p) {}
    GenericIter_a6aa00& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_a6aa00 {};
struct SlotCopy20 {                              // 0x14: a vector of counted pointers
    int* b; int* e; int* cap;
    unsigned d10; unsigned d14;
    __forceinline SlotCopy20(const SlotCopy20& x)
    {
        int n = (int)(x.e - x.b);
        int* buf = n != 0 ? (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        b = buf;
        e = buf;
        cap = buf + n;
        int* se = x.e;
        int* s = x.b;
        for (; s != se; ++s) {
            if (buf != 0) {
                int v = *s;
                *buf = v;
                if (v != 0)
                    ++*(int*)(v + 4);
            }
            ++buf;
        }
        e = buf;
    }
};
inline void* operator new(unsigned int, SlotCopy20* p) { return p; }
// @ 0x00a6aa00
void __cdecl FillSlots20N(GenericIter_a6aa00<SlotCopy20> first, unsigned n, const SlotCopy20& value, FalseType_a6aa00)
{
    GenericIter_a6aa00<SlotCopy20> currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) SlotCopy20(value);
}

// ===========================================================================
// 0x00a6aaa0
// eastl::vector<uint64_t>::insert(position, n, value) and the helpers it calls.
typedef unsigned __int64 Word8;
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);              // 0x011e0744
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);   // 0x013cc480
struct Word8Iter { Word8* mIterator; explicit Word8Iter(Word8* p) : mIterator(p) {} };
Word8Iter __cdecl Fill8N(Word8Iter first, unsigned n, const Word8& value);   // 0x00594290
void __cdecl Fill8(Word8* first, Word8* last, const Word8& value);           // 0x00594260
struct Word8Vec { Word8 *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline Word8* UninitCopy8(Word8* first, Word8* last, Word8* dest)
{
    return (Word8*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
static __forceinline Word8* CopyBackward8(Word8* first, Word8* last, Word8* destEnd)
{
    return (Word8*)memmove(destEnd - (last - first), first, (unsigned)last - (unsigned)first);
}
static __forceinline Word8Iter UninitFill8N(Word8* first, unsigned n, const Word8& value) { return Fill8N(Word8Iter(first), n, value); }
static __forceinline void Insert8(Word8Vec* v, Word8* position, unsigned n, const Word8& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const Word8 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            Word8* const pPrevEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopy8(v->mpEnd - n, v->mpEnd, v->mpEnd);
                v->mpEnd += n;
                CopyBackward8(position, pPrevEnd - n, pPrevEnd);
                Fill8(position, position + n, temp);
            } else {
                UninitFill8N(v->mpEnd, n - nExtra, temp);
                v->mpEnd += n - nExtra;
                memcpy(v->mpEnd, position, (unsigned)((char*)pPrevEnd - (char*)position));
                v->mpEnd += nExtra;
                Fill8(position, pPrevEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Word8* const pNewData = nNewSize ? (Word8*)operator_new(nNewSize * sizeof(Word8), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        Word8* pNewEnd = UninitCopy8(v->mpBegin, position, pNewData);
        UninitFill8N(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopy8(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00a6aaa0
void Vec8::insert_n(T8* pos, unsigned count, const T8* value)
{
    Insert8((Word8Vec*)this, (Word8*)pos, count, *(const Word8*)value);
}

// ===========================================================================
// 0x00a6ac70
// @ 0x00a6ac70
Rec84B::Rec84B(const Rec84B& o)
{
    m00 = o.m00;
    m04 = o.m04;
    mTr.Assign(&o.mTr);
    c40 = o.c40;
    c41 = o.c41;
    mVec.assign(o.mVec);
    f58 = o.f58;
    f5c = o.f5c;
    f60 = o.f60;
    f64 = o.f64;
    f68 = o.f68;
    f6c = o.f6c;
    i70 = o.i70;
    i74 = o.i74;
    w78 = o.w78;
    w7a = o.w7a;
    f7c = o.f7c;
    i80 = o.i80;
}

// ===========================================================================
// 0x00a6ad00
// @ 0x00a6ad00
int ListOwner0c::InsertAt(int idx, RefObject* value)
{
    RefVec* v = (RefVec*)(mpList + idx * 0x14);
    int n = (int)(v->e - v->b);
    RefObject* local = value;
    if (value != 0)
        ++value->mnRefCount;
    RefObject** e = v->e;
    if (e < v->cap) {
        v->e = e + 1;
        if (e != 0) {
            *e = value;
            if (value != 0)
                ++value->mnRefCount;
        }
    } else {
        v->insert(e, &local);
        value = local;
    }
    if (value != 0) {
        int rc = value->mnRefCount-- - 1;
        if (rc == 0) {
            value->mnRefCount = 1;
            value->Release(1);
        }
    }
    return n;
}

// ===========================================================================
// 0x00a6ad80
// @ 0x00a6ad80
int ListOwner20::InsertAt(int idx, RefObject* value)
{
    RefVec* v = (RefVec*)(mpList + idx * 0x14);
    int n = (int)(v->e - v->b);
    RefObject* local = value;
    if (value != 0)
        ++value->mnRefCount;
    RefObject** e = v->e;
    if (e < v->cap) {
        v->e = e + 1;
        if (e != 0) {
            *e = value;
            if (value != 0)
                ++value->mnRefCount;
        }
    } else {
        v->insert(e, &local);
        value = local;
    }
    if (value != 0) {
        int rc = value->mnRefCount-- - 1;
        if (rc == 0) {
            value->mnRefCount = 1;
            value->Release(1);
        }
    }
    return n;
}

// ===========================================================================
// 0x00a6ae00
// @ 0x00a6ae00
bool HashKeyMap::HasKey(EString* target, unsigned key)
{
    HashTable& t = mSub;
    unsigned orig = key;
    *(unsigned char*)&key = 0;
    unsigned a3 = *(volatile unsigned*)&key;
    unsigned a2 = *(volatile unsigned*)&key;
    unsigned k = orig;
    void* out[2];
    t.find_as(out, (const char**)&k, a2, a3);
    HTNode* node = (HTNode*)out[0];
    if (out[0] != (void*)t.mpBuckets[t.muBucketCount]) {
        if ((void*)node != (void*)target)
            target->assign(node->mKey.b, node->mKey.e);
        return true;
    }
    return false;
}

// ===========================================================================
// 0x00a6ae70
// @ 0x00a6ae70
void RefVec::resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        RefObject* zero = 0;
        insert_n(e, n - have, &zero);
    } else {
        RefObject** first = b + n;
        RefObject** last = e;
        RefObject** res = (RefObject**)MoveBack12(last, e, first);
        DestroyRange(res, e);
        e -= last - first;
    }
}

struct Tag_00a6af10 {};
void __cdecl UninitCopy84_00a6af10(char** out, char* first, char* last, char* dest, Tag_00a6af10 tag);  // 0x00a6a9c0

// ===========================================================================
// 0x00a6af10
// @ 0x00a6af10
VecRec84& VecRec84::assign(const VecRec84& o)
{
    struct Iter { const void* p; Iter(const void* ptr) : p(ptr) {} };
    typedef char* (__cdecl* UninitializedCopyFn)(char**, Iter, Iter, Iter, Tag_00a6af10);
    const int n = (int)((Rec84*)o.e - (Rec84*)o.b);
    char* buf = n ? (char*)operator_new(n * sizeof(Rec84), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
    b = buf;
    e = buf;
    cap = buf + n * sizeof(Rec84);
    Tag_00a6af10 tag;
    char* end;
    ((UninitializedCopyFn)UninitCopy84_00a6af10)(&end, Iter(o.b), Iter(o.e), Iter(buf), tag);
    e = end;
    return *this;
}

// ===========================================================================
// 0x00a6afe0
// @ 0x00a6afe0
SlotVec* SlotVec::init(unsigned n, unsigned unused)
{
    char* buf;
    if (n != 0)
        buf = (char*)operator_new(n * 0x14, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    else
        buf = 0;
    cap = buf + n * 0x14;
    b = buf;
    e = buf;
    struct { RefVec vec; unsigned d10, d14; } local;   // Slot20-shaped fill value
    local.vec.b = 0;
    local.vec.e = 0;
    local.vec.cap = 0;
    ((void (__cdecl*)(Slot20*, unsigned, const Slot20*, Slot20*))FillSlots20N)((Slot20*)buf, n, (const Slot20*)&local, *(Slot20* volatile*)&n);
    local.vec.DestroyRange((RefObject**)0, (RefObject**)0);
    e = b + n * 0x14;
    return this;
}

// ===========================================================================
// 0x00a6b080
// @ 0x00a6b080
void Vec8::resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        unsigned long long zero = 0;
        insert_n(e, n - have, (const T8*)&zero);
    } else {
        T8* first = b + n;
        T8* last = e;
        SporeMemcpy(first, last, (unsigned)((char*)e - (char*)last));
        e -= last - first;
    }
}

// ===========================================================================
// 0x00a6b290
// @ 0x00a6b290
BigRec::BigRec(const BigRec& o)
{
    i0 = o.i0;
    i4 = o.i4;
    i8 = o.i8;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    c18 = o.c18;
    unsigned n = (unsigned)(((char*)o.mV.e - (char*)o.mV.b) >> 2);
    mV.reserve(n, (void**)&o.mV.mAlloc);
    int* p = (int*)SporeMemcpy(mV.b, o.mV.b, n * 4);
    mV.e = p + n;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    i40 = o.i40;
    mRecs.assign(o.mRecs);
}

// ===========================================================================
// 0x00a6b400
struct SlotRecord {                        // a vector of counted pointers
    RefObject **mpBegin, **mpEnd, **mpCapacity;
    unsigned mAllocator[2];
    SlotRecord(const SlotRecord& o);       // 0x00a6a3b0
    ~SlotRecord()
    {
        RefObject** const pBegin = mpBegin;
        ((RefVec*)this)->DestroyRange(pBegin, mpEnd);
        if (pBegin && ((int*)pBegin)[-1] != 0)
            operator_delete__(pBegin);
    }
};
inline void* operator new(unsigned, SlotRecord* p) { return p; }
struct SlotIter { SlotRecord* mpCurrent; SlotIter() : mpCurrent(0) {} };
struct SlotTag {};
SlotIter SlotUninitCopy(const SlotRecord* first, const SlotRecord* last, SlotRecord* dest, SlotTag);   // 0x00a6a400
void SlotFillN(SlotRecord* dest, unsigned n, const SlotRecord* value, SlotTag);   // 0x00a6aa00
void SlotCopyBackward(SlotRecord* first, SlotRecord* last, SlotRecord* destEnd);   // 0x00a6a7d0
void SlotFill(SlotRecord* first, SlotRecord* last, const SlotRecord* value);   // 0x00a6aee0
SlotRecord* SlotMoveStart(SlotRecord* first, SlotRecord* last, SlotRecord* dest);   // 0x00a6a530
SlotRecord* SlotMoveCommit(SlotRecord* first, SlotRecord* last, SlotRecord* dest);   // 0x00a69d60
struct SlotRecVec { SlotRecord *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline SlotRecord* SlotCopyTail(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotTag tag;
    const SlotIter i(SlotUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void SlotFillTail(SlotRecord* dest, unsigned n, const SlotRecord* value)
{
    SlotTag tag;
    SlotFillN(dest, n, value, tag);
}
static __forceinline SlotRecord* SlotMove(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotRecord* const result = SlotMoveStart(first, last, dest);
    SlotMoveCommit(first, last, dest);
    return result;
}
static __forceinline void SlotInsert(SlotRecVec* v, SlotRecord* position, unsigned n, const SlotRecord& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const SlotRecord temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            SlotRecord* const pEnd = v->mpEnd;
            if (n < nExtra) {
                SlotCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                SlotCopyBackward(position, pEnd - n, pEnd);
                SlotFill(position, position + n, &temp);
            } else {
                SlotFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                SlotCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                SlotFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        SlotRecord* const pNewData = nNewSize ? (SlotRecord*)operator_new(nNewSize * sizeof(SlotRecord), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        SlotRecord* pNewEnd = SlotMove(v->mpBegin, position, pNewData);
        SlotFillTail(pNewEnd, n, &value);
        pNewEnd = SlotMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00a6b400
void SlotVec::insert_n(Slot20* pos, unsigned count, const Slot20* value)
{
    SlotInsert((SlotRecVec*)this, (SlotRecord*)pos, count, *(const SlotRecord*)value);
}

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "../../../src/game/include/eastl/memory.h"

// @ 0x00a6e9a0
template Rec84* eastl::uninitialized_copy_ptr<Rec84>(Rec84*, Rec84*, Rec84*);

// ---------------------------------------------------------------------------
// 0x00a6a810: the same code as 0x0088d020, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a6a810 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
// eastl::prime_rehash_policy
struct RehashResult { bool mbRehash; unsigned mnBucketCount; };
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    RehashResult GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const;   // 0x00921440
};
struct String8 {
    const char* mpBegin;
    const char* mpEnd;
    const char* mpCapacity;
    int            mAllocator;
};
bool __cdecl IsEqual(const String8& a, const String8& b);             // 0x00554fb0
struct HashValue {
    String8 mKey;              // +0x00
    int      mData[1];          // +0x10
    HashValue(const HashValue& x);
};
// eastl::hash<string8>: FNV-1
static inline unsigned HashKey(const String8& key)
{
    const unsigned char* p = (const unsigned char*)key.mpBegin;
    unsigned c, result = 2166136261u;
    while ((c = *p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}
struct HashNode {
    HashValue mValue;
    HashNode* mpNext;
};
struct HashIterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct InsertResult {
    HashIterator first;
    bool         second;
    InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {}
};
struct TrueType {};
// eastl::hashtable with unique keys
struct HashTable {
    int          mHash;                 // +0x00
    HashNode**   mpBucketArray;         // +0x04
    unsigned     mnBucketCount;         // +0x08
    unsigned     mnElementCount;        // +0x0c
    RehashPolicy mRehashPolicy;         // +0x10
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String8& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)Allocate(sizeof(HashNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    InsertResult DoInsertValue(const HashValue& value, TrueType);
};

// @ 0x00a6a810
InsertResult HashTable::DoInsertValue(const HashValue& value, TrueType)
{
    const String8& key = value.mKey;
    const unsigned c = HashKey(key);
    const unsigned nBucketCount = mnBucketCount;
    unsigned n = c % nBucketCount;
    __assume(n < nBucketCount);
    HashNode** const bucket = mpBucketArray + n;
    HashNode* const node = DoFindNode(*bucket, key);
    if (node == 0) {
        const unsigned nElementCount = mnElementCount;
        __assume(nElementCount != 0xffffffff);
        const RehashResult rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
        HashNode* const newNode = DoAllocateNode(value);
        if (rehash.mbRehash) {
            n = c % rehash.mnBucketCount;
            DoRehash(rehash.mnBucketCount);
        }
        newNode->mpNext = mpBucketArray[n];
        mpBucketArray[n] = newNode;
        ++mnElementCount;
        return InsertResult(newNode, mpBucketArray + n, true);
    }
    return InsertResult(node, bucket, false);
}
}  // namespace port_00a6a810
