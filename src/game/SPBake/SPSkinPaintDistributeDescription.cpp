// src/game/SPBake/SPSkinPaintDistributeDescription.cpp -- migrated from slice(s) s005300d0, s0052f170, s0052e1f0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintDistributeDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stdarg.h>
extern "C" size_t __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)
#include <math.h>
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "EA/RefCountTemplate.h"
template struct EA::RefCountTemplate<int>;
#include "EA/IO/IStream.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "EA/Swarm/cDescription.h"
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
};
struct MapStr {  // defined in SPGonzago/InteractionAgent.cpp
    void RangeInitialize(char const*, char const*);  // 0x0047d390
};
struct string_s0053_00d0 {  // defined in SPGonzago/InteractionAgent.cpp
    void push_back(char);  // 0x005306c0
};
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBool8(::EA::IO::IStream*, bool*); } }  // 0x0093ac80
namespace EA { namespace IO { bool ReadInt32(::EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(::EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0

using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cCommandStateT;
using EA::ArgScript::cError;
using EA::ArgScript::cIBlockCommand;
using EA::ArgScript::cICommand;
using EA::ArgScript::cIParser;
using EA::IO::IStream;
using EA::Swarm::cDescription;

// unnamed retail callees and globals (address in the comment)
extern const char* kDistributeEffectKeyword;        // 0x0150cb48
const char* kDistributeParticleKeyword = "particle";          // 0x0150cb4c
const char* kDistributeParticlesKeyword = "particleSelect";   // 0x0150cb50
const char* kDistributeSpacingKeyword = "spacing";            // 0x0150cb58
const char* kDistributeLimitKeyword = "limit";                // 0x0150cb5c
const char* kDistributeRegionKeyword = "region";              // 0x0150cb60
float kDistributePi = 0.0f;                         // 0x015e0e54
extern const char* kDistributeBackOption;           // 0x013f251c ("back")

extern "C" __declspec(dllimport) int __cdecl sscanf(const char* buffer, const char* format, ...);
extern "C" void* EASTL_allocator_allocate(uint32_t n, const char* name, int flags, unsigned dbg,
                                          const char* file, int line);   // 0x00f473a0
extern "C" void EASTL_allocator_deallocate(void* p);                     // 0x00f47380

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}

inline void operator delete(void*, void*) {}
inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                          // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p) throw();                                   // 0x00f47380

bool ReadInt32(IStream* s, int32_t* p, uint32_t count, int endian);             // 0x0093a780
bool ReadUint32(IStream* s, uint32_t* p, uint32_t count, int endian);           // 0x0093a780
bool ReadFloat32(IStream* s, float* p, uint32_t count, int endian);             // 0x0093a780
bool WriteUint32(IStream* s, const uint32_t* p, uint32_t count, int endian);    // 0x0093aa70
bool WriteFloat32Array(IStream* s, const float* p, uint32_t count, int endian); // 0x0093aa70

inline bool WriteValue32(IStream* s, uint32_t value) { return WriteUint32(s, &value, 1, 0); }
inline bool Write(IStream* s, uint32_t value) { return WriteValue32(s, value); }
inline bool Write(IStream* s, int value) { return WriteValue32(s, value); }
inline bool WriteFloat32(IStream* s, float value) { return WriteFloat32Array(s, &value, 1, 0); }
inline bool Write(IStream* s, float value) { return WriteFloat32(s, value); }
inline bool WriteBool(IStream* s, uint8_t value)
{
    return EA::IO::StreamWrite(s, static_cast<const bool*>(static_cast<const void*>(&value)), 1);
}
inline bool Write(IStream* s, bool value) { return WriteBool(s, value ? 1 : 0); }

namespace eastl {
extern char gEmptyString;           // 0x01667bac
}

struct OneScratchSlot;    // picks the description's default constructor, which reserves one slot, not three
struct EffectString : eastl::basic_string<char, eastl::allocator> {
    EffectString(OneScratchSlot*)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ScratchSlots<1>();
        AllocateSelf();
    }
    EffectString()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ScratchSlots<3>();
        AllocateSelf();
    }
    EffectString(const EffectString& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((MapStr*)this)->RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~EffectString()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void AllocateSelf()
    {
        mpBegin = &eastl::gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void DoFree(char* p, uint32_t)
    {
        if (p) {
            void* q = p;
            ::operator delete(q);
        }
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            mpBegin[0] = 0;
            mpEnd = mpBegin;
        }
    }
    void Assign(const char* text) { assign(text, text + strlen(text)); }
    void reserve(uint32_t n);        // 0x0047c600
    EffectString& operator=(const EffectString& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};

struct ParticleSelectEntry {
    int first;
    float second;
    ParticleSelectEntry() : first(0), second(0.0f) {}
    ParticleSelectEntry(const int& a, const float& b) : first(a), second(b) {}
};

// eastl's generic_iterator wrapper: a non-POD iterator returned through a hidden pointer.
struct PairIter {
    ParticleSelectEntry* mIterator;
    PairIter(ParticleSelectEntry* p) : mIterator(p) {}
    ParticleSelectEntry& operator*() const { return *mIterator; }
    PairIter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const PairIter& a, const PairIter& b) { return a.mIterator != b.mIterator; }
struct FalseType { FalseType() {} };
PairIter uninitialized_copy(PairIter first, PairIter last, PairIter dest, FalseType);   // 0x005311a0

// The original instantiation returns its output iterator through a hidden return slot: the first
// (last-pushed) argument is the address of the slot, which receives the advanced dest pointer.
void uninitialized_copy(ParticleSelectEntry** out, const ParticleSelectEntry* first,
                        const ParticleSelectEntry* last, ParticleSelectEntry* dest, bool tag); // 0x005311a0

struct ParticleSelectVectorBase : eastl::VectorBase<ParticleSelectEntry, eastl::sp_vector_allocator> {
    ParticleSelectVectorBase()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
    __forceinline ParticleSelectVectorBase(uint32_t n)
    {
        mpBegin = n ? static_cast<ParticleSelectEntry*>(EASTL_Allocate(&mAllocatorSlot, n * 8, 4, 0)) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~ParticleSelectVectorBase();     // 0x0045daf0 (declined inline)
};

struct ScriptQueueVec : ParticleSelectVectorBase {
    ScriptQueueVec() {}
    ScriptQueueVec(const ScriptQueueVec& x);                                               // 0x00530770
    ScriptQueueVec& operator=(const ScriptQueueVec& x);                                    // 0x00530870
    ~ScriptQueueVec()
    {
        for (ParticleSelectEntry* p = mpBegin; p < mpEnd; ++p)
            p->~ParticleSelectEntry();
        ScratchSlots<3>();
    }
    ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last);                 // 0x00530c80
    void clear()
    {
        ScratchSlots<6>();      // frame of the declined erase() expansion
        erase(mpBegin, mpEnd);  // 0x00530c80
    }
    void push_back(const ParticleSelectEntry& value);                                                  // 0x005402c0
    void resize(uint32_t n);                                                                           // 0x00530b70
    ParticleSelectEntry* DoAllocateCopy(uint32_t n, const ParticleSelectEntry* first,
                                        const ParticleSelectEntry* last);                              // 0x00530d20
    void DoInsertValues(ParticleSelectEntry* position, uint32_t n, const ParticleSelectEntry& value);  // 0x00530db0
    int count() const { return mpEnd - mpBegin; }
};

struct SpineRange {
    float x, y;
    SpineRange() {}
    SpineRange(const SpineRange& o) { x = o.x; y = o.y; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct cSPSkinPaintDistributeDescription : cDescription {   // 0x54
    EffectString mEffect;                   // +0x08
    int mParticleDescId;                    // +0x18
    float mSpacing;                         // +0x1c
    uint32_t mLimit;                        // +0x20
    uint32_t mRegionFlags;                  // +0x24
    float mBackCutoff;                      // +0x28
    float mBellyCutoff;                     // +0x2c
    SpineRange mSpineRange;                 // +0x30
    bool mInvertRegions;                    // +0x38
    bool mCenterOnly;                       // +0x39
    bool mExtraCover;                       // +0x3a
    bool mNonRandom;                        // +0x3b
    ScriptQueueVec mParticleSelect;   // +0x3c
    bool mParticleSelectIndependent;        // +0x50
    cSPSkinPaintDistributeDescription();
    cSPSkinPaintDistributeDescription(const cSPSkinPaintDistributeDescription& src);
    cSPSkinPaintDistributeDescription& operator=(const cSPSkinPaintDistributeDescription& other);
};

// Retail EA::ArgScript::cIParser slots, as in EA/ArgScript/cIParser.h (one more than the dev PDB from slot 19 on):
// StartBlock +0x8c, StartMetaBlock +0x90, ParseFloat +0x98, ParseInt +0x9c.
struct RetailArgScriptParser {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void StartBlock(cIBlockCommand* command);                                      // +0x8c (slot 35)
    virtual void StartMetaBlock(void* command, const char* endKeyword);                    // +0x90 (slot 36)
    virtual bool ParseBool(const char* text) const;                                        // +0x94 (slot 37)
    virtual float ParseFloat(const char* text) const;                                      // +0x98 (slot 38)
    virtual int ParseInt(const char* text) const;                                          // +0x9c (slot 39)
};

inline RetailArgScriptParser* AsRetailParser(cIParser* parser)
{
    return static_cast<RetailArgScriptParser*>(static_cast<void*>(parser));
}

// Retail ArgScript state base carries a vptr (4 bytes), unlike dev EA/ArgScript/cState.h (mStateID only).
struct ArgScriptStateBase {
    ArgScriptStateBase() { ScratchSlots<1>(); }
    virtual void StateMarker() {}
};

struct ArgScriptStateHolder {
    ArgScriptStateBase mStateObj;
};

namespace EA {
namespace ArgScript {

struct Line {
    eastl::string8 mText;
    const char* GetText() const { return mText.c_str(); }
};

class cIMetaCommand : public cICommand {
public:
};

class cMetaCommandBase : public cIMetaCommand {
public:
    RetailArgScriptParser* mParser;
    int mRefCount;
    cMetaCommandBase();                                                  // 0x0083c840
    void OnRegister(cIParser* parser, ArgScriptStateHolder* state);      // 0x0083c7f0
};

class cBlockCommandBase : public cIBlockCommand {
public:
    cBlockCommandBase();                                                 // 0x0083cdd0
    ~cBlockCommandBase();                                                // 0x0083cd90
    cIParser* mParser;                                                   // +0x04
    int mRefCount;                                                       // +0x08
    ArgScriptStateBase* mChildState;                                     // +0x0c
    uint32_t mCommands[8];                                               // +0x10 hash_map
    void OnRegister(cIParser* parser, ArgScriptStateBase* state);        // 0x0083c780
    void SetChildState(ArgScriptStateBase* state);                       // 0x00fd9450
};

template <typename T>
class cCommandT : public cCommandStateT<T, cCommandBase> {
public:
    cCommandT() {}
};

template <typename T>
class cMetaCommandT : public cCommandStateT<T, cMetaCommandBase> {
public:
    cMetaCommandT() {}
    void OnRegister(cIParser* parser, ArgScriptStateHolder* state);
};

template <typename T>
class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> {
public:
    cBlockCommandT() {}
};

}  // namespace ArgScript

namespace Swarm {

class cEffectsParserBase : public RefCountTemplate<int> {
public:
    uint32_t mParserFlags;
};

class cEffectsParser : public cEffectsParserBase, public ArgScriptStateBase {
public:
    int FindComponent(const char* name, int type);                                           // 0x00a6eb60
    cDescription* GetInheritedDescription(const char* const* args, int count, int type);     // 0x00a6f670
    void AddAnonDescription(cArguments* args, int type, cDescription* desc, int flag);
    void AddDescription(cArguments* args, const char* name, int type, int flag);
};

}  // namespace Swarm
}  // namespace EA

float ParseRangedFloat(cIParser* parser, const char* arg, float lo, float hi);
float CosineDegrees(float value);

namespace {

struct cSPSkinPaintDistributeEffectCommand
    : EA::ArgScript::cBlockCommandT<EA::Swarm::cEffectsParser>, ArgScriptStateHolder {
    cSPSkinPaintDistributeDescription mDesc;        // +0x38
    EffectString mDescName;                         // +0x8c
    cSPSkinPaintDistributeEffectCommand();
    void OnRegister(cIParser* parser, ArgScriptStateBase* state);
    virtual void Execute(cArguments* args);
    virtual void OnEndBlock(bool error);
};

struct cSPSkinPaintDistributeParticleCommand : EA::ArgScript::cCommandT<cSPSkinPaintDistributeEffectCommand> {
    cSPSkinPaintDistributeParticleCommand() {}
    virtual void Execute(cArguments* args);
};

struct cSPSkinPaintDistributeParticlesCommand : EA::ArgScript::cMetaCommandT<cSPSkinPaintDistributeEffectCommand> {
    cSPSkinPaintDistributeParticlesCommand() {}
    virtual void Execute(cArguments& args);
    virtual bool Parse(const EA::ArgScript::Line& line);
    void OnEndParse(bool error);
};

struct cSPSkinPaintDistributeSpacingCommand : EA::ArgScript::cCommandT<cSPSkinPaintDistributeEffectCommand> {
    cSPSkinPaintDistributeSpacingCommand() {}
    virtual void Execute(cArguments* args);
};

struct cSPSkinPaintDistributeLimitCommand : EA::ArgScript::cCommandT<cSPSkinPaintDistributeEffectCommand> {
    cSPSkinPaintDistributeLimitCommand() {}
    virtual void Execute(cArguments* args);
};

struct cSPSkinPaintDistributeRegionCommand : EA::ArgScript::cCommandT<cSPSkinPaintDistributeEffectCommand> {
    cSPSkinPaintDistributeRegionCommand() {}
    virtual void Execute(cArguments* args);
};

struct cSPSkinPaintDistributeInlineCommand : EA::ArgScript::cCommandT<EA::Swarm::cEffectsParser> {
    cSPSkinPaintDistributeInlineCommand() {}
    virtual void Execute(cArguments* args);
};

}  // namespace

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
extern "C" IStream* ReadString_005302b0(IStream* stream, EffectString* str) throw(...);    // defined at 0x005302b0
IStream* WriteString(IStream* stream, EffectString* str);   // defined at 0x005305c0
extern "C" void __cdecl FUN_005300d0(int, int, int); // defined at 0x005300d0
void WriteDistributeDescription(IStream* stream, cSPSkinPaintDistributeDescription* d);            // defined at 0x00530310

// @ 0x0052e9d0
cSPSkinPaintDistributeDescription* ReadDistributeDescriptionCommand(IStream* stream, int version)
{
    ScratchSlots<3>();      // frame of the declined constructor expansion
    cSPSkinPaintDistributeDescription* const p =
        new ("Swarm", 0, 0, 0, 0) cSPSkinPaintDistributeDescription();
    FUN_005300d0((int)stream, version, (int)p);
    return p;
}

// @ 0x0052ea60
cSPSkinPaintDistributeDescription::cSPSkinPaintDistributeDescription()
    : mEffect(static_cast<OneScratchSlot*>(0))
{
}

// @ 0x0052eb40 ??1cSPSkinPaintDistributeDescription@@UAE@XZ
// (compiler-generated destructor; emitted out of line for the explicit call below)
void DestroyDistributeDescription(cSPSkinPaintDistributeDescription* d)
{
    d->~cSPSkinPaintDistributeDescription();
}

// @ 0x0052ec00
// (compiler-generated destructor of the retail vptr base; forced out of line the same way)
#pragma auto_inline(off)
void rwForceEmit_RefCountTemplate_int_dtor(EA::RefCountTemplate<int>* p)
{
    p->~RefCountTemplate<int>();
}
#pragma auto_inline(on)

// @ 0x0052ec20
void WriteDistributeDescriptionCommand(cSPSkinPaintDistributeDescription* d, IStream* stream)
{
    WriteDistributeDescription(stream, d);
}

// @ 0x0052ec40
void cSPSkinPaintDistributeEffectCommand::OnRegister(cIParser* parser, ArgScriptStateBase* state)
{
    mState = static_cast<EA::Swarm::cEffectsParser*>(state);
    cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&static_cast<ArgScriptStateHolder*>(this)->mStateObj);
    RegisterCommand(kDistributeParticleKeyword,
                    new ("ArgScript/SPSkinPaintDistributeParticle", 0, 0, 0, 0) cSPSkinPaintDistributeParticleCommand());
    RegisterCommand(kDistributeParticlesKeyword,
                    new ("ArgScript/SPSkinPaintDistributeParticles", 0, 0, 0, 0) cSPSkinPaintDistributeParticlesCommand());
    RegisterCommand(kDistributeSpacingKeyword,
                    new ("ArgScript/SPSkinPaintDistributeSpacing", 0, 0, 0, 0) cSPSkinPaintDistributeSpacingCommand());
    RegisterCommand(kDistributeLimitKeyword,
                    new ("ArgScript/SPSkinPaintDistributeLimit", 0, 0, 0, 0) cSPSkinPaintDistributeLimitCommand());
    RegisterCommand(kDistributeRegionKeyword,
                    new ("ArgScript/SPSkinPaintDistributeRegion", 0, 0, 0, 0) cSPSkinPaintDistributeRegionCommand());
}

// @ 0x0052ef40
void cSPSkinPaintDistributeParticleCommand::Execute(cArguments* args)
{
    const char* const* ppArgs = args->MainArguments(1);
    EA::Swarm::cEffectsParser* pEffects = mState->mState;
    int result = pEffects->FindComponent(ppArgs[0], 0x26);
    if (result < 0)
        throw cError("unknown particle type '%s'\n", ppArgs[0]);
    else
        mState->mDesc.mParticleDescId = result;
}

// @ 0x0052efc0
void cSPSkinPaintDistributeParticlesCommand::Execute(cArguments& args)
{
    args.MainArguments(0);
    mState->mDesc.mParticleSelect.clear();
    mState->mDesc.mParticleSelectIndependent = args.HasFlag("all");
    mParser->StartMetaBlock(this, "end");
}

// @ 0x0052f040
bool cSPSkinPaintDistributeParticlesCommand::Parse(const EA::ArgScript::Line& line)
{
    char name[128];
    name[0] = 0;
    float prob = mState->mDesc.mParticleSelectIndependent ? 1.0f : -1.0f;
    sscanf(line.GetText(), " %127s -prob %f", name, &prob);
    if (name[0]) {
        EA::Swarm::cEffectsParser* parser = mState->mState;
        int index = parser->FindComponent(name, 0x26);
        if (index >= 0) {
            ScratchSlots<2>();      // frame of the declined push_back() expansion
            mState->mDesc.mParticleSelect.push_back(ParticleSelectEntry(index, prob));
        } else
            throw cError("unknown particle type '%s'\n", name);
    }
    return true;
}

// @ 0x0052f170
void cSPSkinPaintDistributeParticlesCommand::OnEndParse(bool)
{
    int count = mState->mDesc.mParticleSelect.count();
    if (count < 1)
        throw cError("no particles specified\n");
    if (!mState->mDesc.mParticleSelectIndependent) {
        float total = 0.0f;
        int unspecified = 0;
        for (int i = 0; i < count; ++i) {
            if (mState->mDesc.mParticleSelect.mpBegin[i].second >= 0.0f)
                total += mState->mDesc.mParticleSelect.mpBegin[i].second;
            else
                ++unspecified;
        }
        if (1.0001f < total)
            throw cError("total selection probability is greater than 1.0\n");
        for (int i = 0; i < count; ++i) {
            if (mState->mDesc.mParticleSelect.mpBegin[i].second < 0.0f)
                mState->mDesc.mParticleSelect.mpBegin[i].second = (1.0f - total) / unspecified;
        }
        total = 0.0f;
        for (int i = 0; i < count; ++i) {
            total += mState->mDesc.mParticleSelect.mpBegin[i].second;
            mState->mDesc.mParticleSelect.mpBegin[i].second = total;
        }
    }
}

// @ 0x0052f330
void cSPSkinPaintDistributeSpacingCommand::Execute(cArguments* args)
{
    const char* const* p = args->MainArguments(1);
    mState->mDesc.mSpacing = static_cast<RetailArgScriptParser*>(static_cast<void*>(mParser))->ParseFloat(*p);
    mState->mDesc.mExtraCover = args->HasFlag("cover");
    mState->mDesc.mNonRandom = args->HasFlag("ordered");
}

// @ 0x0052f3a0
void cSPSkinPaintDistributeLimitCommand::Execute(cArguments* args)
{
    const char* const* p = args->MainArguments(1);
    mState->mDesc.mLimit = static_cast<RetailArgScriptParser*>(static_cast<void*>(mParser))->ParseInt(*p);
}

// @ 0x0052f3f0
void cSPSkinPaintDistributeRegionCommand::Execute(cArguments* args)
{
    args->MainArguments(0);
    mState->mDesc.mRegionFlags = 0;
    if (args->HasFlag("torso")) mState->mDesc.mRegionFlags |= 1;
    if (args->HasFlag("limbs")) mState->mDesc.mRegionFlags |= 2;
    if (args->HasFlag("parts")) mState->mDesc.mRegionFlags |= 4;
    if (args->HasFlag("joints")) mState->mDesc.mRegionFlags |= 0x20;
    const char* const* opt = args->OptionArguments("back", 1);
    if (opt) {
        mState->mDesc.mRegionFlags |= 8;
        mState->mDesc.mBackCutoff = cosf(ParseRangedFloat(mParser, *opt, 0.0f, 2.0f) * kDistributePi);
    }
    opt = args->OptionArguments("belly", 1);
    if (opt) {
        mState->mDesc.mRegionFlags |= 0x10;
        mState->mDesc.mBellyCutoff = -cosf(ParseRangedFloat(mParser, *opt, 0.0f, 2.0f) * kDistributePi);
    }
    opt = args->OptionArguments("bodyRange", 2);
    if (opt) {
        mState->mDesc.mSpineRange[0] = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
        mState->mDesc.mSpineRange[1] = ParseRangedFloat(mParser, opt[1], 0.0f, 1.0f);
    } else {
        mState->mDesc.mSpineRange[0] = 0.0f;
        mState->mDesc.mSpineRange[1] = 1.0f;
    }
    mState->mDesc.mCenterOnly = args->HasFlag("centerOnly");
    mState->mDesc.mInvertRegions = args->HasFlag("inverse");
}

// @ 0x0052f6b0
extern "C" void SPSkinPaintDistributeAddCommands(cIBlockCommand* inlineTarget, cIParser* parser) throw(...)
{
    struct Pad {
        static __forceinline void Slots() { unsigned slots[5]; }
    };
    parser->RegisterCommand(kDistributeEffectKeyword,
        new ("ArgScript/SPSkinPaintDistributeEffect", 0, 0, 0, 0) cSPSkinPaintDistributeEffectCommand());
    inlineTarget->RegisterCommand(kDistributeEffectKeyword,
        new ("ArgScript/SPSkinPaintDistributeInline", 0, 0, 0, 0) cSPSkinPaintDistributeInlineCommand());
    Pad::Slots();
}

// @ 0x0052f7c0
cSPSkinPaintDistributeEffectCommand::cSPSkinPaintDistributeEffectCommand()
{
}

// @ 0x0052f890
void cSPSkinPaintDistributeEffectCommand::Execute(cArguments* args)
{
    int count;
    const char* const* mainArgs = args->MainArguments(&count, 1, 3);
    const char* name = mainArgs[0];
    mDescName.assign(name, name + strlen(name));
    mDesc.mEffect.clear();
    mDesc.mParticleDescId = -1;
    mDesc.mSpacing = 0.2f;
    mDesc.mLimit = 0xffffffff;
    mDesc.mRegionFlags = 0xffffffff;
    mDesc.mInvertRegions = false;
    mDesc.mCenterOnly = false;
    mDesc.mExtraCover = false;
    mDesc.mNonRandom = false;
    mDesc.mParticleSelect.clear();
    mDesc.mParticleSelectIndependent = false;
    ScratchSlots<2>();
    if (count > 1) {
        cDescription* inherited = mState->GetInheritedDescription(mainArgs, count, 0x23);
        if (inherited)
            mDesc = *static_cast<cSPSkinPaintDistributeDescription*>(inherited);
    }
    mParser->StartBlock(this);
}

// @ 0x0052f9f0
void cSPSkinPaintDistributeEffectCommand::OnEndBlock(bool error)
{
    struct Pad {
        static __forceinline void Slots() { unsigned slots[4]; }
    };
    if (!error) {
        Pad::Slots();
        ((::DescInstaller*)mState)->InstallA(mDescName.c_str(), 0x23,
            (int)(new ("Swarm/SkinPaint", 0, 0, 0, 0) cSPSkinPaintDistributeDescription(mDesc)));
    }
    mDescName.clear();
}

// @ 0x0052fb00
void __fastcall BlockCmdBaseDerivedDtor(EA::ArgScript::cBlockCommandBase* cmd)
{
    cmd->EA::ArgScript::cBlockCommandBase::~cBlockCommandBase();
}

// @ 0x0052fb20
cSPSkinPaintDistributeDescription& cSPSkinPaintDistributeDescription::operator=(
    const cSPSkinPaintDistributeDescription& other)
{
    mEffect = other.mEffect;
    mParticleDescId = other.mParticleDescId;
    mSpacing = other.mSpacing;
    mLimit = other.mLimit;
    mRegionFlags = other.mRegionFlags;
    mBackCutoff = other.mBackCutoff;
    mBellyCutoff = other.mBellyCutoff;
    mSpineRange = other.mSpineRange;
    mInvertRegions = other.mInvertRegions;
    mCenterOnly = other.mCenterOnly;
    mExtraCover = other.mExtraCover;
    mNonRandom = other.mNonRandom;
    mParticleSelect = other.mParticleSelect;
    mParticleSelectIndependent = other.mParticleSelectIndependent;
    return *this;
}

inline EA::Swarm::cDescription::cDescription() {}

// @ 0x0052fc10
cSPSkinPaintDistributeDescription::cSPSkinPaintDistributeDescription(
    const cSPSkinPaintDistributeDescription& src)
    : mEffect(src.mEffect)
    , mParticleDescId(src.mParticleDescId)
    , mSpacing(src.mSpacing)
    , mLimit(src.mLimit)
    , mRegionFlags(src.mRegionFlags)
    , mBackCutoff(src.mBackCutoff)
    , mBellyCutoff(src.mBellyCutoff)
    , mSpineRange(src.mSpineRange)
    , mInvertRegions(src.mInvertRegions)
    , mCenterOnly(src.mCenterOnly)
    , mExtraCover(src.mExtraCover)
    , mNonRandom(src.mNonRandom)
    , mParticleSelect(src.mParticleSelect)
    , mParticleSelectIndependent(src.mParticleSelectIndependent)
{
    ScratchSlots<13>();
}

// @ 0x0052fd80
// cSPSkinPaintDistributeEffectCommand destructor (implicit): the forcing function below makes the compiler emit it out
// of line. A user-written ~X() {} would add an entry vtable store that retail lacks.
#pragma auto_inline(off)
void rwForceEmit_cSPSkinPaintDistributeEffectCommand_dtor(cSPSkinPaintDistributeEffectCommand* p)
{
    p->~cSPSkinPaintDistributeEffectCommand();
}
#pragma auto_inline(on)

// EA::AutoRefCount of a description being filled in.
struct DistributeDescriptionRef {
    cSPSkinPaintDistributeDescription* mpObject;
    DistributeDescriptionRef(cSPSkinPaintDistributeDescription* object) : mpObject(object)
    {
        ScratchSlots<1>();
        if (mpObject)
            AddRef(mpObject);
    }
    ~DistributeDescriptionRef()
    {
        ScratchSlots<3>();
        if (mpObject)
            mpObject->Release();
    }
    cSPSkinPaintDistributeDescription* operator->() const { return mpObject; }
    static int AddRef(cSPSkinPaintDistributeDescription* object) { return object->mRefCount++ + 1; }
};

// @ 0x0052fe20
void cSPSkinPaintDistributeInlineCommand::Execute(cArguments* args)
{
    int count;
    const char* const* options = args->MainArguments(&count, 0, 1);
    if (count < 1) {
        DistributeDescriptionRef description(new ("Skinner/Swarm", 0, 0, 0, 0) cSPSkinPaintDistributeDescription());
        description->mEffect.clear();
        description->mSpacing = 0.2f;
        description->mLimit = 0xffffffff;
        description->mRegionFlags = 0xffffffff;
        description->mNonRandom = false;
        description->mCenterOnly = false;
        description->mExtraCover = false;
        description->mInvertRegions = false;
        options = args->OptionArguments("effect", 1);
        if (options)
            description->mEffect.Assign(options[0]);
        else
            throw cError("must specify block name or use inline -effect ... syntax");
        options = args->OptionArguments("spacing", 1);
        if (options)
            description->mSpacing = static_cast<RetailArgScriptParser*>(static_cast<void*>(mParser))->ParseFloat(options[0]);
        options = args->OptionArguments("limit", 1);
        if (options)
            description->mLimit = static_cast<RetailArgScriptParser*>(static_cast<void*>(mParser))->ParseInt(options[0]);
        description->mExtraCover = args->HasFlag("cover");
        description->mNonRandom = args->HasFlag("ordered");
        mState->AddAnonDescription(args, 0x23, description.mpObject, 0);
    } else {
        mState->AddDescription(args, options[0], 0x23, 0);
    }
}

// Machine-shaped frame and call targets of the byte-exact retail reader (lifted from
// match/slices/s005300d0/s005300d0_lifted.cpp).  Kept verbatim: the packed scratch frame and
// the integer temporaries are what make cl emit retail's exact instruction stream.
struct il2c_vc0_s005300d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
#pragma pack(push, 1)
struct Fr0_005300d0 {
    int v_l76;
    int v_l72;
    int dead0[8];
    int v_l36;
    int dead1[5];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x005300d0
extern "C" void __cdecl FUN_005300d0(int a4, int a8, int a12)
{
    Fr0_005300d0 fb;
    ReadString_005302b0((IStream*)a4, (EffectString*)(a12 + 8));
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 24), 1, 0);
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 28), 1, 0);
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 32), 1, 0);
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 36), 1, 0);
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 40), 1, 0);
    EA::IO::ReadInt32((IStream*)a4, (int*)(a12 + 44), 1, 0);
    ((il2c_vc0_s005300d0*)a4)->s12(a12 + 48, 8);
    EA::IO::ReadBool8((IStream*)a4, (bool*)(a12 + 56));
    EA::IO::ReadBool8((IStream*)a4, (bool*)(a12 + 57));
    EA::IO::ReadBool8((IStream*)a4, (bool*)(a12 + 58));
    EA::IO::ReadBool8((IStream*)a4, (bool*)(a12 + 59));
    if (a8 < 2) {
        fb.v_l36 = a12 + 60;
        ((ScriptQueueVec*)fb.v_l36)->erase(((ScriptQueueVec*)fb.v_l36)->mpBegin, ((ScriptQueueVec*)fb.v_l36)->mpEnd);
        *(unsigned char*)((char*)a12 + 80) = (unsigned char)0;
    } else {
        EA::IO::ReadInt32((IStream*)a4, &fb.v_l8, 1, 0);
        ((ScriptQueueVec*)(a12 + 60))->resize(fb.v_l8);
        fb.v_l12 = 0;
        for (; fb.v_l12 < fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
            fb.v_l72 = (int)(int)((int)*(int*)((char*)a12 + 60) + (fb.v_l12 << 3));
            EA::IO::ReadInt32((IStream*)a4, (int*)fb.v_l72, 1, 0);
            fb.v_l76 = (int)(int)((int)((int)*(int*)((char*)a12 + 60) + (fb.v_l12 << 3)) + 4);
            EA::IO::ReadInt32((IStream*)a4, (int*)fb.v_l76, 1, 0);
        }
        EA::IO::ReadBool8((IStream*)a4, (bool*)(a12 + 80));
    }
    return;
}

