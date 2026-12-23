// src/game/SPEngine/SPAppSplitModelDescription.cpp -- Spore split-model kernel and controller ArgScript descriptions.

#include "EA/Allocator/GlobalOperators.h"
#include <new>
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/IO/IStream.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include <string.h>
#include <intrin.h>
namespace EA {
namespace Swarm {
struct cEffectsParser_s00a6_dfc0 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedB(int, int, void*);  // 0x00a6f0d0
}; } }
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
};
void operator delete[](void*);  // 0x00f47380
extern "C" int* ErrorStringCtor(int* out, const char* fmt, ...) throw(...);  // 0x0052df30

using EA::ArgScript::cError;

extern "C" char kMapDescriptionVtable[];           // 0x01453948 (Swarm::MapDescription vtable)
extern const char* kSplitModelKernelTypeCommands;   // 0x0153f1c8
extern void* gCmdKeySplitSlider;                    // 0x0153f1e8
extern const char* gCmdKeySplitKernelType;          // 0x0153f1b0
extern const char* gCmdKeySplitKernelNormal;        // 0x0153f1b4
extern const char* gCmdKeySplitKernelOffset;        // 0x0153f1b8
extern const char* gCmdKeySplitKernelRadius;        // 0x0153f1bc
extern const char* gCmdKeySplitKernelDirection;     // 0x0153f1c0
extern const char* gCmdKeySplitKernelOrigin;        // 0x0153f1c4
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
extern "C" uint32_t ParseEnum(const char* value, const char** table);                        // 0x00840bb0

// The cError constructor's body is the one definition at 0x0052df30, spelled with C linkage as
// ErrorStringCtor in SPBake/SPSkinPaintClearDescription.cpp.  Keep the `throw cError(...)` sites
// below calling the plain constructor (their bytes are retail-exact) and bind that mangled name
// to the shared C-linkage definition through this thin forwarder.
cError::cError(char const* fmt, ...)
{
    ErrorStringCtor(reinterpret_cast<int*>(this), fmt);
}
}  // namespace ArgScript

namespace IO {
bool ReadInt32(IStream* s, int32_t* p, unsigned n, int endian);                              // 0x0093a780
}  // namespace IO

namespace Swarm {
extern void* kDescriptionVtable[];                                                           // 0x013ef094

class cEffectsParser {
public:
    void AddAnonDescription(void* args, int type, void* desc, int flag);  // 0x00a6fd40
};
}  // namespace Swarm
}  // namespace EA

namespace {

// Retail EA::ArgScript::cIParser vtable is shifted +1 slot (+4B) relative to the dev header
// starting at slot 18 (ParseStreamNoThrow) through StartBlock (+0x8c) .. ParseVector3 (+0xa8).
struct cRetailArgScriptParser {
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void StartBlock(void* cmd);                 // +0x8c (slot 35)
    virtual void v36();                                 // +0x90
    virtual void v37();                                 // +0x94
    virtual float ParseFloat(const char* s);            // +0x98 (slot 38)
    virtual void v39();                                 // +0x9c
    virtual int ParseInt(const char* s);                // +0xa0 (slot 40)
    virtual void v41();                                 // +0xa4
    virtual cSPVector3 ParseVector3(const char* s);     // +0xa8 (slot 42)
    virtual void v43();                                 // +0xac
};

inline cRetailArgScriptParser* RetailParser(EA::ArgScript::cIParser* parser)
{
    return reinterpret_cast<cRetailArgScriptParser*>(parser);
}

struct cBlockCommandBase : public EA::ArgScript::cCommandBase {
    void* mChildState;      // +0x0c
    char  mCommands[0x20];  // +0x10
    void DestroyBase();     // 0x0083cd90
    void BaseOnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state); // 0x0083c780
    void SetUserData(void* data);                                                      // 0x00fd9450
};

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

