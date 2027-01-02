#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
// src/game/SPTerrain/SPTerrainBrushDescription.cpp -- migrated from slice(s) s00f49b30, s00f48b80 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainBrushDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/IO/IStream.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
#include <string.h>
extern "C" void* ReadIntVector(EA::IO::IStream* stream, void* vec) throw(...);  // 0x007d27d0
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Swarm {
struct cEffectsParser {  // defined in SPEngine/SPAppCloudDescription.cpp
    __int64 LookupRes(int, char const*);  // 0x00a6ec40
}; } }
namespace eastl { class allocator; }
void* Ser250(EA::IO::IStream*, eastl::vector<float, eastl::allocator> const*);  // 0x007d0250
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint64(::EA::IO::IStream*, unsigned __int64 const*, unsigned int, int); } }  // 0x0093ab10
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(::EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { class IStream; } }

using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::IO::IStream;

typedef unsigned char      uint8;
typedef unsigned int       uint32;
typedef unsigned __int64   uint64;
// The vectors of the description are copied member by member as floats.
struct Vec2f : rw::math::fpu::Vector2Template<float, 0> {
    typedef rw::math::fpu::Vector2Template<float, 0> Base;
    Vec2f() {}
    Vec2f(const Vec2f& o) { x = o.x; y = o.y; }
    using Base::operator=;
};
struct Vec3f : rw::math::fpu::Vector3Template<float, 0> {
    typedef rw::math::fpu::Vector3Template<float, 0> Base;
    Vec3f() {}
    Vec3f(const Vec3f& o) { x = o.x; y = o.y; z = o.z; }
    using Base::operator=;
};

// unnamed retail callees and globals (address in the comment)
static const float kFive = 5.0f;                                             // 0x01486110  5.0f
static const char kEASTLName[] = "EASTL";                                      // 0x013f2150 "EASTL"
static const char kAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";                                  // 0x013ebb38 allocator.h path
extern const char  kTable18[];                                        // 0x0148de18  (global/name table)
extern const char  kSmoothTable[];                                    // 0x0148dd58  (smooth enum table)
extern const char  kReplaceTable[];                                   // 0x0148de30  (replace enum table)
extern const char  kDrawModeTable[];                                  // 0x0148de70
extern const char  kCondOpTable[];                                    // 0x0148de50
extern "C" char kOptVary[] = "vary";                                        // 0x013f2d14  "vary"
extern "C" char kOptGlobal[] = "global";                                      // 0x01458ba8  "global"
extern "C" char    kVtblTerrainBrushDesc[];                           // 0x0148dec8  cTerrainBrushDescription vtable
extern wchar_t gEmptyString16[];                                      // 0x01667bac shared empty string
static __forceinline char* EmptyString() { return reinterpret_cast<char*>(gEmptyString16); }

// ---- declarations for functions migrated in from slices ----
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void* const kRefCountBaseVtbl[];
// The script's command names.
char* g_sBrushEffect = "brushEffect";              // 0x015b099c
char* g_sSpBrushEffect = "spBrushEffect";          // 0x015b09a0
char* g_sBrush = "brush";                          // 0x015b09a4
char* g_sSpBrush = "spBrush";                      // 0x015b09a8
char* g_sIntensity = "intensity";                  // 0x015b09bc
char* g_sIntensity255 = "intensity255";            // 0x015b09c0
char* g_sSize = "size";                            // 0x015b09c4
char* g_sLife = "life";                            // 0x015b09cc
char* g_sRate = "rate";                            // 0x015b09d0
char* g_sTexture = "texture";                      // 0x015b09d4
char* g_sFilter = "filter";                        // 0x015b09d8
char* g_sCond = "cond";                            // 0x015b09dc
char* g_sCondRange = "condRange";                  // 0x015b09e0
char* g_sGradientCondRange = "gradientCondRange";  // 0x015b09e4
char* g_sFractalCond = "fractalCond";              // 0x015b09e8
char* g_sSpacing = "spacing";                      // 0x015b09ec
char* g_sFractalCondRange = "fractalCondRange";    // 0x015b09f0
char* g_sRotate = "rotate";                        // 0x015b09f4
char* g_sRibbon = "ribbon";                        // 0x015b09f8
static __forceinline void ReadWord(EA::IO::IStream* s, void* dst) { EA::IO::ReadInt32(s, static_cast<int*>(dst), 1, 0); }
static __forceinline void ReadFlag(EA::IO::IStream* s, void* dst) { EA::IO::ReadBool8(s, static_cast<bool*>(dst)); }

extern "C" void* __cdecl eastl_vector_insert(void* dst, const void* src, uint32 bytes);  // 0x011e0744

struct BrushString {
    typedef uint32 size_type;
    enum { npos = -1 };
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32 mAllocator;

    static inline const size_type& min_alt(const size_type& a, const size_type& b) {
        return (b < a) ? b : a;
    }

