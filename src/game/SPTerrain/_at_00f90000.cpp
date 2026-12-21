// src/game/SPTerrain/_at_00f90000.cpp -- migrated from slice(s) s00f927c0, s00f918d0, s00f94660, s00f955f0 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include <new>
#include <math.h>
#include <intrin.h>

// ---- items of slice s00f918d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete[](void* p) throw();                                  // 0x00f47380
void* __cdecl MemCopy(void* dst, const void* src, unsigned n);            // 0x011e0744 (memmove thunk)
namespace SP {
  int __cdecl WrapCubeFace(int size, int* face, int* x, int* y, int a, int b);   // 0x00684ca0
}
static inline void FreeBlock(void* p) {
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}
struct ByteVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    ByteVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void DoInsertValues(char* pos, unsigned n, const char& v);            // 0x004c10e0
    void Fit(unsigned sz) {
        if ((unsigned)(mpEnd - mpBegin) < sz) {
            char zero = 0;
            DoInsertValues(mpEnd, sz - (unsigned)(mpEnd - mpBegin), zero);
        } else {
            MemCopy(mpBegin + sz, mpEnd, 0);
            mpEnd = mpBegin + sz;
        }
    }
};
struct CubeMapBuffer {
    char pad0[8];
    int mSize;        // +0x08 texels per face edge
    char pad1[4];
    uint8_t* mpData;     // +0x10 six faces of mSize*mSize bytes
    uint8_t* mpDataEnd;  // +0x14 byte-vector end
    uint8_t* mpDataCap;  // +0x18 byte-vector capacity
    void SmoothEdges();                // 0x00f918d0
    void SetSize(int size, int fill); // 0x00f921d0
};
static inline uint8_t Sample(CubeMapBuffer* self, int face, int x, int y)
{
    int n = self->mSize;
    int f = face, a = x, b = y;
    if (((a | b) & ~(n - 1)) != 0)
        SP::WrapCubeFace(n, &f, &a, &b, 0, 0);
    return self->mpData[(n * f + b) * n + a];
}
static inline uint8_t Blend(CubeMapBuffer* self, int face, int x1, int y1, int x2, int y2)
{
    uint8_t a = Sample(self, face, x1, y1);
    uint8_t b = Sample(self, face, x2, y2);
    return (uint8_t)((a * 2 + b) / 3);
}
struct PairSink {
    char pad0[0x50];
    uint32_t mValue0;    // +0x50
    uint32_t mValue1;    // +0x54
    void Set(const uint32_t* p);   // 0x00f92520
};
// ---- items of slice s00f918d0 end

// @ 0x00f918d0
void CubeMapBuffer::SmoothEdges()
{
    int n = mSize;
    int nn = n * n;
    ByteVec tmp;
    tmp.Fit(nn * 6);
    char* const begin = tmp.mpBegin;
    char* const p38 = begin + (n - 1) * n;
    char* p3c = begin + n;
    char* const p1c = begin + nn - 1;
    char* const p20 = p3c;
    int o44 = 0;
    for (int face = 0; face < 6; ++face) {
        char* q = p3c;
        for (int y = 1; y < n - 1; ++y) {
            q[0] = Blend(this, face, 1, y, -2, y);
            q[n - 1] = Blend(this, face, n - 2, y, n + 1, y);
            q += n;
        }
        char* top = begin + o44;
        char* bot = p38 + o44;
        for (int x = 1; x < n - 1; ++x) {
            top[x] = Blend(this, face, x, 1, x, -2);
            bot[x] = Blend(this, face, x, n - 2, x, n + 1);
        }
        begin[o44] = Blend(this, face, 1, 1, -2, -2);
        p20[o44 - 1] = Blend(this, face, n - 2, 1, n + 1, -2);
        p38[o44] = Blend(this, face, 1, n - 2, -2, n + 1);
        p1c[o44] = Blend(this, face, n - 2, n - 2, n + 1, n + 1);
        p3c += nn;
        o44 += nn;
    }
    for (int face = 0; face < 6; ++face) {
        int off = face * nn;
        for (int i = 0; i < n; ++i) {
            mpData[off + i * n] = tmp.mpBegin[off + i * n];
            mpData[off + i * n + n - 1] = tmp.mpBegin[off + i * n + n - 1];
        }
        for (int x = 1; x < n - 1; ++x) {
            mpData[off + x] = tmp.mpBegin[off + x];
            mpData[off + (n - 1) * n + x] = tmp.mpBegin[off + (n - 1) * n + x];
        }
    }
    MemCopy(tmp.mpBegin, tmp.mpEnd, 0);
    FreeBlock(tmp.mpBegin);
}

// @ 0x00f92520
void PairSink::Set(const uint32_t* p)
{
    mValue0 = p[0];
    mValue1 = p[1];
}

// @ 0x00f93190
bool __stdcall TerrainMapSetCheck(void* p)
{
    if (*(int*)((char*)p + 4) != 0xb1b104)
        return false;
    unsigned int v = *(unsigned int*)((char*)p + 8);
    return (v & 0xff0000) == 0x840000
        && (v & 0x1f000000) == 0
        && (unsigned char)v == 0
        && ((v >> 8) & 0xff) >= 0xa1
        && ((v >> 8) & 0xff) <= 0xb3;
}

