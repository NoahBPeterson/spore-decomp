// src/game/Swarm/_at_00a70000.cpp -- migrated from slice(s) s00a7b370, s00a78ce0, s00a77c80, s00a76cf0, s00a75dd0, s00a75000 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00a70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "EA/IO/IStream.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
#include "rw/math/fpu/VectorTemplates.h"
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
    void   SampleNormal(float* out, const float* p);            // 0x00a765f0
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
int __cdecl ClassifyOrientation(const float* n, int* cls, float* u, float* v);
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
    float Eval(float x);                                              // 0x00a77100
    float* EvalVec3(float* out, int id);                              // 0x00a77250
    float* EvalVec4(float* out, int id);                              // 0x00a775a0
    float* EvalVec4b(float* out, int id);                             // 0x00a77830
    void Set(int kind, float* rect, IPxSource* src);                  // 0x00a77b70
};
extern "C" void  Normalize3(float* out, const float* v) throw(...);                       // 0x006e6df0
extern "C" void  MaxVector3(float* out, const float* a, const float* b) throw(...);             // 0x006e6e30
// ---- items of slice s00a76cf0 end

// ---- items of slice s00a77c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kEastlAllocFile[];  // ".../EASTL/allocator.h"
extern const float kRadScale;   // 0x015549dc
extern void* g_MapInfoFns[8];   // 0x01675a00
extern void* g_MaterialFns[8];   // 0x01675a24
extern const float kSineScale;       // 0x016770d8
extern const float kSineStep;        // 0x01677160
extern const float kSineTable[];     // 0x01677840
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
    virtual void d0();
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
struct DefaultCopyTag {};
struct GenIter { MaterialParam* p; };
extern "C" MaterialParam* Obj15_20200(MaterialParam* first, MaterialParam* last, MaterialParam* dest) throw(...);      // 0x00720200
GenIter*       UninitCopyGen(GenIter* out, MaterialParam* first, MaterialParam* last, MaterialParam* dest); // 0x00720d70
MaterialParam* CopyBackward(MaterialParam* first, MaterialParam* last, MaterialParam* destEnd); // 0x00cc8b50
void           UninitFillN(MaterialParam* dest, uint32_t n, const MaterialParam* v);            // 0x00714910
void           UninitFillN(MaterialParam* dest, uint32_t n, const MaterialParam* v, DefaultCopyTag t);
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
    void resize(uint32_t n);                                                       // 0x00a789e0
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
    void Clear();              // 0x00a78a80
};
void ReadParams(IStream* s, ParamVec* v);
// ---- items of slice s00a77c80 end

// ---- items of slice s00a78ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl asin(double);                          // 0x011e08bc lib_cblock asin
float g_SinFreq = 0.0f;                                          // 0x016770d8 16 / 2pi
float g_SinPeriod = 0.0f;                                        // 0x01677160 2pi / 16
float gSwarmTwoPi = 0.0f;                                            // 0x01677174 2pi
extern "C" float gSinCosTable[32];                                     // 0x01677840 {sin, cos} of i * period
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
bool WriteUint32(IStream_s00a7_8ce0* s, const uint32* p, uint32 count, int endian); // 0x0093aa70
inline bool WriteFloat32(IStream_s00a7_8ce0* s, float value) { return WriteUint32(s, (uint32*)&value, 1, 0); }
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
    virtual void AddRef();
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
struct CollectionBase : CountedBase2 {
    uint32_t mVec[3];                         // +8
    CollectionBase() { mVec[0] = 0; mVec[1] = 0; mVec[2] = 0; }
    virtual void AddRef();
    virtual void Release();
};
struct CollectionResource : CollectionBase {  // 0x18 bytes
    IRefA*   mpRes;                           // +0x14
    CollectionResource() { mpRes = 0; }
    virtual void AddRef();
    virtual void Release();
};
struct IVec3Source { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
                     virtual const uint32_t* GetVec(); };   // +0x10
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
IFactory* GetFactory();   // 0x008de1a0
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
    volatile int mDigits3; // +0x10
    volatile int mDigits5; // +0x14
    int   Next();            // 0x00a7c450
    Halton3(int index);      // 0x00a7c540
};
// ---- items of slice s00a7b370 end

