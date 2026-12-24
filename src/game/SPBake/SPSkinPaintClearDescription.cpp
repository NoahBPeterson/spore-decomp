// src/game/SPBake/SPSkinPaintClearDescription.cpp -- migrated from slice(s) s0052d460, s0052e1f0, s0052c230 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintClearDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include "EA/AutoRefCount.h"
#include "sse_helpers.h"
#include <stdarg.h>
#include "rw/math/vpu/Vector3.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/IO/IStream.h"
extern wchar_t gEmptyString16[];
int Vsnprintf8(char *, unsigned int, char const *, char *);
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
using rw::math::vpu::Vector3;
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)

// unnamed retail callees and globals (address in the comment)
extern float kDefaultHairAngle;     // 0x015e0574

// ---- items of slice s0052c230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char* kSPSkinPaintClearName;       // "spSkinPaintClear"
extern const char* kSPSkinPaintSettingsName;    // "spSkinPaintSettings"
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                            // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                    // placement delete for the named new
namespace EA {
struct RefCountTemplateInt {        // EA::RefCountTemplate<int>
    virtual ~RefCountTemplateInt();
    int mRefCount;                  // +0x04
    RefCountTemplateInt() : mRefCount(0) {}
    int AddRef() { return mRefCount++ + 1; }
    int Release()   // 0x00453540
    {
        int r = mRefCount-- - 1;
        if (r)
            return r;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
}
namespace EA {
namespace Swarm {
class cDescription_s0052_c230 : public RefCountTemplateInt { public:
    cDescription_s0052_c230() {}
    virtual ~cDescription_s0052_c230();
};  // namespace Swarm
}
}
struct Vector3_s0052d0d0 {  // rw::math::fpu::Vector3Template<float,0> -- 0xc bytes, inline 3-float ctor
    float x, y, z;
    Vector3_s0052d0d0(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPSkinPaintClearDescription : EA::Swarm::cDescription_s0052_c230 {   // 0x70
    enum
    {
        kFlagDiffuse = 0, kFlagSpec = 1, kFlagBump = 2, kFlagExponent = 3, kFlagPartBumpScale = 4,
        kFlagPartSpecScale = 5, kFlagHair = 6, kFlagHairTex = 7, kFlagHairPrintGeom = 8, kFlagGloss = 9,
        kFlagPhong = 10, kFlagMax = 11
    };
    int mDiffuseUserColor;          // +0x08
    Vector3_s0052d0d0 mDiffuse;     // +0x0c
    Vector3_s0052d0d0 mSpecBump;    // +0x18
    float mGlossFactor;             // +0x24
    float mPhongFactor;             // +0x28
    float mPartBumpScale;           // +0x2c
    float mPartSpecScale;           // +0x30
    float mHairAngle;               // +0x34
    float mHairLength;              // +0x38
    float mHairWidth;               // +0x3c
    float mHairTaper;               // +0x40
    float mHairCurl;                // +0x44
    float mHairWave;                // +0x48
    float mHairMessiness;           // +0x4c
    float mHairDensity;             // +0x50
    bool mHairFaceCamera;           // +0x54
    uint64_t mHairTextureInstance;  // +0x58
    uint64_t mHairPrintGeomInstance;// +0x60
    uint32_t mBitFlags;             // +0x68
    uint32_t pad6c;
    cSPSkinPaintClearDescription();
};
void ReadClearDescription(EA::IO::IStream* stream, int version, cSPSkinPaintClearDescription* params);    // 0x0052e030
void WriteClearDescription(EA::IO::IStream* stream, cSPSkinPaintClearDescription* params);                 // 0x0052e1f0
namespace ArgScript {
struct cIParser;
}
namespace ArgScript {
struct cICommand {
    virtual void AddRef();
    virtual void Release();
    virtual void Cast();
};
}
namespace ArgScript {
struct cCommandBase : cICommand {
    cIParser* mParser;
    int mRefCount;
    cCommandBase();                 // 0x0083c800
};
}
namespace ArgScript {
struct cFormatParser {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void AddParser(const char* name, cICommand* command);   // +0x18
};
}
struct cCommandStateT_cEffectsParser : ArgScript::cCommandBase {
    cCommandStateT_cEffectsParser() {}
    virtual void AddRef() = 0;
};
struct cCommandT_cEffectsParser : cCommandStateT_cEffectsParser {
    cCommandT_cEffectsParser() {}
    virtual void AddRef();
};
struct cSPSkinPaintClearCommand : cCommandT_cEffectsParser {
    uint32_t pad0c;
    cSPSkinPaintClearCommand() {}
    virtual void ParseLine();
};
// ---- items of slice s0052c230 end

// ---- items of slice s0052e1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace math {
namespace fpu {
template <typename T, int N> class Vector3Template_s0052_e1f0 { public:
    T x, y, z;
    T& operator[](int i) { return (&x)[i]; }
};
}
}
}
typedef rw::math::fpu::Vector3Template_s0052_e1f0<float, 0> Vector3_s0052_e1f0;
namespace EA {
template <typename T> class RefCountTemplate_s0052_e1f0 { public:
    RefCountTemplate_s0052_e1f0() : mRefCount(0) {}
    ~RefCountTemplate_s0052_e1f0() {}
    virtual int AddRef() = 0;
    virtual int Release();
    T mRefCount;
};
}
namespace EA {
template struct RefCountTemplate_s0052_e1f0<int>;
}
namespace EA {
namespace Swarm {
class cDescription_s0052_e1f0 : public RefCountTemplate_s0052_e1f0<int> { public:
    cDescription_s0052_e1f0() {}
};
}
}
inline bool WriteValue32(EA::IO::IStream* s, uint32_t value) { return EA::IO::WriteUint32(s, &value, 1, 0); }
inline bool Write(EA::IO::IStream* s, uint32_t value) { return WriteValue32(s, value); }
inline bool Write(EA::IO::IStream* s, int value) { return WriteValue32(s, (uint32_t)value); }
inline bool WriteFloat32(EA::IO::IStream* s, float value) { return EA::IO::WriteUint32(s, (uint32_t*)&value, 1, 0); }
inline bool Write(EA::IO::IStream* s, float value) { return WriteFloat32(s, value); }
inline bool WriteValue64(EA::IO::IStream* s, uint64_t value) { return EA::IO::WriteUint64(s, &value, 1, 0); }
inline bool Write(EA::IO::IStream* s, uint64_t value) { return WriteValue64(s, value); }
inline bool WriteBool(EA::IO::IStream* s, uint8_t value) { return EA::IO::StreamWrite(s, &value, 1); }
inline bool Write(EA::IO::IStream* s, bool value) { return WriteBool(s, value ? 1 : 0); }
struct cSPSkinPaintClearDescription_s0052_e1f0 : EA::Swarm::cDescription_s0052_e1f0 {   // 0x70
    int mDiffuseUserColor;          // +0x08
    Vector3_s0052_e1f0 mDiffuse;               // +0x0c
    Vector3_s0052_e1f0 mSpecBump;              // +0x18
    float mGlossFactor;             // +0x24
    float mPhongFactor;             // +0x28
    float mPartBumpScale;           // +0x2c
    float mPartSpecScale;           // +0x30
    float mHairAngle;               // +0x34
    float mHairLength;              // +0x38
    float mHairWidth;               // +0x3c
    float mHairTaper;               // +0x40
    float mHairCurl;                // +0x44
    float mHairWave;                // +0x48
    float mHairMessiness;           // +0x4c
    float mHairDensity;             // +0x50
    bool mHairFaceCamera;           // +0x54
    uint64_t mHairTextureInstance;  // +0x58
    uint64_t mHairPrintGeomInstance;// +0x60
    uint32_t mBitFlags;             // +0x68
};
// ---- items of slice s0052e1f0 end

// ---- items of slice s0052d460 begin (TODO(rewrite): local stubs, replace by canonical classes)
char gFormatScratch[0x800];
struct EastlString {
};

extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl isdigit(int);
extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern float g_SPPi;   // 0x015e0350

class cIParser_s0052d460 {
public:
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
#undef PV
    virtual float ParseFloat(const char* s) const;                       // +0x98
    virtual int ParseInt(const char* s) const;                           // +0x9c
    virtual unsigned int ParseUInt(const char* s) const;                 // +0xa0
    virtual void ParseVector2(const char* s) const;                      // +0xa4
    virtual Vector3_s0052d0d0 ParseVector3(const char* s) const;         // +0xa8
    virtual void ParseVector4(const char* s) const;                      // +0xac
    virtual Vector3_s0052d0d0 ParseColorRGB(const char* s) const;        // +0xb0
};
namespace EA {
template <class T> class AutoRefCount_s0052d460
{
public:
    AutoRefCount_s0052d460(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0052d460() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* mpObject;
};
}
namespace EA {
namespace ArgScript {
class cError_s0052d460 {
public:
    cError_s0052d460(const char* fmt, ...);   // 0x0052df30
    cError_s0052d460(const cError_s0052d460& other);
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator;
};
}
}
namespace EA {
namespace Swarm {
class cEffectsParser {
public:
    unsigned __int64 GetResourceInstance(int kind, const char* name);                          // 0x00a6ec40
    void AddAnonDescription(EA::ArgScript::cArguments& args, int type, void* desc, int flags);   // 0x00a6fd40
};
}
}

class cSPSkinPaintClearCommand_s0052d460 : public EA::ArgScript::cCommandBase {
public:
    EA::Swarm::cEffectsParser* mState;   // +0xc
    virtual void Execute(EA::ArgScript::cArguments& args);
};
// ---- items of slice s0052d460 end

// @ 0x0052d0d0
cSPSkinPaintClearDescription* ReadClearDescriptionCommand(EA::IO::IStream* stream, int version)
{
    cSPSkinPaintClearDescription* const p = new ("Swarm", 0, 0, 0, 0) cSPSkinPaintClearDescription();
    ReadClearDescription(stream, version, p);
    return p;
}

// @ 0x0052d160
inline cSPSkinPaintClearDescription::cSPSkinPaintClearDescription()
: mDiffuseUserColor(-1), mDiffuse(1.0f, 1.0f, 1.0f), mSpecBump(0.0f, 1.0f, 0.5f), mGlossFactor(0.5f),
      mPhongFactor(1.0f), mPartBumpScale(1.0f), mPartSpecScale(1.0f), mHairAngle(kDefaultHairAngle),
      mHairLength(0.0f), mHairWidth(0.03f), mHairTaper(1.0f), mHairCurl(0.0f), mHairWave(0.0f),
      mHairMessiness(0.0f), mHairDensity(1.0f), mHairFaceCamera(true), mHairTextureInstance(0),
      mHairPrintGeomInstance(0), mBitFlags(0)
{
}

// @ 0x0052d310
void WriteClearDescriptionCommand(cSPSkinPaintClearDescription* params, EA::IO::IStream* stream)
{
    WriteClearDescription(stream, params);
}

// @ 0x0052d330
void SWARM_SPSkinPaintClearAddCommands(ArgScript::cFormatParser* parser)
{
    parser->AddParser(kSPSkinPaintClearName, new ("ArgScript/SPSkinPaintClear", 0, 0, 0, 0) cSPSkinPaintClearCommand());
    parser->AddParser(kSPSkinPaintSettingsName, new ("ArgScript/SPSkinPaintClear", 0, 0, 0, 0) cSPSkinPaintClearCommand());
}

// @ 0x0052d460
// skinpaintClear [-rgb|-diffuse colorN|<color>] [-specBump <v3>] [-spec f] [-bump f] [-specExp|-exponent f]
//                [-gloss f] [-phong f] [-partBumpScale f] [-partSpecScale f] [-hair 9 values]
//                [-hairTexture name] [-hairPrintGeom name]
void cSPSkinPaintClearCommand_s0052d460::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* optArgs = args.MainArguments(0);
    bool hasBump = false;
    bool hasSpec = false;
    EA::AutoRefCount_s0052d460<cSPSkinPaintClearDescription> desc =
        new ("Skinner/Clear", 0, 0, 0, 0) cSPSkinPaintClearDescription();

