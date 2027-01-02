// src/game/Swarm/Maps.cpp -- migrated from slice(s) s00a76cf0, s00a75dd0, s00a75000, s00a77c80 by tools/migrate/rewrite.py
// Object file: Swarm/Maps.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"
extern "C" void* const kRefCountBaseVtbl[];
// shared blank 2x2 pixel block a failed map load points at (one object; the second user starts one pixel in)
extern const uint32_t kBlankMapPixels[5] = {0, 0, 0, 0, 0};
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "EA/IO/IStream.h"
#include "sse_helpers.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int); } }  // 0x0093a800
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(::EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(::EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { class IStream; } }
using EA::IO::IStream;

// ---- items of slice s00a77c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0xf473a0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct IRefObj { virtual void AddRef(); virtual void Release(); };   // slots 0 (AddRef), 1 (Release)
struct B4 {                      // second base at +4: vptr + counter
    virtual ~B4() {}
    int mRef;
    B4() { mRef = 0; }
};
struct MapInfoBase : IRefObj, B4 {   // 0xc bytes (Swarm::MapInfo, 0x00a77e00)
    MapInfoBase();
    virtual void Release();
    virtual ~MapInfoBase() {}
};
struct IItem { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
               virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(uint32_t a); };
struct MapInfoMid : IRefObj, B4 {    // 0x40 bytes
    uint32_t mUnk0c[4];
    bool     mB1c;
    int      mI20, mI24;
    float    mF28, mF2c;
    int      mI30;
    bool     mOwnsItem;
    IItem*   mpItem;
    bool     mB3c;
    MapInfoMid() { mB1c = false; mI20 = 0; mI24 = 0; mF28 = 1.0f; mF2c = 1.0f; mI30 = 0;
                   mOwnsItem = false; mpItem = 0; mB3c = false; }
    virtual void Apply() = 0;
    // @ 0x00a77f50
    // (deleting dtor of MapInfoMid)
    virtual ~MapInfoMid() { if (mpItem && mOwnsItem) mpItem->v7(mI30); }
};
struct MapInfoD2 : MapInfoMid {  // 0x44 bytes
    uint32_t x[1];
    MapInfoD2();                                         // 0x00a77fa0
    virtual void Apply(); };
struct MapInfoD3 : MapInfoMid {  // 0x48 bytes
    uint32_t x[2];
    MapInfoD3();                                         // 0x00a78000
    virtual void Apply(); };
struct MapInfoD4 : MapInfoMid {  // 0x48 bytes
    uint32_t x[2];
    MapInfoD4();                                         // 0x00a78050
    virtual void Apply(); };
struct MapInfoD5 : MapInfoMid {  // 0x50 bytes
    uint32_t x[4];
    MapInfoD5();                                         // 0x00a780a0
    virtual void Apply(); };
struct MapInfoMid2 : MapInfoMid { uint32_t x40; MapInfoMid2() { x40 = 0; } };
struct MapInfoD6 : MapInfoMid2 {  // 0x48 bytes
    uint32_t x44;
    MapInfoD6();                                         // 0x00a781a0
    virtual void Apply(); };
struct MapInfoD0 : MapInfoMid {  // 0x50 bytes; used for kinds 2/3
    uint32_t x[4];
    MapInfoD0();                                         // 0x00a77ef0
    virtual void Apply(); };
struct MapFlags {                // the 10 option bits of a map description
    uint32_t mWord;
    bool test(unsigned bit) const {
        const uint32_t mask = 1u << bit;
        bool set = false;
        if (bit < 10)
            set = (mWord & mask) != 0;
        return set;
    }
};
struct MapDescription {
    virtual void d0();
    uint32_t mField4;          // +4
    uint32_t mA8, mAC;         // +8, +0xc  (read as one 64-bit id)
    MapFlags mFlags;           // +0x10
    uint32_t mKind;            // +0x14
    int      mI18, mI1c;       // +0x18, +0x1c
    float    mV20[4];          // +0x20 (16 bytes read raw)
    int8_t   mType30;          // +0x30
    int8_t   mFlag31;          // +0x31
    uint32_t mPad32;
    uint32_t mPairs[8];        // +0x38: 4 x 64-bit
    float    mVecs[16];        // +0x58: 4 x 16 bytes
    MapDescription();
};
struct IContext {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
    virtual void* GetSink();                                   // +0x14
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
virtual void c20();
virtual void c21();
virtual void c22();
virtual void c23();
virtual void c24();
virtual void c25();
virtual void c26();
virtual void c27();
virtual void c28();
virtual void c29();
virtual void c30();
virtual void c31();
virtual void c32();
virtual void c33();
    virtual void AddEntry(uint32_t a, uint32_t b, IRefObj* o);  // +0x88
};
struct RefHolder {
    IRefObj* p;
    // 0x00b5f950, out of line in retail; its body has to be visible for callers to keep p in a register.
    __declspec(noinline) RefHolder& operator=(IRefObj* o) {
        if (o != p) {
            IRefObj* const old = p;
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
    ~RefHolder() { if (p) p->Release(); }
};
static inline bool BitAt(uint32_t v, int n) { return ((v >> n) & 1) != 0; }
// ---- items of slice s00a77c80 end

// ---- items of slice s00a75000 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Swarm {
struct Vec4 { float x, y, z, w; };
}
}
namespace EA {
namespace Swarm {
struct IcOwner {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual bool Load(int kind, int a, int b, void** out);         // slot 0x14
    virtual bool RequestGrid(void* src, int* a, int* b, int* out); // slot 0x18
};
}
}
namespace EA {
namespace Swarm {
struct cMapInfo {
    void*       mpvtable;    // +0x00
    uint32_t    m04;         // +0x04
    uint32_t    m08;         // +0x08
    float       mMinX;       // +0x0c
    float       mMinY;       // +0x10
    float       mMaxX;       // +0x14
    float       mMaxY;       // +0x18
    uint8_t     mbWrap1c;    // +0x1c
    uint32_t    m20;         // +0x20
    uint32_t    m24;         // +0x24
    float       mScaleX;     // +0x28
    float       mScaleY;     // +0x2c
    void*       mpGrid;      // +0x30
    uint8_t     mbValid34;   // +0x34
    IcOwner*    mpOwner38;   // +0x38
    uint8_t     mbWrap3c;    // +0x3c
    uint32_t*   mpPixels40;  // +0x40
    int32_t     m44;         // +0x44
    int32_t     m48;         // +0x48
    int32_t     m4c;         // +0x4c
    uint32_t    m50;         // +0x50
    uint32_t    m54;         // +0x54
    uint32_t    m58;         // +0x58
    uint32_t    m5c;         // +0x5c
    uint32_t    m60;         // +0x60
    uint32_t    m64;         // +0x64
    uint32_t    m68;         // +0x68
    uint32_t    m6c;         // +0x6c

    float  Get1c();                                          // 0x00a75010
    __declspec(noalias) void MapToCell(float rx, float ry, int* px, int* py,
                     float* fx, float* fy);                  // 0x00a75020
    void   Normalize();                                      // 0x00a75120
    void   NormalizeNoWrap();                                // 0x00a751a0
    void   NormalizeFloor();                                 // 0x00a75200
    void   NormalizeRound();                                 // 0x00a75270

    Vec4   UnpackColor(int packed, uint32_t a);              // 0x00a754f0

    void   SetVec3(float* out, uint32_t a);                  // 0x00a756a0 (stdcall)
    float* MulScale(float* out, float* s);                   // 0x00a756d0
    void   Fill(float* out, uint32_t a);                     // 0x00a75720
    void   GetBounds(float* out);                            // 0x00a75750
    bool   Contains(const float* p);                         // 0x00a757c0
    void   InitA(const float* rect, int p2, int p3, uint8_t a, IcOwner* b, uint8_t d); // 0x00a75810
    void   InitB(const float* rect, int p2, int p3, uint8_t a, IcOwner* b, int e, uint8_t d); // 0x00a758b0
    float  SampleBilinear(const float* p);                   // 0x00a75960
    cSPVector3 SampleNormal(const float* p);                 // 0x00a75a30
    void   NormalizeVec(float* out, uint32_t a);             // 0x00a75d00
};
}
}
// ---- items of slice s00a75000 end

// ---- items of slice s00a75dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
namespace EA {
namespace Swarm {
struct IcOwner_s00a7_5dd0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual bool v14(int id, int a, int b, void* out);              // +0x14
    virtual bool RequestGrid(void* src, int* a, int* b, int* out);  // +0x18
};
}
}
namespace EA {
namespace Swarm {
struct cMapInfo_s00a7_5dd0 {
    void*       mpvtable;    // +0x00
    uint32_t    m04;         // +0x04
    uint32_t    m08;         // +0x08
    float       mMinX;       // +0x0c
    float       mMinY;       // +0x10
    float       mMaxX;       // +0x14
    float       mMaxY;       // +0x18
    uint8_t     mbWrap1c;    // +0x1c
    uint32_t    m20;         // +0x20
    uint32_t    m24;         // +0x24
    float       mScaleX;     // +0x28
    float       mScaleY;     // +0x2c
    void*       mpGrid;      // +0x30
    uint8_t     mbValid34;   // +0x34
    IcOwner_s00a7_5dd0*    mpOwner38;   // +0x38
    uint8_t     mbWrap3c;    // +0x3c
    uint32_t*   mpPixels40;  // +0x40
    int32_t     m44;         // +0x44
    int32_t     m48;         // +0x48
    int32_t     m4c;         // +0x4c

