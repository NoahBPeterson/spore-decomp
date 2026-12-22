// src/game/SPEditors/TraitVector.cpp
// Object file: SPEditors/TraitVector.obj.
//
// Feature vectors (an eastl::vector_map of cID -> weight) and the similarity operators that compare them:
// the set-membership Manhattan distance, the blend operators, and the vector reallocation helpers.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/Traits/cFeatureVector.h"
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
void operator delete[](void*);  // 0x00f47380
struct WeightVector;
struct cFeatureVector_s0057_09b0__g7;
bool IntersectWeights(cFeatureVector_s0057_09b0__g7 const*, WeightVector const*);  // 0x00571530
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

// ---- types shared by the similarity operators (slice s005709b0)
struct Allocator { const char* mpName; };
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

    ~KeyVector();                                                            // 0x5719a0 (frees the buffer)
    Key12* insert(Key12* position, const Key12& value);                      // 0x5718f0
};
struct InsertResult {
    Key12* position;      // +0x0
    bool inserted;        // +0x4
    InsertResult(Key12* p, bool b) { position = p; inserted = b; }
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
    void assign(const cFeatureVector& other);                // 0x571720
    float add(const Key12& key, float value);                // 0x571790
    InsertResult insertValue(const Key12& value);            // 0x00571840
};
Key12* __cdecl lower_bound(Key12* first, Key12* last, const Key12& value, unsigned char comp);  // 0x571c40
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
static const float kfSimilarityError = 4294967296.0f;       // 0x13f4fd0 == (float)0xFFFFFFFF, "no such operator"
struct TraitData_s0057_09b0 {
    unsigned char mFlag;                                      // +0x00
    TraitData_s0057_09b0() { mFlag = 0; }
    float Intersect(cFeatureVector* a, cFeatureVector* b);   // 0x005704c0 (ignores this)
};

// ---- types shared by TraitData::Intersect and TraitData::Blend (slice s0056fb90)
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
struct SetPair { void* first; void* second; };
struct VectorSetU32 {
    void*    mpBegin;                   // +0
    void*    mpEnd;                     // +4  (0x015e4a20)
    void*    mpCapacity;                // +8
    uint32_t mAllocator;                // +0xc
    void  equal_range(SetPair* out, const void* value);   // 0x00555980
};
extern VectorSetU32 g_rigBlockSet;             // 0x015e4a1c
struct Key1c {
    uint32_t a; uint32_t b;
    bool operator<(const Key1c& k) const;    // @ 0x005715d0
    bool operator==(const Key1c& k) const;   // @ 0x00571610
};
struct FeatureVector {
    void*    mpBegin;                   // +0
    void*    mpEnd;                     // +4
    void*    mpCapacity;                // +8
    uint32_t mAllocator;                // +0xc
};
struct Elem12 {                         // entry of a cFeatureVector: 8-byte key + float
    Key1c key;                          // +0
    float f;                            // +8
};
struct TraitData {                      // object holding two cFeatureVector members
    cFeatureVector mBase;               // +0
    cFeatureVector mExtra;              // +0x1c
    float Intersect(FeatureVector* lhs, FeatureVector* rhs);   // 0x005704c0 (ret 8)
    void  Blend(bool positive, FeatureVector* src, uint32_t amount);   // 0x005708d0 (ret 0xc)
};

// callee defined outside this object