// the block command base members, as free thiscall-shaped functions in the global namespace so their retail addresses are named
struct BlockReg_007dfed0 {
  void BaseOnRegister_0083c780(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
  void SetUserData_00fd9450(void* data);
};   // 0x0083c780
   // 0x00fd9450

struct cSafeDynamicKernelStorage {
    int mKernelType;                    // +0x0
    KernelDataPtr mKernelData;          // +0x4
    KernelDataPtr mKernelDataVariation; // +0x8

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
    cSafeDynamicKernelStorage* ConstructFrom(const cSafeDynamicKernelStorage& other); // 0x007dfc20
};

// the 8-byte description base (vtable, reference count) the kernel description extends
struct __declspec(novtable) cMapDescription {
    virtual ~cMapDescription();
    int mRefCount;                      // +0x4

    cMapDescription() : mRefCount(0)
    {
        *(const uint32_t**)this = (const uint32_t*)kMapDescriptionVtable;
    }
};

struct __declspec(novtable) cSplitModelKernelDescription {
    virtual ~cSplitModelKernelDescription();
    int mRefCount;                      // +0x4
    cSafeDynamicKernelStorage mData;    // +0x8

    cSplitModelKernelDescription()
    {
        mRefCount = 0;
        _ReadWriteBarrier();
        *(const uint32_t**)this = (const uint32_t*)kMapDescriptionVtable;
        _ReadWriteBarrier();
        mData.mKernelData.raw = 0;
        mData.mKernelDataVariation.raw = 0;
        mData.mKernelType = -1;
    }
    // the copy constructor (retail's cMapDescription(int)); a named member so its marker binds
    cSplitModelKernelDescription* ConstructCopy(const cSplitModelKernelDescription* src);   // 0x007e0110
};

struct KernelState {
    void* vtbl;                         // +0x0
    cSplitModelKernelDescription mDesc; // +0x4
};

struct cSplitControllerEffectCommand : public cBlockCommandBase {
    EA::Swarm::cEffectsParser* mpEffectsParser; // +0x30
    int mControllerId;                          // +0x34
    EA::Swarm::cDescription mDesc;              // +0x38
    eastl::string8 mName;                       // +0x40

    void Execute(EA::ArgScript::cArguments& args);
    void* ScalarDeletingDestructor(unsigned int flags); // 0x007e0950
    void OnEndBlock(bool atEnd);                        // 0x007e01a0
    virtual ~cSplitControllerEffectCommand() {}
};

struct cSplitModelKernelTypeCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelOffsetCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelRadiusCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelNormalCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelOriginCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelDirectionCommand : public EA::ArgScript::cCommandBase {
    KernelState* mState;                // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

struct cSplitModelKernelEffectCommand : public cBlockCommandBase {
    EA::Swarm::cEffectsParser* mpEffectsParser; // +0x30
    int mUnused34;                              // +0x34
    EA::Swarm::cDescription mDesc;              // +0x38
    cSafeDynamicKernelStorage mData;            // +0x40
    eastl::string8 mName;                       // +0x4c

