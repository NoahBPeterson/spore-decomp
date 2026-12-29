#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
// src/game/SPTerrain/SPTerrainBrushDescription.cpp -- migrated from slice(s) s00f49b30, s00f48b80 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainBrushDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/IO/IStream.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
#include <string.h>
extern "C" void* ReadIntVector(EA::IO::IStream* stream, void* vec) throw(...);  // 0x007d27d0
struct AppPropsFields { AppPropsFields(); };  // 0x0083cdd0, defined in UTFSpore_Win32/instantiate.cpp
struct BasicString;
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

#include "EA/Text/Font.h"
using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::IO::IStream;

typedef unsigned char      uint8;
typedef unsigned int       uint32;
typedef unsigned __int64   uint64;
struct Vec2f { float x, y; Vec2f() {} Vec2f(const Vec2f& o) : x(o.x), y(o.y) {} };
struct Vec3f { float x, y, z; Vec3f() {} Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {} };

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
// s00f49cf0: brush-effect registrar vtables and command-name globals
extern "C" char kVtblBrushRibbon_s00f49cf0[];       // 0x0148def0
extern "C" char kVtblBrushIntensity_s00f49cf0[];    // 0x0148df3c
extern "C" char kVtblBrushSize_s00f49cf0[];         // 0x0148df54
extern "C" char kVtblBrushSpacing_s00f49cf0[];      // 0x0148df6c
extern "C" char kVtblBrushLife_s00f49cf0[];         // 0x0148df84
extern "C" char kVtblBrushRate_s00f49cf0[];         // 0x0148df9c
extern "C" char kVtblBrushTexture_s00f49cf0[];      // 0x0148dfb4
extern "C" char kVtblBrushFilter_s00f49cf0[];       // 0x0148dfd8
extern "C" char kVtblBrushCond_s00f49cf0[];         // 0x0148dff0
extern "C" char kVtblBrushFractalCond_s00f49cf0[];  // 0x0148e008
extern "C" char kVtblBrushCondRange_s00f49cf0[];    // 0x0148e020
extern "C" char kVtblBrushGradientCondRange_s00f49cf0[]; // 0x0148e038
extern "C" char kVtblBrushRotate_s00f49cf0[];       // 0x0148e050
extern "C" char* gBrushRibbonName_s00f49cf0 = "ribbon";        // 0x015b09f8 "ribbon"
extern "C" char* gBrushIntensityName_s00f49cf0 = "intensity";     // 0x015b09bc "intensity"
extern "C" char* gBrushIntensity255Name_s00f49cf0 = "intensity255";  // 0x015b09c0 "intensity255"
extern "C" char* gBrushSizeName_s00f49cf0 = "size";          // 0x015b09c4 "size"
extern "C" char* gBrushSpacingName_s00f49cf0 = "spacing";       // 0x015b09ec "spacing"
extern "C" char* gBrushLifeName_s00f49cf0 = "life";          // 0x015b09cc "life"
extern "C" char* gBrushRateName_s00f49cf0 = "rate";          // 0x015b09d0 "rate"
extern "C" char* gBrushTextureName_s00f49cf0 = "texture";       // 0x015b09d4 "texture"
extern "C" char* gBrushFilterName_s00f49cf0 = "filter";        // 0x015b09d8 "filter"
extern "C" char* gBrushCondName_s00f49cf0 = "cond";          // 0x015b09dc "cond"
extern "C" char* gBrushFractalCondName_s00f49cf0 = "fractalCond";   // 0x015b09e8 "fractalCond"
extern "C" char* gBrushFractalCondRangeName_s00f49cf0 = "fractalCondRange"; // 0x015b09f0 "fractalCondRange"
extern "C" char* gBrushCondRangeName_s00f49cf0 = "condRange";     // 0x015b09e0 "condRange"
extern "C" char* gBrushGradientCondRangeName_s00f49cf0 = "gradientCondRange"; // 0x015b09e4 "gradientCondRange"
extern "C" char* gBrushRotateName_s00f49cf0 = "rotate";        // 0x015b09f4 "rotate"
// s00f4aaf0: brush-effect command / read helpers
extern "C" char kBrushEffectCmdVtbl[];    // 0x0148decc
extern "C" void FUN_00b51bc6();                     // 0x00b51bc6 (stored at +0x38)
extern "C" char* g15b099c = "brushEffect";       // 0x015b099c "brushEffect"
extern "C" void* g15b09a0;       // 0x015b09a0
extern "C" void* g15b09a4;       // 0x015b09a4
extern "C" void* g15b09a8;       // 0x015b09a8
extern "C" char kGroupBrushCmdVtbl[];     // 0x0148deb0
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