    BrushString() {
        AllocateSelf();
    }
    BrushString(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(p);
    }
    BrushString(const char* pBegin, const char* pEnd) {
        RangeInitialize(pBegin, pEnd);
    }
    ~BrushString() {
        DeallocateSelf();
    }
    void DeallocateSelf() {
        if (static_cast<int>(mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, static_cast<size_type>(mpCapacity - mpBegin));
    }
    void DoFree(char* p, size_type) {
        if (p)
            operator delete[](p);
    }
    char* DoAllocate(size_type n) {
        return static_cast<char*>(operator new[](n, kEASTLName, 0, 0, (char const*)kAllocatorFile, 0xd1));
    }
    void AllocateSelf() {
        mpBegin = EmptyString();
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void AllocateSelf(size_type n) {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = EmptyString();
            mpCapacity = mpBegin + 1;
        }
    }
    static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
        eastl_vector_insert(pDestination, pSource, static_cast<uint32>(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    void RangeInitialize(const char* pBegin, const char* pEnd) {
        const size_type n = static_cast<size_type>(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const char* pBegin) {
        RangeInitialize(pBegin, pBegin + strlen(pBegin));
    }
    size_type length() const { return static_cast<size_type>(mpEnd - mpBegin); }
    BrushString substr(size_type position, size_type n = npos) const {
        return BrushString(mpBegin + position, mpBegin + position + min_alt(n, static_cast<size_type>(mpEnd - mpBegin) - position));
    }
};
// Retail 0x00555020 (eastl::operator==(const basic_string<char>&, const char*)):
// Defined __declspec(noinline) in TU (as in EASTL/string.h) so VC9's intra-TU MOD/REF proves `a` is read-only.
__declspec(noinline) bool __cdecl operator==(const BrushString& a, const char* p) {
    const uint32 n = static_cast<uint32>(strlen(p));
    return (a.length() == n) && (memcmp(a.mpBegin, p, n) == 0);
}

static __forceinline float* CopyFloats(const float* first, const float* last, float* destination)
{
    return (float*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct FloatVector {
    float* mpBegin;      // +0x00
    float* mpEnd;        // +0x04
    float* mpCapacity;   // +0x08
    uint32 mAlloc[2];    // +0x0c

    FloatVector() {}
    FloatVector(const FloatVector& o) {
        const int count = o.mpEnd - o.mpBegin;
        Init(count, o.mAlloc);
        float* const end = CopyFloats(o.mpBegin, o.mpEnd, mpBegin);
        mpEnd = end;
    }
    FloatVector& operator=(const FloatVector& o);                     // 0x0050d4e0
    void Init(int n, const void* a);                                  // 0x004aa350
    void DoInsertValue(float* pos, const float& v);                   // 0x00455660
    void push_back(const float& v) {
        if (mpEnd < mpCapacity) {
            float* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void erase(float* first, float* last) {
        eastl_vector_insert(first, last, static_cast<uint32>(
            static_cast<const char*>(static_cast<const void*>(mpEnd)) -
            static_cast<const char*>(static_cast<const void*>(last))));
        mpEnd -= (last - first);
    }
};

struct cTerrainBrushDescriptionBase {
    void*       mpVtbl;                  // +0x00
    uint32      mRefCount;               // +0x04
    cTerrainBrushDescriptionBase() {}
    cTerrainBrushDescriptionBase(void* vt) : mRefCount(0) { mpVtbl = vt; }
};

struct cTerrainBrushDescription : cTerrainBrushDescriptionBase {
    Vec3f       mLocation;               // +0x08
    uint64      mTexture;                // +0x18 (naturally 8-byte aligned past +0x14)
    uint8       mDrawMode;               // +0x20
    uint8       mDoGaussian;             // +0x21
    float       mGaussianSlope;          // +0x24
    float       mLifetime;               // +0x28
    FloatVector mSizeCurve;              // +0x2c
    FloatVector mIntensityCurve;         // +0x40
    uint8       mWaterLevelIsZero;       // +0x54
    float       mIntensityVary;          // +0x58
    float       mSizeVary;               // +0x5c
    float       mRotationVary;           // +0x60
    Vec2f       mTextureOffset;          // +0x64
    float       mLevelValue;             // +0x6c
    float       mLevelVary;              // +0x70
    float       mLevelRangeValue1;       // +0x74
    float       mLevelRangeValue2;       // +0x78
    float       mImprintsPerSecond;      // +0x7c
    uint8       mDoFiltering;            // +0x80
    uint8       mFilterGlobal;           // +0x81
    uint8       mKernelType;             // +0x82
    uint8       mKernelOp;               // +0x83
    float       mDeltaAmount;            // +0x84
    FloatVector mSpacingCurve;           // +0x88
    float       mSpacingVary;            // +0x9c
    uint8       mCondOp;                 // +0xa0
    float       mCondN1;                 // +0xa4
    float       mCondN2;                 // +0xa8
    uint8       mFallOffOp;              // +0xac
    float       mFallOffN1;              // +0xb0
    float       mFallOffN2;              // +0xb4
    uint8       mGradientCondOp;         // +0xb8
    float       mGradientCondN1;         // +0xbc
    float       mGradientCondN2;         // +0xc0
    uint8       mGradientFallOffOp;      // +0xc4
    float       mGradientFallOffN1;      // +0xc8
    float       mGradientFallOffN2;      // +0xcc
    uint8       mDoCubeMap;              // +0xd0
    Vec3f       mRot;                    // +0xd4
    Vec3f       mRotVary;                // +0xe0
    uint8       mRibbonBrush;            // +0xec
    uint32      mRibbonNumTiles;         // +0xf0
    uint32      mRibbonNumSteps;         // +0xf4
    uint32      mRibbonNumTextureStrips; // +0xf8
    uint32      mRibbonNumSkip;          // +0xfc
    char        mRibbonCap;              // +0x100

    cTerrainBrushDescription();                                       // 0x00f49040
    cTerrainBrushDescription(const cTerrainBrushDescription& o);      // 0x00f4a810
    cTerrainBrushDescription& operator=(const cTerrainBrushDescription& o); // 0x00f4a5d0
    ~cTerrainBrushDescription();                                      // 0x00f48b00
};
typedef char sizeof_check_cTerrainBrushDescription[(sizeof(cTerrainBrushDescription) == 0x108) ? 1 : -1];

extern "C" char  ParseEnum(const char* s, const void* table) throw(...);                    // 0x00840bb0
extern "C" bool  LookupName8(const char* s, const void* table, int* out) throw(...);          // 0x008407c0
extern "C" float ParseRangedFloat(void* parser, const char* s, float lo, float hi) throw(...); // 0x00840d50

namespace EA { namespace Swarm {
class cEffectsParser_s535880 {   // defined in Swarm/EffectsParser.cpp
public:
    int GetInheritedDescription(int a, int depth, void* c);   // 0x00a6f090
};
} }
struct DescInstaller {   // defined in Swarm/EffectsParser.cpp
    void InstallA(const char* name, int index, int arg);   // 0x00a6f9c0
};
// What the commands of a "brushEffect" block fill in.
struct cTerrainBrushState : EA::ArgScript::cState {
    enum { kStateID = 0xb51bc6 };
    cTerrainBrushState() : EA::ArgScript::cState(kStateID) {}
    int mPad04;
    cTerrainBrushDescription mDesc;       // +0x08
    EA::Swarm::cEffectsParser* mParser;   // +0x110
    int mPad114;
};

// "brushEffect ... end"
struct cBrushEffectCommand : EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cBlockCommandBase> {  // vtable 0x0148decc
    int mPad34;
    cTerrainBrushState mBrushState;       // +0x38
    eastl::cleared_string8 mDescName;     // +0x150
    virtual void Execute(cArguments* args);                                                  // 0x00f4aaf0
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00f49cf0
    virtual void OnEndBlock(bool failed);                                                    // 0x00f4abc0
};

// "brush" inside an effect
struct cGroupBrushCommand : EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, cCommandBase> {  // vtable 0x0148deb0
    virtual void Execute(cArguments* args);                                                  // 0x00f48b50
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x0052e520
};

// The commands of the block.
struct cBrushCommand : EA::ArgScript::cCommandStateT<cTerrainBrushState, cCommandBase> {
    EA::ArgScript::cIParser* Parser() const { return mParser; }
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00f49250
};
struct cBrushRibbonCommand : cBrushCommand { virtual void Execute(cArguments* args); };             // vtable 0x0148def0
struct cBrushIntensityCommand : cBrushCommand { virtual void Execute(cArguments* args); };          // vtable 0x0148df3c
struct cBrushSizeCommand : cBrushCommand { virtual void Execute(cArguments* args); };               // vtable 0x0148df54
struct cBrushSpacingCommand : cBrushCommand { virtual void Execute(cArguments* args); };            // vtable 0x0148df6c
struct cBrushLifeCommand : cBrushCommand { virtual void Execute(cArguments* args); };               // vtable 0x0148df84
struct cBrushRateCommand : cBrushCommand { virtual void Execute(cArguments* args); };               // vtable 0x0148df9c
struct cBrushTextureCommand : cBrushCommand { virtual void Execute(cArguments* args); };            // vtable 0x0148dfb4
struct cBrushFilterCommand : cBrushCommand { virtual void Execute(cArguments* args); };             // vtable 0x0148dfd8
struct cBrushCondCommand : cBrushCommand { virtual void Execute(cArguments* args); };               // vtable 0x0148dff0
struct cBrushFractalCondCommand : cBrushCommand { virtual void Execute(cArguments*) {} };           // vtable 0x0148e008; no longer does anything
struct cBrushCondRangeCommand : cBrushCommand { virtual void Execute(cArguments* args); };          // vtable 0x0148e020
struct cBrushGradientCondRangeCommand : cBrushCommand { virtual void Execute(cArguments* args); };  // vtable 0x0148e038
struct cBrushRotateCommand : cBrushCommand { virtual void Execute(cArguments* args); };             // vtable 0x0148e050

// ---- stand-ins for functions migrated in from slices ----
// s00f47ed0: cTerrainBrushState destructor (0x00f48b00)
inline void ReleaseBlock_s00f48b00(void* p)
{
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}
// cTerrainBrushState destructor: releases three heap blocks then resets the vptr.
__declspec(noinline) cTerrainBrushDescription::~cTerrainBrushDescription()
{
    ReleaseBlock_s00f48b00(mSpacingCurve.mpBegin);
    ReleaseBlock_s00f48b00(mIntensityCurve.mpBegin);
    ReleaseBlock_s00f48b00(mSizeCurve.mpBegin);
    mpVtbl = (void*)(char*)kRefCountBaseVtbl;
}

// @ 0x00f48b80
void WriteTerrainBrushDesc(IStream* s, cTerrainBrushDescription* d)
{
    union {
        uint32 u32;
        float  f32;
        uint8  u8;
    } tmp;
    uint64 u64;

    s->Write(&d->mLocation, 0x0c);
    u64 = d->mTexture;                     EA::IO::WriteUint64(s, &u64, 1, 0);
    tmp.u8  = d->mDrawMode;                EA::IO::StreamWrite(s, &tmp, 1);
    tmp.u8  = d->mDoGaussian != 0;         EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mGaussianSlope;           EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mLifetime;                EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    Ser250(s, (eastl::vector<float, eastl::allocator> const*)&d->mSizeCurve);
    Ser250(s, (eastl::vector<float, eastl::allocator> const*)&d->mIntensityCurve);
    tmp.u8  = d->mWaterLevelIsZero != 0;   EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mIntensityVary;           EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mSizeVary;                EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mRotationVary;            EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    s->Write(&d->mTextureOffset, 8);
    tmp.f32 = d->mLevelValue;              EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mLevelVary;               EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mLevelRangeValue1;        EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mLevelRangeValue2;        EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mImprintsPerSecond;       EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mDoFiltering != 0;        EA::IO::StreamWrite(s, &tmp, 1);
    tmp.u8  = d->mFilterGlobal != 0;       EA::IO::StreamWrite(s, &tmp, 1);
    tmp.u8  = d->mKernelType;              EA::IO::StreamWrite(s, &tmp, 1);
    tmp.u8  = d->mKernelOp;                EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mDeltaAmount;             EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    Ser250(s, (eastl::vector<float, eastl::allocator> const*)&d->mSpacingCurve);
    tmp.f32 = d->mSpacingVary;             EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mCondOp;                  EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mCondN1;                  EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mCondN2;                  EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mFallOffOp;               EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mFallOffN1;               EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mFallOffN2;               EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mGradientCondOp;          EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mGradientCondN1;          EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mGradientCondN2;          EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mGradientFallOffOp;       EA::IO::StreamWrite(s, &tmp, 1);
    tmp.f32 = d->mGradientFallOffN1;       EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.f32 = d->mGradientFallOffN2;       EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mDoCubeMap != 0;          EA::IO::StreamWrite(s, &tmp, 1);
    s->Write(&d->mRot, 0x0c);
    s->Write(&d->mRotVary, 0x0c);
    tmp.u8  = d->mRibbonBrush != 0;        EA::IO::StreamWrite(s, &tmp, 1);
    tmp.u32 = d->mRibbonNumTiles;          EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u32 = d->mRibbonNumSteps;          EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u32 = d->mRibbonNumTextureStrips;  EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u32 = d->mRibbonNumSkip;           EA::IO::WriteUint32(s, &tmp.u32, 1, 0);
    tmp.u8  = d->mRibbonCap != 0;          EA::IO::StreamWrite(s, &tmp, 1);
}

struct Point_00f49040 {
    float x, y, z;
    Point_00f49040() {}
    Point_00f49040(const Point_00f49040& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" Point_00f49040 kDefaultBrushLoc;   // 0x016c8f18, zero at start
Point_00f49040 kDefaultBrushLoc;
struct CurveValue_00f49040 {
    float x, y, z;
    CurveValue_00f49040(float value) : x(value), y(value), z(value) {}
};
template <class T>
struct Curve_00f49040 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    Curve_00f49040() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Curve_00f49040(const T& value)
    {
        mpBegin = (T*)operator new[](sizeof(T), kEASTLName, 0, 0, (const char*)reinterpret_cast<int>(kAllocatorFile), 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
        Construct(mpBegin, value);
        mpEnd = mpBegin + 1;
    }
    static void Construct(float* where, const float& value) { *where = value; }
    static void Construct(CurveValue_00f49040* where, const CurveValue_00f49040& value) { new (where) CurveValue_00f49040(value); }
};
struct Angles_00f49040 {
    float x, y, z;
    Angles_00f49040(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct DescriptionBase_00f49040 {
    int mnRefCount;   // +0x04
    DescriptionBase_00f49040() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct BrushDescription_00f49040 : DescriptionBase_00f49040 {
    Point_00f49040 mLocation;   // +0x08
    unsigned __int64 mTexture;   // +0x18
    bool m20;   // +0x20
    bool m21;   // +0x21
    float m24;   // +0x24
    float mLifetime;   // +0x28
    Curve_00f49040<float> mSizeCurve;   // +0x2c
    Curve_00f49040<float> mIntensityCurve;   // +0x40
    bool m54;   // +0x54
    float m58;   // +0x58
    float m5c;   // +0x5c
    float m60;   // +0x60
    float m64;   // +0x64
    float m68;   // +0x68
    float m6c;   // +0x6c
    float m70;   // +0x70
    float m74;   // +0x74
    float m78;   // +0x78
    float m7c;   // +0x7c
    bool m80;   // +0x80
    bool m81;   // +0x81
    bool m82;   // +0x82
    bool m83;   // +0x83
    float m84;   // +0x84
    Curve_00f49040<float> mSpacingCurve;   // +0x88
    float m9c;   // +0x9c
    bool ma0;   // +0xa0
    float ma4;   // +0xa4
    float ma8;   // +0xa8
    bool mac;   // +0xac
    float mb0;   // +0xb0
    float mb4;   // +0xb4
    bool mb8;   // +0xb8
    float mbc;   // +0xbc
    float mc0;   // +0xc0
    bool mc4;   // +0xc4
    float mc8;   // +0xc8
    float mcc;   // +0xcc
    bool md0;   // +0xd0
    Angles_00f49040 mRotation;   // +0xd4
    Angles_00f49040 mRotationVary;   // +0xe0
    bool mec;   // +0xec
    int mf0;   // +0xf0
    int mf4;   // +0xf4
    int mf8;   // +0xf8
    int mfc;   // +0xfc
    bool m100;   // +0x100
    BrushDescription_00f49040();
    virtual void Slot0() = 0;
};
// @ 0x00f49040
BrushDescription_00f49040::BrushDescription_00f49040()
    : mLocation(kDefaultBrushLoc),
      mTexture(0xffffffffffffffff),
      m20(false),
      m21(false),
      m24(0.0f),
      mLifetime(5.0f),
      mSizeCurve(1.0f),
      mIntensityCurve(1.0f),
      m54(false),
      m58(0.0f),
      m5c(0.0f),
      m60(0.0f),
      m64(0.0f),
      m68(0.0f),
      m6c(0.0f),
      m70(0.0f),
      m74(0.0f),
      m78(0.0f),
      m7c(1.0f),
      m80(false),
      m81(false),
      m82(false),
      m83(false),
      m84(0.0f),
      m9c(0.0f),
      ma0(false),
      ma4(0.0f),
      ma8(0.0f),
      mac(false),
      mb0(0.0f),
      mb4(0.0f),
      mb8(false),
      mbc(0.0f),
      mc0(0.0f),
      mc4(false),
      mc8(0.0f),
      mcc(0.0f),
      md0(false),
      mRotation(0.0f, 0.0f, 0.0f),
      mRotationVary(0.0f, 0.0f, 0.0f),
      mec(false),
      mf0(1),
      mf4(0x14),
      mf8(1),
      mfc(1),
      m100(true)
{
}

// @ 0x00f49250
void cBrushCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = &static_cast<cTerrainBrushState&>(*state);
    cCommandBase::OnRegister(parser, state);
}

// @ 0x00f49260
void cBrushRibbonCommand::Execute(cArguments* args)
{
    mState->mDesc.mRibbonBrush = true;
    const char* const* a = args->OptionArguments("cap", 1);
    if (a != 0)
        mState->mDesc.mRibbonCap = mParser->ParseBool(a[0]);
    a = args->OptionArguments("numTiles", 1);
    if (a != 0)
        mState->mDesc.mRibbonNumTiles = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numSteps", 1);
    if (a != 0)
        mState->mDesc.mRibbonNumSteps = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numTextureStrips", 1);
    if (a != 0)
        mState->mDesc.mRibbonNumTextureStrips = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numSkip", 1);
    if (a != 0)
        mState->mDesc.mRibbonNumSkip = mParser->ParseInt(a[0]);
}

// @ 0x00f49350
void cBrushLifeCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    if (count > 0)
        mState->mDesc.mLifetime = mParser->ParseFloat(a[0]);
}

// @ 0x00f49390
void cBrushRateCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 1, 0x7fffffff);
    if (count > 0)
        mState->mDesc.mImprintsPerSecond = mParser->ParseFloat(a[0]);
}

// @ 0x00f493d0
void cBrushTextureCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 1);
    mState->mDesc.mLevelVary = 0.0f;
    if (count > 0)
        mState->mDesc.mTexture = static_cast<uint64>(mState->mParser->LookupRes(0, a[0]));

    const char* const* d = args->OptionArguments("draw", &count, 1, 3);
    if (d != 0) {
        mState->mDesc.mDrawMode = ParseEnum(d[0], kDrawModeTable);
        mState->mDesc.mLevelValue = 0.0f;
        mState->mDesc.mLevelRangeValue2 = 0.0f;
        mState->mDesc.mLevelRangeValue1 = 0.0f;
        if (count > 1) {
            if (mState->mDesc.mDrawMode == 3) {
                mState->mDesc.mLevelValue = SseClamp(mParser->ParseFloat(d[1]), -2.0f, 1.0f);
            } else {
                mState->mDesc.mLevelRangeValue1 = SseClamp(mParser->ParseFloat(d[1]), -1.0f, 1.0f);
                mState->mDesc.mLevelRangeValue2 = SseClamp(mParser->ParseFloat(d[2]), -1.0f, 1.0f);
            }
        }
    }

    a = args->OptionArguments("vary", 1);
    if (a != 0)
        mState->mDesc.mLevelVary = ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);

    a = args->OptionArguments("offset", 1);
    if (a != 0) {
        mState->mDesc.mTextureOffset = mParser->ParseVector2(a[0]);
    }

    a = args->OptionArguments("gaussian", &count, 0, 1);
    if (a != 0) {
        mState->mDesc.mDoGaussian = true;
        if (count == 1)
            mState->mDesc.mGaussianSlope = mParser->ParseFloat(a[0]);
        else
            mState->mDesc.mGaussianSlope = 1.0f;
    }

    a = args->OptionArguments("cube", 0);
    if (a != 0)
        mState->mDesc.mDoCubeMap = true;
}

// @ 0x00f49660
void cBrushFilterCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    if (count >= 1) {
        int unused;
        mState->mDesc.mDoFiltering = true;
        int skip = 1;
        if (LookupName8(a[0], kTable18, &unused))
            skip = 0;
        mState->mDesc.mKernelType = ParseEnum(a[1 - skip], kSmoothTable);
        if (mState->mDesc.mKernelType == 0)
            mState->mDesc.mDoFiltering = false;
        if (count == 3 - skip) {
            uint8 kt = mState->mDesc.mKernelType;
            if (kt == 0x0f || kt == 0x10 || kt == 0x14)
                mState->mDesc.mDeltaAmount = mParser->ParseFloat(a[2 - skip]);
            else
                mState->mDesc.mKernelOp = ParseEnum(a[2 - skip], kReplaceTable);
        }
    } else {
        mState->mDesc.mDoFiltering = false;
    }
}

// @ 0x00f49780
void cBrushCondCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    mState->mDesc.mCondOp = ParseEnum(a[0], kCondOpTable);
    if (mState->mDesc.mCondOp == 3 && count == 3) {
        mState->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
        mState->mDesc.mCondN2 = mParser->ParseFloat(a[2]);
    } else if (count == 2) {
        mState->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
    } else {
        mState->mDesc.mCondOp = 0;
    }

    mState->mDesc.mFallOffOp = 0;
    count = 0;
    const char* const* f = args->OptionArguments("falloff", &count, 1, 2);
    if (f != 0) {
        if (count > 0)
            mState->mDesc.mFallOffN1 = mParser->ParseFloat(f[0]);
        if (count > 1)
            mState->mDesc.mFallOffN2 = mParser->ParseFloat(f[1]);
        uint8 op = mState->mDesc.mCondOp;
        if (op == 3) {
            if (count == 2 && mState->mDesc.mCondN1 > mState->mDesc.mFallOffN1
                           && mState->mDesc.mFallOffN2 > mState->mDesc.mCondN2)
                mState->mDesc.mFallOffOp = 1;
        } else if (op == 1) {
            if (count == 1 && mState->mDesc.mCondN1 > mState->mDesc.mFallOffN1)
                mState->mDesc.mFallOffOp = 1;
        } else if (op == 2) {
            if (count == 1 && mState->mDesc.mFallOffN1 > mState->mDesc.mCondN1)
                mState->mDesc.mFallOffOp = 1;
        }
    }

    mState->mDesc.mFallOffN1 = (mState->mDesc.mFallOffN1 + 1.0f) * 0.5f;
    mState->mDesc.mCondN1 = (mState->mDesc.mCondN1 + 1.0f) * 0.5f;
    mState->mDesc.mCondN2 = (mState->mDesc.mCondN2 + 1.0f) * 0.5f;
    mState->mDesc.mFallOffN2 = (mState->mDesc.mFallOffN2 + 1.0f) * 0.5f;
}

// @ 0x00f499a0
void cBrushCondRangeCommand::Execute(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    mState->mDesc.mCondOp = ParseEnum(a[0], kCondOpTable);
    mState->mDesc.mFallOffOp = 0;
    if (mState->mDesc.mCondOp == 3 && count == 5) {
        mState->mDesc.mFallOffOp = 1;
        mState->mDesc.mFallOffN1 = mParser->ParseFloat(a[1]);
        mState->mDesc.mCondN1 = mParser->ParseFloat(a[2]);
        mState->mDesc.mCondN2 = mParser->ParseFloat(a[3]);
        mState->mDesc.mFallOffN2 = mParser->ParseFloat(a[4]);
    } else if (count == 3) {
        mState->mDesc.mFallOffOp = 1;
        mState->mDesc.mFallOffN1 = mParser->ParseFloat(a[2]);
        mState->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
    } else {
        mState->mDesc.mCondOp = 0;
    }

    mState->mDesc.mFallOffN1 = (mState->mDesc.mFallOffN1 + 1.0f) * 0.5f;
    mState->mDesc.mCondN1 = (mState->mDesc.mCondN1 + 1.0f) * 0.5f;
    mState->mDesc.mCondN2 = (mState->mDesc.mCondN2 + 1.0f) * 0.5f;
    mState->mDesc.mFallOffN2 = (mState->mDesc.mFallOffN2 + 1.0f) * 0.5f;
}

// @ 0x00f49b30
void cBrushGradientCondRangeCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 0, 0x7fffffff);
    mState->mDesc.mGradientCondOp = static_cast<uint8>(ParseEnum(a[0], kCondOpTable));
    mState->mDesc.mGradientFallOffOp = 0;
    if (mState->mDesc.mGradientCondOp == 3 && n == 5) {
        mState->mDesc.mGradientFallOffOp = 1;
        _ReadWriteBarrier();
        mState->mDesc.mGradientFallOffN1 = mParser->ParseFloat(a[1]);
        _ReadWriteBarrier();
        mState->mDesc.mGradientCondN1 = mParser->ParseFloat(a[2]);
        _ReadWriteBarrier();
        mState->mDesc.mGradientCondN2 = mParser->ParseFloat(a[3]);
        _ReadWriteBarrier();
        mState->mDesc.mGradientFallOffN2 = mParser->ParseFloat(a[4]);
        return;
    }
    if (n == 3) {
        mState->mDesc.mGradientFallOffOp = 1;
        _ReadWriteBarrier();
        mState->mDesc.mGradientFallOffN1 = mParser->ParseFloat(a[2]);
        _ReadWriteBarrier();
        mState->mDesc.mGradientCondN1 = mParser->ParseFloat(a[1]);
        return;
    }
    mState->mDesc.mGradientCondOp = 0;
}

// @ 0x00f49cf0
void cBrushEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    mBrushState.mParser = mState;
    SetChildState(&mBrushState);
    RegisterCommand(g_sRibbon, new ("ArgScript/BrushRibbon", 0, 0, 0, 0) cBrushRibbonCommand);
    RegisterCommand(g_sIntensity, new ("ArgScript/BrushIntensity", 0, 0, 0, 0) cBrushIntensityCommand);
    RegisterCommand(g_sIntensity255, new ("ArgScript/BrushIntensity255", 0, 0, 0, 0) cBrushIntensityCommand);
    RegisterCommand(g_sSize, new ("ArgScript/BrushSize", 0, 0, 0, 0) cBrushSizeCommand);
    RegisterCommand(g_sSpacing, new ("ArgScript/BrushSpacing", 0, 0, 0, 0) cBrushSpacingCommand);
    RegisterCommand(g_sLife, new ("ArgScript/BrushLife", 0, 0, 0, 0) cBrushLifeCommand);
    RegisterCommand(g_sRate, new ("ArgScript/BrushRate", 0, 0, 0, 0) cBrushRateCommand);
    RegisterCommand(g_sTexture, new ("ArgScript/BrushTexture", 0, 0, 0, 0) cBrushTextureCommand);
    RegisterCommand(g_sFilter, new ("ArgScript/BrushFilter", 0, 0, 0, 0) cBrushFilterCommand);
    RegisterCommand(g_sCond, new ("ArgScript/BrushCond", 0, 0, 0, 0) cBrushCondCommand);
    RegisterCommand(g_sFractalCond, new ("ArgScript/BrushFractalCond", 0, 0, 0, 0) cBrushFractalCondCommand);
    RegisterCommand(g_sFractalCondRange, new ("ArgScript/BrushFractalCondRange", 0, 0, 0, 0) cBrushFractalCondCommand);
    RegisterCommand(g_sCondRange, new ("ArgScript/BrushCondRange", 0, 0, 0, 0) cBrushCondRangeCommand);
    RegisterCommand(g_sGradientCondRange, new ("ArgScript/BrushGradientCondRange", 0, 0, 0, 0) cBrushGradientCondRangeCommand);
    RegisterCommand(g_sRotate, new ("ArgScript/BrushRotate", 0, 0, 0, 0) cBrushRotateCommand);
}

// @ 0x00f49c50
void cBrushRotateCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);
    mState->mDesc.mRot = mParser->ParseVector3(a[0]);
    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mState->mDesc.mRotVary = mParser->ParseVector3(o[0]);
}

