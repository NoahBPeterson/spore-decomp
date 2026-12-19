// src/game/SPBake/SPSkinPaintClearDescription.cpp -- migrated from slice(s) s0052d460, s0052e1f0, s0052c230 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintClearDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include <stdarg.h>
#include "rw/math/vpu/Vector3.h"
#include "EA/IO/StreamAdapter.h"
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
};
struct cSPSkinPaintClearDescription : EA::Swarm::cDescription_s0052_c230 {   // 0x70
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
    virtual ~cSPSkinPaintClearDescription();
};
struct IStream;
void ReadClearDescription(IStream* stream, int version, cSPSkinPaintClearDescription* params);    // 0x0052e030
void WriteClearDescription(IStream* stream, cSPSkinPaintClearDescription* params);                 // 0x0052e1f0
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
    virtual void AddRef();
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
    virtual int AddRef();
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
extern void*   DAT_01667bac;
int  Vsnprintf8(char* buf, uint32_t n, const char* fmt, ...);          // 0x00938400
struct EastlString {
};
// ---- items of slice s0052d460 end

// @ 0x0052d0d0
cSPSkinPaintClearDescription* ReadClearDescriptionCommand(IStream* stream, int version)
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
void WriteClearDescriptionCommand(cSPSkinPaintClearDescription* params, IStream* stream)
{
    WriteClearDescription(stream, params);
}

// @ 0x0052d330
void SWARM_SPSkinPaintClearAddCommands(ArgScript::cFormatParser* parser)
{
    parser->AddParser(kSPSkinPaintClearName, new ("ArgScript/SPSkinPaintClear", 0, 0, 0, 0) cSPSkinPaintClearCommand());
    parser->AddParser(kSPSkinPaintSettingsName, new ("ArgScript/SPSkinPaintClear", 0, 0, 0, 0) cSPSkinPaintClearCommand());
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
    out[0] = (int)&DAT_01667bac;
    out[1] = out[0];
    out[2] = out[0] + 1;
    va_list ap;
    va_start(ap, fmt);
    Vsnprintf8(gFormatScratch, 0x800, fmt, ap);
    LocalStr::Assign((EastlString*)out, gFormatScratch);
    return out;}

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