struct FloatVector {
    float* mpBegin;      // +0x00
    float* mpEnd;        // +0x04
    float* mpCapacity;   // +0x08
    uint32 mAlloc[2];    // +0x0c

    FloatVector() {}
    FloatVector(const FloatVector& o) {
        Init(static_cast<int>(o.mpEnd - o.mpBegin), &o.mAlloc[0]);
        float* src = o.mpBegin;
        float* end = o.mpEnd;
        float* dst = mpBegin;
        int bytes = static_cast<int>(reinterpret_cast<const char*>(end) - reinterpret_cast<const char*>(src));
        float* r = static_cast<float*>(eastl_vector_insert(dst, src, static_cast<uint32>(bytes)));
        mpEnd = r + (bytes >> 2);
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
// Retail cEffectsParser has one extra vtable slot before ParseBool (+0x94) compared to dev cIParser (+0x90).
struct cEffectsParser {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual char   ParseBool(const char* s);            // +0x94
    virtual float  ParseFloat(const char* s);           // +0x98
    virtual int    ParseInt(const char* s);             // +0x9c
    virtual void   v40();                               // +0xa0
    virtual Vec2f* ParseVec2(Vec2f* out, const char* s);// +0xa4
    virtual Vec3f* ParseVec3(Vec3f* out, const char* s);// +0xa8
};

struct cBrushCommandDesc {
    void*  mHeader0;                  // +0x00
    uint32 mHeader4;                  // +0x04
    cTerrainBrushDescription mDesc;   // +0x08
    cEffectsParser* mParser;          // +0x110  (same object as cBrushCommand::mParser)
    uint32 mReserved114;              // +0x114
};

struct cBrushCommand {
    void*           vtbl;             // +0x00
    cEffectsParser* mParser;          // +0x04
    uint32          mRefCount;        // +0x08
    cBrushCommandDesc* mDesc;         // +0x0c

    void Ribbon(cArguments* args);    // 0x00f49260
    void Life(cArguments* args);      // 0x00f49350
    void Rate(cArguments* args);      // 0x00f49390
    void Texture(cArguments* args);   // 0x00f493d0
    void Filter(cArguments* args);    // 0x00f49660
    void Cond(cArguments* args);      // 0x00f49780
    void Cond2(cArguments* args);     // 0x00f499a0
};

struct cMetaCommandBase {
    void* vtbl;          // +0x00
    void* mParser;       // +0x04
    void* mRefCount;     // +0x08
    void* mUserData;     // +0x0c
    void OnRegister(void* a, void* b) {       // 0x0083c7f0
        reinterpret_cast<cCommandBase*>(this)->cCommandBase::OnRegister(
            static_cast<EA::ArgScript::cIParser*>(a), static_cast<EA::ArgScript::cState*>(b));
    }
};

struct cBrushCommandBase : cMetaCommandBase {
    void OnRegister(void* a, void* b);        // 0x00f49250
};

struct cBrushSubCommand : cCommandBase {
    cBrushCommandDesc* mDesc;                 // +0x0c
    cEffectsParser* EffectsParser() const {
        return reinterpret_cast<cEffectsParser*>(mParser);
    }
};

struct cBrushCondRangeCommand : cBrushSubCommand { void Execute(cArguments* args); }; // 0x00f49b30
struct cBrushVecCommand       : cBrushSubCommand { void Execute(cArguments* args); }; // 0x00f49c50
struct cBrushFloatsCommand    : cBrushSubCommand { void Execute(cArguments* args); }; // 0x00f4a130
struct cBrushSizeCommand      : cBrushSubCommand { void Execute(cArguments* args); }; // 0x00f4a3b0
struct cBrushVaryCommand      : cBrushSubCommand { void Execute(cArguments* args); }; // 0x00f4a4c0

// ---- stand-ins for functions migrated in from slices ----
// s00f47ed0: cTerrainBrushState destructor (0x00f48b00)
inline void ReleaseBlock_s00f48b00(void* p)
{
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}
// s00f49b30: brush-effect registrar (0x00f49cf0)
#define VFN_s00f49cf0(o, off, T) ((T)(*(void***)(o))[((off) >> 2)])
typedef void  (__thiscall *TC_vpp_s00f49cf0)(void*, void*, void*);
struct __declspec(novtable) cCommandBase_s00f49cf0 : cCommandBase {
    void* state;     // +0x0c
    void OnRegister(void* p, void* s);                     // 0x0083c780
    void SetUserData(void* p) { ((EA::Text::Font*)this)->EA::Text::Font::SetUserData(p); }   // 0x00fd9450
};
#define CMD_CLASS_s00f49cf0(NAME, VT) \
    struct __declspec(novtable) NAME : cCommandBase_s00f49cf0 { NAME() { *(void**)this = VT; } };
CMD_CLASS_s00f49cf0(cCmdRibbon_s00f49cf0, kVtblBrushRibbon_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdIntensity_s00f49cf0, kVtblBrushIntensity_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdIntensity255_s00f49cf0, kVtblBrushIntensity_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdSize_s00f49cf0, kVtblBrushSize_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdSpacing_s00f49cf0, kVtblBrushSpacing_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdLife_s00f49cf0, kVtblBrushLife_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdRate_s00f49cf0, kVtblBrushRate_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdTexture_s00f49cf0, kVtblBrushTexture_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdFilter_s00f49cf0, kVtblBrushFilter_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdCond_s00f49cf0, kVtblBrushCond_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdFractalCond_s00f49cf0, kVtblBrushFractalCond_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdFractalCondRange_s00f49cf0, kVtblBrushFractalCond_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdCondRange_s00f49cf0, kVtblBrushCondRange_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdGradientCondRange_s00f49cf0, kVtblBrushGradientCondRange_s00f49cf0)
CMD_CLASS_s00f49cf0(cCmdRotate_s00f49cf0, kVtblBrushRotate_s00f49cf0)
struct cBrushEffectRegistrar_s00f49cf0 : cCommandBase_s00f49cf0 {
    char  pad10[0x20];   // +0x10
    void* f30;           // +0x30
    void* f34;           // +0x34
    char  stbuf[0x110];  // +0x38  embedded state
    void* f148;          // +0x148
    void OnRegister(cArguments* parser, void* state);      // 0x00f49cf0
};

// s00f4aaf0: brush-effect command / read helpers
struct BasicString {
    void* mpBegin;  void* mpEnd;  void* mpCapacity;  uint32 mAlloc;
    BasicString *assign(char const *first, char const *last);      // 0x00454cb0
};
struct AppPropsFields_s00f4aaf0 : AppPropsFields {
    void* vtbl;                  // +0x00
    void* mComponent;            // +0x04
    uint32 pad08[10];            // +0x08..+0x30
    cEffectsParser* mParser;     // +0x30
    uint32 pad34;                // +0x34
    uint32 mStateID;             // +0x38
    uint32 pad3c;                // +0x3c
};
struct cBrushEffectBase_s00f4aaf0 : AppPropsFields_s00f4aaf0 {
    cBrushEffectBase_s00f4aaf0() { vtbl = (void*)kBrushEffectCmdVtbl; mStateID = (uint32)(uintptr_t)FUN_00b51bc6; }
};
struct cBrushEffectCommand_s00f4aaf0 : cBrushEffectBase_s00f4aaf0 {
    cBrushEffectCommand_s00f4aaf0();
    cTerrainBrushDescription mDesc;  // +0x40
    void* pad148;                    // +0x148
    uint32 pad14c;                   // +0x14c
    BasicString mDescName;     // +0x150
    void Execute(cArguments*);       // 0x00f4aaf0
    void Build(char whenZero);       // 0x00f4abc0
};
struct Registrar_s00f4ac10 {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();
    virtual void RegisterKey(void* key, void* cmd);     // +0x14
    virtual void RegisterGroup(void* key, void* cmd);   // +0x18
};
struct __declspec(novtable) cCmdBase_s00f4ac10 : cCommandBase {
    void* state;
};
struct __declspec(novtable) cGroupBrushCommand_s00f4ac10 : cCmdBase_s00f4ac10 {
    cGroupBrushCommand_s00f4ac10() { *(void**)this = &kGroupBrushCmdVtbl; }
};

// @ 0x00f48b00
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
void cBrushCommandBase::OnRegister(void* a, void* b)
{
    mUserData = b;
    cMetaCommandBase::OnRegister(a, b);
}

// @ 0x00f49260
void cBrushCommand::Ribbon(cArguments* args)
{
    mDesc->mDesc.mRibbonBrush = true;
    const char* const* a = args->OptionArguments("cap", 1);
    if (a != 0)
        mDesc->mDesc.mRibbonCap = mParser->ParseBool(a[0]);
    a = args->OptionArguments("numTiles", 1);
    if (a != 0)
        mDesc->mDesc.mRibbonNumTiles = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numSteps", 1);
    if (a != 0)
        mDesc->mDesc.mRibbonNumSteps = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numTextureStrips", 1);
    if (a != 0)
        mDesc->mDesc.mRibbonNumTextureStrips = mParser->ParseInt(a[0]);
    a = args->OptionArguments("numSkip", 1);
    if (a != 0)
        mDesc->mDesc.mRibbonNumSkip = mParser->ParseInt(a[0]);
}

// @ 0x00f49350
void cBrushCommand::Life(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    if (count > 0)
        mDesc->mDesc.mLifetime = mParser->ParseFloat(a[0]);
}

// @ 0x00f49390
void cBrushCommand::Rate(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 1, 0x7fffffff);
    if (count > 0)
        mDesc->mDesc.mImprintsPerSecond = mParser->ParseFloat(a[0]);
}

// @ 0x00f493d0
void cBrushCommand::Texture(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 1);
    mDesc->mDesc.mLevelVary = 0.0f;
    if (count > 0)
        mDesc->mDesc.mTexture = static_cast<uint64>(((EA::Swarm::cEffectsParser*)mDesc->mParser)->LookupRes(0, a[0]));

