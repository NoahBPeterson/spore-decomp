// src/game/Swarm/_at_00a80000.cpp -- migrated from slice(s) s00a85c00, s00a86b30, s00a84ca0, s00a83c00, s00a81110 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00a80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1457fd8[];
extern "C" char g_1457d58[];                 // 0x01457d58 vtbl_Swarm::SurfaceDecals

// the slices' own placement new/delete win over <new>'s (a slice includes <new>; C2084 otherwise)
#define __PLACEMENT_NEW_INLINE

#include "cSPTransform.h"
#include "EA/Swarm/cTransform.h"
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cVisualEffect.h"

// unnamed retail callees and globals (address in the comment)
extern const float DAT_01485720;                       // 1.0f
extern const float DAT_0167790c;
extern const float DAT_0167776c, DAT_01677770, DAT_01677774;
extern char  DAT_01677818[];
float* cConfigManagerUnnamedBE0(float* out, void* box);   // 0x007cdbe0
#include <math.h>
#include <xmmintrin.h>
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <string.h>
#include "cSPTransform.h"
#include <intrin.h>
#include <new>
extern "C" char vtbl_GmeIComponent[];
extern "C" void* const kRefCountBaseVtbl[];
extern float const kMinusOne;
struct V_00a6f010 {  // defined in Swarm/SmallFunctions.cpp
    void FUN_00a6f010(unsigned int);  // 0x00a6f010
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
}; }
namespace EA {
namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    double RandomDoubleUniform();  // 0x009360d0
}; } }
namespace EA {
namespace Swarm {
struct cEffectsManager {  // defined in Swarm/_at_00a60000.cpp
    void* FUN_00a6e4b0();  // 0x00a6e4b0
}; } }
namespace EA { namespace IO { bool WriteUint16(EA::IO::IStream*, unsigned short const*, unsigned int, int); } }  // 0x0093a9d0
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
extern "C" void* CopyElem38(void*, void*, void const*) throw(...);  // 0x007d5590
namespace eastl { class allocator; }
void* Ser250(EA::IO::IStream*, eastl::vector<float, eastl::allocator> const*);  // 0x007d0250
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace Swarm { struct cTransform; } }
void* Ser1F0(EA::IO::IStream*, EA::Swarm::cTransform const*);  // 0x007d01f0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0
namespace EA { namespace Swarm { double RandomRangeAboutZero(float); } }  // 0x00a78f80

// ---- items of slice s00a81110 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
extern const float DAT_01485720;                       // 1.0f
extern const float DAT_0167790c;
extern const float DAT_0167776c, DAT_01677770, DAT_01677774;
extern char  DAT_01677818[];
struct Matrix3 { float m[9]; };                        // 0x24
struct ExtCallees {
    void* __thiscall ctorCell();                       // 0x00a80920
    void* __thiscall ctorSurfaceDecals();              // 0x00a80ac0
    void* __thiscall mapInsert(u32 key);               // 0x00a810a0
    void* __thiscall mapFind(void** out, u32 key);     // 0x00a7bf40  (ret 8)
    void* __thiscall assign(const void* src);          // 0x00537dc0  (ret 4)
    void* __thiscall insert(void* pos, void** val);    // 0x00a80dd0  (ret 8)
};
float* cConfigManagerUnnamedBE0(float* out, void* box);   // 0x007cdbe0
struct RandomLCG { };   // 0x009360d0
extern RandomLCG g_sRandom;                                      // 0x016778dc
namespace EA {
namespace Swarm {
class cSurfaceDecalManager {                           // size 0xa8 (dev layout)
public:
    void* AddDecal(int unused, u32 key, const void* xform, float scale);  // 0x00a81110
    void  SetSurface(void* surface, void* transform);  // 0x00a81310
};
}
}
using EA::Swarm::cSurfaceDecalManager;
// ---- items of slice s00a81110 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern RandomLCG g_sRandom;                                      // 0x016778dc

// ---- items of slice s00a83c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IOStream;
__forceinline bool WriteUint32(IOStream* s, const void* p, uint32_t n, int endian) {   // 0x0093aa70
    return EA::IO::WriteUint32(reinterpret_cast<EA::IO::IStream*>(s), static_cast<const unsigned int*>(p), n, endian);
}
inline bool WriteV32(IOStream* s, uint32_t v) { return WriteUint32(s, &v, 1, 0); }
inline bool WriteV32(IOStream* s, int v) { return WriteUint32(s, &v, 1, 0); }
inline bool WriteF32(IOStream* s, float v) { return WriteUint32(s, &v, 1, 0); }
inline bool WriteV16(IOStream* s, uint16_t v) { return EA::IO::WriteUint16((EA::IO::IStream*)s, (unsigned short const*)&v, 1, 0); }
inline bool WriteBool(IOStream* s, bool v) { return EA::IO::StreamWrite((EA::IO::IStream*)s, &v, 1); }
void  operator delete(void* p);                                // 0x00f47380
inline void  operator delete(void*, void*) {}
struct ResizableVec { };                 // 0xa6f010
struct Rec84 {                                                          // 0x84-byte description record
    char    pad0[0x44];
    int*    mpArray;                                                    // +0x44, counted array (count at [-1])
    char    pad1[0x3c];
    Rec84(const Rec84& o);                                              // 0x00a6a2f0
    ~Rec84() { if (mpArray && mpArray[-1] != 0) operator delete(mpArray); }
};
namespace eastl { template <class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }
struct DescRecVec {                                                     // EASTL vector of Rec84
    char*   mpBegin;
    char*   mpEnd;
    char*   mpCapacity;
    void    Insert(char* pos, u32 n, const Rec84* value);               // 0x00a84a80
};
extern "C" char kEastlAllocFile[];                                            // EASTL allocator name  // 0x013ebb38
extern "C" void  FUN_00a6a9c0(void* dst, void* a, void* b, void* c, void* d) throw(...);
extern "C" void  FUN_00a6eab0(void* a, void* b, void* c) throw(...);
extern "C" void  FUN_00a6e460(void* a, void* b, void* c) throw(...);
void  FUN_00a847f0(void* dst, u32 n, const void* src);
extern "C" void  FUN_00a84820(void* a, void* b, void* c) throw(...);
void* WriteTransform(IOStream* s, void* v);                    // 0x00a84460
void  WriteRec(IOStream* s, void* v);                          // 0x00a84510
void* WriteRecList(IOStream* s, void* v);                      // 0x00a846c0
void* WriteDescRec(IOStream* s, void* v);                      // 0x00a84720
void* ReadLODScales(IOStream* s, void* v);                     // 0x00a84850
void  ReadDescRec(IOStream* s, void* v);                       // 0x00a848d0
struct StreamW { virtual void v0();virtual void v1();virtual void v2();virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual void v12();virtual void v13();virtual void write(const void* data, int size); };
struct StreamR { virtual void v0();virtual void v1();virtual void v2();virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual void read(void* data, int size); };
// ---- items of slice s00a83c00 end

// ---- items of slice s00a84ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void  __cdecl FUN_00a84d40(void* s, void* d);                        // 0x00a84d40
static inline bool Bit(uint32_t v, int n) { return (v >> n) & 1; }
struct Mat3  { };                  // 0x0041cb40
#include "EA/Swarm/cTransformViews.h"
struct MatX { void Rotate(float angle); };           // 0x006b9050
struct CurveView {                                   // eastl::vector<float>, begin and end
    float* mpBegin;
    float* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct Cfg
{
    void*    vt;         // 0x00
    void*    p04;        // 0x04
    uint32_t flags;      // 0x08
    uint16_t w0c;        // 0x0c
    uint16_t p0e;        // 0x0e
    float    f10;        // 0x10
    CurveView mCurve14;  // 0x14
    uint32_t p1c;        // 0x1c
    uint32_t p20;        // 0x20
    uint32_t p24;        // 0x24
    CurveView mCurve28;  // 0x28
    uint32_t p30;        // 0x30
    uint32_t p34;        // 0x34
    uint32_t p38;        // 0x38
    CurveView mCurve3c;  // 0x3c
    uint32_t p44;        // 0x44
    uint32_t p48;        // 0x48
    uint32_t p4c;        // 0x4c
    CurveView mCurve50;  // 0x50
    uint32_t p58;        // 0x58
    uint32_t p5c;        // 0x5c
    uint32_t p60;        // 0x60
    CurveView mCurve64;  // 0x64
    uint32_t p6c;        // 0x6c
    uint32_t p70;        // 0x70
    uint32_t p74;        // 0x74
    CurveView mCurve78;  // 0x78
    uint32_t p80;        // 0x80
    uint32_t p84;        // 0x84
    uint32_t p88;        // 0x88
    CurveView mCurve8c;  // 0x8c
    uint32_t p94;        // 0x94
    uint32_t p98;        // 0x98
    uint32_t p9c;        // 0x9c
    uint32_t a0;         // 0xa0
    uint32_t a4;         // 0xa4
    uint16_t wa8;        // 0xa8
    uint16_t paa;        // 0xaa

    Cfg* __fastcall Ctor();
    void __fastcall Release();
};
struct Sim
{
    void*    vt;         // 0x00
    void*    p04;        // 0x04
    uint32_t p08;        // 0x08
    Cfg*     cfg;        // 0x0c
    void*    h10;        // 0x10
    uint8_t  b14;        // 0x14
    uint8_t  b15;        // 0x15
    uint16_t w16;        // 0x16
    float    f18;        // 0x18
    float    f1c;        // 0x1c
    float    f20;        // 0x20
    uint16_t w24;        // 0x24
    uint16_t w26;        // 0x26
    float    f28;        // 0x28
    float    f2c;        // 0x2c
    float    f30;        // 0x30
    float    f34;        // 0x34
    uint8_t  m38[0x24];  // 0x38
    float    f5c;        // 0x5c
    float    f60;        // 0x60
    float    f64;        // 0x64
    int32_t  i68;        // 0x68

