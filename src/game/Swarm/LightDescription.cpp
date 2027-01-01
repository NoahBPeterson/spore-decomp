// src/game/Swarm/LightDescription.cpp -- the light component of a swarm effect: its script commands ("light" and the
// commands inside its block), and reading, writing and copying its description.
// Object file: Swarm/LightDescription.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cEnumParseInfo.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cLightDescription.h"
#include "eastl/cleared_string8.h"
#include "tFXComponentType.h"

inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
    return operator new[](size, name, flags, debugFlags, file, line);
}

// Functions of other files, under the names their definitions have.
extern "C" void WriteVec3Vec(void* stream, void* curve) throw(...);                       // 0x007ec580
extern "C" void ReadVec3Vec(void* stream, void* curve) throw(...);                        // 0x007ed920
extern "C" void ReadIntVector(void* stream, void* curve) throw(...);                      // 0x007d27d0
void* Ser250(EA::IO::IStream* stream, const eastl::vector<float>* curve);                 // 0x007d0250
extern "C" unsigned char __cdecl ParseEnum(const char* text, const void* table) throw(...);   // 0x00840bb0
struct BasicString { BasicString* assign(const char* first, const char* last); };         // 0x00454cb0
struct DescInstaller { void InstallA(const char* name, int type, int description); };     // 0x00a6f9c0, cEffectsParser::AddComponentDescription
namespace EA { namespace Swarm {
struct cEffectsParser_s535880 { int GetInheritedDescription(int arguments, int count, void* type); };   // 0x00a6f090
} }
namespace EA { namespace Text { class Font { public: virtual void SetUserData(void* data); }; } }       // 0x00fd9450, folded with SetChildState

// The constructor of the block commands' base (0x0083cdd0) has this name in UTFSpore_Win32/instantiate.cpp.
struct AppPropsFields : public EA::ArgScript::cICommand {
    AppPropsFields();
    virtual ~AppPropsFields();
    virtual void RegisterCommand(const char* name, EA::ArgScript::cICommand* command);
    virtual EA::ArgScript::cICommand* Command(const char* name) const;

    EA::ArgScript::cIParser* mParser;      // +0x04
    int mRefCount;                         // +0x08
    EA::ArgScript::cState* mChildState;    // +0x0c
    unsigned int mCommands[8];             // +0x10, hash_map<string8, AutoRefCount<cICommand> >
};
namespace EA { namespace ArgScript {
struct __declspec(novtable) cBlockCommandBase : public AppPropsFields {
    cBlockCommandBase() {}
    virtual void OnRegister(cIParser* parser, cState* state);                             // 0x0083c780
    virtual void OnEndBlock(bool aborted);
    void SetChildState(cState* state) { ((EA::Text::Font*)this)->Font::SetUserData(state); }
};
} }

typedef EA::Swarm::cLightDescription cLightDescription;

struct cEffectsParserView {
    EA::Swarm::cLightDescription* GetInheritedDescription(const char* const* names, int count)
    {
        return (cLightDescription*)((EA::Swarm::cEffectsParser_s535880*)this)->GetInheritedDescription((int)names, count, (void*)kFXCmptLight);
    }
    void AddComponentDescription(const char* name, cLightDescription* description)
    {
        ((DescInstaller*)this)->InstallA(name, kFXCmptLight, (int)description);
    }
};

struct cLightState : public EA::ArgScript::cState {
    enum { kStateID = 0xcd338355 };
    cLightState() : EA::ArgScript::cState(kStateID) {}
    cLightDescription mDescription;        // +0x04
};

typedef EA::ArgScript::cCommandStateT<cLightState, EA::ArgScript::cCommandBase> cLightCommand;
struct cLightTypeCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
struct cLightLifeCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
struct cLightColorCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
struct cLightStrengthCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
struct cLightSizeCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
struct cLightSpotWidthCommand : public cLightCommand { virtual void Execute(EA::ArgScript::cArguments* arguments); };
// "light" inside an effect
struct cLightGroupCommand : public EA::ArgScript::cCommandStateT<EA::ArgScript::cState, EA::ArgScript::cCommandBase> {
    virtual void Execute(EA::ArgScript::cArguments* arguments);                           // 0x00a98570
};

struct cLightEffectCommand : public EA::ArgScript::cCommandStateT<cEffectsParserView, EA::ArgScript::cBlockCommandBase> {
    cLightEffectCommand();
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
    virtual void Execute(EA::ArgScript::cArguments* arguments);
    virtual void OnEndBlock(bool aborted);

    cLightState mLightState;               // +0x34
    eastl::cleared_string8 mName;          // +0x90
};