    void   SampleColorClamp(float* out, const float* p);        // 0x00a75dd0
    void   Init11(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner, uint8_t a6); // 0x00a76070
    float  SampleAlpha(const float* p);                         // 0x00a76110
    void   SampleDir(float* out, uint32_t a);                   // 0x00a761d0
    void   SampleColor(float* out, const float* p);             // 0x00a76240
    void   Init9(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner, uint8_t a6);  // 0x00a76420
    float  SampleBit(const float* p);                           // 0x00a764c0
    cSPVector3 SampleNormal(const float* p);                    // 0x00a765f0
    float* SampleTangent(float* out, uint32_t a);               // 0x00a76970
    void   SampleScalar4(float* out, uint32_t a);               // 0x00a76990
    void   Init12(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner); // 0x00a769b0
    float  SampleBitOriented(const float* p);                   // 0x00a76a50
    void   NormalizeVec3(float* out, const float* v);           // 0x00a76b30
    void   Init13(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner); // 0x00a76b80
    float  SampleByteOriented(const float* p);                  // 0x00a76c20
    float* SampleVec3(float* out, uint32_t a);                  // 0x00a76cd0
};
}
}
// ---- items of slice s00a75dd0 end

// ---- items of slice s00a76cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern float g_1676da0;
extern "C" extern float g_1676da4;
extern "C" extern float g_1676da8;
extern "C" extern float g_1676dac;
struct IValue {
    virtual void  v00();
    virtual void  v04();
    virtual void  AddRef();                                   // +0x08
    virtual void  Release();                                  // +0x0c
    virtual int   Count();                                    // +0x10
    virtual void  v14();
    virtual bool  Test(float* p);                             // +0x18
    virtual bool  Empty();                                    // +0x1c
    virtual float Scale(float* p);                            // +0x20
    virtual cSPVector3 EvalVec3(int id);                      // +0x24
    virtual cSPVector3 EvalVec4(int id);                      // +0x28
    virtual cSPVector4 EvalVec4b(int id);                     // +0x2c
};
struct IPxSource : IRefObj {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual IValue* Fetch(uint32_t a, uint32_t b);   // slot 0x2c
};
// The constructor stores both vtables and clears the count itself, in its own order.
struct __declspec(novtable) SwarmRef {
    virtual void AddRef();
    virtual void Release();
    int      mRefCount;     // +0x04
};
struct __declspec(novtable) MapInfo : SwarmRef {
    uint32_t m08;                       // +0x08
    uint32_t m0c;                       // +0x0c
    uint32_t m10;                       // +0x10  nesting counter (AddRef/Release)
    uint32_t m14;                       // +0x14  operation kind (0..6)
    float    m18;                       // +0x18  rect min X
    float    m1c;                       // +0x1c  rect min Y
    float    m20;                       // +0x20  rect max X
    float    m24;                       // +0x24  rect max Y
    uint32_t m28;                       // +0x28  packed colour 0 (grid source a)
    uint32_t m2c;                       // +0x2c  packed colour 0 (grid source b)
    uint32_t m30;                       // +0x30
    uint32_t m34;                       // +0x34
    uint32_t m38;                       // +0x38
    uint32_t m3c;                       // +0x3c
    float    m40, m44, m48, m4c;        // +0x40  tuple 0 (point or colour)
    float    m50, m54, m58, m5c;        // +0x50  tuple 1
    float    m60, m64, m68, m6c;        // +0x60  tuple 2
    IValue* mp70;                       // +0x70
    IValue* mp74;                       // +0x74
    IValue* mp78;                       // +0x78
    IPxSource* mp7c;                    // +0x7c

    MapInfo();                                                        // 0x00a76cf0
    void Update();                                                    // 0x00a76df0
    void ReleaseTemps();                                              // 0x00a76ef0
    int  SumCounts();                                                 // 0x00a76f70
    void GetRect(float* out);                                         // 0x00a76fb0
    bool ContainsPoint(float* p);                                     // 0x00a77020
    bool IsEmpty();                                                   // 0x00a770a0
    float Eval(float* p);                                             // 0x00a77100
    float* EvalVec3(float* out, int id);                              // 0x00a77250
    float* EvalVec4(float* out, int id);                              // 0x00a775a0
    float* EvalVec4b(float* out, int id);                             // 0x00a77830
    void Set(int kind, float* rect, IPxSource* src);                  // 0x00a77b70
    void SetColor(int idx, const EA::Swarm::Vec4* c);                 // 0x00a752d0
    void SetPoint(int idx, uint32_t a, uint32_t b);                   // 0x00a75340
};
// ---- items of slice s00a76cf0 end

// @ 0x00a752d0
__declspec(noinline) void MapInfo::SetColor(int idx, const EA::Swarm::Vec4* c)
{
    uint32_t* dst;
    if (idx == 0) {
        dst = (uint32_t*)&m40;
        dst[0] = *(const uint32_t*)((const char*)c + 0);
        dst[1] = *(const uint32_t*)((const char*)c + 4);
        dst[2] = *(const uint32_t*)((const char*)c + 8);
        dst[3] = *(const uint32_t*)((const char*)c + 0xc);
        return;
    }
    if (idx == 1) {
        dst = (uint32_t*)&m50;
        dst[0] = *(const uint32_t*)((const char*)c + 0);
        dst[1] = *(const uint32_t*)((const char*)c + 4);
        dst[2] = *(const uint32_t*)((const char*)c + 8);
        dst[3] = *(const uint32_t*)((const char*)c + 0xc);
        return;
    }
    if (idx == 2) {
        dst = (uint32_t*)&m60;
        dst[0] = *(const uint32_t*)((const char*)c + 0);
        dst[1] = *(const uint32_t*)((const char*)c + 4);
        dst[2] = *(const uint32_t*)((const char*)c + 8);
        dst[3] = *(const uint32_t*)((const char*)c + 0xc);
    }
}