// @ 0x00f4a130
void cBrushIntensityCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    FloatVector* v = &mState->mDesc.mIntensityCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = Parser()->ParseFloat(a[i]);
        mState->mDesc.mIntensityCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mState->mDesc.mIntensityVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);

    BrushString s((*args)[0]);
    if (s.substr(s.length() - 3) == "255") {
        FloatVector* w = &mState->mDesc.mIntensityCurve;
        for (uint32 i = 0; i < static_cast<uint32>(w->mpEnd - w->mpBegin); ++i)
            w->mpBegin[i] = w->mpBegin[i] * (1.0f / 255.0f);
    }
}

// @ 0x00f4a3b0
void cBrushSizeCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    FloatVector* v = &mState->mDesc.mSizeCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = mParser->ParseFloat(a[i]);
        mState->mDesc.mSizeCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mState->mDesc.mSizeVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);

    if (args->OptionArguments(kOptGlobal, &n, 0, 1))
        mState->mDesc.mFilterGlobal = 1;
}

// @ 0x00f4a4c0
void cBrushSpacingCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    mState->mDesc.mSpacingVary = 0.0f;
    FloatVector* v = &mState->mDesc.mSpacingCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = mParser->ParseFloat(a[i]);
        mState->mDesc.mSpacingCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mState->mDesc.mSpacingVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);
}