// ---- items of slice s00f94660 begin ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f1fdc[];
extern "C" char g_1453948[];

typedef unsigned short wchar16;
typedef unsigned int   uintptr_t;

typedef void  (__thiscall *FnV)(void*);
typedef int   (__thiscall *FnI)(void*, int);
typedef void* (__thiscall *FnP)(void*);
typedef void* (__thiscall *FnPI)(void*, int);
typedef void* (__thiscall *FnPII)(void*, int, int);
typedef int   (__thiscall *FnII)(void*, int, int);
typedef int   (__thiscall *FnIII)(void*, int, int, int);
typedef void  (__thiscall *FnVI)(void*, int);
typedef void  (__thiscall *FnVII)(void*, int, int);
typedef void  (__thiscall *FnVIII)(void*, int, int, int);
typedef int   (__thiscall *FnIV)(void*, int, int, int, int);
typedef int   (__thiscall *FnIV5)(void*, int, int, int, int, int);
typedef int   (__thiscall *FnIII3)(void*, int, int, int);
typedef int   (__thiscall *FnIIII)(void*, int, int, int);
typedef void  (__thiscall *FnVIII4)(void*, int, int, int);
typedef void* (__thiscall *FnPV)(void*, void*);
typedef void  (__thiscall *FnVV)(void*, void*);
typedef void  (__thiscall *FnVVV)(void*, void*, void*);

extern "C" void  FUN_006b4840();
extern "C" void* FUN_0067dcd0();
extern "C" void* FUN_006b1f90(uint32_t);
extern "C" void* FUN_0041e050(void*, const wchar16*, ...);
extern "C" void* FUN_00926020(int, int, int, int, int, int);
extern "C" void* FUN_008d9f80(void*, int, int);
extern "C" void  FUN_00f47380(void*);
extern "C" void* FUN_00f473a0(uint32_t, const char*, int, int, int, int);
extern "C" void  FUN_00931fd0(const wchar16*);
extern "C" int   FUN_00931ff0(const wchar16*, const wchar16*, int);
extern "C" void* FUN_004c0410(void*, int);
extern "C" void  FUN_0093a780(void*, void*, int, int);
extern "C" void  FUN_0093aa70(void*, const void*, int, int);
extern "C" void* __fastcall FUN_0083c800(void*);
extern "C" void* FUN_00838320(void*, int);
extern "C" int   FUN_008380b0(void*, const char*);
extern "C" void* FUN_0068d840(void*, const wchar16*, int, int);
extern "C" void  FUN_00a6fd40(void*, void*, int, void*, int);
extern "C" int   FUN_0013cc50c(const wchar16*, const wchar16*);
extern "C" void* FUN_0067de30();
struct PropListMC {
    int GetModificationCount();                        // 0x006237a0
};
extern "C" int   FUN_006a0ae0(void*, int, void*, void*);
extern "C" void  FUN_006a0c30(void*, int, void*, void*);
extern "C" void  FUN_006a08b0(void*, int, void*, void*);
extern "C" void  FUN_006a0840(void*, int, void*, void*);
extern "C" void* __fastcall FUN_00537dc0(void*, int, const void*);
struct EraseVec {
    void* mpBegin;
    void* mpEnd;
    void* erase(void* first, void* last);              // 0x00533500  eastl vector free range
};
extern "C" void  FUN_004b5440(void*);
struct Mat3Assign {
    void* Assign(const void* src);                     // 0x0041cb40  Matrix3::Assign
};
extern "C" void  FUN_013cc50c();
extern wchar16* gEmptyString16;                 // 0x01667bac  eastl::gEmptyString16
extern void*    gTerrainScriptName;             // 0x015b0fec  PTR_s_terrainScript
// ---- items of slice s00f94660 end

// @ 0x00f94c50
extern "C" void FUN_00f94c50(void* stream, void* p2, char* desc)
{
    uint32_t v;
    FUN_0093a780(stream, &v, 1, 0);
    *(uint32_t*)(desc + 8) = v & 0xf;
    FUN_0093a780(stream, desc + 0x10, 1, 0);
    FUN_0093a780(stream, desc + 0x14, 1, 0);
    FUN_0093a780(stream, desc + 0xc, 1, 0);
    (void)p2;
}

// @ 0x00f94cb0
extern "C" void* FUN_00f94cb0(void* stream, void* p2)
{
    char* d = (char*)FUN_00f473a0(0x18, (const char*)g_13f1fdc, 0, 0, 0, 0);
    char* r = 0;
    if (d) {
        void* volatile* p = (void* volatile*)d;
        p[1] = 0;
        p[0] = (void*)g_1453948;   // vtbl_Swarm::MapDescription
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        r = d;
    }
    FUN_00f94c50(stream, p2, r);
    return r;
}

// @ 0x00f94d60
extern "C" void FUN_00f94d60(void* stream, char* desc)
{
    uint32_t v;
    v = *(uint32_t*)(desc + 8);
    FUN_0093aa70(stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0x10);
    FUN_0093aa70(stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0x14);
    FUN_0093aa70(stream, &v, 1, 0);
    v = *(uint32_t*)(desc + 0xc);
    FUN_0093aa70(stream, &v, 1, 0);
}

