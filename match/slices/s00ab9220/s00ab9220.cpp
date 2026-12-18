// Slice s00ab9220 -- Swarm effect object: ctor/dtor, EASTL vector helpers, static init.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// Notes on the shapes found in the original:
//  * 00ab9220 / 00ab9e00 are plain cdecl file-scope helpers.
//  * 00ab9270 / 00ab9720 are the pair dtor/ctor of the 0x6e8-byte Swarm object (__thiscall).
//  * 00ab9410/9550/9e40/9fe0 are eastl::vector<Vector3> members (3 pointers + inline-buffer
//    pointer at +0x10, element stride 12).  00aba040 is the same code for vector<float>.
//  * 00ab9320 / 00ab9a40 are methods on the object whose +0x10 field points at the config block.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebb38[];
extern "C" char g_13ef094[];
extern "C" char g_13f2194[];
extern "C" char g_13f21d4[];
extern "C" char g_1459638[];
extern "C" char g_145963c[];
extern "C" char g_1459678[];

#include "types.h"
#include <math.h>

// ---------------------------------------------------------------------------------------------------
// External helpers referenced by the slice (call targets are relocations; names are ours).
// ---------------------------------------------------------------------------------------------------
void* __cdecl ea_allocate(unsigned size, const char* file, int a, int b, int tag, int line);
void* __cdecl ea_copy(void* first, void* last, void* dst);
void  __cdecl sp_free(void* p);
void  __cdecl operator_new_arr(void* dst, int zero, unsigned size);
void  __cdecl copy_vec12(void* dst, unsigned n, const void* src);
void  __cdecl erase_range(void* first, void* last);
void  __cdecl eastl_vec_fill(void* a, void* b, void* c);
void  __cdecl eastl_vec_shift(void* a, void* b, void* c, void* d, void* e);
void  __cdecl eastl_vec_backward(void* a, void* b, void* c);
void  __cdecl memmove_impl(void* dst, const void* src, unsigned n);
void  __cdecl mat3_assign(void* self, const void* src);

// Virtual-call helpers: the slot offsets are byte offsets into the vtable.
static __forceinline int vcall_i(void* o, int off)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*))f)(o);
}
static __forceinline int vcall_ii(void* o, int off, int a, int b)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, int, int))f)(o, a, b);
}
static __forceinline int vcall_iii(void* o, int off, int a, int b, int c)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, int, int, int))f)(o, a, b, c);
}
static __forceinline int vcall_p1(void* o, int off, void* a)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*))f)(o, a);
}
static __forceinline int vcall_ptr(void* o, int off, void* a, void* b)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*, void*))f)(o, a, b);
}
static __forceinline int vcall_ptr(void* o, int off, void* a, void* b, void* c)
{
    void** vt = *(void***)o;
    void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*, void*, void*))f)(o, a, b, c);
}

// A 12-byte element (Vector3).
struct V3 { float x, y, z; };
extern float g_1459634;              // 0x01459634
extern const float g_1485720;        // 0x01485720  1.0f
struct V2 { float x, y; };
extern V2 g_16797c0;                 // 0x016797c0
extern V3 g_1679790;          // 0x01679790
struct M3Assign { char m[0x24]; void Assign(const void* src); /* 0x0041cb40 */ };

// eastl::vector<Vector3> with an inline buffer; the buffer pointer lives at +0x10 and is compared
// against mpBegin before every free (that is the `?? 0 && ?? != mInline` test in every helper).
struct V12
{
    V3*   mBegin;                    // +0x00
    V3*   mEnd;                      // +0x04
    V3*   mCap;                      // +0x08
    int   m01C;                      // +0x0c
    void* mInline;                   // +0x10

    __declspec(noinline) void reserve(unsigned n);
    void  insert_n(V3* pos, unsigned n, const V3& v);
    V3*   insert_one(V3* pos, const V3& v);
    void  resize(unsigned n, const V3& v);
    V3*   erase(V3* first, V3* last);
};

// eastl::vector<float>, same layout.
struct VF
{
    float* mBegin;                   // +0x00
    float* mEnd;                     // +0x04
    float* mCap;                     // +0x08
    int    m01C;                     // +0x0c
    void*  mInline;                  // +0x10