// @ 0x00f4a5d0
cTerrainBrushDescription& cTerrainBrushDescription::operator=(const cTerrainBrushDescription& o)
{
    mLocation = o.mLocation;
    mTexture = o.mTexture;
    mDrawMode = o.mDrawMode;
    mDoGaussian = o.mDoGaussian;
    mGaussianSlope = o.mGaussianSlope;
    mLifetime = o.mLifetime;
    mSizeCurve = o.mSizeCurve;
    mIntensityCurve = o.mIntensityCurve;
    mWaterLevelIsZero = o.mWaterLevelIsZero;
    mIntensityVary = o.mIntensityVary;
    mSizeVary = o.mSizeVary;
    mRotationVary = o.mRotationVary;
    mTextureOffset = o.mTextureOffset;
    mLevelValue = o.mLevelValue;
    mLevelVary = o.mLevelVary;
    mLevelRangeValue1 = o.mLevelRangeValue1;
    mLevelRangeValue2 = o.mLevelRangeValue2;
    mImprintsPerSecond = o.mImprintsPerSecond;
    mDoFiltering = o.mDoFiltering;
    mFilterGlobal = o.mFilterGlobal;
    mKernelType = o.mKernelType;
    mKernelOp = o.mKernelOp;
    mDeltaAmount = o.mDeltaAmount;
    mSpacingCurve = o.mSpacingCurve;
    mSpacingVary = o.mSpacingVary;
    mCondOp = o.mCondOp;
    mCondN1 = o.mCondN1;
    mCondN2 = o.mCondN2;
    mFallOffOp = o.mFallOffOp;
    mFallOffN1 = o.mFallOffN1;
    mFallOffN2 = o.mFallOffN2;
    mGradientCondOp = o.mGradientCondOp;
    mGradientCondN1 = o.mGradientCondN1;
    mGradientCondN2 = o.mGradientCondN2;
    mGradientFallOffOp = o.mGradientFallOffOp;
    mGradientFallOffN1 = o.mGradientFallOffN1;
    mGradientFallOffN2 = o.mGradientFallOffN2;
    mDoCubeMap = o.mDoCubeMap;
    mRot = o.mRot;
    mRotVary = o.mRotVary;
    mRibbonBrush = o.mRibbonBrush;
    mRibbonNumTiles = o.mRibbonNumTiles;
    mRibbonNumSteps = o.mRibbonNumSteps;
    mRibbonNumTextureStrips = o.mRibbonNumTextureStrips;
    mRibbonNumSkip = o.mRibbonNumSkip;
    mRibbonCap = o.mRibbonCap;
    return *this;
}