// @ 0x00f94f50
extern "C" void __fastcall FUN_00f94f50(char* self, int, int reset)
{
    if (*(uint8_t*)(self + 0x18) == 0) {
        *(uint8_t*)(self + 0x18) = 1;
        if (reset == 0 || *(uint8_t*)(self + 0x19) != 0) {
            *(float*)(self + 0x1c) = 0.0f;
            *(uint32_t*)(self + 0x20) = 0;
        }
        *(uint8_t*)(self + 0x19) = 0;
        return;
    }
    *(uint8_t*)(self + 0x18) = 0;
}

// @ 0x00f94f80
extern "C" int __fastcall FUN_00f94f80(int self, int)
{
    if (*(uint8_t*)(self + 0x18) == 0 && *(int*)(self + 0xa8) == *(int*)(self + 0xac))
        return 0;
    return 1;
}

// @ 0x00f94fa0
extern "C" void __fastcall FUN_00f94fa0(int* self)
{
    int model = self[0x2f];
    int* vecHead = self + 0x31;
    self[0x32] = 0;
    *vecHead = 0;
    self[0x33] = 0;
    self[0x34] = 0;
    self[0x35] = 0;
    self[0x36] = 0;
    self[0x37] = 0;

    int mc = 0;
    if (*(int*)(model + 0x30))
        mc = ((PropListMC*)*(void**)(model + 0x30))->GetModificationCount();
    self[0x30] = *(int*)(model + 0x34) + mc;

    int off = self[0x38] * 0x18;
    int* table = (int*)((char*)0x15b1028 + off);
    FUN_006a0ae0((void*)model, table[0], vecHead, self + 0x32);

    int* local = self;
    local = (int*)0;
    FUN_006a0c30((void*)self[0x2f], table[1], &local, self + 0x33);
    if (local != (int*)*vecHead)
        self[0x33] = 0;

    FUN_006a08b0((void*)self[0x2f], table[2], &local, self + 0x34);
    if (local != (int*)*vecHead)
        self[0x34] = 0;

    FUN_006a0840((void*)self[0x2f], table[3], &local, self + 0x35);
    if (local != (int*)*vecHead)
        self[0x35] = 0;

    FUN_006a08b0((void*)self[0x2f], table[4], &local, self + 0x36);
    if (local != (int*)*vecHead)
        self[0x36] = 0;

    if (self[0x38] == 0) {
        FUN_006a08b0((void*)self[0x2f], table[5], &local, self + 0x37);
        if (local != (int*)*vecHead)
            self[0x37] = 0;
    }

    if (self[8] != 0 && (int)*vecHead <= self[8])
        ((FnVI)(*(void***)self)[0xc / 4])(self, 1);
}

// @ 0x00f95150
struct PropMgr_s00f95150 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28();
    virtual bool GetPropertyList(int instance, int group, void* out);   // +0x2c
};
struct RefObj_s00f95150 {
    virtual void AddRef();
    virtual void Release();   // +0x04
};
extern "C" void __fastcall FUN_00f95150(char* self, int, int a2, int a3, int a4)
{
    bool b1 = ((*(uint32_t*)(*(int*)(self + 0xc) + 8) >> 1) & 1) != 0;
    if (b1)
        *(uint32_t*)(self + 0x9c) = 1;
    bool b2 = ((*(uint32_t*)(*(int*)(self + 0xc) + 8) >> 2) & 1) != 0;
    if (b2)
        *(uint32_t*)(self + 0xa0) = 1;
    *(int*)(self + 0x10) = a2;
    *(int*)(self + 0x14) = a4;

    PropMgr_s00f95150* pm = (PropMgr_s00f95150*)FUN_0067de30();
    RefObj_s00f95150** slot = (RefObj_s00f95150**)(self + 0xbc);
    RefObj_s00f95150* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    if (pm->GetPropertyList(*(int*)(*(int*)(self + 0xc) + 0xc), *(int*)(*(int*)(self + 0xc) + 0x14), slot))
        FUN_00f94fa0((int*)self);
}

// @ 0x00f951e0
struct XfOps_s00f951e0 {
    char mData[0x38];
    XfOps_s00f951e0* Assign(const void* src);      // 0x00537dc0 cSPTransformOps::Assign
};
struct Listener_s00f951e0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c(); virtual void f10();
    virtual void SetB(XfOps_s00f951e0* ops);       // +0x14
    virtual void SetA(XfOps_s00f951e0* ops);       // +0x18
};
struct XfPair_s00f951e0 {
    char pad00[0x2c];
    XfOps_s00f951e0 mA;                            // +0x2c
    XfOps_s00f951e0 mB;                            // +0x64
    char pad9c[0xa4 - 0x9c];
    Listener_s00f951e0* mpListener;                // +0xa4
    void Set(const void* a, const void* b);
};
void XfPair_s00f951e0::Set(const void* a, const void* b)
{
    mA.Assign(a);
    mB.Assign(b);
    if (Listener_s00f951e0* l = mpListener) {
        l->SetA(&mA);
        mpListener->SetB(&mB);
    }
}

// @ 0x00f95230
extern "C" bool __fastcall FUN_00f95230(char* self, int, int code, int* desc, int)
{
    if (code != 6)
        return false;
    *(uint32_t*)(self + 0xc4) = 0;
    *(int*)(self + 0xe0) = desc[2];

    PropMgr_s00f95150* pm = (PropMgr_s00f95150*)FUN_0067de30();
    RefObj_s00f95150** slot = (RefObj_s00f95150**)(self + 0xbc);
    RefObj_s00f95150* old = *slot;
    if (old) {
        *slot = 0;
        old->Release();
    }
    if (pm->GetPropertyList(desc[0], desc[1], slot))
        FUN_00f94fa0((int*)self);
    return true;
}