    void Execute(EA::ArgScript::cArguments& args);
    void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state); // 0x007dfed0
};

void SplitModelKernelDestroy();                                     // 0x007e0160
void SplitModelKernelEffectCommandOnEndBlock();                     // 0x007e0200
void SplitModelKernelCreate();                                      // 0x007e0280
void SplitModelKernelEffectCommandDeletingDtor();                   // 0x007e02f0
void SplitModelKernelWrite(void* stream, void* desc);               // 0x007dfbd0
void SplitControllerCreate();                                       // 0x007dfbf0
void SplitControllerSysGui();                                       // 0x00c2e4e0

// @ 0x007dfc20
cSafeDynamicKernelStorage* cSafeDynamicKernelStorage::ConstructFrom(const cSafeDynamicKernelStorage& other)
{
    int type = other.mKernelType;
    if (type == 0 || type == 1) {
        float* p = (float*)operator new[](0x10, "App", 0, 0, 0, 0);
        if (p) {
            const float* s = (const float*)other.mKernelData.raw;
            p[0] = s[0]; p[1] = s[1]; p[2] = s[2]; p[3] = s[3];
        } else {
            p = 0;
        }
        mKernelData.raw = p;
        p = (float*)operator new[](0x10, "App", 0, 0, 0, 0);
        if (p) {
            const float* s = (const float*)other.mKernelDataVariation.raw;
            p[0] = s[0]; p[1] = s[1]; p[2] = s[2]; p[3] = s[3];
            mKernelDataVariation.raw = p;
            mKernelType = other.mKernelType;
            return this;
        }
    } else if (type == 2) {
        float* p = (float*)operator new[](0x1c, "App", 0, 0, 0, 0);
        if (p) {
            const float* s = (const float*)other.mKernelData.raw;
            for (int i = 0; i < 7; ++i) p[i] = s[i];
        } else {
            p = 0;
        }
        mKernelData.raw = p;
        p = (float*)operator new[](0x1c, "App", 0, 0, 0, 0);
        if (p) {
            const float* s = (const float*)other.mKernelDataVariation.raw;
            for (int i = 0; i < 7; ++i) p[i] = s[i];
            mKernelDataVariation.raw = p;
            mKernelType = other.mKernelType;
            return this;
        }
    } else {
        mKernelData.raw = 0;
        mKernelDataVariation.raw = 0;
        mKernelType = other.mKernelType;
        return this;
    }
    mKernelDataVariation.raw = 0;
    mKernelType = other.mKernelType;
    return this;
}

// declarations for cDescCtx::FUN_007dfd90 (slice s007df780), shared with _at_007d0000.cpp
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments*, char const*, int, bool);  // 0x00a6fc30
};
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

// 0x007dfe80: the SplitModelKernelEffect command's constructor (slice s007df780).  The base initialiser
// AppPropsFields() lives at 0x0083cdd0; the rest sets the command id, the description vtable/refcount/name.
extern "C" char gSplitModelKernelEffectVtable_007dfe80[];  // 0x01412d64
extern "C" char gEmptyString_007df780[];                   // 0x01667bac (EASTL empty-string storage)
struct AppPropsFields_s007dfe80 {
    AppPropsFields_s007dfe80();                 // 0x0083cdd0
    char mPad[0x34];
};
struct SplitModelKernelEffect_s007dfe80 : AppPropsFields_s007dfe80 {
    SplitModelKernelEffect_s007dfe80();         // 0x007dfe80
    int   m34;
    void* m38;
    int   m3c;
    int   m40;
    int   m44;
    int   m48;
    void* m4c;
    void* m50;
    void* m54;
    int   m58;                                  // +0x58 (size 0x5c)
};

// @ 0x007dfe80
__declspec(noinline)
SplitModelKernelEffect_s007dfe80::SplitModelKernelEffect_s007dfe80()
{
    *(void**)this = (void*)gSplitModelKernelEffectVtable_007dfe80;
    m34 = 0x30aa211;
    m3c = 0;
    m38 = (void*)kMapDescriptionVtable;
    m44 = 0;
    m48 = 0;
    m40 = -1;
    void* p = (void*)gEmptyString_007df780;
    m4c = p;
    m50 = p;
    m54 = (void*)(gEmptyString_007df780 + 1);
}

// @ 0x007dfed0
void cSplitModelKernelEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mpEffectsParser = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
    ((BlockReg_007dfed0*)this)->BaseOnRegister_0083c780(parser, state);
    ((BlockReg_007dfed0*)this)->SetUserData_00fd9450(&mUnused34);
    EA::ArgScript::cIBlockCommand* block = (EA::ArgScript::cIBlockCommand*)this;
    block->RegisterCommand(gCmdKeySplitKernelType,
        new ("ArgScript/SplitModelKernelType", 0, 0, 0, 0) cSplitModelKernelTypeCommand());
    block->RegisterCommand(gCmdKeySplitKernelOffset,
        new ("ArgScript/SplitModelKernelOffset", 0, 0, 0, 0) cSplitModelKernelOffsetCommand());
    block->RegisterCommand(gCmdKeySplitKernelRadius,
        new ("ArgScript/SplitModelKernelRadius", 0, 0, 0, 0) cSplitModelKernelRadiusCommand());
    block->RegisterCommand(gCmdKeySplitKernelNormal,
        new ("ArgScript/SplitModelKernelNormal", 0, 0, 0, 0) cSplitModelKernelNormalCommand());
    block->RegisterCommand(gCmdKeySplitKernelDirection,
        new ("ArgScript/SplitModelKernelDirection", 0, 0, 0, 0) cSplitModelKernelDirectionCommand());
    block->RegisterCommand(gCmdKeySplitKernelOrigin,
        new ("ArgScript/SplitModelKernelOrigin", 0, 0, 0, 0) cSplitModelKernelOriginCommand());
}