    Sim* __thiscall Ctor(void* cfg);
    void __thiscall Activate(bool);
    void __thiscall Deactivate(bool);
    void __fastcall Sample();
    void __thiscall Build();
    void __thiscall Tick(float dt, void* a, void* b);
    void __thiscall SetCfg(void* c, void* d, void* e);
    void __thiscall Apply(void* src, void* x);
};
typedef void* (__thiscall *VF1)(void*);
typedef int   (__thiscall *VFI)(void*);
#include "sse_helpers.h"
extern const float DAT_01677e14;                     // factor from a curve's value to an angle
static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
// The curve's value at t in 0..1, linear between two keys.
static __forceinline float SampleCurve(const CurveView& curve, float t, float zero = 0.0f)
{
    const uint32_t last = curve.size() - 1;
    if (last == 0)
        return *curve.mpBegin;
    t *= (float)last;
    const int index = SseTruncToInt(t);
    const float fraction = t - (float)index;
    if (fraction > zero)
        return Between(curve.mpBegin[index], curve.mpBegin[index + 1], fraction);
    return curve.mpBegin[index];
}
struct Head14 { uint16_t w0, w2; float f4, f8, fC, f10; };
struct Buf30  { Head14 h; uint32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20; };
struct Tmp84
{
    uint32_t s00, s04, s08, s0c, s10, s14, s18, s1c;
    uint32_t s20, s24, s28, s2c, s30, s34, s38, s3c;
    uint32_t s40;
    void*    p44;        // 0x44
    uint32_t s48, s4c, s50, s54, s58, s5c, s60;
    uint32_t s64, s68, s6c, s70, s74, s78, s7c, s80;
};
struct Vec84
{
    void* begin;         // 0x00
    void* end;           // 0x04
    void __thiscall Erase(void* a, void* b);
    void __thiscall Reserve(uint32_t n);
};
struct Heap5
{
    uint32_t pad00[0x34 / 4];
    void*    p34;        // 0x34
    uint32_t pad38[(0x48 - 0x38) / 4];
    void*    p48;        // 0x48
    uint32_t pad4c[(0x5c - 0x4c) / 4];
    void*    p5c;        // 0x5c
    uint32_t pad60[(0x70 - 0x60) / 4];
    void*    p70;        // 0x70
    uint32_t pad74[(0x84 - 0x74) / 4];
    void*    p84;        // 0x84

    void __fastcall Release();
};
// ---- items of slice s00a84ca0 end

// ---- items of slice s00a86b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_1458270[];   // simulator vtable
extern float gf_one;        // 0x01485720
float gfa = 0.0f;           // 0x016780dc
float gfb = 0.0f;           // 0x016780e0
float gfc = 0.0f;           // 0x016780e4
float gf_tenth = 0.1f;      // 0x01488874
extern "C" float g1418f90 = -10000.0f;  // 0x01418f90
float gf_pos_10000 = 10000.0f;  // 0x013f0620
extern char  g_default_matrix[];   // 0x01678188
float gf_def3c = -1e+09f;   // 0x01457d54
typedef unsigned int uint;
struct ElemTail {
    int a, b, c, d, e, f;
    void __thiscall CopyFrom(const ElemTail* o);   // 0x006f50f0
    ElemTail& __thiscall operator=(const ElemTail& o);  // 0x006f5cd0
};
struct SwarmElem {
    void* p0;        // +0x00
    int   pad4;      // +0x04 (not copied)
    void* p8;        // +0x08
    void* pc;        // +0x0c
    float f10;       // +0x10
    float f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    void* p38;       // +0x38
    void* p3c;       // +0x3c
    ElemTail tail;   // +0x40