    void   insert_n(float* pos, unsigned n, const float& v);
    __declspec(noinline) void reserve_f(unsigned cap);   // 0x00ab94c0 (thiscall, pops 4)
};

// EA::Random::RandomLinearCongruential: the effect's random source is the global at 0x016778dc.
struct RandomLinearCongruential
{
    double RandomDoubleUniform();    // 0x009360d0
};
extern RandomLinearCongruential g_16778dc;   // 0x016778dc
extern "C" char g_1565734[];                 // 0x01565734

// The 0x6e8-byte Swarm object.  Only the fields this slice touches are named; everything else is
// reached through byte offsets so the layout stays exact.
struct Big
{
    void* m000;                      // +0x000 vptr
    void* m004;                      // +0x004 vptr (GmeIComponent)
    void* m008;                      // +0x008 vptr (GmeRefCount)
    int   m00C;                      // +0x00c
    char  b010;                      // +0x010
    char  b011;                      // +0x011
    char  b012;                      // +0x012
    char  pad013;
    int   m014;                      // +0x014  (param stored by ctor)
    int   m018;
    char  pad01C[0x134 - 0x01C];
    V12   mVec134;                   // +0x134  vector<Vector3> (0x14 bytes, ends +0x148)
    char  pad148[0x53C - 0x148];
    int   m53C;
    char  pad540[0x54C - 0x540];
    int   m54C;
    char  pad550[0x570 - 0x550];
    int   m570;
    char  pad574[0x580 - 0x574];
    int   m580;
    char  pad584[0x6D4 - 0x584];
    int   m6D4;
    int   m6D8;
    int   m6DC;
    int   m6E0;

    Big*  ctor(int param);
    void  dtor();
    void  Init(int* a2, int* a3, int unused3);

    // helper accessors for the byte-offset fields used below
    char* base() { return (char*)this; }
};

// The object 00ab9320 / 00ab9a40 are called on: a cSPTransform-ish block whose +0x10 points at the
// shared config record.
struct Cfg
{
    int   m000, m004, m008, m00C, m010, m014, m018, m01C, m020, m024;
    int   m028, m02C, m030, m034, m038, m03C, m040;
    float m044;
    char  pad048[0x0E8 - 0x048];
    int   m0E8;
    float m0EC;
    float m0F0[8];                   // +0x0f0 .. +0x10f
    char  pad110[0x114 - 0x110];
    float m114, m118;
    char  pad11C[0x138 - 0x11C];
    int   m138, m13C, m140, m144;
};

// ===================================================================================================
// 0x00ab9220  one-shot static initialiser: allocate the two 0x80-byte hook tables and patch them.
// ===================================================================================================
typedef void (__cdecl* TrailFn)();
extern TrailFn g_1679690[0x20];   // 0x01679690 ribbon stream hook table
extern TrailFn g_1679710[0x20];   // 0x01679710 trail fill hook table
void __cdecl FUN_00ab7720();      // 0x00ab7720 Trail_FillVertices
void __cdecl FUN_00ab86d0();      // 0x00ab86d0 Trail_FillStrip
void __cdecl FUN_00ab3370();      // 0x00ab3370 cRibbonEffect_StreamQuads
// @ 0x00ab9220
void __cdecl FUN_00ab9220(char param_1)
{
    if (param_1 != 0) {
        operator_new_arr(g_1679690, 0, sizeof(g_1679690));
        operator_new_arr(g_1679710, 0, sizeof(g_1679710));
        g_1679710[0] = FUN_00ab7720;
        g_1679710[8] = FUN_00ab86d0;
        g_1679690[0] = FUN_00ab3370;
    }
}

