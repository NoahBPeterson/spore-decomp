// src/game/UTFSpore_Win32/Commands.cpp -- migrated from slice(s) s0083c900, s0083b810 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Commands.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/allocator.h"
#include "EA/ArgScript/cArgInfo.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cEnumParseInfo.h"
#include "EA/ArgScript/cEnumSpec.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cOptionsSpec.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cState.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "nSPSkinner/cPaintVarEvalList.h"
void operator delete[](void*) throw();  // 0x00f47380
namespace EA { namespace ArgScript { inline cICommand::cICommand() {} inline cIBlockCommand::cIBlockCommand() {} } }

// unnamed retail callees and globals (address in the comment)
#include <string.h>
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
#pragma intrinsic(strlen)

// ---- items of slice s0083b810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];
static __forceinline char* EmptyText() { return (char*)gEmptyString16; }
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
struct cMetaCommandBase {
    void** vtbl; void* mParser; int mRefCount;
    cMetaCommandBase(); // 0x0083c840
    int Release();      // 0x0083c7d0
};
// ---- items of slice s0083b810 end

// ---- items of slice s0083c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint32;
static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";
struct DescInstaller { void InstallA(const char* name, int index, int arg); };  // 0x00a6f9c0, in Swarm/EffectsParser.cpp
// ---- items of slice s0083c900 end

// ---- support for the flood-effect command functions moved from slice s00534cf0 ----
// Stand-in names carry a slice address so they never collide with a class a header defines.
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ uint32_t unused;  // one dead slot: the inlined wrapper's retail /Od frame
  return operator new[](size, name, flags, debugFlags, file, line); }


struct cSPSkinPaintFloodDescription_s535880;
namespace EA { namespace Swarm { struct cEffectsParser_s535880 {
    virtual ~cEffectsParser_s535880();
    unsigned char mData[8];
    int GetInheritedDescription(int args, int numArgs, void* type);  // 0x00a6f090
    cSPSkinPaintFloodDescription_s535880* GetInheritedDescription(const char* const* args, unsigned numArgs, int type) {
        return (cSPSkinPaintFloodDescription_s535880*)GetInheritedDescription((int)args, (int)numArgs, (void*)type);
    }
}; }} using ::EA::Swarm::cEffectsParser_s535880;

struct cRefCounted_s535500 {
    virtual ~cRefCounted_s535500() {}                 // +0x00 vptr
    int mnRefCount;                                   // +0x04
    cRefCounted_s535500() : mnRefCount(0) {}
    cRefCounted_s535500(const cRefCounted_s535500&) : mnRefCount(0) {}
    int AddRef() { return mnRefCount++ + 1; }
    int Release()                                     // 0x00453540 (declined inline)
    {
        int n = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (n != 0)
            return n;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};
struct cDescriptionBase_s535500 : public cRefCounted_s535500 {
    cDescriptionBase_s535500() {}
};
// cSPVector3 has no Set; retail's /Od frame shows it as an inline member (a slot for this).
struct FloodColorView_s535500 : public cSPVector3 {
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};

struct cSPSkinPaintFloodDescription_s535880 : public cDescriptionBase_s535500 {
    nSPSkinner::cPaintVarEvalList mEvalList;          // +0x08
    bool mHairFaceCamera;                             // +0x44
    cSPVector3 mUserColorHSV;                         // +0x48
    int mUserColorIndex;                              // +0x54
    char mBlendModes[3];                              // +0x58
    cSPSkinPaintFloodDescription_s535880();
};

struct SPSkinString_s535880 {
    struct Allocator { void deallocate(void* p, unsigned int) { delete[] (char*)p; } };
    char* mpBegin; char* mpEnd; char* mpCapacity; Allocator mAllocator;
    SPSkinString_s535880() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    ~SPSkinString_s535880() { DeallocateSelf(); }
    void AllocateSelf() { mpBegin = EmptyText(); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(char* p, unsigned int n) { if (p) mAllocator.deallocate(p, n); }
    const char* c_str() const { return mpBegin; }
    SPSkinString_s535880& assign(const char* pBegin, const char* pEnd);  // 0x00454cb0
    SPSkinString_s535880& assign(const char* p) { return assign(p, p + strlen(p)); }
};

struct cBlockCommandT_s535500 : public EA::ArgScript::cCommandStateT<cEffectsParser_s535880, EA::ArgScript::cBlockCommandBase> {
    cBlockCommandT_s535500() {}
};

struct cSPSkinPaintFloodEffectBlockCommand_s535880 : public cBlockCommandT_s535500, public EA::ArgScript::cState {
    enum { kStateID = 0x2c1642d };
    EA::AutoRefCount<cSPSkinPaintFloodDescription_s535880> mpDesc;     // +0x38
    SPSkinString_s535880 mName;                                        // +0x3c
    void* mpEvalList;                                                  // +0x4c
    int mCurrentModifier;                                              // +0x50

