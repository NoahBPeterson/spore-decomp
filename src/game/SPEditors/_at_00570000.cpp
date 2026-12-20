// src/game/SPEditors/_at_00570000.cpp -- migrated from slice(s) s005709b0, s0056fb90 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00570000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Traits/cFeatureVector.h"
#include <new>
#include <string.h>
#include <math.h>
#include "SP/cObstacleManager.h"
typedef ObstacleMultimap::InsertResult InsertResult;
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};

// Preserve unused storage from the original inlined /Od helpers.
template<int N> inline void ScratchSlots() { uint32_t slots[N]; }

// ---- items of slice s0056fb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem1cB {                        // 0x1c-byte element: 4-byte key + 0x18-byte payload
    uint32_t key;                       // +0
    struct Payload {
        char b[0x18];
        void DoDestroyValues();         // 0x00553fb0 (thiscall ret 0)
        void AssignFrom(const void* src);  // 0x0050d440 (thiscall ret 4)
    } body;                            // +4
    // An explicit p->~Elem1cB() makes cl /Od emit the destroy call plus the
    // guarded "scalar deleting destructor" tail (operator delete) seen in the original.
    ~Elem1cB() { body.DoDestroyValues(); }
};
Elem1cB* UninitCopyB(Elem1cB* first, Elem1cB* last, Elem1cB* dst);   // 0x00570400 (cdecl)
struct Sub { void Init(); };                                          // @ 0x00571640
struct Big {
    Sub a;                                  // +0
    char padA[0x1c - 1];                    // +1
    Sub b;                                  // +0x1c
    char padB[0x38 - 0x1c - 1];             // +0x1d
    float vx, vy, vz;                       // +0x38
    char padC[0x50 - 0x44];                 // +0x44
    bool flag;                              // +0x50
    char padD[3];                           // +0x51
    int value;                              // +0x54
    Big* Init();                            // @ 0x00570870
};
// ---- items of slice s0056fb90 end

// ---- items of slice s005709b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Allocator {
    const char* mpName;
    Allocator(const char* = 0) {}
};
struct Key12 {
    uint32_t mA;
    uint32_t mB;
    float mC;
    bool operator<(const Key12& rhs) const;      // 0x5715d0
    bool operator==(const Key12& rhs) const;     // 0x571610
};
struct KeyVector {
    Key12* mpBegin;
    Key12* mpEnd;
    Key12* mpCapacity;
    Allocator mAllocator;

    KeyVector(const Allocator& = Allocator()) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVector();                                                            // 0x5719a0 (frees the buffer)
    Key12* insert(Key12* position, const Key12& value);                      // 0x5718f0
};
struct cFeatureVector : KeyVector {
    char pad10[4];                 // +0x10 .. +0x13
    unsigned char mSorted;         // +0x14 (compare/flag byte passed to lower_bound)
    char pad15[3];                 // +0x15 .. +0x17
    float mfLen;                   // +0x18

    cFeatureVector();                                        // 0x571640
    // destruction: run over the elements, then let the base release the buffer.
    ~cFeatureVector()                                        // out of line copy: 0x564470
    {
        for (Key12* p = mpBegin; p < mpEnd; ++p)
            ;
    }
    void clear();                                            // 0x571680
    Key12* begin();                                          // 0x5716c0
    Key12* end();                                            // 0x5716e0
    void ResetResourceType();                                // 0x571700
    void assign(const cFeatureVector& other);                // 0x571720
    float add(const Key12& key, float value);                // 0x571790
    InsertResult insertValue(const Key12& value);            // 0x571840

    // out-of-line callee (0x526430), named from the PDB
};
struct WeightPair {
    uint32_t mKey;      // +0x00
    float mVal;         // +0x04
};
struct WeightVector {
    WeightPair* mpBegin;    // +0x00
    WeightPair* mpEnd;      // +0x04
};
struct cTraitQuery {
    char mUnk00[0x1c];              // +0x00
    cFeatureVector mFeatures;       // +0x1c  the query's own feature vector
    WeightVector mWeights;          // +0x38
    char mUnk40[0x10];              // +0x40
    unsigned char mWeighted;        // +0x50  non-zero: weight both inputs first
    char mUnk51[3];                 // +0x51 .. +0x53
    uint32_t mMode;                 // +0x54  similarity operator index

