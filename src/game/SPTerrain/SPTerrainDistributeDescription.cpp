// src/game/SPTerrain/SPTerrainDistributeDescription.cpp -- migrated from slice(s) s00f63a50, s00f62930
// Object file: SPTerrain/SPTerrainDistributeDescription.obj. Each function keeps its '// @ 0xVA' marker.

#include "SP/cPropertyList.h"
#include "SP/cTerrainDistributeInfo.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/Variant.h"
#include "EA/Text/Font.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
struct DescInstaller {  // defined in Swarm/EffectsParser.cpp
    void InstallA(char const*, int, int);  // 0x00a6f9c0
};
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace EA { namespace Swarm {
struct cEffectsParser {  // defined in Swarm/_at_00a60000.cpp
    int MapFindA(char const*);  // 0x00a6eaf0
}; } }
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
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
extern "C" wchar_t g_1667bad;                 // 0x01667bad
extern const char* PTR_s_terrainDistribute = "terrainDistribute";  // 0x015b0c74
extern int g_vtblTerrainDistributeDesc;           // 0x0148f288 cTerrainDistributeDescription vtable
extern int g_vtblTerrainDistributeEffectCmd;      // 0x0148f28c ArgScript::TerrainDistributeEffect vtable
extern int g_vtblTDDebugCommand;                  // 0x0148f2b0 cTDDebugCommand vtable
extern int g_vtblTDLevelCommand;                  // 0x0148f2dc cTDLevelCommand vtable
extern int g_vtblTDEffectCommand;                 // 0x0148f300 cTDEffectCommand vtable
extern int g_vtblTDDistanceCommand;               // 0x0148f318 cTDDistanceCommand vtable
extern int g_vtblTDFacingCommand;                 // 0x0148f340 cTDFacingCommand vtable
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

struct AppPropsFields { AppPropsFields(); };  // 0x0083cdd0, defined in UTFSpore_Win32/instantiate.cpp
namespace EA { namespace Swarm {
class cEffectsParser_s535880 {   // defined in Swarm/EffectsParser.cpp
public:
    int GetInheritedDescription(int a, int depth, void* c);   // 0x00a6f090
};
} }
struct cBlockCommandBaseHelper { void BaseOnRegister(void* parser, void* state); }; // 0x0083c780
struct cEffectsParser {
    void* GetInheritedDescription(const char* const* args, int count, int typeId) {   // 0x00a6f090
        return (void*)((EA::Swarm::cEffectsParser_s535880*)this)->GetInheritedDescription((int)args, count, (void*)typeId);
    }
};
struct cDescInstaller {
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
          mDistributeType((char)0xff),
          mResourceType((char)0xff),
          mOverrideSet(0)
    {}
}; } namespace SP { using ::nSPCreatureAnim::RunInfo;


struct RunInfoVector {
    RunInfo* mpBegin;       // +0x00
    RunInfo* mpEnd;         // +0x04
    RunInfo* mpCapacity;    // +0x08
    int mAllocator[2];              // +0x0c

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }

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

struct cTerrainDistributeDescription { // 0xd4
    void* mpVtbl;                   // +0x00
    int mRefCount;                  // +0x04
    unsigned int mFlags;            // +0x08  eastl::bitset<3>
    cLevelInfo mLevelInfo[5];       // +0x0c .. +0xd3

    cTerrainDistributeDescription();                                            // 0x00f63000
    ~cTerrainDistributeDescription();                                           // 0x00f62e60
    cTerrainDistributeDescription& operator=(const cTerrainDistributeDescription& rhs); // 0x00f63a50
};

} // namespace SP

struct cTerrainArgumentParser {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void StartBlock(void* command);           // retail +0x8c
    virtual void slot90();
    virtual void slot94();
    virtual float ParseFloat(const char* text);       // retail +0x98
    virtual int ParseInt(const char* text);           // retail +0x9c
};

struct cTerrainDistributeUserData {
    int mHash;                                        // +0x00 (0x33109bb)
    SP::cTerrainDistributeDescription mDesc;          // +0x04
    int mLevelIndex;                                  // +0xd8
    cEffectsParser* mpEffectsParser;                  // +0xdc
};

struct cTerrainSubCommand {                           // 0x10
    void* mpVtbl;                                     // +0x00
    cTerrainArgumentParser* mpParser;                 // +0x04
    int mRefCount;                                    // +0x08
    cTerrainDistributeUserData* mpData;               // +0x0c

    void ExecuteEffect(cArguments* args);             // 0x00f636f0
};

struct cTerrainLevelCommand {                         // 0x34
    void* mpVtbl;                                     // +0x00
    cTerrainArgumentParser* mpParser;                 // +0x04
    int mBlockFields[10];                             // +0x08 .. +0x2f
    cTerrainDistributeUserData* mpData;               // +0x30
};