// @ 0x00f4a810
cTerrainBrushDescription::cTerrainBrushDescription(const cTerrainBrushDescription& o)
    : cTerrainBrushDescriptionBase(kVtblTerrainBrushDesc),
      mLocation(o.mLocation),
      mTexture(o.mTexture),
      mDrawMode(o.mDrawMode), mDoGaussian(o.mDoGaussian),
      mGaussianSlope(o.mGaussianSlope), mLifetime(o.mLifetime),
      mSizeCurve(o.mSizeCurve), mIntensityCurve(o.mIntensityCurve),
      mWaterLevelIsZero(o.mWaterLevelIsZero),
      mIntensityVary(o.mIntensityVary), mSizeVary(o.mSizeVary), mRotationVary(o.mRotationVary),
      mTextureOffset(o.mTextureOffset),
      mLevelValue(o.mLevelValue), mLevelVary(o.mLevelVary),
      mLevelRangeValue1(o.mLevelRangeValue1), mLevelRangeValue2(o.mLevelRangeValue2),
      mImprintsPerSecond(o.mImprintsPerSecond),
      mDoFiltering(o.mDoFiltering), mFilterGlobal(o.mFilterGlobal),
      mKernelType(o.mKernelType), mKernelOp(o.mKernelOp),
      mDeltaAmount(o.mDeltaAmount), mSpacingCurve(o.mSpacingCurve),
      mSpacingVary(o.mSpacingVary), mCondOp(o.mCondOp),
      mCondN1(o.mCondN1), mCondN2(o.mCondN2),
      mFallOffOp(o.mFallOffOp), mFallOffN1(o.mFallOffN1), mFallOffN2(o.mFallOffN2),
      mGradientCondOp(o.mGradientCondOp), mGradientCondN1(o.mGradientCondN1), mGradientCondN2(o.mGradientCondN2),
      mGradientFallOffOp(o.mGradientFallOffOp), mGradientFallOffN1(o.mGradientFallOffN1), mGradientFallOffN2(o.mGradientFallOffN2),
      mDoCubeMap(o.mDoCubeMap),
      mRot(o.mRot), mRotVary(o.mRotVary),
      mRibbonBrush(o.mRibbonBrush),
      mRibbonNumTiles(o.mRibbonNumTiles), mRibbonNumSteps(o.mRibbonNumSteps),
      mRibbonNumTextureStrips(o.mRibbonNumTextureStrips), mRibbonNumSkip(o.mRibbonNumSkip),
      mRibbonCap(o.mRibbonCap)
{
}