// @ 0x007e0110
cSplitModelKernelDescription* cSplitModelKernelDescription::ConstructCopy(const cSplitModelKernelDescription* src)
{
    mRefCount = 0;
    _ReadWriteBarrier();
    *(const uint32_t**)this = (const uint32_t*)kMapDescriptionVtable;
    mData.ConstructFrom(src->mData);
    return this;
}

// @ 0x007e0160
void SplitModelKernelDestroy()
{ /* 49B */ }

// @ 0x007e01a0
void cSplitControllerEffectCommand::OnEndBlock(bool atEnd)
{
    if (!atEnd) {
        cMapDescription* desc = new ("Swarm", 0, 0, 0, 0) cMapDescription();
        ((::DescInstaller*)mpEffectsParser)->InstallA(mName.mpBegin, 0x29, (int)(desc));
    }
}

// @ 0x007e0200
void SplitModelKernelEffectCommandOnEndBlock()
{ /* 126B */ }

// @ 0x007e0280
void SplitModelKernelCreate()
{ /* 112B */ }

// @ 0x007e02f0
void SplitModelKernelEffectCommandDeletingDtor()
{ /* 65B  deleting dtor */ }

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
    int kernelType = other.mKernelType;
    if (kernelType != 0 && kernelType != 1) {
        if (kernelType != 2) {
            if (mKernelData.raw != 0) {
                operator delete[](mKernelData.raw);
                mKernelData.raw = 0;
            }
            if (mKernelDataVariation.raw != 0) {
                operator delete[](mKernelDataVariation.raw);
                mKernelDataVariation.raw = 0;
            }
            mKernelData.raw = 0;
            mKernelType = -1;
            return *this;
        }
        memcpy(mKernelData.raw, other.mKernelData.raw, sizeof(KernelCylinderData));
        memcpy(mKernelDataVariation.raw, other.mKernelDataVariation.raw, sizeof(KernelCylinderData));
        return *this;
    }
    KernelData16* dst = mKernelData.words16;
    KernelData16* src = other.mKernelData.words16;
    dst->words[0] = src->words[0];
    dst->words[1] = src->words[1];
    dst->words[2] = src->words[2];
    dst->words[3] = src->words[3];
    dst = mKernelDataVariation.words16;
    src = other.mKernelDataVariation.words16;
    dst->words[0] = src->words[0];
    dst->words[1] = src->words[1];
    dst->words[2] = src->words[2];
    dst->words[3] = src->words[3];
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

// 0x007e07f0: not byte-exact; the byte-exact version is in match/slices/s007e07f0/s007e07f0.cpp
void cSplitControllerEffectCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 3);
    const char* start = argv[0];
    const char* end = start;
    while (*end) ++end;
    mName.assign(start, end);
    if (count > 1)
        ((void*)((EA::Swarm::cEffectsParser_s00a6_dfc0*)mpEffectsParser)->GetInheritedB((int)(argv), count, (void*)(0x29)));
    RetailParser(mParser)->StartBlock(this);
}

// Byte-exact lift of retail's cSplitControllerEffectCommand::Execute (slice s007e07f0): MainArguments(&count,1,3),
// name assign by strlen, GetInheritedB(argv,count,0x29) when count>1, then the parser's StartBlock(this).
struct il2c_vc0_007e07f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual int s35(int);
};
struct C_00454cb0_007e07f0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00838020_007e07f0 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_00a6f090_007e07f0 { void FUN_00a6f090(unsigned int, unsigned int, unsigned int); };