// @ 0x005302b0
extern "C" IStream* ReadString_005302b0(IStream* stream, EffectString* str) throw(...)
{
    if (str->mpBegin != str->mpEnd) {
        str->mpBegin[0] = 0;
        str->mpEnd = str->mpBegin;
    }
    char c;
    ScratchSlots<4>();
    while (stream->Read(&c, 1) == 1 && c != 0)
        ((string_s0053_00d0*)str)->push_back(c);
    return stream;
}

// @ 0x00530310
void WriteDistributeDescription(IStream* stream, cSPSkinPaintDistributeDescription* d)
{
    WriteString(stream, &d->mEffect);
    ScratchSlots<3>();
    Write(stream, d->mParticleDescId);
    Write(stream, d->mSpacing);
    Write(stream, d->mLimit);
    Write(stream, d->mRegionFlags);
    Write(stream, d->mBackCutoff);
    Write(stream, d->mBellyCutoff);
    stream->Write(&d->mSpineRange.x, 8);
    Write(stream, d->mInvertRegions);
    Write(stream, d->mCenterOnly);
    Write(stream, d->mExtraCover);
    Write(stream, d->mNonRandom);
    Write(stream, static_cast<uint32_t>(d->mParticleSelect.count()));
    for (uint32_t i = 0; i < static_cast<uint32_t>(d->mParticleSelect.count()); ++i) {
        Write(stream, d->mParticleSelect.mpBegin[i].first);
        Write(stream, d->mParticleSelect.mpBegin[i].second);
    }
    Write(stream, d->mParticleSelectIndependent);
}