// @ 0x00f4aaf0
void cBrushEffectCommand::Execute(cArguments* args)
{
    int count;
    const char* const* names = args->MainArguments(&count, 1, 3);
    const char* name = names[0];
    mDescName.assign(name, name + strlen(name));
    mBrushState.mDesc = cTerrainBrushDescription();
    if (count > 1) {
        const void* inherited = (const void*)((EA::Swarm::cEffectsParser_s535880*)mState)->GetInheritedDescription((int)names, count, (void*)0x20);
        if (inherited)
            mBrushState.mDesc = *static_cast<const cTerrainBrushDescription*>(inherited);
    }
    mBrushState.mDesc.mWaterLevelIsZero = false;
    if (args->OptionArguments("waterLevelIsZero", 0))
        mBrushState.mDesc.mWaterLevelIsZero = true;
    mParser->StartBlock(this);
}

// @ 0x00f4abc0
void cBrushEffectCommand::OnEndBlock(bool failed)
{
    if (!failed) {
        cTerrainBrushDescription* desc = new ("Terrain/TerrainBrushDescription/cTerrainBrushDescription", 0, 0, 0, 0)
            cTerrainBrushDescription(mBrushState.mDesc);
        ((DescInstaller*)mState)->InstallA(mDescName.mpBegin, 0x20, (int)desc);
    }
}