// @ 0x007e07f0
extern "C" void __fastcall FUN_007e07f0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    t1003 = (int)((int)&a4);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1009 = (int)((C_00838020_007e07f0*)(t1006))->FUN_00838020((unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)3));
    t1010 = (int)(t1009);
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)(t1011);
    t1014 = (int)strlen((const char*)(t1012));
    t1015 = (int)(t1014 + t1011);
    t1016 = (int)(t1005 + (int)64);
    ((C_00454cb0_007e07f0*)(t1016))->FUN_00454cb0((unsigned int)(t1011), (unsigned int)(t1015));
    t1020 = (int)((int)(a4));
    if (t1020 > (int)1) {
        t1021 = (int)(*(int*)((char*)(t1005) + 48));
        ((C_00a6f090_007e07f0*)(t1021))->FUN_00a6f090((unsigned int)(t1010), (unsigned int)(t1020), (unsigned int)((int)41));
    }
    t1025 = (int)(*(int*)((char*)(t1005) + 4));
    ((il2c_vc0_007e07f0*)(t1025))->s35((int)(t1005));
    return;
}

// "ArgScript/GroupSplitController" (virtual table 0x01412d4c)
struct cGroupSplitControllerCommand_007e0850 : public EA::ArgScript::cCommandBase {
    void* mpEffectsParser;                      // +0xc
    void Execute(EA::ArgScript::cArguments& args);
};

// the block command's own constructor (the file's cBlockCommandBase has none)
struct cBlockCommand_007e0850 : public EA::ArgScript::cCommandBase {
    char pad0c[0x30 - 0xc];
    cBlockCommand_007e0850();                   // 0x0083cdd0
};
// the pieces of the command as its inline constructor builds them here
struct cRefCounted_007e0850 {
    virtual void v0();
    int mRefCount;
    __forceinline cRefCounted_007e0850() : mRefCount(0) {}
};
struct cSplitDescription_007e0850 : public cRefCounted_007e0850 {   // virtual table 0x01453948
    __forceinline cSplitDescription_007e0850() {}
    virtual void v0();
};
extern "C" char gEmptyString_007e0850[];        // 0x01667bac
struct cSplitName_007e0850 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    __forceinline cSplitName_007e0850() { mpBegin = gEmptyString_007e0850; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
};
struct cSplitControllerEffectNew_007e0850 : public cBlockCommand_007e0850 {   // virtual table 0x01412eec
    EA::Swarm::cEffectsParser* mpEffectsParser; // +0x30
    int mControllerId;                          // +0x34
    cSplitDescription_007e0850 mDesc;           // +0x38
    cSplitName_007e0850 mName;                  // +0x40
    __forceinline cSplitControllerEffectNew_007e0850() : mControllerId(0x30aa211) {}
    void Execute(EA::ArgScript::cArguments& args);
};

// @ 0x007e0850
void SplitControllerAddCommands(void* self, void* server)
{
    cSplitControllerEffectNew_007e0850* const effect = new ("ArgScript/SplitControllerEffect", 0, 0, 0, 0) cSplitControllerEffectNew_007e0850();
    static_cast<CommandServer*>(server)->RegisterEffectCommand(gCmdKeySplitSlider, effect);
    cGroupSplitControllerCommand_007e0850* const group = new ("ArgScript/GroupSplitController", 0, 0, 0, 0) cGroupSplitControllerCommand_007e0850();
    static_cast<CommandServer*>(self)->RegisterGroupCommand(gCmdKeySplitSlider, group);
}

// @ 0x007e0950
void* cSplitControllerEffectCommand::ScalarDeletingDestructor(unsigned int flags)
{
    if (mName.mpCapacity - mName.mpBegin > 1 && mName.mpBegin)
        operator delete[](mName.mpBegin);
    *reinterpret_cast<void***>(&mDesc) = EA::Swarm::kDescriptionVtable;
    DestroyBase();
    if (flags & 1)
        operator delete[](this);
    return this;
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
    gSplitControllerGuiFunc = reinterpret_cast<int>(&SplitControllerSysGui);
    gSplitControllerFlagA = 1;
    gSplitControllerFlagB = 1;
}

