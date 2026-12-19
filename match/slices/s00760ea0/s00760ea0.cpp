// Slice s00760ea0 : SP render helpers (rw::graphics Raster creation, global-state reset,
// small Raster/refcounted thunks and the 0xc-stride vector insert).
// /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast region.
#include "types.h"
#include <new>
#include <stdlib.h>

// ---------------------------------------------------------------- descriptor types
struct E8 { int a, b; E8() {} E8(int x, int y) : a(x), b(y) {} ~E8(); };
struct D1 { E8 v[4]; };
struct D2 { E8 v[4]; };
struct D3 { E8 v[4]; };
struct D4 { E8 v[4]; };

E8::~E8() {}   // 0xc2e4e0

extern "C" {
void* __cdecl operator_new(unsigned int size, const char* name, int a, int b, int c, int d);
void  __cdecl operator_delete_(void* p);
void  __cdecl opnew3(void* p, int a, unsigned int n);           // @ 0x11e073e
void  __cdecl FUN_00777ae0(int a, void* p, int b);             // @ 0x777ae0
// SP::cSPMemPool global allocator (0x016c8b44); LockedAligned is __thiscall (this = the pool).
struct SPMemPoolStub {
    void* LockedAligned(unsigned int size, unsigned int align, int a, int b, int c, int d, int e, int f); // @ 0x928a30
};
extern SPMemPoolStub* g_pSPMemPool;                            // 0x016c8b44
void* __cdecl FUN_011f3c40(void* p);                           // @ 0x11f3c40
void* __cdecl FUN_011f34a0(void* p, int a, int b);             // @ 0x11f34a0
void* __cdecl FUN_011f9a90(void* p, int a);                    // @ 0x11f9a90
void* __cdecl FUN_011f9eb0(void* p, int a, int b);             // @ 0x11f9eb0
void* __cdecl FUN_011eef30(void* p, int a, int b);             // @ 0x11eef30
void* __cdecl Raster_Initialize(void* p, int a, int b, int c, int d, int e); // @ 0x11efeb0
void* __cdecl GetD3DCAPS9();                                   // @ 0x11f8af0
void* __cdecl FUN_011f1340(int a);                             // @ 0x11f1340
}
D1 __cdecl FUN_011f0220(int a, int b, int c, int d, int e);    // @ 0x11f0220 (returns descriptor by value)
D1 __cdecl FUN_011f9e50(int a, int b);                         // @ 0x11f9e50
D1 __cdecl FUN_011eec00(int a, int b);                         // @ 0x11eec00
struct Raster {
    void D3D9GetStreamedMipLevelSize(void* p, int b);          // @ 0x11f0270
};

// ---------------------------------------------------------------- shared types
struct RefCountedAt8 {
    virtual void AddRef();             // +0x0
    virtual void Release();            // +0x4
    int mRefCount;                     // +0x8
};
struct Elem3 {                         // 0xc, intrusive refcounted pointer + 2 words
    RefCountedAt8* p;                  // +0x0
    void* a;                           // +0x4
    void* b;                           // +0x8
    Elem3() {}
    Elem3(const Elem3& o) : p(o.p) { if (p) p->AddRef(); a = o.a; b = o.b; }
    ~Elem3() { if (p) p->Release(); }
};
struct Vec3 {
    Elem3* mpBegin;                    // +0x0
    Elem3* mpEnd;                      // +0x4
    Elem3* mpCapacity;                 // +0x8
    Elem3* insert(Elem3* position, const Elem3& value);        // @ 0x760ea0
    void   DoInsertValue(Elem3* position, const Elem3& value); // @ 0x760ca0
    void   setByKey(RefCountedAt8* layer, unsigned int key, void* flags); // @ 0x760fd0
};