    SwarmElem() {}
    SwarmElem(const SwarmElem& o);   // 0x00a87280
    SwarmElem* __thiscall AssignFrom(const SwarmElem* o);
};
struct ElemVec {
    SwarmElem* begin;
    SwarmElem* end;
    SwarmElem* cap;
};
extern bool __cdecl WriteUint32(void* stream, const uint* v, int count, int endian);  // 0x0093aa70
extern void __cdecl WriteElem(void* stream, const SwarmElem* e);                            // 0x00a7f1d0
struct SimVectorF {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    __declspec(nothrow) ~SimVectorF() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct SimVector58 {
    SwarmElem* mpBegin;
    SwarmElem* mpEnd;
    SwarmElem* mpCapacity;
    void __thiscall FreeRange(SwarmElem* first, SwarmElem* last);   // 0x00a87300
    void __thiscall Insert(SwarmElem* pos, unsigned count, const SwarmElem* value);  // 0x00a87980
    SimVector58* __thiscall Assign(SimVector58* src);                      // 0x00a87b90
    void __thiscall EraseRange(SwarmElem* first, SwarmElem* last);                   // 0x00a87cd0
    void __thiscall Resize(unsigned n);
    __declspec(nothrow) ~SimVector58()
    {
        FreeRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
// Swarm/SmallFunctions3.cpp defines this address as an extern "C" __stdcall helper.
// Provide the C++ member spelling our callers use as a thin forwarder so the reference resolves.
struct S_00a87300 { char d[0x58]; };
extern "C" void __stdcall FUN_00a87300(S_00a87300* first, S_00a87300* last) throw(...);  // 0x00a87300
__declspec(noinline) void __thiscall SimVector58::FreeRange(SwarmElem* first, SwarmElem* last)
{
    FUN_00a87300((S_00a87300*)first, (S_00a87300*)last);
}
struct Sim_s00a8_6b30 {
    char pad00[0x8];        // vptr + refcount
    char pad08[0x58];
    SimVectorF v60;         // +0x060
    char pad6c[0xc];
    SimVectorF v78;         // +0x078
    char pad84[0x8];
    SimVectorF v8c;         // +0x08c
    char pad98[0x8];
    SimVectorF va0;         // +0x0a0
    char pad_ac[0x20];
    SimVectorF vcc;         // +0x0cc
    char pad_d8[0x14];
    SimVectorF vec;         // +0x0ec
    char pad_f8[0xc];
    SimVector58 v104;       // +0x104
    char pad110[0x5c];
    SimVectorF v16c;        // +0x16c
};
struct Matrix3_s00a8_6b30 {
    char data[0x24];
};
template <class T> static inline T& Fld(void* base, unsigned off) { return *(T*)((char*)base + off); }
struct TransOps {
    char data[0x38];
    TransOps* __thiscall Assign(const void* src);   // 0x00537dc0
};
struct RefcThing {
    TransOps* __thiscall Assign(const void* src);   // 0x00537dc0
    unsigned short flags;    // +0x00
    unsigned short count;    // +0x02
    char pad04[0xc];
    float f10;               // +0x10
    char pad14[0x34];
    float f48;               // +0x48
};
struct Notifier {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Notify(void* p);    // +0x14
};
struct SimOps {
    void __thiscall Apply(void* a2, void* a3);
};
struct VecInitStub { void __thiscall Init(int count, SwarmElem** cap); };           // 0x00a87860
extern void* __cdecl VecDoAssign(void** out, SwarmElem* begin, SwarmElem* end, void* a, void* b); // 0x00a87340
struct VecAssigner {
    void* p0;
    void* p4;
    VecAssigner* __thiscall Assign(ElemVec* src);
};
extern SwarmElem* __cdecl UninitCopy(SwarmElem* first, SwarmElem* last, SwarmElem* dst);        // 0x00a87380
extern void  __cdecl DestroyRange3(SwarmElem* first, SwarmElem* last, SwarmElem* mem);     // 0x00a87240
extern SwarmElem* __cdecl FillElems(SwarmElem* dst, unsigned count, const SwarmElem* v);   // 0x00a87440
extern SwarmElem* __cdecl CopyCtorElem(SwarmElem* dst, const SwarmElem* src);              // 0x00a87280
extern "C" SwarmElem* __cdecl FUN_00a87470(SwarmElem* first, SwarmElem* last, SwarmElem* dst) throw(...);        // 0x00a87470
extern SwarmElem* __cdecl AllocCopyRange(unsigned count, SwarmElem* first, SwarmElem* last); // 0x00a878c0
// ---- items of slice s00a86b30 end

// ---- items of slice s00a85c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_145812c[];
extern "C" char g_1458130[];
extern const float DAT_01485378;          // 0.0f
extern const float g_13ebca0;    // 0.0001f, the smallest size Initialize divides by 0x013ebca0
extern const float DAT_01564f38;
extern "C" void ReadVec3Vec(void* s, void* dst) throw(...);                          // embed-reader
typedef uint32_t uint32;
typedef uint16_t uint16;
typedef uint8_t  uint8;
float gDefaultCenter[3];
rw::math::fpu::Matrix33Template<float, 0> gIdentityOrientation;
struct FloatCurve {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32 mAllocator[2];
};
struct cIRefObj {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void SetHandle(uint32 h);
};
struct cDistributeDescInit;
struct cSimulatorWorld;
struct cDistributeSimulator {
    volatile uint32 mVtbl00;              // +0x000 (GmeIComponent / simulator)
    volatile uint32 mVtbl04;              // +0x004 (GmeRefCount)
    uint32 pad08;
    cDistributeDescInit* mDesc;           // +0x00c
    uint8  mActive;                       // +0x010
    uint8  pad11[3];
    uint16 mFlags14;                      // +0x014
    uint16 mModCount16;                   // +0x016
    float  mCenterX;                      // +0x018
    float  mCenterY;                      // +0x01c
    float  mCenterZ;                      // +0x020
    float  mRadius;                       // +0x024
    char   pad28[0x38 - 0x28];
    uint32 pad38[(0x4c - 0x38) / 4];
    float  mParam4c;                      // +0x04c
    float  mParam50;                      // +0x050
    float  mParam54;                      // +0x054
    float  mParam58;                      // +0x058
    float  mParam5c;                      // +0x05c
    float  mParam60;                      // +0x060
    float  mParam64;                      // +0x064
    float  mParam68;                      // +0x068
    float  mParam6c;                      // +0x06c
    float  mParam70;                      // +0x070
    float  mParam74;                      // +0x074
    float  mParam78;                      // +0x078
    uint8  mParam7c;                      // +0x07c
    char   pad7d[0x84 - 0x7d];
    float  mParam84;                      // +0x084
    cIRefObj* mpRef88;                    // +0x088
    cIRefObj* mpRef8c;                    // +0x08c
    void*  mHandle90;                     // +0x090
    char   pad94[0x98 - 0x94];
    long long mValueL;                    // +0x098 (int pair: lo = mParam98, hi = mParam9c)
    char   padA0[0xb0 - 0xa0];
    uint32 mHandleB0;                     // +0x0b0
    uint32 mHandleB4;                     // +0x0b4

    cDistributeSimulator(uint32 desc);                    // 0x00a86120
    void* Destroy(uint32 flags);                          // 0x00a86210
    void Initialize(int a, cSimulatorWorld* world, int c); // 0x00a86270
    void Update(float dt);                                // 0x00a86590

    bool OnMessage(int msg, int* pValue, int a3);         // 0x00a85ed0
    bool SetParams(int msg, float* p, int a3);            // 0x00a86050
    void SetEmitterFlags(bool on);                        // 0x00a860e0
    void Deactivate(int unused);                          // 0x00a86010
    void ReleaseEmitter();                                // 0x00a85fb0
};
struct cSimulatorWorld {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual cIRefObj* GetObjByIdx(uint8 idx);             // +0x24
    virtual void SlotA();
    virtual void SlotB();
    virtual void SlotC();
    virtual void SlotD();
    virtual void SlotE();
    virtual void SlotF();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1a();
    virtual void Slot1b();
    virtual void Slot1c();
    virtual void Slot1d();
    virtual void Slot1e();
    virtual void Slot1f();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual cIRefObj* GetObjById(uint32 idLo, uint32 idHi); // +0x8c
};
struct RandomLCG_s00a8_5c00 { };
extern RandomLCG_s00a8_5c00 sRandom_Swarm;           // 0x016778dc
extern "C" void FUN_00a85b00_s00a8_5c00(void* s, void* dst);                          // float-curve reader 2
struct IdRange; struct IdEntry;
void EmitRanges(const IdRange* ranges, bool flag, int* outCount, IdEntry** outEntries, int* outLimit);   // 0x00a6c7a0
inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
extern "C" char g_14580ec[];   // 0x014580ec cDistributeDescInit vtable
static inline float* AllocFloats(int count) {
    float* p = (float*)operator new[](count * 4, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    return p;
}
static __forceinline void UninitializedFill(float* p, uint32 n, const float& value)
{
    const float x = value;
    for (; n > 0; --n, ++p)
        *p = x;
}
static __forceinline void UninitializedFill(cSPVector3* p, uint32 n, const cSPVector3& value)
{
    for (; n > 0; --n, ++p)
        new ((void*)p) cSPVector3(value);
}
// eastl::vector<T>(n, value) on the storage of a FloatCurve
template <typename T> struct FilledCurve : FloatCurve {
    __forceinline FilledCurve(uint32 n, const T& value)
    {
        mpBegin = AllocFloats(n * (sizeof(T) / sizeof(float)));
        mpEnd = mpBegin;
        mpCapacity = (float*)((T*)mpBegin + n);
        UninitializedFill((T*)mpBegin, n, value);
        mpEnd = (float*)((T*)mpBegin + n);
    }
};
struct cDistributeDescHead {
    const void* mVtbl00;                  // +0x000
    uint32 mVtbl04;                       // +0x004 (reference count)
    cDistributeDescHead() { mVtbl04 = 0; mVtbl00 = g_14580ec; }
};
struct cDistributeDescMask {
    uint32 mMask;                         // +0x008 (bitset; bit0 mode, bit1 map)
    cDistributeDescMask() : mMask(0) {}
};
struct cDistributeDescPart10 {
    uint32 mParam10;                      // +0x010
    uint32 mParam14;                      // +0x014
    uint8  mParam18;                      // +0x018
    uint8  mParam19;                      // +0x019
    uint8  mParam1a;                      // +0x01a
    uint8  mParam1b;                      // +0x01b
    uint16 mParam1c;                      // +0x01c
    uint16 pad1e;                         // +0x01e
    float  mParam20;                      // +0x020
    uint32 pad24[(0x28 - 0x24) / 4];
    uint32 mParam28;                      // +0x028
    uint32 mParam2c;                      // +0x02c

    cDistributeDescPart10()
        : mParam10(0xffffffff), mParam14(0xffffffff), mParam18(0), mParam19(0), mParam1a(0), mParam1b(0), mParam1c(0),
          mParam20(0.0f), mParam28(0xffffffff), mParam2c(0xffffffff)
    {
    }
};
struct cDistributeDescPartA8 {
    float  mParamA8;                      // +0x0a8
    float  mParamAC;                      // +0x0ac

    cDistributeDescPartA8() : mParamA8(0.0f), mParamAC(0.0f) {}
};
struct cDistributeDescInit : cDistributeDescHead, cDistributeDescMask {
    uint8  mParam0c;                      // +0x00c
    uint8  mParam0d;                      // +0x00d
    uint16 mParam0e;                      // +0x00e
    cDistributeDescPart10 mPart10;        // +0x010
    float  mParam30;                      // +0x030
    FilledCurve<float> mCurve34;          // +0x034
    FilledCurve<float> mCurve48;          // +0x048
    FilledCurve<float> mCurve5c;          // +0x05c
    FilledCurve<cSPVector3> mCurve70;     // +0x070
    FilledCurve<float> mCurve84;          // +0x084
    float  mParam98;                      // +0x098
    float  mParam9c;                      // +0x09c
    float  mParamA0;                      // +0x0a0
    float  mParamA4;                      // +0x0a4
    cDistributeDescPartA8 mPartA8;        // +0x0a8
    uint32 mParamB0;                      // +0x0b0
    uint32 mParamB4;                      // +0x0b4

    cDistributeDescInit();
};
struct cDescIO {
    uint32 pad00[2];
    uint32 mMask;                         // +0x08 (low 3 bits kept)
    uint8  mParam0c;                      // +0x0c
    uint8  mParam0d;                      // +0x0d
    uint16 pad0e;                         // +0x0e
    FloatCurve mCurve10;                  // +0x10
    uint32 pad24[(0x30 - 0x24) / 4];
    int32_t mParam30;                     // +0x30
    FloatCurve mCurve34;                  // +0x34
    FloatCurve mCurve48;                  // +0x48
    FloatCurve mCurve5c;                  // +0x5c
    FloatCurve mCurve70;                  // +0x70
    FloatCurve mCurve84;                  // +0x84
    int32_t mParam98;                     // +0x98
    int32_t mParam9c;                     // +0x9c
    int32_t mParamA0;                     // +0xa0
    int32_t mParamA4;                     // +0xa4
    uint32 mParamA8;                      // +0xa8
    uint32 mParamAC;                      // +0xac
    uint64_t mParamB0;                    // +0xb0
};
struct cSimDescIO {
    uint32 mHead0, mHead1;                // +0x00, +0x04
    int32_t mMask;                        // +0x08
    uint16_t mParam0c;                    // +0x0c
    int32_t mParam10;                     // +0x10
    FloatCurve mCurves[7];                // +0x14
    uint64_t mParamA0;                    // +0xa0
    uint16_t mParamA8;                    // +0xa8
};
struct cCurveKeyIO {
    uint64_t mTime;                       // +0x00
    uint8_t mB0, mB1, mB2, mB3;           // +0x08
    uint16_t mFlags;                      // +0x0c
    int32_t mValue;                       // +0x10
    uint64_t mTime2;                      // +0x18
};
// ---- items of slice s00a85c00 end

extern "C" float g_0167776c;
extern "C" float g_01677770;
extern "C" float g_01677774;
extern "C" unsigned char g_01677818[];
struct S1_00a81310 {
    virtual int v0();
    virtual int v1();
};
struct S2_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(int);
};
struct S3_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7();
};
struct S4_00a81310 {
    void FUN_004c0410(unsigned int);
    int f_0;
};
struct S5_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(int, int, int, int);
};
struct B1_00a81310 {
    int m[9];
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint16(EA::IO::IStream *, unsigned short const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream *, unsigned __int64 const *, unsigned int, int); } }
// @ 0x00a81310
void EA::Swarm::cSurfaceDecalManager::SetSurface(void* surface, void* transform)
{
    int buf1[14];
    int buf2[5];
    B1_00a81310 n1;
    int n2 = (int)this;
    S2_00a81310* obj1 = (S2_00a81310*)*(int*)((char*)n2 + 0x10);
    if (obj1 != 0) {
        obj1->v9(*(int*)((char*)n2 + 0x70));
        int n3 = *(int*)((char*)n2 + 0x74);
        int n4 = *(int*)((char*)n2 + 0x70);
        memcpy((void*)n4, (void*)n3, (unsigned int)(*(int*)((char*)n2 + 0x74) - n3));
        *(int*)((char*)n2 + 0x74) += n4 - n3;
    }
    S1_00a81310* obj2 = (S1_00a81310*)*(int*)((char*)n2 + 0x10);
    if (((S1_00a81310*)surface) != obj2) {
        if (((S1_00a81310*)surface) != 0) {
            ((S1_00a81310*)surface)->v1();
        }
        *(int*)((char*)n2 + 0x10) = (int)((S1_00a81310*)surface);
        if (obj2 != 0) {
            obj2->v0();
        }
    }
    S3_00a81310* obj3 = (S3_00a81310*)*(int*)((char*)n2 + 0x10);
    if (obj3 != 0) {
        int r1 = obj3->v7();
        S4_00a81310* obj4 = (S4_00a81310*)(n2 + 112);
        ((D_004c0410*)((D_004c0410*)obj4))->FUN_004c0410((int)r1);
        int n5 = obj4->f_0;
        float f1 = g_0167776c;
        int n6 = 0;
        if ((int)transform != 0) {
            *(unsigned short*)&buf2[0] = n6;
            *(unsigned short*)((char*)&buf2 + 2) = 0;
            *(float*)&buf2[1] = f1;
            *(float*)&buf2[2] = g_01677770;
            *(float*)&buf2[3] = g_01677774;
            *(float*)&buf2[4] = 1.0f;
            S5_00a81310* obj5 = (S5_00a81310*)*(int*)((char*)n2 + 0x10);
            ((rw::math::fpu::Matrix33Template<float, 0>*)&n1)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01677818);
            *(unsigned short*)&buf1[0] = 0;
            *(unsigned short*)((char*)&buf1 + 2) = 0;
            *(float*)&buf1[1] = g_0167776c;
            *(float*)&buf1[2] = g_01677770;
            *(float*)&buf1[3] = g_01677774;
            *(float*)&buf1[4] = 1.0f;
            ((rw::math::fpu::Matrix33Template<float, 0>*)&buf1[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01677818);
            obj5->v8((int)transform, (int)&buf1, (int)&buf2, n5);
            return;
        }
        *(unsigned short*)&buf1[0] = 0;
        *(unsigned short*)((char*)&buf1 + 2) = n6;
        *(float*)&buf1[1] = f1;
        *(float*)&buf1[2] = g_01677770;
        *(float*)&buf1[3] = g_01677774;
        *(float*)&buf1[4] = 1.0f;
        S5_00a81310* obj6 = (S5_00a81310*)*(int*)((char*)n2 + 0x10);
        ((rw::math::fpu::Matrix33Template<float, 0>*)&buf1[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01677818);
        *(unsigned short*)&buf2[0] = 0;
        *(unsigned short*)((char*)&buf2 + 2) = 0;
        *(float*)&buf2[1] = g_0167776c;
        *(float*)&buf2[2] = g_01677770;
        *(float*)&buf2[3] = g_01677774;
        *(float*)&buf2[4] = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&n1)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01677818);
        int n7 = (int)&buf1;
        int n8 = (int)&buf2;
        n2 += 24;
        obj6->v8(n2, n8, n7, n5);
    }
}