    cSPSkinPaintFloodEffectBlockCommand_s535880();
    void ParseLine(const EA::ArgScript::cArguments& args);
    void OnEndBlock(bool cancelled);
};

namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
static __forceinline EA::ArgScript::cBlockCommandBase::tCommands::node_type** EmptyBuckets()
{
    return (EA::ArgScript::cBlockCommandBase::tCommands::node_type**)eastl::gpEmptyBucketArray;
}

namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250* text) throw(...);  // 0x008409b0, to lower case

// A string made from a C string for one table lookup.
struct CommandName : eastl::string8 {
    __forceinline CommandName(const char* text)
    {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        RangeInitialize(text, text + strlen(text));
    }
    ~CommandName()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            delete[] mpBegin;
    }
    static __forceinline char* CopyChars(const char* first, const char* last, char* dest)
    {
        memcpy(dest, first, last - first);
        return dest + (last - first);
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const uint32_t size = last - first + 1;
        if (size > 1) {
            mpBegin = new (g_allocName, 0, 0, g_allocFile, 0xd1) char[size];
            mpCapacity = mpBegin + size;
        } else {
            mpBegin = EmptyText();
            mpCapacity = EmptyText() + 1;
        }
        mpEnd = CopyChars(first, last, mpBegin);
        *mpEnd = 0;
    }
};

// @ 0x00535500
cSPSkinPaintFloodDescription_s535880::cSPSkinPaintFloodDescription_s535880()
{
    uint32_t unused0, unused1, unused2;  // three dead slots of retail's /Od frame
    mHairFaceCamera = true;
    static_cast<FloodColorView_s535500&>(mUserColorHSV).Set(0.0f, 0.0f, 1.0f);
    mUserColorIndex = -1;
    mBlendModes[0] = mBlendModes[1] = mBlendModes[2] = 0;
}

// @ 0x005357e0
cSPSkinPaintFloodEffectBlockCommand_s535880::cSPSkinPaintFloodEffectBlockCommand_s535880()
    : EA::ArgScript::cState(kStateID)
{
    uint32_t unused;
}

// Compiler-generated in this file: the description's implicit copy constructor and the block command's implicit
// destructor.
// @ 0x00535b30
// @ 0x00535be0

// @ 0x00535880
void cSPSkinPaintFloodEffectBlockCommand_s535880::ParseLine(const EA::ArgScript::cArguments& args)
{
    int numArgs;
    const char* const* argv = args.MainArguments(&numArgs, 1, 3);
    if (numArgs > 1) {
        cSPSkinPaintFloodDescription_s535880* parent =
            (cSPSkinPaintFloodDescription_s535880*)mState->GetInheritedDescription((int)argv, numArgs, (void*)0x27);
        mpDesc = new("Skinner", 0, 0, 0, 0) cSPSkinPaintFloodDescription_s535880(*parent);
    } else
        mpDesc = new("Skinner", 0, 0, 0, 0) cSPSkinPaintFloodDescription_s535880();
    mName.assign(argv[0]);
    mCurrentModifier = 0xff;
    mpEvalList = &mpDesc->mEvalList;
    mParser->StartBlock(this);
}

// @ 0x00535a60
void cSPSkinPaintFloodEffectBlockCommand_s535880::OnEndBlock(bool cancelled)
{
    if (!cancelled) {
        cSPSkinPaintFloodDescription_s535880* desc = mpDesc.mpObject;
        const char* name = mName.c_str();
        ((DescInstaller*)mState)->InstallA(name, 0x27, (int)desc);
    }
    mpDesc = 0;
    mpEvalList = 0;
}

