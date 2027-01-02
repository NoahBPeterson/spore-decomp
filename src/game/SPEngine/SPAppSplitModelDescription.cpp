// src/game/SPEngine/SPAppSplitModelDescription.cpp -- Spore split-model kernel and controller ArgScript descriptions.

#include "EA/Allocator/GlobalOperators.h"
#include <new>
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/IO/IStream.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/Swarm/cDescription.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "eastl/cleared_string8.h"
#include <string.h>
#include <intrin.h>
struct BasicString { BasicString* assign(char const*, char const*); };
void NoOp(void);
extern "C" void* const kRefCountBaseVtbl[];
extern wchar_t gEmptyString16[];
struct BasicString;
namespace EA {
namespace Swarm {
struct cEffectsParser_s535880 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedB(int, int, void*);  // 0x00a6f0d0
    int GetInheritedDescription(int, int, void*);  // 0x00a6f090
}; } }
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
    void InstallB(char const*, int, int);  // 0x00a6fa50
};
void operator delete[](void*);  // 0x00f47380
extern "C" int* ErrorStringCtor(int* out, const char* fmt, ...) throw(...);  // 0x0052df30

using EA::ArgScript::cError;

extern "C" char kMapDescriptionVtable[];           // 0x01453948 (Swarm::MapDescription vtable)
struct SplitKernelTypeName { const char* mName; int mValue; };
SplitKernelTypeName kSplitModelKernelTypeCommands[] = {  // 0x0153f1c8
    { "plane", 0 }, { "sphere", 1 }, { "cylinder", 2 }, { 0, 0 }
};
void* gCmdKeySplitSlider = (void*)"splitController";  // 0x0153f1e8
const char* gCmdKeySplitKernelType = "type";  // 0x0153f1b0
const char* gCmdKeySplitKernelNormal = "normal";  // 0x0153f1b4
const char* gCmdKeySplitKernelOffset = "offset";  // 0x0153f1b8
const char* gCmdKeySplitKernelRadius = "radius";  // 0x0153f1bc
const char* gCmdKeySplitKernelDirection = "direction";  // 0x0153f1c0
const char* gCmdKeySplitKernelOrigin = "origin";  // 0x0153f1c4
extern "C" const cSPVector3 gDefaultVector_1638c48;             // 0x01638c48

int gSplitModelKernelInfoA = 0;                  // 0x01675c54
int gSplitModelKernelInfoB = 0;                  // 0x01675c58
int gSplitModelKernelCreateFunc = 0;             // 0x01675c3c
int gSplitModelKernelReadFunc = 0;               // 0x01675c48
int gSplitModelKernelWriteFunc = 0;              // 0x01675c4c
int gSplitControllerAddCommandsFunc = 0;         // 0x016763d4
int gSplitControllerCreateFunc = 0;              // 0x016763dc
int gSplitControllerGuiFunc = 0;                 // 0x016763e0
int gSplitControllerFlagA = 0;                   // 0x016763e8
int gSplitControllerFlagB = 0;                   // 0x016763ec

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

namespace EA {
namespace ArgScript {
extern "C" uint32_t ParseEnum(const char* value, const SplitKernelTypeName* table);                        // 0x00840bb0

// The cError constructor's body is the one definition at 0x0052df30, spelled with C linkage as
// ErrorStringCtor in SPBake/SPSkinPaintClearDescription.cpp.  Keep the `throw cError(...)` sites
// below calling the plain constructor (their bytes are retail-exact) and bind that mangled name
// to the shared C-linkage definition through this thin forwarder.
cError::cError(char const* fmt, ...)
{
    ErrorStringCtor(reinterpret_cast<int*>(this), fmt);
}

// The compiler-generated members, which `throw cError(...)` names.
cError::~cError() {}
cError::cError(cError const& other) : mMessage(other.mMessage) {}
}  // namespace ArgScript

namespace IO {
bool ReadInt32(IStream* s, int32_t* p, unsigned n, int endian);                              // 0x0093a780
}  // namespace IO

namespace Swarm {

class cEffectsParser {
public:
    void AddAnonDescription(void* args, int type, void* desc, int flag);  // 0x00a6fd40
};
}  // namespace Swarm
}  // namespace EA