// @ 0x00a81530
void* __fastcall FUN_00a81530(void* table)
{
    int i = 0;
    float scale = DAT_01485720 / DAT_0167790c;
    float* t = (float*)table;
    do {
        float a = (float)i * scale;
        t[i * 2 + 0] = (float)sin((double)a);
        t[i * 2 + 1] = (float)cos((double)a);
        ++i;
    } while (i < 16);
    return table;}

struct EllipsoidBounds { cSPVector3 mMin, mMax; };
static inline cSPVector3 Midpoint(const cSPVector3& a, const cSPVector3& b) { return cSPVector3((a.x + b.x) * 0.5f, (a.y + b.y) * 0.5f, (a.z + b.z) * 0.5f); }
static inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// Picks a random point in the box until it lies inside the box's ellipsoid.
// @ 0x00a81580
extern "C" float* FUN_00a81580(float* p, float* box) throw(...)
{
    const EllipsoidBounds& bounds = *(const EllipsoidBounds*)box;
    const cSPVector3& point = *(const cSPVector3*)p;
    cSPVector3 center = Midpoint(bounds.mMax, bounds.mMin);
    cSPVector3 half = Difference(bounds.mMax, center);
    cSPVector3 inverse;
    inverse[0] = half.x * half.x;
    inverse[1] = half.y * half.y;
    inverse[2] = half.z * half.z;
    inverse[0] = inverse[0] > 0.0f ? 1.0f / inverse[0] : 0.0f;
    inverse[1] = inverse[1] > 0.0f ? 1.0f / inverse[1] : 0.0f;
    inverse[2] = inverse[2] > 0.0f ? 1.0f / inverse[2] : 0.0f;
    for (;;) {
        cConfigManagerUnnamedBE0(p, box);
        cSPVector3 delta = Difference(point, center);
        delta.x *= delta.x;
        delta.y *= delta.y;
        delta.z *= delta.z;
        float total = inverse.x * delta.x + inverse.y * delta.y + inverse.z * delta.z;
        if (total <= 1.0f)
            return p;
    }
}

struct RandomFloat_s00a816d0 {};
struct Point_s00a816d0 { float x, y, z; Point_s00a816d0(float a, float b, float c) : x(a), y(b), z(c) {} };

// @ 0x00a816d0
extern "C" Point_s00a816d0 FUN_00a816d0(float* box) throw(...)
{
    union { double (EA::Random::RandomLinearCongruential::*mReal)(); float (RandomFloat_s00a816d0::*mCall)(); }
        uniform = { &EA::Random::RandomLinearCongruential::RandomDoubleUniform };   // the result is used as a float
    float x, y, z;
    do {
        RandomFloat_s00a816d0* r1 = (RandomFloat_s00a816d0*)&g_sRandom;
        float t1 = (r1->*uniform.mCall)();
        RandomFloat_s00a816d0* r2 = (RandomFloat_s00a816d0*)&g_sRandom;
        x = t1 + t1 - 1.0f;
        float t2 = (r2->*uniform.mCall)();
        RandomFloat_s00a816d0* r3 = (RandomFloat_s00a816d0*)&g_sRandom;
        y = t2 + t2 - 1.0f;
        float t3 = (r3->*uniform.mCall)();
        float t4 = t3 + t3 - (float)1;
        z = t4;
    } while (!((float)1 >= z * z + y * y + x * x));
    float half = 0.5f;
    return Point_s00a816d0(((box[3] - box[0]) * x + (box[0] + box[3])) * half,
                           ((box[4] - box[1]) * y + (box[1] + box[4])) * half,
                           ((box[5] - box[2]) * z + (box[2] + box[5])) * half);
}

static inline float UniformRandom() { return (float)((EA::Random::RandomLinearCongruential*)&g_sRandom)->RandomDoubleUniform(); }
// Picks a random point in the ring that fills the box; the ring is hollow up to `radius` of the way out.
// @ 0x00a817c0
extern "C" cSPVector3 FUN_00a817c0(const float* box, float radius) throw(...)
{
    cSPVector3 p;
    float square;
    for (;;) {
        p[0] = UniformRandom() * 2.0f - 1.0f;
        p[1] = UniformRandom() * 2.0f - 1.0f;
        p[2] = UniformRandom() * 2.0f - 1.0f;
        square = p[0] * p[0] + p[1] * p[1];
        float t = sqrtf(square) - 0.5f;
        if (p[2] * p[2] <= 0.25f - t * t)
            break;
    }
    float scale = radius + (1.0f - radius) / sqrtf(square);
    p[0] *= scale;
    p[1] *= scale;
    p[2] *= radius;
    return cSPVector3(((box[3] - box[0]) * p[0] + (box[0] + box[3])) * 0.5f,
                      ((box[4] - box[1]) * p[1] + (box[1] + box[4])) * 0.5f,
                      ((box[5] - box[2]) * p[2] + (box[2] + box[5])) * 0.5f);
}

