// src/game/SPTerrain/SPTerrainDistributeDescription.cpp -- migrated from slice(s) s00f63a50, s00f62930
// Object file: SPTerrain/SPTerrainDistributeDescription.obj. Each function keeps its '// @ 0xVA' marker.

#include "SP/cPropertyList.h"
#include "SP/cTerrainDistributeInfo.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Variant.h"
#include "eastl/cleared_string8.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Swarm {
struct cEffectsParser {  // defined in Swarm/_at_00a60000.cpp
    int MapFindA(char const*);  // 0x00a6eaf0
}; } }
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, const uint32_t*, unsigned int, int); } }  // 0x0093aa70

using EA::ArgScript::cArguments;
using SP::cPropertyList;

// unnamed retail callees and globals (address in the comment)
// The largest float, one copy per file; cl reads it before the stores in 0x00f62d80 only when it is file-static.
static float kMaxFloat = 3.402823466e+38f;                    // 0x015b0cb0
extern wchar_t gEmptyString16[];                  // 0x01667bac eastl::gEmptyString16
extern const char* kTerrainDistributeCommandName = "terrainDistribute";  // 0x015b0c74
extern int g_vtblTerrainDistributeDesc;           // 0x0148f288 cTerrainDistributeDescription vtable
extern unsigned int g_terrainDistributePropKeys[5]; // 0x0148f1d4 property keys
extern const char* g_keyTDDebug;                  // 0x015b0c78
extern const char* g_keyTDLevel;                  // 0x015b0c7c
extern const char* g_keyTDEffect;                 // 0x015b0c80
extern const char* g_keyTDDistance;               // 0x015b0c84
extern const char* g_keyTDFacing;                 // 0x015b0c88

static __forceinline void EA_IO_WriteUint32(void* writer, const void* src, int count, int flag) {
    EA::IO::WriteUint32(static_cast<EA::IO::IStream*>(writer), static_cast<const uint32_t*>(src), count, flag);
}
extern "C" char ParseEnum(const char* text, const void* enumTable);  // 0x00840bb0
namespace EA { namespace ResourceMan { struct Key; } }
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...);

namespace EA { namespace Swarm {
class cEffectsParser_s535880 {   // defined in Swarm/EffectsParser.cpp
public:
    int GetInheritedDescription(int a, int depth, void* c);   // 0x00a6f090
};
} }
struct cEffectsParser {
    void* GetInheritedDescription(const char* const* args, int count, int typeId) {   // 0x00a6f090
        return (void*)((EA::Swarm::cEffectsParser_s535880*)this)->GetInheritedDescription((int)args, count, (void*)typeId);
    }
};

// Local view of SP::cTerrainDistributeInfo with a constructor for the entries that the functions here inline.

struct cTerrainTypeInfo {
    cPropertyList* mpProps;              // +0x00
    float mMinEmitMap;                   // +0x04
    float mMaxEmitMap;                   // +0x08
    float mSpriteScale;                  // +0x0c
    unsigned __int64 mResourceIDs[5];    // +0x10 .. +0x37
    int mFlags38;                        // +0x38 (stride 0x40)
    cTerrainTypeInfo()
        : mpProps(0), mMinEmitMap(0.1f), mMaxEmitMap(kMaxFloat), mSpriteScale(1.0f), mFlags38(0)
    {
        for (int i = 0; i < 5; ++i)
            mResourceIDs[i] = 0;
    }
};

struct cTerrainInfoInterface {           // EA::COM::IUnknown32
    virtual int AddRef();
    virtual int Release();
};
struct cTerrainInfoRefCount {
    int mRefCount;
    cTerrainInfoRefCount() : mRefCount(0) {}
    virtual ~cTerrainInfoRefCount() {}
};

struct cTerrainDistributeInfoLocal : cTerrainInfoInterface, cTerrainInfoRefCount {
    cTerrainTypeInfo mTypes[9];   // +0x010 (stride 0x40)
    unsigned short* mTypeMapData; // +0x250
    int mTypeMapSize;             // +0x254
    int mTypeMapModCount;         // +0x258

    cTerrainDistributeInfoLocal();                        // 0x00f62d80
    virtual ~cTerrainDistributeInfoLocal();
    virtual int AddRef();
    virtual int Release();
};