    if ((optArgs = args.OptionArguments("rgb", 1)) != 0 || (optArgs = args.OptionArguments("diffuse", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagDiffuse;
        if (_strnicmp(optArgs[0], "color", 5) == 0 && isdigit((unsigned char)optArgs[0][5]))
        {
            int n = atol(optArgs[0] + 5) - 1;
            if (n < 0 || n >= 3)
                throw EA::ArgScript::cError_s0052d460("unknown paint color '%s'", optArgs[0]);
            desc->mDiffuseUserColor = n;
        }
        else
        {
            desc->mDiffuseUserColor = -1;
            desc->mDiffuse = ((cIParser_s0052d460*)mParser)->ParseColorRGB(optArgs[0]);
        }
    }
    if ((optArgs = args.OptionArguments("specBump", 1)) != 0)
    {
        desc->mBitFlags |= (1 << cSPSkinPaintClearDescription::kFlagSpec) | (1 << cSPSkinPaintClearDescription::kFlagBump) | (1 << cSPSkinPaintClearDescription::kFlagExponent);
        desc->mSpecBump = ((cIParser_s0052d460*)mParser)->ParseVector3(optArgs[0]);
        desc->mSpecBump[1] = SseClamp(desc->mSpecBump[1] * 255.0f, 1.0f, 60.0f) / 60.0f;
    }
    if ((optArgs = args.OptionArguments("spec", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagSpec;
        desc->mSpecBump[0] = SseClamp01(((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]));
        hasSpec = true;
    }
    if ((optArgs = args.OptionArguments("bump", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagBump;
        desc->mSpecBump[2] = SseClamp01(((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]));
        hasBump = true;
    }
    if ((optArgs = args.OptionArguments("specExp", 1)) != 0 || (optArgs = args.OptionArguments("exponent", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagExponent;
        desc->mSpecBump[1] = SseClamp(((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]), 1.0f, 60.0f) / 60.0f;
    }
    if ((optArgs = args.OptionArguments("gloss", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagGloss;
        desc->mGlossFactor = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]);
    }
    if ((optArgs = args.OptionArguments("phong", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagPhong;
        desc->mPhongFactor = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]);
    }
    if ((optArgs = args.OptionArguments("partBumpScale", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagPartBumpScale;
        desc->mPartBumpScale = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]);
    }
    if ((optArgs = args.OptionArguments("partSpecScale", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagPartSpecScale;
        desc->mPartSpecScale = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]);
    }
    if ((optArgs = args.OptionArguments("hair", 9)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagHair;
        desc->mHairLength = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[0]);
        desc->mHairAngle = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[1]) * (g_SPPi / 180.0f);
        desc->mHairWidth = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[2]);
        desc->mHairTaper = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[3]);
        desc->mHairCurl = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[4]);
        desc->mHairWave = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[5]);
        desc->mHairMessiness = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[6]);
        desc->mHairDensity = ((cIParser_s0052d460*)mParser)->ParseFloat(optArgs[7]);
        if (((cIParser_s0052d460*)mParser)->ParseInt(optArgs[8]) == 0)
            desc->mHairFaceCamera = false;
        else
            desc->mHairFaceCamera = true;
    }
    if ((optArgs = args.OptionArguments("hairTexture", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagHairTex;
        desc->mHairTextureInstance = mState->GetResourceInstance(0, optArgs[0]);
    }
    if ((optArgs = args.OptionArguments("hairPrintGeom", 1)) != 0)
    {
        desc->mBitFlags |= 1 << cSPSkinPaintClearDescription::kFlagHairPrintGeom;
        desc->mHairPrintGeomInstance = mState->GetResourceInstance(2, optArgs[0]);
    }
    if (desc->mBitFlags == 0)
        throw EA::ArgScript::cError_s0052d460("must specify at least one option");
    if (hasBump != hasSpec)
        throw EA::ArgScript::cError_s0052d460("must clear bump and spec channels simultaneously");
    mState->AddAnonDescription(args, 0x22, desc, 0);
}

// @ 0x0052df30
extern "C" int* ErrorStringCtor(int* out, const char* fmt, ...) throw(...)
{    struct LocalStr {
        __forceinline static void Assign(EastlString* self, const char* p) {
            unsigned int scratch[1];
            ((BasicString*)self)->assign(p, p + strlen(p));
        }
    };
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[0] = (int)&reinterpret_cast<void*&>(gEmptyString16);
    out[1] = out[0];
    out[2] = out[0] + 1;
    va_list ap;
    va_start(ap, fmt);
    Vsnprintf8(gFormatScratch, 0x800, fmt, ap);
    LocalStr::Assign((EastlString*)out, gFormatScratch);
    return out;}

// ---- items moved from slice s0052d460 begin (stand-in with a slice-address name)
struct MapStr {
    void* p0;
    void* p1;
    void* p2;
    void RangeInitialize(char const *first, char const *last);   // 0x0047d390
    MapStr(void** range);              // 0x0052dfe0
};
// @ 0x0052dfe0
MapStr::MapStr(void** range)
{
    p0 = 0;
    p1 = 0;
    p2 = 0;
    RangeInitialize((const char *)range[0], (const char *)range[1]);
}
// ---- items moved from slice s0052d460 end

// @ 0x0052e030
inline bool ReadFloat32(EA::IO::IStream* s, float* p) { return EA::IO::ReadInt32(s, (int32_t*)p, 1, 0); }
inline bool ReadBits32(EA::IO::IStream* s, uint32_t* p) { return EA::IO::ReadInt32(s, (int32_t*)p, 1, 0); }
void ReadSkinPaintData(EA::IO::IStream* self, int version, cSPSkinPaintClearDescription_s0052_e1f0* data)
{
    EA::IO::ReadInt32(self, &data->mDiffuseUserColor, 1, 0);
    self->Read(&data->mDiffuse, 0xc);
    self->Read(&data->mSpecBump, 0xc);
    if (version >= 2)
        ReadFloat32(self, &data->mGlossFactor);
    if (version >= 3)
        ReadFloat32(self, &data->mPhongFactor);
    ReadFloat32(self, &data->mPartBumpScale);
    ReadFloat32(self, &data->mPartSpecScale);
    ReadFloat32(self, &data->mHairAngle);
    ReadFloat32(self, &data->mHairLength);
    ReadFloat32(self, &data->mHairWidth);
    ReadFloat32(self, &data->mHairTaper);
    ReadFloat32(self, &data->mHairCurl);
    ReadFloat32(self, &data->mHairWave);
    ReadFloat32(self, &data->mHairMessiness);
    ReadFloat32(self, &data->mHairDensity);
    EA::IO::ReadBool8(self, &data->mHairFaceCamera);
    EA::IO::ReadUint64(self, &data->mHairTextureInstance, 1, 0);
    EA::IO::ReadUint64(self, &data->mHairPrintGeomInstance, 1, 0);
    ReadBits32(self, &data->mBitFlags);
}

// @ 0x0052e1f0
void WriteClearDescription(EA::IO::IStream* s, cSPSkinPaintClearDescription_s0052_e1f0* d)
{
    Write(s, d->mDiffuseUserColor);
    s->Write(&d->mDiffuse, 12);
    s->Write(&d->mSpecBump, 12);
    Write(s, d->mGlossFactor);
    Write(s, d->mPhongFactor);
    Write(s, d->mPartBumpScale);
    Write(s, d->mPartSpecScale);
    Write(s, d->mHairAngle);
    Write(s, d->mHairLength);
    Write(s, d->mHairWidth);
    Write(s, d->mHairTaper);
    Write(s, d->mHairCurl);
    Write(s, d->mHairWave);
    Write(s, d->mHairMessiness);
    Write(s, d->mHairDensity);
    Write(s, d->mHairFaceCamera);
    Write(s, d->mHairTextureInstance);
    Write(s, d->mHairPrintGeomInstance);
    Write(s, d->mBitFlags);
}

// @ 0x0120bcb0 __unwindfunclet$?Execute@cSPSkinPaintClearCommand_s0052d460@@UAEXAAVcArguments@ArgScript@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0052d460)

// Globals this file owns
float g_SPPi;   // 0x015e0350
float kDefaultHairAngle;   // 0x015e0574