// real caller (SPTerrain/_at_00f70000.cpp) spells this BuildBasisMode3(const cSPVector3*, Matrix3*)
struct cSPVector3;  // 0x0c direction vector (already defined by cSPTransform.h)
// Vector helpers of the BuildBasisMode functions; a basis is three cSPVector3 rows.
inline float BasisLength(const cSPVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3& operator/=(cSPVector3& v, const float& s) { float inv = 1.0f / s; v.x *= inv; v.y *= inv; v.z *= inv; return v; }
inline cSPVector3 operator-(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
inline cSPVector3 BasisCross(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// @ 0x00a818f0
void BuildBasisMode3(const cSPVector3* inV, Matrix3* outV)
{
    const cSPVector3& in = *inV;
    cSPVector3* const rows = (cSPVector3*)outV;
    rows[1] = in;
    const float x = in.y;
    const float y = -in.x;
    cSPVector3 side(x, y, 0.0f);
    const float len = BasisLength(side);
    if (len > 0.0f) {
        side /= len;
        rows[0] = side;
        rows[2] = BasisCross(side, in);
    } else {
        rows[0] = cSPVector3(0.0f, 1.0f, 0.0f);
        rows[2] = cSPVector3(1.0f, 0.0f, 0.0f);
    }
}


// @ 0x00a81a20
void BuildBasisMode2(const cSPVector3* inV, Matrix3* outV)
{
    const cSPVector3& in = *inV;
    cSPVector3* const rows = (cSPVector3*)outV;
    rows[0] = in;
    cSPVector3 side = -cSPVector3(in.y, -in.x, 0.0f);
    const float len = BasisLength(side);
    if (len > 0.0f) {
        side /= len;
        rows[1] = side;
        rows[2] = BasisCross(in, side);
    } else {
        rows[1] = cSPVector3(1.0f, 0.0f, 0.0f);
        rows[2] = cSPVector3(0.0f, 1.0f, 0.0f);
    }
}


inline void BasisNormalize(cSPVector3& v) { v /= BasisLength(v); }
// The cross product written with component indices.
inline cSPVector3 BasisCrossIndexed(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
}

// @ 0x00a81b80
void BuildBasisMode4(const cSPVector3* inV, Matrix3* outV)
{
    const cSPVector3& in = *inV;
    cSPVector3* const rows = (cSPVector3*)outV;
    rows[2] = in;
    if (fabsf(in.x) > fabsf(in.y)) {
        cSPVector3 side = -cSPVector3(-in.z, 0.0f, in.x);
        BasisNormalize(side);
        rows[1] = BasisCrossIndexed(in, side);
        rows[0] = side;
    } else {
        cSPVector3 side(0.0f, in.z, -in.y);
        BasisNormalize(side);
        rows[0] = BasisCrossIndexed(side, in);
        rows[1] = side;
    }
}

// helpers for raw virtual calls on the cComponentBase subobject's references
typedef void (__thiscall *VtblFn_s00a83f40)(void*);
static inline void CallVtbl2_s00a83f40(void* obj) { ((VtblFn_s00a83f40*)(*(void***)obj))[2](obj); }
struct Destr40980_s00a83f40 { void __thiscall call(void* begin, void* end); };  // 0x00a70980

// cComponentBase subobject of cVisualEffect (this = cVisualEffect + 4)
struct cComponentBaseSub {
    char raw[0x184];
    void Destruct();                                           // 0x00a83f40
};

// @ 0x00a83f40
void cComponentBaseSub::Destruct()
{
    char* p = (char*)this;
    if (*(void**)(p + 0x160))
        CallVtbl2_s00a83f40(*(void**)(p + 0x160));
    if (*(void**)(p + 0x158))
        CallVtbl2_s00a83f40(*(void**)(p + 0x158));
    char* vec = p + 0x144;
    ((Destr40980_s00a83f40*)vec)->call(*(void**)vec, *(void**)(vec + 4));
    char* begin = *(char**)vec;
    if (begin && ((int*)begin)[-1] != 0)
        operator delete(begin);
    *(void**)(p + 0x04) = vtbl_GmeIComponent;
    *(void**)(p + 0x08) = ((char*)kRefCountBaseVtbl);
}

// @ 0x00a84460
void* WriteTransform(IOStream* s, void* v)
{
    char* range = (char*)v;
    uint32_t n = (uint32_t)((*(char**)(range + 4) - *(char**)range) / 0xc);
    WriteV32(s, n);
    for (uint32_t i = 0; i < n; ++i) {
        char* e = *(char**)range + i * 0xc;
        WriteF32(s, ((float*)e)[0]);
        WriteF32(s, ((float*)e)[1]);
        WriteF32(s, ((float*)e)[2]);
    }
    return s;
}

// @ 0x00a84510
void WriteRec(IOStream* s, void* v)
{
    char* p = (char*)v;
    WriteBool(s, *(bool*)p);                                   // mCmptType
    WriteV32(s, *(const uint32_t*)(p + 4));                    // mFlags (16:16)
    Ser1F0((EA::IO::IStream*)s, (EA::Swarm::cTransform const*)(p + 8));                                    // mLocalXform
    WriteBool(s, *(bool*)(p + 0x40));                          // mLODBegin
    WriteBool(s, *(bool*)(p + 0x41));                          // mLODEnd
    WriteTransform(s, p + 0x44);                               // mLODScales
    WriteF32(s, *(float*)(p + 0x58));                          // mEmitScaleBegin
    WriteF32(s, *(float*)(p + 0x5c));                          // mEmitScaleEnd
    WriteF32(s, *(float*)(p + 0x60));                          // mMassScaleBegin
    WriteF32(s, *(float*)(p + 0x64));                          // mMassScaleEnd
    WriteF32(s, *(float*)(p + 0x68));                          // mSizeScaleBegin
    WriteF32(s, *(float*)(p + 0x6c));                          // mSizeScaleEnd
    WriteV32(s, *(const uint32_t*)(p + 0x70));                 // mAppFlags
    WriteV32(s, *(const uint32_t*)(p + 0x74));                 // mAppFlagsMask
    WriteV16(s, *(uint16_t*)(p + 0x78));                       // mSelectionGroup
    WriteV16(s, *(uint16_t*)(p + 0x7a));                       // mSelectionChance
    WriteF32(s, *(float*)(p + 0x7c));                          // mTimeScale
    WriteV32(s, *(const uint32_t*)(p + 0x80));                 // mDescIndex
}

// @ 0x00a846c0
void* WriteRecList(IOStream* s, void* v)
{
    char* range = (char*)v;
    uint32_t n = (uint32_t)((*(char**)(range + 4) - *(char**)range) / 0x84);
    WriteV32(s, n);
    for (uint32_t i = 0; i < n; ++i)
        WriteRec(s, *(char**)range + i * 0x84);
    return s;
}

// @ 0x00a84720
void* WriteDescRec(IOStream* s, void* v)
{
    char* p = (char*)v;
    WriteV32(s, *(const uint32_t*)(p + 0x00));
    WriteV32(s, *(const uint32_t*)(p + 0x04));
    WriteV32(s, *(const uint32_t*)(p + 0x08));
    ((StreamW*)s)->write(p + 0x0c, 8);
    WriteF32(s, *(float*)(p + 0x14));
    WriteBool(s, *(bool*)(p + 0x18));
    Ser250((EA::IO::IStream*)s, (eastl::vector<float, eastl::allocator> const*)(p + 0x1c));
    ((StreamW*)s)->write(p + 0x30, 0xc);
    WriteV32(s, *(const uint32_t*)(p + 0x40));
    return WriteRecList(s, p + 0x44);
}

// @ 0x00a84850
void* ReadLODScales(IOStream* s, void* v)
{
    uint32_t n;
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&n, 1, 0);
    ((V_00a6f010*)v)->FUN_00a6f010((int)n);                        // 0x00a6f010
    for (uint32_t i = 0; i < n; ++i) {
        char* e = *(char**)v + i * 0xc;
        EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)e, 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(e + 4), 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(e + 8), 1, 0);
    }
    return s;
}

// @ 0x00a848d0
void ReadDescRec(IOStream* s, void* v)
{    uint8_t b;
    EA::IO::ReadBytes((EA::IO::IStream*)s, &b, 1);
    char* p = (char*)v;
    *(uint32_t*)p = b & 0xff;
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&v, 1, 0);
    *(uint32_t*)(p + 4) = (u32)v & 0x1ff;
    char* q = p + 8;                                           // cached base (ebx)
    EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)q, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(q + 0x10), 1, 0);
    ((StreamR*)s)->read(q + 0x14, 0x24);
    ((StreamR*)s)->read(q + 4, 0xc);
    EA::IO::ReadBytes((EA::IO::IStream*)s, p + 0x40, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)s, p + 0x41, 1);
    ReadLODScales(s, p + 0x44);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x58), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x5c), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x60), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x64), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x68), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x6c), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x70), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x74), 1, 0);
    EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)(p + 0x78), 1, 0);
    EA::IO::ReadUint16((EA::IO::IStream*)s, (unsigned short*)(p + 0x7a), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x7c), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(p + 0x80), 1, 0);}