struct cEffectString {                                // eastl::string16 at +0x114
    const wchar_t* mpBegin;                           // +0x00
    const wchar_t* mpEnd;                             // +0x04
    const wchar_t* mpCapacity;                        // +0x08
};

struct cTerrainDistributeCommand {                    // 0x124
    void* mpVtbl;                                     // +0x00
    cTerrainArgumentParser* mpParser;                 // +0x04
    int mRefCount;                                    // +0x08
    int mBlockFields[9];                              // +0x0c .. +0x2f
    cEffectsParser* mState;                           // +0x30
    cTerrainDistributeUserData mUserData;             // +0x34 .. +0x113
    cEffectString mString;                            // +0x114
    int mAllocator;                                   // +0x120

    void OnRegister(void* parser, char* state);       // 0x00f633a0
    void OnEndBlock(char end);                        // 0x00f63850
    void Execute(cArguments* args);                   // 0x00f63b40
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
    mpVtbl = &(*(int*)&kRefCountBaseVtbl);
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
extern "C" unsigned char g_0148f288[];
// @ 0x00f63000
__declspec(noinline) SP::cTerrainDistributeDescription::cTerrainDistributeDescription()
{
    int self = (int)this;
    *(int*)self = (int)g_0148f288;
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
cTerrainDistributeCommand* __fastcall cTerrainDistributeCommand_ctor(cTerrainDistributeCommand* self)
{
    reinterpret_cast<AppPropsFields*>(self)->AppPropsFields::AppPropsFields();
    self->mpVtbl = &g_vtblTerrainDistributeEffectCmd;
    cTerrainDistributeCommand*& selfRef = self;
    selfRef->mUserData.mHash = 0x33109bb;
    selfRef->mUserData.mDesc.SP::cTerrainDistributeDescription::cTerrainDistributeDescription();
    selfRef->mUserData.mpEffectsParser = 0;
    selfRef->mString.mpBegin = gEmptyString16;
    selfRef->mString.mpEnd = gEmptyString16;
    selfRef->mString.mpCapacity = &g_1667bad;
    return selfRef;
}

// @ 0x00f631e0
void __fastcall cTDLevelCommand_OnRegister(cTerrainLevelCommand* self, int, void* parser, void* state)
{
    self->mpData = (cTerrainDistributeUserData*)state;
    ((cBlockCommandBaseHelper*)self)->BaseOnRegister(parser, state);
}

// @ 0x00f631f0
void __fastcall cTDDebugCommand_Execute(cTerrainSubCommand* command, int, cArguments* args)
{
    args->MainArguments(0);
    int count;
    args->OptionArguments("showLevels", &count, 0, 2);
    bool hasFlag = args->HasFlag("heights");
    unsigned int* flags = &command->mpData->mDesc.mFlags;
    if (hasFlag)
        *flags |= 1;
    else
        *flags &= ~1u;
    hasFlag = args->HasFlag("types");
    flags = &command->mpData->mDesc.mFlags;
    if (hasFlag)
        *flags |= 2;
    else
        *flags &= ~2u;
    hasFlag = args->HasFlag("active");
    flags = &command->mpData->mDesc.mFlags;
    if (hasFlag) {
        *flags |= 4;
        return;
    }
    *flags &= ~4u;
}

// @ 0x00f63280
void __fastcall cTDLevelCommand_Execute(cTerrainLevelCommand* command, int, cArguments* args)
{
    int count;
    const char* const* arguments = args->MainArguments(&count, 0, 1);
    if (count > 0)
        command->mpData->mLevelIndex = command->mpParser->ParseInt(arguments[0]);
    else
        ++command->mpData->mLevelIndex;
    int level = command->mpData->mLevelIndex;
    if (level >= 0) {
        _ReadWriteBarrier();
        if (level < 5)
            command->mpParser->StartBlock(command);
    }
}

// @ 0x00f632f0
void __fastcall cTDDistanceCommand_Execute(cTerrainSubCommand* command, int, cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    cTerrainDistributeUserData* data = command->mpData;
    data->mDesc.mLevelInfo[data->mLevelIndex].mActiveDist =
        command->mpParser->ParseFloat(arguments[0]);
    const char* const* opt = args->OptionArguments("verticalWeight", 1);
    if (opt != 0) {
        cTerrainArgumentParser* parser = command->mpParser;
        cTerrainDistributeUserData* verticalData = command->mpData;
        verticalData->mDesc.mLevelInfo[verticalData->mLevelIndex].mActiveFacing =
            parser->ParseFloat(opt[0]);
    }
}

// @ 0x00f63360
void __fastcall cTDFacingCommand_Execute(cTerrainSubCommand* command, int, cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    cTerrainArgumentParser* parser = command->mpParser;
    cTerrainDistributeUserData* data = command->mpData;
    data->mDesc.mLevelInfo[data->mLevelIndex].mChildActiveFacing = parser->ParseFloat(arguments[0]);
}

// @ 0x00f633a0
void cTerrainDistributeCommand::OnRegister(void* parser, char* state)
{
    mState = (state != 0) ? (cEffectsParser*)(state - 0xc) : 0;
    ((cBlockCommandBaseHelper*)this)->BaseOnRegister(parser, state);
    mUserData.mpEffectsParser = mState;
    ((EA::Text::Font*)this)->EA::Text::Font::SetUserData(&mUserData);

    EA::ArgScript::cIBlockCommand* self = (EA::ArgScript::cIBlockCommand*)this;
    void* o;
    o = operator new[](0x10, "ArgScript/TDDebug", 0, 0, 0, 0);
    if (o != 0) {
        static_cast<EA::ArgScript::cCommandBase*>(o)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)o = &g_vtblTDDebugCommand;
    } else {
        o = 0;
    }
    self->RegisterCommand(g_keyTDDebug, (EA::ArgScript::cICommand*)o);

    o = operator new[](0x34, "ArgScript/TDLevel", 0, 0, 0, 0);
    if (o != 0) {
        static_cast<AppPropsFields*>(o)->AppPropsFields::AppPropsFields();
        *(void**)o = &g_vtblTDLevelCommand;
    } else {
        o = 0;
    }
    self->RegisterCommand(g_keyTDLevel, (EA::ArgScript::cICommand*)o);

    o = operator new[](0x10, "ArgScript/TDEffect", 0, 0, 0, 0);
    if (o != 0) {
        static_cast<EA::ArgScript::cCommandBase*>(o)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)o = &g_vtblTDEffectCommand;
    } else {
        o = 0;
    }
    self->RegisterCommand(g_keyTDEffect, (EA::ArgScript::cICommand*)o);