// @ 0x00a75340
__declspec(noinline) void MapInfo::SetPoint(int idx, uint32_t a, uint32_t b)
{
    if (idx == 0) {
        m28 = a;
        m2c = b;
        return;
    }
    if (idx == 1) {
        m30 = a;
        m34 = b;
        return;
    }
    if (idx == 2) {
        m38 = a;
        m3c = b;
    }
}

namespace EA {
namespace Swarm {
// @ 0x00a75390
extern "C" void __cdecl cMapInfo_ResetGrid(void* a, uint32_t* b) throw(...)
{
    void* p = *(void**)((char*)a + 8);
    int n = *(int*)((char*)a + 0xc);
    ((void (__thiscall*)(uint32_t*, void*, int, int))(*(void***)b)[0x88 / 4])(b, p, n, 0);
}
}}

namespace EA {
namespace Swarm {
// @ 0x00a75560
// Finds which face of a cube map a direction hits, and where on that face, both coordinates in [0, 1].
void __cdecl ClassifyOrientation(const float* direction, int* face, float* faceU, float* faceV)
{
    float absX = fabsf(direction[0]);
    float absY = fabsf(direction[1]);
    float absZ = fabsf(direction[2]);
    float u, v;
    int axis;
    if (absZ >= absX && absZ >= absY) {
        axis = 2;
        u = -(direction[0] / direction[axis]);
        v = direction[1] / absZ;
        *face = (direction[axis] >= 0.0f) ? 0 : 2;
    } else if (absY >= absX) {
        axis = 1;
        u = direction[0] / absY;
        v = direction[2] / direction[axis];
        *face = (direction[axis] >= 0.0f) ? 3 : 1;
    } else {
        axis = 0;
        u = direction[2] / absX;
        v = direction[1] / direction[axis];
        *face = (direction[axis] >= 0.0f) ? 4 : 5;
        if (*face == 4) {
            u = -u;
            v = -v;
        }
    }
    *faceU = (u + 1.0f) * 0.5f;
    *faceV = (v + 1.0f) * 0.5f;
}
}}

namespace EA {
namespace Swarm {
// @ 0x00a756a0
void cMapInfo::SetVec3(float* out, uint32_t a)
{
    out[0] = 3.402823466e38f;
    out[1] = 3.402823466e38f;
    out[2] = 3.402823466e38f;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a756d0
float* cMapInfo::MulScale(float* out, float* s)
{
    float f = (float)((double (__thiscall*)(cMapInfo*, float*))(*(void***)this)[0x20 / 4])(this, s);
    float v[3];
    float* r = ((float* (__thiscall*)(cMapInfo*, float*, float*))(*(void***)this)[0x24 / 4])(this, v, s);
    out[0] = f * r[0];
    out[1] = f * r[1];
    out[2] = f * r[2];
    return out;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a75720
void cMapInfo::Fill(float* out, uint32_t a)
{
    double w = ((double (__thiscall*)(cMapInfo*, uint32_t))(*(void***)this)[0x20 / 4])(this, a);
    out[0] = 1.0f;
    out[1] = 1.0f;
    out[2] = 1.0f;
    out[3] = w;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
struct BoundsHalf_00a75750 { float a, b, c; };
}}

namespace EA {
namespace Swarm {
struct Bounds_00a75750 { BoundsHalf_00a75750 lo, hi; };
}}

namespace EA {
namespace Swarm {
// @ 0x00a75750
void cMapInfo::GetBounds(float* out)
{
    Bounds_00a75750 t;
    t.lo.a = mMinX;
    t.lo.b = mMaxX;
    t.lo.c = mMinY;
    t.hi.a = mMaxY;
    t.hi.b = 0.0f;
    t.hi.c = 0.0f;
    Bounds_00a75750* dst = (Bounds_00a75750*)out;
    dst->hi = t.hi;
    dst->lo = t.lo;
}
}}

namespace EA {
namespace Swarm {
// @ 0x00a757c0
bool cMapInfo::Contains(const float* p)
{
    if (mbWrap3c)
        return true;
    return p[0] >= mMinX && mMaxX > p[0] && p[1] >= mMinY && mMaxY > p[1];
}
}}

// @ 0x00a75810
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo::InitA(const float* rect, int p2, int p3, uint8_t a, IcOwner* b, uint8_t d)
{
    mbWrap3c = d;
    mMinX = rect[0];
    mMinY = rect[1];
    mMaxX = rect[2];
    mMaxY = rect[3];
    mbWrap1c = a;
    mpOwner38 = b;
    mbValid34 = b->Load(10, p2, p3, &mpGrid);
    if (!mbValid34) {
        m20 = 2;
        m24 = 2;
        mpPixels40 = (uint32_t*)&kBlankMapPixels[0];
        mScaleX = 1.0f / (mMaxX - mMinX);
        mScaleY = 1.0f / (mMaxY - mMinY);
    }
}
}}  // namespace EA::Swarm

// @ 0x00a758b0
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo::InitB(const float* rect, int p2, int p3, uint8_t a, IcOwner* b, int e, uint8_t d)
{
    mbWrap3c = d;
    mMinX = rect[0];
    mMinY = rect[1];
    mMaxX = rect[2];
    mMaxY = rect[3];
    mbWrap1c = a;
    mpOwner38 = b;
    mbValid34 = b->Load(11, p2, p3, &mpGrid);
    if (mbValid34) {
        m48 = 2;
        m4c = e;
        return;
    }
    m20 = 2;
    m24 = 2;
    mpPixels40 = (uint32_t*)&kBlankMapPixels[0];
    mScaleX = 1.0f / (mMaxX - mMinX);
    mScaleY = 1.0f / (mMaxY - mMinY);
}
}}  // namespace EA::Swarm

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
static inline float Lerp_a75960(float a, float b, float t) { return a + (b - a) * t; }
// @ 0x00a75960
float cMapInfo::SampleBilinear(const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    int stride = m44;
    int sh = m48;
    const uint8_t* px = (const uint8_t*)mpPixels40;
    float top = Lerp_a75960(((const uint8_t*)mpPixels40)[m44 * cy + (cx << m48)], ((const uint8_t*)mpPixels40)[m44 * (cy + 1) + (cx << m48)], fx);
    float bot = Lerp_a75960(((const uint8_t*)mpPixels40)[m44 * cy + ((cx + 1) << m48)], ((const uint8_t*)mpPixels40)[m44 * (cy + 1) + ((cx + 1) << m48)], fx);
    return Lerp_a75960(top, bot, fy) * (1.0f / 255.0f);
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a75d00
void cMapInfo::NormalizeVec(float* out, uint32_t a)
{
    float sample[4];
    ((void (__thiscall*)(cMapInfo*, float*, uint32_t))(*(void***)this)[0x2c / 4])(this, sample, a);
    cSPVector3 v;
    v.x = sample[0] * 2.0f - 1.0f;
    v.y = sample[1] * 2.0f - 1.0f;
    v.z = sample[2] * 2.0f - 1.0f;
    // The order of the sum is the original's.
    const float inv = 1.0f / sqrtf(v[1] * v[1] + (v[2] * v[2] + v[0] * v[0]) + 1e-8f);
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    out[0] = v.x * sample[3];
    out[1] = v.y * sample[3];
    out[2] = v.z * sample[3];
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
namespace EA {
namespace Swarm {
static inline Vec4 MakeVec4(float x, float y, float z, float w) { Vec4 r = { x, y, z, w }; return r; }
static inline Vec4 operator-(const Vec4& a, const Vec4& b) { return MakeVec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
static inline Vec4 operator+(const Vec4& a, const Vec4& b) { return MakeVec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); }
static inline Vec4 operator*(const Vec4& a, float t) { return MakeVec4(a.x * t, a.y * t, a.z * t, a.w * t); }
static inline Vec4 LerpColor(const Vec4& a, const Vec4& b, float t) { return a + (b - a) * t; }
}}

extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a75dd0
void cMapInfo_s00a7_5dd0::SampleColorClamp(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    ((cMapInfo*)this)->MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    cMapInfo* map = (cMapInfo*)this;

    Vec4 top, bot;
    {
        Vec4 a = map->UnpackColor(cx, cy);
        Vec4 b = map->UnpackColor(cx, cy + 1);
        top = LerpColor(a, b, fx);
    }
    {
        Vec4 a = map->UnpackColor(cx + 1, cy);
        Vec4 b = map->UnpackColor(cx + 1, cy + 1);
        bot = LerpColor(a, b, fx);
    }
    Vec4 color = LerpColor(top, bot, fy);
    out[0] = color.x * (1.0f / 254.0f);
    out[1] = color.y * (1.0f / 254.0f);
    out[2] = color.z * (1.0f / 254.0f);
    out[3] = color.w * (1.0f / 254.0f);
    out[0] = SseClamp(out[0], 0.0f, 1.0f);
    out[1] = SseClamp(out[1], 0.0f, 1.0f);
    out[2] = SseClamp(out[2], 0.0f, 1.0f);
}
}}