// @ 0x0083c750
namespace EA { namespace ArgScript {
cCommandBase::~cCommandBase()
{
}
} }

// @ 0x0083c760
int EA::ArgScript::cCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        delete this;
        n = 0;
    }
    return n;
}

// @ 0x0083c780
void EA::ArgScript::cBlockCommandBase::OnRegister(cIParser* parser, cState* childState)
{
    mParser = parser;
    mChildState = childState;
}

// @ 0x0083c7a0
int EA::ArgScript::cBlockCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        delete this;
        n = 0;
    }
    return n;
}

// @ 0x0083c7d0
int cMetaCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        ((void(__thiscall*)(void*, int))vtbl[0x1c / 4])(this, 1);
        n = 0;
    }
    return n;
}

// @ 0x0083c800
namespace EA { namespace ArgScript {
cCommandBase::cCommandBase()
{
    mParser = 0;
    mRefCount = 0;
}
} }

// @ 0x0083c840
cMetaCommandBase::cMetaCommandBase()
{
    vtbl = vtbl_SPSkinPaintDistributeParticles;
    mParser = 0;
    mRefCount = 0;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct CommandMapTag { bool b; CommandMapTag() : b(false) {} };
struct CommandMapKey { const char* mpBegin; const char* mpEnd; const char* mpCapacity; unsigned mAllocator; };
struct CommandMapNode {
    CommandMapKey mFirst;  // +0x00
    int mSecond;  // +0x10
    CommandMapNode* mpNext;  // +0x14
};
struct CommandMapInsertResult {
    CommandMapNode* mpNode;
    CommandMapNode** mpBucket;
    bool mbInserted;
    CommandMapInsertResult(CommandMapNode* n, CommandMapNode** b, bool r) { mpNode = n; mpBucket = b; mbInserted = r; }
};
struct CommandMapRehashRequest { bool first; unsigned second; };
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int elementAdd); };  // 0x00921440
struct CommandMapRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    __forceinline CommandMapRehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) {  // 0x00921440
        CommandMapRehashRequest r;
        ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&r, nBucketCount, nElementCount, nElementAdd);
        return r;
    }
};
struct CommandMapTable {
    unsigned mFunctors;  // +0x00
    CommandMapNode** mpBucketArray;  // +0x04
    unsigned mnBucketCount;  // +0x08
    unsigned mnElementCount;  // +0x0c
    CommandMapRehashPolicy mRehashPolicy;  // +0x10
    CommandMapNode* DoAllocateNode(const CommandMapKey& value);  // 0x0083c880
    void DoRehash(unsigned nBucketCount);  // 0x0083cf50
    CommandMapInsertResult insert(const CommandMapKey& value, CommandMapTag);  // 0x0083c900
    static unsigned bucket_index(const CommandMapKey& k, unsigned c, unsigned n) { (void)k; return c % n; }
};
bool __cdecl CommandMapKeysEqual(const CommandMapKey& a, const CommandMapKey& b);  // 0x00554fb0

// @ 0x0083c900  eastl::hash_map insert of a default command entry
CommandMapInsertResult CommandMapTable::insert(const CommandMapKey& value, CommandMapTag)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(value.mpBegin);
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = bucket_index(value, c, nBucketCount);
    CommandMapNode*  pNode   = mpBucketArray[n];
    CommandMapNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (CommandMapKeysEqual(value, pNode->mFirst))
            break;
    }
    if (pNode == 0) {
        unsigned elemCount = mnElementCount;
        _ReadWriteBarrier();
        CommandMapRehashRequest bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, elemCount, 1);
        CommandMapNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = bucket_index(value, c, bRehash.second);
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return CommandMapInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return CommandMapInsertResult(pNode, pBucket, false);
}

// @ 0x0083cad0
template <typename K, typename V, typename A, typename E, typename P, typename H>
void eastl::hashtable<K, V, A, E, P, H>::DoFreeNodes(node_type** pBucketArray, uint32_t nBucketCount)
{
    for (uint32_t i = 0; i < nBucketCount; ++i) {
        node_type* node = pBucketArray[i];
        while (node) {
            node_type* temp = node;
            node = node->mpNext;
            temp->mValue.~value_type();
            operator delete[](temp);
        }
        pBucketArray[i] = 0;
    }
}