namespace {

struct CommandServer {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void RegisterEffectCommand(void* key, void* cmd) {} // +0x14
    virtual void RegisterGroupCommand(void* key, void* cmd) {}  // +0x18
};

struct KernelPlaneData {
    cSPVector3 normal;      // +0x00
    float offset;           // +0x0c
};

struct KernelSphereData {
    cSPVector3 origin;      // +0x00
    float radius;           // +0x0c
};

struct KernelCylinderData {
    cSPVector3 origin;      // +0x00
    cSPVector3 direction;   // +0x0c
    float radius;           // +0x18
};

struct KernelData16 {
    uint32_t words[4];
};

union KernelDataPtr {
    void* raw;
    KernelPlaneData* plane;
    KernelSphereData* sphere;
    KernelCylinderData* cylinder;
    KernelData16* words16;
};

}  // namespace

struct cSafeDynamicKernelStorage {
    int mKernelType;                    // +0x0
    KernelDataPtr mKernelData;          // +0x4
    KernelDataPtr mKernelDataVariation; // +0x8

    cSafeDynamicKernelStorage() : mKernelType(-1)
    {
        mKernelData.raw = 0;
        mKernelDataVariation.raw = 0;
    }
    cSafeDynamicKernelStorage(const cSafeDynamicKernelStorage& other);      // 0x007dfc20

    void SetKernelType(int type);                                           // 0x007e0340
    void SetNormal(const cSPVector3& value, const cSPVector3& variation);   // 0x007e0420
    void SetOrigin(const cSPVector3& value, const cSPVector3& variation);   // 0x007e0480
    void SetRadius(float value, float variation);                           // 0x007e04f0
    // the plane kernel's offset (retail inlines it in 0x007e0a60): only a plane kernel (type 0) has one
    void SetOffset(float value, float variation)
    {
        if (mKernelType != 0)
            throw EA::ArgScript::cError("Either type not specified or type does not support this parameter");
        mKernelData.plane->offset = value;
        mKernelDataVariation.plane->offset = variation;
    }
    void SetDirection(const cSPVector3& value, const cSPVector3& variation);// 0x007e0570
    cSafeDynamicKernelStorage& operator=(const cSafeDynamicKernelStorage& other); // 0x007e05e0
    void Read(EA::IO::IStream* stream);                                     // 0x007e06b0
};

namespace EA { namespace Swarm {
inline cDescription::cDescription() {}
inline cDescription::~cDescription() {}
} }

struct cSplitModelKernelDescription : EA::Swarm::cDescription {
    cSafeDynamicKernelStorage mData;    // +0x8

    cSplitModelKernelDescription() {}
    cSplitModelKernelDescription(const cSplitModelKernelDescription& other);  // 0x007e0110
    cSplitModelKernelDescription& operator=(const cSplitModelKernelDescription& other)
    {
        mData = other.mData;
        return *this;
    }
};

// What the kernel block's commands fill in.
struct KernelState : EA::ArgScript::cState {
    enum { kStateID = 0x30aa211 };
    cSplitModelKernelDescription mDesc; // +0x4
    KernelState() : EA::ArgScript::cState(kStateID) {}
};
struct SplitControllerState : EA::ArgScript::cState {
    enum { kStateID = 0x30aa211 };
    EA::Swarm::cDescription mDesc;      // +0x4
    SplitControllerState() : EA::ArgScript::cState(kStateID) {}
};

typedef EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cBlockCommandBase> EffectBlockCommand;

