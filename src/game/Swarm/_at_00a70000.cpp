// src/game/Swarm/_at_00a70000.cpp -- migrated from slice(s) s00a7b370, s00a78ce0, s00a77c80, s00a76cf0, s00a75dd0, s00a75000 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00a70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "EA/IO/IStream.h"
#include "EA/AutoRefCount.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/IO/StreamAdapter.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/MathHelpers.h"
void operator delete[](void*);  // 0x00f47380
void NoOp();  // 0x00c2e4e0
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    double RandomDoubleUniform();  // 0x009360d0
    unsigned RandomUint32Uniform(unsigned n);  // 0x00a68fb0
}; } }
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int); } }  // 0x0093a800
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
void Copy24(unsigned int*, unsigned int*, unsigned int const*);  // 0x007144b0
struct Vertex3D;
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);  // 0x00720250
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Swarm { void cMapInfo_SortRect3R(float*, float const*, float const*); } }  // 0x00a75480
namespace EA { namespace Swarm { void cMapInfo_SortRect3(float*, float const*, float const*); } }  // 0x00a75410
namespace EA { namespace Swarm { void cMapInfo_SortRect2(float*, float const*, float const*); } }  // 0x00a753b0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(::EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
float FastSine(float);  // 0x00a78c80
namespace EA { namespace IO { class IStream; } }
using EA::IO::IStream;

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
    virtual void v14();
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
    void   MapToCell(float rx, float ry, int* px, int* py,
                     float* fx, float* fy);                  // 0x00a75020
    void   Normalize();                                      // 0x00a75120
    void   NormalizeNoWrap();                                // 0x00a751a0
    void   NormalizeFloor();                                 // 0x00a75200
    void   NormalizeRound();                                 // 0x00a75270
    void   SetColor(int idx, const Vec4* c);                 // 0x00a752d0
    void   SetPoint(int idx, uint32_t a, uint32_t b);        // 0x00a75340

    Vec4   UnpackColor(int packed, uint32_t a);  // 0x00a754f0

    void   SetVec3(float* out, uint32_t a);                  // 0x00a756a0 (stdcall)
    float* MulScale(float* out, float* s);                   // 0x00a756d0
    void   Fill(float* out, uint32_t a);                     // 0x00a75720
    void   GetBounds(float* out);                            // 0x00a75750
    bool   Contains(const float* p);                         // 0x00a757c0
    void   InitA(const float* rect, uint8_t a, void* b, int c, uint8_t d); // 0x00a75810
    void   InitB(const float* rect, uint8_t a, void* b, int c, uint8_t d, int e); // 0x00a758b0
    float  SampleBilinear(const float* p);                   // 0x00a75960
    void   SampleBicubic(float* out, const float* p);        // 0x00a75a30
    void   NormalizeVec(float* out, uint32_t a);             // 0x00a75d00
};
}
}
namespace EA {
namespace Swarm {
float __stdcall cMapInfo_One(void*);                                     // 0x00a75000
}
}
namespace EA {
namespace Swarm {
extern "C" void  __cdecl   cMapInfo_ResetGrid(void* a, uint32_t* b) throw(...);                      // 0x00a75390
}
}
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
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

    // shared with slice s00a75000
    void  MapToCell(float rx, float ry, int* px, int* py, float* fx, float* fy); // 0x00a75020
    void  UnpackColor(float* out, int packed, uint32_t a);                       // 0x00a754f0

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
    float* NormalizeVec3(float* out, const float* v);           // 0x00a76b30
    void   Init13(const float* rect, int a2, int a3, uint8_t a4, IcOwner_s00a7_5dd0* owner); // 0x00a76b80
    float  SampleByteOriented(const float* p);                  // 0x00a76c20
    float* SampleVec3(float* out, uint32_t a);                  // 0x00a76cd0
};
}
}
namespace EA {
namespace Swarm {
void __cdecl ClassifyOrientation(const float* n, int* cls, float* u, float* v);
}
}
namespace EA {
namespace Swarm {
static __forceinline float Clamp01(float v)
{
    __m128 x = _mm_set_ss(v);
    x = _mm_max_ss(x, _mm_setzero_ps());
    x = _mm_min_ss(x, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(x);
}
}
}
// ---- items of slice s00a75dd0 end

// ---- items of slice s00a76cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern float g_1676d7c;   // Vector3 zero-init (dynamic initializer 0x013094a0)
extern "C" extern float g_1676d80;
extern "C" extern float g_1676d84;
extern "C" extern float g_1676da0;
extern "C" extern float g_1676da4;
extern "C" extern float g_1676da8;
extern "C" extern float g_1676dac;
extern "C" extern const float kPathTwo;   //  8.0f 0x013eeda0
struct IRefObj { virtual void AddRef(); virtual void Release(); };   // slots 0 / 4
struct IValue {
    virtual void  v00();
    virtual void  v04();
    virtual void  AddRef();                                   // +0x08
    virtual void  Release();                                  // +0x0c
    virtual int   Count();                                    // +0x10
    virtual void  v14();
    virtual bool  Test(float* p);                             // +0x18
    virtual bool  Empty();                                    // +0x1c
    virtual float Scale(float x);                             // +0x20
    virtual float* EvalVec3(float* out, int id);              // +0x24
    virtual float* EvalVec4(float* out, int id);              // +0x28
    virtual float* EvalVec4b(float* out, int id);             // +0x2c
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
struct SwarmRef : IRefObj {
    int      mRefCount;     // +0x04
    SwarmRef() { mRefCount = 0; }
};
struct MapInfo : SwarmRef {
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
};
extern "C" void  Normalize3(float* out, const float* v) throw(...);                       // 0x006e6df0
extern "C" void  MaxVector3(float* out, const float* a, const float* b) throw(...);             // 0x006e6e30
// ---- items of slice s00a76cf0 end

// ---- items of slice s00a77c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kEastlAllocFile[];  // ".../EASTL/allocator.h"
extern const float kRadScale;   // 0x015549dc
extern void* g_MapInfoFns[8];   // 0x01675a00
extern void* g_MaterialFns[8];   // 0x01675a24
extern float g_SinFreq;              // 0x016770d8
extern float g_SinPeriod;            // 0x01677160
extern "C" float gSinCosTable[];
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0xf473a0
struct B4 {                      // second base at +4: vptr + counter
    virtual ~B4() {}
    int mRef;
    B4() { mRef = 0; }
};
struct AutoRef {
    IRefObj* p;
    __forceinline ~AutoRef() { if (p) p->Release(); }
};
struct MapInfoHolder : IRefObj, B4 {
    uint32_t pad[0x19];
    AutoRef mRef70, mRef74, mRef78, mRef7c;
    MapInfoHolder();
};
// Non-polymorphic base: MSVC lays it out after the vfptr (+4) and its constructor runs before
// the vtable store, which is the order the retail constructor writes them in.
struct MapDescriptionBase {
    uint32_t mField4;          // +4
    MapDescriptionBase() : mField4(0) {}
};
struct MapDescription : MapDescriptionBase {
    virtual void d0() = 0;
    uint32_t mA8, mAC;         // +8, +0xc  (read as one 64-bit id)
    uint32_t mFlags;           // +0x10
    uint32_t mKind;            // +0x14
    int      mI18, mI1c;       // +0x18, +0x1c
    struct Bounds {            // +0x20 (16 bytes read raw)
        float v[4];
        Bounds() { v[0] = -1.0f; v[1] = -1.0f; v[2] = 1.0f; v[3] = 1.0f; }
    } mV20;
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
void ReadFunc();                 // 0x00a78150
void Add(MapDescription* d, IContext* ctx);  // 0x00a781f0 (defined below; used by a stub's inline body)
struct IEntries { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
                  virtual void Add(uint32_t a, uint32_t b, void* d); };
struct MaterialParam {          // 0x18 bytes
    uint32_t mIdLo, mIdHi;      // +0
    union { int32_t i; float f; void* p; uint8_t b; uint32_t u32[2]; } mValue;   // +8
    int16_t  mCount;            // +0x10
    int8_t   mType;             // +0x12
    uint8_t  mPad13;
    uint32_t mPad14;
};
struct GenIter { MaterialParam* p; GenIter() : p(0) {} };
struct NotTrivial {};
GenIter        UninitCopyImpl(MaterialParam* first, MaterialParam* last, MaterialParam* dest, NotTrivial tag); // 0x00720d70
static __forceinline MaterialParam* UninitCopy(MaterialParam* first, MaterialParam* last, MaterialParam* dest)
{
    NotTrivial tag;
    const GenIter it(UninitCopyImpl(first, last, dest, tag));
    return it.p;
}
extern "C" MaterialParam* Obj15_20200(MaterialParam* first, MaterialParam* last, MaterialParam* dest) throw(...);      // 0x00720200
MaterialParam* CopyBackward(MaterialParam* first, MaterialParam* last, MaterialParam* destEnd); // 0x00cc8b50
void           UninitFillImpl(MaterialParam* dest, uint32_t n, const MaterialParam* v, NotTrivial tag); // 0x00714910
static __forceinline void UninitFillN(MaterialParam* dest, uint32_t n, const MaterialParam* v)
{
    NotTrivial tag;
    UninitFillImpl(dest, n, v, tag);
}
struct ParamVec {
    MaterialParam* mpBegin;
    MaterialParam* mpEnd;
    MaterialParam* mpCapacity;
    __forceinline ~ParamVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void erase(MaterialParam* first, MaterialParam* last) {
        MaterialParam* dst = first;
        for (MaterialParam* src = last; src != mpEnd; ++src, ++dst) *dst = *src;
        mpEnd -= (last - first);
    }
    void insert(MaterialParam* position, uint32_t n, const MaterialParam& value);   // 0x00a787f0
    __declspec(noinline) void resize(uint32_t n);                                 // 0x00a789e0
};
struct MaterialDescription : B4 {
    virtual ~MaterialDescription();
    uint32_t mIdA[2];          // +8
    uint32_t mIdB[2];          // +0x10
    ParamVec mParams;          // +0x18
    uint32_t mPad24[3];
    MaterialDescription() {
        mIdA[0] = 0xffffffff; mIdA[1] = 0xffffffff; mIdB[0] = 0xffffffff; mIdB[1] = 0xffffffff;
        mParams.mpBegin = 0; mParams.mpEnd = 0; mParams.mpCapacity = 0;
    }
};
__declspec(noinline) IStream* ReadParams(IStream* s, ParamVec* v);   // 0x00a78b30
// ---- items of slice s00a77c80 end

// ---- items of slice s00a78ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl asin(double);                          // 0x011e08bc lib_cblock asin
float g_SinFreq = 0.0f;                                          // 0x016770d8 16 / 2pi
float g_SinPeriod = 0.0f;                                        // 0x01677160 2pi / 16
float gSwarmTwoPi = 0.0f;                                            // 0x01677174 2pi
float g_HalfPi = 0.7853982f;                                           // 0x01554b54 pi / 2
extern float g_Three;                                            // 0x013eb95c 3.0f
#pragma intrinsic(fabs)
typedef unsigned int uint32;
extern "C" double __cdecl cConfigManagerUnnamedB90(float* pair) throw(...);            // 0x007cdb90 random float of a pair
namespace EA {
namespace Random {
class RandomLinearCongruential_s00a7_8ce0 {                                  // 0x009360d0
public:
};
}
}
typedef EA::Random::RandomLinearCongruential_s00a7_8ce0 ExtRandom;
extern ExtRandom g_Random;                                       // 0x016778dc shared math RNG
struct Rec7 { float f[7]; };                                      // 0x1c
using EA::Swarm::cRandomWalk;
using EA::Swarm::cAttractor;
using EA::Swarm::cRWState;
using EA::Swarm::cTransform;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct KeyRec {                                                   // 0x1c stream record
    float f0;                     // +0x00
    Vector3  a;                      // +0x04
    Vector3  b;                      // +0x10
    float c;                      // +0x18
};
struct KeyRecB {                                                  // 0x1c stream record (no id)
    Vector3  a;                      // +0x00
    Vector3  b;                      // +0x0c
    float c;                      // +0x18
};
struct IStream_s00a7_8ce0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
    virtual int  Read(void* data, uint32 size);                   // +0x30
    virtual void v13();
    virtual bool Write(const void* data, uint32 size);            // +0x38
};
inline bool WriteFloat32(IStream_s00a7_8ce0* s, float value) { return ((bool (*)(IStream_s00a7_8ce0* s, const uint32* p, uint32 count, int endian))&EA::IO::WriteUint32)(s, (uint32*)&value, 1, 0); }
static __forceinline double Clamp(double v, double lo, double hi)
{
    if (v < hi) {
        if (lo <= v)
            return v;
        return lo;
    }
    return hi;
}
// ---- items of slice s00a78ce0 end

// ---- items of slice s00a7b370 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* ReadIntVector(void* s, void* vec) throw(...);                     // 0x7d27d0
struct RcObj {                   // slot 2 = deleting destructor, counter at +4
    virtual void v0();
    virtual void v1();
    virtual ~RcObj();
    long mRef;
    long Release();              // 0x00a7ba90
};
struct IFace12 {                  // interface used by the two thunks below
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
    virtual bool Op12(void* x);   // +0x30
    virtual bool Op13(void* x);   // +0x34
};
struct ISource {
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
    virtual void* GetItem();       // +0x18
};
struct Forwarder {
    char pad[0x14];
    IFace12* mpTarget;             // +0x14
};
struct CountedBase {
    virtual ~CountedBase() {}
    long mRef;
    CountedBase() { _InterlockedExchange(&mRef, 0); }
};
struct CountedBase2 {
    virtual void AddRef() = 0;
    virtual void Release();
    virtual ~CountedBase2() {}
    long mRef;
    CountedBase2() { _InterlockedExchange(&mRef, 0); }
};
struct RecordReadObj : CountedBase {         // 0x00a7bb80
    RecordReadObj();
    virtual ~RecordReadObj() {}
};
struct IRefA { virtual void AddRef(); virtual void Release(); };   // slot 0 AddRef, 1 Release
struct ResourceKey { uint32_t a, b, c; };
struct CollectionBase : CountedBase2 {
    ResourceKey mKey;                         // +8
    CollectionBase() { mKey.a = 0; mKey.b = 0; mKey.c = 0; }
    virtual void AddRef();
    virtual void Release();
};
struct CollectionResource : CollectionBase {  // 0x18 bytes
    EA::AutoRefCount<IRefA> mpRes;            // +0x14
    CollectionResource() {}
    virtual void AddRef();
};
struct IVec3Source { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
                     virtual const ResourceKey& GetKey(); };   // +0x10
struct ICreator {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
    virtual void c8();
    virtual bool Create(IVec3Source* a, CollectionResource* r, int arg, uint32_t tag);   // +0x24
};
extern "C" IRefA* FUN_00a6b970() throw(...);   // 0x00a6b970
struct Loader {
    ICreator* creator() { return (ICreator*)this; }
    bool Load(IVec3Source* a, CollectionResource** out, int arg, uint32_t tag);   // 0x00a7bba0
};
struct IFactory {
virtual void f0();
virtual void f1();
virtual void f2();
    virtual bool Create(void* q, CollectionResource** out, int a, int b, int c, int d);   // +0xc
};
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }   // 0x008de1a0
struct QueryDesc { int mParam; uint32_t mTagA; uint32_t mTagB; };
struct ResultObj {
    virtual void AddRef();
    virtual void Release();
    char pad[0x14 - 4];
    int mField14;
};
struct IRefT1 { virtual void Release(); virtual void AddRef(); };   // slot 0 Release, 1 AddRef
struct IRefT2 { virtual void AddRef(); virtual void Release(); };   // slot 0 AddRef, 1 Release
struct HKey { uint32_t a, b; };
template<class T> struct HNode {
    HKey key;          // +0
    T*   value;        // +8
    uint32_t pad0c;
    HNode* next;       // +0x10
    uint32_t pad14;
};
struct HIter {
    void*  node;
    void** bucket;
    HIter() {}
    HIter(const HIter& o) { node = o.node; bucket = o.bucket; }
    HIter(void* n, void** b) : node(n), bucket(b) {}
    explicit HIter(void** b) : node(*b), bucket(b) {}
};
struct HTag {};
struct HInsRes {              // eastl::pair<iterator, bool>
    HIter first;
    bool  second;
    HInsRes() {}
    HInsRes(const HInsRes& o) : first(o.first), second(o.second) {}
};
template<class T> struct HPair {
    HKey key;
    T*   value;
};
struct HashMapBase {
    uint32_t pad0;
    HNode<void>** mBuckets;     // +4
    uint32_t      mBucketCount; // +8
    HIter find(const HKey& k);  // 0x00a7bf40
};
struct HashMap1 : HashMapBase {
    HInsRes insert(const HPair<IRefT1>& v, HTag t);   // 0x00a7be70
    IRefT1** Subscript(const HKey& k);              // operator[] at 0x00a7c100
};
struct HashMap2 : HashMapBase {
    HInsRes insert(const HPair<IRefT2>& v, HTag t);   // 0x00a7bfb0
    IRefT2** Subscript(const HKey& k);              // operator[] at 0x00a7c180
};
struct Registry {
    char pad[4];
    HashMap1 mMap1;      // +4
    char pad2[0x24 - 0x4 - sizeof(HashMap1)];
    HashMap2 mMap2;      // +0x24
    void Set1(HKey key, IRefT1* val);   // 0x00a7c200
    void Set2(HKey key, IRefT2* val);   // 0x00a7c240
};
struct Halton3 {
    float mX;       // +0  base 2
    float mY;       // +4  base 3
    float mZ;       // +8  base 5
    int   mIndex;   // +0xc
    int mDigits3; // +0x10
    int mDigits5; // +0x14
    int   Next();            // 0x00a7c450
    void Set(int index);     // 0x00a7c540
};
// ---- items of slice s00a7b370 end

// @ 0x00a72bf0
// EA::Swarm::cTransform::FixPoint (coined name): shift the offset so that p maps onto itself.
// The generated cTransform header (which this file uses) does not declare FixPoint, so it is
// written as a helper taking the transform explicitly (__fastcall with an unused edx = thiscall).
namespace EA { namespace Swarm {
void __fastcall cTransform_FixPoint(cTransform* self, int edx_unused, const Vector3& p)
{
    const float& s = self->mScale;
    const rw::math::fpu::Matrix33Template<float, 0>& m = self->mRotation;
    Vector3 v;
    v.x = p.x * s;
    v.y = p.y * s;
    v.z = p.z * s;
    Vector3 r;
    r.x = m.zAxis.x * v.z + m.yAxis.x * v.y;
    r.x += m.xAxis.x * v.x;
    r.y = m.zAxis.y * v.z + m.xAxis.y * v.x;
    r.y += m.yAxis.y * v.y;
    r.z = m.zAxis.z * v.z + m.xAxis.z * v.x;
    r.z += m.yAxis.z * v.y;
    Vector3 d;
    d.x = p.x - r.x;
    d.y = p.y - r.y;
    d.z = p.z - r.z;
    self->mTranslation[0] += d[0];
    self->mTranslation[1] += d[1];
    self->mTranslation[2] += d[2];
    self->mFlags |= 4;
    ++self->mModificationCount;
}
}}  // namespace EA::Swarm

// @ 0x00a75000
namespace EA { namespace Swarm {
float __stdcall cMapInfo_One(void*)
{
    return 1.0f;
}
}}  // namespace EA::Swarm

// @ 0x00a75020
namespace EA { namespace Swarm {
void cMapInfo::MapToCell(float rx, float ry, int* px, int* py, float* fx, float* fy)
{
    rx = (rx - mMinX) * mScaleX;
    ry = (ry - mMinY) * mScaleY;
    *px = SseFloorToInt(rx);
    *py = SseFloorToInt(ry);
    *fx = rx - (float)*px;
    *fy = ry - (float)*py;
    if (mbWrap3c) {
        *px %= (int)m20 - 1;
        if (*px < 0)
            *px += (int)m20 - 1;
        *py %= (int)m24 - 1;
        if (*py < 0)
            *py += (int)m24 - 1;
    } else {
        *px -= *px >= (int)m20 - 1;
        *py -= *py >= (int)m24 - 1;
    }
}
}}  // namespace EA::Swarm

// @ 0x00a75120
namespace EA { namespace Swarm {
void cMapInfo::Normalize()
{
    if (mpPixels40)
        return;
    mpOwner38->RequestGrid(mpGrid, (int*)&m20, (int*)&m24, (int*)&mpPixels40);
    int cols = (int)m20;
    m44 = (1 << m48) * cols;
    mpPixels40 = (uint32_t*)((char*)mpPixels40 + m4c);
    mScaleX = (float)(cols - 1) / (mMaxX - mMinX);
    mScaleY = (float)((int)m24 - 1) / (mMaxY - mMinY);
}
}}  // namespace EA::Swarm

// @ 0x00a751a0
namespace EA { namespace Swarm {
void cMapInfo::NormalizeNoWrap()
{
    if (mpPixels40)
        return;
    mpOwner38->RequestGrid(mpGrid, (int*)&m20, (int*)&m24, (int*)&mpPixels40);
    mScaleX = (float)((int)m20 - 1) / (mMaxX - mMinX);
    mScaleY = (float)((int)m24 - 1) / (mMaxY - mMinY);
}
}}  // namespace EA::Swarm

// @ 0x00a75200
namespace EA { namespace Swarm {
void cMapInfo::NormalizeFloor()
{
    if (mpPixels40)
        return;
    mpOwner38->RequestGrid(mpGrid, (int*)&m20, (int*)&m24, (int*)&mpPixels40);
    m44 = ((int)m20 + 7) >> 3;
    mScaleX = (float)((int)m20 - 1) / (mMaxX - mMinX);
    mScaleY = (float)((int)m24 - 1) / (mMaxY - mMinY);
}
}}  // namespace EA::Swarm

// @ 0x00a75270
namespace EA { namespace Swarm {
void cMapInfo::NormalizeRound()
{
    if (mpPixels40)
        return;
    mpOwner38->RequestGrid(mpGrid, (int*)&m20, (int*)&m24, (int*)&mpPixels40);
    m44 = ((int)m20 + 7) >> 3;
    mScaleX = (float)((int)m20 - 1) / (mMaxX - mMinX);
    mScaleY = (float)((int)m20 - 1) / (mMaxY - mMinY);
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
extern "C" void __cdecl cMapInfo_ResetGrid(void* a, uint32_t* b) throw(...);  // moved to Maps.cpp
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

// @ 0x00a754f0
namespace EA { namespace Swarm {
Vec4 cMapInfo::UnpackColor(int packed, uint32_t a)
{
    uint32_t v = mpPixels40[m20 * a + packed];
    Vec4 out;
    out.x = (float)((v >> 16) & 0xff);
    out.y = (float)((v >> 8) & 0xff);
    out.z = (float)(v & 0xff);
    out.w = (float)(uint32_t)(v >> 24);
    return out;
}
}}  // namespace EA::Swarm

extern const float DAT_01471064;   // 0.5f
extern const float DAT_01485378;   // 0.0f
extern const float DAT_01485720;   // 1.0f

namespace EA { namespace Swarm {
void __cdecl ClassifyOrientation(const float* n, int* out, float* pu, float* pv);  // moved to Maps.cpp
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
struct BoundsHalf_00a75750 { float a, b, c; };
struct Bounds_00a75750 { BoundsHalf_00a75750 lo, hi; };
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

// @ 0x00a76b30
namespace EA { namespace Swarm {
float* cMapInfo_s00a7_5dd0::NormalizeVec3(float* out, const float* v)
{
    float len = 1.0f / sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-8f);
    out[0] = v[0] * len;
    out[1] = v[1] * len;
    out[2] = v[2] * len;
    return out;
}
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

namespace EA { namespace Swarm {
}}  // namespace EA::Swarm

struct RectHalf_00a76fb0 { float a, b, c; };
struct Rect_00a76fb0 { RectHalf_00a76fb0 lo, hi; };

struct Vec3_a77bd0 { float x, y, z; };
struct Box_a77bd0 { Vec3_a77bd0 a, b; };

// @ 0x00a78560
void InitMapInfoTable()
{
    g_MapInfoFns[0] = (void*)&Add;
    g_MapInfoFns[1] = (void*)&EA::Swarm::cMapInfo_ResetGrid;
    g_MapInfoFns[2] = (void*)&ReadFunc;
    g_MapInfoFns[5] = 0;
    g_MapInfoFns[6] = 0;
}

// @ 0x00a78590
MapDescription::MapDescription()
    : mFlags(0), mKind(0), mI18(-1), mI1c(-1)
{
    mType30 = 4;
    mFlag31 = 0;
}

// @ 0x00a785e0
void AddMapDescription(MapDescription* d, IContext* ctx)
{
    IEntries* e = (IEntries*)ctx->GetSink();
    e->Add(d->mA8, d->mAC, d);
}

// @ 0x00a78610
void ReadMaterialParam(IStream* s, MaterialParam* o)
{
    EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)o, 1, 0);
    EA::IO::ReadBytes(s, &o->mType, 1);
    switch (o->mType) {
    case 0:
    case 1:
        EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&o->mValue.i, 1, 0);
        return;
    case 2:
        EA::IO::ReadBytes(s, &o->mValue.b, 1);
        return;
    case 3: {
        int16_t n;
        EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)&n, 1, 0);
        o->mCount = n;
        o->mValue.p = new("Swarm/MaterialParams", 0, 0, 0, 0) int32_t[n];
        for (int i = 0; i < n; ++i)
            EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)((int32_t*)o->mValue.p + i), 1, 0);
        return; }
    case 4: {
        int16_t n;
        EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)&n, 1, 0);
        o->mCount = n;
        o->mValue.p = new("Swarm/MaterialParams", 0, 0, 0, 0) int32_t[n];
        for (int i = 0; i < n; ++i)
            EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)((int32_t*)o->mValue.p + i), 1, 0);
        return; }
    case 5: {
        int16_t n;
        EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)&n, 1, 0);
        o->mCount = n;
        o->mValue.p = new("Swarm/MaterialParams", 0, 0, 0, 0) char[n];
        for (int i = 0; i < n; ++i)
            EA::IO::ReadBytes(s, (char*)o->mValue.p + i, 1);
        return; }
    case 6:
        EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)&o->mValue, 1, 0);
        return;
    }
}