    const char* const* d = args->OptionArguments("draw", &count, 1, 3);
    if (d != 0) {
        mDesc->mDesc.mDrawMode = ParseEnum(d[0], kDrawModeTable);
        mDesc->mDesc.mLevelValue = 0.0f;
        mDesc->mDesc.mLevelRangeValue2 = 0.0f;
        mDesc->mDesc.mLevelRangeValue1 = 0.0f;
        if (count > 1) {
            if (mDesc->mDesc.mDrawMode == 3) {
                mDesc->mDesc.mLevelValue = SseClamp(mParser->ParseFloat(d[1]), -2.0f, 1.0f);
            } else {
                mDesc->mDesc.mLevelRangeValue1 = SseClamp(mParser->ParseFloat(d[1]), -1.0f, 1.0f);
                mDesc->mDesc.mLevelRangeValue2 = SseClamp(mParser->ParseFloat(d[2]), -1.0f, 1.0f);
            }
        }
    }

    a = args->OptionArguments("vary", 1);
    if (a != 0)
        mDesc->mDesc.mLevelVary = ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);

    a = args->OptionArguments("offset", 1);
    if (a != 0) {
        Vec2f v;
        mDesc->mDesc.mTextureOffset = *mParser->ParseVec2(&v, a[0]);
    }

    a = args->OptionArguments("gaussian", &count, 0, 1);
    if (a != 0) {
        mDesc->mDesc.mDoGaussian = true;
        if (count == 1)
            mDesc->mDesc.mGaussianSlope = mParser->ParseFloat(a[0]);
        else
            mDesc->mDesc.mGaussianSlope = 1.0f;
    }

    a = args->OptionArguments("cube", 0);
    if (a != 0)
        mDesc->mDesc.mDoCubeMap = true;
}