// @ 0x007e0a00
void cSplitModelKernelTypeCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    if (mState->mDesc.mData.mKernelType >= 0)
        throw cError("Type already specified.");
    mState->mDesc.mData.SetKernelType(
        EA::ArgScript::ParseEnum(argv[0], &kSplitModelKernelTypeCommands));
}

// @ 0x007e0a60
void cSplitModelKernelOffsetCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    float value = RetailParser(mParser)->ParseFloat(argv[0]);
    const char* const* optionArgs = args.OptionArguments("vary", 1);
    if (optionArgs) {
        cSafeDynamicKernelStorage* d = &mState->mDesc.mData;
        d->SetOffset(value, RetailParser(mParser)->ParseFloat(optionArgs[0]));
    } else {
        mState->mDesc.mData.SetOffset(value, 0.0f);
    }
}

// @ 0x007e0b50
void cSplitModelKernelRadiusCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    float value = RetailParser(mParser)->ParseFloat(argv[0]);
    const char* const* optionArgs = args.OptionArguments("vary", 1);
    float variation;
    if (optionArgs)
        variation = RetailParser(mParser)->ParseFloat(optionArgs[0]);
    else
        variation = 0.0f;
    mState->mDesc.mData.SetRadius(value, variation);
}


// @ 0x007e0bc0
void cSplitModelKernelNormalCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args.OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetNormal(value, variation);
    } else {
        mState->mDesc.mData.SetNormal(value, gDefaultVector_1638c48);
    }
}

// @ 0x007e0c90
void cSplitModelKernelOriginCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args.OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetOrigin(value, variation);
    } else {
        mState->mDesc.mData.SetOrigin(value, gDefaultVector_1638c48);
    }
}

// @ 0x007e0d60
void cSplitModelKernelDirectionCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    cSPVector3 value = mParser->ParseVector3(argv[0]);
    const char* const* optionArgs = args.OptionArguments("vary", 1);
    if (optionArgs) {
        cSPVector3 variation = mParser->ParseVector3(optionArgs[0]);
        mState->mDesc.mData.SetDirection(value, variation);
    } else {
        mState->mDesc.mData.SetDirection(value, gDefaultVector_1638c48);
    }
}

struct Counted_007e0e30 {
    int mnRefCount;
    Counted_007e0e30() : mnRefCount(0) {}
    virtual ~Counted_007e0e30() {}
    Counted_007e0e30& operator=(const Counted_007e0e30&) { return *this; }
};
struct Storage_007e0e30 {
    int mnType;
    void* mpData;
    void* mpVariation;
    Storage_007e0e30() : mnType(-1), mpData(0), mpVariation(0) {}
    void operator=(const Storage_007e0e30& other) { *(cSafeDynamicKernelStorage*)this = *(const cSafeDynamicKernelStorage*)&other; }
};
struct Description_007e0e30 : Counted_007e0e30 {
    Storage_007e0e30 mData;
    Description_007e0e30() {}
    virtual ~Description_007e0e30() {}
};
// @ 0x007e0e30
void cSplitModelKernelEffectCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* const argv = args.MainArguments(&count, 1, 3);
    const char* const name = argv[0];
    mName.assign(name, name + strlen(name));
    ((Description_007e0e30&)mDesc) = Description_007e0e30();
    if (count > 1) {
        Description_007e0e30* const inherited = (Description_007e0e30*)((EA::Swarm::cEffectsParser_s00a6_dfc0*)mpEffectsParser)->GetInheritedB((int)argv, count, (void*)0x10);
        if (inherited)
            ((Description_007e0e30&)mDesc) = *inherited;
    }
    RetailParser(mParser)->StartBlock(this);
}

// @ 0x012162a0 __unwindfunclet$?OnRegister@cSplitModelKernelEffectCommand@@UAEXPAVcIParser@ArgScript@EA@@PAUcState@34@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007dfed0)