// ---- vector reallocation helpers (slice s005718f0)
struct Key12_s0057_18f0 {
    uint32_t mA;
    uint32_t mB;
    uint32_t mC;
    bool operator<(const Key12_s0057_18f0& rhs) const;      // 0x5715d0
};
extern "C" Key12_s0057_18f0* __cdecl FUN_0050f8b0(Key12_s0057_18f0* first, Key12_s0057_18f0* last, Key12_s0057_18f0* dest) throw(...);   // 0x50f8b0
inline Key12_s0057_18f0* copy_backward_impl(Key12_s0057_18f0* first, Key12_s0057_18f0* last, Key12_s0057_18f0* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
inline Key12_s0057_18f0* copy_backward(Key12_s0057_18f0* first, Key12_s0057_18f0* last, Key12_s0057_18f0* resultEnd)
{
    // The three unused flags are the dispatch values the original inlining passed to _Copy_backward;
    // /Od still reserves their slots, so they must stay.
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}
struct KeyVector_s0057_18f0 {
    Key12_s0057_18f0* mpBegin;
    Key12_s0057_18f0* mpEnd;
    Key12_s0057_18f0* mpCapacity;
    Allocator mAllocator;

    inline Key12_s0057_18f0* DoAllocate(uint32_t n) {
        uint32_t reserved[16];   // unused slots of the inlined allocator layers
        return n ? (Key12_s0057_18f0*)EASTL_Allocate(&mAllocator, n * sizeof(Key12_s0057_18f0), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t n) {
        void* q = p;
        operator delete[](q);
    }
    inline void DoFree(Key12_s0057_18f0* p, uint32_t n) {
        if (p)
            deallocate(p, n * sizeof(Key12_s0057_18f0));
    }
    ~KeyVector_s0057_18f0();
    Key12_s0057_18f0* insert(Key12_s0057_18f0* position, const Key12_s0057_18f0& value);
    void DoInsertValue(Key12_s0057_18f0* position, const Key12_s0057_18f0& value);
};
struct KeyComparator {
    inline bool operator()(const Key12_s0057_18f0& a, const Key12_s0057_18f0& b) const { return a < b; }
};
inline void advance(Key12_s0057_18f0*& i, int n) { i += n; }

// Byte-exact source lifted from retail's machine code (match/slices/s005704c0/s005704c0.cpp).
extern "C" unsigned char g_01485378[];   // 0x01485378 (0.0f)
extern "C" unsigned char g_015e4a1c[];   // 0x015e4a1c (g_rigBlockSet)
extern "C" unsigned char g_015e4a20[];   // 0x015e4a20 (g_rigBlockSet.mpEnd)
struct C_00555980_s005704c0 { void FUN_00555980(unsigned int, unsigned int); };
struct C_005715d0_s005704c0 { int FUN_005715d0(unsigned int); };
struct C_00571610_s005704c0 { int FUN_00571610(unsigned int); };

// @ 0x005704c0
float TraitData::Intersect(FeatureVector* a4, FeatureVector* a8)
{
    int v_l44_f;
    float v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    float v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l124_c;
    int dead_1_b[3];
    int v_l108_63;
    int v_l104_30;
    int v_l100_b;
    int v_l96_a;
    int v_l92;
    int dead_0_25[3];
    int v_l76_c;
    int v_l72_a;
    int v_l68;
    int v_l128;
    int v_l164_d;
    int v_l160_15;
    int v_l156_55;
    int dead_2_11[3];
    int v_l140_11;
    int v_l136_13;
    int v_l132;
    int v_l172_11;
    int v_l168;
    int v_l196_62;
    int v_l192_29;
    int v_l188;
    int dead_3[3];
    v_l8 = (int)((cFeatureVector*)a4)->begin();
    v_l20_q = (int)((cFeatureVector*)a8)->begin();
    v_l12_40 = (int)((cFeatureVector*)a4)->end();
    v_l16_i = (int)((cFeatureVector*)a8)->end();
    v_l24 = (float)*(float*)g_01485378;
    while (v_l8 != v_l12_40 && v_l20_q != v_l16_i) {
        for (; v_l8 != v_l12_40 && (v_l20_q != v_l16_i && (int)(unsigned char)((C_005715d0_s005704c0*)v_l8)->FUN_005715d0((unsigned int)v_l20_q) != 0); v_l8 = v_l8 + 12) {
            v_l28_g = v_l8;
            ((C_00555980_s005704c0*)(int)g_015e4a1c)->FUN_00555980((unsigned int)(int)&v_l56_a, (unsigned int)v_l28_g);
            if (v_l56_a != v_l52_w) {
                v_l64_z = v_l56_a;
            } else {
                v_l60_f = *(int*)g_015e4a20;
                v_l64_z = v_l60_f;
            }
            v_l68 = *(int*)g_015e4a20;
            if (v_l64_z != v_l68) {
                v_l24 = (float)((float)v_l24 + (float)*(float*)((char*)v_l28_g + 8));
            }
        }
        for (; v_l8 != v_l12_40 && (v_l20_q != v_l16_i && (int)(unsigned char)((C_005715d0_s005704c0*)v_l20_q)->FUN_005715d0((unsigned int)v_l8) != 0); v_l20_q = v_l20_q + 12) {
            v_l32_p = v_l20_q;
            ((C_00555980_s005704c0*)(int)g_015e4a1c)->FUN_00555980((unsigned int)(int)&v_l76_c, (unsigned int)v_l32_p);
            if (v_l76_c != v_l72_a) {
                v_l96_a = v_l76_c;
            } else {
                v_l92 = *(int*)g_015e4a20;
                v_l96_a = v_l92;
            }
            v_l100_b = *(int*)g_015e4a20;
            if (v_l96_a != v_l100_b) {
                v_l24 = (float)((float)v_l24 + (float)*(float*)((char*)v_l32_p + 8));
            }
        }
        for (; (int)(unsigned char)((C_00571610_s005704c0*)v_l8)->FUN_00571610((unsigned int)v_l20_q) != 0 && (v_l8 != v_l12_40 && v_l20_q != v_l16_i); v_l8 = v_l8 + 12, v_l20_q = v_l20_q + 12) {
            v_l36_c = v_l8;
            v_l40_h = *(float*)((char*)v_l20_q + 8);
            ((C_00555980_s005704c0*)(int)g_015e4a1c)->FUN_00555980((unsigned int)(int)&v_l108_63, (unsigned int)v_l36_c);
            if (v_l108_63 != v_l104_30) {
                v_l128 = v_l108_63;
            } else {
                v_l124_c = *(int*)g_015e4a20;
                v_l128 = v_l124_c;
            }
            v_l132 = *(int*)g_015e4a20;
            if (v_l128 != v_l132) {
                if ((float)v_l40_h > (float)*(float*)((char*)v_l36_c + 8)) {
                    v_l24 = (float)((float)((float)v_l40_h - (float)*(float*)((char*)v_l36_c + 8)) + v_l24);
                } else {
                    v_l24 = (float)((float)(*(float*)((char*)v_l36_c + 8) - v_l40_h) + v_l24);
                }
            }
        }
    }
    for (; v_l8 != v_l12_40 && v_l20_q == v_l16_i; v_l8 = v_l8 + 12) {
        v_l44_f = v_l8;
        ((C_00555980_s005704c0*)(int)g_015e4a1c)->FUN_00555980((unsigned int)(int)&v_l140_11, (unsigned int)v_l44_f);
        if (v_l140_11 != v_l136_13) {
            v_l160_15 = v_l140_11;
        } else {
            v_l156_55 = *(int*)g_015e4a20;
            v_l160_15 = v_l156_55;
        }
        v_l164_d = *(int*)g_015e4a20;
        if (v_l160_15 != v_l164_d) {
            v_l24 = (float)((float)v_l24 + (float)*(float*)((char*)v_l44_f + 8));
        }
    }
    for (; v_l8 == v_l12_40 && v_l20_q != v_l16_i; v_l20_q = v_l20_q + 12) {
        v_l48 = v_l20_q;
        ((C_00555980_s005704c0*)(int)g_015e4a1c)->FUN_00555980((unsigned int)(int)&v_l172_11, (unsigned int)v_l48);
        if (v_l172_11 != v_l168) {
            v_l192_29 = v_l172_11;
        } else {
            v_l188 = *(int*)g_015e4a20;
            v_l192_29 = v_l188;
        }
        v_l196_62 = *(int*)g_015e4a20;
        if (v_l192_29 != v_l196_62) {
            v_l24 = (float)((float)v_l24 + (float)*(float*)((char*)v_l48 + 8));
        }
    }
    return (float)v_l24;
}

// Declarations the functions below use (from _at_00570000.cpp).
struct Sub { void Init(); };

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

// @ 0x005708d0
// Add +/-1 for every feature in `vec` to the base vector, then rebuild the extra vector with each
// feature scaled by amount/weight.
void TraitData::Blend(bool positive, FeatureVector* vec, uint32_t amount)
{
    float n30 = 1.0f;
    if (!positive)
        n30 = -n30;
    Key12* p30 = ((cFeatureVector*)vec)->begin();
    Key12* v = ((cFeatureVector*)vec)->end();
    for (; p30 != v; ++p30) {
        mBase.add(*p30, n30);
    }
    mExtra.clear();
    Key12* t32 = mBase.begin();
    Key12* t21 = mBase.end();
    for (; t32 != t21; ++t32) {
        Key12* b = t32;
        mExtra.add(*b, amount / b->mC);
    }
}

// @ 0x005709b0
float cTraitQuery::Compute(cFeatureVector* a, cFeatureVector* b)
{
    if (mWeighted == 0)
    {
        switch (mMode)
        {
        case 0:
        {
            TraitData_s0057_09b0 data;
            return data.Intersect(a, b);
        }
        case 1:
            return Op1(a, b);
        case 2:
            return Op2(a, b);
        case 3:
            return Op3(a, b);
        }
        return kfSimilarityError;
    }

    cFeatureVector fa;
    cFeatureVector fb;
    fa.assign(*a);
    fb.assign(*b);
    IntersectWeights((cFeatureVector_s0057_09b0__g7 const*)&fa, &mWeights);
    IntersectWeights((cFeatureVector_s0057_09b0__g7 const*)&fb, &mWeights);

    switch (mMode)
    {
    case 0:
    {
        TraitData_s0057_09b0 data;
        return data.Intersect(&fa, &fb);
    }
    case 1:
        return Op1(&fa, &fb);
    case 2:
        return Op2(&fa, &fb);
    case 3:
        return Op3(&fa, &fb);
    }
    return kfSimilarityError;
}

// Byte-exact source lifted from retail's machine code (match/slices/s00571720/s00571720.cpp).
struct C_0050f740_s00571720 { void FUN_0050f740(unsigned int, unsigned int); };
struct C_00571840_s00571720 { void FUN_00571840(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_s00571720 {
    int dead0[10];
    int v_l44[2];
    int v_l36;
    int v_l32;
    int dead1[6];
};
struct Fr1_s00571720 {
    int v_l88;
};
#pragma pack(pop)

// Declarations the functions below use (from _at_00570000.cpp).
struct Range { Key12* first; Key12* second; Range() {} };

struct cTraitSet : cFeatureVector {
    Range FUN_00555980(const Key12& key);    // 0x00555980  equal_range
};

extern cTraitSet g_traitSet_15e4a1c;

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

// Declarations the functions below use (from _at_00570000.cpp).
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

// Declarations the functions below use (from _at_00570000.cpp).
struct T12;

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

// @ 0x00571720
void cFeatureVector::assign(const cFeatureVector& a4)
{
    Fr0_s00571720 fb;
    Fr1_s00571720 fa;
    ((C_0050f740_s00571720*)(int)this)->FUN_0050f740((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4));
    fb.v_l32 = (int)(int)*(int*)((char*)&a4 + 4);
    fb.v_l36 = (int)(int)*(int*)(char*)&a4;
    fa.v_l88 = fb.v_l36;
    for (; fa.v_l88 != fb.v_l32; fa.v_l88 = fa.v_l88 + 12) {
        ((C_00571840_s00571720*)(int)this)->FUN_00571840((unsigned int)(int)&fb.v_l44, (unsigned int)fa.v_l88);
    }
    *(float*)((char*)(int)this + 24) = *(float*)((char*)&a4 + 24);
    return;
}

extern const float g_13f4fb8;   // 0x013f4fb8 (1/65536)

// @ 0x00571790
float cFeatureVector::add(const Key12& key, float value)
{
    struct H {
        struct Key8 { uint32_t mA, mB; };
        static __forceinline float AbsF(float x) {
            float t = x;
            return fabsf(t);
        }
    };
    if (H::AbsF(value) > g_13f4fb8) {
        Key12 k;
        *(H::Key8*)&k = *(const H::Key8*)&key;
        k.mC = value;
        InsertResult v = insertValue(k);
        float* p = (float*)((char*)v.position + 8);
        if (!v.inserted)
            *p += value;
        mfLen += value;
        ScratchSlots<10>();
        return *p;
    } else {
        return 0.0f;
    }
}

// 0x00571840 (hand-written spelling, kept for cFeatureVector::add above)
InsertResult cFeatureVector::insertValue(const Key12& value)
{
    Key12* pBegin = mpBegin;
    Key12* pEnd = mpEnd;
    Key12* pos = lower_bound(pBegin, pEnd, value, mSorted);
    if (pos != mpEnd && !(value < *pos))
        return InsertResult(pos, false);
    return InsertResult(insert(pos, value), true);
}

// Byte-exact source lifted from retail's machine code (match/slices/s00571840/s00571840.cpp).
struct C_005715d0_s00571840 { int FUN_005715d0(unsigned int); };
struct C_005718f0_s00571840 { int FUN_005718f0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00571c40(...);
#pragma pack(push, 1)
struct Fr0_s00571840 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead1;
    char dead2;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)

struct D_00571840_s00571840 { int FUN_00571840(int a4, int a8); };
// @ 0x00571840
int D_00571840_s00571840::FUN_00571840(int a4, int a8)
{
    Fr0_s00571840 fb;
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l24 = (int)(int)*(int*)(char*)(int)this;
    fb.v_l8 = (int)(int)FUN_00571c40((unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)a8, (unsigned int)(int)*(unsigned char*)((char*)(int)this + 20));
    fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
    if (fb.v_l8 != fb.v_l28) {
        fb.v_l32 = fb.v_l8;
        if ((int)(unsigned char)((C_005715d0_s00571840*)a8)->FUN_005715d0((unsigned int)fb.v_l32) == 0) {
            fb.v_l9 = (unsigned char)0;
            *(int*)(char*)a4 = fb.v_l8;
            *(unsigned char*)((char*)a4 + 4) = (unsigned char)(unsigned char)fb.v_l9;
            return (a4);
        }
    }
    fb.v_l10 = (unsigned char)1;
    fb.v_l16 = (int)((C_005718f0_s00571840*)(int)this)->FUN_005718f0((unsigned int)fb.v_l8, (unsigned int)a8);
    *(int*)(char*)a4 = fb.v_l16;
    *(unsigned char*)((char*)a4 + 4) = (unsigned char)(unsigned char)fb.v_l10;
    return (a4);
}

// @ 0x005718f0
// Returns an iterator to the inserted element. Appending at the end grows in place; anything else
// (or a full buffer) goes through the reallocating path.
Key12_s0057_18f0* KeyVector_s0057_18f0::insert(Key12_s0057_18f0* position, const Key12_s0057_18f0& value)
{
    const int index = position - mpBegin;
    if (position != mpEnd || mpEnd == mpCapacity)
        DoInsertValue(position, value);
    else
        ::new(mpEnd++) Key12_s0057_18f0(value);
    return mpBegin + index;
}

// @ 0x005719a0
KeyVector_s0057_18f0::~KeyVector_s0057_18f0()
{
    if (mpBegin)
        deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(Key12_s0057_18f0));
}

// @ 0x005719f0
// Shift the tail up by one to open a hole at `position`, or double the buffer and copy both halves
// when it is full. `pValue` is bumped past the hole when the value being inserted lives inside the
// buffer (e.g. insert(v[0], v[0])).
void KeyVector_s0057_18f0::DoInsertValue(Key12_s0057_18f0* position, const Key12_s0057_18f0& value)
{
    if (mpEnd != mpCapacity) {
        const Key12_s0057_18f0* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) Key12_s0057_18f0(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Key12_s0057_18f0* const pNewData = DoAllocate(nNewSize);
        Key12_s0057_18f0* pNewEnd = FUN_0050f8b0(mpBegin, position, pNewData);
        ::new(pNewEnd) Key12_s0057_18f0(value);
        ++pNewEnd;
        pNewEnd = FUN_0050f8b0(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00571c40
// Binary search over a sorted run: the first element not less than `value`.
Key12_s0057_18f0* __cdecl lower_bound(Key12_s0057_18f0* first, Key12_s0057_18f0* last, const Key12_s0057_18f0& value)
{
    int d = last - first;
    while (d > 0) {
        Key12_s0057_18f0* i = first;
        int d2 = d >> 1;
        advance(i, d2);
        KeyComparator compare;
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}
