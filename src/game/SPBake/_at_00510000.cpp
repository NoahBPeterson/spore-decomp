// src/game/SPBake/_at_00510000.cpp -- migrated from slice(s) s0051d300 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00510000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "nSPSkinner/cPaintSystem.h"
#include "sse_helpers.h"
struct BoundingBox {  // defined in SPBake/SPEditorBaker.cpp
    void Reset();  // 0x00409c00
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00

// unnamed retail callees and globals (address in the comment)
extern void* g_vtblSimCreatureAbility;   // 0x013ef094
extern void* g_vtblF1c6c;                // 0x013f1c6c
extern void* g_vtblBca4;                 // 0x013ebca4
extern void* g_vtblBcb8;                 // 0x013ebcb8
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s0051d300 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtblSimCreatureAbility;   // 0x013ef094
extern void* g_vtblF1c6c;                // 0x013f1c6c
extern void* g_vtblBca4;                 // 0x013ebca4
extern void* g_vtblBcb8;                 // 0x013ebcb8
struct AtomicRefCounted {
    int vtbl;
    int mCount;
    int Release();              // 0x00402420 (thiscall)
};
struct ThreadedObject {
    void Release();              // 0x00404f90 Resource::ThreadedObject::Release (thiscall)
};
struct RefHolder {
    int vtbl;                    // +0x00
    AtomicRefCounted mRef;       // +0x04 (mCount at +0x08)
    int AddRef();
};
struct ThreadedRes {
    void dtor();
};
struct BitmapBase {
    BitmapBase(int w, int h);                                     // 0x00432960 (thiscall)
};
struct Bitmap : BitmapBase {
    Bitmap(int w, int h, int fill);
};
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
struct RC {                                   // AtomicRefCounted: refcount at +8
    int vtbl; int pad;
    volatile int mCount;
    void AddRef() { _InterlockedExchangeAdd((long*)&mCount, 1); }
    void Release();                           // 0x00402420
};
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct S6 { float f[19]; };             // 0x4c-byte scratch block (default at 0x013f1c20)
struct OutB {
    RC*   f0;           char p4[0x0c];
    float f10;          char p14[0x28];
    float f3c;          float f40;     char p44[8];
    float f4c;          float f50;     char p54[8];
    float f5c;          Vec3f f60;     float f6c;     char p70[4];
    float f74;          char p78[4];   float f7c;     float f80;     float f84;
    char  f88;          char p89[0x13]; unsigned f9c; unsigned fa0; unsigned fa4;
};
struct SrcInner { char pad[0x68]; unsigned mMask; };
struct SrcA {
    int idx;            char p4[0x18];
    unsigned flags;     char p20[8];
    int f28;            SrcInner* inner;      // +0x2c
    char p30[4];        float* values;        // +0x34
};
struct Sampler;
struct Tbl { char p[0x58]; int* ids; };
struct Singleton { char p[0x10]; Tbl* tbl; float Func5169d0(); };   // 0x005169d0
Singleton* GetSingleton();                                           // 0x00401080
struct Filler { void Fill(S6* out, float t, int a, int b, int id); };// 0x00515710
struct ItemVec {
    RC** mBegin; RC** mEnd;
};
float Frac(float v, float* whole);                                    // 0x004fa520 (cdecl)
extern "C" Vec3f HSVtoRGB(Vec3f hsv) throw(...);                                            // 0x0052a030 (cdecl)
extern "C" S6 g_default6;                                                 // 0x013f1c20
extern "C" Vec3f g_palette[];                                             // 0x015df204
static inline float WrapHue(float h)
{
    float d;
    return Frac(h / 360.0f, &d) * 360.0f;
}
static inline float Clamp01(float v)
{
    float hi = 1.0f;
    float r = v > 0.0f ? v : 0.0f;
    return r < hi ? r : hi;
}
struct Sampler {
    int pad0;
    ItemVec mItems;                 // +4
    char p0c[0x10];
    unsigned mFlags;                // +0x1c
    Vec3f mColor;                   // +0x20
    signed char mIdx;               // +0x2c
    char p2d[0x3f];
    Filler mFiller;                 // +0x6c
    char p6d[0x3b];
    unsigned char fa8, fa9, faa;
    void Sample(float t, SrcA* a, int p4, int p5, S6* p6, OutB* p7);   // 0x0051d720
};
struct RootA {                                                           // vtbl 0x013eb394
    virtual void ra();                                                   // 0x00404430
    virtual bool r1(unsigned int, void*) = 0;  // retail slot at 0x005219d0: cPaintSystem::HandleMessage
    RootA() {}
};
struct Base0 : RootA {                                                   // vtbl 0x013eb384
    virtual void r2() = 0;
    virtual void r3() = 0;
    Base0() {}
};
struct SimBase {                                                         // vtbl 0x013ef094
    virtual void sb();                                                   // 0x0041d780
    int f4;
    SimBase() : f4(0) {}
};
struct PtrZ { void* p; PtrZ() : p(0) {} };
struct Elem12 { int a, b, c; Elem12() {} };
struct Vec3z { int a, b, c; Vec3z() { a = 0; b = 0; c = 0; } };
extern Vec3z g_default12;                                                // 0x015de460
struct ThreadedResObj : SimBase {                                        // final vtbl 0x013f1c6c
    virtual void sb();                                                   // 0x0051e0d0
    PtrZ f8;                // +8
    Vec3z fc;               // +0xc
    int f18[4];             // +0x18
    int f28[4];             // +0x28
    Elem12 e38[3];          // +0x38
    int f5c;
    int f60;
    unsigned char b64, b65, b66, b67, b68, b69, b6a, b6b, b6c;
    char p6d[0x0f];
    PtrZ f7c;               // +0x7c
    PtrZ f80;               // +0x80
    ThreadedResObj();       // 0x0051df40
};
template <int N> inline void ScratchSlots() { unsigned s[N]; }
struct BBox {
    __forceinline BBox() { ScratchSlots<6>(); ((BoundingBox*)this)->Reset(); }
};
struct Tag { Tag() {} };
struct AllocFixed {
    int x;
    AllocFixed(const Tag&);                               // 0x00429360
};
struct FixedVec {
    void* b; void* e; void* c; AllocFixed a;
    __forceinline FixedVec(const Tag& t) : b(0), e(0), c(0), a(t) {}
};
struct FixedVec2 {
    void* b; void* e; void* c; AllocFixed a;
    __forceinline FixedVec2(const Tag& t) : b(0), e(0), c(0), a(t) {}
};
struct Pad90 {
    char p[4];
    __forceinline Pad90() { ScratchSlots<2>(); }
};
struct Sub94 {
    char pad[0x5c];
    Sub94();                                              // 0x0041cfe0
};
struct __declspec(novtable) SimBaseP : SimBase {
    virtual void sb();                                                   // 0x005288e0
    SimBaseP() {}
};
struct PaintSystemObj : Base0, SimBaseP {                 // final vtbls 0x013f1c74 / 0x013f1c70
    virtual void ra();                                    // 0x0051e3a0
    virtual bool r1(unsigned int, void*);                  // 0x005219d0: cPaintSystem::HandleMessage
    virtual void r2();                                    // 0x0051e340
    virtual void r3();                                    // 0x0051e380
    PtrZ f0c, f10, f14, f18, f1c;
    char p20[4];
    BBox bb24;                                            // +0x24 (0x18 bytes)
    char p25[0x17];
    FixedVec v3c;                                         // +0x3c
    char p4c[0x34];
    FixedVec2 v80;                                        // +0x80
    Pad90 p90;                                            // +0x90 (no stores; its inlined ctor only reserves the /Od scratch slots)
    Sub94 s94;                                            // +0x94
    PtrZ ff0, ff4, ff8, ffc, f100, f104;
    PaintSystemObj();                                     // 0x0051e180
};
template <class T> struct IPtr51 {
    T* mpObject;
    void Reset() { if (mpObject) mpObject->Release(); }
};
struct ThreadedResBase51 {
    void* vtbl;
    int f4;
    IPtr51<ThreadedObject> m8;
    // pad: three dead /Od slots (ebp-0x14..-0xc) the original frame also has, likely from other inlined member dtors.
    void Teardown() { int pad[3]; m8.Reset(); *(void**)this = &g_vtblSimCreatureAbility; }
};
// ---- items of slice s0051d300 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" S6 g_default6;                                                 // 0x013f1c20
extern "C" Vec3f g_palette[];                                             // 0x015df204
extern Vec3z g_default12;                                                // 0x015de460

// @ 0x0051d690
Bitmap::Bitmap(int w, int h, int fill)
: BitmapBase(w, h)
{
    *(void**)this = &g_vtblBca4;
    *(void**)((char*)this + 0x18) = &g_vtblBcb8;
    void* buf = operator new[]((unsigned)(w * h * 4), "Graphics", 0, 0, 0, 0);
    *(void**)((char*)this + 0x28) = buf;
    *(int*)((char*)this + 0x24) = 2;
    Memset32((unsigned int*)(*(void**)((char*)this + 0x28)), fill, w * h);
    ScratchSlots<3>(); // Preserve the original three unused /Od inline slots.
}

// @ 0x0051d720
void Sampler::Sample(float t, SrcA* a, int p4, int p5, S6* p6, OutB* p7)
{
    struct H {
        struct IV : ItemVec {
            __forceinline unsigned sz() const { return (unsigned)(mEnd - mBegin); }
        };
        static __forceinline unsigned Id(unsigned x) { return x; }
        static __forceinline RC** Begin(Sampler* s) { return s->mItems.mBegin; }
        static __forceinline float GetT(Singleton* s) { return s->Func5169d0(); }
        static __forceinline Tbl* GetTbl(Singleton* s) { return s->tbl; }
        static __forceinline float* GetValues(SrcA* a) { return a->values; }
        static __forceinline SrcInner* GetInner(SrcA* a) { return a->inner; }
        static __forceinline void Pad2() { unsigned s[2]; }
        static __forceinline float WrapH(float h, float* pWhole = 0) {
            float p;
            unsigned z[8];
            return Frac(h / 360.0f, pWhole ? pWhole : &p) * 360.0f;
        }
    };
    unsigned u = a->flags;
    int fb = a->f28;
    unsigned f;
    unsigned rmin2;
    float* verts;
    int q;
    if (!((VectorU32*)&mItems)->empty()) {
        if (H::Begin(this) == mItems.mEnd - 1) {
            p7->f0 = *H::Begin(this);
        } else {
            f = u;
            if (mFlags & 1)
                f ^= (u * fb) >> 16;
            else if (mFlags & 2)
                f += fb;
            p7->f0 = mItems.mBegin[f % H::Id(((H::IV*)&mItems)->sz())];
        }
    }
    if (mFlags & 4)
        t = H::GetT(GetSingleton());
    H::Pad2();
    if (fa8) p7->f9c = fa8;
    if (fa9) p7->fa0 = fa9;
    if (faa) p7->fa4 = faa;
    p7->f4c = 0.1f;
    p7->f50 = 0.5f;
    *p6 = g_default6;
    Vec3f* g = mIdx < 0 ? &mColor : &g_palette[mIdx];
    Vec3f v(*g);
    p6->f[7] = v[0];
    p6->f[8] = v[1];
    p6->f[9] = v[2];
    if (H::GetValues(a)) {
        verts = a->values;
        rmin2 = H::GetInner(a)->mMask;
        for (q = 0; rmin2; ++q, rmin2 >>= 1)
            if (rmin2 & 1)
                p6->f[q] = verts[q];
    }
    mFiller.Fill(p6, t, p4, p5, H::GetTbl(GetSingleton())->ids[a->idx * 3]);
    if (p6->f[4] > 0.0f)
        return;
    v[0] = H::WrapH(p6->f[7]);
    v[1] = SseClamp01(p6->f[8]);
    v[2] = p6->f[9];
    float y = 1.0f;
    float w = 1.0f;
    if (0.0f > p6->f[13]) {
        if (p7->fa0 == 2) { p7->fa0 = 3; y = -1.0f; }
        else if (p7->fa0 == 3) { p7->fa0 = 2; y = -1.0f; }
    }
    if (0.0f > p6->f[11]) {
        if (p7->fa4 == 2) { p7->fa4 = 3; w = -1.0f; }
        else if (p7->fa4 == 3) { p7->fa4 = 2; w = -1.0f; }
    }
    p7->f10 = p6->f[0];
    p7->f40 = p6->f[1];
    p7->f3c = H::WrapH(p6->f[2]);
    p7->f5c = SseClamp01(p6->f[6]);
    p7->f60 = HSVtoRGB(v);
    p7->f6c = SseClamp01(p6->f[10]);
    p7->f74 = SseClamp01(p6->f[13] * y);
    p7->f7c = SseClamp01(p6->f[14]);
    p7->f80 = SseClamp01(p6->f[11] * w);
    p7->f84 = SseClamp01(p6->f[12]);
    if (mFlags & 0x80)
        p7->f88 = 2;
    else if (mIdx == -2)
        p7->f88 = 1;
    else
        p7->f88 = 0;
}

// @ 0x0051df40
ThreadedResObj::ThreadedResObj()
{
    for (int i = 0; i < 3; ++i)
        *(Vec3z*)&e38[i] = g_default12;
    for (int i = 0; i < 4; ++i)
        f18[i] = 0;
    for (int i = 0; i < 4; ++i)
        f28[i] = 0x4d2;
    f60 = -1;
    b64 = 0; b65 = 0; b66 = 0; b67 = 0; b68 = 0; b69 = 0; b6a = 0; b6b = 0; b6c = 0;
}

// @ 0x0051e100
void ThreadedRes::dtor()
{
    *(void**)this = &g_vtblF1c6c;
    ((IPtr51<AtomicRefCounted>*)((char*)this + 0x80))->Reset();
    ((IPtr51<AtomicRefCounted>*)((char*)this + 0x7c))->Reset();
    ((ThreadedResBase51*)this)->Teardown();
}

// @ 0x0051e180
PaintSystemObj::PaintSystemObj()
: v3c(Tag()), v80(Tag())
{
}

// @ 0x005219d0
bool PaintSystemObj::r1(unsigned int id, void* msg)
{
    union { PaintSystemObj* src; nSPSkinner::cPaintSystem* dst; } u;
    u.src = this;
    return u.dst->nSPSkinner::cPaintSystem::HandleMessage(id, msg);
}

// @ 0x0051e340
int RefHolder::AddRef()
{
    AtomicRefCounted& r = mRef;
    return r.mCount++ + 1;
}

// globals this file uses, with the values the game starts with
Vec3z g_default12;  // 0x015de460