// @ 0x00f4ac10
void SWARM_TerrainBrushAddCommands(EA::ArgScript::cIBlockCommand* groupCommands, EA::ArgScript::cIParser* parser)
{
    parser->RegisterCommand(g_sBrush, new ("ArgScript/BrushEffect", 0, 0, 0, 0) cBrushEffectCommand);
    parser->RegisterCommand(g_sSpBrush, new ("ArgScript/BrushEffect", 0, 0, 0, 0) cBrushEffectCommand);
    groupCommands->RegisterCommand(g_sBrushEffect, new ("ArgScript/GroupBrush", 0, 0, 0, 0) cGroupBrushCommand);
    groupCommands->RegisterCommand(g_sBrush, new ("ArgScript/GroupBrush", 0, 0, 0, 0) cGroupBrushCommand);
    groupCommands->RegisterCommand(g_sSpBrushEffect, new ("ArgScript/GroupBrush", 0, 0, 0, 0) cGroupBrushCommand);
    groupCommands->RegisterCommand(g_sSpBrush, new ("ArgScript/GroupBrush", 0, 0, 0, 0) cGroupBrushCommand);
}

// @ 0x00f4adf0
void ReadTerrainBrushDesc(EA::IO::IStream* stream, int, void* obj)
{
    cTerrainBrushDescription* d = static_cast<cTerrainBrushDescription*>(obj);
    stream->Read(&d->mLocation, 0x0c);
    EA::IO::ReadUint64(stream, &d->mTexture, 1, 0);
    EA::IO::ReadBytes(stream, &d->mDrawMode, 1);
    ReadFlag(stream, &d->mDoGaussian);
    ReadWord(stream, &d->mGaussianSlope);
    ReadWord(stream, &d->mLifetime);
    ReadIntVector(stream, &d->mSizeCurve);
    ReadIntVector(stream, &d->mIntensityCurve);
    ReadFlag(stream, &d->mWaterLevelIsZero);
    ReadWord(stream, &d->mIntensityVary);
    ReadWord(stream, &d->mSizeVary);
    ReadWord(stream, &d->mRotationVary);
    stream->Read(&d->mTextureOffset, 8);
    ReadWord(stream, &d->mLevelValue);
    ReadWord(stream, &d->mLevelVary);
    ReadWord(stream, &d->mLevelRangeValue1);
    ReadWord(stream, &d->mLevelRangeValue2);
    ReadWord(stream, &d->mImprintsPerSecond);
    ReadFlag(stream, &d->mDoFiltering);
    ReadFlag(stream, &d->mFilterGlobal);
    EA::IO::ReadBytes(stream, &d->mKernelType, 1);
    EA::IO::ReadBytes(stream, &d->mKernelOp, 1);
    ReadWord(stream, &d->mDeltaAmount);
    ReadIntVector(stream, &d->mSpacingCurve);
    ReadWord(stream, &d->mSpacingVary);
    EA::IO::ReadBytes(stream, &d->mCondOp, 1);
    ReadWord(stream, &d->mCondN1);
    ReadWord(stream, &d->mCondN2);
    EA::IO::ReadBytes(stream, &d->mFallOffOp, 1);
    ReadWord(stream, &d->mFallOffN1);
    ReadWord(stream, &d->mFallOffN2);
    EA::IO::ReadBytes(stream, &d->mGradientCondOp, 1);
    ReadWord(stream, &d->mGradientCondN1);
    ReadWord(stream, &d->mGradientCondN2);
    EA::IO::ReadBytes(stream, &d->mGradientFallOffOp, 1);
    ReadWord(stream, &d->mGradientFallOffN1);
    ReadWord(stream, &d->mGradientFallOffN2);
    ReadFlag(stream, &d->mDoCubeMap);
    stream->Read(&d->mRot, 0x0c);
    stream->Read(&d->mRotVary, 0x0c);
    ReadFlag(stream, &d->mRibbonBrush);
    ReadWord(stream, &d->mRibbonNumTiles);
    ReadWord(stream, &d->mRibbonNumSteps);
    ReadWord(stream, &d->mRibbonNumTextureStrips);
    ReadWord(stream, &d->mRibbonNumSkip);
    ReadFlag(stream, &d->mRibbonCap);
}