// @ 0x00a72bf0
// EA::Swarm::cTransform::FixPoint (coined name): shift the offset so that p maps onto itself.
// The generated cTransform header (which this file uses) does not declare FixPoint, so it is
// written as a helper taking the transform explicitly; the arithmetic and its order are kept
// exactly as in the slice (y/z are built as (row2*c + row0*a) then += row1*b).
namespace EA { namespace Swarm {
void cTransform_FixPoint(cTransform* self, float* p)
{
    float s = self->mScale;
    float x = p[0];
    float y = p[1];
    float z = p[2];
    float a = x * s;
    float b = y * s;
    float c = z * s;
    float rx = self->mRotation.zAxis.x * c + self->mRotation.yAxis.x * b + self->mRotation.xAxis.x * a;
    float ry = self->mRotation.zAxis.y * c + self->mRotation.xAxis.y * a;
    ry += self->mRotation.yAxis.y * b;
    float rz = self->mRotation.zAxis.z * c + self->mRotation.xAxis.z * a;
    rz += self->mRotation.yAxis.z * b;
    self->mTranslation.x += x - rx;
    self->mTranslation.y += y - ry;
    self->mTranslation.z += z - rz;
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
    float u = (rx - mMinX) * mScaleX;
    float v = (ry - mMinY) * mScaleY;

    int cx = (int)u;
    if (u < (float)cx)
        cx -= 1;
    *px = cx;

    int cy = (int)v;
    if (v < (float)cy)
        cy -= 1;
    *py = cy;

    *fx = u - (float)cx;
    *fy = v - (float)cy;

    if (mbWrap3c) {
        int m = m20 - 1;
        *px = cx % m;
        if (*px < 0)
            *px += m;
        int n = m24 - 1;
        *py = cy % n;
        if (*py < 0)
            *py += n;
    } else {
        int m = m20 - 1;
        *px = cx - (cx >= m);
        int n = m24 - 1;
        *py = cy - (cy >= n);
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

// @ 0x00a75390
namespace EA { namespace Swarm {
extern "C" void __cdecl cMapInfo_ResetGrid(void* a, uint32_t* b) throw(...)
{
    void* p = *(void**)((char*)a + 8);
    int n = *(int*)((char*)a + 0xc);
    ((void (__thiscall*)(uint32_t*, void*, int, int))(*(void***)b)[0x88 / 4])(b, p, n, 0);
}
}}  // namespace EA::Swarm

// @ 0x00a753b0
namespace EA { namespace Swarm {
void EA::Swarm::cMapInfo_SortRect2(float* out, const float* b, const float* a)
{
    const float* p2 = (a[2] < b[2]) ? a + 2 : b + 2;
    const float* p1 = (a[1] < b[1]) ? a + 1 : b + 1;
    const float* p0 = (a[0] < b[0]) ? a : b;
    out[0] = *p0;
    out[1] = *p1;
    out[2] = *p2;
}
}}  // namespace EA::Swarm

// @ 0x00a75410
namespace EA { namespace Swarm {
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
}}  // namespace EA::Swarm

// @ 0x00a75480
namespace EA { namespace Swarm {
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

// @ 0x00a75560
namespace EA { namespace Swarm {
int __cdecl ClassifyOrientation(const float* n, int* out, float* pu, float* pv)
{
    float ax = n[0], ay = n[1], az = n[2];
    float aax = ax < 0 ? -ax : ax;
    float aay = ay < 0 ? -ay : ay;
    float aaz = az < 0 ? -az : az;
    float u, v;
    int cls;
    if (aaz >= aax && aaz >= aay) {
        u = -(ax / az);
        v = ay / aaz;
        cls = (az < DAT_01485378) ? 2 : 0;
        *out = cls;
    } else if (aay >= aax) {
        u = ax / aay;
        v = az / ay;
        cls = (ay < DAT_01485378) ? 1 : 3;
        *out = cls;
    } else {
        u = az / aax;
        v = ay / ax;
        cls = (ax < DAT_01485378) ? 5 : 4;
        *out = cls;
        if (cls == 4) {
            u = -u;
            v = -v;
        }
    }
    *pu = (u + DAT_01485720) * DAT_01471064;
    *pv = (v + DAT_01485720) * DAT_01471064;
    return cls;
}
}}  // namespace EA::Swarm

// @ 0x00a756a0
namespace EA { namespace Swarm {
void cMapInfo::SetVec3(float* out, uint32_t a)
{
    out[0] = 3.402823466e38f;
    out[1] = 3.402823466e38f;
    out[2] = 3.402823466e38f;
}
}}  // namespace EA::Swarm

// @ 0x00a756d0
namespace EA { namespace Swarm {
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
}}  // namespace EA::Swarm

// @ 0x00a75720
namespace EA { namespace Swarm {
void cMapInfo::Fill(float* out, uint32_t a)
{
    double w = ((double (__thiscall*)(cMapInfo*, uint32_t))(*(void***)this)[0x20 / 4])(this, a);
    out[0] = 1.0f;
    out[1] = 1.0f;
    out[2] = 1.0f;
    out[3] = w;
}
}}  // namespace EA::Swarm

// @ 0x00a75750
namespace EA { namespace Swarm {
struct BoundsHalf_00a75750 { float a, b, c; };
struct Bounds_00a75750 { BoundsHalf_00a75750 lo, hi; };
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
}}  // namespace EA::Swarm

// @ 0x00a757c0
namespace EA { namespace Swarm {
bool cMapInfo::Contains(const float* p)
{
    if (mbWrap3c)
        return true;
    return p[0] >= mMinX && mMaxX > p[0] && p[1] >= mMinY && mMaxY > p[1];
}
}}  // namespace EA::Swarm

// @ 0x00a75960
namespace EA { namespace Swarm {
float cMapInfo::SampleBilinear(const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    int stride = m44;
    int sh = m48;
    uint8_t* px = (uint8_t*)mpPixels40;

    float v00 = (float)px[stride * cy + (cx << sh)];
    float v10 = (float)px[stride * (cy + 1) + (cx << sh)];
    float top = v00 + (v10 - v00) * fx;
    int c1 = cx + 1;
    float v01 = (float)px[stride * cy + (c1 << sh)];
    float v11 = (float)px[stride * (cy + 1) + (c1 << sh)];
    float bot = v01 + (v11 - v01) * fx;
    return (top + (bot - top) * fy) * (1.0f / 255.0f);
}
}}  // namespace EA::Swarm

// @ 0x00a75a30
namespace EA { namespace Swarm {
void cMapInfo::SampleBicubic(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    int stride = m44;
    uint8_t* px = (uint8_t*)mpPixels40;
    int sh = m48;

    int c0 = cx - 1; if (c0 <= 0) c0 = 0;
    int c1 = cx + 1; if (c1 >= (int)m20 - 1) c1 = (int)m20 - 1;
    int c2 = cx + 2; if (c2 >= (int)m20 - 1) c2 = (int)m20 - 1;
    int r0 = cy - 1; if (r0 <= 0) r0 = 0;
    int r1 = cy + 1; if (r1 >= (int)m24 - 1) r1 = (int)m24 - 1;
    int r2 = cy + 2; if (r2 >= (int)m24 - 1) r2 = (int)m24 - 1;

    // 4x4 neighbourhood (row-major, rows r0..r2 and cy, cols c0..c2 and cx).
    float s[4][4];
    int rows[4] = { r0, cy, r1, r2 };
    int cols[4] = { c0, cx, c1, c2 };
    for (int r = 0; r < 4; ++r)
        for (int c = 0; c < 4; ++c)
            s[r][c] = (float)px[(uint32_t)rows[r] * stride + ((uint32_t)cols[c] << sh)];
    (void)fy; (void)fx;
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
}
}}  // namespace EA::Swarm

// @ 0x00a75d00
namespace EA { namespace Swarm {
void cMapInfo::NormalizeVec(float* out, uint32_t a)
{
    float v[4];
    ((void (__thiscall*)(cMapInfo*, float*, uint32_t))(*(void***)this)[0x2c / 4])(this, v, a);
    float x = v[0] * 2.0f - 1.0f;
    float y = v[1] * 2.0f - 1.0f;
    float z = v[2] * 2.0f - 1.0f;
    float len = 1.0f / sqrtf(x * x + y * y + z * z + 1e-9f);
    out[0] = v[3] * x * len;
    out[1] = v[3] * y * len;
    out[2] = v[3] * z * len;
}
}}  // namespace EA::Swarm

// @ 0x00a75dd0
namespace EA { namespace Swarm {
void cMapInfo_s00a7_5dd0::SampleColorClamp(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    float a[4], b[4], c[4], d[4];
    UnpackColor(a, cx, cy);
    UnpackColor(b, cx, cy + 1);
    for (int i = 0; i < 4; ++i)
        b[i] = (b[i] - a[i]) * fx + a[i];

    UnpackColor(c, cx + 1, cy);
    UnpackColor(d, cx + 1, cy + 1);
    for (int i = 0; i < 4; ++i)
        out[i] = ((((d[i] - c[i]) * fx + c[i]) - b[i]) * fy + b[i]) * (1.0f / 254.0f);

    for (int i = 0; i < 3; ++i)
        out[i] = Clamp01(out[i]);
}
}}  // namespace EA::Swarm

// @ 0x00a76110
namespace EA { namespace Swarm {
float cMapInfo_s00a7_5dd0::SampleAlpha(const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    int stride = (int)m20;
    const uint8_t* q = (const uint8_t*)mpPixels40;
    int i0 = stride * cx + cy;
    int i1 = stride * (cx + 1) + cy;

    float A = (float)q[i0 * 4 + 3];
    float B = (float)q[i1 * 4 + 3];
    float C = (float)q[i0 * 4 + 7];
    float D = (float)q[i1 * 4 + 7];

    float R = (B - A) * fx + A;
    float S = (D - C) * fx + C;
    return ((R - S) * fy + R) * (1.0f / 255.0f);
}
}}  // namespace EA::Swarm

// @ 0x00a761d0
namespace EA { namespace Swarm {
void cMapInfo_s00a7_5dd0::SampleDir(float* out, uint32_t a)
{
    float v[4];
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x2c / 4])(this, v, a);
    out[0] = v[0] * 2.0f - 1.0f;
    out[1] = v[1] * 2.0f - 1.0f;
    out[2] = v[2] * 2.0f - 1.0f;
}
}}  // namespace EA::Swarm

// @ 0x00a76240
namespace EA { namespace Swarm {
void cMapInfo_s00a7_5dd0::SampleColor(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    float a[4], b[4], c[4], d[4];
    UnpackColor(a, cx, cy);
    UnpackColor(b, cx, cy + 1);
    for (int i = 0; i < 4; ++i)
        b[i] = (b[i] - a[i]) * fx + a[i];

    UnpackColor(c, cx + 1, cy);
    UnpackColor(d, cx + 1, cy + 1);
    for (int i = 0; i < 4; ++i)
        out[i] = ((((d[i] - c[i]) * fx + c[i]) - b[i]) * fy + b[i]) * (1.0f / 255.0f);
}
}}  // namespace EA::Swarm

// @ 0x00a764c0
namespace EA { namespace Swarm {
float cMapInfo_s00a7_5dd0::SampleBit(const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int stride = m44;
    int row0 = stride * cy;
    int row1 = stride * (cy + 1);

    float A = (float)((q[row0 + (cx >> 3)] >> (cx & 7)) & 1);
    float B = (float)((q[row1 + (cx >> 3)] >> (cx & 7)) & 1);
    int c1 = cx + 1;
    float C = (float)((q[row0 + (c1 >> 3)] >> (c1 & 7)) & 1);
    float D = (float)((q[row1 + (c1 >> 3)] >> (c1 & 7)) & 1);

    float R = (B - A) * fx + A;
    float S = (D - C) * fx + C;
    return ((S - R) * fy + R) > 0.5f ? 1.0f : 0.0f;
}
}}  // namespace EA::Swarm

// @ 0x00a765f0
namespace EA { namespace Swarm {
void cMapInfo_s00a7_5dd0::SampleNormal(float* out, const float* p)
{
    int cx, cy;
    float fx, fy;
    MapToCell(p[0], p[1], &cx, &cy, &fx, &fy);

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int stride = m44;

    int cols = (int)m20;
    int rows = (int)m24;
    int c0 = cx - 1; if (c0 < 0) c0 = 0;
    int c1 = cx + 1; if (c1 >= cols - 1) c1 = cols - 1;
    int c2 = cx + 2; if (c2 >= cols - 1) c2 = cols - 1;
    int r0 = cy - 1; if (r0 < 0) r0 = 0;
    int r1 = cy + 1; if (r1 >= rows - 1) r1 = rows - 1;
    int r2 = cy + 2; if (r2 >= rows - 1) r2 = rows - 1;

#define BIT(col, row) ((float)((q[(row) * stride + ((col) >> 3)] >> ((col) & 7)) & 1))

    float A  = BIT(cx, cy);
    float B  = BIT(cx, r1);
    float C  = BIT(cx, r0);
    float L  = BIT(cx, r2);
    float D  = BIT(c1, cy);
    float E  = BIT(c1, r1);
    float F  = BIT(c1, r0);
    float J2 = BIT(c1, r2);
    float G  = BIT(c0, cy);
    float H  = BIT(c0, r1);
    float I  = BIT(c2, cy);
    float P  = BIT(c2, r1);

    float t1 = B - C;
    float t2 = ((L - A) - t1) * fy + t1;
    float t3 = E - F;
    float t4 = ((I - A) - (D - G)) * fx + (D - G);
    float t5 = E - H;

    float nx = (((((P - B) - t5) * fx + t5) - t4) * fy + t4) * mScaleX * -0.5f;
    float ny = (((((J2 - D) - t3) * fy + t3) - t2) * fx + t2) * mScaleY * -0.5f;

    out[0] = nx;
    out[1] = ny;
    out[2] = 1.0f;

    float len = 1.0f / sqrtf(out[0] * out[0] + out[1] * out[1] + out[2] * out[2]);
    out[2] = len;
    out[0] = nx * len;
    out[1] = ny * len;
#undef BIT
}
}}  // namespace EA::Swarm

// @ 0x00a76970
namespace EA { namespace Swarm {
float* cMapInfo_s00a7_5dd0::SampleTangent(float* out, uint32_t a)
{
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x24 / 4])(this, out, a);
    out[2] = 0.0f;
    return out;
}
}}  // namespace EA::Swarm

// @ 0x00a76990
namespace EA { namespace Swarm {
void cMapInfo_s00a7_5dd0::SampleScalar4(float* out, uint32_t a)
{
    float v = ((float (__thiscall*)(cMapInfo_s00a7_5dd0*, uint32_t))(*(void***)this)[0x20 / 4])(this, a);
    out[0] = v;
    out[1] = v;
    out[2] = v;
    out[3] = v;
}
}}  // namespace EA::Swarm

// @ 0x00a76a50
namespace EA { namespace Swarm {
float cMapInfo_s00a7_5dd0::SampleBitOriented(const float* p)
{
    int cls;
    float u, v;
    ClassifyOrientation(p, &cls, &u, &v);

    int stride = (int)m20;
    float xf = (float)stride * u;
    int ix = (int)xf;
    if (xf < (float)ix)
        ix -= 1;
    float yf = (float)stride * v;
    int iy = (int)yf;
    if (yf < (float)iy)
        iy -= 1;

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int idx = (stride * cls + iy) * m44 + (ix >> 3);
    return ((q[idx] >> (ix & 7)) & 1) > 0.5f ? 1.0f : 0.0f;
}
}}  // namespace EA::Swarm

// @ 0x00a76b30
namespace EA { namespace Swarm {
float* cMapInfo_s00a7_5dd0::NormalizeVec3(float* out, const float* v)
{
    float len = 1.0f / sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-9f);
    out[0] = v[0] * len;
    out[1] = v[1] * len;
    out[2] = v[2] * len;
    return out;
}
}}  // namespace EA::Swarm

// @ 0x00a76c20
namespace EA { namespace Swarm {
float cMapInfo_s00a7_5dd0::SampleByteOriented(const float* p)
{
    int cls;
    float u, v;
    ClassifyOrientation(p, &cls, &u, &v);

    int stride = (int)m20;
    float xf = (float)stride * u;
    int ix = (int)xf;
    if (xf < (float)ix)
        ix -= 1;
    float yf = (float)stride * v;
    int iy = (int)yf;
    if (yf < (float)iy)
        iy -= 1;

    const uint8_t* q = (const uint8_t*)mpPixels40;
    int idx = (stride * cls + iy) * stride + ix;
    return (float)q[idx] * (1.0f / 255.0f);
}
}}  // namespace EA::Swarm

// @ 0x00a76cd0
namespace EA { namespace Swarm {
float* cMapInfo_s00a7_5dd0::SampleVec3(float* out, uint32_t a)
{
    ((void (__thiscall*)(cMapInfo_s00a7_5dd0*, float*, uint32_t))(*(void***)this)[0x24 / 4])(this, out, a);
    return out;
}
}}  // namespace EA::Swarm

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

// @ 0x00a76fb0
struct RectHalf_00a76fb0 { float a, b, c; };
struct Rect_00a76fb0 { RectHalf_00a76fb0 lo, hi; };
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

// @ 0x00a77100
float MapInfo::Eval(float x)
{
    float a, b, c;
    if (mp70) a = (float)mp70->Scale(x);
    else       a = m40;
    if (mp74) b = (float)mp74->Scale(x);
    else       b = m50;
    if (mp78) c = (float)mp78->Scale(x);
    else       c = m60;

    switch (m14) {
    case 0: return a;
    case 1: return b + a;
    case 2: return b * a;
    case 3: return a - b;
    case 4: return a > b ? b : a;
    case 5: return b > a ? b : a;
    case 6: return c + b * a;
    default: return 0.0f;
    }
}

// @ 0x00a77250
float* MapInfo::EvalVec3(float* out, int id)
{
    int a[3], b[3], c[3];
    if (mp70) {
        int* r = (int*)mp70->EvalVec3((float*)a, id);
        a[0] = r[0]; a[1] = r[1]; a[2] = r[2];
    } else if (m14 == 6 || m14 == 2) {
        float x = m40;
        ((float*)a)[0] = x;
        ((float*)a)[1] = x;
        ((float*)a)[2] = 1.0f;
    } else {
        ((float*)a)[0] = m40; ((float*)a)[1] = m44; ((float*)a)[2] = m48;
    }
    if (mp74) {
        int* r = (int*)mp74->EvalVec3((float*)b, id);
        b[0] = r[0]; b[1] = r[1]; b[2] = r[2];
    } else if (m14 == 6 || m14 == 2) {
        float x = m50;
        ((float*)b)[0] = x;
        ((float*)b)[1] = x;
        ((float*)b)[2] = 1.0f;
    } else {
        ((float*)b)[0] = m50; ((float*)b)[1] = m54; ((float*)b)[2] = m58;
    }
    if (mp78) {
        int* r = (int*)mp78->EvalVec3((float*)c, id);
        c[0] = r[0]; c[1] = r[1]; c[2] = r[2];
    } else {
        ((float*)c)[0] = m60; ((float*)c)[1] = m64; ((float*)c)[2] = m68;
    }
    float* fa = (float*)a; float* fb = (float*)b; float* fc = (float*)c;
    switch (m14) {
    case 0:
        out[0] = fa[0]; out[1] = fa[1]; out[2] = fa[2];
        break;
    case 1: {
        float t[3];
        t[0] = fb[0] + fa[0]; t[1] = fb[1] + fa[1]; t[2] = fb[2] + fa[2];
        Normalize3(out, t);
        break; }
    case 2: {
        float t[3];
        t[0] = fb[0] * fa[0]; t[1] = fb[1] * fa[1]; t[2] = fb[2] * fa[2];
        Normalize3(out, t);
        break; }
    case 3: {
        float t[3];
        t[0] = fa[0] - fb[0]; t[1] = fa[1] - fb[1]; t[2] = fa[2] - fb[2];
        Normalize3(out, t);
        break; }
    case 4:
        EA::Swarm::cMapInfo_SortRect2(out, fb, fa);
        break;
    case 5:
        MaxVector3(out, fb, fa);
        break;
    case 6: {
        float t[3];
        t[0] = fb[0] * fa[0] + fc[0];
        t[1] = fc[1] + fb[1] * fa[1];
        t[2] = fc[2] + fb[2] * fa[2];
        Normalize3(out, t);
        break; }
    default:
        out[0] = g_1676d7c;
        out[1] = g_1676d80;
        out[2] = g_1676d84;
        break;
    }
    return out;
}

// @ 0x00a775a0
float* MapInfo::EvalVec4(float* out, int id)
{
    float a[3], b[3], c[3];
    if (mp70) {
        float tmp[3];
        float* r = (float*)mp70->EvalVec4(tmp, id);
        a[0] = r[0]; a[1] = r[1]; a[2] = r[2];
    } else {
        a[0] = m40; a[1] = m44; a[2] = m48;
    }
    if (mp74) {
        float tmp[3];
        float* r = (float*)mp74->EvalVec4(tmp, id);
        b[0] = r[0]; b[1] = r[1]; b[2] = r[2];
    } else {
        b[0] = m50; b[1] = m54; b[2] = m58;
    }
    if (mp78) {
        float tmp[3];
        float* r = (float*)mp78->EvalVec4(tmp, id);
        c[0] = r[0]; c[1] = r[1]; c[2] = r[2];
    } else {
        c[0] = m60; c[1] = m64; c[2] = m68;
    }
    switch (m14) {
    case 0:
        out[0] = a[0]; out[1] = a[1]; out[2] = a[2];
        break;
    case 1:
        out[0] = b[0] + a[0]; out[1] = b[1] + a[1]; out[2] = b[2] + a[2];
        break;
    case 2:
        out[0] = b[0] * a[0]; out[1] = b[1] * a[1]; out[2] = b[2] * a[2];
        break;
    case 3:
        out[0] = a[0] - b[0]; out[1] = a[1] - b[1]; out[2] = a[2] - b[2];
        break;
    case 4:
        EA::Swarm::cMapInfo_SortRect2(out, b, a);
        break;
    case 5:
        MaxVector3(out, b, a);
        break;
    case 6:
        out[0] = b[0] * a[0] + c[0];
        out[1] = c[1] + b[1] * a[1];
        out[2] = c[2] + b[2] * a[2];
        break;
    default:
        out[0] = g_1676d7c;
        out[1] = g_1676d80;
        out[2] = g_1676d84;
        break;
    }
    return out;
}

// @ 0x00a77830
float* MapInfo::EvalVec4b(float* out, int id)
{
    float a[4], b[4], c[4];
    if (mp70) {
        float tmp[4];
        float* r = (float*)mp70->EvalVec4b(tmp, id);
        a[0] = r[0]; a[1] = r[1]; a[2] = r[2]; a[3] = r[3];
    } else {
        a[0] = m40; a[1] = m44; a[2] = m48; a[3] = m4c;
    }
    if (mp74) {
        float tmp[4];
        float* r = (float*)mp74->EvalVec4b(tmp, id);
        b[0] = r[0]; b[1] = r[1]; b[2] = r[2]; b[3] = r[3];
    } else {
        b[0] = m50; b[1] = m54; b[2] = m58; b[3] = m5c;
    }
    if (mp78) {
        float tmp[4];
        float* r = (float*)mp78->EvalVec4b(tmp, id);
        c[0] = r[0]; c[1] = r[1]; c[2] = r[2]; c[3] = r[3];
    } else {
        c[0] = m60; c[1] = m64; c[2] = m68; c[3] = m6c;
    }
    switch (m14) {
    case 0:
        out[0] = a[0]; out[1] = a[1]; out[2] = a[2]; out[3] = a[3];
        break;
    case 1:
        out[0] = b[0] + a[0]; out[1] = b[1] + a[1]; out[2] = b[2] + a[2]; out[3] = b[3] + a[3];
        break;
    case 2:
        out[0] = b[0] * a[0]; out[1] = b[1] * a[1]; out[2] = b[2] * a[2]; out[3] = b[3] * a[3];
        break;
    case 3:
        out[0] = a[0] - b[0]; out[1] = a[1] - b[1]; out[2] = a[2] - b[2]; out[3] = a[3] - b[3];
        break;
    case 4:
        EA::Swarm::cMapInfo_SortRect3(out, b, a);
        break;
    case 5:
        EA::Swarm::cMapInfo_SortRect3R(out, b, a);
        break;
    case 6:
        out[0] = b[0] * a[0] + c[0];
        out[1] = c[1] + b[1] * a[1];
        out[2] = c[2] + b[2] * a[2];
        out[3] = c[3] + b[3] * a[3];
        break;
    default:
        out[0] = g_1676da0;
        out[1] = g_1676da4;
        out[2] = g_1676da8;
        out[3] = g_1676dac;
        break;
    }
    return out;
}

struct Vec3_a77bd0 { float x, y, z; };
struct Box_a77bd0 { Vec3_a77bd0 a, b; };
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
    float s = 1.0f / (v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    out[0] = v[0] * s;
    out[1] = v[1] * s;
    out[2] = v[2] * s;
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

// @ 0x00a780f0
MapInfoHolder::MapInfoHolder()
{}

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
    if (n > (uint32_t)(mpCapacity - mpEnd)) {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        uint32_t nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
        uint32_t nNewSize = nPrevSize + n;
        if (nGrowSize > nNewSize) nNewSize = nGrowSize;
        MaterialParam* pNewData = 0;
        if (nNewSize)
            pNewData = (MaterialParam*)operator new(nNewSize * sizeof(MaterialParam), "EASTL", 0, 0, kEastlAllocFile, 0xd1);
        MaterialParam* pNewEnd = Obj15_20200(mpBegin, position, pNewData);
        UninitFillN(pNewEnd, n, &value, DefaultCopyTag());
        pNewEnd = Obj15_20200(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    } else if (n != 0) {
        const MaterialParam temp = value;
        MaterialParam* const pOldEnd = mpEnd;
        const uint32_t nExtra = (uint32_t)(pOldEnd - position);
        if (n < nExtra) {
            GenIter tmp;
            UninitCopyGen(&tmp, pOldEnd - n, pOldEnd, pOldEnd);
            mpEnd += n;
            CopyBackward(position, pOldEnd - n, pOldEnd);
            Copy24((unsigned int*)position, (unsigned int*)(position + n), (unsigned int const*)&temp);
        } else {
            UninitFillN(pOldEnd, n - nExtra, &temp);
            mpEnd += n - nExtra;
            GenIter tmp;
            UninitCopyGen(&tmp, position, pOldEnd, mpEnd);
            mpEnd += nExtra;
            Copy24((unsigned int*)position, (unsigned int*)pOldEnd, (unsigned int const*)&temp);
        }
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

// @ 0x00a78a80
void MaterialDescription::Clear()
{
    int count = (int)(mParams.mpEnd - mParams.mpBegin);
    for (int i = 0; i < count; ++i) {
        MaterialParam* p = mParams.mpBegin + i;
        if (p->mCount != 0) operator delete[](p->mValue.p);
    }
    mIdB[0] = 0xffffffff; mIdB[1] = 0xffffffff;
    mParams.erase(mParams.mpBegin, mParams.mpEnd);
}

// @ 0x00a78b30
struct A_00a78b30;
struct V_00a78b30 { char* p; void __thiscall R(unsigned n); };
void Q_00a78b30(A_00a78b30* a, unsigned* n, int x, int y);
void C_00a78b30(A_00a78b30* a, char* e);
A_00a78b30* FUN_00a78b30(A_00a78b30* a, V_00a78b30* v)
{
    unsigned n;
    Q_00a78b30(a, &n, 1, 0);
    v->R(n);
    for (unsigned i = 0; i < n; ++i)
        C_00a78b30(a, v->p + i * 24);
    return a;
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
    Clear();
}

// @ 0x00a78c80
float FastSine(float x)
{
    float t = kSineScale * x + 12582912.0f;
    uint32_t bits = *(uint32_t*)&t;
    uint32_t idx = (bits & 0xf) * 2;
    int k = (int)(bits - 0x4b400000);
    float r = x - (float)k * kSineStep;
    float a = kSineTable[idx], b = kSineTable[idx + 1];
    return a + (b - a * r * 0.5f) * r;
}

// @ 0x00a78ce0
namespace EA { namespace Swarm {
__declspec(noinline) void sincosf_fast(float angle, float* outSin, float* outCos)
{
    float scaled = g_SinFreq * angle + 12582912.0f;
    unsigned idx = *(unsigned*)&scaled & 0xf;
    int ip = *(int*)&scaled + (int)0xB4C00000u;
    float frac = angle - (float)ip * g_SinPeriod;
    float* e = &gSinCosTable[idx * 2];
    float& a = e[0];
    float& b = e[1];
    *outSin = (b - (a * frac) * 0.5f) * frac + a;
    *outCos = b - ((b * frac) * 0.5f + a) * frac;
}
} }

// @ 0x00a78d90
__declspec(noinline) long double FastAtan2(float y, float x)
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
void cTransform::BackTransformDirection(Vector3& v) const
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

// @ 0x00a78fd0
namespace EA { namespace Swarm {
__declspec(noinline) void PolarAnglesFromVector(const Vector3& v, float* outTheta, float* outGamma)
{
    const float x = v.x;
    const float y = v.y;
    float d = x * x + y * y;
    if (d < 1e-6f) {
        float half = 1.5707964f;
        *outTheta = 0.0f;
        if (v.z >= 0.0f)
            *outGamma = half;
        else
            *outGamma = -half;
        return;
    }
    *outTheta = (float)FastAtan2(y, x);
    float z = v.z;
    *outGamma = (float)asin(z / sqrt(z * z + d));
}
} }

// @ 0x00a790a0
void cRWState::Update(cRandomWalk& walk)
{
    {
        double lo = walk.mTime.x;
        double hi = walk.mTime.y;
        float v = (float)Clamp(((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() * (hi - lo) + lo, lo, hi);
        mNextTime = mNextTime + v;
    }
    {
        double lo = walk.mStrength.x;
        double hi = walk.mStrength.y;
        float v = (float)Clamp(((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() * (hi - lo) + lo, lo, hi);
        if (walk.mMix < 0.5f) {
            mStrengthH = v;
            mStrengthV = walk.mMix * v * 2.0f;
        } else {
            mStrengthH = (1.0f - walk.mMix) * v * 2.0f;
            mStrengthV = v;
        }
    }
    if (walk.mMix < 1.0f) {
        float r = (float)EA::Swarm::RandomRangeAboutZero(walk.mTurnRange + 1e-5f);
        float w = gSwarmTwoPi;
        mTheta = w * r + mTheta;
        float sp = walk.mTurnOffset * w;
        if (r >= 0.0f)
            mTheta = sp + mTheta;
        else
            mTheta = mTheta - sp;
    }
    if (walk.mMix > 0.0f) {
        float r = (float)EA::Swarm::RandomRangeAboutZero(walk.mTurnRange + 1e-5f);
        float w = gSwarmTwoPi;
        mGamma = w * r + mGamma;
        float sp = walk.mTurnOffset * w;
        if (r >= 0.0f)
            mGamma = sp + mGamma;
        else
            mGamma = mGamma - sp;
    }
    float* turnsBegin = walk.mTurnOffsets.mpBegin;
    float* turnsEnd = walk.mTurnOffsets.mpEnd;
    if (turnsBegin != turnsEnd) {
        int n = (int)(turnsEnd - turnsBegin);
        unsigned i = mTurnCounter;
        float w = gSwarmTwoPi;
        if (i < (unsigned)n) {
            mTheta = turnsBegin[i] * w + mTheta;
            if (mTheta > w)
                mTheta = mTheta - w;
            if (mTheta < -w)
                mTheta = mTheta + w;
            mTurnCounter = ++i;
            if (i >= (unsigned)n) {
                if (walk.mWalkLoopType == 0) {
                    mTurnCounter = 0;
                    return;
                }
                if (walk.mWalkLoopType == 1)
                    n--;
                mTurnCounter = n;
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
    force->x = (s2 * c1) * mStrengthH + force->x;
    force->y = (c2 * c1) * mStrengthH + force->y;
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

// @ 0x00a79500
namespace EA { namespace Swarm {
bool ApplyAttractor(const cAttractor& attractor, const Vector3& offset, float strength, Vector3* force)
{
    float x = offset.x;
    float y = offset.y;
    float z = offset.z;
    float len2 = (z * z + y * y) + x * x;
    if (0.0f < len2) {
        float len = (float)sqrt((double)len2);
        if (len < attractor.mKillRange)
            return false;
        float inv = 1.0f / len;
        float t = len / attractor.mRange;
        float u = t > 1.0f ? 1.0f : t;
        const float* curve = attractor.mStrengthCurve.mpBegin;
        int n = (int)(attractor.mStrengthCurve.mpEnd - curve) - 1;
        float s;
        if (n == 0) {
            s = curve[0];
        } else {
            float f = (float)(unsigned)n * u;
            int i = (int)f;
            float fr = f - (float)i;
            if (fr <= 0.0f)
                s = curve[i];
            else
                s = (curve[i + 1] - curve[i]) * fr + curve[i];
        }
        float nx = inv * x;
        float ny = y * inv;
        float nz = z * inv;
        float m = s * strength;
        force->x = nx * m + force->x;
        force->y = ny * m + force->y;
        force->z = nz * m + force->z;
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
bool Loader::Load(IVec3Source* a, CollectionResource** out, int arg, uint32_t tag)
{
    if (tag == 0xea5118b0) {
        CollectionResource* obj = new("Swarm/CollectionResource", 0, 0, 0, 0) CollectionResource();
        IRefA* res = FUN_00a6b970();
        IRefA* old = obj->mpRes;
        if (res != old) {
            if (res) res->AddRef();
            obj->mpRes = res;
            if (old) old->Release();
        }
        if (obj) {
            obj->AddRef();
            if (creator()->Create(a, obj, arg, 0xea5118b0)) {
                *out = obj;
                obj->AddRef();
                const uint32_t* v = a->GetVec();
                (*out)->mVec[0] = v[0];
                (*out)->mVec[1] = v[1];
                (*out)->mVec[2] = v[2];
                obj->Release();
                return true;
            }
            obj->Release();
        }
    }
    return false;
}

// @ 0x00a7bca0
int GetResourceField(int param)
{
    IFactory* f = GetFactory();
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
    ++mDigits3;
    uint32_t mask = 3;
    int step = 1;
    float f = 1.0f / 3.0f;
    if ((mDigits3 & 3) == 3) {
        do {
            mDigits3 = mDigits3 + step;
            mY = mY - f * 2.0f;
            mask = mask * 4;
            step = step * 4;
            f = f * (1.0f / 3.0f);
        } while (((uint32_t)mDigits3 & mask) == mask);
    }
    mY = mY + f;
    ++mDigits5;
    uint32_t mask5 = 7;
    uint32_t want5 = 5;
    int step5 = 3;
    float f5 = 0.2f;
    if ((mDigits5 & 7) == 5) {
        do {
            mDigits5 = mDigits5 + step5;
            mask5 = mask5 * 8;
            mZ = mZ - f5 * 4.0f;
            want5 = want5 * 8;
            step5 = step5 * 8;
            f5 = f5 * 0.2f;
        } while ((mask5 & (uint32_t)mDigits5) == want5);
    }
    mZ = mZ + f5;
    return mIndex;
}

// @ 0x00a7c540
Halton3::Halton3(int index)
{
    mX = RadicalInverse2(index);
    int n = index;
    mIndex = index;
    mY = 0.0f;
    mDigits3 = 0;
    float f = 1.0f / 3.0f;
    uint8_t shift = 0;
    for (int m = n; m != 0; m /= 3) {
        int digit = m % 3;
        mDigits3 |= digit << shift;
        shift += 2;
        mY = (float)digit * f + mY;
        f = f * (1.0f / 3.0f);
    }
    shift = 0;
    mZ = 0.0f;
    mDigits5 = 0;
    f = 0.2f;
    for (int m = n; m != 0; m /= 5) {
        int digit = m % 5;
        mDigits5 |= digit << shift;
        shift += 3;
        mZ = (float)digit * f + mZ;
        f = f * 0.2f;
    }
}

// ---- items of slice s00a7c630 begin
extern const float kNegEps5_s00a7c630;    // 0x01457c8c  (-1e-5f)
extern const float kPoint8_s00a7c630;     // 0x01486374  (0.8f)
extern const float kNegPoint8_s00a7c630;  // 0x01457c90  (-0.8f)
extern const float g_13f11c8;             // 0x013f11c8  (1e-6f)

// @ 0x00a7c7c0
int __cdecl OctantClassify(float a, float b, float c)
{
    float ac = fabsf(c);
    float aa = fabsf(a);
    float ab = fabsf(b);
    if (aa > ab) {
        if (aa > ac) {
            if (a > DAT_01485378)
                return 0;
            return 3;
        }
    } else {
        if (ab > ac) {
            if (b > DAT_01485378)
                return 1;
            return 4;
        }
    }
    if (c > DAT_01485378)
        return 2;
    return 5;
}

// @ 0x00a7c860
void __cdecl SquareToSphere(float* out, float a, float b, float c)
{
    float x = a * 2.0f - 1.0f;
    float y = b * 2.0f - 1.0f;
    float z = c * 2.0f - 1.0f;
    switch (OctantClassify(x, y, z)) {
    case 0:
    case 3: {
        float r = x;
        float sy = sinf(y * (0.785398185f / r));
        float sz = sinf(z * (0.785398185f / r));
        out[0] = sqrtf((1.0f - sy * sy) - sz * sz) * r;
        out[1] = r * sy;
        out[2] = r * sz;
        return;
    }
    case 1:
    case 4: {
        float r = y;
        float sx = sinf(x * (0.785398185f / r));
        float sz = sinf(z * (0.785398185f / r));
        out[0] = r * sx;
        out[1] = sqrtf((1.0f - sx * sx) - sz * sz) * r;
        out[2] = r * sz;
        return;
    }
    case 2:
    case 5: {
        float r = z;
        float sx = sinf(x * (0.785398185f / r));
        float sy = sinf(y * (0.785398185f / r));
        out[0] = r * sx;
        out[1] = sy * r;
        out[2] = r * sqrtf((1.0f - sx * sx) - sy * sy);
        return;
    }
    default:
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        return;
    }
}

// @ 0x00a7ca40
float __stdcall ZeroStub(float, float, float)
{
    return 0.0f;
}

// @ 0x00a7ca50
void cTransform_InverseRotate(cTransform* self, Vector3& v)
{
    if (!(self->mFlags & 2))
        return;
    float vy = v.y, vz = v.z, vx = v.x;
    v.x = (self->mRotation.xAxis.x * vy + self->mRotation.yAxis.x * vz) + self->mRotation.zAxis.x * vx;
    v.y = (self->mRotation.xAxis.y * vy + self->mRotation.yAxis.y * vz) + self->mRotation.zAxis.y * vx;
    v.z = (self->mRotation.xAxis.z * vy + self->mRotation.yAxis.z * vz) + vx * self->mRotation.zAxis.z;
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

// @ 0x00a7cfb0
bool __stdcall ClampToShell(void* unused, float* p, float radius, float* dir)
{
    float x = p[0] - kNegPoint8_s00a7c630;
    float y = p[1];
    float z = p[2] + g_13f11c8;
    float r = sqrtf(z * z + y * y + x * x);
    float rr = radius + DAT_01485720;
    bool moved = false;
    if (r < rr) {
        float inv = DAT_01485720 / r;
        dir[0] = inv * x;
        dir[1] = y * inv;
        dir[2] = z * inv;
        p[0] = dir[0] * rr - kPoint8_s00a7c630;
        p[1] = dir[1] * rr;
        p[2] = dir[2] * rr;
        moved = true;
    }

    x = p[0] - kPoint8_s00a7c630;
    y = p[1];
    z = p[2] + g_13f11c8;
    r = sqrtf(z * z + y * y + x * x);
    if (r < rr) {
        float inv = DAT_01485720 / r;
        dir[0] = inv * x;
        dir[1] = y * inv;
        dir[2] = z * inv;
        p[0] = dir[0] * rr + kPoint8_s00a7c630;
        p[1] = dir[1] * rr;
        p[2] = dir[2] * rr;
        return true;
    }
    return moved;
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
    SurfaceSpec_s00a7d540* Assign(const SurfaceSpec_s00a7d540& o);
    SurfaceSpec_s00a7d540* SwapAssign(const SurfaceSpec_s00a7d540& o);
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
extern const float g_1485720_s00a7d8a0;  // 0x01485720 (1.0f)
extern const float g_13f11c8_s00a7d8a0;  // 0x013f11c8 (1e-6f)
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
RefElement_s00a7d5e0* __cdecl CopyRefElements(const RefElement_s00a7d5e0* first,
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
RefElement_s00a7d5e0* __cdecl CopyRefElementsBackward(const RefElement_s00a7d5e0* first,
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
void cTransform_RotateVector(cTransform* self, Vector3* v)
{
    if (!(self->mFlags & 2))
        return;
    Vector3 r;
    r.x = self->mRotation.yAxis.x * v->y;
    r.x += self->mRotation.zAxis.x * v->z;
    r.x += self->mRotation.xAxis.x * v->x;
    r.y = self->mRotation.xAxis.y * v->x;
    r.y += self->mRotation.yAxis.y * v->y;
    r.y += self->mRotation.zAxis.y * v->z;
    r.z = self->mRotation.xAxis.z * v->x;
    r.z += self->mRotation.yAxis.z * v->y;
    r.z += self->mRotation.zAxis.z * v->z;
    *v = r;
}

// stand-in vector for the quad-plane builders (0x00a7d8a0 / 0x00a7e080)
struct Vector3_s00a7d8a0 {
    float x, y, z;
    Vector3_s00a7d8a0() {}
    Vector3_s00a7d8a0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
};
// stand-in for the game's cSPTransform (PDB size 0x38); local name avoids the header class
struct cSPTransform_s00a7d8a0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00a7d8a0 mTranslation;
    float mScale;
    struct { Vector3_s00a7d8a0 xAxis, yAxis, zAxis; } mRotation;
    void TransformInversePoint(Vector3_s00a7d8a0*) {}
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
// @ 0x00a7d8a0
void __stdcall BuildQuadPlane(QuadOwner_s00a7d8a0* owner, cSPTransform_s00a7d8a0* xf,
                              const cSPTransform_s00a7d8a0* src, QuadPlane_s00a7d8a0* out)
{
    const QuadSource_s00a7d8a0* q = owner->mpQuad;
    Vector3_s00a7d8a0 v = q->v;
    Vector3_s00a7d8a0 u = q->u;
    out->pt[0] = q->corner;
    out->pt[1] = Add_d8a0(out->pt[0], u);
    out->pt[2] = Add_d8a0(out->pt[1], v);
    out->pt[3] = Add_d8a0(out->pt[0], v);
    float nz = v.y * u.x - u.y * v.x;
    float ny = u.z * v.x - v.z * u.x;
    float nx = v.z * u.y - v.y * u.z;
    double sum = (double)nz * nz;
    sum = sum + (double)ny * ny;
    sum = sum + (double)nx * nx;
    float inv = (float)(1.0 / sqrt(sum + 1e-8f));
    out->normal = Vector3_s00a7d8a0(inv * nx, ny * inv, nz * inv);
    out->transform = *src;
    TransformPoint_d8a0(xf, out->pt[0]);
    TransformPoint_d8a0(xf, out->pt[1]);
    TransformPoint_d8a0(xf, out->pt[2]);
    TransformPoint_d8a0(xf, out->pt[3]);
    if (xf->mFlags & 2) {
        Vector3_s00a7d8a0 r;
        r.x = xf->mRotation.xAxis.x * out->normal.x + xf->mRotation.yAxis.x * out->normal.y + xf->mRotation.zAxis.x * out->normal.z;
        r.y = xf->mRotation.xAxis.y * out->normal.x + xf->mRotation.yAxis.y * out->normal.y + xf->mRotation.zAxis.y * out->normal.z;
        r.z = xf->mRotation.xAxis.z * out->normal.x + xf->mRotation.yAxis.z * out->normal.y + xf->mRotation.zAxis.z * out->normal.z;
        out->normal = r;
    }
    out->d = -Dot_d8a0(out->normal, out->pt[0]);
    float ax = fabsf(out->normal.x), ay = fabsf(out->normal.y), az = fabsf(out->normal.z);
    int axis;
    if (ax <= ay) {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    } else {
        if (ax > az)
            axis = 0;
        else
            axis = 2;
    }
    out->axis = axis;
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
    cSPTransform_s00a7d8a0* xf = &pPlane->mTransform;
    Vector3_s00a7d8a0 p = *pPoint;

    if (xf->mScale != g_1485720_s00a7d8a0 || (xf->mFlags & 6) != 0) {
        if (xf->mFlags & 2) {
            Vector3_s00a7d8a0 r;
            r.x = xf->mRotation.yAxis.x * p.y + xf->mRotation.zAxis.x * p.z + xf->mRotation.xAxis.x * p.x;
            r.y = xf->mRotation.xAxis.y * p.x + xf->mRotation.yAxis.y * p.y + xf->mRotation.zAxis.y * p.z;
            r.z = xf->mRotation.xAxis.z * p.x + xf->mRotation.yAxis.z * p.y + xf->mRotation.zAxis.z * p.z;
            p = r;
        }
        p = Scale_d8a0(p, xf->mScale);
        p = Add_d8a0(xf->mTranslation, p);
    }

    Vector3_s00a7d8a0 rel(p.x - pPlane->mOrigin.x,
                         p.y - pPlane->mOrigin.y,
                         p.z - pPlane->mOrigin.z + g_13f11c8_s00a7d8a0);
    float dist = sqrtf(rel.x * rel.x + rel.y * rel.y + rel.z * rel.z);
    float d = pPlane->mD + offset;
    if (d <= dist)
        return false;

    float inv = g_1485720_s00a7d8a0 / dist;
    Vector3_s00a7d8a0 n = Scale_d8a0(rel, inv);
    Vector3_s00a7d8a0 projected = Add_d8a0(pPlane->mOrigin, Scale_d8a0(n, d));
    xf->TransformInversePoint(&projected);
    *pPoint = projected;

    if (xf->mFlags & 2) {
        Vector3_s00a7d8a0 r;
        r.x = xf->mRotation.yAxis.x * n.y + xf->mRotation.zAxis.x * n.z + xf->mRotation.xAxis.x * n.x;
        r.y = xf->mRotation.xAxis.y * n.x + xf->mRotation.yAxis.y * n.y + xf->mRotation.zAxis.y * n.z;
        r.z = xf->mRotation.xAxis.z * n.x + xf->mRotation.yAxis.z * n.y + xf->mRotation.zAxis.z * n.z;
        *pNormal = r;
    } else {
        *pNormal = n;
    }
    return true;
}

// ---- items of slice s00a7f2e0 begin
extern "C" unsigned char g_013ebb38[];   // 0x013ebb38
extern "C" unsigned char g_013f2150[];   // 0x013f2150
extern "C" int __cdecl FUN_00a7d5e0(...);   // 0x00a7d5e0
extern "C" void __cdecl FUN_00a7d640(...);  // 0x00a7d640
extern "C" void __cdecl FUN_00a7eb60(...);  // 0x00a7eb60
extern "C" void __cdecl FUN_00f47380(...);  // 0x00f47380
extern "C" int __cdecl FUN_00f473a0(...);   // 0x00f473a0
extern "C" void __cdecl FUN_0093a780(void*, void*, int, int); // 0x0093a780
extern "C" void __cdecl FUN_0093a800(void*, void*, int, int); // 0x0093a800
extern "C" void __cdecl FUN_007ed920(void*, void*);           // 0x007ed920
extern "C" void* __cdecl FUN_00539440(void*, void*);          // 0x00539440
extern float DAT_0167764c_s00a7f2e0;      // 0x0167764c
extern float DAT_01677650_s00a7f2e0;      // 0x01677650
extern float DAT_01677654_s00a7f2e0;      // 0x01677654
extern const float DAT_016776f8_s00a7f2e0[9];  // 0x016776f8
extern unsigned int DAT_01564c98_s00a7fc10;   // 0x01564c98

struct ElemOps_s00a7f2e0 {
    void FUN_00a7d540(void* src);  // copy-construct (dst = this)
    void FUN_00a7d580(void* src);  // construct from value
};
struct PVec_s00a7f2e0 {
    void** begin;
    void** end;
    void** cap;
    void FUN_00a0a360(void** e, void* v);
};
struct Vec24_s00a7f2e0 {
    char* begin;
    char* end;
    char* cap;
    void FUN_00a7f2e0(char* pos, char* val);
};
struct Elem6_s00a7f2e0 {
    void* obj;  // +0
    char* par;  // +4
    int   a;    // +8
    int   b;    // +0xc
    int   c;    // +0x10
    int   d;    // +0x14
};
struct ElemVec_s00a7f2e0 { Elem6_s00a7f2e0* begin; Elem6_s00a7f2e0* end; };
struct IFactory_s00a7f470 { void* FUN_00a71410(int a, int b, int c); };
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
    virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
    virtual void c10(); virtual void c14(); virtual void c18(); virtual int v1c();
    virtual void c20(); virtual void c24(); virtual int v28(); virtual void c2c();
    virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c();
    virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c();
    virtual void c50(); virtual void c54(); virtual void c58(); virtual void c5c();
    virtual void c60(); virtual void c64(); virtual void c68(); virtual void c6c();
    virtual void c70(); virtual void c74(); virtual void c78();
    virtual IObjC_s00a7fc10* v7c(int, int);
};
struct Src58_s00a7fc10 { char pad[8]; int k8; int kc; };

// Lifted byte-exact from retail's machine code (vs2005-cpp lift2il + il2c_lift); machine-shaped on purpose.
struct C_00a7d540 { void FUN_00a7d540(unsigned int); };
struct C_00a7d580 { void FUN_00a7d580(unsigned int); };
struct il2c_m1_00a7f2e0 {
    __forceinline void f() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1066));
            }
        }
    }
};
// @ 0x00a7f2e0
extern "C" void __fastcall FUN_00a7f2e0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1072;
    int t14;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1073;
    int t1044;
    int t1045;
    int t1048;
    int t1054;
    int t1058;
    int t1059;
    int t1071;
    int t39;
    int t1074;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)24);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-24));
            ((C_00a7d540*)(t1004))->FUN_00a7d540((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-24));
        FUN_00a7d640((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00a7d580*)(t1018))->FUN_00a7d580((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)24);
    if (t1032 != (int)0) {
        t1072 = (int)(t1032 + t1032);
    } else {
        t1072 = (int)((int)1);
    }
    if (t1072 != (int)0) {
        t14 = (int)(t1072 * (int)2);
        t1034 = (int)(t1072 + t14);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1073 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1073 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1045 = (int)FUN_00a7d5e0((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    t1048 = (int)(t1045);
    FUN_00a7eb60((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    if (t1048 != (int)0) {
        t1054 = (int)(t1048);
        ((C_00a7d540*)(t1054))->FUN_00a7d540((unsigned int)((int)(a8)));
    }
    t1059 = (int)(t1048 + (int)24);
    t1058 = (int)(*(int*)((char*)(t1003) + 4));
    t1071 = (int)FUN_00a7d5e0((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    FUN_00a7eb60((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    ((il2c_m1_00a7f2e0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1073);
    *(int*)((char*)(t1003) + 4) = (int)(t1071);
    t39 = (int)(t1072 * (int)2);
    t1074 = (int)(t1072 + t39);
    t40 = (int)(t1074 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1073 + t40)));
    return;
}

// @ 0x00a7f470
void __cdecl FUN_00a7f470(int A1, int A2, IFactory_s00a7f470* A3, void* A4p, int A5,
                          PVec_s00a7f2e0* A6, int A7, int A8)
{
    float* A4 = (float*)A4p;
    IObjA_s00a7f470* obj = (IObjA_s00a7f470*)A3->FUN_00a71410(A2, A1, A8);
    if (obj != 0) {
        obj->v00();

        Cfg_s00a7f470 cfg;
        cfg.f4    = DAT_0167764c_s00a7f2e0;
        cfg.f8    = DAT_01677650_s00a7f2e0;
        cfg.count = 0;
        cfg.fc    = DAT_01677654_s00a7f2e0;
        cfg.flags = 0;
        cfg.f14   = DAT_01485720;
        for (int i = 0; i < 9; ++i)
            cfg.mat[i] = DAT_016776f8_s00a7f2e0[i];

        cfg.flags = (unsigned short)(cfg.flags | 4);
        cfg.count = (unsigned short)(cfg.count + 1);
        cfg.f4 = A4[0];
        cfg.f8 = A4[1];
        cfg.fc = A4[2];

        obj->v18(&cfg);
        if (A7 != 0)
            obj->v14((void*)A7);
        obj->v30((void*)A5);
        obj->v08(0);

        if (A6 != 0) {
            void** e = A6->end;
            if (e < A6->cap) {
                A6->end = e + 1;
                if (e != 0) {
                    *e = obj;
                    obj->v00();
                }
            } else {
                A6->FUN_00a0a360(e, &obj);
            }
        }

        if (obj != 0)
            obj->v04();
    }
}

// @ 0x00a7f5a0
char __cdecl FUN_00a7f5a0(int param_1, int param_2, ElemVec_s00a7f2e0* pvec, int param_4,
                          float param_5, char* param_6, char* param_7, float* param_8,
                          int param_9, int param_10, int param_11)
{
    Elem6_s00a7f2e0* p = pvec->begin;
    if (p != pvec->end) {
        do {
            int iVar4 = (p->a == 0) ? 0 : p->b + param_4;
            unsigned int uVar1 = *(unsigned int*)p->par;
            float vec[3];
            char auStack_c[12];

            if ((uVar1 >> 1 & 1) == 0) {
                if ((uVar1 >> 2 & 1) == 0) {
                    if ((uVar1 & 1) == 0) {
                        if ((uVar1 >> 4 & 1) != 0) {
                            float fv = ((IObjB_s00a7f5a0*)p->obj)->v0c(param_7, 0, 0);
                            if (fv < *(float*)(p->par + 0x18))
                                ((IObjB_s00a7f5a0*)p->obj)->v10(param_7, auStack_c, vec, 0, iVar4, 0);
                        }
                    } else {
                        char cVar2 = ((IObjB_s00a7f5a0*)p->obj)->v08(
                            *(float*)(p->par + 0x18) * param_5,
                            param_6, param_7, vec, iVar4, 0);
                        if (cVar2 != 0) {
                            float fVar7 = *(float*)(p->par + 0x1c);
                            if (fVar7 != DAT_01485378 &&
                                (fVar7 == DAT_01485720 ||
                                 ((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() <= fVar7)) {
                                if (-1 < *(int*)(p->par + 0x3c))
                                    FUN_00a7f470(param_1, *(int*)(p->par + 0x3c), (IFactory_s00a7f470*)param_2,
                                                 param_7, param_9, (PVec_s00a7f2e0*)0, param_10, param_11);
                                return 0;
                            }
                            if (-1 < *(int*)(p->par + 0x38))
                                FUN_00a7f470(param_1, *(int*)(p->par + 0x38), (IFactory_s00a7f470*)param_2,
                                             param_7, param_9, (PVec_s00a7f2e0*)0, param_10, param_11);

                            float fSlide = param_8[2] * vec[2] + param_8[1] * vec[1] + *param_8 * vec[0];
                            float fStack_10 = vec[2] * fSlide;
                            float fVar9 = *(float*)(p->par + 0x10) + DAT_01485720;
                            float fVar8 = DAT_01485720 - *(float*)(p->par + 0x14);
                            param_8[0] = param_8[0] - ((vec[0] * fSlide) * fVar9 + (*param_8 - vec[0] * fSlide) * fVar8);
                            param_8[1] = param_8[1] - ((vec[1] * fSlide) * fVar9 + (param_8[1] - vec[1] * fSlide) * fVar8);
                            param_8[2] = param_8[2] - (fStack_10 * fVar9 + (param_8[2] - fStack_10) * fVar8);
                        }
                    }
                } else {
                    ((IObjB_s00a7f5a0*)p->obj)->v14(param_6, param_7, param_8, 0, iVar4, 0);
                }
            } else {
                char cVar2 = ((IObjB_s00a7f5a0*)p->obj)->v10(param_7, param_7, vec, 0, iVar4, 0);
                if (cVar2 != 0) {
                    float fVar7 = -((param_8[2] * vec[2] + param_8[1] * vec[1]) + *param_8 * vec[0]);
                    if (DAT_01485378 < fVar7) {
                        param_8[0] = param_8[0] + vec[0] * fVar7;
                        param_8[1] = param_8[1] + vec[1] * fVar7;
                        param_8[2] = param_8[2] + vec[2] * fVar7;
                    }
                }
            }
            p = p + 1;
        } while (p != pvec->end);
    }
    return 1;
}

// @ 0x00a7f8d0
char __cdecl FUN_00a7f8d0(int param_1, int param_2, ElemVec_s00a7f2e0* pvec, int param_4,
                          int param_5, float param_6, char* param_7, char* param_8,
                          float* param_9, int param_10, int param_11, int param_12,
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
                            if (fVar8 != DAT_01485378 &&
                                (fVar8 == DAT_01485720 ||
                                 ((EA::Random::RandomLinearCongruential*)&g_Random)->RandomDoubleUniform() <= fVar8)) {
                                if (-1 < *(int*)(p->par + 0x3c))
                                    FUN_00a7f470(param_1, *(int*)(p->par + 0x3c), (IFactory_s00a7f470*)param_2,
                                                 param_8, param_11, (PVec_s00a7f2e0*)param_12, param_13, param_14);
                                return 0;
                            }
                            if (-1 < *(int*)(p->par + 0x38))
                                FUN_00a7f470(param_1, *(int*)(p->par + 0x38), (IFactory_s00a7f470*)param_2,
                                             param_8, param_11, (PVec_s00a7f2e0*)param_12, param_13, param_14);

                            float fSlide = param_9[2] * vec[2] + param_9[1] * vec[1] + *param_9 * vec[0];
                            float fStack_10 = vec[2] * fSlide;
                            float fVar10 = *(float*)(p->par + 0x10) + DAT_01485720;
                            float fVar9 = DAT_01485720 - *(float*)(p->par + 0x14);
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
                    if (DAT_01485378 < fVar8) {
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
    IObjC_s00a7fc10* cur = 0;
    Elem6_s00a7f2e0 rec;
    rec.obj = 0;
    if (param_6 != 0)
        *param_6 = 0;

    Src58_s00a7fc10* p = *param_2;
    if (p != (Src58_s00a7fc10*)param_2[1]) {
        do {
            IObjC_s00a7fc10* nw = param_1->v7c(p->k8, p->kc);
            if (nw != cur) {
                IObjC_s00a7fc10* old = cur;
                if (nw != 0)
                    nw->c04();
                cur = nw;
                rec.obj = nw;
                if (old != 0)
                    old->c00();
            }
            if (cur != 0) {
                if (param_6 != 0 && (DAT_01564c98_s00a7fc10 & *(unsigned int*)p) != 0)
                    *param_6 = 1;

                rec.par = (char*)p;
                int iVar3 = cur->v1c();
                rec.b = *param_4;
                rec.a = iVar3;
                int iVar4 = cur->v28();
                rec.d = *param_5;
                *param_4 = *param_4 + iVar3;
                *param_5 = *param_5 + iVar4;
                rec.c = iVar4;

                char* e = param_3->end;
                if (e < param_3->cap) {
                    param_3->end = e + 0x18;
                    if (e != 0) {
                        *(IObjC_s00a7fc10**)e = cur;
                        cur->c04();
                        *(void**)(e + 4) = p;
                        *(int*)(e + 8) = rec.a;
                        *(int*)(e + 0xc) = rec.b;
                        *(int*)(e + 0x10) = rec.c;
                        *(int*)(e + 0x14) = rec.d;
                    }
                } else {
                    param_3->FUN_00a7f2e0(e, (char*)&rec);
                    cur = (IObjC_s00a7fc10*)rec.obj;
                }
            }
            p = (Src58_s00a7fc10*)((char*)p + 0x58);
        } while (p != (Src58_s00a7fc10*)param_2[1]);

        if (cur != 0)
            cur->c00();
    }
}

// @ 0x00a7fd60
void __cdecl FUN_00a7fd60(void* stream, unsigned int* out)
{
    unsigned int local;
    FUN_0093a780(stream, &local, 1, 0);
    out[0] = local & 0x3fff;
    FUN_0093a800(stream, out + 2, 1, 0);
    FUN_0093a780(stream, out + 4, 1, 0);
    FUN_0093a780(stream, out + 5, 1, 0);
    FUN_0093a780(stream, out + 6, 1, 0);
    FUN_0093a780(stream, out + 7, 1, 0);
    FUN_0093a780(stream, out + 8, 1, 0);
    FUN_0093a780(stream, out + 0xe, 1, 0);
    FUN_0093a780(stream, out + 0xf, 1, 0);
    FUN_007ed920(stream, out + 0x10);
}

// globals this file uses, with the values the game starts with
void* g_MaterialFns[8];  // 0x01675a24