// @ 0x00a76070
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo_s00a7_5dd0::Init11(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner, uint8_t a6)
{
    mbWrap3c = a6;
    mMinX = rect[0];
    mMinY = rect[1];
    mMaxX = rect[2];
    mMaxY = rect[3];
    mbWrap1c = a4;
    mpOwner38 = owner;
    bool ok = owner->v14(0xb, a2, a3, &mpGrid);
    mbValid34 = ok;
    if (!ok) {
        m20 = 2;
        m24 = 2;
        mpPixels40 = (uint32_t*)&kBlankMapPixels[1];
        mScaleX = 1.0f / (mMaxX - mMinX);
        mScaleY = 1.0f / (mMaxY - mMinY);
    }
}
}}  // namespace EA::Swarm

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// The map is one 32-bit pixel per texel, alpha in the top byte.
struct MapPixel { uint8_t b, g, r, a; };
static inline float GetMapAlpha(const cMapInfo_s00a7_5dd0& map, int x, int y)
{
    return ((const MapPixel*)map.mpPixels40)[(int)map.m20 * y + x].a;
}

// @ 0x00a76110
float cMapInfo_s00a7_5dd0::SampleAlpha(const float* p)
{
    int cx, cy;
    float fx, fy;
    ((cMapInfo*)this)->MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    float top = Lerp_a75960(GetMapAlpha(*this, cx, cy), GetMapAlpha(*this, cx, cy + 1), fx);
    float bot = Lerp_a75960(GetMapAlpha(*this, cx + 1, cy), GetMapAlpha(*this, cx + 1, cy + 1), fx);
    return Lerp_a75960(top, bot, fy) * (1.0f / 255.0f);
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a761d0
void cMapInfo_s00a7_5dd0::SampleDir(float* out, uint32_t a)
{
    float v[4];
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x2c / 4])(this, v, a);
    out[0] = v[0] * 2.0f - 1.0f;
    out[1] = v[1] * 2.0f - 1.0f;
    out[2] = v[2] * 2.0f - 1.0f;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a76240
void cMapInfo_s00a7_5dd0::SampleColor(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    ((cMapInfo*)this)->MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    cMapInfo* map = (cMapInfo*)this;

    Vec4 top, bot;
    {
        Vec4 a = map->UnpackColor(cx, cy);
        Vec4 b = map->UnpackColor(cx, cy + 1);
        top = LerpColor(a, b, fx);
    }
    {
        Vec4 a = map->UnpackColor(cx + 1, cy);
        Vec4 b = map->UnpackColor(cx + 1, cy + 1);
        bot = LerpColor(a, b, fx);
    }
    Vec4 color = LerpColor(top, bot, fy);
    out[0] = color.x * (1.0f / 255.0f);
    out[1] = color.y * (1.0f / 255.0f);
    out[2] = color.z * (1.0f / 255.0f);
    out[3] = color.w * (1.0f / 255.0f);
}
}}

// @ 0x00a76420
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo_s00a7_5dd0::Init9(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner, uint8_t a6)
{
    mbWrap3c = a6;
    mMinX = rect[0];
    mMinY = rect[1];
    mMaxX = rect[2];
    mMaxY = rect[3];
    mbWrap1c = a4;
    mpOwner38 = owner;
    bool ok = owner->v14(9, a2, a3, &mpGrid);
    mbValid34 = ok;
    if (!ok) {
        m20 = 2;
        m24 = 2;
        mpPixels40 = (uint32_t*)&kBlankMapPixels[0];
        mScaleX = 1.0f / (mMaxX - mMinX);
        mScaleY = 1.0f / (mMaxY - mMinY);
    }
}
}}  // namespace EA::Swarm

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// The map is one bit per texel, m44 bytes per row. SampleBit only matches with the row passed by reference.
static inline bool GetMapBit(const cMapInfo_s00a7_5dd0& map, int x, const int& y)
{
    return (((const uint8_t*)map.mpPixels40)[map.m44 * y + (x >> 3)] >> (x & 7)) & 1;
}
// @ 0x00a764c0
float cMapInfo_s00a7_5dd0::SampleBit(const float* p)
{
    int cx, cy;
    float fx, fy;
    ((cMapInfo*)this)->MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    float top = Lerp_a75960((float)GetMapBit(*this, cx, cy), (float)GetMapBit(*this, cx, cy + 1), fx);
    float bot = Lerp_a75960((float)GetMapBit(*this, cx + 1, cy), (float)GetMapBit(*this, cx + 1, cy + 1), fx);
    return Lerp_a75960(top, bot, fy) > 0.5f ? 1.0f : 0.0f;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// the smaller and the larger of two texel coordinates
static inline const int& MinInt(const int& a, const int& b) { return a < b ? a : b; }
static inline const int& MaxInt(const int& a, const int& b) { return a > b ? a : b; }
static inline float Length_a765f0(const cSPVector3& v) { return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }
static inline void Normalize_a765f0(cSPVector3& v)
{
    const float inv = 1.0f / Length_a765f0(v);
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
}
// @ 0x00a765f0
cSPVector3 cMapInfo_s00a7_5dd0::SampleNormal(const float* p)
{
    int cx, cy;
    float fx, fy;
    ((cMapInfo*)this)->MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    const int x0 = MaxInt(cx - 1, 0);
    const int x1 = MinInt(cx + 1, m20 - 1);
    const int x2 = MinInt(cx + 2, m20 - 1);
    const int above = cy - 1;
    const int y0 = MaxInt(above, 0);
    const int y1 = MinInt(cy + 1, m24 - 1);
    const int y2 = MinInt(cy + 2, m24 - 1);
    const int y = cy;
    const int x = cx;

    const float s11 = GetMapBit(*this, x, y);
    const float s12 = GetMapBit(*this, x, y1);
    const float s10 = GetMapBit(*this, x, y0);
    const float s13 = GetMapBit(*this, x, y2);
    const float dy0 = Lerp_a75960(s12 - s10, s13 - s11, fy);

    const float s21 = GetMapBit(*this, x1, y);
    const float s22 = GetMapBit(*this, x1, y1);
    const float s20 = GetMapBit(*this, x1, y0);
    const float s23 = GetMapBit(*this, x1, y2);
    const float dy1 = Lerp_a75960(s22 - s20, s23 - s21, fy);

    const float s01 = GetMapBit(*this, x0, y);
    const float s31 = GetMapBit(*this, x2, y);
    const float dx0 = Lerp_a75960(s21 - s01, s31 - s11, fx);

    const float s02 = GetMapBit(*this, x0, y1);
    const float s32 = GetMapBit(*this, x2, y1);
    const float dx1 = Lerp_a75960(s22 - s02, s32 - s12, fx);

    cSPVector3 normal(Lerp_a75960(dx0, dx1, fy) * mScaleX * -0.5f, Lerp_a75960(dy0, dy1, fx) * mScaleY * -0.5f, 1.0f);
    Normalize_a765f0(normal);
    return normal;
}

// @ 0x00a75a30
static inline uint8_t GetMapByte(const cMapInfo& map, int x, int y)
{
    return ((const uint8_t*)map.mpPixels40)[map.m44 * y + (x << map.m48)];
}
cSPVector3 cMapInfo::SampleNormal(const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    const int x0 = MaxInt(cx - 1, 0);
    const int x1 = MinInt(cx + 1, m20 - 1);
    const int x2 = MinInt(cx + 2, m20 - 1);
    const int above = cy - 1;
    const int y0 = MaxInt(above, 0);
    const int y1 = MinInt(cy + 1, m24 - 1);
    const int y2 = MinInt(cy + 2, m24 - 1);
    const int y = cy;
    const int x = cx;

    const float s11 = GetMapByte(*this, x, y);
    const float s12 = GetMapByte(*this, x, y1);
    const float s10 = GetMapByte(*this, x, y0);
    const float s13 = GetMapByte(*this, x, y2);
    const float dy0 = Lerp_a75960(s12 - s10, s13 - s11, fy);

    const float s21 = GetMapByte(*this, x1, y);
    const float s22 = GetMapByte(*this, x1, y1);
    const float s20 = GetMapByte(*this, x1, y0);
    const float s23 = GetMapByte(*this, x1, y2);
    const float dy1 = Lerp_a75960(s22 - s20, s23 - s21, fy);

    const float s01 = GetMapByte(*this, x0, y);
    const float s31 = GetMapByte(*this, x2, y);
    const float dx0 = Lerp_a75960(s21 - s01, s31 - s11, fx);

    const float s02 = GetMapByte(*this, x0, y1);
    const float s32 = GetMapByte(*this, x2, y1);
    const float dx1 = Lerp_a75960(s22 - s02, s32 - s12, fx);

    cSPVector3 normal(Lerp_a75960(dx0, dx1, fy) * mScaleX * -0.5f, Lerp_a75960(dy0, dy1, fx) * mScaleY * -0.5f, 255.0f);
    Normalize_a765f0(normal);
    return normal;
}
}}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a76970
float* cMapInfo_s00a7_5dd0::SampleTangent(float* out, uint32_t a)
{
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x24 / 4])(this, out, a);
    out[2] = 0.0f;
    return out;
}
}}