// @ 0x00a787f0
void ParamVec::insert(MaterialParam* position, uint32_t n, const MaterialParam& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const MaterialParam temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            MaterialParam* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy24((unsigned int*)position, (unsigned int*)(position + n), (unsigned int const*)&temp);
            } else {
                UninitFillN(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                Copy24((unsigned int*)position, (unsigned int*)pEnd, (unsigned int const*)&temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        MaterialParam* pNewData = nNewSize ? (MaterialParam*)operator new(nNewSize * sizeof(MaterialParam), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
        MaterialParam* pNewEnd = Obj15_20200(mpBegin, position, pNewData);
        UninitFillN(pNewEnd, n, &value);
        pNewEnd = Obj15_20200(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a789e0
void ParamVec::resize(uint32_t n)
{
    MaterialParam* pEnd = mpEnd;
    uint32_t size = (uint32_t)(pEnd - mpBegin);
    if (n > size) {
        MaterialParam v;
        v.mIdLo = 0xffffffff; v.mIdHi = 0xffffffff;
        v.mCount = 0; v.mType = 7; v.mPad13 = 0;
        insert(pEnd, n - size, v);
    } else {
        MaterialParam* newEnd = mpBegin + n;
        CopyVertex3D((Vertex3D*)pEnd, (Vertex3D*)pEnd, (Vertex3D*)newEnd);
        mpEnd -= (pEnd - newEnd);
    }
}


// @ 0x00a78b30
namespace EA { namespace IO { bool ReadInt32(IStream*, int*, unsigned int, int); } }

// Declarations the functions below use (from s00a77c80.cpp).
namespace port_00a78a80 {
struct Param {
    int            a;
    int            b;
    void*          mpData;          // +0x08
    int            c;
    unsigned short mnCount;         // +0x10
    unsigned short mnFlags;
    int            d;
    ~Param() {}
};
}

namespace port_00a78a80 {
static inline Param* Copy(Param* pFirst, Param* pLast, Param* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
}

namespace port_00a78a80 {
// eastl::vector
struct ParamList {
    Param* mpBegin;
    Param* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Param& operator[](int n) { return mpBegin[n]; }
    static void Destroy(Param* p, Param* pLast)
    {
        for (; p < pLast; ++p)
            p->~Param();
    }
    void erase(Param* first, Param* last)
    {
        Param* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
}

namespace port_00a78a80 {
struct MaterialParams {
    int       mnData00[4];
    int       mnFirst;              // +0x10
    int       mnLast;
    ParamList mParams;              // +0x18
    __declspec(noinline) void Clear();
};
}

namespace port_00a78a80 {
// @ 0x00a78a80
void MaterialParams::Clear()
{
    const int n = mParams.size();
    for (int i = 0; i < n; ++i) {
        if (mParams[i].mnCount)
            operator delete(mParams[i].mpData);
    }
    mnFirst = -1;
    mnLast = -1;
    mParams.clear();
}
}

IStream* ReadParams(IStream* s, ParamVec* v)
{
    unsigned n;
    EA::IO::ReadInt32(s, (int*)&n, 1, 0);
    v->resize(n);
    for (unsigned i = 0; i < n; ++i)
        ReadMaterialParam(s, v->mpBegin + i);
    return s;
}

// @ 0x00a78b90
MaterialDescription* ReadMaterialDescription(IStream* s)
{
    MaterialDescription* d = new("Swarm/MaterialDescription", 0, 0, 0, 0) MaterialDescription();
    EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)&d->mIdA, 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned __int64*)&d->mIdB, 1, 0);
    ReadParams(s, &d->mParams);
    return d;
}

// @ 0x00a78c10
void InitMaterialTable()
{
    g_MaterialFns[0] = (void*)&AddMapDescription;
    g_MaterialFns[1] = (void*)&NoOp;
    g_MaterialFns[2] = (void*)&ReadMaterialDescription;
    g_MaterialFns[5] = 0;
    g_MaterialFns[6] = 0;
}

// @ 0x00a78c40
MaterialDescription::~MaterialDescription()
{
    reinterpret_cast<port_00a78a80::MaterialParams*>(this)->Clear();
}

// @ 0x00a78c80
__declspec(noinline) inline float FastSine(float x)
{
    float t = g_SinFreq * x + 12582912.0f;
    uint32_t bits = *(uint32_t*)&t;
    uint32_t idx = (bits & 0xf) * 2;
    int k = (int)(bits - 0x4b400000);
    float r = x - (float)k * g_SinPeriod;
    float a = gSinCosTable[idx], b = gSinCosTable[idx + 1];
    return a + (b - a * r * 0.5f) * r;
}

// @ 0x00a78ce0
namespace EA { namespace Swarm {
__declspec(noinline) void sincosf_fast(float angle, float* outSin, float* __restrict outCos)
{
    float scaled = g_SinFreq * angle + 12582912.0f;
    int bits = *(int*)&scaled;       // 0x4B400000 is the bit pattern of 12582912.0f
    int i = (bits & 0xf) * 2;
    float frac = angle - (float)(bits - 0x4B400000) * g_SinPeriod;
    // table pairs are {sin, cos}
    *outSin = (gSinCosTable[i + 1] - (gSinCosTable[i] * frac) * 0.5f) * frac + gSinCosTable[i];
    *outCos = gSinCosTable[i + 1] - ((gSinCosTable[i + 1] * frac) * 0.5f + gSinCosTable[i]) * frac;
}
} }

// @ 0x00a78d90
inline __declspec(noinline) long double FastAtan2(float y, float x)
{
    float ay = (float)fabs(y) + 1e-10f;
    float ax = (float)fabs(x);
    float t = (ay - ax) / (ax + ay);
    float r = (0.9817f - (t * t) * 0.1963f) * t;
    if (x >= 0.0f)
        r = g_HalfPi + r;
    else
        r = g_HalfPi * 3.0f - r;
    return (y >= 0.0f) ? r : -r;
}

// @ 0x00a78e30
__declspec(noinline) Rec7* CopyRec7(Rec7* first, Rec7* last, Rec7* dst)
{
    if (first != last) {
        float* d = &dst->f[5];
        const float* s = &first->f[5];
        do {
            if (dst) {
                dst->f[0] = first->f[0];
                d[-4] = s[-4];
                d[-3] = s[-3];
                d[-2] = s[-2];
                d[-1] = s[-1];
                d[0] = s[0];
                d[1] = s[1];
            }
            ++first;
            s += 7;
            ++dst;
            d += 7;
        } while (first != last);
    }
    return dst;
}

// @ 0x00a78e90
void EA::Swarm::cTransform::BackTransformDirection(Vector3& v) const
{    if (mScale != 1.0f) {
        float inv = 1.0f / mScale;
        v.x = v.x * inv;
        v.y = inv * v.y;
        v.z = inv * v.z;
    }
    if (mFlags & kHasRotation) {
        Vector3 t;
        t.x = (mRotation.xAxis.z * v.z + mRotation.xAxis.y * v.y) + mRotation.xAxis.x * v.x;
        t.y = (mRotation.yAxis.z * v.z + mRotation.yAxis.y * v.y) + mRotation.yAxis.x * v.x;
        t.z = (mRotation.zAxis.z * v.z + mRotation.zAxis.y * v.y) + mRotation.zAxis.x * v.x;
        v = t;
    }
}

// @ 0x00a78f80
namespace EA { namespace Swarm {
__declspec(noinline) double RandomRangeAboutZero(float range)
{
    const double lo = -range;
    const double hi = range;
    const double v = lo + (hi - lo) * ((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform();
    if (v >= hi)
        return hi;
    if (v < lo)
        return lo;
    return v;
}
} }

namespace EA { namespace Swarm {
extern const float kPolarHalfPi;                                // 0x01554b58
inline float PolarSquare(float f) { return f * f; }
} }
// @ 0x00a78fd0
namespace EA { namespace Swarm {
__declspec(noinline) void PolarAnglesFromVector(const Vector3& v, float* outTheta, float* outGamma)
{
    const float x = v.x;
    const float y = v.y;
    const float d = x * x + y * y;
    if (d < 1e-6f) {
        *outTheta = 0.0f;
        if (v.z < 0.0f)
            *outGamma = -kPolarHalfPi;
        else
            *outGamma = kPolarHalfPi;
    } else {
        *outTheta = (float)FastAtan2(y, x);
        *outGamma = (float)asin(v.z / (float)sqrt((double)(PolarSquare(v.z) + d)));
    }
}
} }

// @ 0x00a790a0
void cRWState::Update(cRandomWalk& walk)
{
    double f1;
    double f2;
    int t1055;
    double f3 = walk.mTime.x;
    EA::Random::RandomLinearCongruential* obj1 = (EA::Random::RandomLinearCongruential*)&g_Random;
    double f4 = walk.mTime.y;
    double f5 = (f4 - f3) * obj1->RandomDoubleUniform() + f3;
    if (f5 >= f4) {
        f1 = f4;
    } else if (f3 > f5) {
        f1 = f3;
    } else {
        f1 = f5;
    }
    EA::Random::RandomLinearCongruential* obj2 = (EA::Random::RandomLinearCongruential*)&g_Random;
    mNextTime = f1 + (double)mNextTime;
    double f6 = walk.mStrength.x;
    double f7 = walk.mStrength.y;
    double f8 = (f7 - f6) * obj2->RandomDoubleUniform() + f6;
    if (f8 >= f7) {
        f2 = f7;
    } else if (f6 > f8) {
        f2 = f6;
    } else {
        f2 = f8;
    }
    float f9 = 0.5f;
    float f10 = f2;
    float f11 = walk.mMix;
    float f12 = 1.0f;
    if (f9 > f11) {
        mStrengthH = f10;
        mStrengthV = walk.mMix * f10 * 2.0f;
    } else {
        mStrengthH = (f12 - f11) * f10 * 2.0f;
        mStrengthV = f10;
    }
    if (f12 > walk.mMix) {
        f9 = (float)EA::Swarm::RandomRangeAboutZero(walk.mTurnRange + 1.0e-5f);
        f10 = gSwarmTwoPi;
        f11 = f10;
        float f13 = f11 * f9 + mTheta;
        mTheta = f13;
        float t1014w2 = walk.mTurnOffset * f10;
        if (0.0f > f9) {
            mTheta = f13 - t1014w2;
        } else {
            mTheta = t1014w2 + f13;
        }
    } else {
        f10 = gSwarmTwoPi;
    }
    if (walk.mMix > 0.0f) {
        f9 = (float)EA::Swarm::RandomRangeAboutZero(walk.mTurnRange + 1.0e-5f);
        f10 = gSwarmTwoPi;
        f11 = f10 * f9 + mGamma;
        mGamma = f11;
        float f14 = walk.mTurnOffset * f10;
        if (0.0f > f9) {
            mGamma = f11 - f14;
        } else {
            mGamma = f14 + f11;
        }
    }
    if (walk.mTurnOffsets.mpBegin != walk.mTurnOffsets.mpEnd) {
        int n1 = (int)*(float* volatile*)&walk.mTurnOffsets.mpEnd - (int)walk.mTurnOffsets.mpBegin;
        int n2 = mTurnCounter;
        t1055 = n1 >> 2;
        if ((unsigned int)n2 < (unsigned int)t1055) {
            float** turns = &walk.mTurnOffsets.mpBegin;
            f9 = (*turns)[n2] * f10 + mTheta;
            mTheta = f9;
            if (f9 > f10) {
                mTheta = f9 - f10;
            }
            f11 = mTheta;
            if (-f10 > f11) {
                mTheta = f11 + f10;
            }
            int n3 = n2 + 1;
            mTurnCounter = n3;
            if ((unsigned int)n3 >= (unsigned int)t1055) {
                unsigned char n4 = walk.mWalkLoopType;
                if (n4 == 0) {
                    mTurnCounter = 0;
                    return;
                }
                if (n4 == 1) {
                    --t1055;
                }
                mTurnCounter = t1055;
            }
        }
    }
}

// @ 0x00a79300
void cRWState::AccumulateForce(Vector3* force)
{
    if (mStrengthV == 0.0f) {
        if (mStrengthH == 0.0f)
            return;
        float sn, cs;
        EA::Swarm::sincosf_fast(mTheta, &sn, &cs);
        force->x = cs * mStrengthH + force->x;
        force->y = sn * mStrengthH + force->y;
        return;
    }
    if (mStrengthH == 0.0f) {
        force->z = FastSine(mGamma) * mStrengthV + force->z;
        return;
    }
    float s1, c1, s2, c2;
    EA::Swarm::sincosf_fast(mGamma, &s1, &c1);
    EA::Swarm::sincosf_fast(mTheta, &s2, &c2);
    force->x = (c2 * c1) * mStrengthH + force->x;
    force->y = (s2 * c1) * mStrengthH + force->y;
    force->z = s1 * mStrengthV + force->z;
}

// @ 0x00a79430
void cRWState::Init(cRandomWalk& walk, const Vector3& dir, bool instant)
{
    EA::Swarm::PolarAnglesFromVector(dir, &mTheta, &mGamma);
    mTurnCounter = 0;
    if (instant) {
        mNextTime = (float)cConfigManagerUnnamedB90(&walk.mTime.x);
        float v = (float)cConfigManagerUnnamedB90(&walk.mStrength.x);
        if (walk.mMix < 0.5f) {
            mStrengthH = v;
            mStrengthV = walk.mMix * v * 2.0f;
        } else {
            mStrengthH = (1.0f - walk.mMix) * v * 2.0f;
            mStrengthV = v;
        }
    } else {
        mNextTime = 0.0f;
        Update(walk);
    }
}

namespace EA { namespace Swarm {
inline const float& MinRef(const float& a, const float& b) { return b < a ? b : a; }
} }

// @ 0x00a79500
namespace EA { namespace Swarm {
bool ApplyAttractor(const cAttractor& attractor, const Vector3& offset, float strength, Vector3* force)
{
    float x = offset.x;
    const float& z = offset.z;
    const float& y = offset.y;
    float len2 = x * x + y * y + z * z;
    if (0.0f < len2) {
        float len = (float)sqrt((double)len2);
        if (len < attractor.mKillRange)
            return false;
        float inv = 1.0f / len;
        Vector3 dir;
        dir.x = x * inv;
        dir.y = y * inv;
        dir.z = z * inv;
        float u = 1.0f;
        u = MinRef(len / attractor.mRange, u);
        int n = (int)attractor.mStrengthCurve.size() - 1;
        float s;
        if (n == 0) {
            s = attractor.mStrengthCurve[0];
        } else {
            float f = (float)(unsigned)n * u;
            int i = SseTruncToInt(f);
            float fr = f - (float)i;
            if (fr > 0.0f)
                s = (attractor.mStrengthCurve[i + 1] - attractor.mStrengthCurve[i]) * fr + attractor.mStrengthCurve[i];
            else
                s = attractor.mStrengthCurve[i];
        }
        strength *= s;
        dir.x *= strength;
        dir.y *= strength;
        dir.z *= strength;
        force->x += dir.x;
        force->y += dir.y;
        force->z += dir.z;
    }
    return true;
}
} }

// @ 0x00a79660
namespace EA { namespace Swarm {
bool InitFromPath(cParticleBase* particle, const eastl::vector<cPathPoint, eastl::sp_vector_allocator>& path)
{
    if (path.mpBegin != path.mpEnd && path.mpBegin->mTime == 0.0f) {
        particle->mPosition = path.mpBegin->mPosition;
        particle->mVelocity = path.mpBegin->mVelocity;
        float lastTime = path.mpEnd[-1].mTime;
        if (0.0f < lastTime)
            particle->mLife = lastTime;
        return true;
    }
    return false;
}
} }

// @ 0x00a796d0
void ReadRec(IStream_s00a7_8ce0* s, KeyRec* r)
{
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)((int*)&r->f0), 1, 0);
    s->Read(&r->a, 0xc);
    s->Read(&r->b, 0xc);
}

// @ 0x00a79710
extern "C" void WriteRec_00a79710(IStream_s00a7_8ce0* s, KeyRec* r) throw(...)
{
    WriteFloat32(s, r->f0);
    s->Write(&r->a, 0xc);
    s->Write(&r->b, 0xc);
}

// @ 0x00a79760
void ReadRecB(IStream_s00a7_8ce0* s, KeyRecB* r)
{
    s->Read(&r->a, 0xc);
    s->Read(&r->b, 0xc);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)((int*)&r->c), 1, 0);
}

// @ 0x00a797a0
extern "C" void WriteRecB(IStream_s00a7_8ce0* s, KeyRecB* r) throw(...)
{
    s->Write(&r->a, 0xc);
    s->Write(&r->b, 0xc);
    WriteFloat32(s, r->c);
}

// @ 0x00a7b9a0
void ReadRecordA(IStream* s, cRandomWalk* walk)
{
    s->Read(&walk->mTime, 8);
    s->Read(&walk->mStrength, 8);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&walk->mTurnRange, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&walk->mTurnOffset, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&walk->mMix, 1, 0);
    ReadIntVector(s, &walk->mTurnOffsets);
    EA::IO::ReadBytes(s, &walk->mWalkLoopType, 1);
}

// @ 0x00a7ba10
void ReadRecordB(IStream* s, cAttractor* attractor)
{
    ReadIntVector(s, &attractor->mStrengthCurve);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&attractor->mRange, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&attractor->mKillRange, 1, 0);
}

// @ 0x00a7ba60
int __stdcall QueryTypeId(uint32_t* out, unsigned n)
{
    if (out) {
        if (n >= 1) {
            *out = 0xea5118b0;
        } else return 0;
    }
    return 1;
}

// The same retail function (0x00a7ba90) as RcObj::Release.
void CountedBase2::Release()
{
    reinterpret_cast<RcObj*>(this)->Release();
}

// @ 0x00a7ba90
long RcObj::Release()
{
    long n = _InterlockedDecrement(&mRef);
    if (n == 0) {
        _InterlockedExchange(&mRef, 1);
        delete this;
    }
    return n;
}

// @ 0x00a7bac0
bool __stdcall ForwardOp12(ISource* src, Forwarder* fw, int unused, uint32_t tag)
{
    bool r = false;
    void* item = src->GetItem();
    if (tag == 0xea5118b0)
        r = fw->mpTarget->Op12(item);
    return r;
}

// @ 0x00a7bb00
bool __stdcall ForwardOp13(Forwarder* fw, ISource* src, int unused, uint32_t tag)
{
    bool r = false;
    void* item = src->GetItem();
    if (tag == 0xea5118b0)
        r = fw->mpTarget->Op13(item);
    return r;
}

// @ 0x00a7bb80
RecordReadObj::RecordReadObj()
{}

// @ 0x00a7bba0
bool Loader::Load(IVec3Source* source, CollectionResource** out, int arg, uint32_t tag)
{
    if (tag == 0xea5118b0) {
        CollectionResource* created = new("Swarm/CollectionResource", 0, 0, 0, 0) CollectionResource();
        created->mpRes = FUN_00a6b970();
        EA::AutoRefCount<CollectionResource> resource(created);
        if (resource) {
            if (creator()->Create(source, resource, arg, 0xea5118b0)) {
                *out = resource;
                (*out)->AddRef();
                (*out)->mKey = source->GetKey();
                return true;
            }
        }
    }
    return false;
}

// @ 0x00a7bca0
int GetResourceField(int param)
{
    IFactory* f = reinterpret_cast<IFactory*>(EA::ResourceMan::GetManager());
    if (f) {
        QueryDesc q;
        q.mParam = param;
        q.mTagA = 0xea5118b0;
        q.mTagB = 0xea5118b1;
        ResultObj* res = 0;
        if (f->Create(&q, (CollectionResource**)&res, 0, 0, 0, 0)) {
            int r = res->mField14;
            res->Release();
            return r;
        }
        if (res) res->Release();
    }
    return 0;
}

// @ 0x00a7bd20
HNode<IRefT1>* __stdcall AllocNode1(const HPair<IRefT1>* src)
{
    HNode<IRefT1>* p = (HNode<IRefT1>*)operator new(0x18, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
    if (p) {
        p->key.a = src->key.a;
        p->key.b = src->key.b;
        p->value = src->value;
        if (p->value) p->value->AddRef();
    }
    p->next = 0;
    return p;
}

// @ 0x00a7be20
HNode<IRefT2>* __stdcall AllocNode2(const HPair<IRefT2>* src)
{
    HNode<IRefT2>* p = (HNode<IRefT2>*)operator new(0x18, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
    if (p) {
        p->key.a = src->key.a;
        p->key.b = src->key.b;
        p->value = src->value;
        if (p->value) p->value->AddRef();
    }
    p->next = 0;
    return p;
}

static inline HNode<void>* HashFindNode_a7bf40(HNode<void>* n, const HKey& key)
{
    if (n) {
        HKey k = key;
        do {
            if (k.a == n->key.a && k.b == n->key.b)
                return n;
            n = n->next;
        } while (n);
    }
    return 0;
}
// @ 0x00a7bf40
HIter HashMapBase::find(const HKey& k)
{
    uint32_t idx = k.a % mBucketCount;
    HNode<void>** pBucket = mBuckets + idx;
    HNode<void>* n = HashFindNode_a7bf40(*pBucket, k);
    return n ? HIter(n, (void**)pBucket) : HIter((void**)(mBuckets + mBucketCount));
}

// @ 0x00a7c100
IRefT1** HashMap1::Subscript(const HKey& k)
{    struct LocalRef1 {
        IRefT1* ptr;
        LocalRef1() : ptr(0) {}
        LocalRef1(const LocalRef1& o) : ptr(o.ptr) { if (ptr) ptr->AddRef(); }
        ~LocalRef1() { if (ptr) ptr->Release(); }
    };
    struct LocalPair1 {
        union {
            HKey key;
            uint64_t align8;
        };
        LocalRef1 value;
        LocalPair1(const HKey& k, const LocalRef1& v) : value(v) { key = k; }
    };
    struct Helper {
        static __forceinline HInsRes DoInsert(HashMap1* self, const HPair<IRefT1>& v) {
            return self->insert(v, HTag());
        }
    };
    HIter it = find(k);
    if (it.node != mBuckets[mBucketCount])
        return &((HNode<IRefT1>*)it.node)->value;
    LocalPair1 p(k, LocalRef1());
    return &((HNode<IRefT1>*)Helper::DoInsert(this, *reinterpret_cast<const HPair<IRefT1>*>(&p)).first.node)->value;}

// @ 0x00a7c180
IRefT2** HashMap2::Subscript(const HKey& k)
{    struct LocalRef2 {
        IRefT2* ptr;
        LocalRef2() : ptr(0) {}
        LocalRef2(const LocalRef2& o) : ptr(o.ptr) { if (ptr) ptr->AddRef(); }
        ~LocalRef2() { if (ptr) ptr->Release(); }
    };
    struct LocalPair2 {
        union {
            HKey key;
            uint64_t align8;
        };
        LocalRef2 value;
        LocalPair2(const HKey& k, const LocalRef2& v) : value(v) { key = k; }
    };
    struct Helper {
        static __forceinline HInsRes DoInsert(HashMap2* self, const HPair<IRefT2>& v) {
            return self->insert(v, HTag());
        }
    };
    HIter it = find(k);
    if (it.node != mBuckets[mBucketCount])
        return &((HNode<IRefT2>*)it.node)->value;
    LocalPair2 p(k, LocalRef2());
    return &((HNode<IRefT2>*)Helper::DoInsert(this, *reinterpret_cast<const HPair<IRefT2>*>(&p)).first.node)->value;}

// @ 0x00a7c200
void Registry::Set1(HKey key, IRefT1* val)
{
    IRefT1** slot = mMap1.Subscript(key);
    IRefT1* old = *slot;
    if (val != old) {
        if (val) val->AddRef();
        *slot = val;
        if (old) old->Release();
    }
}

// @ 0x00a7c240
void Registry::Set2(HKey key, IRefT2* val)
{
    IRefT2** slot = mMap2.Subscript(key);
    IRefT2* old = *slot;
    if (val != old) {
        if (val) val->AddRef();
        *slot = val;
        if (old) old->Release();
    }
}

// @ 0x00a7c280
__declspec(noinline) float VanDerCorput(uint32_t v)
{
    uint32_t a = (((v >> 1) ^ (v + v)) & 0x55555555) ^ (v << 1);
    uint32_t b = (((a >> 2) ^ (a * 4)) & 0x33333333) ^ (a << 2);
    v = (((b >> 4) ^ (b << 4)) & 0x0f0f0f0f) ^ (b * 16);
    union { uint32_t u; float f; } r;
    r.u = (((v >> 16) & 0xfe) | (v & 0xff00)) >> 1 | ((v & 0xff) | 0x7f00) << 15;
    return r.f - 1.0f;
}

// @ 0x00a7c300
__declspec(noinline) float RadicalInverse2(int n)
{
    float r = 0.0f;
    float result = 0.0f;
    float f = 0.5f;
    for (; n > 0; n >>= 1) {
        if (n & 1) {
            r = f + r;
            result = r;
        }
        f = f * 0.5f;
    }
    return result;
}

// @ 0x00a7c350
int EA::Swarm::cHaltonSequence2::inc()
{
    ++mBase2;
    mPoint.x = VanDerCorput(mBase2);
    ++mBase3;
    uint32_t mask = 3;
    int step = 1;
    float f = 1.0f / 3.0f;
    while (((uint32_t)mBase3 & mask) == mask) {
        mBase3 += step;
        mPoint.y -= f * 2.0f;
        mask <<= 2;
        step <<= 2;
        f *= (1.0f / 3.0f);
    }
    float y = mPoint.y;
    _ReadWriteBarrier();
    mPoint.y = y + f;
    _ReadWriteBarrier();
    return mBase2;
}

// @ 0x00a7c3d0
void EA::Swarm::cHaltonSequence2::set(int index)
{
    mPoint.x = RadicalInverse2(index);
    mPoint.y = 0.0f;
    mBase2 = index;
    const_cast<uint32_t&>(mBase3) = 0;
    float f = 1.0f / 3.0f;
    int shift = 0;
    for (; index != 0; index /= 3) {
        int digit = index % 3;
        uint32_t& digits3 = const_cast<uint32_t&>(mBase3);
        digits3 |= digit << shift;
        shift += 2;
        mPoint.y = (float)digit * f + mPoint.y;
        f = f * (1.0f / 3.0f);
    }
}

// @ 0x00a7c450
int Halton3::Next()
{
    ++mIndex;
    mX = VanDerCorput(mIndex);

    uint32_t mask = 3;
    int step = 1;
    float f = 1.0f / 3.0f;
    int& digits3 = mDigits3;
    ++digits3;
    while (((uint32_t)mDigits3 & mask) == mask) {
        int& digits = mDigits3;
        float& y = mY;
        digits += step;
        y -= f * 2.0f;
        mask <<= 2;
        step <<= 2;
        f *= 1.0f / 3.0f;
    }
    mY += f;

    mask = 7;
    uint32_t last = 5;
    step = 3;
    f = 0.2f;
    {
        int& digits = mDigits5;
        ++digits;
    }
    while (((uint32_t)mDigits5 & mask) == last) {
        int& digits = mDigits5;
        float& z = mZ;
        digits += step;
        z -= f * 4.0f;
        mask <<= 3;
        last <<= 3;
        step <<= 3;
        f *= 0.2f;
    }
    float& z = mZ;
    z += f;
    return mIndex;
}

// @ 0x00a7c540
void Halton3::Set(int index)
{
    mX = RadicalInverse2(index);
    mIndex = index;
    mY = 0.0f;
    mDigits3 = 0;
    float f = 1.0f / 3.0f;
    int shift = 0;
    for (int n = index; n != 0; n /= 3) {
        int digit = n % 3;
        int& digits3 = mDigits3;
        digits3 |= digit << shift;
        shift += 2;
        mY += (float)digit * f;
        f *= 1.0f / 3.0f;
    }
    mZ = 0.0f;
    mDigits5 = 0;
    f = 0.2f;
    shift = 0;
    for (int n = index; n != 0; n /= 5) {
        int digit = n % 5;
        int& digits5 = mDigits5;
        digits5 |= digit << shift;
        shift += 3;
        mZ += (float)digit * f;
        f *= 0.2f;
    }
}

// ---- items of slice s00a7c630 begin
extern const float kNegEps5_s00a7c630;    // 0x01457c8c  (-1e-5f)
extern const float g_13f11c8;             // 0x013f11c8  (1e-6f)

struct il2c_Vf_s00a7c7c0 { float x, y, z; };
// @ 0x00a7c7c0
int __cdecl OctantClassify(cSPVector3 v)
{
    il2c_Vf_s00a7c7c0 il2c_v0;
    double t1 = (double)fabs((double)(v.x));
    il2c_v0.x = (float)t1;
    double t2 = (double)fabs((double)(v.y));
    il2c_v0.y = (float)t2;
    il2c_v0.z = (float)(double)fabs((double)(v.z));
    if (t1 > t2) {
        if (il2c_v0.x > il2c_v0.z) {
            if (v.x > (float)(0.0f)) {
                return 0;
            }
            return 3;
        }
    } else {
        if (il2c_v0.y > il2c_v0.z) {
            if (v.y > (float)(0.0f)) {
                return 1;
            }
            return 4;
        }
    }
    int t1009 = 2;
    if (!(v.z > (float)(0.0f))) {
        t1009 = 5;
    }
    return t1009;
}

// @ 0x00a7ca40
float __stdcall ZeroStub(float, float, float)
{
    return 0.0f;
}

// name guessed: turns a vector back by the transform's rotation
// @ 0x00a7ca50
void EA::Swarm::cTransform::BackTransformVector(Vector3& v) const
{
    Vector3* const q = &v;
    if (!(mFlags & kHasRotation))
        return;
    const Vector3& p = *q;
    float x = p.x;
    const Vector3& xAxis = mRotation.xAxis;
    const Vector3& yAxis = mRotation.yAxis;
    const Vector3& zAxis = mRotation.zAxis;
    Vector3 r;
    r.x = xAxis.x * x + xAxis.y * p.y + xAxis.z * p.z;
    r.y = yAxis.x * x + yAxis.y * p.y + yAxis.z * p.z;
    r.z = zAxis.x * x + zAxis.y * p.y + zAxis.z * p.z;
    *q = r;
}

// @ 0x00a7cb00
void __cdecl SubtractEdges(int face, const float* verts, const float* ref, float* out)
{
    int vertex = 0;
    float* dst = out;
    do {
        const float* p = verts + 3 * vertex;
        int i = 2 * vertex;
        int n = 0;
        if (face != 0) {
            *dst = p[0] - ref[0];
            n = 1;
        }
        if (face != 1) {
            out[i + n] = p[1] - ref[1];
            n = n + 1;
        }
        if (face != 2) {
            out[n + i] = p[2] - ref[2];
        }
        ++vertex;
        dst += 2;
    } while (vertex < 4);
}

static bool EdgeCrossesAxis_a7cb80(float xa, float ya, float xb, float yb)
{
    if (!(ya * yb < 0.0f))
        return false;
    if (xa >= 0.0f && xb >= 0.0f)
        return true;
    return fabsf(yb - ya) > g_13f11c8 && xa - ((xb - xa) / (yb - ya)) * ya >= 0.0f;
}

// @ 0x00a7cb80
bool __stdcall ClipSegmentToQuad(float t, const float* src, float* hit, float* exitPt,
                                 const float* quad, int unused6)
{
    float qx = quad[0], qy = quad[1], qz = quad[2];
    float px = src[0], py = src[1], pz = src[2];

    float denom = qx * (hit[0] - px) + qz * (hit[2] - pz) + qy * (hit[1] - py);
    if (!(denom < kNegEps5_s00a7c630))
        return false;

    float c = -(((quad[2] * pz + quad[1] * py) + quad[0] * px) + quad[3]);
    float invD = DAT_01485720 / denom;
    float s = (c + t) * invD;
    if (s > DAT_01485720)
        return false;
    if (s < 0.0f && !(0.0f <= invD * c))
        return false;

    float dx = (hit[0] - px) * s;
    float dy = (hit[1] - py) * s;
    float dz = (hit[2] - pz) * s;

    float local[3];
    local[0] = (px + dx) - qx * t;
    local[1] = (py + dy) - qy * t;
    local[2] = (pz + dz) - qz * t;

    float tbl[8];
    SubtractEdges((int)quad[0x1e], quad + 4, local, tbl);

    unsigned cnt = 0;
    if (EdgeCrossesAxis_a7cb80(tbl[0], tbl[1], tbl[2], tbl[3]))
        ++cnt;
    if (EdgeCrossesAxis_a7cb80(tbl[2], tbl[3], tbl[4], tbl[5]))
        ++cnt;
    if (EdgeCrossesAxis_a7cb80(tbl[4], tbl[5], tbl[6], tbl[7]))
        ++cnt;
    if (EdgeCrossesAxis_a7cb80(tbl[6], tbl[7], tbl[0], tbl[1]))
        ++cnt;

    if (cnt & 1) {
        exitPt[0] = quad[0];
        exitPt[1] = quad[1];
        exitPt[2] = quad[2];
        float fy = dy + src[1];
        float fz = src[2];
        hit[0] = src[0] + dx;
        hit[1] = fy;
        hit[2] = fz + dz;
        return true;
    }
    return false;
}

struct PlaneSurface {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual bool Intersect(const float* p, float* hit, int a, int b, int c, int d);   // +0x10
    float DistanceFromPlaneSurface(const float* p, int c, int d);
};
// @ 0x00a7cf50
float PlaneSurface::DistanceFromPlaneSurface(const float* p, int c, int d)
{
    float hit[3];
    if (Intersect(p, hit, 0, 0, c, d)) {
        float dx = p[0] - hit[0];
        float dy = p[1] - hit[1];
        float dz = p[2] - hit[2];
        return sqrtf(dy * dy + (dx * dx + dz * dz));
    }
    return 0.0f;
}

struct ColorTarget_s00a7d1a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10();
    virtual void SetValue(int id, float* v, int n);  // +0x44
};
// @ 0x00a7d1a0
void __stdcall RandomSpawnSeed(void* arg, float* outv, void* target)
{
    int r = (int)((EA::Random::RandomLinearCongruential*)&g_Random)->RandomUint32Uniform(4);
    outv[0] = (float)r;
    float local[3];
    local[0] = (float)(r & 1);
    local[1] = (float)(r >> 1);
    local[2] = 1.0f;
    if (target != 0)
        ((ColorTarget_s00a7d1a0*)target)->SetValue(5, local, 3);
}

struct Vector3_s00a7d210 {
    float x, y, z;
    Vector3_s00a7d210() {}
    Vector3_s00a7d210(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00a7d210(const Vector3_s00a7d210& o) : x(o.x), y(o.y), z(o.z) {}
};
// @ 0x00a7d210
bool __stdcall BuildOrthonormalFrame(const Vector3_s00a7d210* n, Vector3_s00a7d210* out,
                                     Vector3_s00a7d210* basis, float, float, const float* z)
{
    if (z != 0) {
        float zz = *z;
        *out = *n;
        out->z = zz;
        if (basis != 0) {
            *basis = Vector3_s00a7d210(0.0f, 0.0f, 1.0f);
        }
        return true;
    }
    return false;
}

struct SurfaceSpec_s00a7d540 {
    void*  mpRef;      // +0x00
    uint32_t f04;      // +0x04
    uint32_t f08;      // +0x08
    uint32_t f0c;      // +0x0c
    uint32_t f10;      // +0x10
    uint32_t f14;      // +0x14
    __declspec(noinline) SurfaceSpec_s00a7d540* Assign(const SurfaceSpec_s00a7d540& o);
    __declspec(noinline) SurfaceSpec_s00a7d540* SwapAssign(const SurfaceSpec_s00a7d540& o);
};
// @ 0x00a7d540
SurfaceSpec_s00a7d540* SurfaceSpec_s00a7d540::Assign(const SurfaceSpec_s00a7d540& o)
{
    mpRef = o.mpRef;
    if (mpRef != 0)
        ((void (__thiscall*)(void*))(*(void***)mpRef)[1])(mpRef);
    f04 = o.f04;
    f08 = o.f08;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    return this;
}

// @ 0x00a7d580
SurfaceSpec_s00a7d540* SurfaceSpec_s00a7d540::SwapAssign(const SurfaceSpec_s00a7d540& o)
{
    void* old = mpRef;
    void* src = o.mpRef;
    if (src != old) {
        if (src != 0)
            ((void (__thiscall*)(void*))(*(void***)src)[1])(src);
        mpRef = src;
        if (old != 0)
            ((void (__thiscall*)(void*))(*(void***)old)[0])(old);
    }
    f04 = o.f04;
    f08 = o.f08;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    return this;
}

// ---- items of slice s00a7d5e0 begin
extern float g_1485720;  // 0x01485720 (1.0f)
extern const float g_16776f8_s00a7d8a0[9];  // 0x016776f8 (unit rotation matrix)

struct RefTarget_s00a7d5e0 {
    void* mpVtable;  // +0x00
    void AddRef() { ((void (__thiscall*)(RefTarget_s00a7d5e0*))((void**)mpVtable)[1])(this); }
    void Release() { ((void (__thiscall*)(RefTarget_s00a7d5e0*))((void**)mpVtable)[0])(this); }
};
struct RefElement_s00a7d5e0 {
    RefTarget_s00a7d5e0* mpObject;  // +0x00
    uint32_t mData[5];              // +0x04 .. +0x17
};

// @ 0x00a7d5e0
__declspec(noinline) RefElement_s00a7d5e0* __cdecl CopyRefElements(const RefElement_s00a7d5e0* first,
                                             const RefElement_s00a7d5e0* last,
                                             RefElement_s00a7d5e0* dst)
{
    while (first != last) {
        if (dst) {
            RefTarget_s00a7d5e0* pObject = first->mpObject;
            dst->mpObject = pObject;
            if (pObject)
                pObject->AddRef();
            dst->mData[0] = first->mData[0];
            dst->mData[1] = first->mData[1];
            dst->mData[2] = first->mData[2];
            dst->mData[3] = first->mData[3];
            dst->mData[4] = first->mData[4];
        }
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00a7d640
__declspec(noinline) RefElement_s00a7d5e0* __cdecl CopyRefElementsBackward(const RefElement_s00a7d5e0* first,
                                                     const RefElement_s00a7d5e0* last,
                                                     RefElement_s00a7d5e0* dstEnd)
{
    while (last != first) {
        --last;
        --dstEnd;
        RefTarget_s00a7d5e0* pNew = last->mpObject;
        RefTarget_s00a7d5e0* pOld = dstEnd->mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            dstEnd->mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        dstEnd->mData[0] = last->mData[0];
        dstEnd->mData[1] = last->mData[1];
        dstEnd->mData[2] = last->mData[2];
        dstEnd->mData[3] = last->mData[3];
        dstEnd->mData[4] = last->mData[4];
    }
    return dstEnd;
}

// @ 0x00a7d6b0
void __fastcall cTransform_RotateVector(cTransform* self, int edx_unused, Vector3* v)
{
    if (!(self->mFlags & 2))
        return;
    const rw::math::fpu::Matrix33Template<float, 0>& m = self->mRotation;
    Vector3 r;
    r.x = m.yAxis.x * v->y + m.zAxis.x * v->z + m.xAxis.x * v->x;
    r.y = m.xAxis.y * v->x + m.yAxis.y * v->y + m.zAxis.y * v->z;
    r.z = m.xAxis.z * v->x + m.yAxis.z * v->y + m.zAxis.z * v->z;
    *v = r;
}

// stand-in vector for the quad-plane builders (0x00a7d8a0 / 0x00a7e080)
struct Vector3_s00a7d8a0 {
    float x, y, z;
    Vector3_s00a7d8a0() {}
    Vector3_s00a7d8a0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00a7d8a0(const Vector3_s00a7d8a0& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33_s00a7d8a0 { Vector3_s00a7d8a0 xAxis, yAxis, zAxis; };
// stand-in for the game's cSPTransform (PDB size 0x38); local name avoids the header class
struct cSPTransform_s00a7d8a0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00a7d8a0 mTranslation;
    float mScale;
    Matrix33_s00a7d8a0 mRotation;
    bool IsIdentity() const { return mScale == g_1485720 && (mFlags & 6) == 0; }
    void TransformInversePoint(Vector3_s00a7d8a0* p); // 0x007cda70
};
struct QuadSource_s00a7d8a0 { Vector3_s00a7d8a0 corner, u, v; };
struct QuadOwner_s00a7d8a0 { uint8_t pad[0x40]; QuadSource_s00a7d8a0* mpQuad; };
struct QuadPlane_s00a7d8a0 {
    Vector3_s00a7d8a0 normal;  // +0x00
    float d;         // +0x0c
    Vector3_s00a7d8a0 pt[4];   // +0x10
    cSPTransform_s00a7d8a0 transform;  // +0x40
    int axis;        // +0x78
};
static inline Vector3_s00a7d8a0 Add_d8a0(const Vector3_s00a7d8a0& a, const Vector3_s00a7d8a0& b)
{ return Vector3_s00a7d8a0(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3_s00a7d8a0 Scale_d8a0(const Vector3_s00a7d8a0& a, float s)
{ return Vector3_s00a7d8a0(a.x * s, a.y * s, a.z * s); }
static inline float Dot_d8a0(const Vector3_s00a7d8a0& a, const Vector3_s00a7d8a0& b)
{ return a.z * b.z + a.y * b.y + a.x * b.x; }
static inline void TransformPoint_d8a0(const cSPTransform_s00a7d8a0* t, Vector3_s00a7d8a0& p)
{
    if (t->mFlags & 2) {
        Vector3_s00a7d8a0 r;
        r.x = t->mRotation.xAxis.x * p.x + t->mRotation.yAxis.x * p.y + t->mRotation.zAxis.x * p.z;
        r.y = t->mRotation.xAxis.y * p.x + t->mRotation.yAxis.y * p.y + t->mRotation.zAxis.y * p.z;
        r.z = t->mRotation.xAxis.z * p.x + t->mRotation.yAxis.z * p.y + t->mRotation.zAxis.z * p.z;
        p = r;
    }
    p = Scale_d8a0(p, t->mScale);
    p = Add_d8a0(t->mTranslation, p);
}

// Pushes a point that is closer than radius + 1 to a unit sphere's centre out to that distance; normal is the direction.
static __forceinline bool PushOutOfUnitSphere(const Vector3_s00a7d8a0& center, Vector3_s00a7d8a0& point, const float& radius,
                                              Vector3_s00a7d8a0& normal)
{
    struct VectorOps {
        static __forceinline float Len(const Vector3_s00a7d8a0& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return sqrtf(r); }
    };
    Vector3_s00a7d8a0 rel(point.x - center.x, point.y - center.y, point.z - center.z);
    rel[2] += 1e-6f;
    const float dist = VectorOps::Len(rel);
    if (radius + 1.0f > dist) {
        const float x = rel.x;
        const float inv = 1.0f / dist;
        normal = Vector3_s00a7d8a0(x * inv, rel.y * inv, rel.z * inv);
        point = Add_d8a0(center, Scale_d8a0(normal, radius + 1.0f));
        return true;
    }
    return false;
}
// The shell is two unit spheres at x = -0.8 and x = 0.8; returns whether the point was inside one of them.
// @ 0x00a7cfb0
bool __stdcall ClampToShell(void*, Vector3_s00a7d8a0& point, float radius, Vector3_s00a7d8a0& normal)
{
    bool moved = false;
    if (PushOutOfUnitSphere(Vector3_s00a7d8a0(-0.8f, 0.0f, 0.0f), point, radius, normal))
        moved = true;
    if (PushOutOfUnitSphere(Vector3_s00a7d8a0(0.8f, 0.0f, 0.0f), point, radius, normal))
        return true;
    return moved;
}

struct QuadPlaneElement_s00a7e080 { Vector3_s00a7d8a0 mNormal; float mD; };
struct QuadPlaneSource_s00a7e080 {
    uint32_t mFlags;
    uint8_t pad04[0x40 - 0x04];
    QuadPlaneElement_s00a7e080* mpBegin;
    QuadPlaneElement_s00a7e080* mpEnd;
};
struct QuadOutput_s00a7e080 {
    cSPTransform_s00a7d8a0 mTransform;
    Vector3_s00a7d8a0 mNormal;
    float mD;
};
struct cPlane_s00a7e080 {
    cSPTransform_s00a7d8a0 mTransform;
    Vector3_s00a7d8a0 mOrigin;
    float mD;
};
// @ 0x00a7e080
bool __stdcall ProjectPoint(float offset, void* unused1, Vector3_s00a7d8a0* pPoint, Vector3_s00a7d8a0* pNormal,
                            cPlane_s00a7e080* pPlane, void* unused2)
{
    // the inlined vector operators (length sum starts at z; scale and sum by const reference)
    struct VectorOps {
        static __forceinline float Len(const Vector3_s00a7d8a0& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return sqrtf(r); }
        static __forceinline Vector3_s00a7d8a0 Mul(const float& s, const Vector3_s00a7d8a0& v) { return Vector3_s00a7d8a0(s * v.x, s * v.y, s * v.z); }
        static __forceinline Vector3_s00a7d8a0 Add(const Vector3_s00a7d8a0& a, const Vector3_s00a7d8a0& b) { return Vector3_s00a7d8a0(a.x + b.x, a.y + b.y, a.z + b.z); }
    };
    cSPTransform_s00a7d8a0* xf = &pPlane->mTransform;
    Vector3_s00a7d8a0 p;
    p.x = pPoint->x;
    p.y = pPoint->y;
    p.z = pPoint->z;
    if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
        if (xf->mFlags & 2) {
            const Matrix33_s00a7d8a0& m = xf->mRotation;
            Vector3_s00a7d8a0 r;
            r.x = m.yAxis.x * p.y + m.zAxis.x * p.z + m.xAxis.x * p.x;
            r.y = m.xAxis.y * p.x + m.yAxis.y * p.y + m.zAxis.y * p.z;
            r.z = m.xAxis.z * p.x + m.yAxis.z * p.y + m.zAxis.z * p.z;
            p = r;
        }
        const float& s = xf->mScale;
        const Vector3_s00a7d8a0& o = xf->mTranslation;
        p.x *= s;
        p.y *= s;
        p.z *= s;
        p.x += o.x;
        p.y += o.y;
        p.z += o.z;
    }
    Vector3_s00a7d8a0 rel;
    rel[0] = p[0] - pPlane->mOrigin[0];
    rel[1] = p[1] - pPlane->mOrigin[1];
    rel[2] = p[2] - pPlane->mOrigin[2];
    rel[2] += 1e-6f;
    float d = pPlane->mD + offset;
    float dist = VectorOps::Len(rel);
    if (d > dist) {
        float x = rel.x;
        float inv = 1.0f / dist;
        Vector3_s00a7d8a0 n(x * inv, rel.y * inv, rel.z * inv);
        Vector3_s00a7d8a0 q;
        q = n;
        p = VectorOps::Add(VectorOps::Mul(d, n), pPlane->mOrigin);
        if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
            xf->TransformInversePoint(&p);
            if (xf->mFlags & 2) {
                const Vector3_s00a7d8a0& u = q;
                const Vector3_s00a7d8a0& xAxis = xf->mRotation.xAxis;
                const Vector3_s00a7d8a0& yAxis = xf->mRotation.yAxis;
                const Vector3_s00a7d8a0& zAxis = xf->mRotation.zAxis;
                float x = u.x;
                Vector3_s00a7d8a0 r;
                r.x = xAxis.x * x + xAxis.y * u.y + xAxis.z * u.z;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.x * x + zAxis.y * u.y + zAxis.z * u.z;
                q = r;
            }
        }
        *pPoint = p;
        *pNormal = q;
        return true;
    }
    return false;
}

// ---- cSPTransform / shell helpers (0x00a7e3b0..0x00a7eb60)
struct Matrix3 { float m[9]; };
__declspec(noalias) void BuildBasisMode4(const cSPVector3* inV, Matrix3* outV);   // 0x00a81b80
struct Vec3_00a7e3b0 {
    float x, y, z;
    Vec3_00a7e3b0() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3_00a7e3b0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vec3_00a7e3b0(const Vec3_00a7e3b0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cShell_00a7e3b0 {
    EA::Swarm::cTransform mTransform;
    Vec3_00a7e3b0 mOrigin;
    float mD;
};
// @ 0x00a7e3b0
bool __stdcall FUN_00a7e3b0(const Vec3_00a7e3b0* pPoint, Vec3_00a7e3b0* outPos, Vec3_00a7e3b0* outDir,
                            rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, cShell_00a7e3b0* pShell, int unused6)
{
    struct VectorOps {
        static __forceinline float Len(const Vec3_00a7e3b0& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return sqrtf(r); }
        static __forceinline Vec3_00a7e3b0 Mul(const float& s, const Vec3_00a7e3b0& v) { return Vec3_00a7e3b0(s * v.x, s * v.y, s * v.z); }
        static __forceinline Vec3_00a7e3b0 Add(const Vec3_00a7e3b0& a, const Vec3_00a7e3b0& b) { return Vec3_00a7e3b0(a.x + b.x, a.y + b.y, a.z + b.z); }
    };
    EA::Swarm::cTransform* xf = &pShell->mTransform;
    Vec3_00a7e3b0 p = *pPoint;
    if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
        if (xf->mFlags & 2) {
            const rw::math::fpu::Matrix33Template<float, 0>& m = xf->mRotation;
            Vec3_00a7e3b0 r;
            r.x = m.xAxis.x * p.x + m.zAxis.x * p.z + m.yAxis.x * p.y;
            r.y = m.xAxis.y * p.x + m.zAxis.y * p.z + m.yAxis.y * p.y;
            r.z = m.xAxis.z * p.x + m.zAxis.z * p.z + m.yAxis.z * p.y;
            p = r;
        }
        const float& s = xf->mScale;
        const rw::math::fpu::Vector3Template<float, 0>& o = xf->mTranslation;
        p.x *= s;
        p.y *= s;
        p.z *= s;
        p.x += o.x;
        p.y += o.y;
        p.z += o.z;
    }
    Vec3_00a7e3b0 rel;
    rel[0] = p[0] - pShell->mOrigin[0];
    rel[1] = p[1] - pShell->mOrigin[1];
    rel[2] = p[2] - pShell->mOrigin[2];
    rel[2] += 1e-6f;
    float d = pShell->mD;
    float dist = VectorOps::Len(rel);
    if (dist >= 1e-6f) {
        float x = rel.x;
        float inv = 1.0f / dist;
        Vec3_00a7e3b0 n(x * inv, rel.y * inv, rel.z * inv);
        Vec3_00a7e3b0 q;
        q = n;
        p = VectorOps::Add(pShell->mOrigin, VectorOps::Mul(d, n));
        if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
            xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
            if (xf->mFlags & 2) {
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = n.x;
                Vec3_00a7e3b0 r;
                r.x = xAxis.x * x + xAxis.y * n.y + xAxis.z * n.z;
                r.y = yAxis.x * x + yAxis.y * n.y + yAxis.z * n.z;
                r.z = zAxis.x * x + zAxis.y * n.y + zAxis.z * n.z;
                q = r;
            }
        }
        *outPos = p;
        if (outDir)
            *outDir = q;
        if (outQuat) {
            Matrix3 basis;
            BuildBasisMode4((const cSPVector3*)&q, &basis);
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *outQuat = *rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat,
                (const rw::math::fpu::Matrix33Template<float, 0>*)&basis, 0.0f);
        }
        return true;
    }
    return false;
}

// @ 0x00a7e740
void __stdcall FUN_00a7e740(int unused, int unused2, cSPTransform* src, cSPTransform* dst)
{
    *dst = *src;
}

// ---- items of slice s00a7f2e0 begin
extern "C" char const kEastlAllocFile[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" void __cdecl ReadVec3Vec(void*, void*);           // 0x007ed920
extern "C" void* __cdecl FUN_00539440(void*, void*);          // 0x00539440
extern float DAT_0167764c;      // 0x0167764c
extern float DAT_01677650;      // 0x01677650
extern float DAT_01677654;      // 0x01677654
extern const rw::math::fpu::Matrix33Template<float, 0> kIdentityRotation;  // 0x016776f8
extern unsigned int DAT_01564c98_s00a7fc10;   // 0x01564c98

inline void* operator new(size_t, void* p);
typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> EffectRef;
EffectRef* __cdecl CopyEffectsBackward(EffectRef* first, EffectRef* last, EffectRef* resultEnd);   // 0x00ac97a0

// eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>>
struct EffectRefVector {
    EffectRef* mpBegin;
    EffectRef* mpEnd;
    EffectRef* mpCapacity;

    __declspec(noinline) void DoInsertValue(EffectRef* position, const EffectRef& value);
    void push_back(const EffectRef& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) EffectRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
    static EffectRef* Allocate(size_t n)
    {
        return n ? (EffectRef*)operator new[](n * sizeof(EffectRef), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
    }
    static EffectRef* Relocate(const EffectRef* first, const EffectRef* last, EffectRef* dest)
    {
        return (EffectRef*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
    }
    void Free()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Vec24_s00a7f2e0;  // the SurfaceEntryVector below, as the callers name it
struct Elem6_s00a7f2e0 {
    void* obj;  // +0
    char* par;  // +4
    int   a;    // +8
    int   b;    // +0xc
    int   c;    // +0x10
    int   d;    // +0x14
};
struct ElemVec_s00a7f2e0 { Elem6_s00a7f2e0* begin; Elem6_s00a7f2e0* end; };
inline void* operator new(size_t, void* p) { return p; }
struct IFactory_s00a7f470 { EA::Swarm::cIVisualEffect* FUN_00a71410(int a, int b, int c); };
struct IObjA_s00a7f470 {
    virtual void v00(); virtual void v04(); virtual void v08(int); virtual void v0c();
    virtual void v10(); virtual void v14(void*); virtual void v18(void*); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(void*);
};
struct Cfg_s00a7f470 {
    unsigned short flags;  // +0x00
    unsigned short count;  // +0x02
    float f4;   // +0x04
    float f8;   // +0x08
    float fc;   // +0x0c
    float f10;  // +0x10
    float f14;  // +0x14
    float mat[9];  // +0x18
};
struct RandomLCG_s00a7f5a0 { double FUN_009360d0(); };
struct IObjB_s00a7f5a0 {
    virtual void b00(); virtual void b04();
    virtual char v08(float, void*, void*, float*, int, int);
    virtual float v0c(void*, int, int);
    virtual char v10(void*, void*, float*, int, int, int);
    virtual void v14(void*, void*, float*, int, int, int);
};
struct IObjC_s00a7fc10 {
    virtual void Release(); virtual void AddRef(); virtual void c08(); virtual void c0c();
    virtual void c10(); virtual void c14(); virtual void c18(); virtual int v1c();
    virtual void c20(); virtual void c24(); virtual int v28(); virtual void c2c();
    virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c();
    virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c();
    virtual void c50(); virtual void c54(); virtual void c58(); virtual void c5c();
    virtual void c60(); virtual void c64(); virtual void c68(); virtual void c6c();
    virtual void c70(); virtual void c74(); virtual void c78();
    virtual IObjC_s00a7fc10* v7c(int, int);
};
struct SurfaceFlags {
    unsigned int mWord;
    SurfaceFlags& operator&=(const SurfaceFlags& x) { mWord &= x.mWord; return *this; }
    bool any() const { return mWord != 0; }
};
inline SurfaceFlags operator&(const SurfaceFlags& a, const SurfaceFlags& b) { SurfaceFlags r(a); r &= b; return r; }
struct Src58_s00a7fc10 { SurfaceFlags flags; char pad4[4]; int k8; int kc; char pad10[0x48]; };
struct SurfaceEntry {
    EA::AutoRefCount<IObjC_s00a7fc10> mpEffect;  // +0x00
    const Src58_s00a7fc10* mpSource;             // +0x04
    int mFirst;                                  // +0x08
    int mFirstStart;                             // +0x0c
    int mSecond;                                 // +0x10
    int mSecondStart;                            // +0x14
};

// @ 0x00a7eb60
__declspec(noinline) SurfaceEntry* __cdecl DestroySurfaceEntries(SurfaceEntry* first, SurfaceEntry* last,
                                                                  SurfaceEntry* dest)
{
    for (; first != last; ++first, ++dest)
        first->~SurfaceEntry();
    return dest;
}

// eastl::vector<SurfaceEntry>
struct SurfaceEntryVector {
    SurfaceEntry* mpBegin;
    SurfaceEntry* mpEnd;
    SurfaceEntry* mpCapacity;
    __declspec(noinline) void DoInsertValue(SurfaceEntry* position, const SurfaceEntry& value);
    void push_back(const SurfaceEntry& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) SurfaceEntry(value);
        else
            DoInsertValue(mpEnd, value);
    }
    static SurfaceEntry* Allocate(size_t n)
    {
        return n ? (SurfaceEntry*)operator new[](n * sizeof(SurfaceEntry), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
    }
    static SurfaceEntry* Relocate(SurfaceEntry* first, SurfaceEntry* last, SurfaceEntry* dest)
    {
        SurfaceEntry* const end = (SurfaceEntry*)CopyRefElements((RefElement_s00a7d5e0*)first, (RefElement_s00a7d5e0*)last, (RefElement_s00a7d5e0*)dest);
        DestroySurfaceEntries(first, last, dest);
        return end;
    }
    void Free()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};


// @ 0x00a7f2e0
void SurfaceEntryVector::DoInsertValue(SurfaceEntry* position, const SurfaceEntry& value)
{
    if (mpEnd != mpCapacity) {
        const SurfaceEntry* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ((SurfaceSpec_s00a7d540*)mpEnd)->Assign(*(const SurfaceSpec_s00a7d540*)(mpEnd - 1));
        CopyRefElementsBackward((RefElement_s00a7d5e0*)position, (RefElement_s00a7d5e0*)(mpEnd - 1), (RefElement_s00a7d5e0*)mpEnd);
        ((SurfaceSpec_s00a7d540*)position)->SwapAssign(*(const SurfaceSpec_s00a7d540*)pValue);
        ++mpEnd;
    } else {
        const size_t prevSize = (size_t)(mpEnd - mpBegin);
        const size_t newSize = prevSize > 0 ? 2 * prevSize : 1;
        SurfaceEntry* const newData = Allocate(newSize);
        SurfaceEntry* newEnd = Relocate(mpBegin, position, newData);
        if (newEnd)
            ((SurfaceSpec_s00a7d540*)newEnd)->Assign(*(const SurfaceSpec_s00a7d540*)&value);
        newEnd = Relocate(position, mpEnd, ++newEnd);
        Free();
        mpBegin = newData;
        mpEnd = newEnd;
        mpCapacity = newData + newSize;
    }
}

// @ 0x00a0a360
void EffectRefVector::DoInsertValue(EffectRef* position, const EffectRef& value)
{
    if (mpEnd != mpCapacity) {
        const EffectRef* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        new (mpEnd) EffectRef(*(mpEnd - 1));
        CopyEffectsBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t prevSize = (size_t)(mpEnd - mpBegin);
        const size_t newSize = prevSize > 0 ? 2 * prevSize : 1;
        EffectRef* const newData = Allocate(newSize);
        EffectRef* newEnd = Relocate(mpBegin, position, newData);
        new (newEnd) EffectRef(value);
        newEnd = Relocate(position, mpEnd, ++newEnd);
        Free();
        mpBegin = newData;
        mpEnd = newEnd;
        mpCapacity = newData + newSize;
    }
}

inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = DAT_0167764c;
    mTranslation.y = DAT_01677650;
    mTranslation.z = DAT_01677654;
    mScale = 1.0f;
    mRotation.Assign(kIdentityRotation);
}

inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

// @ 0x00a7f470
void __cdecl FUN_00a7f470(int page, int index, IFactory_s00a7f470* world, void* position, bool isHidden,
                          EffectRefVector* effects, int rigidTransform, int params)
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect(world->FUN_00a71410(index, page, params));
    if (effect) {
        EA::Swarm::cTransform transform;
        transform.SetTranslation(*(const rw::math::fpu::Vector3Template<float, 0>*)position);
        effect->SetSourceTransform(transform);
        if (rigidTransform)
            effect->SetRigidTransform(*(const EA::Swarm::cTransform*)rigidTransform);
        effect->SetIsHidden(isHidden);
        effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        if (effects)
            effects->push_back(effect);
    }
}

// A surface that particles of an effect collide with.
struct CollisionSurface_00a7f5a0 {
    virtual void AddRef();
    virtual void Release();
    virtual bool Collide(float radius, const Vector3* from, Vector3* position, Vector3* normal, void* state, int unused);  // +0x08
    virtual float Distance(const Vector3* position, int a, int b);                                                          // +0x0c
    virtual bool Project(const Vector3* position, Vector3* projected, Vector3* normal, int a, void* state, int b);           // +0x10
    virtual void Move(const Vector3* from, Vector3* position, Vector3* velocity, int a, void* state, int b);                 // +0x14
};
// What an effect's description says about one of its surfaces (0x58 bytes).
struct SurfaceSpec_00a7f5a0 {
    unsigned int mFlags;            // +0x00
    char pad04[0x10 - 0x04];
    float mBounce;                  // +0x10
    float mFriction;                // +0x14
    float mRadius;                  // +0x18
    float mDeathProbability;        // +0x1c
    char pad20[0x38 - 0x20];
    int mCollideEffect;             // +0x38
    int mDeathEffect;               // +0x3c
};
// One surface of an effect with the state it keeps for the particles.
struct SurfaceEntry_00a7f5a0 {
    CollisionSurface_00a7f5a0* mpSurface;   // +0x00
    const SurfaceSpec_00a7f5a0* mpSpec;     // +0x04
    const SurfaceSpec_00a7f5a0* GetSpec() const { return mpSpec; }
    int mStateBytes;                        // +0x08
    int mStateOffset;                       // +0x0c
    int mParticleBytes;                     // +0x10
    int mParticleOffset;                    // +0x14
};
static __forceinline bool HasSurfaceFlag(unsigned int flags, int bit) { return static_cast<unsigned char>((flags >> bit) & 1) != 0; }
static __forceinline float DotOf(const cSPVector3& a, const cSPVector3& b) { return a[0] * b[0] + (a[1] * b[1] + a[2] * b[2]); }
static __forceinline cSPVector3 Scaled(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void SetDifference(cSPVector3& r, const cSPVector3& a, const cSPVector3& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
static __forceinline void operator+=(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

// @ 0x00a7f5a0
char __cdecl FUN_00a7f5a0(int param_1, int param_2, ElemVec_s00a7f2e0* pvec, int param_4,
                          float param_5, char* param_6, char* param_7, float* param_8,
                          bool param_9, int param_10, int param_11)
{
    for (const SurfaceEntry_00a7f5a0* entry = (const SurfaceEntry_00a7f5a0*)pvec->begin; entry != (const SurfaceEntry_00a7f5a0*)pvec->end; ++entry) {
        void* const state = entry->mStateBytes ? (void*)(entry->mStateOffset + param_4) : 0;
        const unsigned int flags = entry->mpSpec->mFlags;
        cSPVector3 normal;
        if (HasSurfaceFlag(flags, 1)) {
            if (entry->mpSurface->Project((Vector3*)param_7, (Vector3*)param_7, &normal, 0, state, 0)) {
                const float speed = -DotOf(*(cSPVector3*)param_8, normal);
                if (speed > 0.0f) {
                    *(cSPVector3*)param_8 += Scaled(normal, speed);
                }
            }
        } else if (HasSurfaceFlag(flags, 2)) {
            entry->mpSurface->Move((const Vector3*)param_6, (Vector3*)param_7, (cSPVector3*)param_8, 0, state, 0);
        } else if (HasSurfaceFlag(flags, 0)) {
            if (entry->mpSurface->Collide(entry->mpSpec->mRadius * param_5, (const Vector3*)param_6, (Vector3*)param_7, &normal, state, 0)) {
                const float death = entry->mpSpec->mDeathProbability;
                if (death != 0.0f && (death == 1.0f || ((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() <= death)) {
                    if (entry->mpSpec->mDeathEffect >= 0)
                        FUN_00a7f470(param_1, entry->mpSpec->mDeathEffect, (IFactory_s00a7f470*)param_2, (Vector3*)param_7, param_9, 0, param_10, param_11);
                    return 0;
                }
                if (entry->mpSpec->mCollideEffect >= 0)
                    FUN_00a7f470(param_1, entry->mpSpec->mCollideEffect, (IFactory_s00a7f470*)param_2, (Vector3*)param_7, param_9, 0, param_10, param_11);
                // split the velocity along the surface normal: that part bounces, the rest is slowed by friction
                const cSPVector3 along = Scaled(normal, DotOf(*(cSPVector3*)param_8, normal));
                const cSPVector3 slide = Difference(*(cSPVector3*)param_8, along);
                const float friction = 1.0f - entry->mpSpec->mFriction;
                const float bounce = entry->mpSpec->mBounce + 1.0f;
                const cSPVector3 slowed = Scaled(slide, friction);
                const cSPVector3 bounced = Scaled(along, bounce);
                SetDifference(*(cSPVector3*)param_8, *(cSPVector3*)param_8, Sum(bounced, slowed));
            }
        } else if (HasSurfaceFlag(flags, 4)) {
            if (entry->mpSurface->Distance((Vector3*)param_7, 0, 0) < entry->mpSpec->mRadius) {
                Vector3 projected;
                entry->mpSurface->Project((Vector3*)param_7, &projected, &normal, 0, state, 0);
            }
        }
    }
    return 1;
}

// @ 0x00a7f8d0
char __cdecl FUN_00a7f8d0(int param_1, int param_2, ElemVec_s00a7f2e0* pvec, int param_4,
                          int param_5, float param_6, char* param_7, char* param_8,
                          float* param_9, int param_10, bool param_11, int param_12,
                          int param_13, int param_14)
{
    Elem6_s00a7f2e0* p = pvec->begin;
    if (p != pvec->end) {
        do {
            int iVar5 = (p->a == 0) ? 0 : p->b + param_4;
            int iVar3 = (p->c == 0) ? 0 : p->d + param_5;
            unsigned int uVar1 = *(unsigned int*)p->par;
            float vec[3];
            char auStack_c[12];

            if ((uVar1 >> 1 & 1) == 0) {
                if ((uVar1 >> 2 & 1) == 0) {
                    if ((uVar1 & 1) == 0) {
                        if ((uVar1 >> 4 & 1) == 0 && (uVar1 >> 5 & 1) != 0)
                            ((IObjB_s00a7f5a0*)p->obj)->v10(param_8, auStack_c, vec, param_10, iVar5, iVar3);
                    } else {
                        char cVar2 = ((IObjB_s00a7f5a0*)p->obj)->v08(
                            (float)(*(unsigned int*)(p->par + 0x18)) * param_6,
                            param_7, param_8, vec, iVar5, iVar3);
                        if (cVar2 != 0) {
                            float fVar8 = *(float*)(p->par + 0x1c);
                            if (fVar8 != 0.0f &&
                                (fVar8 == 1.0f ||
                                 ((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() <= fVar8)) {
                                if (-1 < *(int*)(p->par + 0x3c))
                                    FUN_00a7f470(param_1, *(int*)(p->par + 0x3c), (IFactory_s00a7f470*)param_2,
                                                 param_8, param_11, (EffectRefVector*)param_12, param_13, param_14);
                                return 0;
                            }
                            if (-1 < *(int*)(p->par + 0x38))
                                FUN_00a7f470(param_1, *(int*)(p->par + 0x38), (IFactory_s00a7f470*)param_2,
                                             param_8, param_11, (EffectRefVector*)param_12, param_13, param_14);

                            float fSlide = param_9[2] * vec[2] + param_9[1] * vec[1] + *param_9 * vec[0];
                            float fStack_10 = vec[2] * fSlide;
                            float fVar10 = *(float*)(p->par + 0x10) + 1.0f;
                            float fVar9 = 1.0f - *(float*)(p->par + 0x14);
                            param_9[0] = param_9[0] - ((vec[0] * fSlide) * fVar10 + (*param_9 - vec[0] * fSlide) * fVar9);
                            param_9[1] = param_9[1] - ((vec[1] * fSlide) * fVar10 + (param_9[1] - vec[1] * fSlide) * fVar9);
                            param_9[2] = param_9[2] - (fStack_10 * fVar10 + (param_9[2] - fStack_10) * fVar9);
                        }
                    }
                } else {
                    ((IObjB_s00a7f5a0*)p->obj)->v14(param_7, param_8, param_9, param_10, iVar5, iVar3);
                }
            } else {
                char cVar2 = ((IObjB_s00a7f5a0*)p->obj)->v10(param_8, param_8, vec, param_10, iVar5, iVar3);
                if (cVar2 != 0) {
                    float fVar8 = -((param_9[2] * vec[2] + param_9[1] * vec[1]) + *param_9 * vec[0]);
                    if (0.0f < fVar8) {
                        param_9[0] = param_9[0] + vec[0] * fVar8;
                        param_9[1] = param_9[1] + vec[1] * fVar8;
                        param_9[2] = param_9[2] + vec[2] * fVar8;
                    }
                }
            }
            p = p + 1;
        } while (p != pvec->end);
    }
    return 1;
}

// @ 0x00a7fc10
void __cdecl FUN_00a7fc10(IObjC_s00a7fc10* param_1, Src58_s00a7fc10** param_2,
                          Vec24_s00a7f2e0* param_3, int* param_4, int* param_5, char* param_6)
{
    SurfaceEntry entry;
    if (param_6 != 0)
        *param_6 = 0;

    for (Src58_s00a7fc10* p = param_2[0]; p != param_2[1]; ++p) {
        entry.mpEffect = param_1->v7c(p->k8, p->kc);
        if (entry.mpEffect != 0) {
            if (param_6 != 0 && (*(const SurfaceFlags*)&DAT_01564c98_s00a7fc10 & p->flags).any())
                *param_6 = 1;

            entry.mpSource = p;
            entry.mFirst = entry.mpEffect->v1c();
            entry.mFirstStart = *param_4;
            entry.mSecond = entry.mpEffect->v28();
            entry.mSecondStart = *param_5;
            *param_4 += entry.mFirst;
            *param_5 += entry.mSecond;
            ((SurfaceEntryVector*)param_3)->push_back(entry);
        }
    }
}

// @ 0x00a7fd60
void __cdecl FUN_00a7fd60(void* stream, unsigned int* out)
{
    unsigned int local;
    EA::IO::ReadInt32((IStream*)stream, (int*)&local, 1, 0);
    out[0] = local & 0x3fff;
    EA::IO::ReadUint64((EA::IO::IStream*)stream, (unsigned __int64*)(out + 2), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 4), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 5), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 6), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 7), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 8), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 0xe), 1, 0);
    EA::IO::ReadInt32((IStream*)stream, (int*)(out + 0xf), 1, 0);
    ReadVec3Vec(stream, out + 0x10);
}

// globals this file uses, with the values the game starts with
void* g_MaterialFns[8];  // 0x01675a24

extern "C" void* WriteVec3Vec(void* writer, void* v);   // 0x007ec580
struct SwarmElem {
    uint32_t mFlags;            // +0x00
    uint32_t mPad04;
    unsigned __int64 mKey;      // +0x08
    float mScale[5];            // +0x10
    uint32_t mPad24[5];
    uint32_t mValue38;          // +0x38
    uint32_t mValue3c;          // +0x3c
    char mPoints[1];            // +0x40: a vector of Vector3
};
namespace EA { namespace IO {
bool WriteUint32(IStream* s, const uint32_t* p, uint32_t count, int endian);                // 0x0093aa70
bool WriteUint64(IStream* s, const unsigned __int64* p, uint32_t count, int endian);        // 0x0093ab10
} }

// @ 0x00a7f1d0
void __cdecl WriteElem(void* stream, const SwarmElem* e)
{
    IStream* s = (IStream*)stream;
    union { uint32_t u; float f; } value;
    value.u = e->mFlags;
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    unsigned __int64 key = e->mKey;
    EA::IO::WriteUint64(s, &key, 1, 0);
    value.f = e->mScale[0];
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.f = e->mScale[1];
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.f = e->mScale[2];
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.f = e->mScale[3];
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.f = e->mScale[4];
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.u = e->mValue38;
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    value.u = e->mValue3c;
    EA::IO::WriteUint32(s, &value.u, 1, 0);
    WriteVec3Vec(stream, (void*)e->mPoints);
}

// ---- 0x00a7eec0
extern "C" void* FUN_007dcb00(void* out, const void* a, const void* b);   // 0x007dcb00 the product of two quaternions
extern const double g_13f11c0;   // 0x013f11c0
class cSurface_00a7eec0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual bool GetSurface(const Vec3_00a7e3b0* point, Vec3_00a7e3b0* outPoint, Vec3_00a7e3b0* outNormal, void* outQuat, void* a, int b);   // +0x10
    bool TryAlignDirection(int unused1, Vec3_00a7e3b0* point, Vec3_00a7e3b0* direction, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, void* context, int flags);
    bool AlignDirection(int unused1, Vec3_00a7e3b0* point, Vec3_00a7e3b0* direction, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, int unused5, int unused6);
};
static inline Vec3_00a7e3b0 Cross_00a7eec0(const Vec3_00a7e3b0& a, const Vec3_00a7e3b0& b) { return Vec3_00a7e3b0(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]); }
static inline float Dot_00a7eec0(const Vec3_00a7e3b0& a, const Vec3_00a7e3b0& b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline Vec3_00a7e3b0 Mul_00a7eec0(const Vec3_00a7e3b0& v, float s) { return Vec3_00a7e3b0(v.x * s, v.y * s, v.z * s); }
static inline Vec3_00a7e3b0 Add_00a7eec0(const Vec3_00a7e3b0& a, const Vec3_00a7e3b0& b) { return Vec3_00a7e3b0(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline float Length_00a7eec0(const Vec3_00a7e3b0& v) { return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }

// @ 0x00a7eba0
// Forward the surface query parameters and leave the direction alone if it fails.
bool cSurface_00a7eec0::TryAlignDirection(int unused1, Vec3_00a7e3b0* point, Vec3_00a7e3b0* direction, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, void* context, int flags)
{
    Vec3_00a7e3b0 normal;
    if (GetSurface(point, point, &normal, 0, context, flags)) {
        const float length = Length_00a7eec0(*direction);
        if (length > g_13f11c8) {
            const Vec3_00a7e3b0 side = Cross_00a7eec0(*direction, normal);
            const Vec3_00a7e3b0 turned = Cross_00a7eec0(normal, side);
            const float turnedLength = Length_00a7eec0(turned);
            if (turnedLength > g_13f11c0) {
                if (outQuat) {
                    Vec3_00a7e3b0 half = Add_00a7eec0(Mul_00a7eec0(*direction, turnedLength), Mul_00a7eec0(turned, length));
                    const float inverse = 1.0f / (Length_00a7eec0(half) * length);
                    half = Mul_00a7eec0(half, inverse);
                    rw::math::fpu::QuaternionTemplate<float, 0> turn;
                    const Vec3_00a7e3b0 axis = Cross_00a7eec0(*direction, half);
                    memcpy(&turn, &axis, sizeof(axis));
                    turn.w = Dot_00a7eec0(*direction, half);
                    rw::math::fpu::QuaternionTemplate<float, 0> product;
                    *outQuat = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)FUN_007dcb00(&product, &turn, outQuat);
                }
                *direction = Mul_00a7eec0(turned, length / turnedLength);
            }
        }
        return true;
    }
    return false;
}

// @ 0x00a7eec0
// Turns a direction so that it lies in the surface at the point, with its length kept.  The turn itself comes back as a quaternion
// for a caller that wants it.
bool cSurface_00a7eec0::AlignDirection(int unused1, Vec3_00a7e3b0* point, Vec3_00a7e3b0* direction, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, int unused5, int unused6)
{
    Vec3_00a7e3b0 normal;
    GetSurface(point, point, &normal, 0, 0, 0);

    const float length = Length_00a7eec0(*direction);
    if (length > g_13f11c8) {
        const Vec3_00a7e3b0 side = Cross_00a7eec0(*direction, normal);
        const Vec3_00a7e3b0 turned = Cross_00a7eec0(normal, side);
        const float turnedLength = Length_00a7eec0(turned);
        if (turnedLength > g_13f11c0) {
            if (outQuat) {
                Vec3_00a7e3b0 half = Add_00a7eec0(Mul_00a7eec0(*direction, turnedLength), Mul_00a7eec0(turned, length));
                const float inverse = 1.0f / (Length_00a7eec0(half) * length);
                half = Mul_00a7eec0(half, inverse);
                rw::math::fpu::QuaternionTemplate<float, 0> turn;
                *(Vec3_00a7e3b0*)&turn = Cross_00a7eec0(*direction, half);
                turn.w = Dot_00a7eec0(*direction, half);
                rw::math::fpu::QuaternionTemplate<float, 0> product;
                *outQuat = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)FUN_007dcb00(&product, &turn, outQuat);
            }
            *direction = Mul_00a7eec0(turned, length / turnedLength);
        }
    }
    return true;
}