// @ 0x760ea0
Elem3* Vec3::insert(Elem3* position, const Elem3& value)
{
    int idx = position - mpBegin;
    if (position == mpEnd && mpEnd != mpCapacity) {
        new (mpEnd++) Elem3(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + idx;
}

// ------------------------------------------------------------------- 0x760f50 (dtor)
// Two bases whose vtables are restored on the way out, a reference count, and the layer list.
struct LayerBase0 { virtual void Slot0(); ~LayerBase0() {} };          // 0x013eb938
struct LayerBase1 { virtual void Slot0(); ~LayerBase1() {} };          // 0x013ef094
struct Vec12 {
    Elem3* mpBegin;                    // +0x0
    Elem3* mpEnd;                      // +0x4
    Elem3* EraseRange(Elem3* first, Elem3* last);   // 0x7823b0
    ~Vec12();                                       // 0x781b10
    Elem3* begin() { return mpBegin; }
    Elem3* end() { return mpEnd; }
    const Elem3* cbegin() const { return mpBegin; }
    const Elem3* cend() const { return mpEnd; }
    int size() const { return mpEnd - mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    Elem3* erase(Elem3* first, Elem3* last) { return EraseRange(first, last); }
    Elem3* eraseRef(Elem3* const& first, Elem3* const& last) { return EraseRange(first, last); }
    void clear() { EraseRange(mpBegin, mpEnd); }
};
struct D_760f50 : LayerBase0, LayerBase1 {
    int mRefCount;                     // +0x8
    Vec12 mLayers;                     // +0xc
    ~D_760f50();
};
// @ 0x760f50
D_760f50::~D_760f50()
{
    if (!mLayers.empty()) {
        mLayers.clear();
    }
}

// ------------------------------------------------ 0x760fd0 (set by layer number)
// @ 0x760fd0
void Vec3::setByKey(RefCountedAt8* layer, unsigned int key, void* flags)
{
    Elem3* first = mpBegin;
    Elem3* last = mpEnd;
    Elem3* it = first;
    if (it != last) {
        while (key > *(unsigned int*)((char*)it + 4)) {
            it = (Elem3*)((char*)it + 0xc);
            if (it == last) break;
        }
    }
    if (it != last && key == *(unsigned int*)((char*)it + 4)) {
        RefCountedAt8* old = *(RefCountedAt8**)it;
        if (layer != old) {
            if (layer) layer->AddRef();
            *(RefCountedAt8**)it = layer;
            if (old) old->Release();
        }
        *(unsigned int*)((char*)it + 4) = key;
        *(void**)((char*)it + 8) = flags;
        return;
    }
    Elem3 val;
    val.p = layer;
    if (layer) layer->AddRef();
    val.a = (void*)key;
    val.b = flags;
    insert(it, val);
    if (val.p) val.p->Release();
}

// ------------------------------------------------------------- 0x7610f0..0x761170 thunks
struct Alloc16c8b44 {
    void  Free(void* p);                                           // @ 0x9276c0
    void* allocate(int a, int b, int c, int d, int e, int f, int g, int h); // @ 0x928a30
};
extern Alloc16c8b44* g_alloc;          // 0x16c8b44

struct D0 { void call(); };

// @ 0x7610f0
void __cdecl FUN_007610f0(D0* p) { p->call(); g_alloc->Free(p); }
// @ 0x761110
void __cdecl FUN_00761110(D0* p) { if (p) { p->call(); g_alloc->Free(p); } }
// @ 0x761130
void __cdecl FUN_00761130(D0* p) { p->call(); g_alloc->Free(p); }
// @ 0x761150
void __cdecl FUN_00761150(D0* p) { p->call(); g_alloc->Free(p); }
// @ 0x761170
void __cdecl FUN_00761170(D0* p) { p->call(); g_alloc->Free(p); }

// --------------------------------------------------------------- 0x7611a0 (scan)
struct Elem11a0 { int a; unsigned char b; char pad[3]; int c; };   // 0xc
struct S11a0 {
    char pad0[0xc];
    unsigned short mCount;     // +0xc
    char pad_e[2];
    unsigned char mFlags;      // +0x10
    char pad11[7];
};
extern unsigned char g_flag1539034;    // 0x1539034
// @ 0x7611a0
void __cdecl FUN_007611a0(S11a0* s)
{
    if (s->mFlags & 4) {
        unsigned int n = s->mCount;
        unsigned int i = 0;
        if (n > 0) {
            Elem11a0* e = (Elem11a0*)((char*)s + 0x18);
            do {
                if (e->c == 2) {
                    if (e->b == 5 && g_flag1539034)
                        FUN_00777ae0(0x22c, &g_flag1539034, 0);
                    return;
                }
                i++;
                e = (Elem11a0*)((char*)e + 0xc);
            } while (i < n);
        }
    }
}

// ------------------------------------------------------------- 0x761240 (vcall)
struct Arg1240 { char pad[4]; unsigned int a; char pad2[4]; unsigned int b; };
struct Local1240 { unsigned int a, b, c, d; };
struct V1240 { virtual void v0(); virtual void v1(); virtual void v2(Local1240*); void set(Arg1240*); };
// @ 0x761240
void V1240::set(Arg1240* p)
{    Local1240 l;
    l.c = 0;
    l.a = 0;
    l.b = p->a;
    l.d = p->b;
    p->a = 0;
    p->b = 0;
    v2(&l);
}

// ------------------------------------------------- 0x761280/2c0/300/340 (descriptors)
// @ 0x761280
D1 __cdecl FUN_00761280(int n)
{
    D1 d;
    d.v[0] = E8((n * 3 + 6) * 4, 4);
    return d;
}
// @ 0x7612c0
D2 __cdecl FUN_007612c0(int n)
{
    D2 d;
    d.v[0] = E8(n * 4 + 0x24, 4);
    return d;
}
// @ 0x761300
D3 __cdecl FUN_00761300()
{
    D3 d;
    d.v[0] = E8(0x40, 0x10);
    return d;
}
// @ 0x761340
D4 __cdecl FUN_00761340()
{
    D4 d;
    d.v[0] = E8(0xa0, 0x10);
    return d;
}

// ------------------------------------------------------------------- 0x761380
// @ 0x761380
unsigned int __cdecl FUN_00761380()
{
    D4 d = FUN_00761340();
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return (unsigned int)FUN_011f3c40(local);
}

// ------------------------------------------------------------------- 0x761420
// @ 0x761420  SP::CreateRaster
void* __cdecl SP_CreateRaster(int w, int h, int levels, int fmt, int flags)
{
    void* caps = GetD3DCAPS9();
    if (!(*(unsigned int*)((char*)caps + 0xc) & 0x40000000))
        fmt &= 0xfffffdff;
    D1 d = FUN_011f0220(w, h, levels, fmt, flags);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return Raster_Initialize(local, w, h, levels, fmt, flags);
}

// ------------------------------------------------------------------- 0x761650
// @ 0x761650
void* __cdecl FUN_00761650(int n)
{
    D1 d = FUN_00761280(n);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f34a0(local, n, 0);
}

// ------------------------------------------------------------------- 0x7616f0
// @ 0x7616f0
void* __cdecl FUN_007616f0(int a, int b)
{
    D1 d = FUN_011f9e50(a, b);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f9eb0(local, a, b);
}

// ------------------------------------------------------------------- 0x7617a0
// @ 0x7617a0
void* __cdecl FUN_007617a0(int a)
{
    D1 d = FUN_011eec00(a, a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011eef30(local, a, a);
}

// ------------------------------------------------------------------- 0x761840
// @ 0x761840
void* __cdecl FUN_00761840(int a)
{
    D2 d = FUN_007612c0(a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f9a90(local, a);
}

// ------------------------------------------------------------------- 0x761500
void* __cdecl FUN_012055f0(void* out, int a, int b, int c, int d, void* e, int f); // @ 0x12055f0
void* __cdecl FUN_012046f0(void* p, int a, int b, int c, int d, void* e, int f);    // @ 0x12046f0
// Non-trivial element type: its destructor makes the compiler emit the SEH frame,
// the `mov local_4,-1` state machine and the two _eh_vector_destructor_iterator_ calls.
struct KDElem { int a, b; ~KDElem(); };
// @ 0xc2e4e0
KDElem::~KDElem() {}
// The 0x50-byte descriptor FUN_012055f0 fills and both KD routines reuse.
struct KDDesc {
    KDElem elems[4];   // +0x00  the two dwords LockedAligned consumes are elems[0].a, elems[0].b
    char   rest[0x30]; // +0x20  remaining payload FUN_012055f0 wrote
};
// The 0x38-byte node SP::CreateTriangleKDTreeProcedural hands back to its caller.
struct KDTreeDesc {
    unsigned int tag;        // +0x00  0x80003
    void*        obj;        // +0x04  Initialize result
    unsigned int a;          // +0x08  == local[0]
    unsigned int b;          // +0x0c  == local[1]
    unsigned int c;          // +0x10  == local[2]
    unsigned int d;          // +0x14  == local[3]
    KDElem       tail[4];    // +0x18  copy of the descriptor's elems[0..3]
};
// @ 0x761500  SP::CreateTriangleKDTreeProcedural
void* __cdecl FUN_00761500(int a, int b, int c, int d, KDTreeDesc* out)
{
    KDTreeDesc tmp;
    KDDesc desc;
    unsigned int local[4];
    FUN_012055f0(&desc, a, b, c, d, (void*)0x15d0a7c, 0x50);
    local[0] = (unsigned int)g_pSPMemPool->LockedAligned(desc.elems[0].a, desc.elems[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0;
    local[2] = 0;
    local[3] = 0;
    void* r = FUN_012046f0(local, a, b, c, d, (void*)0x15d0a7c, 0x50);
    if (out) {
        tmp.tag = 0x80003;
        tmp.obj = r;
        tmp.a = local[0];
        tmp.b = local[1];
        tmp.c = local[2];
        tmp.d = local[3];
        for (int i = 0; i < 4; i++)
            tmp.tail[i] = desc.elems[i];
        *out = tmp;
    }
    return r;
}

// ------------------------------------------------------------------- 0x7618e0
extern unsigned int g_16fa38c, g_16f9218, g_16f923c, g_16f9530, g_16f9534;
extern unsigned int g_16f9538, g_16f953c, g_16f9540, g_16f9544, g_16f9528;
extern unsigned int g_16f922c, g_16f9230, g_16f921c, g_16f9244, g_16f9240;
extern unsigned int g_16f9650, g_16fa3a8, g_16f9fdc, g_16f9fe0, g_16f9fe4;
extern unsigned int g_16f9654, g_16fa014, g_16fa018, g_16fa01c, g_16f9658;
extern unsigned int g_16fa04c, g_16fa050, g_16fa054, g_16f965c, g_16fa084;
extern unsigned int g_16fa088, g_16fa08c, g_16f9660, g_16fa0bc, g_16fa0c0;
extern unsigned int g_16fa0c4, g_16f9664, g_16fa0f4, g_16fa0f8, g_16fa0fc;
extern unsigned int g_16f96a0, g_16f96a8, g_16f96ac, g_16f96b0, g_16f96b4;
extern unsigned int g_16fa380;
extern float g_16fa4f0[16];      // the 4x4 affine matrix local copy (0x40 bytes)
extern float g_1485720;          // _HK_REAL_ONE == 1.0f
// @ 0x7618e0  SP::ResetGlobalState
void __cdecl FUN_007618e0()
{
    const int two = 2;
    g_16fa38c |= 0x10080;
    g_16f9218 = 1;
    g_16f923c = two;
    FUN_011f1340(0x10002);
    unsigned int v;
    v = g_16f9530; v |= 0x20; v |= 0x10; v |= 0x40; g_16f9530 = v;
    v = g_16f9534; v |= 0x20; v |= 0x10; v |= 0x40; g_16f9534 = v;
    v = g_16f9538; v |= 0x20;
    g_16fa38c |= 0x63100;
    v |= 0x10; v |= 0x40; g_16f9538 = v;
    v = g_16fa3a8; v |= 1; v |= two; v |= 4; v |= 8; v |= 0x10; v |= 0x20; g_16fa3a8 = v;
    v = g_16f953c; v |= 0x20; v |= 0x10; v |= 0x40; g_16f953c = v;
    v = g_16f9540; v |= 0x20; v |= 0x10; v |= 0x40; g_16f9540 = v;
    v = g_16f9544; v |= 0x20; v |= 0x10; v |= 0x40; g_16f9544 = v;
    g_16f922c = 5;
    g_16f9230 = 6;
    g_16f921c = 0;
    g_16f9244 = 8;
    g_16f9240 = 0;
    g_16f9650 = 0; g_16f9fe0 = two; g_16f9fdc = two; g_16f9fe4 = two;
    g_16f9654 = 0; g_16fa018 = two; g_16fa014 = two; g_16fa01c = two;
    g_16f9658 = 0; g_16fa050 = two; g_16fa04c = two; g_16fa054 = two;
    g_16f965c = 0; g_16fa088 = two; g_16fa084 = two; g_16fa08c = two;
    g_16f9660 = 0; g_16fa0c0 = two; g_16fa0bc = two; g_16fa0c4 = two;
    g_16f9664 = 0; g_16fa0f8 = two; g_16fa0f4 = two; g_16fa0fc = two;
    // SSE-built 4x4 affine matrix: diag(1,1,1) in rows 0..2 (1.0 from _HK_REAL_ONE), row 3 zero.
    const float one = g_1485720;
    g_16f9528 |= 0x11;
    float m[16];
    m[0] = one; m[1] = 0; m[2] = 0; m[3] = 0;
    m[4] = 0; m[5] = one; m[6] = 0; m[7] = 0;
    m[8] = 0; m[9] = 0; m[10] = one; m[11] = 0;
    m[12] = 0; m[13] = 0; m[14] = 0; m[15] = 0;
    g_16f96a0 = 4;
    g_16fa380 = 0x16fa4f0;
    for (int i = 0; i < 16; i++)
        g_16fa4f0[i] = m[i];
    g_16f96a8 = g_16f96ac = g_16f96b0 = g_16f96b4 = 0x3f800000;
}

// ------------------------------------------------------------------- 0x761c00
// @ 0x761c00
void* __cdecl FUN_00761c00()
{
    void* r = SP_CreateRaster(8, 8, 1, 8, 0x15);
    char buf[0x100];
    opnew3(buf, 0, 0x100);
    ((Raster*)r)->D3D9GetStreamedMipLevelSize(buf, 0);
    return r;
}

// ------------------------------------------------------------------- 0x761c50
struct Pair2 { unsigned int x; unsigned int y; };
// @ 0x761c50
unsigned int* __stdcall FUN_00761c50(unsigned int* out, Pair2* arr, int unused)
{
    out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
    out[0] = 0;
    unsigned int i = 0;
    Pair2* p = arr;
    do {
        if (p->x != 0)
            out[i] = (unsigned int)g_alloc->allocate((int)p->x, (int)p->y, 0, 0, 0, 0, 0, 0);
        i++;
        p++;
    } while (i < 4);
    return out;
}

// ------------------------------------------------------------------- 0x761cc0
// @ 0x761cc0
void __stdcall FUN_00761cc0(void** arr)
{
    unsigned int i = 0;
    do {
        void* p = arr[i];
        if (p)
            g_alloc->Free(p);
        i++;
    } while (i < 4);
}

// ------------------------------------------------------------------- 0x761cf0
extern float g_16f8bec, g_16f8be8, g_16f8bfc, g_16f8bf8;
extern float g_16f8c0c, g_16f8c08, g_16f8c1c, g_16f8c18;
extern float g_16f8c90, g_16f8c94, g_16f8c98, g_16f8c9c;
extern float g_140dea0;
// @ 0x761cf0
void __cdecl FUN_00761cf0(int n)
{
    float f = (float)(-n) * g_140dea0;
    g_16f8be8 = g_16f8bec * f + g_16f8be8;
    g_16f8bf8 = g_16f8bfc * f + g_16f8bf8;
    g_16f8c08 = g_16f8c0c * f + g_16f8c08;
    g_16f8c18 = g_16f8c1c * f + g_16f8c18;
    g_16f8c90 = g_16f8bec * f + g_16f8c90;
    g_16f8c94 = g_16f8bfc * f + g_16f8c94;
    g_16f8c98 = g_16f8c0c * f + g_16f8c98;
    g_16f8c9c = g_16f8c1c * f + g_16f8c9c;
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x00761b40: the same code as 0x00761b40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00761b40 {
extern "C" int __cdecl abs(int n);
#pragma intrinsic(abs)
void* __cdecl Allocate(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine); // 0x00f473a0
void __cdecl operator delete(void* p);                              // 0x00f47380
extern const char kAllocatorName[];                                 // 0x013eb8a4
struct Texture { void Upload(const void* pData, int nLevel); };     // 0x011f0270
Texture* __cdecl CreateTexture(int nWidth, int nHeight, int nLevels, int nUsage, int nFormat); // 0x00761420

// @ 0x00761b40
Texture* __cdecl CreateCrossTexture()
{
    Texture* const pTexture = CreateTexture(256, 256, 1, 8, 21);
    if (!pTexture)
        return 0;
    {
        unsigned* const pData = (unsigned*)Allocate(256 * 256 * 4, kAllocatorName, 0, 0, 0, 0);
        unsigned* pRow = pData;
        for (int y = 0; y < 256; pRow += 256, ++y) {
            for (int x = 0; x < 256; ++x) {
                if (abs(x - y) < 8 || abs(x + y - 256) < 8)
                    pRow[x] = 0xffff0000;
                else
                    pRow[x] = 0xffffffff;
            }
        }
        pTexture->Upload(pData, 0);
        operator delete(pData);
    }
    return pTexture;
}
}  // namespace port_00761b40