    float Compute(cFeatureVector* a, cFeatureVector* b);   // 0x5709b0
    float Op1(cFeatureVector* a, cFeatureVector* b);       // 0x570c40
    float Op2(cFeatureVector* a, cFeatureVector* b);       // 0x570e50
    float Op3(cFeatureVector* a, cFeatureVector* b);       // 0x571100
};
struct Range { Key12* first; Key12* second; Range() {} };   // user constructor: returned through a hidden pointer, as retail's equal_range does
struct cTraitSet : cFeatureVector {
    Range FUN_00555980(const Key12& key);    // 0x00555980  equal_range
};
extern cTraitSet g_traitSet_15e4a1c;          // 0x15e4a1c  global trait-frequency set
struct TraitData {
    unsigned char mFlag;                                      // +0x00
    TraitData() { mFlag = 0; }
    float Intersect(cFeatureVector* a, cFeatureVector* b);   // 0x005704c0 (ignores this)
};
// ---- items of slice s005709b0 end

// ---- items of slice s005709b0_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key12_s0057_09b0__g7 {
    uint32_t mA;    // +0x00
    uint32_t mB;    // +0x04
    float mC;       // +0x08
};
struct cFeatureVector_s0057_09b0__g7 {
    Key12_s0057_09b0__g7* mpBegin;     // +0x00
    Key12_s0057_09b0__g7* mpEnd;       // +0x04
    Key12_s0057_09b0__g7* mpCapacity;  // +0x08
};
// ---- items of slice s005709b0_g7 end