// @ 0x00f952b0
extern "C" void* __fastcall FUN_00f952b0(char* self, int, int a2)
{
    *(void**)(self + 4) = (void*)0x13ef094;
    *(uint32_t*)(self + 8) = 0;
    *(int*)(self + 0xc) = a2;
    *(uint32_t*)(self + 0x1c) = 0;
    *(uint32_t*)(self + 0x24) = 0;
    *(void**)(self + 0) = (void*)0x1490308;
    *(void**)(self + 4) = (void*)0x1490304;
    *(uint32_t*)(self + 0x10) = 0;
    *(uint32_t*)(self + 0x14) = 0;
    *(uint8_t*)(self + 0x18) = 0;
    *(uint32_t*)(self + 0x20) = 0;
    *(uint8_t*)(self + 0x19) = 1;
    *(uint8_t*)(self + 0x28) = 1;
    *(uint16_t*)(self + 0x2c) = 0;
    *(uint16_t*)(self + 0x2e) = 0;
    *(uint32_t*)(self + 0x30) = *(uint32_t*)0x16c9da4;
    *(uint32_t*)(self + 0x34) = *(uint32_t*)0x16c9da8;
    *(uint32_t*)(self + 0x38) = *(uint32_t*)0x16c9dac;
    *(uint32_t*)(self + 0x3c) = *(uint32_t*)0x1485720;
    ((Mat3Assign*)(self + 0x40))->Assign((void*)0x16c9db0);
    *(uint16_t*)(self + 0x66) = 0;
    *(uint16_t*)(self + 0x64) = 0;
    *(uint32_t*)(self + 0x68) = *(uint32_t*)0x16c9da4;
    *(uint32_t*)(self + 0x6c) = *(uint32_t*)0x16c9da8;
    *(uint32_t*)(self + 0x70) = *(uint32_t*)0x16c9dac;
    *(uint32_t*)(self + 0x74) = *(uint32_t*)0x1485720;
    ((Mat3Assign*)(self + 0x78))->Assign((void*)0x16c9db0);
    *(uint32_t*)(self + 0x9c) = 0;
    *(uint32_t*)(self + 0xa0) = 0;
    *(uint32_t*)(self + 0xa4) = 0;
    *(uint32_t*)(self + 0xa8) = 0;
    *(uint32_t*)(self + 0xac) = 0;
    *(uint32_t*)(self + 0xb0) = 0;
    *(uint32_t*)(self + 0xbc) = 0;
    *(uint32_t*)(self + 0xc0) = 0;
    *(uint32_t*)(self + 0xc4) = 0;
    *(uint32_t*)(self + 0xc8) = 0;
    *(uint32_t*)(self + 0xcc) = 0;
    *(uint32_t*)(self + 0xd0) = 0;
    *(uint32_t*)(self + 0xd4) = 0;
    *(uint32_t*)(self + 0xd8) = 0;
    *(uint32_t*)(self + 0xe0) = 0;
    return self;
}

// @ 0x00f95430
struct ComponentRefObject {
    virtual int AddRef();
    virtual int Release();
};
struct ComponentResourceVector {
    ComponentRefObject** mpBegin;
    ComponentRefObject** mpEnd;
    ComponentRefObject** mpCapacity;
    uint32_t mAllocator[2];
    void Destroy(); // 0x004b5440
};
struct TerrainScriptComponentView {
    void* mComponentVTable;
    void* mReferenceVTable;
    char pad08[0x9c];
    ComponentRefObject* mTransformTarget;
    ComponentResourceVector mResources;
    ComponentRefObject* mProperties;
};
extern void* gComponentVTable_f95430[]; // 0x01490308
extern void* gComponentReferenceVTable_f95430[]; // 0x01490304
extern void* gComponentBaseVTable_f95430[]; // 0x013f21d4
extern void* gComponentReferenceBaseVTable_f95430[]; // 0x013ef094

extern "C" void* __fastcall FUN_00f95430(TerrainScriptComponentView* self, int, uint8_t freeFlag)
{
    self->mComponentVTable = gComponentVTable_f95430;
    self->mReferenceVTable = gComponentReferenceVTable_f95430;
    _ReadWriteBarrier();
    if (self->mProperties)
        self->mProperties->Release();
    self->mResources.Destroy();
    if (self->mTransformTarget)
        self->mTransformTarget->Release();
    self->mComponentVTable = gComponentBaseVTable_f95430;
    self->mReferenceVTable = gComponentReferenceBaseVTable_f95430;
    if (freeFlag & 1)
        FUN_00f47380(self);
    return self;
}