namespace SP {

} namespace nSPCreatureAnim { struct RunInfo {            // 0x10
    int mEffectIndex;               // +0x00
    float mMinHeight;               // +0x04
    float mMaxHeight;               // +0x08
    char mDistributeType;           // +0x0c
    char mResourceType;             // +0x0d
    unsigned char mOverrideSet;     // +0x0e

    RunInfo()
        : mEffectIndex(-1),
          mMinHeight(0.0f),
          mMaxHeight(kMaxFloat),
          mDistributeType(-1),
          mResourceType(-1),
          mOverrideSet(0)
    {}
}; } namespace SP { using ::nSPCreatureAnim::RunInfo;


extern void* const kTerrainDistributeDescriptionVtbl[];  // 0x0148f288

struct RunInfoVector {
    RunInfo* mpBegin;       // +0x00
    RunInfo* mpEnd;         // +0x04
    RunInfo* mpCapacity;    // +0x08
    int mAllocator[2];              // +0x0c

    unsigned size() const { return mpEnd - mpBegin; }

    RunInfoVector() {}
    RunInfoVector(const RunInfoVector& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        mpBegin = Allocate(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
        mpEnd = CopyRange(other.mpBegin, other.mpEnd, mpBegin);
    }
    static RunInfo* Allocate(unsigned count)
    {
        return count ? (RunInfo*)operator new[](count * sizeof(RunInfo), "EASTL", 0, 0,
                                                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                     : 0;
    }
    static RunInfo* CopyRange(const RunInfo* first, const RunInfo* last, RunInfo* result)
    {
        RunInfo* current = result;
        for (; first != last; ++first, ++current)
            ::new (current) RunInfo(*first);
        return current;
    }
    RunInfoVector& operator=(const RunInfoVector& rhs);                           // 0x00f63570
    void DoInsertValues(RunInfo* pos, unsigned n, const RunInfo& v); // 0x0088fe00
    __declspec(noalias) void DoInsertValue(RunInfo* pos, const RunInfo& v);         // 0x0092a100
    void push_back(const RunInfo& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) RunInfo(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void resize(unsigned n);                                                    // 0x00f63ab0

    RunInfo* erase(RunInfo* first, RunInfo* last)
    {
        copy_705250((Quad16 const*)last, (Quad16 const*)mpEnd, (Quad16*)first);
        mpEnd -= (last - first);
        return first;
    }
};

struct cLevelInfo {                 // 0x28 (retail)
    float mActiveDist;              // +0x00
    float mChildActiveDist;         // +0x04
    float mActiveFacing;            // +0x08
    float mChildActiveFacing;       // +0x0c
    float mScale;                   // +0x10
    RunInfoVector mEffectInfo;       // +0x14

    cLevelInfo& operator=(const cLevelInfo& rhs)
    {
        mActiveDist = rhs.mActiveDist;
        mChildActiveDist = rhs.mChildActiveDist;
        mActiveFacing = rhs.mActiveFacing;
        mChildActiveFacing = rhs.mChildActiveFacing;
        mScale = rhs.mScale;
        mEffectInfo = rhs.mEffectInfo;
        return *this;
    }
};

// The reference count every effect description starts with; a copy starts its own count.
struct cCountedDescription {
    const void* mpVtbl;             // +0x00
    int mRefCount;                  // +0x04
    cCountedDescription() {}
    cCountedDescription(const cCountedDescription&) { mRefCount = 0; mpVtbl = kTerrainDistributeDescriptionVtbl; }
};

struct cTerrainDistributeDescription : cCountedDescription { // 0xd4
    unsigned int mFlags;            // +0x08  eastl::bitset<3>
    cLevelInfo mLevelInfo[5];       // +0x0c .. +0xd3

    cTerrainDistributeDescription();                                            // 0x00f63000
    ~cTerrainDistributeDescription();                                           // 0x00f62e60
    cTerrainDistributeDescription& operator=(const cTerrainDistributeDescription& rhs); // 0x00f63a50
};

} // namespace SP

// What the commands of a "terrainDistribute" block fill in.
struct cTerrainDistributeState : EA::ArgScript::cState {
    enum { kStateID = 0x33109bb };
    cTerrainDistributeState() : EA::ArgScript::cState(kStateID), mpEffectsParser(0) {}
    SP::cTerrainDistributeDescription mDesc;          // +0x04
    int mLevelIndex;                                  // +0xd8
    cEffectsParser* mpEffectsParser;                  // +0xdc
};

// "terrainDistribute ... end"
struct cTerrainDistributeCommand : EA::ArgScript::cCommandStateT<cEffectsParser, EA::ArgScript::cBlockCommandBase> {  // vtable 0x0148f28c
    cTerrainDistributeState mDistributeState;         // +0x34 .. +0x113
    eastl::cleared_string8 mDescName;                 // +0x114

    cTerrainDistributeCommand();                                                             // 0x00f63190
    virtual void Execute(cArguments* args);                                                  // 0x00f63b40
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00f633a0
    virtual void OnEndBlock(bool failed);                                                    // 0x00f63850
};

// "terrainDistribute" inside an effect
struct cGroupTerrainDistributeCommand : EA::ArgScript::cCommandStateT<cEffectsParser, EA::ArgScript::cCommandBase> {  // vtable 0x0148f270
    virtual void Execute(cArguments* args);                                                  // 0x00f62d50
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x0052e520
};

// The commands of the block.
struct cTDCommand : EA::ArgScript::cCommandStateT<cTerrainDistributeState, EA::ArgScript::cCommandBase> {
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)   // 0x00f49250
    {
        mState = static_cast<cTerrainDistributeState*>(state);
        EA::ArgScript::cCommandBase::OnRegister(parser, state);
    }
};
struct cTDDebugCommand : cTDCommand { virtual void Execute(cArguments* args); };             // vtable 0x0148f2b0
struct cTDEffectCommand : cTDCommand { virtual void Execute(cArguments* args); };            // vtable 0x0148f300
struct cTDDistanceCommand : cTDCommand { virtual void Execute(cArguments* args); };          // vtable 0x0148f318
struct cTDFacingCommand : cTDCommand { virtual void Execute(cArguments* args); };            // vtable 0x0148f340

// "level ... end" inside the block
struct cTDLevelCommand : EA::ArgScript::cCommandStateT<cTerrainDistributeState, EA::ArgScript::cBlockCommandBase> {  // vtable 0x0148f2dc
    virtual void Execute(cArguments* args);                                                  // 0x00f63280
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00f631e0
    virtual void OnEndBlock(bool) {}
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

// @ 0x00f62bc0
void __cdecl SP_WriteLevel(void* writer, const SP::cLevelInfo* level)
{
    int v_l8;
    int v_l4;
    int t1001 = (int)level;
    *(float*)&(level) = *(float*)t1001;
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    *(float*)&(level) = *(float*)((char*)t1001 + 4);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    *(float*)&(level) = *(float*)((char*)t1001 + 8);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    *(float*)&(level) = *(float*)((char*)t1001 + 12);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    *(float*)&(level) = *(float*)((char*)t1001 + 16);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    *(int*)&(level) = ((*(int*)((char*)t1001 + 24) - *(int*)((char*)t1001 + 20)) >> 4);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
    int t1039 = (*(int*)((char*)t1001 + 24) - *(int*)((char*)t1001 + 20)) >> 4;
    if (t1039 > 0) {
        int t1042 = 0;
        int t1043 = t1039;
        do {
            *(int*)&(level) = *(int*)((char*)t1042 + *(int*)((char*)t1001 + 20));
            EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&level), 1, 0);
            *(float*)&(v_l8) = *(float*)((char*)*(int*)((char*)t1001 + 20) + t1042 + 4);
            EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&v_l8), 1, 0);
            *(float*)&(v_l4) = *(float*)((char*)*(int*)((char*)t1001 + 20) + t1042 + 8);
            EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)((unsigned int)&v_l4), 1, 0);
            *(unsigned char*)&(level) = (unsigned char)(*(unsigned char*)((char*)*(int*)((char*)t1001 + 20) + t1042 + 12));
            EA::IO::StreamWrite((EA::IO::IStream *)writer, (void const *)((unsigned int)&level), 1);
            *(unsigned char*)&(level) = (unsigned char)(*(unsigned char*)((char*)*(int*)((char*)t1001 + 20) + t1042 + 13));
            EA::IO::StreamWrite((EA::IO::IStream *)writer, (void const *)((unsigned int)&level), 1);
            *(unsigned char*)&(level) = (unsigned char)(*(unsigned char*)((char*)*(int*)((char*)t1001 + 20) + t1042 + 14));
            EA::IO::StreamWrite((EA::IO::IStream *)writer, (void const *)((unsigned int)&level), 1);
            t1042 = t1042 + 16;
            t1043 = t1043 - 1;
        } while (t1043 != 0);
    }
}