// @ 0x00f49660
void cBrushCommand::Filter(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    if (count >= 1) {
        int unused;
        mDesc->mDesc.mDoFiltering = true;
        int skip = 1;
        if (LookupName8(a[0], kTable18, &unused))
            skip = 0;
        mDesc->mDesc.mKernelType = ParseEnum(a[1 - skip], kSmoothTable);
        if (mDesc->mDesc.mKernelType == 0)
            mDesc->mDesc.mDoFiltering = false;
        if (count == 3 - skip) {
            uint8 kt = mDesc->mDesc.mKernelType;
            if (kt == 0x0f || kt == 0x10 || kt == 0x14)
                mDesc->mDesc.mDeltaAmount = mParser->ParseFloat(a[2 - skip]);
            else
                mDesc->mDesc.mKernelOp = ParseEnum(a[2 - skip], kReplaceTable);
        }
    } else {
        mDesc->mDesc.mDoFiltering = false;
    }
}

// @ 0x00f49780
void cBrushCommand::Cond(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    mDesc->mDesc.mCondOp = ParseEnum(a[0], kCondOpTable);
    if (mDesc->mDesc.mCondOp == 3 && count == 3) {
        mDesc->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
        mDesc->mDesc.mCondN2 = mParser->ParseFloat(a[2]);
    } else if (count == 2) {
        mDesc->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
    } else {
        mDesc->mDesc.mCondOp = 0;
    }

    mDesc->mDesc.mFallOffOp = 0;
    count = 0;
    const char* const* f = args->OptionArguments("falloff", &count, 1, 2);
    if (f != 0) {
        if (count > 0)
            mDesc->mDesc.mFallOffN1 = mParser->ParseFloat(f[0]);
        if (count > 1)
            mDesc->mDesc.mFallOffN2 = mParser->ParseFloat(f[1]);
        uint8 op = mDesc->mDesc.mCondOp;
        if (op == 3) {
            if (count == 2 && mDesc->mDesc.mCondN1 > mDesc->mDesc.mFallOffN1
                           && mDesc->mDesc.mFallOffN2 > mDesc->mDesc.mCondN2)
                mDesc->mDesc.mFallOffOp = 1;
        } else if (op == 1) {
            if (count == 1 && mDesc->mDesc.mCondN1 > mDesc->mDesc.mFallOffN1)
                mDesc->mDesc.mFallOffOp = 1;
        } else if (op == 2) {
            if (count == 1 && mDesc->mDesc.mFallOffN1 > mDesc->mDesc.mCondN1)
                mDesc->mDesc.mFallOffOp = 1;
        }
    }

    mDesc->mDesc.mFallOffN1 = (mDesc->mDesc.mFallOffN1 + 1.0f) * 0.5f;
    mDesc->mDesc.mCondN1 = (mDesc->mDesc.mCondN1 + 1.0f) * 0.5f;
    mDesc->mDesc.mCondN2 = (mDesc->mDesc.mCondN2 + 1.0f) * 0.5f;
    mDesc->mDesc.mFallOffN2 = (mDesc->mDesc.mFallOffN2 + 1.0f) * 0.5f;
}