// @ 0x00a84a80
void DescRecVec::Insert(char* pos, u32 n, const Rec84* value)
{
    Rec84* position = (Rec84*)pos;
    if (n <= (u32)((Rec84*)mpCapacity - (Rec84*)mpEnd)) {
        if (n > 0) {
            Rec84 temp(*value);
            const u32 nExtra = (u32)((Rec84*)mpEnd - position);
            Rec84* const pEnd = (Rec84*)mpEnd;
            char* slot;
            if (n < nExtra) {
                Rec84* last = pEnd - n;
                FUN_00a6a9c0(&slot, last, pEnd, pEnd, slot);
                mpEnd = (char*)((Rec84*)mpEnd + n);
                FUN_00a6eab0(position, last, pEnd);
                FUN_00a84820(position, position + n, &temp);
            } else {
                FUN_00a847f0(pEnd, n - nExtra, &temp);
                mpEnd = (char*)((Rec84*)mpEnd + (n - nExtra));
                FUN_00a6a9c0(&slot, position, pEnd, (Rec84*)mpEnd, slot);
                mpEnd = (char*)((Rec84*)mpEnd + nExtra);
                FUN_00a84820(position, pEnd, &temp);
            }
        }
    } else {
        const u32 nPrevSize = (u32)((Rec84*)mpEnd - (Rec84*)mpBegin);
        const u32 nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const u32 nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Rec84* pNewData = nNewSize ? (Rec84*)operator new[](nNewSize * sizeof(Rec84), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
        Rec84* pNewEnd = eastl::uninitialized_copy_ptr<Rec84>((Rec84*)mpBegin, position, pNewData);
        FUN_00a6e460((Rec84*)mpBegin, position, pNewData);
        FUN_00a847f0(pNewEnd, n, value);
        Rec84* const pMidDest = pNewEnd + n;
        pNewEnd = eastl::uninitialized_copy_ptr<Rec84>(position, (Rec84*)mpEnd, pMidDest);
        FUN_00a6e460(position, (Rec84*)mpEnd, pMidDest);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = (char*)pNewData;
        mpEnd = (char*)pNewEnd;
        mpCapacity = (char*)(pNewData + nNewSize);
    }
}

// @ 0x00a84ca0
void __thiscall Vec84::Reserve(uint32_t n)
{
    if (n > (uint32_t)(((char*)this->end - (char*)this->begin) / 0x84)) {
        Tmp84 tmp;
        void* p = ((EA::Swarm::cEffectsManager*)&tmp)->FUN_00a6e4b0();
        ((DescRecVec*)this)->Insert((char*)this->end,
                   n - (uint32_t)(((char*)this->end - (char*)this->begin) / 0x84), (Rec84 const*)p);
        if (tmp.p44 != 0 && *(int32_t*)((char*)tmp.p44 - 4) != 0)
            operator delete[](tmp.p44);
    } else {
        this->Erase((char*)this->begin + n * 0x84, this->end);
    }
}

// @ 0x00a84da0
extern "C" void FUN_00a84da0(EA::IO::IStream* s, void* unused, int32_t* d)
{
    int32_t tmp;
    EA::IO::ReadInt32(s, &tmp, 1, 0);
    d[0] = tmp & 0x3fffff;
    EA::IO::ReadInt32(s, d + 1, 1, 0);
    EA::IO::ReadInt32(s, d + 2, 1, 0);
    s->Read(d + 3, 8);
    EA::IO::ReadInt32(s, d + 5, 1, 0);
    EA::IO::ReadBytes(s, d + 6, 1);
    ReadIntVector(s, d + 7);
    s->Read(d + 12, 0xc);
    EA::IO::ReadInt32(s, d + 16, 1, 0);
    FUN_00a84d40(s, d + 17);
}

// @ 0x00a84e50
void __fastcall Cfg::Release()
{
    if (this->mCurve8c.mpBegin != 0 && *(int32_t*)((char*)this->mCurve8c.mpBegin - 4) != 0)
        operator delete[](this->mCurve8c.mpBegin);
    if (this->mCurve78.mpBegin != 0 && *(int32_t*)((char*)this->mCurve78.mpBegin - 4) != 0)
        operator delete[](this->mCurve78.mpBegin);
    if (this->mCurve64.mpBegin != 0 && *(int32_t*)((char*)this->mCurve64.mpBegin - 4) != 0)
        operator delete[](this->mCurve64.mpBegin);
    if (this->mCurve50.mpBegin != 0 && *(int32_t*)((char*)this->mCurve50.mpBegin - 4) != 0)
        operator delete[](this->mCurve50.mpBegin);
    if (this->mCurve3c.mpBegin != 0 && *(int32_t*)((char*)this->mCurve3c.mpBegin - 4) != 0)
        operator delete[](this->mCurve3c.mpBegin);
    if (this->mCurve28.mpBegin != 0 && *(int32_t*)((char*)this->mCurve28.mpBegin - 4) != 0)
        operator delete[](this->mCurve28.mpBegin);
    if (this->mCurve14.mpBegin != 0 && *(int32_t*)((char*)this->mCurve14.mpBegin - 4) != 0)
        operator delete[](this->mCurve14.mpBegin);
    *(void**)this = (void*)((char*)kRefCountBaseVtbl);
}

// @ 0x00a84f00
Cfg* __fastcall Cfg::Ctor()
{
    volatile uint32_t* v = (volatile uint32_t*)this;
    v[1] = 0;                                          // 0x04
    v[0] = (int)g_1457fd8;                                  // 0x00
    v[2] = 0;                                          // 0x08
    *(volatile float*)((char*)this + 0x10) = 1.0f;
    *(volatile uint16_t*)((char*)this + 0x0c) = 0;
    v[5] = 0;
    v[6] = 0;
    v[7] = 0;
    v[0x0a] = 0;
    v[0x0b] = 0;
    v[0x0c] = 0;
    v[0x0f] = 0;
    v[0x10] = 0;
    v[0x11] = 0;
    v[0x14] = 0;
    v[0x15] = 0;
    v[0x16] = 0;
    v[0x19] = 0;
    v[0x1a] = 0;
    v[0x1b] = 0;
    v[0x1e] = 0;
    v[0x1f] = 0;
    v[0x20] = 0;
    v[0x23] = 0;
    v[0x24] = 0;
    v[0x25] = 0;
    v[0x28] = 0;
    v[0x29] = 0;
    *(volatile uint16_t*)((char*)this + 0xa8) = 0x100;
    return this;
}

// @ 0x00a84fb0
extern "C" void FUN_00a84fb0(EA::IO::IStream* s, int, cSimDescIO* d)
{
    int32_t tmp;
    EA::IO::ReadInt32(s, &tmp, 1, 0);
    d->mMask = tmp & 0x3ff;
    EA::IO::ReadUint16(s, &d->mParam0c, 1, 0);
    EA::IO::ReadInt32(s, &d->mParam10, 1, 0);
    ReadIntVector(s, &d->mCurves[0]);
    ReadIntVector(s, &d->mCurves[1]);
    ReadIntVector(s, &d->mCurves[2]);
    ReadIntVector(s, &d->mCurves[3]);
    ReadIntVector(s, &d->mCurves[4]);
    ReadIntVector(s, &d->mCurves[5]);
    ReadIntVector(s, &d->mCurves[6]);
    EA::IO::ReadUint64(s, &d->mParamA0, 1, 0);
    EA::IO::ReadUint16(s, &d->mParamA8, 1, 0);
}

// @ 0x00a85070
void __thiscall Sim::SetCfg(void* c, void* d, void* e)
{
    void* o = (*(VF1*)(*(uint32_t**)c + 0x20 / 4))(c);
    this->h10 = (void*)(*(VFI*)(*(uint32_t**)o + 0x60 / 4))(o);
    (void)d; (void)e;
}

// @ 0x00a85090
extern "C" int FUN_00a85090(int a1, void* a2, int* out, int count)
{
    int r = 0;
    unsigned __int64 id = *(unsigned __int64*)((char*)a2 + 0xa0);
    if (id != 0xffffffffffffffffui64) {
        r = 1;
        if (count > 0) {
            out[0] = (int)(uint32_t)id;
            out[1] = (int)(uint32_t)(id >> 32);
            out[2] = 8;
        }
    }
    (void)a1;
    return r;
}

// @ 0x00a850d0
void __thiscall Sim::Activate(bool)
{    if (this->b14 != 0)
        return;
    this->b14 = 1;
    if (this->h10 != 0) {
        if (Bit(this->cfg->flags, 2))
            (*(void (__thiscall**)(void*))(*(uint32_t**)this->h10 + 0x18 / 4))(this->h10);
        uint32_t f = this->cfg->flags;
        if (Bit(f, 4)) {
            if (Bit(f, 6)) {
                (*(void (__thiscall**)(void*, uint32_t, void*))(*(uint32_t**)this->h10 + 0x1c / 4))
                    (this->h10, this->cfg->wa8, (void*)((char*)this + 0x28));
            } else {
                (*(void (__thiscall**)(void*, uint32_t, void*))(*(uint32_t**)this->h10 + 0x1c / 4))
                    (this->h10, this->cfg->wa8, 0);
            }
        }
        this->i68 = -1;
        if (Bit(this->cfg->flags, 1)) {
            (*(void (__thiscall**)(void*, uint32_t, uint32_t))(*(uint32_t**)this->h10 + 0x0c / 4))
                (this->h10, this->cfg->a0, this->cfg->a4);
        } else if (this->cfg->f10 > 0.0f) {
            this->i68 = (*(int (__thiscall**)(void*, uint32_t, uint32_t))(*(uint32_t**)this->h10 + 0x10 / 4))
                (this->h10, this->cfg->a0, this->cfg->a4);
            if (this->i68 < 0) {
                this->b14 = 0;
                return;
            }
        }
    }
    this->f1c = 0.0f;
    this->f20 = 0.0f;
    if (this->cfg->f10 > 0.0f)
        this->f18 = 1.0f / this->cfg->f10;
    else
        this->f18 = 0.0f;
}

// @ 0x00a851d0
void __fastcall Sim::Sample()
{
    Cfg* c = this->cfg;
    if (!c->mCurve64.empty())
        this->f5c = SampleCurve(c->mCurve64, this->f1c);
    c = this->cfg;
    if (!c->mCurve78.empty())
        this->f60 = SampleCurve(c->mCurve78, this->f1c);
    c = this->cfg;
    if (!c->mCurve8c.empty())
        this->f64 = SampleCurve(c->mCurve8c, this->f1c);
    Cfg* cc = this->cfg;
    void* h = this->h10;
    (*(void (__thiscall**)(void*, float, float, float, uint32_t))(*(uint32_t**)h + 0x08 / 4))
        (h, this->f5c, this->f60, this->f64, cc->w0c);
}

struct Object_00a853b0 {
    virtual void Slot0() = 0;
};
struct Counted_00a853b0 {
    int mnRefCount;   // +0x08
    Counted_00a853b0() : mnRefCount(0) {}
    virtual ~Counted_00a853b0() {}
};
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix_00a853b0;
struct Offset_00a853b0 {
    float x, y, z;
    Offset_00a853b0() : x(0.0f), y(0.0f), z(0.0f) {}
    Offset_00a853b0(const Offset_00a853b0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Rotation_00a853b0 {
    float m[9];
    Rotation_00a853b0(const Rotation_00a853b0& o) { ((Matrix_00a853b0*)this)->Assign((const Matrix_00a853b0&)o); }
};
extern const Offset_00a853b0 kOrigin_00a853b0;       // 0x01677d7c
extern const Rotation_00a853b0 kIdentity_00a853b0;   // 0x01677e28
struct Transform_00a853b0 {
    unsigned short mFlags;
    unsigned short mModCount;
    Offset_00a853b0 mOffset;
    float mScale;
    Rotation_00a853b0 mRotation;
    Transform_00a853b0() : mFlags(0), mModCount(0), mOffset(kOrigin_00a853b0), mScale(1.0f), mRotation(kIdentity_00a853b0) {}
};
struct Limits_00a853b0 {
    float x, y, z;
    Limits_00a853b0(float value) : x(value), y(value), z(value) {}
};
struct Sim_00a853b0 : Object_00a853b0, Counted_00a853b0 {
    void* mpConfig;   // +0x0c
    int mHandle;   // +0x10
    bool mActive;   // +0x14
    float mVelocityX;   // +0x18
    float mVelocityY;   // +0x1c
    float mVelocityZ;   // +0x20
    Transform_00a853b0 mTransform;   // +0x24
    Limits_00a853b0 mLimits;   // +0x5c
    int m68;   // +0x68
    Sim_00a853b0(void* cfg);
    virtual ~Sim_00a853b0();
};
// @ 0x00a853b0
Sim_00a853b0::Sim_00a853b0(void* cfg)
    : mpConfig(cfg),
      mHandle(0),
      mActive(false),
      mVelocityX(0.0f),
      mVelocityY(0.0f),
      mVelocityZ(0.0f),
      mLimits(kMinusOne),
      m68(-1)
{
}

// @ 0x00a85460
void __thiscall Sim::Build()
{
    Transform_00a853b0 local(*(const Transform_00a853b0*)&this->w24);

    Cfg* c = this->cfg;
    if (!c->mCurve14.empty()) {
        const float value = SampleCurve(c->mCurve14, this->f1c);
        ((SP::cTransform*)&local)->RotateZ(value * DAT_01677e14);
    }

    c = this->cfg;
    if (!c->mCurve28.empty()) {
        const float value = SampleCurve(c->mCurve28, this->f1c, DAT_01485378);
        ((EA::Swarm::cTransform_s005a2600*)&local)->PreRotateX(value * DAT_01677e14);
    }

    c = this->cfg;
    if (!c->mCurve3c.empty()) {
        const float value = SampleCurve(c->mCurve3c, this->f1c, DAT_01485378);
        ((MatX*)&local)->Rotate(value * DAT_01677e14);
    }

    c = this->cfg;
    if (!c->mCurve50.empty()) {
        local.mScale = SampleCurve(c->mCurve50, this->f1c);
        ++local.mModCount;
    }

    Cfg* cc = this->cfg;
    void* h = this->h10;
    (*(void (__thiscall**)(void*, void*, uint32_t))(*(uint32_t**)h + 0x04 / 4))
        (h, &local, cc->w0c);
}

// Effect handle stand-in: the slots Sim::Deactivate calls.
struct SimEffectHandle {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Stop(int32_t id);                         // +0x14
    virtual void Hide();                                   // +0x18
    virtual void Detach(uint32_t key, void* transform);    // +0x1c
};

// @ 0x00a85790
void __thiscall Sim::Deactivate(bool)
{
    if (this->b14 == 0)
        return;
    this->b14 = 0;
    if (this->h10 == 0)
        return;
    if (Bit(this->cfg->flags, 3) || Bit(this->cfg->flags, 5)) {
        if (this->cfg->flags & 1)
            this->Build();
        if (Bit(this->cfg->flags, 3))
            ((SimEffectHandle*)this->h10)->Hide();
        if (Bit(this->cfg->flags, 5)) {
            if (Bit(this->cfg->flags, 6))
                ((SimEffectHandle*)this->h10)->Detach(this->cfg->wa8, &this->f28);
            else
                ((SimEffectHandle*)this->h10)->Detach(this->cfg->wa8, 0);
        }
    }
    if (this->i68 >= 0) {
        ((SimEffectHandle*)this->h10)->Stop(this->i68);
        this->i68 = -1;
    }
}

// @ 0x00a85840
void __thiscall Sim::Apply(void* src, void* x)
{
    Buf30 buf;
    Head14* hx = (Head14*)x;
    buf.h.w0  = hx->w0;
    buf.h.w2  = hx->w2;
    buf.h.f4  = hx->f4;
    buf.h.f8  = hx->f8;
    buf.h.fC  = hx->fC;
    buf.h.f10 = hx->f10;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&buf.m00)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((char*)x + 0x14)));
    reinterpret_cast<EA::Swarm::cTransform*>(&buf)->PreTransformBy(*reinterpret_cast<const EA::Swarm::cTransform*>(src));
    *reinterpret_cast<cSPTransform*>((char*)this + 0x24) = *reinterpret_cast<const cSPTransform*>(&buf);
}