// @ 0x005305c0
IStream* WriteString(IStream* stream, EffectString* str)
{
    uint32_t n = str->mpEnd - str->mpBegin;
    char* z = str->mpBegin;
    stream->Write(z, n);
    char p = 0;
    stream->Write(&p, 1);
    return stream;
}

// uninitialized_copy as this caller pushes it: the hidden return slot, the three iterators, the tag byte.
typedef void (*UninitCopyRaw_s00530d20)(PairIter* out, ParticleSelectEntry* first, ParticleSelectEntry* last,
                                        ParticleSelectEntry* dest, int tag);

// @ 0x00530d20
#pragma optimize("y", off)
ParticleSelectEntry* ScriptQueueVec::DoAllocateCopy(uint32_t n, const ParticleSelectEntry* first,
                                                    const ParticleSelectEntry* last)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l14_12;
    char dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int dead_1[4];
    v_l8 = (int)(n != 0 ? EASTL_Allocate(&mAllocatorSlot, n << 3, 4, 0) : 0);
    v_l56_b = v_l8;
    v_l52 = (int)last;
    v_l48_y = (int)first;
    v_l20_q = v_l56_b;
    v_l24 = v_l52;
    v_l28 = v_l48_y;
    ((UninitCopyRaw_s00530d20)(PairIter (*)(PairIter, PairIter, PairIter, FalseType))&uninitialized_copy)(
        (PairIter*)&v_l12_40, (ParticleSelectEntry*)v_l28, (ParticleSelectEntry*)v_l24,
        (ParticleSelectEntry*)v_l20_q, v_l14_12);
    return (ParticleSelectEntry*)v_l8;
}
#pragma optimize("", on)