// "ArgScript/SplitControllerEffect"
struct cSplitControllerEffectCommand : EffectBlockCommand {   // vtable 0x01412eec
    SplitControllerState mController;           // +0x34
    eastl::cleared_string8 mName;               // +0x40

    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state); // 0x007e0160
    virtual void Execute(EA::ArgScript::cArguments* args);   // 0x007e07f0
    virtual void OnEndBlock(bool failed);                    // 0x007e01a0
};

struct cSplitModelKernelTypeCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

struct cSplitModelKernelOffsetCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

struct cSplitModelKernelRadiusCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

struct cSplitModelKernelNormalCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

struct cSplitModelKernelOriginCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

struct cSplitModelKernelDirectionCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

// "ArgScript/SplitModelKernelEffect"
struct cSplitModelKernelEffectCommand : EffectBlockCommand {  // vtable 0x01412d64
    KernelState mKernel;                        // +0x34
    eastl::cleared_string8 mName;               // +0x4c

    cSplitModelKernelEffectCommand();                        // 0x007dfe80
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state); // 0x007dfed0
    virtual void Execute(EA::ArgScript::cArguments* args);   // 0x007e0e30
    virtual void OnEndBlock(bool failed);                    // 0x007e0200
};

void* SplitModelKernelCreate(void* host);                           // 0x007e0280
void SplitModelKernelWrite(void* stream, void* desc);               // 0x007dfbd0
void *SplitControllerCreate();                                       // 0x007dfbf0

// @ 0x007dfc20
cSafeDynamicKernelStorage::cSafeDynamicKernelStorage(const cSafeDynamicKernelStorage& other)
{
    switch (other.mKernelType) {
    case 0:
        mKernelData.plane = new ("App", 0, 0, 0, 0) KernelPlaneData(*other.mKernelData.plane);
        mKernelDataVariation.plane = new ("App", 0, 0, 0, 0) KernelPlaneData(*other.mKernelDataVariation.plane);
        break;
    case 1:
        mKernelData.sphere = new ("App", 0, 0, 0, 0) KernelSphereData(*other.mKernelData.sphere);
        mKernelDataVariation.sphere = new ("App", 0, 0, 0, 0) KernelSphereData(*other.mKernelDataVariation.sphere);
        break;
    case 2:
        mKernelData.cylinder = new ("App", 0, 0, 0, 0) KernelCylinderData(*other.mKernelData.cylinder);
        mKernelDataVariation.cylinder = new ("App", 0, 0, 0, 0) KernelCylinderData(*other.mKernelDataVariation.cylinder);
        break;
    default:
        mKernelData.raw = 0;
        mKernelDataVariation.raw = 0;
        break;
    }
    mKernelType = other.mKernelType;
}

// declarations for cDescCtx::FUN_007dfd90 (slice s007df780), shared with _at_007d0000.cpp
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments*, char const*, int, bool);  // 0x00a6fc30
    void AddAnonDescription(EA::ArgScript::cArguments*, int, int, bool);      // 0x00a6fd40
};
inline void EA::Swarm::cEffectsParser::AddAnonDescription(void* args, int type, void* desc, int flag)
{
    ((cEffectsParser_s00a6_f110__g7*)this)->AddAnonDescription((EA::ArgScript::cArguments*)args, type, (int)desc, flag != 0);
}
namespace EA { namespace ArgScript {
class cArguments_s007d_f780 { public: };
} }
struct GmeRefCount {                                       // RefCountTemplate<int>: vptr + count
    GmeRefCount() : mnRefCount(0) {}
    virtual ~GmeRefCount() {}                              // slot 0: scalar deleting dtor
    int mnRefCount;                                   // +4
};
inline void ReleaseRef(GmeRefCount* p) {                   // inline RefCountTemplate::Release
    int n = p->mnRefCount - 1;
    p->mnRefCount = p->mnRefCount - 1;
    if (n == 0) { p->mnRefCount = 1; delete p; }
}
struct AutoRefAdd {
    GmeRefCount* mpObject;
    AutoRefAdd(GmeRefCount* p) : mpObject(p) { if (p) ++p->mnRefCount; }
    ~AutoRefAdd() { if (mpObject) ReleaseRef(mpObject); }
};
struct SwarmAnonDesc : GmeRefCount {
    virtual ~SwarmAnonDesc() {}
};
struct cDescCtx {
    char  mPad[0xc];
    void* mParser;                       // +0xc