struct CmdRefObj_83cad0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
// hash_map<string, AutoRefCount<cICommand>> as operator[] sees it: find, else insert a
// (key, null command) pair built and destroyed out of line.
struct CommandMapIterator {
    CommandMapNode*  mpNode;
    CommandMapNode** mpBucket;
    CommandMapIterator() {}
};
struct CommandRefPtr {
    CmdRefObj_83cad0* mpObject;
    CommandRefPtr() : mpObject(0) {}
    ~CommandRefPtr() { if (mpObject) mpObject->Release(); }
};
struct CommandMapValue {
    CommandMapKey first;                                                    // +0x00
    CommandRefPtr second;                                                   // +0x10
    CommandMapValue(const CommandMapKey& key, CmdRefObj_83cad0* const& value);  // 0x0067ee60
    ~CommandMapValue();                                                     // 0x0067e830
};
struct CommandMap : CommandMapTable {
    CommandMapIterator find(const CommandMapKey& key);  // 0x007e2ea0
    CmdRefObj_83cad0*& Lookup(const CommandMapKey& key);  // operator[]
};


// Declarations the functions below use (from s0083c900.cpp).
namespace port_0083cb70 {
struct FileChangeNotificationRef {
    virtual ~FileChangeNotificationRef();
    char         mNotificationData[0x23c];
    volatile int mRefCount; // +0x240

    int Release()
    {
        int count = --mRefCount;
        if (count == 0) {
            mRefCount = 1;
            delete this;
        }
        return count;
    }
};
}

namespace port_0083cb70 {
struct FileNotifyRefPtr {
    FileChangeNotificationRef* p;
    FileNotifyRefPtr() : p(0) {}
    __forceinline ~FileNotifyRefPtr()
    {
        if (p) p->Release();
    }
};
}

namespace port_0083cb70 {
struct FileNotifyKeyBuf {
    int mBegin, mEnd, mCap;
    __forceinline ~FileNotifyKeyBuf()
    {
        if ((mCap - mBegin) > 1 && mBegin)
            operator delete[]((void*)mBegin);
    }
};
}

namespace port_0083cb70 {
struct FileNotifyHashNode {
    FileNotifyKeyBuf mKey;       // +0x00
    int              mReserved;  // +0x0c
    FileNotifyRefPtr mValue;     // +0x10
    FileNotifyHashNode(const void* key, FileNotifyRefPtr* val);   // 0x0067ee60 thiscall, ret 8
    __declspec(noinline) ~FileNotifyHashNode();
};
}

namespace port_0083cb70 {
}
struct HT_007e2ea0 {  // defined in SPEngine/SPAppStateManager.cpp
    struct iterator {
        int node;
        int bucket;
        iterator() {}
        iterator(int n, int b) : node(n), bucket(b) {}
    };
    iterator find(const char* const& key);  // 0x007e2ea0
};
namespace port_0083cb70 { typedef ::HT_007e2ea0::iterator iterator;
}

namespace port_0083cb70 {
struct FileNotifyPair_83ff30 {
    iterator first;
    bool second;
};
}

namespace port_0083cb70 {
struct HashTag_83ff30 {};
}

namespace port_0083cb70 {
struct HT_007e2ea0 {
    int  mPad0;       // +0x00
    int* mpBuckets;   // +0x04
    int  mnBuckets;   // +0x08
    __forceinline iterator find(const void* key) {                            // 0x007e2ea0 thiscall, ret 8
        return ((::HT_007e2ea0*)this)->find(*(const char* const*)key);
    }
    __declspec(noalias) FileNotifyPair_83ff30 FUN_0083c900(const FileNotifyHashNode& value, HashTag_83ff30 tag);  // 0x0083c900 thiscall, ret 0xc
    iterator end() {
        int* b = mpBuckets + mnBuckets;
        return iterator(*b, (int)b);
    }
    FileNotifyPair_83ff30 insert(const FileNotifyHashNode& value) {
        return FUN_0083c900(value, HashTag_83ff30());
    }
};
typedef HT_007e2ea0 CommandTable;
// the command an iterator stands on
static __forceinline EA::AutoRefCount<EA::ArgScript::cICommand>& CommandOf(const iterator& it)
{
    return ((EA::ArgScript::cBlockCommandBase::tCommands::node_type*)it.node)->mValue.second;
}
}