// @ 0x00f499a0
void cBrushCommand::Cond2(cArguments* args)
{
    int count;
    const char* const* a = args->MainArguments(&count, 0, 0x7fffffff);
    mDesc->mDesc.mCondOp = ParseEnum(a[0], kCondOpTable);
    mDesc->mDesc.mFallOffOp = 0;
    if (mDesc->mDesc.mCondOp == 3 && count == 5) {
        mDesc->mDesc.mFallOffOp = 1;
        mDesc->mDesc.mFallOffN1 = mParser->ParseFloat(a[1]);
        mDesc->mDesc.mCondN1 = mParser->ParseFloat(a[2]);
        mDesc->mDesc.mCondN2 = mParser->ParseFloat(a[3]);
        mDesc->mDesc.mFallOffN2 = mParser->ParseFloat(a[4]);
    } else if (count == 3) {
        mDesc->mDesc.mFallOffOp = 1;
        mDesc->mDesc.mFallOffN1 = mParser->ParseFloat(a[2]);
        mDesc->mDesc.mCondN1 = mParser->ParseFloat(a[1]);
    } else {
        mDesc->mDesc.mCondOp = 0;
    }

    mDesc->mDesc.mFallOffN1 = (mDesc->mDesc.mFallOffN1 + 1.0f) * 0.5f;
    mDesc->mDesc.mCondN1 = (mDesc->mDesc.mCondN1 + 1.0f) * 0.5f;
    mDesc->mDesc.mCondN2 = (mDesc->mDesc.mCondN2 + 1.0f) * 0.5f;
    mDesc->mDesc.mFallOffN2 = (mDesc->mDesc.mFallOffN2 + 1.0f) * 0.5f;
}