    void FUN_007dfd90(EA::ArgScript::cArguments_s007d_f780* args);
};

// @ 0x007dfd90
void cDescCtx::FUN_007dfd90(EA::ArgScript::cArguments_s007d_f780* args)
{
    int count;
    const char** av = ((const char**)((EA::ArgScript::cArguments*)args)->MainArguments(&count, 0, 1));
    if (count == 1) {
        ((cEffectsParser_s00a6_f110__g7*)mParser)->AddDescription((EA::ArgScript::cArguments*)args, av[0], 0x29, 0);
        return;
    }
    void* mem = operator new[](8, "Swarm", 0, 0, 0, 0);
    GmeRefCount* obj = mem ? new (mem) SwarmAnonDesc() : 0;
    AutoRefAdd ref(obj);
    ((EA::Swarm::cEffectsParser*)mParser)->AddAnonDescription(args, 0x29, ref.mpObject, 0);
}

// @ 0x007dfe80
__declspec(noinline) cSplitModelKernelEffectCommand::cSplitModelKernelEffectCommand()
{
}

// @ 0x007dfed0
void cSplitModelKernelEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&mKernel);
    RegisterCommand(gCmdKeySplitKernelType,
        new ("ArgScript/SplitModelKernelType", 0, 0, 0, 0) cSplitModelKernelTypeCommand());
    RegisterCommand(gCmdKeySplitKernelOffset,
        new ("ArgScript/SplitModelKernelOffset", 0, 0, 0, 0) cSplitModelKernelOffsetCommand());
    RegisterCommand(gCmdKeySplitKernelRadius,
        new ("ArgScript/SplitModelKernelRadius", 0, 0, 0, 0) cSplitModelKernelRadiusCommand());
    RegisterCommand(gCmdKeySplitKernelNormal,
        new ("ArgScript/SplitModelKernelNormal", 0, 0, 0, 0) cSplitModelKernelNormalCommand());
    RegisterCommand(gCmdKeySplitKernelDirection,
        new ("ArgScript/SplitModelKernelDirection", 0, 0, 0, 0) cSplitModelKernelDirectionCommand());
    RegisterCommand(gCmdKeySplitKernelOrigin,
        new ("ArgScript/SplitModelKernelOrigin", 0, 0, 0, 0) cSplitModelKernelOriginCommand());
}

// @ 0x007e0110
__declspec(noinline)
cSplitModelKernelDescription::cSplitModelKernelDescription(const cSplitModelKernelDescription& other)
    : mData(other.mData)
{
}

// @ 0x007e0160
void cSplitControllerEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&mController);
}

// @ 0x007e01a0
void cSplitControllerEffectCommand::OnEndBlock(bool failed)
{
    if (!failed) {
        EA::Swarm::cDescription* desc = new ("Swarm", 0, 0, 0, 0) EA::Swarm::cDescription();
        ((::DescInstaller*)mState)->InstallA(mName.mpBegin, 0x29, (int)(desc));
    }
}

// @ 0x007e0200
void cSplitModelKernelEffectCommand::OnEndBlock(bool failed)
{
    if (!failed) {
        cSplitModelKernelDescription* desc = new ("Swarm", 0, 0, 0, 0) cSplitModelKernelDescription(mKernel.mDesc);
        ((::DescInstaller*)mState)->InstallB(mName.mpBegin, 0x10, (int)(desc));
    }
}