// @ 0x00a858c0
void __thiscall Sim::Tick(float dt, void* a, void* b)
{
    this->f1c = dt * this->f18 + this->f1c;
    if (this->f1c > 1.0f) {
        if (Bit(this->cfg->flags, 7)) {
            this->f1c -= (float)SseFloorToInt(this->f1c);
        } else {
            this->f1c = 1.0f;
        }
    }
    if (this->h10 != 0) {
        if (Bit(this->cfg->flags, 0))
            this->Build();
        if (this->h10 != 0 && Bit(this->cfg->flags, 9))
            this->Sample();
    }
    if (this->f18 == 0.0f || this->f1c == 1.0f) {
        if (Bit(this->cfg->flags, 8))
            (*(void (__thiscall**)(void*, void*))(*(uint32_t**)this + 0x0c / 4))(this, 0);
    }
    (void)a; (void)b;
}

// @ 0x00a85a20
extern "C" EA::IO::IStream* FUN_00a85a20(EA::IO::IStream* s, cCurveKeyIO* src)
{
    int x8;
    int v_l8[2];
    int t1001 = (int)src;
    (v_l8[0]) = (int)(((int)(*(int*)t1001)));
    (v_l8[1]) = *(int*)((char*)t1001 + 4);
    EA::IO::WriteUint64((EA::IO::IStream *)s, (unsigned __int64 const *)(((int)((int)&v_l8))), 1, 0);
    *(unsigned char*)&(x8) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)t1001 + 8)))));
    EA::IO::StreamWrite((EA::IO::IStream *)s, (void const *)(((int)((int)&x8))), 1);
    *(unsigned char*)&(x8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)t1001 + 9))));
    EA::IO::StreamWrite((EA::IO::IStream *)s, (void const *)(((int)((int)&x8))), 1);
    *(unsigned char*)&(x8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)t1001 + 10))));
    EA::IO::StreamWrite((EA::IO::IStream *)s, (void const *)(((int)((int)&x8))), 1);
    *(unsigned char*)&(x8) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)t1001 + 11)))));
    EA::IO::StreamWrite((EA::IO::IStream *)s, (void const *)(((int)((int)&x8))), 1);
    *(int*)&(x8) = (int)(((int)(*(unsigned short*)((char*)t1001 + 12))));
    EA::IO::WriteUint16((EA::IO::IStream *)s, (unsigned short const *)(((int)((int)&x8))), 1, 0);
    *(float*)&(x8) = *(float*)((char*)t1001 + 16);
    EA::IO::WriteUint32((EA::IO::IStream *)s, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    (v_l8[0]) = (int)(((int)(*(int*)((char*)t1001 + 24))));
    (v_l8[1]) = *(int*)((char*)t1001 + 28);
    EA::IO::WriteUint64((EA::IO::IStream *)s, (unsigned __int64 const *)(((int)((int)&v_l8))), 1, 0);
    return (EA::IO::IStream*)(int)s;
}

// @ 0x00a85b00
extern "C" EA::IO::IStream* FUN_00a85b00(EA::IO::IStream* s, cCurveKeyIO* d)
{
    EA::IO::ReadUint64(s, &d->mTime, 1, 0);
    EA::IO::ReadBytes(s, &d->mB0, 1);
    EA::IO::ReadBytes(s, &d->mB1, 1);
    EA::IO::ReadBytes(s, &d->mB2, 1);
    EA::IO::ReadBytes(s, &d->mB3, 1);
    EA::IO::ReadUint16(s, &d->mFlags, 1, 0);
    EA::IO::ReadInt32(s, &d->mValue, 1, 0);
    EA::IO::ReadUint64(s, &d->mTime2, 1, 0);
    return s;
}

// @ 0x00a85b80
void __fastcall Heap5::Release()
{
    if (this->p84 != 0 && *(int32_t*)((char*)this->p84 - 4) != 0)
        operator delete[](this->p84);
    if (this->p70 != 0 && *(int32_t*)((char*)this->p70 - 4) != 0)
        operator delete[](this->p70);
    if (this->p5c != 0 && *(int32_t*)((char*)this->p5c - 4) != 0)
        operator delete[](this->p5c);
    if (this->p48 != 0 && *(int32_t*)((char*)this->p48 - 4) != 0)
        operator delete[](this->p48);
    if (this->p34 != 0 && *(int32_t*)((char*)this->p34 - 4) != 0)
        operator delete[](this->p34);
    *(void**)this = (void*)((char*)kRefCountBaseVtbl);
}

// @ 0x00a85c00
cDistributeDescInit::cDistributeDescInit()
    : mParam0c(0), mParam0d(0), mParam0e(0), mParam30(5.0f), mCurve34(1, 0.0f), mCurve48(1, 1.0f), mCurve5c(1, 1.0f),
      mCurve70(1, cSPVector3(1.0f, 1.0f, 1.0f)), mCurve84(1, 1.0f), mParam98(0.0f), mParam9c(0.0f), mParamA0(0.0f), mParamA4(1.0f),
      mParamB0(0xffffffff), mParamB4(0xffffffff)
{
}

// @ 0x00a85dd0
void ReadDesc(EA::IO::IStream* stream, int /*version*/, cDescIO* d)
{
    int32_t tmp;
    EA::IO::ReadInt32(stream, &tmp, 1, 0);
    d->mMask = tmp & 7;
    EA::IO::ReadBytes(stream, &d->mParam0c, 1);
    EA::IO::ReadBytes(stream, &d->mParam0d, 1);
    FUN_00a85b00(stream, (cCurveKeyIO*)&d->mCurve10);
    EA::IO::ReadInt32(stream, &d->mParam30, 1, 0);
    ReadIntVector(stream, &d->mCurve34);
    ReadIntVector(stream, &d->mCurve48);
    ReadIntVector(stream, &d->mCurve5c);
    ReadVec3Vec(stream, &d->mCurve70);
    ReadIntVector(stream, &d->mCurve84);
    EA::IO::ReadInt32(stream, &d->mParam98, 1, 0);
    EA::IO::ReadInt32(stream, &d->mParam9c, 1, 0);
    EA::IO::ReadInt32(stream, &d->mParamA0, 1, 0);
    EA::IO::ReadInt32(stream, &d->mParamA4, 1, 0);
    // d->mParamA8: 8 raw bytes read through the stream vtable slot +0x30.
    stream->Read(&d->mParamA8, 8);
    EA::IO::ReadUint64(stream, &d->mParamB0, 1, 0);
}