// @ 0x00f49b30
void cBrushCondRangeCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 0, 0x7fffffff);
    mDesc->mDesc.mGradientCondOp = static_cast<uint8>(ParseEnum(a[0], kCondOpTable));
    mDesc->mDesc.mGradientFallOffOp = 0;
    if (mDesc->mDesc.mGradientCondOp == 3 && n == 5) {
        mDesc->mDesc.mGradientFallOffOp = 1;
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientFallOffN1 = EffectsParser()->ParseFloat(a[1]);
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientCondN1 = EffectsParser()->ParseFloat(a[2]);
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientCondN2 = EffectsParser()->ParseFloat(a[3]);
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientFallOffN2 = EffectsParser()->ParseFloat(a[4]);
        return;
    }
    if (n == 3) {
        mDesc->mDesc.mGradientFallOffOp = 1;
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientFallOffN1 = EffectsParser()->ParseFloat(a[2]);
        _ReadWriteBarrier();
        mDesc->mDesc.mGradientCondN1 = EffectsParser()->ParseFloat(a[1]);
        return;
    }
    mDesc->mDesc.mGradientCondOp = 0;
}

// @ 0x00f49cf0
void cBrushEffectRegistrar_s00f49cf0::OnRegister(cArguments* parser, void* state)
{
    this->f30 = state ? (void*)((char*)state - 0xc) : 0;
    cCommandBase_s00f49cf0::OnRegister(parser, state);
    this->f148 = this->f30;
    this->SetUserData(this->stbuf);

    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushRibbon", 0, 0, 0, 0) cCmdRibbon_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushRibbonName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushIntensity", 0, 0, 0, 0) cCmdIntensity_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushIntensityName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushIntensity255", 0, 0, 0, 0) cCmdIntensity255_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushIntensity255Name_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushSize", 0, 0, 0, 0) cCmdSize_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushSizeName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushSpacing", 0, 0, 0, 0) cCmdSpacing_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushSpacingName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushLife", 0, 0, 0, 0) cCmdLife_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushLifeName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushRate", 0, 0, 0, 0) cCmdRate_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushRateName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushTexture", 0, 0, 0, 0) cCmdTexture_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushTextureName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushFilter", 0, 0, 0, 0) cCmdFilter_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushFilterName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushCond", 0, 0, 0, 0) cCmdCond_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushCondName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushFractalCond", 0, 0, 0, 0) cCmdFractalCond_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushFractalCondName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushFractalCondRange", 0, 0, 0, 0) cCmdFractalCondRange_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushFractalCondRangeName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushCondRange", 0, 0, 0, 0) cCmdCondRange_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushCondRangeName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushGradientCondRange", 0, 0, 0, 0) cCmdGradientCondRange_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushGradientCondRangeName_s00f49cf0, c);
    }
    {
        cCommandBase_s00f49cf0* c = new ("ArgScript/BrushRotate", 0, 0, 0, 0) cCmdRotate_s00f49cf0;
        VFN_s00f49cf0(this, 0x18, TC_vpp_s00f49cf0)(this, gBrushRotateName_s00f49cf0, c);
    }
}