// the effects parser as the description factory sees it (slot 5 takes the key and the description)
struct IEffectHost_s007e0280 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04();
    virtual void* AddDescription(void* key, void* desc);   // +0x14
};
extern void* g_0153f1ac;                                   // 0x0153f1ac

// @ 0x007e0280
void* SplitModelKernelCreate(void* host)
{
    cSplitModelKernelEffectCommand* effect =
        new ("ArgScript/SplitModelKernelEffect", 0, 0, 0, 0) cSplitModelKernelEffectCommand();
    return static_cast<IEffectHost_s007e0280*>(host)->AddDescription(g_0153f1ac, effect);
}

// The effect block commands' destructors are the compiler's.
// @ 0x007e02f0
// @ 0x007e0950

// @ 0x007e0340
void cSafeDynamicKernelStorage::SetKernelType(int type)
{
    if (mKernelData.raw != 0) {
        operator delete[](mKernelData.raw);
        mKernelData.raw = 0;
    }
    if (mKernelDataVariation.raw != 0) {
        operator delete[](mKernelDataVariation.raw);
        mKernelDataVariation.raw = 0;
    }
    switch (type) {
    case 0:
        mKernelData.raw = operator new[](sizeof(KernelPlaneData), "App", 0, 0, 0, 0);
        mKernelDataVariation.raw = operator new[](sizeof(KernelPlaneData), "App", 0, 0, 0, 0);
        break;
    case 1:
        mKernelData.raw = operator new[](sizeof(KernelSphereData), "App", 0, 0, 0, 0);
        mKernelDataVariation.raw = operator new[](sizeof(KernelSphereData), "App", 0, 0, 0, 0);
        break;
    case 2:
        mKernelData.raw = operator new[](sizeof(KernelCylinderData), "App", 0, 0, 0, 0);
        mKernelDataVariation.raw = operator new[](sizeof(KernelCylinderData), "App", 0, 0, 0, 0);
        break;
    default:
        if (type < 0) {
            mKernelType = type;
            mKernelData.raw = 0;
            return;
        }
        throw cError("Unknown split model kernel type.");
    }
    mKernelType = type;
}

// @ 0x007e0420
void cSafeDynamicKernelStorage::SetNormal(const cSPVector3& normal, const cSPVector3& variation)
{
    if (mKernelType != 0)
        throw cError("Either type not specified or type does not support this parameter");
    mKernelData.plane->normal = normal;
    mKernelDataVariation.plane->normal = variation;
}

// @ 0x007e0480
void cSafeDynamicKernelStorage::SetOrigin(const cSPVector3& origin, const cSPVector3& variation)
{
    // Two separate case bodies (not one grouped label): cl folds a grouped label into a range test, while the
    // original dispatches with the `sub eax,1 / je` chain and merges the identical tails afterwards.
    switch (mKernelType) {
    default:
        throw cError("Either type not specified or type does not support this parameter");
    case 1:
        mKernelData.sphere->origin = origin;
        mKernelDataVariation.sphere->origin = variation;
        return;
    case 2:
        mKernelData.sphere->origin = origin;
        mKernelDataVariation.sphere->origin = variation;
        return;
    }
}

// @ 0x007e04f0
void cSafeDynamicKernelStorage::SetRadius(float radius, float variation)
{
    switch (mKernelType) {
    default:
        throw cError("Either type not specified or type does not support this parameter");
    case 2:
        mKernelData.cylinder->radius = radius;
        mKernelDataVariation.cylinder->radius = variation;
        return;
    case 1:
        mKernelData.sphere->radius = radius;
        mKernelDataVariation.sphere->radius = variation;
        return;
    }
}

// @ 0x007e0570
void cSafeDynamicKernelStorage::SetDirection(const cSPVector3& direction, const cSPVector3& variation)
{
    switch (mKernelType) {
    default:
        throw cError("Either type not specified or type does not support this parameter");
    case 2:
        mKernelData.cylinder->direction = direction;
        mKernelDataVariation.cylinder->direction = variation;
        return;
    }
}