// Script keywords the light parser registers its commands under (one table in retail).
const char* gLightScriptKeywords[7] = { "light", "type", "life", "color", "strength", "size", "spotWidth" };
const EA::ArgScript::cEnumParseInfo kLightTypeNames[] = {            // 0x01565248
    { "ambient", 0 }, { "dir", 1 }, { "directional", 1 }, { "point", 2 }, { "spot", 3 }, { "area", 4 }, { 0, 0 } };

// @ 0x00a98520  cLightDescription::~cLightDescription (implicit; emitted through the vtable)

// @ 0x00a985c0
void WriteLightDescription(EA::IO::IStream* stream, const cLightDescription* description)
{
    {
        unsigned int flags = description->mFlags.mWord[0];
        EA::IO::WriteUint32(stream, &flags, 1, 0);
    }
    {
        unsigned char lightType = description->mLightType;
        EA::IO::StreamWrite(stream, &lightType, 1);
    }
    {
        float life = description->mLife;
        EA::IO::WriteUint32(stream, (unsigned int*)&life, 1, 0);
    }
    {
        unsigned short loopCount = description->mLoopCount;
        EA::IO::WriteUint16(stream, &loopCount, 1, 0);
    }
    WriteVec3Vec(stream, (void*)&description->mColorCurve);
    Ser250(stream, (const eastl::vector<float>*)&description->mStrengthCurve);
    Ser250(stream, (const eastl::vector<float>*)&description->mSizeCurve);
    {
        float penumbra = description->mPenumbra;
        EA::IO::WriteUint32(stream, (unsigned int*)&penumbra, 1, 0);
    }
}

// @ 0x00a98670
__declspec(noinline) cLightEffectCommand::cLightEffectCommand()
{
}

// @ 0x00a98700
void cLightLifeCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    cLightDescription& description = mState->mDescription;
    const char* const* life = arguments->MainArguments(1);
    description.mLife = mParser->ParseFloat(life[0]);

    if (arguments->HasFlag("single")) {
        description.mLoopCount = 1;
        return;
    }

    int count;
    const char* const* value = arguments->OptionArguments("loop", &count, 0, 1);
    if (value) {
        if (count > 0) {
            description.mLoopCount = (unsigned short)mParser->ParseUint(value[0]);
            return;
        }
        description.mLoopCount = 0;
        return;
    }
    value = arguments->OptionArguments("sustain", &count, 0, 1);
    if (!value)
        return;
    description.mFlags.set(cLightDescription::kSustain);
    if (count > 0) {
        description.mLoopCount = (unsigned short)mParser->ParseUint(value[0]);
        return;
    }
    description.mLoopCount = 1;
}

// @ 0x00a987c0
void cLightEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (cEffectsParserView*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&mLightState);
    RegisterCommand(gLightScriptKeywords[1], new ("ArgScript/LightType", 0, 0, 0, 0) cLightTypeCommand);
    RegisterCommand(gLightScriptKeywords[2], new ("ArgScript/LightLife", 0, 0, 0, 0) cLightLifeCommand);
    RegisterCommand(gLightScriptKeywords[3], new ("ArgScript/LightColor", 0, 0, 0, 0) cLightColorCommand);
    RegisterCommand(gLightScriptKeywords[4], new ("ArgScript/LightStrength", 0, 0, 0, 0) cLightStrengthCommand);
    RegisterCommand(gLightScriptKeywords[5], new ("ArgScript/LightSize", 0, 0, 0, 0) cLightSizeCommand);
    RegisterCommand(gLightScriptKeywords[6], new ("ArgScript/LightSpotWidth", 0, 0, 0, 0) cLightSpotWidthCommand);
}

// @ 0x00a98990
void RegisterLightCommands(EA::ArgScript::cIParser* groupRegistry, EA::ArgScript::cIParser* commandRegistry)
{
    commandRegistry->RegisterCommand(gLightScriptKeywords[0], new ("ArgScript/LightEffect", 0, 0, 0, 0) cLightEffectCommand);
    ((AppPropsFields*)groupRegistry)->RegisterCommand(gLightScriptKeywords[0], new ("ArgScript/GroupLight", 0, 0, 0, 0) cLightGroupCommand);
}

// @ 0x00a98a80
void cLightTypeCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    const char* const* names = arguments->MainArguments(1);
    mState->mDescription.mLightType = ParseEnum(names[0], kLightTypeNames);
    if (mState->mDescription.mLightType == cLightDescription::kArea) {
        cLightState* const state = mState;
        if (state->mDescription.mSizeCurve.empty())
            state->mDescription.mSizeCurve.push_back(1.0f);
    }
}