namespace EA {
namespace Swarm {
// @ 0x00a76990
void cMapInfo_s00a7_5dd0::SampleScalar4(float* out, uint32_t a)
{
    float v = ((float (__thiscall*)(cMapInfo_s00a7_5dd0*, uint32_t))(*(void***)this)[0x20 / 4])(this, a);
    out[0] = v;
    out[1] = v;
    out[2] = v;
    out[3] = v;
}
}}

// @ 0x00a769b0
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo_s00a7_5dd0::Init12(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner)
{
    float* dst = &mMinX;
    for (int i = 0; i < 4; ++i)
        dst[i] = rect[i];
    mbWrap1c = a4;
    mpOwner38 = owner;
    bool ok = owner->v14(0xc, a2, a3, &mpGrid);
    mbValid34 = ok;
    if (!ok) {
        m20 = 2;
        m24 = 2;
        mpPixels40 = (uint32_t*)&kBlankMapPixels[0];
        mScaleX = 1.0f / (mMaxX - mMinX);
        mScaleY = 1.0f / (mMaxY - mMinY);
    }
}
}}  // namespace EA::Swarm

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a76a50
float cMapInfo_s00a7_5dd0::SampleBitOriented(const float* p)
{
    int cls;
    float u, v;
    ClassifyOrientation(p, &cls, &u, &v);

    const int ix = SseFloorToInt((float)(int)m20 * u);
    const int iy = SseFloorToInt((float)(int)m20 * v);
    const int stride = (int)m20;

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int idx = (stride * cls + iy) * m44 + (ix >> 3);
    return ((q[idx] >> (ix & 7)) & 1) > 0.5f ? 1.0f : 0.0f;
}
}}

// @ 0x00a76b80
namespace EA { namespace Swarm {
__declspec(noinline) void cMapInfo_s00a7_5dd0::Init13(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner)
{
    float* dst = &mMinX;
    for (int i = 0; i < 4; ++i)
        dst[i] = rect[i];
    mbWrap1c = a4;
    mpOwner38 = owner;
    bool ok = owner->v14(0xd, a2, a3, &mpGrid);
    mbValid34 = ok;
    if (!ok) {
        m20 = 2;
        m24 = 2;
        mpPixels40 = (uint32_t*)&kBlankMapPixels[0];
        mScaleX = 1.0f / (mMaxX - mMinX);
        mScaleY = 1.0f / (mMaxY - mMinY);
    }
}
}}  // namespace EA::Swarm

namespace EA {
namespace Swarm {
// @ 0x00a76cd0
float* cMapInfo_s00a7_5dd0::SampleVec3(float* out, uint32_t a)
{
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x24 / 4])(this, out, a);
    return out;
}
}}

extern "C" char g_1457620[];    // 0x01457620 Swarm::MapInfo vtable
extern "C" char g_145761c[];    // 0x0145761c Swarm::MapInfo second vtable pointer

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

namespace EA {
namespace Swarm {
// @ 0x00a76c20
float cMapInfo_s00a7_5dd0::SampleByteOriented(const float* p)
{
    int cls;
    float u, v;
    ClassifyOrientation(p, &cls, &u, &v);

    const int ix = SseFloorToInt((float)(int)m20 * u);
    const int iy = SseFloorToInt((float)(int)m20 * v);
    const int stride = (int)m20;

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int idx = (stride * cls + iy) * stride + ix;
    return (float)q[idx] * (1.0f / 255.0f);
}
}}

// @ 0x00a76cf0
__declspec(noinline) MapInfo::MapInfo()
{
    *(void* volatile*)((char*)this + 4) = ((char*)kRefCountBaseVtbl);   // GmeRefCount base subobject
    *(volatile uint32_t*)&m08 = 0;
    *(void* volatile*)this = g_1457620;
    *(void* volatile*)((char*)this + 4) = g_145761c;
    m0c = 0;
    m10 = 0;
    *(volatile uint32_t*)&m14 = 1;
    m28 = 0xffffffff;
    m2c = 0xffffffff;
    m30 = 0xffffffff;
    m34 = 0xffffffff;
    m38 = 0xffffffff;
    m3c = 0xffffffff;
    m40 = g_1676da0;
    m44 = g_1676da4;
    m48 = g_1676da8;
    m4c = g_1676dac;
    m50 = g_1676da0;
    m54 = g_1676da4;
    m58 = g_1676da8;
    m5c = g_1676dac;
    m60 = g_1676da0;
    m64 = g_1676da4;
    m68 = g_1676da8;
    float last = g_1676dac;
    mp70 = 0;
    mp74 = 0;
    mp78 = 0;
    m6c = last;
    mp7c = 0;
}