// @ 0x007e05e0
cSafeDynamicKernelStorage& cSafeDynamicKernelStorage::operator=(const cSafeDynamicKernelStorage& other)
{
    SetKernelType(other.mKernelType);
    switch (other.mKernelType) {
    case 0:
        *mKernelData.plane = *other.mKernelData.plane;
        *mKernelDataVariation.plane = *other.mKernelDataVariation.plane;
        break;
    case 1:
        *mKernelData.sphere = *other.mKernelData.sphere;
        *mKernelDataVariation.sphere = *other.mKernelDataVariation.sphere;
        break;
    case 2:
        *mKernelData.cylinder = *other.mKernelData.cylinder;
        *mKernelDataVariation.cylinder = *other.mKernelDataVariation.cylinder;
        break;
    default:
        SetKernelType(-1);
        break;
    }
    return *this;
}

// @ 0x007e06b0
void cSafeDynamicKernelStorage::Read(EA::IO::IStream* stream)
{
    EA::IO::ReadInt32(stream, &mKernelType, 1, 0);
    SetKernelType(mKernelType);
    // Retail tests the type with an unsigned quantity (`sub eax,0 / je`, `sub eax,1 / je`, `sub eax,1 / jne`),
    // so a negative type falls through to the end of the switch; case 0 before case 1 preserves that chain.
    switch (mKernelType) {
    case 0:
        stream->Read(&mKernelData.plane->normal, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelData.plane->offset), 1, 0);
        stream->Read(&mKernelDataVariation.plane->normal, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelDataVariation.plane->offset), 1, 0);
        break;
    case 1:
        stream->Read(&mKernelData.sphere->origin, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelData.sphere->radius), 1, 0);
        stream->Read(&mKernelDataVariation.sphere->origin, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelDataVariation.sphere->radius), 1, 0);
        break;
    case 2:
        stream->Read(&mKernelData.cylinder->origin, sizeof(cSPVector3));
        stream->Read(&mKernelData.cylinder->direction, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelData.cylinder->radius), 1, 0);
        stream->Read(&mKernelDataVariation.cylinder->origin, sizeof(cSPVector3));
        stream->Read(&mKernelDataVariation.cylinder->direction, sizeof(cSPVector3));
        EA::IO::ReadInt32(stream, reinterpret_cast<int32_t*>(&mKernelDataVariation.cylinder->radius), 1, 0);
        break;
    }
}

// @ 0x007e07a0
cSplitModelKernelDescription* SplitModelKernelRead(EA::IO::IStream* stream)
{
    cSplitModelKernelDescription* desc =
        new ("Swarm", 0, 0, 0, 0) cSplitModelKernelDescription();
    desc->mData.Read(stream);
    return desc;
}

// @ 0x007e07f0
void cSplitControllerEffectCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* argv = args->MainArguments(&count, 1, 3);
    const char* name = argv[0];
    mName.assign(name, name + strlen(name));
    if (count > 1)
        ((EA::Swarm::cEffectsParser_s535880*)mState)->GetInheritedDescription((int)argv, count, (void*)0x29);
    mParser->StartBlock(this);
}

// "ArgScript/GroupSplitController" (virtual table 0x01412d4c)
struct cGroupSplitControllerCommand : public EA::ArgScript::cCommandBase {
    void* mpEffectsParser;                      // +0xc
    virtual void Execute(EA::ArgScript::cArguments* args);
};

// @ 0x007e0850
void SplitControllerAddCommands(void* self, void* server)
{
    cSplitControllerEffectCommand* const effect = new ("ArgScript/SplitControllerEffect", 0, 0, 0, 0) cSplitControllerEffectCommand();
    static_cast<CommandServer*>(server)->RegisterEffectCommand(gCmdKeySplitSlider, effect);
    cGroupSplitControllerCommand* const group = new ("ArgScript/GroupSplitController", 0, 0, 0, 0) cGroupSplitControllerCommand();
    static_cast<CommandServer*>(self)->RegisterGroupCommand(gCmdKeySplitSlider, group);
}