// @ 0x00a98b00
void cLightColorCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    int count;
    const char* const* values = arguments->MainArguments(&count, 1, 0x7fffffff);
    mState->mDescription.mColorCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDescription.mColorCurve.push_back(mParser->ParseRGB(values[i]));
    mState->mDescription.mFlags.set(cLightDescription::kHasColor, count > 0);
}

// @ 0x00a98bc0
void cLightStrengthCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    int count;
    const char* const* values = arguments->MainArguments(&count, 1, 0x7fffffff);
    mState->mDescription.mStrengthCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDescription.mStrengthCurve.push_back(mParser->ParseFloat(values[i]));
    mState->mDescription.mFlags.set(cLightDescription::kHasStrength, count > 0);
}

// @ 0x00a98c90
void cLightSizeCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    int count;
    const char* const* values = arguments->MainArguments(&count, 1, 0x7fffffff);
    mState->mDescription.mSizeCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDescription.mSizeCurve.push_back(mParser->ParseFloat(values[i]));
    mState->mDescription.mFlags.set(cLightDescription::kHasSize, count > 0);
}

// @ 0x00a98d60
void cLightSpotWidthCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    int count;
    const char* const* values = arguments->MainArguments(&count, 1, 0x7fffffff);
    mState->mDescription.mSizeCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDescription.mSizeCurve.push_back(mParser->ParseFloat(values[i]));
    if (const char* const* penumbra = arguments->OptionArguments("penumbra", 1))
        mState->mDescription.mPenumbra = mParser->ParseFloat(penumbra[0]);
}

// @ 0x00a98e40
EA::Swarm::cLightDescription& EA::Swarm::cLightDescription::operator=(const cLightDescription& source)
{
    mFlags = source.mFlags;
    mLightType = source.mLightType;
    mLife = source.mLife;
    mLoopCount = source.mLoopCount;
    mColorCurve = source.mColorCurve;
    mStrengthCurve = source.mStrengthCurve;
    mSizeCurve = source.mSizeCurve;
    mPenumbra = source.mPenumbra;
    return *this;
}

// @ 0x00a98ea0
EA::Swarm::cLightDescription::cLightDescription(const cLightDescription& source)
    : mFlags(source.mFlags), mLightType(source.mLightType), mLife(source.mLife), mLoopCount(source.mLoopCount),
      mColorCurve(source.mColorCurve), mStrengthCurve(source.mStrengthCurve), mSizeCurve(source.mSizeCurve),
      mPenumbra(source.mPenumbra)
{
}

// @ 0x00a98f60
void cLightEffectCommand::Execute(EA::ArgScript::cArguments* arguments)
{
    int count;
    const char* const* names = arguments->MainArguments(&count, 1, 3);
    const char* name = names[0];
    mName.assign(name, name + strlen(name));
    if (count > 1) {
        if (const cLightDescription* inherited = mState->GetInheritedDescription(names, count))
            mLightState.mDescription = *inherited;
    }
    mParser->StartBlock((EA::ArgScript::cIBlockCommand*)this);
}

// @ 0x00a98fd0
void cLightEffectCommand::OnEndBlock(bool aborted)
{
    if (!aborted)
        mState->AddComponentDescription(mName.mpBegin, new ("Swarm", 0, 0, 0, 0) cLightDescription(mLightState.mDescription));
    mName.clear();
}

// @ 0x00a99040
void ReadLightDescription(EA::IO::IStream* stream, int version, cLightDescription* description)
{
    int flags;
    EA::IO::ReadInt32(stream, &flags, 1, 0);
    description->mFlags.mWord[0] = flags & ((1 << cLightDescription::kNumFlags) - 1);
    EA::IO::ReadBytes(stream, &description->mLightType, 1);
    if (version > 1) {
        EA::IO::ReadInt32(stream, (int*)&description->mLife, 1, 0);
        EA::IO::ReadUint16(stream, &description->mLoopCount, 1, 0);
    }
    ReadVec3Vec(stream, &description->mColorCurve);
    ReadIntVector(stream, &description->mStrengthCurve);
    ReadIntVector(stream, &description->mSizeCurve);
    EA::IO::ReadInt32(stream, (int*)&description->mPenumbra, 1, 0);
}

// @ 0x00a990d0
cLightDescription* CreateLightDescription(EA::IO::IStream* stream, int version)
{
    cLightDescription* const description = new ("Swarm", 0, 0, 0, 0) cLightDescription;
    ReadLightDescription(stream, version, description);
    return description;
}