// ===================================================================================================
// 0x00ab9270  destructor of the Swarm object.
// ===================================================================================================
// @ 0x00ab9270
void Big::dtor()
{
    *(void* volatile*)&m000 = (void*)g_1459678;
    *(void* volatile*)&m004 = (void*)g_145963c;
    *(void* volatile*)&m008 = (void*)g_1459638;

    int o1 = *(int volatile*)&m6DC;
    if (o1 != 0) {
        void* o = (void*)o1;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    int o2 = *(int volatile*)&m6D8;
    if (o2 != 0) {
        void* o = (void*)o2;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    if (m570 != 0 && m570 != m580)
        sp_free((void*)m570);
    if (m53C != 0 && m53C != m54C)
        sp_free((void*)m53C);
    if (mVec134.mBegin != 0 && (void*)mVec134.mBegin != mVec134.mInline)
        sp_free(mVec134.mBegin);

    m004 = (void*)g_13f21d4;
    m008 = (void*)g_13ef094;
}

// ===================================================================================================
// 0x00ab9e00  factory: allocate a 0x6e8-byte Swarm object, construct it, return its +4 subobject.
// ===================================================================================================
// @ 0x00ab9e00
int* __cdecl FUN_00ab9e00(int param_1)
{
    Big* p = (Big*)ea_allocate(0x6e8, "Swarm", 0, 0, 0, 0);
    if (p != 0) {
        Big* r = p->ctor(param_1);
        if (r != 0)
            return (int*)((char*)r + 4);
    }
    return 0;
}

// ===================================================================================================
// 0x00ab9410  vector<Vector3>::reserve(n)
// ===================================================================================================
// @ 0x00ab9410
void V12::reserve(unsigned n)
{
    if (n > (unsigned)(mCap - mBegin)) {
        V3* p;
        if (n != 0)
            p = (V3*)ea_allocate(n * 12, "EASTL", 0, 0, (int)g_13ebb38, 0xd1);
        else
            p = 0;
        ea_copy(mBegin, mEnd, p);
        if (mBegin != 0 && (void*)mBegin != mInline)
            sp_free(mBegin);
        unsigned cnt = (unsigned)(mEnd - mBegin);
        mBegin = p;
        mEnd   = p + cnt;
        mCap   = p + n;
    }
}

// ===================================================================================================
// 0x00ab9fe0  vector<Vector3>::resize(n, value)
// ===================================================================================================
// @ 0x00ab9fe0
void V12::resize(unsigned n, const V3& v)
{
    if (n > (unsigned)(mEnd - mBegin))
        insert_n(mEnd, n - (unsigned)(mEnd - mBegin), v);
    else
        erase(mBegin + n, mEnd);
}

// ===================================================================================================
// 0x00ab9e40  vector<Vector3>::insert(pos, value) -- single element.
// ===================================================================================================
// @ 0x00ab9e40
V3* V12::insert_one(V3* pos, const V3& v)
{
    V3* end = mEnd;
    if (end != mCap) {
        V3* src = (V3*)&v;
        if (src >= pos && src < end)
            src = src + 1;
        if (end != 0) {
            end->x = end[-1].x;
            end->y = end[-1].y;
            end->z = end[-1].z;
        }
        V3* p = mEnd - 1;
        while (p != pos) {
            V3* q = p - 1;
            V3* d = p;
            d->x = q->x;
            d->y = q->y;
            d->z = q->z;
            p = q;
        }
        pos->x = src->x;
        pos->y = src->y;
        pos->z = src->z;
        mEnd = mEnd + 1;
        return pos;
    }

    unsigned cnt = (unsigned)(end - mBegin);
    unsigned newCap = cnt * 2;
    if (cnt == 0)
        newCap = 1;
    V3* p = 0;
    if (newCap != 0)
        p = (V3*)ea_allocate(newCap * 12, "EASTL", 0, 0, 0x013ebb38, 0xd1);
    V3* written = pos;
    if (p != 0) {
        ea_copy(mBegin, pos, p);
        written = p + (pos - mBegin);
        *written = v;
    }
    V3* newEnd = (V3*)ea_copy(pos, end, written + 1);
    if (mBegin != 0 && (void*)mBegin != mInline)
        sp_free(mBegin);
    mBegin = p;
    mEnd   = newEnd;
    mCap   = p + newCap;
    return written;
}

// ===================================================================================================
// 0x00ab9550  vector<Vector3>::insert_n(pos, n, value)
// ===================================================================================================
struct InsertVec3 {
    float x, y, z;
    InsertVec3(const InsertVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct InsertVec3Vector { InsertVec3 *mBegin, *mEnd, *mCap; int m0c; InsertVec3* mInline; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterV3 { InsertVec3* mpCurrent; InsertIterV3() : mpCurrent(0) {} };
struct InsertTagV3 {};
InsertIterV3 InsertUninitCopy(const InsertVec3* first, const InsertVec3* last, InsertVec3* dest, InsertTagV3);   // 0x00951740
void InsertUninitFillN(InsertVec3* dest, unsigned n, const InsertVec3* value);   // 0x006a4100
void InsertCopyBackward(InsertVec3* first, InsertVec3* last, InsertVec3* destEnd);   // 0x00abced0
void InsertFill(InsertVec3* first, InsertVec3* last, const InsertVec3* value);   // 0x00a177f0
InsertVec3* InsertUninitMove(InsertVec3* first, InsertVec3* last, InsertVec3* dest);   // 0x007ec550
static __forceinline InsertVec3* UninitCopyTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest)
{
    InsertTagV3 tag;
    const InsertIterV3 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertVec3* dest, unsigned n, const InsertVec3* value)
{
    InsertUninitFillN(dest, n, value);
}
static __forceinline InsertVec3* UninitMoveTail(InsertVec3* first, InsertVec3* last, InsertVec3* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertVectors(InsertVec3Vector* v, InsertVec3* position, unsigned n, const InsertVec3& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const InsertVec3 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            InsertVec3* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertVec3* const pNewData = nNewSize ? (InsertVec3*)ea_allocate(nNewSize * sizeof(InsertVec3), "EASTL", 0, 0, (int)g_13ebb38, 0xd1) : 0;
        InsertVec3* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && v->mBegin != v->mInline)
            sp_free(v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}

// @ 0x00ab9550
void V12::insert_n(V3* position, unsigned n, const V3& value)
{
    InsertVectors((InsertVec3Vector*)this, (InsertVec3*)position, n, *(const InsertVec3*)&value);
}

// ===================================================================================================
// 0x00aba040  vector<float>::insert_n(pos, n, value)
// ===================================================================================================
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);
static __forceinline float* CopyWords(const float* first, const float* last, float* dest)
{
    return (float*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline float* UninitCopyWords(const float* first, const float* last, float* dest)
{
    float* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline float* CopyWordsBackward(const float* first, const float* last, float* destEnd)
{
    return (float*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(float* first, float* last, const float& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(float* first, unsigned n, const float& value)
{
    const float temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// @ 0x00aba040
void VF::insert_n(float* position, unsigned n, const float& value)
{
    if (n <= (unsigned)(mCap - mEnd)) {
        if (n > 0) {
            const float temp = value;
            const unsigned nExtra = (unsigned)(mEnd - position);
            float* const pEnd = mEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyWords(position, pEnd, mEnd);
                mEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        float* const pNewData = nNewSize ? (float*)ea_allocate(nNewSize * sizeof(float), "EASTL", 0, 0, (int)g_13ebb38, 0xd1) : 0;
        float* pNewEnd = UninitCopyWords(mBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mEnd, pNewEnd);
        if (mBegin && (void*)mBegin != mInline)
            sp_free(mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// ===================================================================================================
// 0x00ab9320  set the two transforms; when the fast flag is set compose them and reset the state.
// ===================================================================================================
// 0x00ab9320: the effect's pair of transforms.  The object at +0x10 holds the config block; the first
// transform at +0x78 (and the point/vector copied out of it to +0x60/+0x6c) is set from the first
// argument alone or, when the config's bit 13 is set, from the product of both arguments (the second
// transform then resets to identity).
struct Mat3x3 { V3 r0, r1, r2; };
struct cSPTransformOps
{
    uint16_t mFlags;                 // +0x00
    uint16_t mModificationCount;     // +0x02
    V3       mTranslation;           // +0x04
    float    mScale;                 // +0x10
    Mat3x3   mRotation;              // +0x14 .. +0x37
    cSPTransformOps* Assign(const void* src);   // 0x00537dc0
};
extern Mat3x3 g_1679888;             // 0x01679888  identity rotation
extern V3     g_16797dc;             // 0x016797dc  zero translation
void* __cdecl FUN_007d5590(void* out, const void* a, const void* b);   // 0x007d5590  operator*(cTransform, cTransform)

struct SwarmXformPair
{
    char             pad00[0x10];
    Cfg*             mCfg;           // +0x10
    char             pad14[0x60 - 0x14];
    V3               mPoint;         // +0x60
    V3               mVector;        // +0x6c
    cSPTransformOps  mWorld;         // +0x78
    cSPTransformOps  mLocal;         // +0xb0

    void FUN_00ab9320(const void* a2, const void* a3);   // 0x00ab9320
};

// @ 0x00ab9320
void SwarmXformPair::FUN_00ab9320(const void* a2, const void* a3)
{
    if ((((unsigned)mCfg->m008 >> 0xd) & 1) == 0) {
        mWorld.Assign(a2);
        mLocal.Assign(a3);
    } else {
        cSPTransformOps product;
        mWorld.Assign(FUN_007d5590(&product, a2, a3));
        mLocal.mRotation = g_1679888;
        mLocal.mScale = 1.0f;
        mLocal.mTranslation = g_16797dc;
        mLocal.mFlags = 0;
        mLocal.mModificationCount = 0;
    }
    mPoint = mWorld.mTranslation;
    mVector = mWorld.mRotation.r0;
}

// ===================================================================================================
// 0x00ab9720  constructor of the Swarm object (0x6e8 bytes).
// ===================================================================================================
// @ 0x00ab9720
Big* Big::ctor(int param)
{
    char* s = base();
    M3Assign* rot;

    *(void* volatile*)(s + 0x008) = (void*)g_13ef094;
    *(int*)(s + 0x00C)   = 0;
    *(void**)(s + 0x004) = (void*)g_13f21d4;
    *(void* volatile*)(s + 0x008) = (void*)g_13f2194;
    *(float*)(s + 0x044) = g_1459634;
    *(void**)(s + 0x000) = (void*)g_1459678;
    *(void**)(s + 0x004) = (void*)g_145963c;
    *(void**)(s + 0x008) = (void*)g_1459638;
    *(char*)(s + 0x010)  = 0;
    *(char*)(s + 0x011)  = 1;
    *(char*)(s + 0x012)  = 0;
    *(int*)(s + 0x014)   = param;
    *(int*)(s + 0x018)   = 0;
    *(int*)(s + 0x01C)   = 0;
    *(float*)(s + 0x028) = 0.0f;
    *(float*)(s + 0x02C) = 0.0f;
    *(float*)(s + 0x030) = 0.0f;
    *(float*)(s + 0x034) = 0.0f;
    *(int*)(s + 0x038)   = 0;
    *(float*)(s + 0x03C) = 0.0f;
    *(float*)(s + 0x040) = 0.0f;
    *(float*)(s + 0x048) = g_1485720;
    *(float*)(s + 0x04C) = 0.0f;
    *(float*)(s + 0x050) = 0.0f;
    *(float*)(s + 0x054) = 0.0f;
    *(float*)(s + 0x058) = 0.0f;
    *(float*)(s + 0x05C) = 0.0f;
    *(float*)(s + 0x060) = 0.0f;
    *(float*)(s + 0x064) = 0.0f;
    *(float*)(s + 0x068) = 0.0f;
    *(float*)(s + 0x06C) = 0.0f;
    *(float*)(s + 0x070) = g_1485720;
    *(float*)(s + 0x074) = 0.0f;
    *(float*)(s + 0x078) = 0.0f;
    *(short*)(s + 0x07C) = 0;
    *(short*)(s + 0x07E) = 0;
    *(float*)(s + 0x080) = g_16797dc.x;
    *(float*)(s + 0x084) = g_16797dc.y;
    *(float*)(s + 0x088) = g_16797dc.z;
    *(float*)(s + 0x08C) = g_1485720;
    rot = (M3Assign*)(s + 0x090);
    rot->Assign(&g_1679888);
    *(short*)(s + 0x0B6) = 0;
    *(short*)(s + 0x0B4) = 0;
    *(float*)(s + 0x0B8) = g_16797dc.x;
    *(float*)(s + 0x0BC) = g_16797dc.y;
    *(float*)(s + 0x0C0) = g_16797dc.z;
    *(float*)(s + 0x0C4) = g_1485720;
    rot = (M3Assign*)(s + 0x0C8);
    rot->Assign(&g_1679888);
    *(short*)(s + 0x0EC) = 0;
    *(short*)(s + 0x0EE) = 0;
    *(float*)(s + 0x0F0) = g_16797dc.x;
    *(float*)(s + 0x0F4) = g_16797dc.y;
    *(float*)(s + 0x0F8) = g_16797dc.z;
    *(float*)(s + 0x0FC) = g_1485720;
    *(float*)(s + 0x100) = g_1485720;
    *(float*)(s + 0x104) = g_16797c0.x;
    *(float*)(s + 0x108) = g_16797c0.y;
    *(float*)(s + 0x10C) = g_16797c0.x;
    *(float*)(s + 0x110) = g_16797c0.y;
    *(float*)(s + 0x114) = g_1485720;
    *(float*)(s + 0x118) = g_1485720;
    *(float*)(s + 0x11C) = g_1679790.x;
    *(float*)(s + 0x120) = g_1679790.y;
    *(float*)(s + 0x124) = g_1679790.z;
    *(char*)(s + 0x130)  = 0;
    *(int*)(s + 0x128)   = -1;

    {
        char* buf = s + 0x14c;
        V12* v = (V12*)(s + 0x134);
        v->mInline = buf;
        v->mEnd    = (V3*)buf;
        v->mBegin  = (V3*)buf;
        v->mCap    = (V3*)(buf + 0x3f0);
    }
    {
        char* buf = s + 0x554;
        V12* v = (V12*)(s + 0x53c);
        v->mInline = buf;
        v->mEnd    = (V3*)buf;
        v->mBegin  = (V3*)buf;
        v->mCap    = (V3*)(buf + 0x18);
    }
    *(float*)(s + 0x56C) = 0.0f;
    {
        char* buf = s + 0x588;
        V12* v = (V12*)(s + 0x570);
        v->mInline = buf;
        v->mEnd    = (V3*)buf;
        v->mBegin  = (V3*)buf;
        v->mCap    = (V3*)(buf + 0x150);
    }
    *(int*)(s + 0x6D8)  = 0;
    *(int*)(s + 0x6DC)  = 0;
    *(char*)(s + 0x6E0) = 0;
    *(char*)(s + 0x6E1) = 0;
    return this;
}

// ===================================================================================================
// 0x00ab9a40  initialise the effect from the two config objects.
// ===================================================================================================
// @ 0x00ab9a40
void Big::Init(int* a2, int* a3, int unused3)
{
    char* s = base();
    Cfg* cfg;

    *(int*)(s + 0x014) = vcall_i(a2, 0x20);
    *(int*)(s + 0x018) = vcall_i(a2, 0x2c);

    float k = *(float*)0x01565760;
    *(float*)(s + 0x048) = k;
    *(float*)(s + 0x04C) = k;
    *(float*)(s + 0x050) = k;
    float nk = -k;
    *(float*)(s + 0x054) = nk;
    *(float*)(s + 0x058) = nk;
    *(float*)(s + 0x05C) = nk;
    *(float*)(s + 0x024) = 0.0f;

    cfg = *(Cfg**)(s + 0x010);
    double lo = (double)*(float*)((char*)cfg + 0x0c);
    double hi = (double)*(float*)((char*)cfg + 0x10);
    double v = g_16778dc.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        v = hi;
    else if (!(lo <= v))
        v = lo;
    *(float*)(s + 0x028) = (float)v;
    *(float*)(s + 0x02C) = (float)(1.0 / v);
    cfg = *(Cfg**)(s + 0x010);
    *(int*)(s + 0x034) = cfg->m0E8;
    ((V12*)(s + 0x130))->reserve((unsigned)cfg->m0E8 + 1);
    ((VF*)(s + 0x56C))->reserve_f((unsigned)(*(Cfg**)(s + 0x010))->m0E8 + 1);
    cfg = *(Cfg**)(s + 0x010);
    ((V12*)(s + 0x538))->reserve((((unsigned)cfg->m008 >> 6) & 1) ? (unsigned)cfg->m0E8 + 1 : 2u);

    cfg = *(Cfg**)(s + 0x010);
    *(float*)(s + 0x030) = cfg->m0EC;
    {
        unsigned n = (unsigned)((*(int*)((char*)cfg + 0x2c) - *(int*)((char*)cfg + 0x28)) >> 2);
        unsigned i;
        for (i = 0; i < n; i++) {
            float f = *(float*)(*(int*)((char*)cfg + 0x28) + i * 4);
            if (f > *(float*)(s + 0x030))
                *(float*)(s + 0x030) = f;
        }
    }
    *(float*)(s + 0x030) = *(float*)(s + 0x030) * 0.5f;

    if ((cfg->m140 & cfg->m144) != -1) {
        int r2 = vcall_ii(a3, 0x8c, cfg->m140, cfg->m144);
        int old = *(int*)(s + 0x6D4);
        if (r2 != old) {
            if (r2 != 0)
                vcall_i((int*)r2, 0x00);
            *(int*)(s + 0x6D4) = r2;
            if (old != 0)
                vcall_i((int*)old, 0x04);
        }
    }
    cfg = *(Cfg**)(s + 0x010);
    if ((cfg->m138 & cfg->m13C) != -1) {
        int r2 = vcall_ii(a3, 0x8c, cfg->m138, cfg->m13C);
        int old = *(int*)(s + 0x6D8);
        if (r2 != old) {
            if (r2 != 0)
                vcall_i((int*)r2, 0x00);
            *(int*)(s + 0x6D8) = r2;
            if (old != 0)
                vcall_i((int*)old, 0x04);
        }
    }
    if (*(int*)(s + 0x6D4) != 0) {
        vcall_i(*(int**)(s + 0x6D4), 0x08);
        *(char*)(s + 0x6DC) = (char)vcall_i(*(int**)(s + 0x6D4), 0x1c);
    }
    if (*(int*)(s + 0x6D8) != 0) {
        vcall_i(*(int**)(s + 0x6D8), 0x08);
        *(char*)(s + 0x6DD) = (char)vcall_i(*(int**)(s + 0x6D8), 0x1c);
    }

    {
        int* p = (int*)vcall_i(a2, 0x20);
        cfg = *(Cfg**)(s + 0x010);
        float t = cfg->m114;
        if (t == -999.0f) {
            *(float*)(s + 0x040) = -999.0f;
        } else {
            *(float*)(s + 0x040) = (float)(fmod((double)t, 1.0) * 30.0f);
        }
        *(float*)(s + 0x044) = (cfg->m118 * 30.0f) / (float)cfg->m0E8;
        *(float*)(s + 0x568) = cfg->m044 * 30.0f;
        if (p != 0) {
            int st[8];
            int i;
            for (i = 0; i < 8; i++)
                st[i] = ((int*)cfg->m0F0)[i];
            unsigned char* kind = (unsigned char*)st + 8;     // byte 8 carries the flag, byte 9 the tag
            if ((((unsigned)cfg->m008 >> 0xc) & 1) == 0)
                kind[0] = 0;
            else
                kind[0] = (unsigned char)vcall_p1((int*)*(int*)(s + 0x014), 0x14, g_1565734);
            if (kind[1] == 0x0f) {
                int* q = (int*)vcall_i(a3, 0x14);
                kind[0] = (unsigned char)vcall_iii(q, 0x24, st[0], st[1], (int)kind[0]);
            }
            vcall_ptr(p, 0x18, s - 4, st, s + 0x124);
            vcall_ptr(p, 0x10, (void*)(int)kind[0], s + 0x128);
            *(char*)(s + 0x12C) = (char)kind[0];
        }
    }
}