// @ 0x00a85ed0
bool cDistributeSimulator::OnMessage(int msg, int* pValue, int a3)
{
    switch (msg) {
    case 1: {
        long long v = *pValue;
        if (mValueL != v) {
            mValueL = v;
            if (mActive) {
                (*(void(__thiscall**)(cDistributeSimulator*, int))(mVtbl00 + 0xc))(this, 1);
                (*(void(__thiscall**)(cDistributeSimulator*, int))(mVtbl00 + 8))(this, 0);
            }
        }
        return true;
    }
    default:
        return false;
    }
}

// @ 0x00a85f30
int EnumGroupOverrides(void* unused, char* obj, uint32* out, int limit)
{    int count = 0;
    EmitRanges((const IdRange*)(obj + 0x10), false, &count, (IdEntry**)&out, (int*)&limit);
    uint64_t k = *(uint64_t*)(obj + 0xb0);
    if (k != 0xffffffffffffffffULL) {
        ++count;
        if (limit > 0) {
            *(uint64_t*)out = k;
            out[2] = 5;
        }
    }
    return count;}

// @ 0x00a85fb0
void cDistributeSimulator::ReleaseEmitter()
{
    if (mActive)
        (*(void(__thiscall**)(cDistributeSimulator*, int))(mVtbl00 + 0xc))(this, 1);
    if (mpRef88 != 0) {
        (*(void(__thiscall**)(cIRefObj*))(*(uint32*)mpRef88 + 0xc))(mpRef88);
        cIRefObj* p = mpRef88;
        if (p != 0) {
            mpRef88 = 0;
            (*(void(__thiscall**)(cIRefObj*))(*(uint32*)p + 4))(p);
        }
    }
    cIRefObj* q = mpRef8c;
    if (q != 0) {
        mpRef8c = 0;
        (*(void(__thiscall**)(cIRefObj*))(*(uint32*)q + 0xc))(q);
    }
}

// @ 0x00a86010
void cDistributeSimulator::Deactivate(int unused)
{
    if (mActive) {
        mActive = 0;
        if (mHandle90 != 0) {
            (*(void(__thiscall**)(cIRefObj*, void*))(*(uint32*)mpRef8c + 0x18))(mpRef8c, mHandle90);
            mHandle90 = 0;
        }
    }
}

// @ 0x00a86050
bool cDistributeSimulator::SetParams(int msg, float* p, int a3)
{
    if (msg != 4) {
        if (msg != 0xc) {
            if (msg != 0x101) {
                return false;
            }
            mParam54 = p[1];
            mParam5c = p[2];
            mParam58 = p[4];
            mParam60 = p[5];
            return true;
        }
        float denom = p[3] - p[0];
        float num = p[4] - p[1];
        cDistributeDescInit* desc = mDesc;
        float ratio = num / denom;
        mParam50 = 0.0f;
        mParam74 = ratio;
        if ((desc->mMask & 1) != 0)
            mParam70 = denom;
        mParam7c = 1;
        return true;
    }
    mParam78 = p[0];
    return true;
}

// @ 0x00a860e0
void cDistributeSimulator::SetEmitterFlags(bool on)
{
    void* h = mHandle90;
    if (h == 0)
        return;
    if (on)
        *(uint32*)((char*)h + 0x64) |= 1;
    else
        *(uint32*)((char*)h + 0x64) &= 0xfffffffe;
    mpRef8c->SetHandle((uint32)mHandle90);
}

// @ 0x00a86120
cDistributeSimulator::cDistributeSimulator(uint32 desc)
{
    mVtbl04 = (int)((char*)kRefCountBaseVtbl);
    pad08 = 0;
    mVtbl00 = (int)g_1458130;
    mVtbl04 = (int)g_145812c;
    mDesc = (cDistributeDescInit*)desc;
    mActive = 0;
    mFlags14 = 0;
    mModCount16 = 0;
    mCenterX = gDefaultCenter[0];
    mCenterY = gDefaultCenter[1];
    mCenterZ = gDefaultCenter[2];
    mRadius = DAT_01485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)this + 0x28))->Assign(gIdentityOrientation);
    float one = DAT_01485720;
    mParam54 = one;
    mParam58 = one;
    mParam5c = one;
    mParam60 = one;
    mParam7c = 0;
    mParam64 = one;
    mParam68 = one;
    mParam6c = one;
    mParam70 = one;
    mParam74 = one;
    mParam78 = one;
    mParam84 = one;
    mpRef88 = 0;
    mpRef8c = 0;
    _ReadWriteBarrier();
    mValueL = 0xffffffffffffffffLL;
    mHandle90 = 0;
}

// @ 0x00a86210
void* cDistributeSimulator::Destroy(uint32 flags)
{
    mVtbl00 = (int)g_1458130;
    mVtbl04 = (int)g_145812c;
    _ReadWriteBarrier();
    if (mpRef8c) {
        cIRefObj* r = mpRef8c;
        (*(void(__thiscall**)(cIRefObj*))(*(uint32*)r + 0xc))(r);
    }
    if (mpRef88 != 0)
        (*(void(__thiscall**)(cIRefObj*))(*(uint32*)mpRef88 + 4))(mpRef88);
    mVtbl00 = (int)vtbl_GmeIComponent;
    mVtbl04 = (int)((char*)kRefCountBaseVtbl);
    if (flags & 1)
        operator delete[](this);
    return this;
}

#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cIMap.h"
typedef rw::math::fpu::Vector3Template<float, 0> BoxVector;
static __forceinline BoxVector MakeBoxVector(float x, float y, float z)
{
    BoxVector v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
static __forceinline BoxVector operator+(const BoxVector& a, const BoxVector& b) { return MakeBoxVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline BoxVector operator*(const BoxVector& a, float s) { return MakeBoxVector(a.x * s, a.y * s, a.z * s); }
inline EA::Swarm::cBoundingBox::cBoundingBox()
{
    const float big = DAT_01564f38;
    mMin = MakeBoxVector(big, big, big);
    mMax = MakeBoxVector(-big, -big, -big);
}
inline BoxVector EA::Swarm::cBoundingBox::Center() const { return (mMax + mMin) * 0.5f; }
inline void EA::Swarm::cTransform::SetTranslation(const BoxVector& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    ++mModificationCount;
    mScale = scale;
}
static __forceinline bool TestBit(uint32 flags, int bit) { return static_cast<unsigned char>((flags >> bit) & 1) != 0; }
static __forceinline const float& MaxOf(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline const float& MinOf(const float& a, const float& b) { return a > b ? b : a; }
// A random factor between 1 - vary and 1 + vary.
static __forceinline double RandomBetween(double low, double high)
{
    double value = ((EA::Random::RandomLinearCongruential*)&sRandom_Swarm)->RandomDoubleUniform() * (high - low) + low;
    if (value >= high) return high;
    if (value < low) return low;
    return value;
}

// @ 0x00a86270
void cDistributeSimulator::Initialize(int a, cSimulatorWorld* world, int c)
{
    const float minSize = g_13ebca0;
    mParam84 = 1.0f / MaxOf(mDesc->mParam30, minSize);
    mParam64 = (float)RandomBetween(1.0 - mDesc->mParam98, 1.0 + mDesc->mParam98);
    mParam68 = (float)RandomBetween(1.0 - mDesc->mParam9c, 1.0 + mDesc->mParam9c);
    const float vary = mDesc->mParamA0;
    if (vary > 0.0f)
        mParam6c = (float)EA::Swarm::RandomRangeAboutZero(vary);
    else
        mParam6c = 1.0f;
    mParam4c = mParam68;

    cIRefObj* const particles = world->GetObjByIdx(mDesc->mParam0c);
    cIRefObj* const oldParticles = mpRef8c;
    if (particles != oldParticles) {
        if (particles)
            particles->Slot2();
        mpRef8c = particles;
        if (oldParticles)
            oldParticles->Slot3();
    }

    if (TestBit(mDesc->mMask, 1)) {
        mParam7c = 1;
        const EA::Swarm::cIMap* const map = (const EA::Swarm::cIMap*)world->GetObjById(0, 0);
        if (map) {
            EA::Swarm::cBoundingBox bounds;
            map->GetBounds(&bounds);
            const BoxVector& low = bounds.mMin;
            const BoxVector& high = bounds.mMax;
            BoxVector width;
            width.x = high.x - low.x;
            width.y = high.y - low.y;
            width.z = high.z - low.z;
            ((EA::Swarm::cTransform*)&mFlags14)->SetTranslation(bounds.Center());
            ((EA::Swarm::cTransform*)&mFlags14)->SetScale(MinOf(width.x, width.y));
        }
    }

    const uint64_t mapId = *(const uint64_t*)&mDesc->mParamB0;
    if (mapId != ~0ui64) {
        cIRefObj* const map = world->GetObjById((uint32)mapId, (uint32)(mapId >> 32));
        cIRefObj* const oldMap = mpRef88;
        if (map != oldMap) {
            if (map)
                map->Slot0();
            mpRef88 = map;
            if (oldMap)
                oldMap->Slot1();
        }
    }
    if (mpRef88)
        mpRef88->Slot2();
}

// globals this file uses, with the values the game starts with
float gf_one = 1.0f;  // 0x01485720
char g_default_matrix[40];  // 0x01678188

#include "eastl/memory.h"

// Globals this file owns
RandomLCG g_sRandom;   // 0x016778dc