    o = operator new[](0x10, "ArgScript/TDDistance", 0, 0, 0, 0);
    if (o != 0) {
        static_cast<EA::ArgScript::cCommandBase*>(o)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)o = &g_vtblTDDistanceCommand;
    } else {
        o = 0;
    }
    self->RegisterCommand(g_keyTDDistance, (EA::ArgScript::cICommand*)o);

    o = operator new[](0x10, "ArgScript/TDFacing", 0, 0, 0, 0);
    if (o != 0) {
        static_cast<EA::ArgScript::cCommandBase*>(o)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)o = &g_vtblTDFacingCommand;
    } else {
        o = 0;
    }
    self->RegisterCommand(g_keyTDFacing, (EA::ArgScript::cICommand*)o);
}

extern int g_vtblTerrainDistributeGroup;          // 0x0148f270

struct cTerrainRegistrar {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void AddCommand(const char* name, void* obj); // +0x14
    virtual void AddGroup(const char* name, void* obj);   // +0x18
};

// @ 0x00f63650
extern "C" void __cdecl SWARM_TerrainDistributeAddCommands(cTerrainRegistrar* groupReg, cTerrainRegistrar* cmdReg) throw(...)
{
    void* obj = operator new[](0x124, "ArgScript/TerrainDistributeEffect", 0, 0, 0, 0);
    if (obj != 0)
        obj = cTerrainDistributeCommand_ctor((cTerrainDistributeCommand*)obj);
    else
        obj = 0;
    cmdReg->AddCommand(PTR_s_terrainDistribute, obj);

    void* grp = operator new[](0x10, "ArgScript/GroupTerrainDistribute", 0, 0, 0, 0);
    if (grp != 0) {
        static_cast<EA::ArgScript::cCommandBase*>(grp)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)grp = &g_vtblTerrainDistributeGroup;
    } else {
        grp = 0;
    }
    groupReg->AddGroup(PTR_s_terrainDistribute, grp);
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
void cTerrainSubCommand::ExecuteEffect(cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    SP::RunInfo info;
    info.mEffectIndex = ((EA::Swarm::cEffectsParser*)mpData->mpEffectsParser)->MapFindA(arguments[0]);

    const char* const* option = args->OptionArguments("heightRange", 2);
    if (option != 0) {
        info.mMinHeight = mpParser->ParseFloat(option[0]);
        info.mMaxHeight = mpParser->ParseFloat(option[1]);
    }
    option = args->OptionArguments("type", 1);
    if (option != 0)
        info.mDistributeType = ParseEnum(option[0], kDistributeTypeNames);
    option = args->OptionArguments("resource", 1);
    if (option != 0)
        info.mResourceType = ParseEnum(option[0], kDistributeResourceNames);
    option = args->OptionArguments("overrideSet", 1);
    if (option != 0)
        info.mOverrideSet = (unsigned char)mpParser->ParseInt(option[0]);

    mpData->mDesc.mLevelInfo[mpData->mLevelIndex].mEffectInfo.push_back(info);
}