// ---- byte-exact version migrated from slice s00570400 ----
struct C_0050d440 { void FUN_0050d440(unsigned int); };   // 0x0050d440 (thiscall)
#pragma pack(push, 1)
struct Fr0_00570400 {
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int dead0[18];
    int v_l12;
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x00570400
extern "C" int __cdecl FUN_00570400(int a4, int a8, int a12)
{
    Fr0_00570400 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l96 = a12;
    fb.v_l92 = a4;
    for (; fb.v_l92 != a8; fb.v_l92 = fb.v_l92 + 28, fb.v_l96 = fb.v_l96 + 28) {
        fb.v_l12 = fb.v_l96;
        if (fb.v_l12 != 0) {
            *(int*)(char*)fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l92;
            fb.v_l88 = fb.v_l12 + 4;
            ((C_0050d440*)fb.v_l88)->FUN_0050d440((unsigned int)(fb.v_l92 + 4));
            fb.v_l100 = fb.v_l12;
        } else {
            fb.v_l100 = 0;
        }
    }
    return fb.v_l96;
}

// @ 0x00570870
Big* Big::Init()
{
    a.Init();
    b.Init();
    float* pVec = &vx;
    int tmp;
    ((int*)pVec)[0] = 0;
    ((int*)pVec)[1] = 0;
    ((int*)pVec)[2] = 0;
    flag = false;
    value = 0;
    return this;
}

// @ 0x00570c40
float cTraitQuery::Op1(cFeatureVector* a, cFeatureVector* b)
{
    struct H {
        static __forceinline Key12* End(cTraitSet& s) { return s.mpEnd; }
        static __forceinline Key12* Find(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<5>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
        static __forceinline float Abs(float x) { return fabsf(x); }
    };
    Key12* p = a->begin();
    Key12* g = b->begin();
    Key12* v = a->end();
    Key12* u = b->end();
    float f = 0.0f;
    Key12* y = mFeatures.begin();
    Key12* q = mFeatures.end();

    for (; y != q; ++y)
    {
        Key12* w = y;
        float weight = 0.0f;
        float z = 0.0f;

        if (p != v && *p < *w)
            ++p;
        if (g != u && *g < *w)
            ++g;

        if (H::Find(g_traitSet_15e4a1c, *w) == H::End(g_traitSet_15e4a1c))
            continue;

        if (p != v && *p == *w)
        {
            weight = p->mC;
            if (g != u && *g == *w)
            {
                z = g->mC;
                f = H::Abs(weight - z) * w->mC + f;
            }
            else
            {
                f = weight * w->mC + f;
            }
        }
        else if (g != u && *g == *w)
        {
            z = g->mC;
            f = z * w->mC + f;
        }
    }
    return f;
}

// @ 0x00570e50
float cTraitQuery::Op2(cFeatureVector* a, cFeatureVector* b)
{
    struct H {
        static __forceinline Key12* End(cTraitSet& s) { return s.mpEnd; }
        static __forceinline Key12* Find3(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<3>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
        static __forceinline Key12* Find5(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<5>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
    };
    Key12* p = a->begin();
    Key12* f = b->begin();
    Key12* h = a->end();
    Key12* s = b->end();
    float i = 0.0f;
    float q = 0.0f;
    float n = 0.0f;

    while (p != h && f != s) {
        for (; p != h && f != s && *p < *f; ++p) {
            Key12* pA = p;
            if (H::Find3(g_traitSet_15e4a1c, *pA) != H::End(g_traitSet_15e4a1c))
                i += 1.0f;
        }
        for (; p != h && f != s && *f < *p; ++f) {
            Key12* pB = f;
            if (H::Find3(g_traitSet_15e4a1c, *pB) != H::End(g_traitSet_15e4a1c))
                q += 1.0f;
        }
        for (; *p == *f && p != h && f != s; ++p, ++f) {
            Key12* pC = p;
            if (H::Find5(g_traitSet_15e4a1c, *pC) != H::End(g_traitSet_15e4a1c)) {
                n += 1.0f;
                i += 1.0f;
                q += 1.0f;
            }
        }
    }
    struct TD { unsigned char f; };
    return ((TraitData*)&TD())->Intersect(a, b) * (i + q) / (2.0f * n);
}

// @ 0x00571100
float cTraitQuery::Op3(cFeatureVector* a, cFeatureVector* b)
{
    struct H {
        static __forceinline Key12* End(cTraitSet& s) { return s.mpEnd; }
        static __forceinline Key12* Find(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
        static __forceinline Key12* Find3(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<3>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
        static __forceinline float Finish(float fA, float fB, float fC) {
            float nA = (float)(double)(float)sqrt((double)fB);
            float nB = (float)(double)(float)sqrt((double)fC);
            return (float)acos((double)(fA / (nA * nB)));
        }
    };
    Key12* p = a->begin();
    Key12* f = b->begin();
    Key12* h = a->end();
    Key12* fA = b->end();
    float n = 0.0f;
    float s = 0.0f;
    float q = 0.0f;

    while (p != h && f != fA) {
        for (; p != h && f != fA && *p < *f; ++p) {
            Key12* pA = p;
            if (H::Find(g_traitSet_15e4a1c, *pA) != H::End(g_traitSet_15e4a1c))
                s += pA->mC * pA->mC;
        }
        for (; p != h && f != fA && *f < *p; ++f) {
            Key12* pB = f;
            if (H::Find(g_traitSet_15e4a1c, *pB) != H::End(g_traitSet_15e4a1c))
                q += pB->mC * pB->mC;
        }
        for (; *p == *f && p != h && f != fA; ++p, ++f) {
            Key12* pA = p;
            float mB = f->mC;
            if (H::Find(g_traitSet_15e4a1c, *pA) != H::End(g_traitSet_15e4a1c)) {
                n += pA->mC * mB;
                s += pA->mC * pA->mC;
                q += mB * mB;
            }
        }
    }
    for (; p != h && f == fA; ++p) {
        Key12* pA = p;
        if (H::Find3(g_traitSet_15e4a1c, *pA) != H::End(g_traitSet_15e4a1c))
            s += pA->mC * pA->mC;
    }
    for (; p == h && f != fA; ++f) {
        Key12* pB = f;
        if (H::Find3(g_traitSet_15e4a1c, *pB) != H::End(g_traitSet_15e4a1c))
            q += pB->mC * pB->mC;
    }

    return H::Finish(n, s, q);
}

// @ 0x00571530
bool IntersectWeights(const cFeatureVector_s0057_09b0__g7* a, const WeightVector* b)
{
    WeightPair* wtIt = b->mpBegin;
    WeightPair* wtEnd = b->mpEnd;
    Key12_s0057_09b0__g7* fit = a->mpBegin;
    Key12_s0057_09b0__g7* fitEnd = a->mpEnd;

    for (; fit != fitEnd; ++fit)
    {
        for (; wtIt != wtEnd && wtIt->mKey < fit->mA; ++wtIt)
            ;
        if (wtIt == wtEnd || wtIt->mKey != fit->mA)
            return false;
        fit->mC *= wtIt->mVal;
    }
    return true;
}

// @ 0x005715d0
bool Key12::operator<(const Key12& rhs) const
{
    if (mA < rhs.mA)
        return true;
    if (mA != rhs.mA)
        return false;
    return mB < rhs.mB;
}

// @ 0x00571610
bool Key12::operator==(const Key12& rhs) const
{
    if (mA != rhs.mA)
        return false;
    return mB == rhs.mB;
}

// @ 0x00571640
cFeatureVector::cFeatureVector()
{
    mfLen = 0.0f;
}

// @ 0x00571680
void cFeatureVector::clear()
{
    ScratchSlots<6>();
    ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd);
    mfLen = 0.0f;
}

// @ 0x005716c0
Key12* cFeatureVector::begin()
{
    Key12* p = mpBegin;
    return p;
}

// @ 0x005716e0
Key12* cFeatureVector::end()
{
    Key12* p = mpEnd;
    return p;
}

// @ 0x00571700
void cFeatureVector::ResetResourceType()
{
    ((VectorU32*)this)->empty();
}