// @ 0x007e09a0
void InitSplitModelDescriptions(void)
{
    gSplitModelKernelInfoA = 2;
    gSplitModelKernelInfoB = 2;
    gSplitModelKernelCreateFunc = reinterpret_cast<int>(&SplitModelKernelCreate);
    gSplitModelKernelReadFunc = reinterpret_cast<int>(&SplitModelKernelRead);
    gSplitModelKernelWriteFunc = reinterpret_cast<int>(&SplitModelKernelWrite);
    gSplitControllerAddCommandsFunc = reinterpret_cast<int>(&SplitControllerAddCommands);
    gSplitControllerCreateFunc = reinterpret_cast<int>(&SplitControllerCreate);
    gSplitControllerGuiFunc = reinterpret_cast<int>(&NoOp);
    gSplitControllerFlagA = 1;
    gSplitControllerFlagB = 1;
}

// @ 0x007e0a00
void cSplitModelKernelTypeCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    if (mState->mDesc.mData.mKernelType >= 0)
        throw cError("Type already specified.");
    mState->mDesc.mData.SetKernelType(
        EA::ArgScript::ParseEnum(argv[0], kSplitModelKernelTypeCommands));
}

// @ 0x007e0a60
void cSplitModelKernelOffsetCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    float value = mParser->ParseFloat(argv[0]);
    const char* const* optionArgs = args->OptionArguments("vary", 1);
    if (optionArgs) {
        cSafeDynamicKernelStorage* d = &mState->mDesc.mData;
        d->SetOffset(value, mParser->ParseFloat(optionArgs[0]));
    } else {
        mState->mDesc.mData.SetOffset(value, 0.0f);
    }
}

// @ 0x007e0b50
void cSplitModelKernelRadiusCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    float value = mParser->ParseFloat(argv[0]);
    const char* const* optionArgs = args->OptionArguments("vary", 1);
    float variation;
    if (optionArgs)
        variation = mParser->ParseFloat(optionArgs[0]);
    else
        variation = 0.0f;
    mState->mDesc.mData.SetRadius(value, variation);
}


// @ 0x007e0bc0
void cSplitModelKernelNormalCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args->OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetNormal(value, variation);
    } else {
        mState->mDesc.mData.SetNormal(value, gDefaultVector_1638c48);
    }
}

// @ 0x007e0c90
void cSplitModelKernelOriginCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args->OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetOrigin(value, variation);
    } else {
        mState->mDesc.mData.SetOrigin(value, gDefaultVector_1638c48);
    }
}

// @ 0x007e0d60
void cSplitModelKernelDirectionCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args->OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetDirection(value, variation);
    } else {
        mState->mDesc.mData.SetDirection(value, gDefaultVector_1638c48);
    }
}

// @ 0x007e0e30
void cSplitModelKernelEffectCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* const argv = args->MainArguments(&count, 1, 3);
    const char* const name = argv[0];
    mName.assign(name, name + strlen(name));
    mKernel.mDesc = cSplitModelKernelDescription();
    if (count > 1) {
        cSplitModelKernelDescription* const inherited = (cSplitModelKernelDescription*)((EA::Swarm::cEffectsParser_s535880*)mState)->GetInheritedB((int)argv, count, (void*)0x10);
        if (inherited)
            mKernel.mDesc = *inherited;
    }
    mParser->StartBlock(this);
}

// @ 0x012162a0 __unwindfunclet$?OnRegister@cSplitModelKernelEffectCommand@@UAEXPAVcIParser@ArgScript@EA@@PAUcState@34@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007dfed0)