// @ 0x00f62d80
cTerrainDistributeInfoLocal::cTerrainDistributeInfoLocal()
    : mTypeMapData(0), mTypeMapSize(0), mTypeMapModCount(0)
{
}
extern "C" void* const kRefCountBaseVtbl[];

// @ 0x00f62e60
__declspec(noinline) SP::cTerrainDistributeDescription::~cTerrainDistributeDescription()
{
    int i = 4;
    SP::cLevelInfo* level = &mLevelInfo[5];
    for (; i >= 0; --i) {
        --level;
        SP::RunInfo* begin = level->mEffectInfo.mpBegin;
        if (begin != 0 && ((int*)begin)[-1] != 0)
            operator delete[](begin);
    }
    mpVtbl = kRefCountBaseVtbl;
}

// @ 0x00f62ea0
void SP::cTerrainDistributeInfo::SetInfoFromProps(SP::tTerrainDistributeType type, SP::cPropertyList* props)
{
    cTerrainDistributeInfoLocal* const self = reinterpret_cast<cTerrainDistributeInfoLocal*>(this);
    cTerrainTypeInfo tmp;
    cTerrainTypeInfo* info = &self->mTypes[type];
    *(SP::cTerrainDistributeInfo::cTypeInfo*)info = *(const SP::cTerrainDistributeInfo::cTypeInfo*)&tmp;

    cPropertyList* old = info->mpProps;
    if (props != old) {
        if (props != 0)
            props->AddRef();
        info->mpProps = props;
        if (old != 0)
            old->Release();
    }

    unsigned int key[3] = { 0, 0, 0 };
    for (int i = 0; i < 5; ++i) {
        if (GetPropertyAsKey_006a1250(props, g_terrainDistributePropKeys[i], (EA::ResourceMan::Key*)key) && key[0] != 0x2ebcd6a6) {
            self->mTypes[type].mResourceIDs[i] = ((unsigned __int64)key[2] << 32) | key[0];
        }
    }

    if (props != 0) {
        const EA::Variant* prop;
        if (props->GetProperty(0x4057881, &prop) && prop->mTypeId == EA::Variant::kTypeFloat) {
            const float* val = (prop->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
                                   ? (const float*)prop->mPointer.mpData
                                   : &prop->mFloat;
            self->mTypes[type].mSpriteScale = *val;
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00f63000
__declspec(noinline) SP::cTerrainDistributeDescription::cTerrainDistributeDescription()
{
    int self = (int)this;
    *(int*)self = (int)kTerrainDistributeDescriptionVtbl;
    _ReadWriteBarrier();
    float zeroFloat = (float)0;
    float oneFloat = (float)(1.0f);
    int zero = 0;
    *(int*)((char*)self + 4) = zero;
    *(int*)((char*)self + 8) = zero;
    *(int*)((char*)self + 32) = zero;
    *(int*)((char*)self + 72) = zero;
    *(int*)((char*)self + 36) = zero;
    *(int*)((char*)self + 40) = zero;
    *(int*)((char*)self + 76) = zero;
    *(int*)((char*)self + 80) = zero;
    *(int*)((char*)self + 112) = zero;
    *(int*)((char*)self + 116) = zero;
    *(int*)((char*)self + 120) = zero;
    *(int*)((char*)self + 152) = zero;
    *(int*)((char*)self + 156) = zero;
    *(int*)((char*)self + 160) = zero;
    *(int*)((char*)self + 192) = zero;
    *(int*)((char*)self + 196) = zero;
    *(float*)((char*)self + 12) = (float)zeroFloat;
    *(float*)((char*)self + 16) = (float)zeroFloat;
    *(float*)((char*)self + 20) = (float)oneFloat;
    *(float*)((char*)self + 24) = (float)zeroFloat;
    *(float*)((char*)self + 28) = (float)zeroFloat;
    *(float*)((char*)self + 52) = (float)zeroFloat;
    *(float*)((char*)self + 56) = (float)zeroFloat;
    *(float*)((char*)self + 60) = (float)oneFloat;
    *(float*)((char*)self + 64) = (float)zeroFloat;
    *(float*)((char*)self + 68) = (float)zeroFloat;
    *(float*)((char*)self + 92) = (float)zeroFloat;
    *(float*)((char*)self + 96) = (float)zeroFloat;
    *(float*)((char*)self + 100) = (float)oneFloat;
    *(float*)((char*)self + 104) = (float)zeroFloat;
    *(float*)((char*)self + 108) = (float)zeroFloat;
    *(float*)((char*)self + 132) = (float)zeroFloat;
    *(float*)((char*)self + 136) = (float)zeroFloat;
    *(float*)((char*)self + 140) = (float)oneFloat;
    *(float*)((char*)self + 144) = (float)zeroFloat;
    *(float*)((char*)self + 148) = (float)zeroFloat;
    *(float*)((char*)self + 172) = (float)zeroFloat;
    *(float*)((char*)self + 176) = (float)zeroFloat;
    *(float*)((char*)self + 180) = (float)oneFloat;
    *(float*)((char*)self + 184) = (float)zeroFloat;
    *(float*)((char*)self + 188) = (float)zeroFloat;
    *(int*)((char*)self + 200) = zero;
}

// @ 0x00f63120
void __cdecl SP_WriteDescription(void* writer, const SP::cTerrainDistributeDescription* desc)
{
    unsigned int flags = desc->mFlags;
    EA_IO_WriteUint32(writer, &flags, 1, 0);
    const SP::cLevelInfo* level = desc->mLevelInfo;
    for (int i = 5; i != 0; --i) {
        SP_WriteLevel(writer, level);
        ++level;
    }
}

// @ 0x00f63190
cTerrainDistributeCommand::cTerrainDistributeCommand() {}

// @ 0x00f631e0
void cTDLevelCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = static_cast<cTerrainDistributeState*>(state);
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
}

// @ 0x00f631f0
void cTDDebugCommand::Execute(cArguments* args)
{
    args->MainArguments(0);
    int count;
    args->OptionArguments("showLevels", &count, 0, 2);
    bool hasFlag = args->HasFlag("heights");
    unsigned int* flags = &mState->mDesc.mFlags;
    if (hasFlag)
        *flags |= 1;
    else
        *flags &= ~1u;
    hasFlag = args->HasFlag("types");
    flags = &mState->mDesc.mFlags;
    if (hasFlag)
        *flags |= 2;
    else
        *flags &= ~2u;
    hasFlag = args->HasFlag("active");
    flags = &mState->mDesc.mFlags;
    if (hasFlag) {
        *flags |= 4;
        return;
    }
    *flags &= ~4u;
}

// @ 0x00f63280
void cTDLevelCommand::Execute(cArguments* args)
{
    int count;
    const char* const* arguments = args->MainArguments(&count, 0, 1);
    if (count > 0)
        mState->mLevelIndex = mParser->ParseInt(arguments[0]);
    else
        ++mState->mLevelIndex;
    int level = mState->mLevelIndex;
    if (level >= 0) {
        _ReadWriteBarrier();
        if (level < 5)
            mParser->StartBlock(this);
    }
}

// @ 0x00f632f0
void cTDDistanceCommand::Execute(cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    cTerrainDistributeState* data = mState;
    data->mDesc.mLevelInfo[data->mLevelIndex].mActiveDist =
        mParser->ParseFloat(arguments[0]);
    const char* const* opt = args->OptionArguments("verticalWeight", 1);
    if (opt != 0) {
        EA::ArgScript::cIParser* parser = mParser;
        cTerrainDistributeState* verticalData = mState;
        verticalData->mDesc.mLevelInfo[verticalData->mLevelIndex].mActiveFacing =
            parser->ParseFloat(opt[0]);
    }
}

// @ 0x00f63360
void cTDFacingCommand::Execute(cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    EA::ArgScript::cIParser* parser = mParser;
    cTerrainDistributeState* data = mState;
    data->mDesc.mLevelInfo[data->mLevelIndex].mChildActiveFacing = parser->ParseFloat(arguments[0]);
}

// @ 0x00f633a0
void cTerrainDistributeCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (cEffectsParser*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    mDistributeState.mpEffectsParser = mState;
    SetChildState(&mDistributeState);
    RegisterCommand(g_keyTDDebug, new ("ArgScript/TDDebug", 0, 0, 0, 0) cTDDebugCommand);
    RegisterCommand(g_keyTDLevel, new ("ArgScript/TDLevel", 0, 0, 0, 0) cTDLevelCommand);
    RegisterCommand(g_keyTDEffect, new ("ArgScript/TDEffect", 0, 0, 0, 0) cTDEffectCommand);
    RegisterCommand(g_keyTDDistance, new ("ArgScript/TDDistance", 0, 0, 0, 0) cTDDistanceCommand);
    RegisterCommand(g_keyTDFacing, new ("ArgScript/TDFacing", 0, 0, 0, 0) cTDFacingCommand);
}

// @ 0x00f63650
void SWARM_TerrainDistributeAddCommands(EA::ArgScript::cIBlockCommand* groupCommands, EA::ArgScript::cIParser* parser)
{
    parser->RegisterCommand(kTerrainDistributeCommandName, new ("ArgScript/TerrainDistributeEffect", 0, 0, 0, 0) cTerrainDistributeCommand);
    groupCommands->RegisterCommand(kTerrainDistributeCommandName, new ("ArgScript/GroupTerrainDistribute", 0, 0, 0, 0) cGroupTerrainDistributeCommand);
}

struct EnumEntry {
    const char* mpName;
    int mValue;
};
extern const EnumEntry kDistributeTypeNames[] = {      // 0x0148f1e8
    { "SmallPlant1", 6 }, { "SmallPlant2", 7 }, { "SmallPlant3", 8 },
    { "MediumPlant1", 3 }, { "MediumPlant2", 4 }, { "MediumPlant3", 5 },
    { "LargePlant1", 0 }, { "LargePlant2", 1 }, { "LargePlant3", 2 },
    { "All", 9 }, { 0, 0 }
};
extern const EnumEntry kDistributeResourceNames[] = {  // 0x0148f240
    { "lod0", 0 }, { "lod1", 1 }, { "lod2", 2 }, { "lod3", 3 }, { "all", 5 }, { 0, 0 }
};

// @ 0x00f636f0
void cTDEffectCommand::Execute(cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    SP::RunInfo info;
    info.mEffectIndex = ((EA::Swarm::cEffectsParser*)mState->mpEffectsParser)->MapFindA(arguments[0]);

    const char* const* option = args->OptionArguments("heightRange", 2);
    if (option != 0) {
        info.mMinHeight = mParser->ParseFloat(option[0]);
        info.mMaxHeight = mParser->ParseFloat(option[1]);
    }
    option = args->OptionArguments("type", 1);
    if (option != 0)
        info.mDistributeType = ParseEnum(option[0], kDistributeTypeNames);
    option = args->OptionArguments("resource", 1);
    if (option != 0)
        info.mResourceType = ParseEnum(option[0], kDistributeResourceNames);
    option = args->OptionArguments("overrideSet", 1);
    if (option != 0)
        info.mOverrideSet = (unsigned char)mParser->ParseInt(option[0]);

    mState->mDesc.mLevelInfo[mState->mLevelIndex].mEffectInfo.push_back(info);
}

static inline const float& Largest(const float& first, const float& second) { return first < second ? second : first; }
// @ 0x00f63850
void cTerrainDistributeCommand::OnEndBlock(bool failed)
{
    if (!failed) {
        SP::cTerrainDistributeDescription& description = mDistributeState.mDesc;
        for (int i = 3; i >= 0; --i) {
            const float distance = Largest(description.mLevelInfo[i + 1].mActiveDist, description.mLevelInfo[i + 1].mChildActiveDist);
            if (distance > 0.0f)
                description.mLevelInfo[i].mChildActiveDist = distance + 100.0f;
            else
                description.mLevelInfo[i].mChildActiveDist = 0.0f;
            if (description.mLevelInfo[i].mActiveDist > 0.0f && description.mLevelInfo[i].mChildActiveFacing == 0.0f)
                description.mLevelInfo[i].mChildActiveFacing = 1.0f;
            const float scale = Largest(description.mLevelInfo[i + 1].mChildActiveFacing, description.mLevelInfo[i + 1].mScale);
            if (scale > 0.0f)
                description.mLevelInfo[i].mScale = scale + 0.1f;
            else
                description.mLevelInfo[i].mScale = 0.0f;
        }
        SP::cTerrainDistributeDescription* const copy = new ("Swarm", 0, 0, 0, 0) SP::cTerrainDistributeDescription(description);
        ((::DescInstaller*)mState)->InstallA(mDescName.mpBegin, 0x2a, (int)copy);
    }
    mDescName.clear();
}

// @ 0x00f63a50
SP::cTerrainDistributeDescription& SP::cTerrainDistributeDescription::operator=(
    const SP::cTerrainDistributeDescription& rhs)
{
    mFlags = rhs.mFlags;
    for (int i = 0; i < 5; ++i)
        mLevelInfo[i] = rhs.mLevelInfo[i];
    return *this;
}

// @ 0x00f63ab0
void SP::RunInfoVector::resize(unsigned n)
{
    if (n > size())
        DoInsertValues(mpEnd, n - size(), SP::RunInfo());
    else
        erase(mpBegin + n, mpEnd);
}

// @ 0x00f63b40
void cTerrainDistributeCommand::Execute(cArguments* args)
{
    int count;
    const char* const* argv = args->MainArguments(&count, 1, 3);

    const char* name = argv[0];
    mDescName.assign(name, name + strlen(name));

    mDistributeState.mDesc = SP::cTerrainDistributeDescription();
    if (count > 1) {
        void* inherited = mState->GetInheritedDescription(argv, count, 0x2a);
        if (inherited)
            mDistributeState.mDesc = *(SP::cTerrainDistributeDescription*)inherited;
    }
    mDistributeState.mLevelIndex = 0;
    mParser->StartBlock(this);
}

// @ 0x00f63bf0
void __cdecl SP_ReadLevel(void* reader, int count, SP::cLevelInfo* level)
{
    EA::IO::IStream* stream = static_cast<EA::IO::IStream*>(reader);
    EA::IO::ReadInt32(stream, (int*)&level->mActiveDist, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&level->mChildActiveDist, 1, 0);
    if (count >= 2)
        EA::IO::ReadInt32(stream, (int*)&level->mActiveFacing, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&level->mChildActiveFacing, 1, 0);
    EA::IO::ReadInt32(stream, (int*)&level->mScale, 1, 0);
    unsigned n;
    EA::IO::ReadInt32(stream, (int*)&n, 1, 0);
    level->mEffectInfo.resize(n);
    int total = (int)level->mEffectInfo.size();
    for (int i = 0; i < total; ++i) {
        EA::IO::ReadInt32(stream, (int*)&level->mEffectInfo.mpBegin[i].mEffectIndex, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&level->mEffectInfo.mpBegin[i].mMinHeight, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&level->mEffectInfo.mpBegin[i].mMaxHeight, 1, 0);
        EA::IO::ReadBytes(stream, &level->mEffectInfo.mpBegin[i].mDistributeType, 1);
        EA::IO::ReadBytes(stream, &level->mEffectInfo.mpBegin[i].mResourceType, 1);
        EA::IO::ReadBytes(stream, &level->mEffectInfo.mpBegin[i].mOverrideSet, 1);
    }
}

// @ 0x00f63d00
void __cdecl SP_ReadDescription(void* reader, int count, SP::cTerrainDistributeDescription* desc)
{
    unsigned local;
    EA::IO::ReadInt32((EA::IO::IStream*)reader, (int*)&local, 1, 0);
    desc->mFlags = local & 7;
    SP::cLevelInfo* level = desc->mLevelInfo;
    for (int i = 0; i < 5; ++i) {
        SP_ReadLevel(reader, count, level);
        ++level;
    }
}

// globals this file uses, with the values the game starts with
unsigned int g_terrainDistributePropKeys[5] = { 0xf9efbcu, 0xf9efbdu, 0xd124fce4u, 0xd124fce7u, 0xf9efbeu };  // 0x0148f1d4