// @ 0x00f49c50
void cBrushVecCommand::Execute(cArguments* args)
{
    Vec3f tmp;
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);
    const Vec3f* r = EffectsParser()->ParseVec3(&tmp, a[0]);
    mDesc->mDesc.mRot = *r;
    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o) {
        const Vec3f* r2 = EffectsParser()->ParseVec3(&tmp, o[0]);
        mDesc->mDesc.mRotVary = *r2;
    }
}

// @ 0x00f4a130
void cBrushFloatsCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    FloatVector* v = &mDesc->mDesc.mIntensityCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = EffectsParser()->ParseFloat(a[i]);
        mDesc->mDesc.mIntensityCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mDesc->mDesc.mIntensityVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);

    BrushString s((*args)[0]);
    if (s.substr(s.length() - 3) == "255") {
        FloatVector* w = &mDesc->mDesc.mIntensityCurve;
        for (uint32 i = 0; i < static_cast<uint32>(w->mpEnd - w->mpBegin); ++i)
            w->mpBegin[i] = w->mpBegin[i] * (1.0f / 255.0f);
    }
}

// @ 0x00f4a3b0
void cBrushSizeCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    FloatVector* v = &mDesc->mDesc.mSizeCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = EffectsParser()->ParseFloat(a[i]);
        mDesc->mDesc.mSizeCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mDesc->mDesc.mSizeVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);

    if (args->OptionArguments(kOptGlobal, &n, 0, 1))
        mDesc->mDesc.mFilterGlobal = 1;
}

// @ 0x00f4a4c0
void cBrushVaryCommand::Execute(cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);

    mDesc->mDesc.mSpacingVary = 0.0f;
    FloatVector* v = &mDesc->mDesc.mSpacingCurve;
    v->erase(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++) {
        float f = EffectsParser()->ParseFloat(a[i]);
        mDesc->mDesc.mSpacingCurve.push_back(f);
    }

    const char* const* o = args->OptionArguments(kOptVary, 1);
    if (o)
        mDesc->mDesc.mSpacingVary = ParseRangedFloat(mParser, o[0], 0.0f, 1.0f);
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

cBrushEffectCommand_s00f4aaf0::cBrushEffectCommand_s00f4aaf0()
{
    mDescName.mpBegin = EmptyString();
    mDescName.mpEnd = EmptyString();
    mDescName.mpCapacity = EmptyString() + 1;
}

// @ 0x00f4aaf0
void cBrushEffectCommand_s00f4aaf0::Execute(cArguments* args)
{
    int argc;
    const char* const* main = args->MainArguments(&argc, 1, 3);
    const char* s = *main;
    const char* e = s + strlen(s);
    mDescName.assign(s, e);
    mDesc = cTerrainBrushDescription();
    if (argc > 1) {
        void* found = (void*)((EA::Swarm::cEffectsParser_s535880*)mParser)->GetInheritedDescription((int)main, argc, (void*)0x20);
        if (found)
            mDesc = *(cTerrainBrushDescription*)found;
    }
    mDesc.mWaterLevelIsZero = false;
    if (args->OptionArguments("waterLevelIsZero", 0))
        mDesc.mWaterLevelIsZero = true;
    void** vt = *(void***)mComponent;
    ((void (__thiscall*)(void*, void*))vt[0x8c / 4])(mComponent, this);
}