// @ 0x0083cb70 ??A?$hash_map@Vcleared_string8@eastl@@V?$AutoRefCount@VcICommand@ArgScript@EA@@@EA@@U?$hash@Vcleared_string8@eastl@@@2@U?$equal_to@Vcleared_string8@eastl@@@2@Vallocator@2@$0A@@eastl@@QAEAAV?$AutoRefCount@VcICommand@ArgScript@EA@@@EA@@ABVcleared_string8@1@@Z
template <>
EA::AutoRefCount<EA::ArgScript::cICommand>& EA::ArgScript::cBlockCommandBase::tCommands::operator[](
    const eastl::cleared_string8& key)
{
    using namespace port_0083cb70;
    CommandTable* table = (CommandTable*)this;
    {
        iterator it = table->find(&key);
        if (it.node != table->end().node)
            return CommandOf(it);
    }
    FileNotifyRefPtr zero;
    EA::AutoRefCount<EA::ArgScript::cICommand>& value = CommandOf(table->insert(FileNotifyHashNode(&key, &zero)).first);
    zero.p = 0;   // still empty, so there is nothing to release
    return value;
}

// @ 0x0083ca00
EA::ArgScript::cICommand* EA::ArgScript::cBlockCommandBase::Command(const char* name) const
{
    const tCommands& commands = mCommands;
    const HT_007e2ea0::iterator it = ((HT_007e2ea0*)&commands)->find(CommandName(name).mpBegin);
    if (it.node != (int)commands.mpBucketArray[commands.mnBucketCount])
        return ((tCommands::node_type*)it.node)->mValue.second;
    return 0;
}

// @ 0x0083cc30
void EA::ArgScript::cBlockCommandBase::RegisterCommand(const char* name, cICommand* command)
{
    CommandName key(name);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&key);
    mCommands[(const eastl::cleared_string8&)key] = command;
    command->OnRegister(mParser, mChildState);
}

// @ 0x0083cdd0
EA::ArgScript::cBlockCommandBase::cBlockCommandBase() : mParser(0), mRefCount(0), mChildState(0)
{
    // the command table starts as EASTL's empty hash map: one bucket, the shared empty one
    eastl::prime_rehash_policy& policy = mCommands.mRehashPolicy;
    policy.mfMaxLoadFactor = 1.0f;
    policy.mfGrowthFactor = 2.0f;
    mCommands.mnBucketCount = 1;
    mCommands.mpBucketArray = EmptyBuckets();
    mCommands.mnElementCount = 0;
    policy.mnNextResize = 0;
}

// A command says nothing about itself unless it overrides this.  Retail has the code once, at 0x0111cce0, for every
// function that returns 0 and takes one argument.
const char* EA::ArgScript::cBlockCommandBase::Description(tHelpType) const
{
    return 0;
}

// Retail has the same code once, as EA::Text::Font::SetUserData (0x00fd9450): the linker merged the two.
void EA::ArgScript::cBlockCommandBase::SetChildState(cState* childState)
{
    mChildState = childState;
}

// The deleting destructor is the compiler's.
// @ 0x0083cd90
// @ 0x0083ce20
EA::ArgScript::cBlockCommandBase::~cBlockCommandBase()
{
    tCommands* commands = &mCommands;
    commands->DoFreeNodes(commands->mpBucketArray, commands->mnBucketCount);
    commands->mnElementCount = 0;
    if (commands->mnBucketCount > 1)
        operator delete[](commands->mpBucketArray);
}

// @ 0x0083c7f0
void EA::ArgScript::cCommandBase::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState*)
{
    mParser = parser;
}

// The base reference count and help text. Retail has no body of their own for these (identical functions were folded);
// Release 0x0083c760 counts the same member at +0x8 down.
int EA::ArgScript::cCommandBase::AddRef()
{
    return ++mRefCount;
}

const char* EA::ArgScript::cCommandBase::Description(EA::ArgScript::tHelpType) const
{
    return 0;
}