// @ 0x00f95490
struct UdListener
{
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void Notify(int ud);
    virtual bool Wants();
};
struct UdVec
{
    UdListener** mpBegin;
    UdListener** mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void clear() { ((EraseVec*)this)->erase(mpBegin, mpEnd); }
    UdListener*& operator[](unsigned int i) { return mpBegin[i]; }
};
struct UdOwner
{
    char pad00[0x18];
    unsigned char m18;
    char pad19[0xa4 - 0x19];
    UdListener* mpCurrent;
    UdVec mList;
};
extern "C" void __fastcall FUN_00f95490(char* self, int, int newUd)
{
    UdOwner* t = (UdOwner*)self;
    if (t->mpCurrent) {
        t->mpCurrent->Notify(newUd);
        if (t->mpCurrent) {
            UdListener* old = t->mpCurrent;
            t->mpCurrent = 0;
            old->Release();
        }
    }
    if (newUd && !t->mList.empty()) {
            for (unsigned int i = 0; i < t->mList.size(); ++i)
                if (t->mList[i]->Wants())
                    t->mList[i]->Notify(newUd);
            t->mList.clear();
    }
    t->m18 = 0;
}

// @ 0x00f95540
struct Elem_s00f95540 {
    virtual void AddRef();                     // +0x00
    virtual void Release();                    // +0x04
    virtual void f08();
    virtual void f0c();
    virtual bool IsReady();                    // +0x10
};
struct Ptr_s00f95540 {
    Elem_s00f95540* mp;
    Ptr_s00f95540& operator=(const Ptr_s00f95540& o) {
        Elem_s00f95540* p = o.mp;
        if (p != mp) {
            Elem_s00f95540* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    Elem_s00f95540* operator->() const { return mp; }
};
struct Vec_s00f95540 {
    Ptr_s00f95540* mpBegin;
    Ptr_s00f95540* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Ptr_s00f95540& operator[](unsigned i) { return mpBegin[i]; }
    Ptr_s00f95540* erase(Ptr_s00f95540* first, Ptr_s00f95540* last);   // 0x00533500
};
struct Owner_s00f95540 {
    char pad00[0xa8];
    Vec_s00f95540 mItems;           // +0xa8
};
extern "C" void __fastcall FUN_00f95540(Owner_s00f95540* self, int)
{
    unsigned w = 0;
    for (unsigned i = 0; i < self->mItems.size(); ++i) {
        if (self->mItems[i]->IsReady()) {
            if (i > w)
                self->mItems[w] = self->mItems[i];
            ++w;
        }
    }
    self->mItems.erase(self->mItems.mpBegin + w, self->mItems.mpEnd);
}

// ---- items of slice s00f955f0 begin ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14903a0[];

#pragma intrinsic(_InterlockedExchangeAdd)

namespace SP {

float fabs_f(float);

unsigned __fastcall Sub_6237a0(void* self);   // 0x006237a0 (this in ecx)
void  __fastcall Sub_a7f430(void* self, int edx, void* a);   // 0x00a7f430
void  __fastcall Sub_936090(void* self, int edx, unsigned seed);   // 0x00936090
void* __fastcall Sub_a70ec0(void* world, int edx, unsigned id, int zero, void* arg);   // 0x00a70ec0
void  __fastcall Sub_b5f950(void* self, int edx, void* value);   // 0x00b5f950
struct cTerrainEditorObj { void SetDepth(float v); };   // 0x00f67540
cTerrainEditorObj* __cdecl Sub_f48a70();         // 0x00f48a70
extern char g_16778dc[];                      // 0x016778dc  random generator
int*  Sub_f48aa0(void* self);                 // 0x00f48aa0
int*  Sub_67dd50();                           // 0x0067dd50
int*  Sub_67dd70();                           // 0x0067dd70
int*  Sub_67dda0();                           // 0x0067dda0
int*  Sub_67ddd0();                           // 0x0067ddd0
int   Sub_6f24a0(void* a, int b);             // 0x006f24a0
int*  Sub_6bb5f0();                           // 0x006bb5f0
void  Sub_571db0(void*, void*, void*, void*, void*); // 0x00571db0
void  Sub_f47380(void* p);                    // 0x00f47380
void* Sub_f473a0(int sz, void* a, void*, void*, void*, void*); // 0x00f473a0
unsigned Sub_932e50(void* data, int len, unsigned seed); // 0x00932e50
int   Sub_97ef00(void* self);                 // 0x0097ef00
int   Sub_fb7bb0(void* self);                 // 0x00fb7bb0
int   Sub_fb7bc0(void* self);                 // 0x00fb7bc0

extern int   g_16c9dd4;      // 0x016c9dd4  terrain toggle bytes
extern int   g_16f71ac;      // 0x016f71ac
extern int   g_16f71b8;      // 0x016f71b8
extern int   g_16f71bc;      // 0x016f71bc
extern int   g_16f71c0;      // 0x016f71c0
extern int   g_16f6e74;      // 0x016f6e74
extern int   g_16f6e7c;      // 0x016f6e7c
extern int   g_16f6e9c;      // 0x016f6e9c
extern int   g_16f6ed8;      // 0x016f6ed8
extern int   g_16f6edc;      // 0x016f6edc
extern int   g_16f6ee8;      // 0x016f6ee8
extern int   g_16f6eec;      // 0x016f6eec
extern int*  g_16f89d0;      // 0x016f89d0
extern int   g_16f85ac;      // 0x016f85ac
extern int   g_16f6e40;      // 0x016f6e40
extern int   g_16f6e40;      // 0x016f6e40
extern char  g_15fd918;      // 0x015fd918
extern int   g_16c9f50;      // 0x016c9f50
extern int*  g_15b117c;      // 0x015b117c
extern const uint32_t g_15b1070[]; // 0x015b1070
extern const uint32_t g_15b10c0[]; // 0x015b10c0

extern const float K_0f;     // 0x013eecd4   0.0f
extern const float K_n1_4;   // 0x013f4fd0  -1.0f (hi bit source)
extern const float K_1div3;  // 0x013ec4d0   (1/255 scaled)
extern const float K_1f;     // 0x01485720   1.0f
extern const float K_half;   // 0x01471064   0.5f
extern const float K_2f;     // 0x01470f1c   2.0f
extern const float K_140;    // 0x0140f334

}  // namespace SP

using namespace SP;

class cTerrainOverlayBase;
typedef void* (*OverlayFn)();

class cTerrainOverlay {
public:
    cTerrainOverlay();
    void* dtor(unsigned flags);   // 0x00f962b0
    char  Reset();
    char  Start();
    char  ClearSlot();            // 0x00f964a0
    void  ToggleFlag();           // 0x00f96370

    void  SetId(unsigned short id, void* dtor);   // used by RegisterTerrainOverlays

    void* mpVtbl;        // +0x00
    char  mFlag04;       // +0x04
    char  mFlag05;       // +0x05
    uint8_t mPad06[2];   // +0x06
    int   mVal08;        // +0x08
    uint8_t mPad0c[0x48 - 0x0c]; // +0x0c
    uint16_t mId;        // +0x48
    int   mVal4c;        // +0x4c
    uint8_t mFlag50;     // +0x50
    uint8_t mFlag51;     // +0x51
    uint8_t mPad52[0x64 - 0x52]; // +0x52
    void* mpDtor;        // +0x64
    uint8_t mPad68[0x88 - 0x68]; // +0x68
    void* mpAlloc88;     // +0x88
    int   mVal8c;        // +0x8c
    int   mVal90;        // +0x90
    int   mVal94;        // +0x94
    int   mVal98;        // +0x98
    uint8_t mPad9c[0x36c - 0x9c]; // +0x9c
    int   mVal36c;       // +0x36c
};

struct cTerrainSphere {
    void RemoveFromEffectsSystem();   // 0x00f96520
};

struct cDynCast {
    void* Cast(unsigned id);          // 0x00f964f0
};

struct cGridTool {
    void* GetExtents(int* a, int* b, int* c);  // 0x00f967d0
};

struct OverlayReg {
    uint16_t mId;      // +0x00
    uint8_t  mPad02[0x0c];  // +0x02
    uint16_t mId2;     // +0x0e ? (used as word at +0x0e in some)
    uint8_t  mPad10[0x14];  // +0x10
    int      mVal24;   // +0x24
    char     mFlag28;  // +0x28
    char     mFlag29;  // +0x29
    uint8_t  mPad2a[0x3a];
    void*    mpFn3c;   // +0x3c
};

struct IEffectHandle {
    virtual void v00();
    virtual void Release();                         // +0x04
    virtual void SetA(int v);                       // +0x08
    virtual void Stop(int v);                       // +0x0c
    virtual bool IsPlaying();                       // +0x10
    virtual void SetPosition(const void* p);        // +0x14
    virtual void SetTransform(const void* p);       // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetFlag(bool b);                   // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParams(int n, const void* p, int one);   // +0x44
};

struct cPropertyListStub { unsigned GetModificationCount() const; };   // 0x006237a0

struct cScriptSource {
    char pad00[0x30];
    cPropertyListStub* mList;                       // +0x30
    int   mStamp;                                   // +0x34
};

struct cEffectScript {
    unsigned m00, m04;
    unsigned mFlags;                                // +0x08
};

struct cTerrainScriptEffect {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Finish(int v);                     // +0x0c
    void ApplyEffect(float dt, void* a, void* b);   // 0x00f955f0
    void FUN_00f95540();                            // 0x00f95540
    void FUN_00f94fa0();                            // 0x00f94fa0
};

// the 11 cTerrainOverlay instances RegisterTerrainOverlays() initialises (one name per base address)
extern char g_16fec00[];   // 0x016fec00
extern char g_16fec40[];   // 0x016fec40
extern char g_16fed40[];   // 0x016fed40
extern char g_16fef20[];   // 0x016fef20
extern char g_16fef40[];   // 0x016fef40
extern char g_16fefa0[];   // 0x016fefa0
extern char g_16fefc0[];   // 0x016fefc0
extern char g_17005c0[];   // 0x017005c0
extern char g_1700620[];   // 0x01700620
extern char g_1700640[];   // 0x01700640
extern char g_1700660[];   // 0x01700660
extern "C" void OverlayDtor_233();
extern "C" void OverlayDtor_235();
extern "C" void OverlayDtor_23d();
extern "C" void OverlayDtor_24c();
extern "C" void OverlayDtor_24d();
extern "C" void OverlayDtor_250();
extern "C" void OverlayDtor_251();
extern "C" void OverlayDtor_301();
extern "C" void OverlayDtor_304();
extern "C" void OverlayDtor_305();
extern "C" void OverlayDtor_306();
// ---- items of slice s00f955f0 end

// @ 0x00f955f0
void cTerrainScriptEffect::ApplyEffect(float dt, void*, void*)
{
    char* s = (char*)this;
    if (s[0x18] == 0) {
        FUN_00f95540();
        return;
    }
    cScriptSource* src = *(cScriptSource**)(s + 0xbc);
    if (src == 0 || *(void**)(s + 0xc8) == 0) {
        Finish(1);
        return;
    }

    unsigned mods = src->mList ? src->mList->GetModificationCount() : 0;
    if (src->mStamp + (int)mods != *(int*)(s + 0xc0))
        FUN_00f94fa0();

    IEffectHandle** ref = (IEffectHandle**)(s + 0xa4);
    bool noEffect = !(*ref && (*ref)->IsPlaying());

    float nextTime = *(float*)(s + 0x24);
    float time = *(float*)(s + 0x1c);
    if ((nextTime != 0.0f && time >= nextTime) || noEffect) {
        int count = *(int*)(s + 0xc4);
        bool finished = false;
        if (time > 0.0f) {
            int idx = ++*(int*)(s + 0x20);
            if (idx >= count) {
                finished = true;
            } else {
                if (*ref && (*ref)->IsPlaying()) {
                    cEffectScript* script = *(cEffectScript**)(s + 0x0c);
                    int a0 = *(int*)(s + 0xa0);
                    bool detach = true;
                    if (!((script->mFlags >> 3) & 1)) {
                        (*ref)->Stop(a0);
                        detach = (a0 == 0);
                    }
                    if (detach) {
                        Sub_a7f430(s + 0xa8, 0, ref);
                        FUN_00f95540();
                    }
                    if (*ref) {
                        IEffectHandle* old = *ref;
                        *ref = 0;
                        old->Release();
                    }
                }
            }
        } else if (*(int*)(s + 0x20) >= count) {
            finished = true;
        }
        if (finished) {
            Finish(*(int*)(s + 0xa0));
            return;
        }

        int idx = *(int*)(s + 0x20);
        unsigned* seeds = *(unsigned**)(s + 0xd4);
        if (seeds)
            Sub_936090(g_16778dc, 0, seeds[idx]);
        unsigned* elems = *(unsigned**)(s + 0xc8);
        void* eff = Sub_a70ec0(*(void**)(s + 0x10), 0, elems[idx * 3], 0, *(void**)(s + 0x14));
        Sub_b5f950(ref, 0, eff);
        if (*ref) {
            char* xforms = *(char**)(s + 0xcc);
            if (xforms) {
                (*ref)->SetTransform(xforms + idx * 0x38);
            } else {
                (*ref)->SetTransform(s + 0x2c);
                (*ref)->SetPosition(s + 0x64);
            }
            unsigned* params = *(unsigned**)(s + 0xd8);
            if (params)
                (*ref)->SetParams(4, params + idx, 1);
            float* depth = *(float**)(s + 0xdc);
            if (depth)
                Sub_f48a70()->SetDepth(depth[idx]);
            (*ref)->SetA(*(int*)(s + 0x9c));
            (*ref)->SetFlag(s[0x28] == 0);
        }
        float* nexts = *(float**)(s + 0xd0);
        float next = 0.0f;
        if (nexts && nexts[idx] != 0.0f)
            next = nexts[idx] + *(float*)(s + 0x1c);
        *(float*)(s + 0x24) = next;
    }
    *(float*)(s + 0x1c) = *(float*)(s + 0x1c) + dt;
}

// @ 0x00f95ac0
void UnpackColor_s00f95ac0(unsigned c, float* out)
{
    int r = (int)(c & 0xff);
    int g = (int)((c >> 8) & 0xff);
    int b = (int)((c >> 0x10) & 0xff);
    unsigned a = c >> 0x18;
    float fr = (float)r;
    float fg = (float)g;
    float fb = (float)b;
    float fa = (float)a;
    float s = K_1div3;
    out[0] = fr * s;
    out[1] = fg * s;
    out[2] = fb * s;
    out[3] = fa * s;
}

// @ 0x00f95b70
void DrawTerrainOverlay(int a)
{
    int esi = g_16f6e7c;
    if (!esi)
        return;
    float quad[4];
    if (*(char*)&g_16c9dd4) {
        void* obj = ((void*(__thiscall*)(void*, unsigned))((void**)*(int*)&g_15fd918)[0x28/4])((void*)&g_15fd918, 0xb8eccb3e);
        quad[0] = ((float*)obj)[0];
        quad[1] = ((float*)obj)[1];
        quad[2] = ((float*)obj)[2];
        quad[3] = ((float*)obj)[3];
    } else {
        quad[0] = 1.0f;
        quad[1] = 1.0f;
        quad[2] = 1.0f;
        quad[3] = 1.0f;
        {
            int* p = Sub_f48aa0(0);
            if (p) {
                ((void(__thiscall*)(void*))((void**)*p)[4])(p);
                int* q = Sub_f48aa0(0);
                void* r = ((void*(__thiscall*)(void*))((void**)*q)[4])(q);
                quad[0] = *(float*)((char*)r + 0x59c);
                quad[1] = *(float*)((char*)r + 0x5a0);
                quad[2] = *(float*)((char*)r + 0x5a4);
            }
        }
    }
    float s = K_2f;
    quad[2] *= s;
    quad[1] *= s;
    quad[0] *= s;
    quad[3] = *(float*)esi;

    int eax2 = (int)g_16f89d0;
    void** vt = (void**)*(int*)eax2;
    if (a == 0) {
        ((void(__thiscall*)(void*, void*, void*, void*, int))vt[0x1b4/4])((void*)eax2, (void*)eax2, quad, (void*)a, 1);
    } else {
        ((void(__thiscall*)(void*, void*, void*, int, void*))vt[0x178/4])((void*)eax2, quad, (void*)a, 1, (void*)a);
    }
}

// @ 0x00f95cf0
cTerrainOverlay::cTerrainOverlay()
{
    *(int*)this = (int)g_14903a0;
    mFlag04 = 0;
    mFlag05 = 0;
    mVal08 = 0;
    *(int*)((char*)this + 0x88) = 0;
    *(int*)((char*)this + 0x8c) = 0;
    *(int*)((char*)this + 0x90) = 0;
    *(int*)((char*)this + 0x94) = 0;
    *(int*)((char*)this + 0x98) = 0;
    for (int i = 0x0c; i <= 0x84; i += 4)
        *(int*)((char*)this + i) = 0;
}

// @ 0x00f95d90
char cTerrainOverlay::Reset()
{
    *(char*)&g_16c9dd4 = 0;
    mFlag04 = 0;
    return 1;
}

// @ 0x00f95dd0
void DrawTerrainGrid(int a)
{
    int ebx = g_16f6e74;
    if (!ebx)
        return;
    float quad[4];
    if (*(char*)&g_16c9dd4) {
        void* obj = ((void*(__thiscall*)(void*, unsigned))((void**)*(int*)&g_15fd918)[0x28/4])((void*)&g_15fd918, 0xc4a4780);
        quad[0] = ((float*)obj)[0];
        quad[1] = ((float*)obj)[1];
        quad[2] = ((float*)obj)[2];
        quad[3] = ((float*)obj)[3];
    } else {
        quad[0] = 1.0f;
        quad[1] = 1.0f;
        quad[2] = 1.0f;
        quad[3] = 1.0f;
        {
            int* p = Sub_f48aa0(0);
            if (p) {
                float v0, v1, v2;
                if (g_16f6e40) {
                    v0 = *(float*)(g_16f6e40 + 0);
                    v1 = *(float*)(g_16f6e40 + 4);
                    v2 = *(float*)(g_16f6e40 + 8);
                } else {
                    v0 = *(float*)(g_16f85ac + 0x30);
                    v1 = *(float*)(g_16f85ac + 0x34);
                    v2 = *(float*)(g_16f85ac + 0x38);
                }
                void* r = ((void*(__thiscall*)(void*))((void**)*p)[3])(p);
                int edi = *(int*)((char*)r + 0x14);
                v0 = fabs_f(v0);
                int gridW = *(int*)(edi + 8);
                float fw = (float)gridW * K_half;
                v1 = fabs_f(v1);
                v2 = fabs_f(v2);
                if (!(v2 >= fw) && !(v1 >= v2)) {
                    /* lexical < case */
                    int ix = (int)(v2 / v0 + 1.0f) * fw;
                    (void)ix;
                }
            }
        }
    }
    float s = K_2f;
    quad[2] *= s;
    quad[1] *= s;
    quad[0] *= s;
    quad[3] = *(float*)ebx;
    (void)a;
}

// @ 0x00f96110
void RegisterTerrainOverlays()
{
    cTerrainOverlay* l;
    l = (cTerrainOverlay*)g_16fec00;
    l->mId = 0x233;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_233;
    l = (cTerrainOverlay*)g_16fec40;
    l->mId = 0x235;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_235;
    l = (cTerrainOverlay*)g_16fef20;
    l->mId = 0x24c;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_24c;
    l = (cTerrainOverlay*)g_16fed40;
    l->mId = 0x23d;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_23d;
    l = (cTerrainOverlay*)g_16fef40;
    l->mId = 0x24d;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_24d;
    l = (cTerrainOverlay*)g_16fefa0;
    l->mId = 0x250;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_250;
    l = (cTerrainOverlay*)g_16fefc0;
    l->mId = 0x251;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_251;
    l = (cTerrainOverlay*)g_17005c0;
    l->mId = 0x301;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_301;
    l = (cTerrainOverlay*)g_1700620;
    l->mId = 0x304;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_304;
    l = (cTerrainOverlay*)g_1700640;
    l->mId = 0x305;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_305;
    l = (cTerrainOverlay*)g_1700660;
    l->mId = 0x306;
    l->mVal4c = 0;
    l->mFlag50 = 0;
    l->mFlag51 = 0;
    l->mpDtor = (void*)OverlayDtor_306;
}

// @ 0x00f96310
char cTerrainOverlay::Start()
{
    cTerrainOverlay* __restrict self = this;
    *(char*)&g_16c9dd4 = 0;
    if (self->mFlag04)
        return 1;
    RegisterTerrainOverlays();
    self->mFlag05 = false;
    self->mVal08 = 0;
    int* mgr = Sub_67dd70();
    ((void(__thiscall*)(int*, int, const uint32_t*, void*))((void**)*mgr)[0x2c/4])(mgr, 0x14, g_15b1070, (char*)self + 0x0c);
    ((void(__thiscall*)(int*, int, const uint32_t*, void*))((void**)*mgr)[0x2c/4])(mgr, 0x0b, g_15b10c0, (char*)self + 0x5c);
    self->mFlag04 = 1;
    return 1;
}