void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct CellEffect_00f63850 {
    unsigned int mData[4];
};
struct CellSlot_00f63850 {
    CellEffect_00f63850 mEffect;
    explicit CellSlot_00f63850(const CellEffect_00f63850& effect) : mEffect(effect) {}
};
inline void* operator new(size_t, CellSlot_00f63850* where) throw() { return where; }
struct CellVector_00f63850 {
    CellEffect_00f63850* mpBegin;
    CellEffect_00f63850* mpEnd;
    CellEffect_00f63850* mpCapacity;
    int mAllocator[2];
    static CellEffect_00f63850* Allocate(unsigned int count)
    {
        return count ? (CellEffect_00f63850*)operator new[](count * sizeof(CellEffect_00f63850), "EASTL", 0, 0,
                                                     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                     : 0;
    }
    static CellEffect_00f63850* CopyRange(const CellEffect_00f63850* first, const CellEffect_00f63850* last, CellEffect_00f63850* result)
    {
        CellEffect_00f63850* current = result;
        for (; first != last; ++first, ++current)
            ::new ((CellSlot_00f63850*)current) CellSlot_00f63850(*first);
        return current;
    }
    CellVector_00f63850(const CellVector_00f63850& other)
    {
        const int count = (int)(other.mpEnd - other.mpBegin);
        mpBegin = Allocate(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
        mpEnd = CopyRange(other.mpBegin, other.mpEnd, mpBegin);
    }
};
struct Level_00f63850 {
    float mfActiveDistance;
    float mfChildActiveDistance;
    float mfActiveFacing;
    float mfChildActiveFacing;
    float mfScale;
    CellVector_00f63850 mEffects;               // +0x14
};
struct DistributeCounted_00f63850 {
    virtual void AddRef() = 0;
    int mnRefCount;
    DistributeCounted_00f63850() : mnRefCount(0) {}
    DistributeCounted_00f63850(const DistributeCounted_00f63850&) : mnRefCount(0) {}
};
struct Description_00f63850 : DistributeCounted_00f63850 {
    unsigned int mnFlags;
    Level_00f63850 mLevels[5];                  // +0x0c
    virtual void AddRef();
};
static inline const float& Largest_00f63850(const float& first, const float& second) { return first < second ? second : first; }
// @ 0x00f63850
void cTerrainDistributeCommand::OnEndBlock(char end)
{
    if (!end) {
        Description_00f63850& description = (Description_00f63850&)mUserData.mDesc;
        for (int i = 3; i >= 0; --i) {
            const float distance = Largest_00f63850(description.mLevels[i + 1].mfActiveDistance, description.mLevels[i + 1].mfChildActiveDistance);
            if (distance > 0.0f)
                description.mLevels[i].mfChildActiveDistance = distance + 100.0f;
            else
                description.mLevels[i].mfChildActiveDistance = 0.0f;
            if (description.mLevels[i].mfActiveDistance > 0.0f && description.mLevels[i].mfChildActiveFacing == 0.0f)
                description.mLevels[i].mfChildActiveFacing = 1.0f;
            const float scale = Largest_00f63850(description.mLevels[i + 1].mfChildActiveFacing, description.mLevels[i + 1].mfScale);
            if (scale > 0.0f)
                description.mLevels[i].mfScale = scale + 0.1f;
            else
                description.mLevels[i].mfScale = 0.0f;
        }
        Description_00f63850* const copy = new ("Swarm", 0, 0, 0, 0) Description_00f63850(description);
        ((::DescInstaller*)mState)->InstallA((const char*)mString.mpBegin, 0x2a, (int)copy);
    }
    if (mString.mpBegin != mString.mpEnd) {
        *(char*)mString.mpBegin = 0;
        mString.mpEnd = mString.mpBegin;
    }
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

    const char* p = argv[0];
    ((BasicString*)&mString)->assign(p, p + strlen(p));

    mUserData.mDesc = SP::cTerrainDistributeDescription();
    if (count > 1) {
        void* inherited = mState->GetInheritedDescription(argv, count, 0x2a);
        if (inherited)
            mUserData.mDesc = *(SP::cTerrainDistributeDescription*)inherited;
    }
    mUserData.mLevelIndex = 0;
    mpParser->StartBlock(this);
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