// @ 0x00f4abc0
void cBrushEffectCommand_s00f4aaf0::Build(char whenZero)
{
    if (whenZero == 0) {
        void* p = new ("Terrain/TerrainBrushDescription/cTerrainBrushDescription", 0, 0, 0, 0)
            cTerrainBrushDescription(mDesc);
        ((DescInstaller*)mParser)->InstallA((const char*)mDescName.mpBegin, 0x20, (int)p);
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc3_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc4_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc5_s00f4ac10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
extern "C" unsigned char g_0148deb0[];
extern "C" unsigned char g_0148decc[];
extern "C" unsigned char g_0148e234[];
extern "C" unsigned char g_0148e24c[];
extern "C" unsigned char g_015b099c[];
extern "C" unsigned char g_015b09a0[];
extern "C" unsigned char g_015b09a4[];
extern "C" unsigned char g_015b09a8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00f49040_s00f4ac10 { void FUN_00f49040(); };
// @ 0x00f4ac10
void SWARM_TerrainBrushAddCommands(Registrar_s00f4ac10* groups, Registrar_s00f4ac10* commands)
{
    int t1052;
    int t1007 = (int)operator new[](352, (char const *)g_0148e24c, 0, 0, (char const *)0, 0);
    if (t1007 != 0) {
        ((AppPropsFields*)t1007)->AppPropsFields::AppPropsFields();
        *(int*)t1007 = (int)g_0148decc;
        _ReadWriteBarrier();
        *(int*)((char*)t1007 + 56) = (int)((int)&FUN_00b51bc6);
        ((C_00f49040_s00f4ac10*)(t1007 + 64))->FUN_00f49040();
        *(int*)((char*)t1007 + 336) = (int)g_01667bac;
        *(int*)((char*)t1007 + 340) = (int)g_01667bac;
        *(int*)((char*)t1007 + 344) = (int)g_01667bad;
    } else {
        t1007 = 0;
    }
    ((il2c_vc0_s00f4ac10*)commands)->s5((int)(*(int*)g_015b09a4), t1007);
    int t1028 = (int)operator new[](352, (char const *)g_0148e24c, 0, 0, (char const *)0, 0);
    if (t1028 != 0) {
        ((AppPropsFields*)t1028)->AppPropsFields::AppPropsFields();
        *(int*)t1028 = (int)g_0148decc;
        _ReadWriteBarrier();
        *(int*)((char*)t1028 + 56) = (int)((int)&FUN_00b51bc6);
        ((C_00f49040_s00f4ac10*)(t1028 + 64))->FUN_00f49040();
        *(int*)((char*)t1028 + 336) = (int)g_01667bac;
        *(int*)((char*)t1028 + 340) = (int)g_01667bac;
        *(int*)((char*)t1028 + 344) = (int)g_01667bad;
    } else {
        t1028 = 0;
    }
    ((il2c_vc1_s00f4ac10*)commands)->s5((int)(*(int*)g_015b09a8), t1028);
    int t1047 = (int)operator new[](16, (char const *)g_0148e234, 0, 0, (char const *)0, 0);
    if (t1047 != 0) {
        ((EA::ArgScript::cCommandBase*)t1047)->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)t1047 = (int)g_0148deb0;
        t1052 = t1047;
    } else {
        t1052 = 0;
    }
    ((il2c_vc2_s00f4ac10*)groups)->s6((int)(*(int*)g_015b099c), t1052);
    int t1064 = (int)operator new[](16, (char const *)g_0148e234, 0, 0, (char const *)0, 0);
    if (t1064 != 0) {
        ((EA::ArgScript::cCommandBase*)t1064)->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)t1064 = (int)g_0148deb0;
    } else {
        t1064 = 0;
    }
    ((il2c_vc3_s00f4ac10*)groups)->s6((int)(*(int*)g_015b09a4), t1064);
    int t1079 = (int)operator new[](16, (char const *)g_0148e234, 0, 0, (char const *)0, 0);
    if (t1079 != 0) {
        ((EA::ArgScript::cCommandBase*)t1079)->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)t1079 = (int)g_0148deb0;
    } else {
        t1079 = 0;
    }
    ((il2c_vc4_s00f4ac10*)groups)->s6((int)(*(int*)g_015b09a0), t1079);
    int t1094 = (int)operator new[](16, (char const *)g_0148e234, 0, 0, (char const *)0, 0);
    if (t1094 != 0) {
        ((EA::ArgScript::cCommandBase*)t1094)->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)t1094 = (int)g_0148deb0;
    } else {
        t1094 = 0;
    }
    ((il2c_vc5_s00f4ac10*)groups)->s6((int)(*(int*)g_015b09a8), t1094);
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