// Declarations the functions below use (from _at_00a70000.cpp).
namespace EA {
namespace Swarm {
void cMapInfo_SortRect3R(float*, float const*, float const*);
}}

namespace EA {
namespace Swarm {
// @ 0x00a75480
void EA::Swarm::cMapInfo_SortRect3R(float* out, const float* b, const float* a)
{
    const float* p3 = (a[3] > b[3]) ? a + 3 : b + 3;
    const float* p2 = (a[2] > b[2]) ? a + 2 : b + 2;
    const float* p1 = (a[1] > b[1]) ? a + 1 : b + 1;
    const float* __restrict p0 = (a[0] > b[0]) ? a : b;
    out[0] = *p0;
    out[1] = *p1;
    out[2] = *p2;
    out[3] = *p3;
}
}}

namespace EA {
namespace Swarm {
void cMapInfo_SortRect3(float*, float const*, float const*);
}}

namespace EA {
namespace Swarm {
// @ 0x00a75410
void EA::Swarm::cMapInfo_SortRect3(float* out, const float* b, const float* a)
{
    const float* p3 = (a[3] < b[3]) ? a + 3 : b + 3;
    const float* p2 = (a[2] < b[2]) ? a + 2 : b + 2;
    const float* p1 = (a[1] < b[1]) ? a + 1 : b + 1;
    const float* __restrict p0 = (a[0] < b[0]) ? a : b;
    *out = p0[0];
    out[1] = p1[0];
    out[2] = p2[0];
    out[3] = p3[0];
}
}}

namespace EA {
namespace Swarm {
void cMapInfo_SortRect2(float*, float const*, float const*);
}}

namespace EA {
namespace Swarm {
// @ 0x00a753b0
void EA::Swarm::cMapInfo_SortRect2(float* out, const float* b, const float* a)
{
    const float* p2 = (a[2] < b[2]) ? a + 2 : b + 2;
    const float* p1 = (a[1] < b[1]) ? a + 1 : b + 1;
    const float* p0 = (a[0] < b[0]) ? a : b;
    out[0] = *p0;
    out[1] = *p1;
    out[2] = *p2;
}
}}

// ---- items of slice s00a75dd0 end

// ---- items of slice s00a76cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern float g_1676d7c;

extern "C" extern float g_1676d80;

extern "C" extern float g_1676d84;

extern const float kPathTwo;

extern "C" void  Normalize3(float* out, const float* v) throw(...);

extern "C" __declspec(noalias) void MaxVector3(float* out, const float* a, const float* b) throw(...);

extern const float kRadScale;

struct AutoRef {
    IRefObj* p;
    __forceinline ~AutoRef() { if (p) p->Release(); }
};

struct MapInfoHolder : IRefObj, B4 {
    uint32_t pad[0x19];
    AutoRef mRef70, mRef74, mRef78, mRef7c;
    MapInfoHolder();
};

extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

struct Vec3_a77bd0 { float x, y, z; };

struct Box_a77bd0 { Vec3_a77bd0 a, b; };

// @ 0x00a76df0
void MapInfo::Update()
{    if (m10 == 0) {
        typedef IValue* (__thiscall* FetchFn)(IPxSource*, uint64_t);
        uint64_t k = *(const uint64_t*)&m28;
        if (k != ~0ULL) {
            IValue* pNew = ((FetchFn)(*(void***)mp7c)[0x2c / 4])(mp7c, k);
            IValue* pOld = mp70;
            if (pNew != pOld) {
                if (pNew) ((IRefObj*)pNew)->AddRef();
                mp70 = pNew;
                if (pOld) ((IRefObj*)pOld)->Release();
            }
        }
        k = *(const uint64_t*)&m30;
        if (k != ~0ULL) {
            IValue* pNew = ((FetchFn)(*(void***)mp7c)[0x2c / 4])(mp7c, k);
            IValue* pOld = mp74;
            if (pNew != pOld) {
                if (pNew) ((IRefObj*)pNew)->AddRef();
                mp74 = pNew;
                if (pOld) ((IRefObj*)pOld)->Release();
            }
        }
        k = *(const uint64_t*)&m38;
        if (k != ~0ULL) {
            IValue* pNew = ((FetchFn)(*(void***)mp7c)[0x2c / 4])(mp7c, k);
            IValue* pOld = mp78;
            if (pNew != pOld) {
                if (pNew) ((IRefObj*)pNew)->AddRef();
                mp78 = pNew;
                if (pOld) ((IRefObj*)pOld)->Release();
            }
        }
    }
    m10++;
    if (mp70) mp70->AddRef();
    if (mp74) mp74->AddRef();
    if (mp78) mp78->AddRef();
}

// @ 0x00a76ef0
void MapInfo::ReleaseTemps()
{
    if (mp70) mp70->Release();
    if (mp74) mp74->Release();
    if (mp78) mp78->Release();
    if (--m10 == 0) {
        if (mp70) { IValue* p = mp70; mp70 = 0; ((IRefObj*)p)->Release(); }
        if (mp74) { IValue* p = mp74; mp74 = 0; ((IRefObj*)p)->Release(); }
        if (mp78) { IValue* p = mp78; mp78 = 0; ((IRefObj*)p)->Release(); }
    }
}

// @ 0x00a76f70
int MapInfo::SumCounts()
{
    int n = 0;
    IValue* p = mp70;
    if (p) n = p->Count();
    p = mp74;
    if (p) n += p->Count();
    p = mp78;
    if (p) n += p->Count();
    return n;
}

// Declarations the functions below use (from _at_00a70000.cpp).
extern float g_SinFreq;

extern float g_SinPeriod;

extern float gSwarmTwoPi;

extern float g_HalfPi;

struct RectHalf_00a76fb0 { float a, b, c; };

struct Rect_00a76fb0 { RectHalf_00a76fb0 lo, hi; };

// @ 0x00a76fb0
void MapInfo::GetRect(float* out)
{
    Rect_00a76fb0 t;
    t.lo.a = m18;
    t.lo.b = m20;
    t.lo.c = m1c;
    t.hi.a = m24;
    t.hi.b = 0.0f;
    t.hi.c = 0.0f;
    Rect_00a76fb0* dst = (Rect_00a76fb0*)out;
    dst->hi = t.hi;
    dst->lo = t.lo;
}

// @ 0x00a77020
bool MapInfo::ContainsPoint(float* p)
{
    // every rejection shares one `return false` at the end, as in retail
    IValue* a = mp70;
    IValue* b;
    IValue* c;
    return (a == 0 || a->Test(p))
        && ((b = mp74) == 0 || b->Test(p))
        && ((c = mp78) == 0 || c->Test(p))
        && m18 <= p[0] && p[0] < m20 && m1c <= p[1] && p[1] < m24;
}

// @ 0x00a770a0
bool MapInfo::IsEmpty()
{    IValue* v;
    return (mp70 != 0 || mp74 != 0 || mp78 != 0)
        && ((v = mp70) == 0 || v->Empty())
        && ((v = mp74) == 0 || v->Empty())
        && ((v = mp78) == 0 || v->Empty());}

inline const float& Min_00a77100(const float& a, const float& b) { return a > b ? b : a; }
inline const float& Max_00a77100(const float& a, const float& b) { return b > a ? b : a; }

// @ 0x00a77100
float MapInfo::Eval(float* p)
{
    float a, b, c;
    if (IValue* v = mp70) a = v->Scale(p); else a = m40;
    if (IValue* v = mp74) b = v->Scale(p); else b = m50;
    if (IValue* v = mp78) c = v->Scale(p); else c = m60;

    switch (m14) {
    case 0: return a;
    case 1: return a + b;
    case 2: return a * b;
    case 3: return a - b;
    case 4: return Min_00a77100(a, b);
    case 5: return Max_00a77100(a, b);
    case 6: return a * b + c;
    }
    return 0.0f;
}