// @ 0x00530770
ScriptQueueVec::ScriptQueueVec(const ScriptQueueVec& x)
    : ParticleSelectVectorBase(x.mpEnd - x.mpBegin)
{
    struct PI { const ParticleSelectEntry* m; };
    struct PO { ParticleSelectEntry* m; };
    struct W {
        static __forceinline ParticleSelectEntry* outer(const ParticleSelectEntry* first, const ParticleSelectEntry* last, ParticleSelectEntry* dest)
        {
            ParticleSelectEntry* v;
            bool i;
            bool s;
            {
                PO a;
                PI n;
                PI ee;
                int e[4];
                a.m = dest; n.m = last; ee.m = first;
                uninitialized_copy(&v, ee.m, n.m, a.m, s);
            }
            return v;
        }
    };
    mpEnd = W::outer(x.mpBegin, x.mpEnd, mpBegin);
}

// ---- eastl::vector<pair<int,int>> helpers for the byte-exact operator= at 0x00530870
inline ParticleSelectEntry* UninitializedCopyPtr(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* result)
{
    const FalseType isTrivial;
    ScratchSlots<4>();
    const PairIter i(uninitialized_copy(PairIter(first), PairIter(last), PairIter(result), FalseType()));
    return i.mIterator;
}
inline ParticleSelectEntry* PairCopyImpl(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
inline ParticleSelectEntry* PairCopy(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return PairCopyImpl(first, last, result);
}
inline void PairDestruct(ParticleSelectEntry* first, ParticleSelectEntry* last)
{
    for (; first < last; ++first)
        first->~ParticleSelectEntry();
}
inline void PairFree(ParticleSelectEntry* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1]) {
        void* q = p;
        EASTL_allocator_deallocate(q);
    }
}
// @ 0x00530870
ScriptQueueVec& ScriptQueueVec::operator=(const ScriptQueueVec& x)
{
    if (&x != this) {
        uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            ParticleSelectEntry* const pNewData = DoAllocateCopy(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            PairDestruct(mpBegin, mpEnd);
            PairFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            PairCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            ParticleSelectEntry* const position = PairCopy(x.mpBegin, x.mpEnd, mpBegin);
            PairDestruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00530b70
void ScriptQueueVec::resize(uint32_t n)
{
    if (n > mpEnd - mpBegin) {
        ParticleSelectEntry value;
        ParticleSelectEntry* position;
        {
            uint32_t count = n - (mpEnd - mpBegin);
            position = mpEnd;
            ScratchSlots<6>();
            DoInsertValues(position, count, value);
        }
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00530c40
template <>
void EA::ArgScript::cMetaCommandT<cSPSkinPaintDistributeEffectCommand>::OnRegister(
    cIParser* parser, ArgScriptStateHolder* state)
{
    mState = static_cast<cSPSkinPaintDistributeEffectCommand*>(state);
    cMetaCommandBase::OnRegister(parser, state);
}

// @ 0x00530c80
ParticleSelectEntry* ScriptQueueVec::erase(ParticleSelectEntry* first, ParticleSelectEntry* last)
{
    ParticleSelectEntry* p;
    // The copy-dispatch tags belong outside the nested iterator scope.
    bool bIsMove;
    bool bIsSimple;
    bool bIsIntegral;
    {
        ParticleSelectEntry* source = mpEnd; // end of the source range
        bIsSimple = false;
        bIsIntegral = false;
        bIsMove = false;
        ParticleSelectEntry* result = first;
        ParticleSelectEntry* end = last; // cursor through the source range
        for (; end != source; ++result, ++end)
            *result = *end;
        p = result;
    }
    for (ParticleSelectEntry* q = p; q < mpEnd; ++q) {
    }
    mpEnd = mpEnd - (last - first);
    return first;
}

extern "C" void __cdecl FUN_0052c8f0(ParticleSelectEntry* dst, uint32_t n, const ParticleSelectEntry* value, uint8_t tag);  // 0x0052c8f0 fill_n
extern "C" ParticleSelectEntry* __cdecl FUN_004554f0(const ParticleSelectEntry* first, const ParticleSelectEntry* last, ParticleSelectEntry* dest);  // 0x004554f0 copy

namespace if_00530db0 {
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {
    ParticleSelectEntry* mIterator;
    explicit GenericIterator(ParticleSelectEntry* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x005311a0
void UninitFillNImpl(GenericIterator first, uint32_t n, const ParticleSelectEntry& value, false_type_);             // 0x0052c8f0
inline void uninitialized_copy(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(ParticleSelectEntry* first, uint32_t n, const ParticleSelectEntry& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl_s00530db0 {
    static ParticleSelectEntry* do_copy(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(ParticleSelectEntry* first, ParticleSelectEntry* last, ParticleSelectEntry* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00530db0::do_copy(first, last, dest);
}
inline void fill(ParticleSelectEntry* first, ParticleSelectEntry* last, const ParticleSelectEntry& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(ParticleSelectEntry* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(ParticleSelectEntry));
}
}  // namespace if_00530db0

// @ 0x00530db0
void ScriptQueueVec::DoInsertValues(ParticleSelectEntry* position, uint32_t n, const ParticleSelectEntry& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const ParticleSelectEntry temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            ParticleSelectEntry* const pEnd = mpEnd;
            if (n < nExtra) {
                if_00530db0::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                if_00530db0::CopyBackward(position, pEnd - n, pEnd);
                if_00530db0::fill(position, position + n, temp);
            } else {
                if_00530db0::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                if_00530db0::uninitialized_copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                if_00530db0::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        ParticleSelectEntry* const pNewData = nNewSize ? static_cast<ParticleSelectEntry*>(EASTL_Allocate(&mAllocatorSlot, nNewSize * sizeof(ParticleSelectEntry), 4, 0)) : 0;
        ParticleSelectEntry* pNewEnd = FUN_004554f0(mpBegin, position, pNewData);
        ScratchSlots<8>();
        if_00530db0::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = FUN_004554f0(position, mpEnd, pNewEnd + n);
        ScratchSlots<8>();
        if_00530db0::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x005311a0
PairIter uninitialized_copy(PairIter first, PairIter last, PairIter dest, FalseType)
{
    PairIter currentDest(dest);
    for (; first != last; ++first, ++currentDest) {
        // the new-expression's value lands in a local: retail reserves that frame slot
        ParticleSelectEntry* q = ::new(&*currentDest) ParticleSelectEntry(*first);
    }
    return currentDest;
}

// @ 0x0120bd30 __unwindfunclet$?OnRegister@cSPSkinPaintDistributeEffectCommand@?A0x7f21409e@@QAEXPAVcIParser@ArgScript@EA@@PAUArgScriptStateBase@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0052ec40)

// @ 0x0120be3a __ehhandler$?OnEndBlock@cSPSkinPaintDistributeEffectCommand@?A0x7f21409e@@UAEX_N@Z
// (the unwind funclet the compiler emits for the function at 0x0052f9f0)