// One direction input of an operation map: the value of the connected map, or the constant when none is connected.
static inline cSPVector3 EvalDirectionInput(IValue* map, int id, const cSPVector3& constant)
{
    cSPVector3 value;
    if (map)
        value = map->EvalVec3(id);
    else
        value = constant;
    return value;
}

// @ 0x00a77250
float* MapInfo::EvalVec3(float* out, int id)
{
    cSPVector3 a;
    if (IValue* map = mp70)
        a = map->EvalVec3(id);
    else if (m14 == 6 || m14 == 2)
        a = cSPVector3(m40, m40, 1.0f);  // a product scales the plane only
    else
        a = (const cSPVector3&)m40;
    cSPVector3 b;
    if (IValue* map = mp74)
        b = map->EvalVec3(id);
    else if (m14 == 6 || m14 == 2)
        b = cSPVector3(m50, m50, 1.0f);
    else
        b = (const cSPVector3&)m50;
    const cSPVector3 c(EvalDirectionInput(mp78, id, (const cSPVector3&)m60));
    switch (m14) {
    case 0:
        out[0] = a.x;
        out[1] = a.y;
        out[2] = a.z;
        return out;
    case 1: {
        const cSPVector3 sum(b.x + a.x, b.y + a.y, b.z + a.z);
        Normalize3(out, &sum.x);
        return out;
    }
    case 2: {
        const cSPVector3 product(b.x * a.x, b.y * a.y, b.z * a.z);
        Normalize3(out, &product.x);
        return out;
    }
    case 3: {
        const cSPVector3 difference(a.x - b.x, a.y - b.y, a.z - b.z);
        Normalize3(out, &difference.x);
        return out;
    }
    case 4:
        EA::Swarm::cMapInfo_SortRect2(out, &a.x, &b.x);
        return out;
    case 5:
        MaxVector3(out, &a.x, &b.x);
        return out;
    case 6: {
        const cSPVector3 product(b.x * a.x, b.y * a.y, b.z * a.z);
        const cSPVector3 sum(c.x + product.x, product.y + c.y, product.z + c.z);
        Normalize3(out, &sum.x);
        return out;
    }
    }
    out[0] = g_1676d7c;
    out[1] = g_1676d80;
    out[2] = g_1676d84;
    return out;
}

// One input of an operation map: the value of the connected map, or the constant when none is connected.
static inline cSPVector3 EvalVectorInput(IValue* map, int id, const cSPVector3& constant)
{
    cSPVector3 value;
    if (map)
        value = map->EvalVec4(id);
    else
        value = constant;
    return value;
}

// @ 0x00a775a0
float* MapInfo::EvalVec4(float* out, int id)
{
    const cSPVector3 a(EvalVectorInput(mp70, id, (const cSPVector3&)m40));
    const cSPVector3 b(EvalVectorInput(mp74, id, (const cSPVector3&)m50));
    const cSPVector3 c(EvalVectorInput(mp78, id, (const cSPVector3&)m60));
    switch (m14) {
    case 0:
        out[0] = a.x;
        out[1] = a.y;
        out[2] = a.z;
        return out;
    case 1:
        out[0] = b.x + a.x;
        out[1] = b.y + a.y;
        out[2] = b.z + a.z;
        return out;
    case 2:
        out[0] = b.x * a.x;
        out[1] = b.y * a.y;
        out[2] = b.z * a.z;
        return out;
    case 3:
        out[0] = a.x - b.x;
        out[1] = a.y - b.y;
        out[2] = a.z - b.z;
        return out;
    case 4:
        EA::Swarm::cMapInfo_SortRect2(out, &a.x, &b.x);
        return out;
    case 5:
        MaxVector3(out, &a.x, &b.x);
        return out;
    case 6: {
        const cSPVector3 product(b.x * a.x, b.y * a.y, b.z * a.z);
        out[0] = c.x + product.x;
        out[1] = product.y + c.y;
        out[2] = product.z + c.z;
        return out;
    }
    }
    out[0] = g_1676d7c;
    out[1] = g_1676d80;
    out[2] = g_1676d84;
    return out;
}

// The same for a four-component input.
static inline cSPVector4 EvalColorInput(IValue* map, int id, const cSPVector4& constant)
{
    cSPVector4 value;
    if (map)
        value = map->EvalVec4b(id);
    else
        value = constant;
    return value;
}

// @ 0x00a77830
float* MapInfo::EvalVec4b(float* out, int id)
{
    const cSPVector4 a(EvalColorInput(mp70, id, (const cSPVector4&)m40));
    const cSPVector4 b(EvalColorInput(mp74, id, (const cSPVector4&)m50));
    const cSPVector4 c(EvalColorInput(mp78, id, (const cSPVector4&)m60));
    switch (m14) {
    case 0:
        out[0] = a.x;
        out[1] = a.y;
        out[2] = a.z;
        out[3] = a.w;
        return out;
    case 1:
        out[0] = b.x + a.x;
        out[1] = b.y + a.y;
        out[2] = b.z + a.z;
        out[3] = b.w + a.w;
        return out;
    case 2:
        out[0] = b.x * a.x;
        out[1] = b.y * a.y;
        out[2] = b.z * a.z;
        out[3] = b.w * a.w;
        return out;
    case 3:
        out[0] = a.x - b.x;
        out[1] = a.y - b.y;
        out[2] = a.z - b.z;
        out[3] = a.w - b.w;
        return out;
    case 4:
        EA::Swarm::cMapInfo_SortRect3(out, &a.x, &b.x);
        return out;
    case 5:
        EA::Swarm::cMapInfo_SortRect3R(out, &a.x, &b.x);
        return out;
    case 6: {
        const cSPVector4 product(b.x * a.x, b.y * a.y, b.z * a.z, b.w * a.w);
        out[0] = c.x + product.x;
        out[1] = product.y + c.y;
        out[2] = product.z + c.z;
        out[3] = product.w + c.w;
        return out;
    }
    }
    out[0] = g_1676da0;
    out[1] = g_1676da4;
    out[2] = g_1676da8;
    out[3] = g_1676dac;
    return out;
}

struct il2c_vc0_s00a77b70 {
    virtual void s0();
};
struct il2c_vc1_s00a77b70 {
    virtual void s0(); virtual void s1();
};
// @ 0x00a77b70
__declspec(noinline) void MapInfo::Set(int kind, float* rect, IPxSource* src)
{
    m14 = (int)kind;
    m18 = (float)(*(float*)(char*)rect);
    m1c = (float)(*(float*)((char*)rect + 4));
    m20 = (float)(*(float*)((char*)rect + 8));
    m24 = (float)(*(float*)((char*)rect + 12));
    int* lq1 = (int*)((char*)this + 124);
    int t1008 = *lq1;
    if ((int)src != t1008) {
        if ((int)src != 0) {
            ((il2c_vc0_s00a77b70*)src)->s0();
        }
        *(int*)&mp7c = (int)src;
        if (t1008 != 0) {
            ((il2c_vc1_s00a77b70*)t1008)->s1();
        }
    }
}

// @ 0x00a77bd0
void __stdcall MapInfo_DefaultRect44(float* out)
{
    Box_a77bd0 r;
    r.a.x = -4.0f; r.a.y = 4.0f; r.a.z = -4.0f;
    r.b.x = 4.0f;  r.b.y = 0.0f; r.b.z = 0.0f;
    Box_a77bd0* o = (Box_a77bd0*)out;
    o->b = r.b;
    o->a = r.a;
}

// @ 0x00a77c40
bool __stdcall MapInfo_TileContains(float* p)
{
    return 0.0f <= p[0] && p[0] < kPathTwo && 0.0f <= p[1] && p[1] < kPathTwo;
}

// @ 0x00a77c80
float __stdcall WaveSum(const float* v)
{    float a = v[0] * kRadScale;
    float b = kRadScale * v[1] * 0.5f;
    return (sinf(a) + 1.0f) * 0.3f + (sinf(b) + 1.0f) * 0.1f;
}

// @ 0x00a77cc0
float* __stdcall InvLengthSqScale(float* out, const float* v)
{
    const float* __restrict src = v;
    float s = 1.0f / (v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    out[0] = src[0] * s;
    out[1] = src[1] * s;
    out[2] = src[2] * s;
    return out;
}

// @ 0x00a77d30
void __stdcall WaveVec4(float* out, const float* v)
{    float a = v[0] * kRadScale;
    float b = kRadScale * v[1] * 0.5f;
    out[2] = 1.0f;
    float x = (sinf(a) + 1.0f) * 0.3f + (sinf(b) + 1.0f) * 0.1f;
    float y = (cosf(a) + 1.0f) * 0.3f + (cosf(b) + 1.0f) * 0.1f;
    out[0] = x;
    out[1] = y;
    out[3] = y * x;
}

// @ 0x00a77da0
void __stdcall WaveNormal(float* out, const float* v)
{
    float x = cosf(v[0] * kRadScale) * kRadScale * -0.3f;
    float y = cosf(kRadScale * v[1] * 0.5f) * kRadScale * -0.05f;
    float inv = 1.0f / sqrtf(x * x + y * y + 1.0f);
    out[0] = x * inv;
    out[1] = y * inv;
    out[2] = inv;
}

// @ 0x00a77e00
MapInfoBase::MapInfoBase()
{}

// @ 0x00a77e20
void ReadMapDescription(IStream* s, int unused, MapDescription* d)
{
    EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)&d->mA8, 1, 0);
    int32_t v;
    EA::IO::ReadInt32(s, &v, 1, 0);
    d->mFlags.mWord = v & 0x3ff;
    uint8_t b;
    EA::IO::ReadBytes(s, &b, 1);
    d->mKind = b;
    EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)&d->mI18, 1, 0);
    s->Read(d->mV20, 0x10);
    EA::IO::ReadBytes(s, &d->mType30, 1);
    EA::IO::ReadBytes(s, &d->mFlag31, 1);
    for (int i = 0; i < 4; ++i) EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)(&d->mPairs[i * 2]), 1, 0);
    for (int i = 0; i < 4; ++i) s->Read(&d->mVecs[i * 4], 0x10);
}

// @ 0x00a77ef0
MapInfoD0::MapInfoD0()
{ x[0] = 0; x[1] = 0; x[2] = 0; x[3] = 0; }

// @ 0x00a77fa0
MapInfoD2::MapInfoD2()
{ x[0] = 0; }

// @ 0x00a78000
MapInfoD3::MapInfoD3()
{ x[0] = 0; x[1] = 0; }

// @ 0x00a78050
MapInfoD4::MapInfoD4()
{ x[0] = 0; x[1] = 0; }

// @ 0x00a780a0
MapInfoD5::MapInfoD5()
{ x[0] = 0; x[1] = 0; x[2] = 0; x[3] = 0; }

// @ 0x00a780f0
MapInfoHolder::MapInfoHolder()
{}

// @ 0x00a781a0
MapInfoD6::MapInfoD6()
{ x44 = 0; }

// @ 0x00a781f0
void Add(MapDescription* d, IContext* ctx)
{
    void* sink = ctx->GetSink();
    RefHolder result;
    result.p = 0;
    switch (d->mKind) {
    case 3:
        if (d->mType30 != 4) {
            MapInfoD0* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD0();
            uint32_t f = d->mFlags.mWord;
            ((EA::Swarm::cMapInfo*)o)->InitB(d->mV20, d->mI18, d->mI1c, BitAt(f, 0), (EA::Swarm::IcOwner*)sink, d->mType30, BitAt(f, 1));
            result = o;
        } else {
            MapInfoD2* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD2();
            uint32_t f = d->mFlags.mWord;
            ((EA::Swarm::cMapInfo_s00a7_5dd0*)o)->Init11(d->mV20, d->mI18, d->mI1c, BitAt(f, 0), (EA::Swarm::IcOwner_s00a7_5dd0*)sink, BitAt(f, 1));
            result = o;
        }
        break;
    case 4:
    case 5: {
        MapInfoD6* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD6();
        uint32_t f = d->mFlags.mWord;
        ((EA::Swarm::cMapInfo_s00a7_5dd0*)o)->Init11(d->mV20, d->mI18, d->mI1c, BitAt(f, 0), (EA::Swarm::IcOwner_s00a7_5dd0*)sink, BitAt(f, 1));
        result = o;
        break; }
    case 2: {
        MapInfoD0* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD0();
        uint32_t f = d->mFlags.mWord;
        ((EA::Swarm::cMapInfo*)o)->InitA(d->mV20, d->mI18, d->mI1c, BitAt(f, 0), (EA::Swarm::IcOwner*)sink, BitAt(f, 1));
        result = o;
        break; }
    case 1: {
        MapInfoD3* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD3();
        uint32_t f = d->mFlags.mWord;
        ((EA::Swarm::cMapInfo_s00a7_5dd0*)o)->Init9(d->mV20, d->mI18, d->mI1c, BitAt(f, 0), (EA::Swarm::IcOwner_s00a7_5dd0*)sink, BitAt(f, 1));
        result = o;
        break; }
    case 6: {
        MapInfo* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfo();
        o->Set(d->mFlag31, d->mV20, (IPxSource*)sink);
        for (int i = 0; i < 4; ++i) {
            if (d->mFlags.test(i + 2))
                o->SetPoint(i, d->mPairs[i * 2], d->mPairs[i * 2 + 1]);
            else if (d->mFlags.test(i + 6))
                o->SetColor(i, (const EA::Swarm::Vec4*)&d->mVecs[i * 4]);
        }
        if (!o) return;
        o->AddRef();
        result.p = reinterpret_cast<IRefObj*>(o);
        break; }
    case 7: {
        MapInfoD4* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD4();
        ((EA::Swarm::cMapInfo_s00a7_5dd0*)o)->Init12(d->mV20, d->mI18, d->mI1c, BitAt(d->mFlags.mWord, 0), (EA::Swarm::IcOwner_s00a7_5dd0*)sink);
        result = o;
        break; }
    case 8: {
        MapInfoD5* o = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoD5();
        ((EA::Swarm::cMapInfo_s00a7_5dd0*)o)->Init13(d->mV20, d->mI18, d->mI1c, BitAt(d->mFlags.mWord, 0), (EA::Swarm::IcOwner_s00a7_5dd0*)sink);
        result = o;
        break; }

    case 0:
        result = new("Swarm/MapInfo", 0, 0, 0, 0) MapInfoBase();
        break;
    default:
        return;
    }
    if (result.p) ctx->AddEntry(d->mA8, d->mAC, result.p);
}

// Globals this file owns
extern "C" float g_1676d7c = 0;   // 0x01676d7c
extern "C" float g_1676d80 = 0;   // 0x01676d80
extern "C" float g_1676d84 = 0;   // 0x01676d84
extern "C" float g_1676da0 = 0;   // 0x01676da0
extern "C" float g_1676da4 = 0;   // 0x01676da4
extern "C" float g_1676da8 = 0;   // 0x01676da8
extern "C" float g_1676dac = 0;   // 0x01676dac
