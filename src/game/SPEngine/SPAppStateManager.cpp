#include "vector_copy.h"
// src/game/SPEngine/SPAppStateManager.cpp -- migrated from slice(s) s007e2960, s007e27a0, s007e2700, s007e2680, s007e2600, s007e2520, s007e2450, s006a32a0, s007e5220, s007e4260, s007e32c0, s007e20a0, s007e17a0, s007e06b0, s006a7e40 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppStateManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cAppStateManager.h"
#include "SP/cAppStateCheat.h"
#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/EAString.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cExprFunction.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIFileParser.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/Messaging/Server.h"
#include "EA/Variant.h"
#include "EA/IO/FileUtil.h"
#include "eastl/allocator.h"
#include "eastl/hash_map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "EA/Messaging/MessageBasic.h"
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <math.h>
struct V_006a40a0 {  // defined in SPEngine/MoreSmallFunctions.cpp
    V_006a40a0* init(unsigned int, int);  // 0x006a40a0
};
inline void* operator new(size_t, void* p) throw();
void operator delete[](void* p) throw();
void* operator new[](unsigned int, const char*, int, unsigned, const char*, int);
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
    void push_back(const unsigned& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) unsigned(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(::EA::Messaging::Server*, ::EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }

using SP::cAppStateManager;
using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cError;
using EA::ArgScript::cExprFunction;
using EA::ArgScript::cICommand;
using EA::Messaging::MessageRC;

inline void* operator new(size_t, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
extern "C" void* __cdecl ErrorStringCtor(void* self, const char* msg, ...) throw(...);   // SP::cError::cError(const char*, ...)
extern "C" void __cdecl FUN_011e0912(void* obj, void* typeInfo);            // _CxxThrowException
extern "C" char g_14f9174[];                                                  // throw info of cError
static __forceinline void ThrowCError(const char* msg) { char e[0x10]; ErrorStringCtor(e, msg); FUN_011e0912(e, g_14f9174); }
void* operator new[](size_t size);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // EA::ArgScript named-new
void  operator delete(void* p, const char* name, int a, int b, int c, int d);   // matching placement delete
void  operator delete(void* p);
void  operator delete[](void* p) throw();   // 0x00f47380

extern "C" void  AutoRefDestroy_007e1a50(void* a, void* b);           // 0x007e1a50
extern "C" void* TransitionMapLookup_007e30f0(void* p);               // 0x007e30f0
extern "C" void  cActionsDtor_007e5a30(void* p);                      // 0x007e5a30
extern "C" unsigned int __cdecl strlen(const char* s);

extern "C" char kEastlAllocFile[];   // 0x013ebb38: EASTL allocator.h path
static const char kEaStlAllocH[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern wchar_t gEmptyString16[];   // 0x01667bac

#define kEmptyString ((char*)gEmptyString16)   // the shared empty string
extern char gEmptyStringObj[];       // 0x013ec47c
extern void* gVtbl_13eb384;
extern void* gVtbl_13ef094;
extern void* gVtbl_1413628;
extern void* gVtbl_1413614;
extern void* gVtbl_1413610;
extern void* gVtbl_154df28;
extern "C" char vtbl_UI_BehaviorMessage[]; // 0x013eb90c
extern "C" char vtbl_SlotMessage[];     // 0x013eb844

// ---- Local helpers and retail-vtable views

struct cRetailArgScriptParser {
#define PV(n) virtual void v##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
#undef PV
    virtual void Notify(void* cmd);                    // +0x8c slot 35
    virtual void v36();                                // +0x90 slot 36
    virtual bool  ParseBool(const char* s);            // +0x94 slot 37
    virtual float ParseFloat(const char* s);           // +0x98 slot 38
    virtual int   ParseInt(const char* s);             // +0x9c slot 39
    virtual uint32_t StateIdFromString(const char* s); // +0xa0 slot 40
};

struct HashStrNode {
    eastl::string8 mValue;
    uint32_t mSecond;
    HashStrNode* mpNext;
};
struct HTable {
    void DoFreeNodes(HashStrNode** pBucketArray, uint32_t n);
};

// @ 0x006a85b0
void HTable::DoFreeNodes(HashStrNode** pBucketArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        HashStrNode* p = pBucketArray[i];
        while (p) {
            HashStrNode* pNode = p;
            p = p->mpNext;
            if ((int)(pNode->mValue.mpCapacity - pNode->mValue.mpBegin) > 1 && pNode->mValue.mpBegin)
                operator delete[](pNode->mValue.mpBegin);
            operator delete[](pNode);
        }
        pBucketArray[i] = 0;
    }
}

struct IRefCounted {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
};

struct RefObj {
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
};
struct AutoRef {
    RefObj* p;
    int     field4;
};
struct AutoRefVal {
    AutoRef* mpBegin;
    AutoRef* mpEnd;
    AutoRef* mpCapacity;
    void DoInsertValue(AutoRef* pos, const AutoRef* v);   // 0x007e1340
};
static inline void AddRefObj(RefObj* p) {
    if (p) p->r1();
}
static inline void ReleaseObj(RefObj* p) {
    if (p) p->r2();
}

namespace SP { class cICheatManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void RemoveCheat(const char* name);
    virtual void ExecuteCheat(const char* name);
}; }
struct MsgHolder_s00618150;
namespace SP { namespace Pollen { void SetMessageString8(MsgHolder_s00618150*, int, const char*); } }   // 0x00618bd0
static __forceinline void SetMessageString8(void* msg, int a, const void* str) { SP::Pollen::SetMessageString8((MsgHolder_s00618150*)msg, a, (const char*)str); }
void* SP_CheatManager();
extern "C" void __cdecl AutoRefMoveBackward(void* first, void* last, void* result) throw(...);              // 0x008df050
AutoRef* __cdecl FUN_007e1830(const AutoRef* first, const AutoRef* last, AutoRef* dst);  // 0x007e1830
void  __cdecl FUN_007e18d0(void* first, void* last, void* dst);                // 0x007e18d0
void StateNameMap_find(void* map, void* out, const eastl::string8* key);       // 0x007e2ea0
void StateActionsMap_find(void* map, void** out, const uint32_t* key);         // 0x00645ed0
void UintVec_DoInsertValue(void* vec, uint32_t* pos, const uint32_t* value);   // 0x004558a0

namespace EA {
namespace ArgScript {
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8* s) throw(...); // 0x008409b0
}
}

struct EStringLocal {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    EStringLocal() : mpBegin(kEmptyString), mpEnd(kEmptyString), mpCapacity(kEmptyString + 1), mAllocator(0) {}
    void assign(const char* pBegin, const char* pEnd);   // 0x00454cb0
    ~EStringLocal() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};

struct String16Local {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;
    const wchar_t* c_str() const { return mpBegin; }
    String16Local() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~String16Local() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct String8Local {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    eastl::allocator mAllocator;
    const char* c_str() const { return mpBegin; }
    ~String8Local() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

String8Local FUN_0093c440(const wchar_t* s, int len);
static __forceinline String8Local FUN_0093c570(const String16Local& s)
{
    String8Local out;
    EA::ConvertToString8((eastl::string8*)&out, *(const eastl::string16*)&s);
    return out;
}

struct cCommandStateView : public cCommandBase {
    virtual void AddCommand(void* key, void* cmd); // +0x18
    void* mpState; // +0xc
};

struct cStateFlagCommand : cCommandStateView {
    void Execute(cArguments& args);
};
struct cStateFlag2Command : cCommandStateView {
    void Execute(cArguments& args);
};
struct cSetStateCommand : cCommandStateView {
    void Execute(cArguments& args);
};
struct cTransitionListCommand : cCommandStateView {
    void Execute(cArguments& args);
};

struct WideHashtable { void DoFreeNodes(void** ppBuckets, unsigned nBuckets) throw(); };  // 0x00693230
struct HashTable {
    uint32_t mFunctors;
    int*   mpBuckets;      // +0x4
    int    mnBucketCount;  // +0x8
    int    mnElementCount; // +0xc
    void   rehash(int n);
    void   vecRelease(void* buckets, unsigned int n) throw();   // 0x0093dc70
};

struct SomeDescRef {
    RefObj* mp;
    ~SomeDescRef() { if (mp) mp->r1(); }
};
struct SomeDesc {
    EStringLocal mName;    // +0x00
    EStringLocal mValue;   // +0x10
    SomeDescRef  p20;      // +0x20
    ~SomeDesc();
};

struct HKey {
    RefObj* p;       // +0x0
    int     field4;  // +0x4
    int     field8;  // +0x8
};
struct HashNode {
    HKey       key;      // +0x0 .. +0xb
    HashNode*  mpNext;   // +0xc
};
struct HashGrowResult {
    uint8_t need;        // +0x0
    int     newCount;    // +0x4
};
struct PoolRehashPolicy {   // eastl::prime_rehash_policy
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int force);  // 0x00921440
};
struct HashInsertResult {
    HashNode*  mpNode;     // +0x0
    HashNode** mpBucket;   // +0x4
    bool       mInserted;  // +0x8
    HashInsertResult(HashNode* pNode, HashNode** pBucket, bool inserted)
        : mpNode(pNode), mpBucket(pBucket), mInserted(inserted) {}
};
struct HashTrueType {};
struct HashTable3 : HashTable {
    PoolRehashPolicy mRehashPolicy;  // +0x10

    HashNode** Buckets() const { return (HashNode**)mpBuckets; }
    // The first 8 bytes of the key: low word ^ high word.
    static uint32_t HashOf(uint64_t k) { return (uint32_t)k ^ (uint32_t)(k >> 32); }
    HashNode* DoFindNode(HashNode* pNode, const HKey& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key.p == pNode->key.p && key.field4 == pNode->key.field4)
                return pNode;
        }
        return 0;
    }
    HashNode* DoAllocateNode(const HKey& key)
    {
        HashNode* const pNode = (HashNode*)operator new(0x10, "App", 0, 0, kEaStlAllocH, 0xd1);
        if (pNode)
            pNode->key = key;
        pNode->mpNext = 0;
        return pNode;
    }
    HashInsertResult insert(const HKey& key, HashTrueType);
};

struct StrVecView;    // eastl::vector<eastl::string8, sp_vector_allocator>
struct UintVecView;   // eastl::vector<unsigned int, sp_vector_allocator>
struct cAppStateManagerOps : public cAppStateManager {
    int StateIDFromNameView(const char* name);
    void GetStateNames(StrVecView* names, UintVecView* ids);   // 0x007e4e00
    void PerformActionsView(int idx);
    void DoStateTransitionView(int a, int b);
    void AddActionView(cArguments* args, RefObj* msg);
    void AddMessageView(cArguments* args, RefObj* msg, char c);
};

struct AVec {
    AutoRef* mpBegin;
    AutoRef* mpEnd;
    AutoRef* mpCapacity;
    AutoRef* grow(unsigned n, const AutoRef* first, const AutoRef* last);  // 0x007e25a0
    void     destroy(AutoRef* first, AutoRef* last);                       // 0x007e1a50
    AutoRef* assign(const AVec* o);
};

struct ICommandLine {
    int FindSwitch(const wchar_t* name, int a, String16Local* value, int b);
};
struct IAppProps {
    virtual void v00();
    virtual void v04();
    virtual void Init();
    virtual void v0c();
    virtual void SetOwner(void* p);
    virtual void v14();
    virtual void Reset();
    virtual void Load(const char* path, int flags);
    virtual void Finish();
};
struct IDemoQuery {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool IsDemo();
};
void* FUN_00840940();
struct PropsPtr {
    IAppProps* p;
    IAppProps* operator->() const { return p; }
    void Assign(void* q);
};
class cModeManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void SetActiveMode(int id);
    virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int GetModeID(const char* name);

    bool LoadConfigFile(const wchar_t* path, ICommandLine* cmd, bool flag);
    bool LoadConfigFile(uint32_t instance, uint32_t group, ICommandLine* cmd, bool flag);  // 0x007e22c0

    uint8_t mStateBytes[0x81 - 4];
    bool mFlag81;
    uint8_t mTailBytes[0x154 - 0x82];
    PropsPtr mProps;
    void* mOwner;
};

struct ActionVecView {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* a10;
    void* a14;
    ActionVecView& operator=(const ActionVecView& o);
};
struct cActionMessage {
    RefObj* p;
    int     flag;
};
struct String8Assign {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    String8Assign& operator=(const String8Assign& o) { if (&o != this) ((BasicString*)this)->assign(o.mpBegin, o.mpEnd); return *this; }
};
// cActions destructor (0x007e2680): member types with the retail destructors, so the empty
// destructor body below makes the compiler emit their destruction exactly as the slice did.
struct AMVecDtor_s007e2680 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* a10; void* a14;
    __forceinline ~AMVecDtor_s007e2680();   // 0x007e24b0
    AMVecDtor_s007e2680& operator=(const AMVecDtor_s007e2680& o) {
        ((ActionVecView*)this)->operator=((const ActionVecView&)o);
        return *this;
    }
};
struct PodVecDtor_s007e2680 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* a10; void* a14;
    PodVecDtor_s007e2680() {}
    __forceinline PodVecDtor_s007e2680(const PodVecDtor_s007e2680& o);
    ~PodVecDtor_s007e2680() throw() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    PodVecDtor_s007e2680& operator=(const PodVecDtor_s007e2680& o) {
        ((ActionVecView*)this)->operator=((const ActionVecView&)o);
        return *this;
    }
};
struct StringDtor_s007e2680 {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAllocator;
    StringDtor_s007e2680() {}
    __forceinline StringDtor_s007e2680(const StringDtor_s007e2680& o);
    ~StringDtor_s007e2680() throw() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    StringDtor_s007e2680& operator=(const StringDtor_s007e2680& o) {
        ((String8Assign*)this)->operator=((const String8Assign&)o);
        return *this;
    }
};
struct cActionsLocal {
    AMVecDtor_s007e2680  mEntryMessages;    // +0x00
    AMVecDtor_s007e2680  mExitMessages;     // +0x14
    PodVecDtor_s007e2680 mHandler;          // +0x28
    StringDtor_s007e2680 mName;             // +0x3c
    int                   mNextState;       // +0x4c
    cActionsLocal();                  // 0x007e2600
    ~cActionsLocal();                 // 0x007e2680
    cActionsLocal& operator=(const cActionsLocal& o);
};
struct AMMsgVec {
    cActionMessage* mpBegin;    // +0x00
    cActionMessage* mpEnd;      // +0x04
    cActionMessage* mpCapacity; // +0x08
    cActionMessage* mpExtra0;   // +0x0c
    cActionMessage* mpExtra1;   // +0x10
    __declspec(noinline) void push_back(const cActionMessage* m);   // 0x007e3d90
    void grow(cActionMessage* pos, const cActionMessage* value);    // 0x007e32c0
};

struct StateChangeMessage : MessageRC {
    uint32_t mOld;        // +0x08
    uint32_t mUnused0c;   // +0x0c
    uint32_t mNew;        // +0x10
    uint32_t mUnused14;   // +0x14
    void*    mMgr;        // +0x18
    uint32_t mData1c[5];  // +0x1c
    uint32_t mField30;    // +0x30
    uint32_t mUnused34;   // +0x34
    uint32_t mField38;    // +0x38
    uint32_t mUnused3c;   // +0x3c
    StateChangeMessage() : mField30(0), mField38(0) {}
};

struct cStateBlockCmdBase {
    void* vftable;
    cRetailArgScriptParser* mParser;
    int   mRefCount;
    uint32_t mBlockWords[9];   // +0x0c
    cAppStateManager* mMgr;    // +0x30
};
struct cTransitionCommand : cStateBlockCmdBase {
    uint32_t mFrom;            // +0x34
    uint32_t mTo;              // +0x38
    void Execute(cArguments* args);   // 0x007e34f0
    void BaseOnRegister(void* a, void* childState);   // 0x0083c780
    void OnRegister(void* a, void* childState);       // 0x007e1b60
    void OnEndBlock(char arg);
};
struct cStateCommand : cStateBlockCmdBase {
    void Execute(cArguments* args);   // 0x007e3f00
    void OnEndBlock(char arg);
};

struct __declspec(novtable) BehaviorMessageBase {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    int  mRefCount;         // +0x04
    int  field08;           // +0x08
    int  field0c;           // +0x0c
    int  field10;           // +0x10
    int  field14;           // +0x14
    int  field18;           // +0x18
    int  field1c;           // +0x1c
    int  field20;           // +0x20
    int  field24;           // +0x24
    int  field28;           // +0x28
    int  field2c;           // +0x2c
    int  field30;           // +0x30 message id
    int  field34;           // +0x34
    BehaviorMessageBase()
    {
        field30 = 0;
        _ReadWriteBarrier();
        *(const uint32_t**)this = (const uint32_t*)vtbl_UI_BehaviorMessage;
        _ReadWriteBarrier();
        _InterlockedExchange((volatile long*)&mRefCount, 0);
    }
};
struct __declspec(novtable) BehaviorMessage : BehaviorMessageBase {
    virtual void b4();
    int  field38;           // +0x38
    int  field3c;           // +0x3c
    BehaviorMessage()
    {
        field38 = 0;
        _ReadWriteBarrier();
        *(const uint32_t**)this = (const uint32_t*)vtbl_SlotMessage;
    }
};
struct __declspec(novtable) BehaviorMessageV : BehaviorMessageBase {
    virtual void b4();
    int  field38;           // +0x38
    int  field3c;           // +0x3c
    BehaviorMessageV()
    {
        *(const uint32_t**)this = (const uint32_t*)vtbl_SlotMessage;
        _ReadWriteBarrier();
        field38 = 0;
    }
};
static inline BehaviorMessageV* NewBehaviorMessageV(int msgid) {
    BehaviorMessageV* m = ::new (::operator new[](sizeof(BehaviorMessageV), "App", 0, 0, 0, 0)) BehaviorMessageV();
    m->field30 = msgid;
    return m;
}
static inline BehaviorMessage* NewBehaviorMessage(int msgid) {
    BehaviorMessage* m = ::new (::operator new[](sizeof(BehaviorMessage), "App", 0, 0, 0, 0)) BehaviorMessage();
    m->field30 = msgid;
    return m;
}

struct cAppStateCmd : cCommandBase {
    cAppStateManager* mpState;   // +0xc
};

// a resource key in the order retail's SPKeyFromName fills it (instance, type, group)
struct ResourceKeyLocal {
    uint32_t instance;
    uint32_t type;
    uint32_t group;
};
namespace EA { namespace ResourceMan { class Key; } }
bool SPKeyFromNameW(EA::ResourceMan::Key* key, const wchar_t* name, unsigned int type, unsigned int group);   // 0x0068d840
namespace EA {
String16Local ConvertToString16(const char* p, int length = -1);                      // 0x0093c5a0
}

struct cExprFunctionView : public cExprFunction {
    bool EvalBool(int a, int b);
};

// @ 0x006a32a0
bool cExprFunctionView::EvalBool(int a, int b)
{
    return ((int (__thiscall*)(cExprFunctionView*, int, int))(*(void***)this)[1])(this, a, b) != 0;
}

// @ 0x007e1610
const char* __stdcall FUN_007e1610(int) { return "returns true if the given definition exists"; }

// @ 0x007e1650
bool cAppStateManager::Shutdown()
{
    if (mAutoMessages.mpServer) {
        EA::Messaging::Server* s = mAutoMessages.mpServer;
        mAutoMessages.mpServer = 0;
        EA::Messaging::RemoveHandler(s, mAutoMessages.mpHandler, mAutoMessages.mpIdArray, mAutoMessages.mnIdArrayCount, mAutoMessages.mnPriority);
    }
    if (mCheatName) {
        SP::CheatManager()->RemoveCheat(mCheatName);
        mCheatName = 0;
    }
    if (mFileParser.mpObject) {
        mFileParser.mpObject->Shutdown();
        EA::ArgScript::cIFileParser* p = mFileParser.mpObject;
        if (p) {
            mFileParser.mpObject = 0;
            p->Release();
        }
    } else if (mParser.mpObject) {
        mParser.mpObject->Shutdown();
        EA::ArgScript::cIParser* p = mParser.mpObject;
        if (p) {
            mParser.mpObject = 0;
            p->Release();
        }
    }
    return true;
}

// @ 0x007e1710
bool cAppStateManager::StateOccurredPreviously(unsigned int state) const
{
    int n = (int)(mPreviousStates.mpEnd - mPreviousStates.mpBegin) - 1;
    const unsigned int* const* pv = &mPreviousStates.mpBegin;
    if (n >= 0) {
        const unsigned int* it = *pv + n;
        do {
            if (*it == state)
                return true;
            if (*it == mCurrentState)
                break;
            --n;
            --it;
        } while (n >= 0);
    }
    return false;
}

// @ 0x007e1760
struct cBlockCmdProxy {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int a, int b);
};
struct cForwarderView {
    uint8_t mPrefix[0x15c];
    cBlockCmdProxy* p15c;
    cBlockCmdProxy* p160;
    void Forward(int a, int b);
};
void cForwarderView::Forward(int a, int b)
{
    p15c->v6(a, b);
    p160->v6(a, b);
}

struct RefIface { virtual void s0(); virtual void AddRef(); };
struct RefPtr {
    RefIface* p;
    RefPtr(const RefPtr& o) : p(o.p) { if (p) p->AddRef(); }
};
struct RefEntry {
    RefPtr ref;           // +0
    uint32_t field4;      // +4
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefEntryIt {
    RefEntry* p;
    RefEntryIt(RefEntry* q) : p(q) {}
    RefEntry& operator*() const { return *p; }
    RefEntryIt& operator++() { ++p; return *this; }
    bool operator!=(const RefEntryIt& o) const { return p != o.p; }
};

// @ 0x007e17a0
extern "C" RefEntryIt RefEntryUninitCopy(RefEntryIt first, RefEntryIt last, RefEntryIt dest, VectorCopy::Tag) throw(...)
{
    RefEntryIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) RefEntry(*first);
    return result;
}

// @ 0x007e1830
namespace {
struct AutoRefCopy_007e1830 {   // AutoRef's copy constructor, built in place
    RefObj* p;
    int field4;
    __forceinline AutoRefCopy_007e1830(const AutoRef* source) {
        RefObj* object = source->p;
        p = object;
        if (object) object->r1();
        field4 = source->field4;
    }
    __forceinline static void* operator new(unsigned int, void* where) throw() { return where; }
    static void operator delete(void*, void*);
};
}
AutoRef* FUN_007e1830(const AutoRef* first, const AutoRef* last, AutoRef* dst)
{
    for (; first != last; ++first, ++dst)
        new ((void*)dst) AutoRefCopy_007e1830(first);
    return dst;
}

// @ 0x007e1910
void cStateFlagCommand::Execute(cArguments& args)
{
    args.MainArguments(0);
    ((cAppStateManager*)mpState)->mOnExit = false;
}

// @ 0x007e1930
void cStateFlag2Command::Execute(cArguments& args)
{
    args.MainArguments(0);
    ((cAppStateManager*)mpState)->mOnExit = true;
}

struct Key_7e1950 { uint32_t a; uint32_t b; };
static __forceinline unsigned Hash_7e1950(Key_7e1950 k) { return k.a ^ k.b; }
// @ 0x007e1950
void HashTable::rehash(int n)
{
    // eastl hashtable::DoRehash: DoAllocateBuckets (n + 1 slots, cleared, ~0 end sentinel), relink, free the old array.
    char** const pNewBucketArray = (char**)::operator new[]((size_t)((n + 1) * sizeof(void*)), "App", 0, 0, kEaStlAllocH, 0xd1);
    memset(pNewBucketArray, 0, n * sizeof(void*));
    pNewBucketArray[n] = (char*)~0u;
    for (unsigned i = 0; i < (unsigned)mnBucketCount; ++i) {
        char* node;
        while ((node = ((char**)mpBuckets)[i]) != 0) {
            const unsigned h = Hash_7e1950(*(const Key_7e1950*)node) % (unsigned)n;
            ((char**)mpBuckets)[i] = *(char**)(node + 0xc);
            *(char**)(node + 0xc) = pNewBucketArray[h];
            pNewBucketArray[h] = node;
        }
    }
    if ((unsigned)mnBucketCount > 1)
        operator delete[](mpBuckets);
    mnBucketCount = n;
    mpBuckets = (int*)pNewBucketArray;
}

// @ 0x007e1a10
void cSetStateCommand::Execute(cArguments& args)
{
    args.MainArguments(0);
    ((cAppStateManager*)mpState)->mChainState = 0xffffffff;
}

// @ 0x007e1a80
SomeDesc::~SomeDesc()
{
}

// @ 0x007e1b00
AutoRef* FUN_007e1b00(AutoRef* first, AutoRef* last, AutoRef* dst)
{
    if (first != last) {
        do {
            RefObj* src = first->p;
            RefObj* oldp = dst->p;
            if (src != oldp) {
                AddRefObj(src);
                dst->p = src;
                ReleaseObj(oldp);
            }
            dst->field4 = first->field4;
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// OnRegister (0x007e1b60) installs one empty sub-command per ArgScript keyword.  The
// command classes below are stand-ins for the retail command vtables.
struct CmdEntry_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdExit_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdGotoState_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdMessage_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdEffect_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdKillEffect_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdEffectFlag_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdMode_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdDescription_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdCheat_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdLoadResource_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdLighting_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdCamera_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdBoolProp_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdIntProp_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };
struct CmdFloatProp_s007e1b60 : public EA::ArgScript::cCommandBase { void* mpState; virtual void i3(); };

extern void* g_kEntry;    // 0x0153f5f8
extern void* g_kExit;     // 0x0153f5fc
extern void* g_kGoto;     // 0x0153f600
extern void* g_kMessage;  // 0x0153f604
extern void* g_kEffect;   // 0x0153f608
extern void* g_kKill;     // 0x0153f60c
extern void* g_kEffFlag;  // 0x0153f610
extern void* g_kMode;     // 0x0153f614
extern void* g_kDesc;     // 0x0153f618
extern void* g_kCheat;    // 0x0153f61c
extern void* g_kLoad;     // 0x0153f620
extern void* g_kLight;    // 0x0153f624
extern void* g_kCam;      // 0x0153f628
extern void* g_kBool;     // 0x0153f62c
extern void* g_kInt;      // 0x0153f630
extern void* g_kFloat;    // 0x0153f634

// @ 0x007e1b60
void cTransitionCommand::OnRegister(void* a, void* childState)
{
    mMgr = childState ? (cAppStateManager*)((char*)childState - 0x10) : 0;
    BaseOnRegister(a, childState);
    ((cCommandStateView*)this)->AddCommand(g_kEntry,    new ("ArgScript/Entry",0,0,0,0) CmdEntry_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kExit,     new ("ArgScript/Exit",0,0,0,0) CmdExit_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kGoto,     new ("ArgScript/GotoState",0,0,0,0) CmdGotoState_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kMessage,  new ("ArgScript/Message",0,0,0,0) CmdMessage_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kEffect,   new ("ArgScript/Effect",0,0,0,0) CmdEffect_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kKill,     new ("ArgScript/KillEffect",0,0,0,0) CmdKillEffect_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kEffFlag,  new ("ArgScript/EffectFlag",0,0,0,0) CmdEffectFlag_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kMode,     new ("ArgScript/Mode",0,0,0,0) CmdMode_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kDesc,     new ("ArgScript/Description",0,0,0,0) CmdDescription_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kCheat,    new ("ArgScript/Cheat",0,0,0,0) CmdCheat_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kLoad,     new ("ArgScript/LoadResource",0,0,0,0) CmdLoadResource_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kLight,    new ("ArgScript/Lighting",0,0,0,0) CmdLighting_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kCam,      new ("ArgScript/Camera",0,0,0,0) CmdCamera_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kBool,     new ("ArgScript/BoolProp",0,0,0,0) CmdBoolProp_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kInt,      new ("ArgScript/IntProp",0,0,0,0) CmdIntProp_s007e1b60());
    ((cCommandStateView*)this)->AddCommand(g_kFloat,    new ("ArgScript/FloatProp",0,0,0,0) CmdFloatProp_s007e1b60());
}

// @ 0x007e20a0
bool cModeManager::LoadConfigFile(const wchar_t* path, ICommandLine* cmd, bool flag)
{
    mFlag81 = flag;
    if (!path || !EA::IO::File::Exists(path))
        return false;
    if (!mProps.p) {
        mProps.Assign(FUN_00840940());
        mProps->Init();
        IAppProps* p = mProps.p;
        void* o = mOwner;
        p->SetOwner(o);
    } else {
        mProps->Reset();
    }
    mProps->Load(FUN_0093c440(path, -1).c_str(), 5);
    mProps->Finish();

    if (cmd->FindSwitch(L"preload", 0, 0, 0) != -1) {
        int id = GetModeID("Preload");
        if (id != -1)
            SetActiveMode(id);
    }

    String16Local state;
    int id;
    if (((IDemoQuery*)SP::AppSystem())->IsDemo()) {
        id = GetModeID("Demo");
    } else if (cmd->FindSwitch(L"state", 0, &state, 0) != -1) {
        id = GetModeID(FUN_0093c570(state).c_str());
    } else {
        id = GetModeID("Main");
    }
    if (id != -1)
        SetActiveMode(id);
    return true;
}

char __cdecl FUN_008476b0(void* parser, void* key);  // 0x008476b0: parse the resource with this key

// @ 0x007e22c0
bool cModeManager::LoadConfigFile(uint32_t instance, uint32_t group, ICommandLine* cmd, bool flag)
{
    EA::ResourceMan::Key key;
    key.mInstance = instance;
    key.mType = 0x24a0e52;
    key.mGroup = group;
    void* parser = mOwner;
    mFlag81 = flag;
    if (!FUN_008476b0(parser, &key))
        return false;

    if (cmd->FindSwitch(L"preload", 0, 0, 0) != -1) {
        int id = GetModeID("Preload");
        if (id != -1)
            SetActiveMode(id);
    }

    String16Local state;
    int id;
    if (((IDemoQuery*)SP::AppSystem())->IsDemo()) {
        id = GetModeID("Demo");
    } else if (cmd->FindSwitch(L"state", 0, &state, 0) != -1) {
        id = GetModeID(FUN_0093c570(state).c_str());
    } else {
        id = GetModeID("Main");
    }
    if (id != -1)
        SetActiveMode(id);
    return true;
}

namespace {
class cDescriptionCommand : public cCommandBase {
public:
    virtual void Execute(cArguments* args);
    cAppStateManager* mpManager;
};
}  // namespace

// @ 0x007e2450
char const * SP::cAppStateManager::CurrentStateName() const
{
    eastl::hash_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const,unsigned int> >** b = mStateNameMap.mpBucketArray;
    const eastl::hash_map<eastl::basic_string<char,eastl::allocator>,unsigned int,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0>& mapRef = mStateNameMap;
    eastl::hash_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const,unsigned int> >* node = *b;
    if (!node) {
        ++b;
        while (!*b)
            ++b;
        node = *b;
    }
    eastl::hash_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const,unsigned int> >* end = mapRef.mpBucketArray[mapRef.mnBucketCount];
    while (node != end) {
        if (node->mValue.second == mCurrentState)
            return node->mValue.first.mpBegin;
        node = node->mpNext;
        if (!node) {
            do {
                ++b;
                node = *b;
            } while (!node);
        }
    }
    return "";
}

// eastl::vector<SP::cAppStateManager::cActionMessage>::~vector (0x007e24b0).  Kept in the
// slice's template form: the out-of-line element destructor and the inline refcount
// release are what give retail's code its exact shape.
namespace port_007e24b0 {

struct sp_vector_allocator_s007e24b0 {
  uint32_t mData[2];
  void deallocate(void* p) {
    if (p && ((uint32_t*)p)[-1])
      operator delete[](p);
  }
};

template <typename T, typename A = sp_vector_allocator_s007e24b0>
class VectorBase_s007e24b0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  ~VectorBase_s007e24b0() { mAllocator.deallocate(mpBegin); }
};

template <typename T, typename A = sp_vector_allocator_s007e24b0>
class vector_s007e24b0 : public VectorBase_s007e24b0<T, A> {
 public:
  __declspec(noinline) ~vector_s007e24b0();
  void DoDestroyValues(T* first, T* last) {
    for (; first < last; ++first)
      first->~T();
  }
};

namespace EA {
template <typename T>
class AutoRefCount {
 public:
  T* mpObject;
  ~AutoRefCount() { if (mpObject) ReleaseObject(); }
  void ReleaseObject();
};
}

class RefCountedObject {
 public:
  virtual void i00();
  virtual void i04();
  virtual void i08();
};

namespace EA {
template <typename T>
void AutoRefCount<T>::ReleaseObject() {
  if (mpObject)
    ((RefCountedObject*)mpObject)->i08();
}
}

namespace SP {
template <int> class MessageBasicRC;
class cAppStateManager_s007e24b0 {
 public:
  struct cActionMessage {
    EA::AutoRefCount<MessageBasicRC<5> > mMessage;
    unsigned int mFlags;
    ~cActionMessage();
  };
};
}

SP::cAppStateManager_s007e24b0::cActionMessage::~cActionMessage() {}

// @ 0x007e24b0
template <typename T, typename A>
vector_s007e24b0<T, A>::~vector_s007e24b0() {
  DoDestroyValues(this->mpBegin, this->mpEnd);
}

template vector_s007e24b0<SP::cAppStateManager_s007e24b0::cActionMessage, sp_vector_allocator_s007e24b0>::~vector_s007e24b0();

}  // namespace port_007e24b0

AMVecDtor_s007e2680::~AMVecDtor_s007e2680()
{
    typedef port_007e24b0::vector_s007e24b0<port_007e24b0::SP::cAppStateManager_s007e24b0::cActionMessage, port_007e24b0::sp_vector_allocator_s007e24b0> Vec;
    ((Vec*)this)->~Vec();
}

// eastl::vector of 8-byte elements, copy constructor (0x007e2520). The allocation and the
// uninitialized-copy helper are out of line; the base destructor is the unwind funclet.
struct Pair8_s007e2520 { unsigned int a, b; };
struct PairVecBase_s007e2520 {
    Pair8_s007e2520* mpBegin;
    Pair8_s007e2520* mpEnd;
    Pair8_s007e2520* mpCapacity;
    void*  mAllocator;
    __forceinline PairVecBase_s007e2520(unsigned n, void* const& allocator) { ((V_006a40a0*)this)->init(n, (int)&allocator); }   // 0x006a40a0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ~PairVecBase_s007e2520() { if (mpBegin) operator delete[](mpBegin); }
};
struct VecCopy2 : PairVecBase_s007e2520 {
    VecCopy2(const VecCopy2& x);   // 0x007e2520
};
inline Pair8_s007e2520* UninitializedCopyPtr_s007e2520(Pair8_s007e2520* first, Pair8_s007e2520* last, Pair8_s007e2520* result)
{
    const RefEntryIt i(RefEntryUninitCopy(RefEntryIt((RefEntry*)first), RefEntryIt((RefEntry*)last), RefEntryIt((RefEntry*)result), VectorCopy::Tag()));
    return (Pair8_s007e2520*)i.p;
}

// @ 0x007e2520
VecCopy2::VecCopy2(const VecCopy2& x)
    : PairVecBase_s007e2520(x.size(), x.mAllocator)
{
    mpEnd = UninitializedCopyPtr_s007e2520(x.mpBegin, x.mpEnd, mpBegin);
}

// eastl::vector<AutoRef>::DoRealloc: allocate, then the out-of-line uninitialized copy.
// @ 0x007e25a0
__declspec(noinline) AutoRef* AVec::grow(unsigned n, const AutoRef* first, const AutoRef* last)
{
    AutoRef* const p = n ? (AutoRef*)::operator new[](n * sizeof(AutoRef), "App", 0, 0, kEaStlAllocH, 0xd1) : 0;
    const RefEntryIt i(RefEntryUninitCopy(RefEntryIt((RefEntry*)first), RefEntryIt((RefEntry*)last), RefEntryIt((RefEntry*)p), VectorCopy::Tag()));
    return p;
}

// @ 0x007e2640
void cDescriptionCommand::Execute(cArguments* args)
{
    const char* description = args->MainArguments(1)[0];
    mpManager->mCurrentActions.mDescription.assign(description, description + strlen(description));
}

// @ 0x007e2680
__declspec(noinline) cActionsLocal::~cActionsLocal() {}

// Owner::SetCurrent (0x007e2700): pick the factory's object, notify the owner's
// selection map, and update the previously-selected slot when there is one.
namespace port_007e2700 {
struct Node_s007e2700 {
    unsigned first;
    int      second;                // +0x04
    Node_s007e2700* mpNext;
};
struct Iterator_s007e2700 {
    Node_s007e2700*  mpNode;
    Node_s007e2700** mpBucket;
    explicit Iterator_s007e2700(Node_s007e2700** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator_s007e2700(Node_s007e2700* pNode, Node_s007e2700** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator_s007e2700(const Iterator_s007e2700& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    Node_s007e2700* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator_s007e2700& a, const Iterator_s007e2700& b) { return a.mpNode != b.mpNode; }
struct IndexMap_s007e2700 {
    int    mnHash;
    Node_s007e2700** mpBucketArray;           // +0x04
    int    mnBucketCount;                     // +0x08
    __declspec(noinline) Iterator_s007e2700 find(const unsigned& key)                      // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        Node_s007e2700* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator_s007e2700(pNode, mpBucketArray + n) : Iterator_s007e2700(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator_s007e2700 end() { return Iterator_s007e2700(mpBucketArray + mnBucketCount); }
};
struct Factory_s007e2700 { int* Get(int nType) { return (int*)((const cArguments*)this)->MainArguments(nType); } };
struct Entry_s007e2700 {
    int mnData00[19];
    int mnCurrent;                  // +0x4c
};
struct Selection_s007e2700 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual int GetIndex(int nId) = 0;                              // +0x38
    int      mnData04[30];
    unsigned mnCurrent;                 // +0x7c
    int      mnData80[9];
    Entry_s007e2700*   mpEntries;             // +0xa4
    int      mnDataA8[4];
    IndexMap_s007e2700 mIndices;              // +0xb8
};
struct Owner_s007e2700 {
    int        mnData00[3];
    Selection_s007e2700* mpSelection;         // +0x0c
    void SetCurrent(Factory_s007e2700* pFactory);
};

// @ 0x007e2700
void Owner_s007e2700::SetCurrent(Factory_s007e2700* pFactory)
{
    const int* const pId = pFactory->Get(1);
    const int nCurrent = mpSelection->GetIndex(*pId);
    if (mpSelection->mnCurrent != (unsigned)-1) {
        const Iterator_s007e2700 it = mpSelection->mIndices.find(mpSelection->mnCurrent);
        if (it != mpSelection->mIndices.end())
            mpSelection->mpEntries[it->second].mnCurrent = nCurrent;
    }
    mpSelection->mnCurrent = nCurrent;
}
}  // namespace port_007e2700

// Transition-map hashtable destructor (0x007e27a0).
namespace port_007e27a0 {
struct allocator_s007e27a0 { const char* mpName; };
template <typename T> struct use_first_s007e27a0 {};
template <typename T> struct equal_to_s007e27a0 {};
template <typename K, typename V> struct pair_s007e27a0 { K first; V second; };
struct prime_rehash_policy_s007e27a0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
template <typename V> struct hash_node_s007e27a0 {
    V mValue;
    hash_node_s007e27a0* mpNext;
};
struct cTransitionHash_s007e27a0 {};
template <typename K, typename V, typename A, typename E, typename P, typename H>
class hashtable_s007e27a0 {
public:
    typedef hash_node_s007e27a0<V> node_type;
    ~hashtable_s007e27a0();
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    __forceinline void DoFreeNodes(node_type** pBucketArray, uint32_t nBucketCount) { ((::HashTable*)this)->vecRelease(pBucketArray, nBucketCount); }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t nBucketCount) {
        if (nBucketCount > 1) {
            operator delete(pBucketArray);
        }
    }
    uint32_t mFunctors;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy_s007e27a0 mRehashPolicy;
    A mAllocator;
};

// @ 0x007e27a0
template <typename K, typename V, typename A, typename E, typename P, typename H>
hashtable_s007e27a0<K, V, A, E, P, H>::~hashtable_s007e27a0()
{
    clear();
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}

typedef pair_s007e27a0<unsigned int, unsigned int> TransitionKey_s007e27a0;
typedef pair_s007e27a0<const TransitionKey_s007e27a0, unsigned int> TransitionValue_s007e27a0;
template hashtable_s007e27a0<TransitionKey_s007e27a0, TransitionValue_s007e27a0, allocator_s007e27a0,
                             use_first_s007e27a0<TransitionValue_s007e27a0>, equal_to_s007e27a0<TransitionKey_s007e27a0>,
                             cTransitionHash_s007e27a0>::~hashtable_s007e27a0();
}  // namespace port_007e27a0

// cAppStateManager::SwitchToState (0x007e27d0): report whether the state has actions.
namespace port_007e27d0 {
class allocator_s007e27d0 { public: const char* mpName; };
template <typename T> struct use_first_s007e27d0 {};
template <typename T> struct hash_s007e27d0 {};
template <typename T> struct equal_to_s007e27d0 {};
template <typename K, typename V> struct pair_s007e27d0 { K first; V second; };
struct prime_rehash_policy_s007e27d0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
template <typename V> struct hash_node_s007e27d0 {
    V mValue;
    hash_node_s007e27d0* mpNext;
};
template <typename V> struct hashtable_iterator_s007e27d0 {
    hash_node_s007e27d0<V>* mpNode;
    hash_node_s007e27d0<V>** mpBucket;
};
template <typename V>
inline bool operator!=(const hashtable_iterator_s007e27d0<V>& a, const hashtable_iterator_s007e27d0<V>& b)
{
    return a.mpNode != b.mpNode;
}
template <typename K, typename V, typename A, typename E, typename P, typename H>
class hashtable_s007e27d0 {
public:
    typedef hash_node_s007e27d0<V> node_type;
    typedef hashtable_iterator_s007e27d0<V> const_iterator;
    const_iterator find(const K& key) const;                         // external
    const_iterator end() const
    {
        const_iterator it;
        it.mpNode = mpBucketArray[mnBucketCount];
        it.mpBucket = mpBucketArray + mnBucketCount;
        return it;
    }
    uint32_t mFunctors;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy_s007e27d0 mRehashPolicy;
    A mAllocator;
};
template <typename K, typename V, typename H = hash_s007e27d0<K>, typename P = equal_to_s007e27d0<K>, typename A = allocator_s007e27d0>
class hash_map_s007e27d0 : public hashtable_s007e27d0<K, pair_s007e27d0<const K, V>, A, use_first_s007e27d0<pair_s007e27d0<const K, V> >, P, H> {};
struct SwitchMgr_s007e27d0 {
    void* vftable;                                  // +0x00
    uint8_t mUnknown004[0xb8 - 4];                  // +0x04
    hash_map_s007e27d0<unsigned int, int> mStateActionsMap;          // +0xb8

    bool SwitchToState(unsigned int stateID);       // 0x007e27d0
};

// @ 0x007e27d0
bool SwitchMgr_s007e27d0::SwitchToState(unsigned int stateID)
{
    hash_map_s007e27d0<unsigned int, int>::const_iterator it = mStateActionsMap.find(stateID);
    bool found = it != mStateActionsMap.end();
    return found;
}
}  // namespace port_007e27d0

// MessageSender::SendMessages (0x007e2810): post/send each queued item, then the
// end-of-block message.
namespace port_007e2810 {
struct Handler_s007e2810 {
    virtual void Slot00() = 0;
};
struct MessageServer_s007e2810 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Send(unsigned nMessage, void* pData, Handler_s007e2810* pHandler) = 0;               // +0x14
    virtual void Post(unsigned nMessage, void* pData, int nFlags, Handler_s007e2810* pHandler) = 0;    // +0x18
};
__forceinline MessageServer_s007e2810* GetMessageServer_s007e2810() { return (MessageServer_s007e2810*)::SP::MessageServer(); }
struct Message_s007e2810 {
    int      mnData00[12];
    unsigned mnId;                      // +0x30
};
struct Item_s007e2810 {
    Message_s007e2810*      mpMessage;
    unsigned char mnFlags;
};
struct ItemVector_s007e2810 {
    Item_s007e2810* mpBegin;
    Item_s007e2810* mpEnd;
    Item_s007e2810* mpCapacity;
    int   mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const Item_s007e2810& operator[](unsigned n) const { return mpBegin[n]; }
    Item_s007e2810& operator[](unsigned n) { return mpBegin[n]; }
};
struct ItemList_s007e2810 {
    int        mnData00[5];
    ItemVector_s007e2810 mItems;                  // +0x14
    int        mnData24[11];
};
struct ListVector_s007e2810 {
    ItemList_s007e2810* mpBegin;
    ItemList_s007e2810* mpEnd;
    ItemList_s007e2810* mpCapacity;
    int       mAllocator;
    ItemList_s007e2810& operator[](unsigned n) { return mpBegin[n]; }
};
struct MapNode_s007e2810 {
    int mnKey;
    int mnIndex;
};
struct MapIterator_s007e2810 {
    MapNode_s007e2810*  mpNode;
    MapNode_s007e2810** mpBucket;
    MapIterator_s007e2810(MapNode_s007e2810* p, MapNode_s007e2810** pp) : mpNode(p), mpBucket(pp) {}
    bool operator!=(const MapIterator_s007e2810& x) const { return mpNode != x.mpNode; }
};
struct Map_s007e2810 {
    int       mnData00;
    MapNode_s007e2810** mpBucketArray;
    unsigned  mnBucketCount;
    __declspec(noalias) MapIterator_s007e2810 find(const int& nKey);                              // 0x00645ed0
    MapIterator_s007e2810 end() { return MapIterator_s007e2810(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
struct Root_s007e2810 {
    virtual void Slot00() = 0;
};
struct MessageSender_s007e2810 : Root_s007e2810, Handler_s007e2810 {
    int        mnData08[3];
    int        mnType;                  // +0x14
    int        mnData18[35];
    ListVector_s007e2810 mLists;                  // +0xa4
    int        mnDatab4;
    Map_s007e2810        mMap;                    // +0xb8
    __forceinline void Dispatch(unsigned nMessage, void* pData, Handler_s007e2810* pHandler)
    {
        MessageServer_s007e2810* const pServer = GetMessageServer_s007e2810();
        switch (mnType) {
        case 0:
            pServer->Post(nMessage, pData, 0, pHandler);
            break;
        case 1:
            pServer->Send(nMessage, pData, pHandler);
            break;
        }
    }
    void SendMessages(int nKey);
};

// @ 0x007e2810
void MessageSender_s007e2810::SendMessages(int nKey)
{
    const MapIterator_s007e2810 it = mMap.find(nKey);
    GetMessageServer_s007e2810();
    if (it != mMap.end()) {
        const ItemList_s007e2810& list = mLists[it.mpNode->mnIndex];
        for (unsigned i = 0; i < list.mItems.size(); ++i) {
            if (list.mItems[i].mnFlags & 1)
                Dispatch(list.mItems[i].mpMessage->mnId, list.mItems[i].mpMessage, 0);
            else
                Dispatch(list.mItems[i].mpMessage->mnId, list.mItems[i].mpMessage, this);
        }
    }
    Dispatch(0xcef220df, 0, this);
}
}  // namespace port_007e2810

// eastl hashtable find for an 8-byte key (0x007e2960).
namespace port_007e2960 {
typedef unsigned int u32_s007e2960;
struct HFunctorBase_s007e2960 {
    u32_s007e2960 muWord;
    u32_s007e2960 hash(uint64_t k) const { return (u32_s007e2960)k ^ (u32_s007e2960)(k >> 32); }
};
struct HNode_s007e2960 {
    uint64_t mKey;     // +0x00
    u32_s007e2960      mnField8; // +0x08
    HNode_s007e2960*   mpNext;   // +0x0c
};
struct HIter_s007e2960 {
    HNode_s007e2960*  mpNode;    // +0x00
    HNode_s007e2960** mppBucket; // +0x04
    HIter_s007e2960(HNode_s007e2960* pNode, HNode_s007e2960** pBucket) : mpNode(pNode), mppBucket(pBucket) {}
    HIter_s007e2960(HNode_s007e2960** pBucket) : mpNode(*pBucket), mppBucket(pBucket) {}
};
struct HTable_s007e2960 {
    u32_s007e2960   mCodeBase;         // +0x00
    HNode_s007e2960** mpBucketArray;   // +0x04
    u32_s007e2960   mnBucketCount;     // +0x08
    u32_s007e2960   mnElementCount;    // +0x0c

    HNode_s007e2960* DoFindNode(HNode_s007e2960* pNode, const uint64_t& k) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (((const u32_s007e2960*)&k)[0] == ((const u32_s007e2960*)&pNode->mKey)[0] && ((const u32_s007e2960*)&k)[1] == ((const u32_s007e2960*)&pNode->mKey)[1])
                return pNode;
        }
        return 0;
    }
    HIter_s007e2960 find(const uint64_t& key) const;   // 0x007e2960
};

// @ 0x007e2960
__declspec(noinline) HIter_s007e2960 HTable_s007e2960::find(const uint64_t& key) const
{
    const u32_s007e2960 n = ((const HFunctorBase_s007e2960*)this)->hash(key) % mnBucketCount;
    HNode_s007e2960* const pNode = DoFindNode(mpBucketArray[n], key);
    return pNode ? HIter_s007e2960(pNode, mpBucketArray + n) : HIter_s007e2960(mpBucketArray + mnBucketCount);
}
}  // namespace port_007e2960

// @ 0x007e29d0
HashInsertResult HashTable3::insert(const HKey& key, HashTrueType)
{
    const uint32_t c = HashOf(reinterpret_cast<const uint64_t&>(key));
    uint32_t n = c % (uint32_t)mnBucketCount;
    HashNode* const pNode = DoFindNode(Buckets()[n], key);
    if (pNode == 0) {
        HashGrowResult rehashRequired;
        mRehashPolicy.GetRehashRequired(&rehashRequired.need, mnBucketCount, mnElementCount, 1);
        HashNode* const pNodeNew = DoAllocateNode(key);
        if (rehashRequired.need) {
            n = c % (uint32_t)rehashRequired.newCount;
            rehash(rehashRequired.newCount);
        }
        pNodeNew->mpNext = Buckets()[n];
        Buckets()[n] = pNodeNew;
        ++mnElementCount;
        return HashInsertResult(pNodeNew, Buckets() + n, true);
    }
    return HashInsertResult(pNode, Buckets() + n, false);
}

struct cString8 {
    char* mpBegin; char* mpEnd; char* mpCap;
    void RangeInitialize(int n); // 0x00475ab0
};

// The member copy constructors of cActions, all inlined into its copy constructor. The two
// message vectors use the out-of-line 8-byte vector copy (0x007e2520).
// The handler vector's element copy is the eastl::uninitialized_copy instance at 0x0076ffd0.
extern "C" __declspec(noalias) RefEntryIt FUN_0076ffd0(RefEntryIt first, RefEntryIt last, RefEntryIt dest, VectorCopy::Tag);
inline Pair8_s007e2520* UninitializedCopyHandlers_s007e2ae0(Pair8_s007e2520* first, Pair8_s007e2520* last, Pair8_s007e2520* result)
{
    const RefEntryIt i(FUN_0076ffd0(RefEntryIt((RefEntry*)first), RefEntryIt((RefEntry*)last), RefEntryIt((RefEntry*)result), VectorCopy::Tag()));
    return (Pair8_s007e2520*)i.p;
}

PodVecDtor_s007e2680::PodVecDtor_s007e2680(const PodVecDtor_s007e2680& o)
{
    PairVecBase_s007e2520* const self = (PairVecBase_s007e2520*)this;
    const PairVecBase_s007e2520& x = *(const PairVecBase_s007e2520*)&o;
    const unsigned n = x.size();
    ((V_006a40a0*)self)->init(n, (int)&x.mAllocator);
    self->mpEnd = UninitializedCopyHandlers_s007e2ae0(x.mpBegin, x.mpEnd, self->mpBegin);
}

// eastl::basic_string's copy helpers (char8 instantiation).
static __forceinline char* CharStringUninitializedCopy_s007e2ae0(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
static __forceinline void RangeInitialize_s007e2ae0(cString8* self, const char* pBegin, const char* pEnd)
{
    const unsigned n = (unsigned)(pEnd - pBegin);
    self->RangeInitialize(n + 1);
    self->mpEnd = CharStringUninitializedCopy_s007e2ae0(pBegin, pEnd, self->mpBegin);
    *self->mpEnd = 0;
}

StringDtor_s007e2680::StringDtor_s007e2680(const StringDtor_s007e2680& o)
    : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    RangeInitialize_s007e2ae0((cString8*)this, o.mpBegin, o.mpEnd);
}

// cActions as its copy constructor sees it: the two message vectors are copied by the
// out-of-line 8-byte vector copy constructor, the other members are copied inline. The second
// word of each vector's allocator is not copied.
struct cActionsCopy_s007e2ae0 {
    VecCopy2             mEntryMessages;    // +0x00
    void*                mEntryAllocatorExtra;
    VecCopy2             mExitMessages;     // +0x14
    void*                mExitAllocatorExtra;
    PodVecDtor_s007e2680 mHandler;          // +0x28
    StringDtor_s007e2680 mName;             // +0x3c
    int                  mNextState;        // +0x4c
    cActionsCopy_s007e2ae0(const cActionsCopy_s007e2ae0& o);   // 0x007e2ae0
};

// @ 0x007e2ae0
cActionsCopy_s007e2ae0::cActionsCopy_s007e2ae0(const cActionsCopy_s007e2ae0& o)
    : mEntryMessages(o.mEntryMessages),
      mExitMessages(o.mExitMessages),
      mHandler(o.mHandler),
      mName(o.mName),
      mNextState(o.mNextState)
{
}

// @ 0x007e2ce0
void cAppStateManagerOps::PerformActionsView(int idx)
{
    cActions* actions = &mActionsList[idx];
    SP::MessageServer();
    for (unsigned i = 0; i < actions->mEntryMessages.size(); ++i) {
        cActionMessage* entry = &actions->mEntryMessages[i];
        int* msg = *(int**)&entry->mMessage;
        if (entry->mFlags & 1) {
            volatile int msgId = *(int*)((char*)msg + 0x30);
            void* msgServer = SP::MessageServer();
            switch (mDispatchMethod) {
            case 0: {
                void (__thiscall* fn)(void*, int, int*, int, int) = (void (__thiscall*)(void*, int, int*, int, int))(*(void***)msgServer)[6];
                fn(msgServer, msgId, msg, 0, 0);
                break;
            }
            case 1: {
                void (__thiscall* fn)(void*, int, int*, int) = (void (__thiscall*)(void*, int, int*, int))(*(void***)msgServer)[5];
                fn(msgServer, msgId, msg, 0);
                break;
            }
            }
        } else {
            volatile int msgId = *(int*)((char*)msg + 0x30);
            void* msgServer = SP::MessageServer();
            switch (mDispatchMethod) {
            case 0: {
                void (__thiscall* fn)(void*, int, int*, int, EA::Messaging::IHandlerRC*) = (void (__thiscall*)(void*, int, int*, int, EA::Messaging::IHandlerRC*))(*(void***)msgServer)[6];
                fn(msgServer, msgId, msg, 0, (EA::Messaging::IHandlerRC*)this);
                break;
            }
            case 1: {
                void (__thiscall* fn)(void*, int, int*, EA::Messaging::IHandlerRC*) = (void (__thiscall*)(void*, int, int*, EA::Messaging::IHandlerRC*))(*(void***)msgServer)[5];
                fn(msgServer, msgId, msg, (EA::Messaging::IHandlerRC*)this);
                break;
            }
            }
        }
    }
    void* em = SP::EffectsManager();
    if (em) {
        for (unsigned k = 0; k < actions->mEffectAppFlags.size(); ++k) {
            cAppFlagSetting* flag = &actions->mEffectAppFlags[k];
            ((void(__thiscall*)(void*, int, bool))(*(void***)em)[0x98 / 4])(em, flag->mFlag, flag->mSetting);
        }
    }
    if (actions->mNextState != 0xffffffff)
        mNextState = actions->mNextState;
    if (mSendTransitionMessages && actions->mDescription.mpBegin != actions->mDescription.mpEnd) {
        BehaviorMessage* msg = new ("App", 0, 0, (const char*)0, 0) BehaviorMessage();
        SetMessageString8(msg, 0, actions->mDescription.mpBegin);
        msg->field10 = (int)this;
        void* ms = SP::MessageServer();
        switch (mDispatchMethod) {
        case 0:
            ((void(__thiscall*)(void*, int, void*, int, int))(*(void***)ms)[6])(ms, 0xe11331, msg, 0, 0);
            break;
        case 1:
            ((void(__thiscall*)(void*, int, void*, int))(*(void***)ms)[5])(ms, 0xe11331, msg, 0);
            break;
        }
    }
}

// @ 0x007e2ea0
struct HT_007e2ea0 {
    struct node {
        const char* key;
        unsigned pad[4];
        node* mpNext;
    };
    struct iterator {
        node* mpNode;
        node** mpBucket;
        iterator(node* n, node** b) : mpNode(n), mpBucket(b) {}
        iterator(node** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    };
    unsigned pad0;
    node** mpBucketArray;
    unsigned mnBucketCount;
    static bool __cdecl eq(const char* const&, node*);
    iterator find(const char* const& k);
};
__declspec(noinline) HT_007e2ea0::iterator HT_007e2ea0::find(const char* const& k)
{
    const unsigned char* c = (const unsigned char*)k;
    unsigned h = 0x811c9dc5u;
    unsigned ch;
    while ((ch = *c++) != 0)
        h = (h * 16777619u) ^ ch;
    const unsigned cnt = mnBucketCount;
    const unsigned n = h % cnt;
    node** const arr = mpBucketArray;
    node** const pBucket = arr + n;
    node* pNode = *pBucket;
    for (; pNode; pNode = pNode->mpNext)
        if (eq(k, pNode))
            break;
    return pNode ? iterator(pNode, pBucket) : iterator(arr + cnt);
}

// @ 0x007e2fb0
void cTransitionListCommand::Execute(cArguments& args)
{
    const char* const* __restrict av = args.MainArguments(2);
    int a = ((cRetailArgScriptParser*)mParser)->ParseInt(av[0]);
    cAppStateManager::cAppFlagSetting tmp;
    tmp.mFlag = a;
    cRetailArgScriptParser* __restrict p2 = (cRetailArgScriptParser*)mParser;
    tmp.mSetting = p2->ParseBool(av[1]);
    AutoRefVal* vec = (AutoRefVal*)&((cAppStateManager*)mpState)->mCurrentActions.mEffectAppFlags;
    AutoRef* end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        if (end) {
            end->field4 = ((AutoRef*)&tmp)->field4;
            end->p = (RefObj*)a;
        }
    } else {
        vec->DoInsertValue(end, (const AutoRef*)&tmp);
    }
}

// @ 0x007e3030
struct StateNameNode {
    uint32_t mKey[4];
    int mVal;
};
int cAppStateManagerOps::StateIDFromNameView(const char* name)
{
    mLCName.assign(name, name + strlen(name));
    EA::ArgScript::MakeCaseInsensitive_008409b0(&mLCName);
    HT_007e2ea0* map = (HT_007e2ea0*)&mStateNameMap;
    HT_007e2ea0::iterator it = map->find(*(const char* const*)&mLCName);
    if (it.mpNode != map->mpBucketArray[map->mnBucketCount])
        return ((StateNameNode*)it.mpNode)->mVal;
    return -1;
}

// @ 0x007e30a0
void cAppStateManagerOps::DoStateTransitionView(int a, int b)
{
    int key[2] = { a, b };
    port_007e2960::HTable_s007e2960* tbl = (port_007e2960::HTable_s007e2960*)&mTransitionActionsMap;
    port_007e2960::HIter_s007e2960 it = tbl->find(*(const uint64_t*)key);
    if (it.mpNode != tbl->mpBucketArray[tbl->mnBucketCount])
        PerformActionsView((int)it.mpNode->mnField8);
}

// @ 0x007e3160
AutoRef* AVec::assign(const AVec* o)
{
    if (o != this) {
        const unsigned n = o->mpEnd - o->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            AutoRef* data = grow(n, o->mpBegin, o->mpEnd);
            destroy(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            FUN_007e1b00(o->mpBegin, o->mpBegin + (mpEnd - mpBegin), mpBegin);
            AutoRef* dest = mpEnd;
            AutoRef* last = o->mpEnd;
            AutoRef* first = o->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            RefEntryUninitCopy(RefEntryIt((RefEntry*)first), RefEntryIt((RefEntry*)last), RefEntryIt((RefEntry*)dest), VectorCopy::Tag());
        } else {
            AutoRef* tail = FUN_007e1b00(o->mpBegin, o->mpEnd, mpBegin);
            destroy(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return (AutoRef*)this;
}

// The element type whose in-place copy and assignment retail uses while inserting.
struct AMMsgElement_s007e32c0 {
    RefObj* p;
    int flag;
    AMMsgElement_s007e32c0(const AMMsgElement_s007e32c0& o) { p = o.p; AddRefObj(p); flag = o.flag; }
    AMMsgElement_s007e32c0& operator=(const AMMsgElement_s007e32c0& o)
    {
        RefObj* const np = o.p;
        RefObj* const op = p;
        if (np != op) {
            AddRefObj(np);
            p = np;
            ReleaseObj(op);
        }
        flag = o.flag;
        return *this;
    }
    ~AMMsgElement_s007e32c0() { ReleaseObj(p); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};

// @ 0x007e32c0
void AMMsgVec::grow(cActionMessage* pos, const cActionMessage* value)
{
    if (mpEnd != mpCapacity) {
        const cActionMessage* pValue = value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) AMMsgElement_s007e32c0(*(const AMMsgElement_s007e32c0*)(mpEnd - 1));
        AutoRefMoveBackward(pos, mpEnd - 1, mpEnd);
        *(AMMsgElement_s007e32c0*)pos = *(const AMMsgElement_s007e32c0*)pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        cActionMessage* newBegin;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(cActionMessage);
            newBegin = (cActionMessage*)operator new(nBytes, "App", 0, 0, kEastlAllocFile, 0xd1);
        } else {
            newBegin = 0;
        }
        cActionMessage* pNewEnd = (cActionMessage*)FUN_007e1830((const AutoRef*)mpBegin, (const AutoRef*)pos, (AutoRef*)newBegin);
        FUN_007e18d0(mpBegin, pos, newBegin);
        ::new ((void*)pNewEnd) AMMsgElement_s007e32c0(*(const AMMsgElement_s007e32c0*)value);
        ++pNewEnd;
        cActionMessage* pDest = pNewEnd;
        pNewEnd = (cActionMessage*)FUN_007e1830((const AutoRef*)pos, (const AutoRef*)mpEnd, (AutoRef*)pDest);
        FUN_007e18d0(pos, mpEnd, pDest);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = newBegin;
        mpEnd = pNewEnd;
        mpCapacity = newBegin + nNewSize;
    }
}

// @ 0x007e34a0
cActionsLocal& cActionsLocal::operator=(const cActionsLocal& o)
{
    mEntryMessages = o.mEntryMessages;
    mExitMessages = o.mExitMessages;
    mHandler = o.mHandler;
    mName = o.mName;
    mNextState = o.mNextState;
    return *this;
}

// @ 0x007e34f0
void cTransitionCommand::Execute(cArguments* args)
{
    if (!mMgr->mCurrentName.empty())
        throw cError("can't nest states or transitions");
    const char* const* argv = args->MainArguments(2);
    mFrom = mMgr->StateIDFromName(argv[0]);
    mTo   = mMgr->StateIDFromName(argv[1]);
    if (mFrom == 0xffffffff)
        throw cError("unknown from state");
    if (mTo == 0xffffffff)
        throw cError("unknown to state");
    *(cActionsLocal*)&mMgr->mCurrentActions = cActionsLocal();
    mParser->Notify(this);
}

#include "SP/cDirectPropertyList.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cILightingWorld.h"
#include "SP/cICameraManager.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/ResourceMan/Key.h"

namespace SP { extern cDirectPropertyList* sAppProperties; }
unsigned int SPIDFromName(const char*);
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };
struct PtrVec {
    EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect**, EA::Swarm::cIVisualEffect**);
};

struct StateMessageString {
    void* mpInterface;
    void* mpRefInterface;
    int mRefCount;
    eastl::string8 mString;
};

static inline SP::cICameraManager* StateCameraManager()
{
    SP::cIApp* app = SP::App();
    typedef SP::cICameraManager* (__thiscall *GetCameraManager)(SP::cIApp*);
    return (*(GetCameraManager**)app)[20](app);
}

struct StateEffectInfoList : eastl::vector<EA::Swarm::cIEffectsManager::cEffectInfo, eastl::sp_vector_allocator> {
    __forceinline StateEffectInfoList()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        _ReadWriteBarrier();
    }
};

// @ 0x007e3610
bool SP::cAppStateManager::HandleMessage(unsigned int id, void * msg)
{
    typedef EA::Swarm::cIVisualEffect Effect;
    typedef EA::Swarm::cIEffectsManager Effects;
    SP::MessageBasicRC<5>* message = static_cast<SP::MessageBasicRC<5>*>(msg);
    switch (id) {
    case 0xe1132d:
        if (mNextState != ~0u)
            SwitchToState(mNextState);
        return true;
    case 0xe1132e:
        if (!mPreviousStates.empty()) {
            const unsigned previous = mPreviousStates.mpEnd[-1];
            _ReadWriteBarrier();
            --mPreviousStates.mpEnd;
            _ReadWriteBarrier();
            SwitchToState(previous);
            --mPreviousStates.mpEnd;
        }
        return true;
    case 0xe1132f:
        SwitchToState(message->mData[0].mUint32);
        return true;
    case 0xe11330: {
        const char* name = static_cast<StateMessageString*>(message->mData[0].mpVoid)->mString.mpBegin;
        if (name) {
            const unsigned state = StateIDFromName(name);
            if (state != ~0u)
                SwitchToState(state);
        }
        return true;
    }
    case 0xe11331:
        return true;
    case 0xcef220dd:
        return true;
    case 0xcef220de:
        return true;
    case 0x280151c:
        sAppProperties->SetBoolProperty(message->mData[0].mUint32, message->mData[1].mUint32 != 0);
        return true;
    case 0x280151d:
        sAppProperties->SetIntProperty(message->mData[0].mUint32, message->mData[1].mUint32);
        return true;
    case 0x280151e:
        sAppProperties->SetFloatProperty(message->mData[0].mUint32, message->mData[1].mFloat);
        return true;
    case 0x6f188ef2: {
        const char* name = static_cast<StateMessageString*>(message->mData[0].mpVoid)->mString.mpBegin;
        cIModelWorld* world = ModelManager()->GetDefaultWorld();
        if (world) {
            cILightingWorld* lighting = world->GetLightingWorld(cIModelWorld::kDrawSet1);
            if (lighting)
                lighting->SetLightingState(SPIDFromName(name));
        }
        return true;
    }
    case 0x6f188ef8: {
        const char* name = static_cast<StateMessageString*>(message->mData[0].mpVoid)->mString.mpBegin;
        if (name) {
            cICameraManager* camera = StateCameraManager();
            const unsigned cameraID = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
            camera->SetActiveController(cameraID);
        }
        return true;
    }
    case 0xc7f22312:
        EffectsManager()->DoUpdate(0.01f, 0.01f);
        return true;
    case 0xcef220df: {
        eastl::vector<EA::AutoRefCount<Effect>, eastl::sp_vector_allocator>& active = mStateEffects;
        for (unsigned i = 0; i < active.size(); ++i) {
            _ReadWriteBarrier();
            Effect* effect = active.mpBegin[i].mpObject;
            if (effect) {
                effect->Stop(Effect::kSoftTransition);
                EA::AutoRefCount<Effect>& ref = active.mpBegin[i];
                if (Effect* held = ref.mpObject) {
                    ref.mpObject = 0;
                    held->Release();
                }
            }
        }
        reinterpret_cast<PtrVec*>(&active)->erase(
            reinterpret_cast<Effect**>(active.mpBegin),
            reinterpret_cast<Effect**>(active.mpEnd));
        return true;
    }
    case 0xcef220e0: {
        const char* name = static_cast<StateMessageString*>(message->mData[0].mpVoid)->mString.mpBegin;
        const unsigned soft = message->mData[1].mUint32;
        Effect::tTransitionType transition = Effect::kHardTransition;
        if (soft)
            transition = Effect::kSoftTransition;
        Effects* effects = EffectsManager();
        StateEffectInfoList info;
        effects->GetActiveEffectInfo(&info, name, Effects::kInfoTopLevel);
        for (unsigned i = 0; i < info.size(); ++i)
            info[i].mEffect->Stop(transition);
        return true;
    }
    case 0xcef220e1: {
        const char* name = static_cast<StateMessageString*>(message->mData[0].mpVoid)->mString.mpBegin;
        if (name)
            CheatManager()->ExecuteCheat(name);
        return true;
    }
    case 0x8f1496c0: {
        EA::ResourceMan::Key key;
        key.mType = message->mData[0].mUint32;
        key.mGroup = message->mData[1].mUint32;
        key.mInstance = message->mData[2].mUint32;
        EA::AutoRefCount<EA::ResourceMan::Resource> resource;
        ResourceManager()->GetResource(key, reinterpret_cast<EA::ResourceMan::Resource**>(
            reinterpret_cast<::AutoRefCount*>(&resource)->AsPPTypeParam()), 0, 0, 0, 0);
        return true;
    }
    default:
        return false;
    }
}

struct StateActionsNode {
    uint32_t mKey;
    int mVal;
};
struct StateActionsIterator {
    StateActionsNode* mpNode;
    StateActionsNode** mpBucket;
    StateActionsIterator(StateActionsNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    bool operator!=(const StateActionsIterator& other) const { return mpNode != other.mpNode; }
};
struct StateActionsMapView {
    void* mpNodeAllocator;
    StateActionsNode** mpBucketArray;
    int mnBucketCount;
    void find(StateActionsNode** out, const uint32_t* key); // 0x00645ed0
    StateActionsIterator find(const uint32_t& key);           // 0x00645ed0
    StateActionsIterator end() { return StateActionsIterator(mpBucketArray + mnBucketCount); }
};
struct UintVecView {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void* mpExtra0;
    void* mpExtra1;
    void push_back(uint32_t value) {
        uint32_t* e = mpEnd;
        if (e >= mpCapacity) {
            ((::SpUIntVector*)this)->DoInsertValue(e, value);
            return;
        }
        mpEnd = e + 1;
        if (e)
            *e = value;
    }
};
struct __declspec(novtable) QueuedMessageBase {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    long mRefCount; char mPad08[0x28]; int mId; int mField34;
    QueuedMessageBase() { mId = 0; _ReadWriteBarrier(); *(const uint32_t**)this = (const uint32_t*)vtbl_UI_BehaviorMessage; _ReadWriteBarrier(); long* count = &mRefCount; _InterlockedExchange(count, 0); }
    long SetCount(long n) { return _InterlockedExchange(&mRefCount, n); }
    static long Set(volatile long* p, long n) { return _InterlockedExchange(p, n); }
};
struct __declspec(novtable) QueuedMessage : QueuedMessageBase {
    virtual void b4();
    int mField38; int mField3c;
    QueuedMessage() { mField38 = 0; _ReadWriteBarrier(); *(const uint32_t**)this = (const uint32_t*)vtbl_SlotMessage; }
};
// The variant of the message whose last field is cleared after the vtable is set.
struct __declspec(novtable) QueuedMessageV : QueuedMessageBase {
    virtual void b4();
    int mField38; int mField3c;
    QueuedMessageV() { *(const uint32_t**)this = (const uint32_t*)vtbl_SlotMessage; _ReadWriteBarrier(); mField38 = 0; }
};
struct QueuedMessageRef {      // releases the message when it leaves scope, also while an exception unwinds
    QueuedMessageV* mp;
    QueuedMessageRef(QueuedMessageV* message) : mp(message) { if (mp) mp->b1(); }
    ~QueuedMessageRef() { if (mp) mp->b2(); }
    QueuedMessageV* operator->() const { return mp; }
    operator QueuedMessageV*() const { return mp; }
};
static __forceinline void DispatchStateMessage(cAppStateManager* mgr, uint32_t id, QueuedMessageV* message)
{
    EA::Messaging::Server* const server = SP::MessageServer();
    switch (mgr->mDispatchMethod) {
    case 0:
        server->MessagePost(id, (EA::Messaging::IMessageRC*)message, 0, 0);
        break;
    case 1:
        server->MessageSend(id, message, 0);
        break;
    }
}

static __forceinline void PostStateChange(cAppStateManager* mgr, uint32_t next, uint32_t id)
{
    QueuedMessageRef message(::new (::operator new[](sizeof(QueuedMessageV), "App", 0, 0, 0, 0)) QueuedMessageV());
    ((EA::Messaging::MessageBasic<5>*)message->mPad08)->SetUint32(0, mgr->mCurrentState);
    ((EA::Messaging::MessageBasic<5>*)message->mPad08)->SetUint32(1, next);
    ((EA::Messaging::MessageBasic<5>*)message->mPad08)->SetUint32(2, (uint32_t)mgr);
    DispatchStateMessage(mgr, id, message);
}

static __forceinline void PerformStateActions(cAppStateManager* mgr, uint32_t state)
{
    StateActionsMapView* const actions = (StateActionsMapView*)&mgr->mStateActionsMap;
    const StateActionsIterator it = actions->find(state);
    if (it != actions->end())
        ((cAppStateManagerOps*)mgr)->PerformActionsView(it.mpNode->mVal);
}

// @ 0x007e3b40
bool SP::cAppStateManager::SwitchToState(unsigned int next)
{
    if (mCurrentState == next)
        return true;
    if (mSendTransitionMessages)
        PostStateChange(this, next, 0x2319914);
    LeaveState(mCurrentState);
    mNextState = 0xffffffff;
    ((cAppStateManagerOps*)this)->DoStateTransitionView((int)mCurrentState, (int)next);
    PerformStateActions(this, next);
    if (mSendTransitionMessages)
        PostStateChange(this, next, 0x2319915);
    if (mCurrentState != 0xffffffff)
        ((::SpUIntVector*)&mPreviousStates)->push_back(mCurrentState);
    mCurrentState = next;
    return true;
}

// A cActionMessage that holds a reference to its object.
struct CountedMessage {
    RefObj* p;
    int flag;
    CountedMessage(const CountedMessage& o) { p = o.p; AddRefObj(p); flag = o.flag; }
    ~CountedMessage() { ReleaseObj(p); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};

// @ 0x007e3d90
void AMMsgVec::push_back(const cActionMessage* m)
{
    if (mpEnd < mpCapacity) {
        ::new (mpEnd++) CountedMessage(*(const CountedMessage*)m);
    } else {
        grow(mpEnd, m);
    }
}

// @ 0x007e3e20
cActionsLocal* FUN_007e3e20(cActionsLocal* first, cActionsLocal* last, cActionsLocal* dst)
{
    for (; first != last; ++first, ++dst)
        *dst = *first;
    return dst;
}

// @ 0x007e3e90
cActionsLocal* FUN_007e3e90(cActionsLocal* first, cActionsLocal* last, cActionsLocal* dstEnd)
{
    if (last != first) {
        do {
            --last;
            --dstEnd;
            *dstEnd = *last;
        } while (first != last);
    }
    return dstEnd;
}

// A temporary cActions whose default constructor is expanded in place (retail does that in cStateCommand::Execute);
// the destructor is the out-of-line one at 0x007e2680.
struct cActionsInline {
    ActionVecView  mEntryMessages;
    ActionVecView  mExitMessages;
    ActionVecView  mHandler;
    String8Assign  mName;
    int            mNextState;
    cActionsInline()
    {
        mEntryMessages.mpBegin = 0; mEntryMessages.mpEnd = 0; mEntryMessages.mpCapacity = 0;
        mExitMessages.mpBegin = 0; mExitMessages.mpEnd = 0; mExitMessages.mpCapacity = 0;
        mHandler.mpBegin = 0; mHandler.mpEnd = 0; mHandler.mpCapacity = 0;
        mName.mpBegin = kEmptyString;
        mName.mpEnd = kEmptyString;
        mName.mpCapacity = kEmptyString + 1;
        mNextState = -1;
    }
    ~cActionsInline() { ((cActionsLocal*)this)->~cActionsLocal(); }
    operator const cActionsLocal&() const { return *(const cActionsLocal*)this; }
};

static inline void AssignCString(eastl::string8& dst, const char* src)
{
    dst.assign(src, src + strlen(src));
}

static inline StateActionsMapView* StateActionsMap(cAppStateManager* mgr)
{
    return (StateActionsMapView*)&mgr->mStateActionsMap;
}

static inline bool StateIdExists(const cStateCommand* cmd)
{
    const StateActionsIterator it = StateActionsMap(cmd->mMgr)->find(cmd->mMgr->mCurrentStateID);
    return it != StateActionsMap(cmd->mMgr)->end();
}

// @ 0x007e3f00
void cStateCommand::Execute(cArguments* args)
{
    if (!mMgr->mCurrentName.empty())
        throw cError("can't nest states or transitions");
    const char* const* argv = args->MainArguments(1);
    AssignCString(mMgr->mCurrentName, argv[0]);
    *(cActionsLocal*)&mMgr->mCurrentActions = cActionsInline();
    AssignCString(mMgr->mCurrentActions.mDescription, argv[0]);
    const char* const* opt = args->OptionArguments("id", 1);
    if (opt)
        mMgr->mCurrentStateID = mParser->StateIdFromString(opt[0]);
    else
        mMgr->mCurrentStateID = EA::Hash::FNV1_String8(mMgr->mCurrentName.c_str(), 0x811c9dc5, 1);
    if (StateIdExists(this))
        throw cError("A state with this ID already exists");
    mParser->Notify(this);
}

struct ActionEntry { RefObj* p; int flag;
    ActionEntry(RefObj* msg, int f) { p = msg; if (p) p->r1(); flag = f; }
    ~ActionEntry() { if (p) p->r2(); }
};
struct ActionEntryVec { __declspec(noalias) void push_back(const ActionEntry& m); };   // 0x007e3d90

// @ 0x007e40d0
void cAppStateManagerOps::AddActionView(cArguments* args, RefObj* msg)
{
    if ((args && args->HasFlag("onExit")) || mOnExit)
        ((ActionEntryVec*)&mCurrentActions.mExitMessages)->push_back(ActionEntry(msg, 0));
    else
        ((ActionEntryVec*)&mCurrentActions.mEntryMessages)->push_back(ActionEntry(msg, 0));
}

// @ 0x007e4190
void cAppStateManagerOps::AddMessageView(cArguments* args, RefObj* msg, char c)
{
    if ((args && args->HasFlag("onExit")) || mOnExit || c)
        ((ActionEntryVec*)&mCurrentActions.mExitMessages)->push_back(ActionEntry(msg, 1));
    else
        ((ActionEntryVec*)&mCurrentActions.mEntryMessages)->push_back(ActionEntry(msg, 1));
}

// @ 0x007e4260
void __fastcall FUN_007e4260(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(1);
    BehaviorMessage* m = NewBehaviorMessage(0xe11330);
    SetMessageString8(m, 0, av[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// retail inlines cAppStateManager::AddMessageView into the commands that queue a message
static __forceinline void AddMessageInline(cAppStateManagerOps* mgr, cArguments* args, RefObj* msg)
{
    bool exitPath = (args && args->HasFlag("onExit")) || mgr->mOnExit;
    ::cActionMessage m;
    m.p = msg;
    AddRefObj(msg);
    m.flag = 1;
    if (exitPath)
        ((AMMsgVec*)&mgr->mCurrentActions.mExitMessages)->push_back(&m);
    else
        ((AMMsgVec*)&mgr->mCurrentActions.mEntryMessages)->push_back(&m);
    ReleaseObj(m.p);
}

static __forceinline void QueueEntry(cAppStateManagerOps* mgr, cArguments* args, RefObj* msg)
{
    bool onExit = args && args->HasFlag("onExit");
    if (onExit || mgr->mOnExit)
        ((ActionEntryVec*)&mgr->mCurrentActions.mExitMessages)->push_back(ActionEntry(msg, 1));
    else
        ((ActionEntryVec*)&mgr->mCurrentActions.mEntryMessages)->push_back(ActionEntry(msg, 1));
}
// @ 0x007e42d0
void __fastcall FUN_007e42d0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    QueuedMessageV* m = ::new (::operator new[](sizeof(QueuedMessageV), "App", 0, 0, 0, 0)) QueuedMessageV();
    args->MainArguments(0);
    const char* const* opt = args->OptionArguments("id", 1);
    if (opt) m->mId = ((cRetailArgScriptParser*)self->mParser)->StateIdFromString(opt[0]);
    opt = args->OptionArguments("data1", 1);
    if (opt) *(int*)&m->mPad08[0x00] = ((cRetailArgScriptParser*)self->mParser)->StateIdFromString(opt[0]);
    opt = args->OptionArguments("data2", 1);
    if (opt) *(int*)&m->mPad08[0x08] = ((cRetailArgScriptParser*)self->mParser)->StateIdFromString(opt[0]);
    opt = args->OptionArguments("data3", 1);
    if (opt) *(int*)&m->mPad08[0x10] = ((cRetailArgScriptParser*)self->mParser)->StateIdFromString(opt[0]);
    opt = args->OptionArguments("data4", 1);
    if (opt) *(int*)&m->mPad08[0x18] = ((cRetailArgScriptParser*)self->mParser)->StateIdFromString(opt[0]);
    opt = args->OptionArguments("string", 1);
    if (opt) SP::Pollen::SetMessageString8((MsgHolder_s00618150*)m, 4, opt[0]);
    QueueEntry((cAppStateManagerOps*)self->mpState, args, (RefObj*)m);
}

// @ 0x007e44c0
void __fastcall FUN_007e44c0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(1);
    BehaviorMessage* m = ::new (::operator new[](sizeof(BehaviorMessage), "App", 0, 0, 0, 0)) BehaviorMessage();
    m->field30 = args->HasFlag("noStop") ? 0xcef220deu : 0xcef220ddu;
    SetMessageString8(m, 0, av[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e4550
void __fastcall FUN_007e4550(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(1);
    BehaviorMessage* m = NewBehaviorMessage(0xcef220e0);
    SetMessageString8(m, 0, av[0]);
    m->field10 = args->HasFlag("softStop") ? 1 : 0;
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

struct ActionMessageRef : ::cActionMessage {
    ActionMessageRef(RefObj* msg, int f) { p = msg; msg->r1(); flag = f; }
    ~ActionMessageRef() { _ReadWriteBarrier(); if (p) p->r2(); }
};
// @ 0x007e45e0
void __fastcall FUN_007e45e0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(1);
    QueuedMessage* m = ::new (::operator new[](sizeof(QueuedMessage), "App", 0, 0, 0, 0)) QueuedMessage();
    m->mId = 0xe11333;
    SP::Pollen::SetMessageString8((MsgHolder_s00618150*)m, 0, av[0]);
    QueueEntry((cAppStateManagerOps*)self->mpState, args, (RefObj*)m);
}

// @ 0x007e46f0
void __fastcall FUN_007e46f0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(1);
    BehaviorMessage* m = NewBehaviorMessage(0xcef220e1);
    SetMessageString8(m, 0, av[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e4760
void __fastcall FUN_007e4760(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    int count;
    const char* const* av = args->MainArguments(&count, 1, 4);
    ResourceKeyLocal key = { 0, 0, 0 };
    if (count == 1) {
        SPKeyFromNameW((EA::ResourceMan::Key*)&key, EA::ConvertToString16(av[0], -1).c_str(), 0, 0);
    } else {
        if (count == 2)
            throw cError("need type, group, and instance");
        key.type = self->mParser->ParseInt(av[0]);
        key.group = self->mParser->ParseInt(av[1]);
        key.instance = self->mParser->ParseInt(av[2]);
    }
    BehaviorMessage* m = NewBehaviorMessage(0x8f1496c0);
    m->field08 = key.type;
    m->field10 = key.group;
    m->field18 = key.instance;
    if (count > 3)
        m->field20 = self->mParser->ParseInt(av[3]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e48f0
void __fastcall FUN_007e48f0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    BehaviorMessageV* m = NewBehaviorMessageV(0x6f188ef2);
    const char* const* av = args->MainArguments(1);
    SetMessageString8(m, 0, av[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e4970
void __fastcall FUN_007e4970(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    BehaviorMessageV* m = NewBehaviorMessageV(0x6f188ef8);
    const char* const* av = args->MainArguments(1);
    SetMessageString8(m, 0, av[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e49f0
void __fastcall FUN_007e49f0(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(2);
    BehaviorMessage* m = NewBehaviorMessage(0x280151c);
    m->field08 = (int)((cRetailArgScriptParser*)self->mParser)->StateIdFromString(av[0]);
    m->field10 = ((cRetailArgScriptParser*)self->mParser)->ParseBool(av[1]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e4a80
void __fastcall FUN_007e4a80(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(2);
    BehaviorMessage* m = NewBehaviorMessage(0x280151d);
    m->field08 = (int)((cRetailArgScriptParser*)self->mParser)->StateIdFromString(av[0]);
    const char* const* av2 = args->MainArguments(1);
    m->field10 = ((cRetailArgScriptParser*)self->mParser)->ParseInt(av2[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

// @ 0x007e4b20
void __fastcall FUN_007e4b20(cAppStateCmd* self, void* dummy, cArguments* args)
{
    (void)dummy;
    const char* const* av = args->MainArguments(2);
    BehaviorMessage* m = NewBehaviorMessage(0x280151e);
    m->field08 = (int)((cRetailArgScriptParser*)self->mParser)->StateIdFromString(av[0]);
    const char* const* av2 = args->MainArguments(1);
    *(float*)&m->field10 = ((cRetailArgScriptParser*)self->mParser)->ParseFloat(av2[0]);
    ((cAppStateManagerOps*)self->mpState)->AddActionView(args, (RefObj*)m);
}

struct RefVecObj { void FUN_004b5440(); };                                  // 0x004b5440, eastl::vector<AutoRefCount<> >'s destructor
extern void* gVtbl_13eb394;                                                // 0x013eb394
extern void* gVtbl_13eb938;                                                // 0x013eb938
// SP::cAppStateManager as its destructor sees it: three bases with a vtable each, then the members.
struct cStateManagerBase0_s007e4bc0 { void* mpVtbl; ~cStateManagerBase0_s007e4bc0() { mpVtbl = &gVtbl_13eb938; } };
struct cStateManagerBase4_s007e4bc0 { void* mpVtbl; ~cStateManagerBase4_s007e4bc0() { mpVtbl = &gVtbl_13eb394; } };
struct cStateManagerBase8_s007e4bc0 { void* mpVtbl; ~cStateManagerBase8_s007e4bc0() { mpVtbl = &gVtbl_13ef094; } };
struct cStateString_s007e4bc0 {                                            // eastl::basic_string<char>
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    ~cStateString_s007e4bc0() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct cStateIDs_s007e4bc0 {                                               // eastl::vector<unsigned int>
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity; int mAllocator[2];
    ~cStateIDs_s007e4bc0() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct cStateEffects_s007e4bc0 {
    int mWords[5];
    __forceinline ~cStateEffects_s007e4bc0() { ((RefVecObj*)this)->FUN_004b5440(); }
};
struct cStateActionsList_s007e4bc0 {                                       // eastl::vector<cActions>
    int mWords[5];
    __forceinline ~cStateActionsList_s007e4bc0() { FUN_007e3250(); }
    void FUN_007e3250();                                                   // 0x007e3250
};
struct cStateActions_s007e4bc0 {
    int mWords[0x50 / 4];
    __forceinline ~cStateActions_s007e4bc0() { ((cActionsLocal*)this)->~cActionsLocal(); }
};
struct cStateHashBase_s007e4bc0 {                                          // eastl::hashtable
    int      mHash;
    void**   mpBuckets;
    unsigned mnBuckets;
    int      mnElements;
    int      mWords[4];
    static void FreeBuckets(void** buckets, unsigned count)
    {
        if (count > 1)
            operator delete[](buckets);
    }
};
struct cStateHashA_s007e4bc0 : cStateHashBase_s007e4bc0 { ~cStateHashA_s007e4bc0() { ((WideHashtable*)this)->DoFreeNodes(mpBuckets, mnBuckets); mnElements = 0; FreeBuckets(mpBuckets, mnBuckets); } };
struct cStateHashB_s007e4bc0 : cStateHashBase_s007e4bc0 { ~cStateHashB_s007e4bc0() { ((HashTable*)this)->vecRelease(mpBuckets, mnBuckets); mnElements = 0; FreeBuckets(mpBuckets, mnBuckets); } };
struct cStateHashC_s007e4bc0 : cStateHashBase_s007e4bc0 { ~cStateHashC_s007e4bc0() { ((HTable*)this)->DoFreeNodes((HashStrNode**)mpBuckets, mnBuckets); mnElements = 0; FreeBuckets(mpBuckets, mnBuckets); } };
struct cStateHandlers_s007e4bc0 {                                          // EA::Messaging::AutoHandler
    EA::Messaging::Server* mpServer; EA::Messaging::IHandler* mpHandler; const unsigned int* mpIds; unsigned int mnCount; int mnPriority;
    ~cStateHandlers_s007e4bc0()
    {
        if (mpServer) {
            EA::Messaging::Server* const server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpIds, mnCount, mnPriority);
        }
    }
};
struct cStateManagerView_s007e4bc0 : cStateManagerBase0_s007e4bc0, cStateManagerBase4_s007e4bc0, cStateManagerBase8_s007e4bc0 {
    int                                              mWords0c[3];
    cStateString_s007e4bc0                           mCurrentName;         // +0x18
    unsigned                                         mCurrentStateID;      // +0x28
    cStateActions_s007e4bc0                          mCurrentActions;      // +0x2c
    int                                              mWords7c[5];          // +0x7c
    cStateIDs_s007e4bc0                              mPreviousStates;      // +0x90
    cStateActionsList_s007e4bc0                      mActionsList;         // +0xa4
    cStateHashA_s007e4bc0                            mStateActions;        // +0xb8
    cStateHashB_s007e4bc0                            mTransitionActions;   // +0xd8
    cStateHashC_s007e4bc0                            mStateNames;          // +0xf8
    cStateEffects_s007e4bc0                          mStateEffects;        // +0x118
    cStateEffects_s007e4bc0                          mSectionEffects;      // +0x12c
    cStateHandlers_s007e4bc0                         mAutoMessages;        // +0x140
    EA::AutoRefCount<EA::ArgScript::cIFileParser>    mFileParser;          // +0x154
    EA::AutoRefCount<EA::ArgScript::cIParser>        mParser;              // +0x158
    EA::AutoRefCount<EA::ArgScript::cIBlockCommand>  mStateCommand;        // +0x15c
    EA::AutoRefCount<EA::ArgScript::cIBlockCommand>  mTransitionCommand;   // +0x160
    cStateString_s007e4bc0                           mLCName;              // +0x164
    ~cStateManagerView_s007e4bc0();
};

// @ 0x007e4bc0
// SP::cAppStateManager::~cAppStateManager
cStateManagerView_s007e4bc0::~cStateManagerView_s007e4bc0()
{
    cStateManagerBase0_s007e4bc0::mpVtbl = &gVtbl_1413628;
    cStateManagerBase4_s007e4bc0::mpVtbl = &gVtbl_1413614;
    cStateManagerBase8_s007e4bc0::mpVtbl = &gVtbl_1413610;
}

struct StrVecView {
    eastl::string8* mpBegin;
    eastl::string8* mpEnd;
    eastl::string8* mpCapacity;
    void* mpExtra0;
    void* mpExtra1;
    void push_back(const eastl::string8& s);                         // 0x00553cc0
    void destruct(eastl::string8* first, eastl::string8* last);       // 0x006a4950
};

namespace mig_s00553cc0 { namespace eastl {   // SPBake/SPPollinatorAssetDirectory.cpp
    struct sp_vector_allocator_s00553cc0;
    template <class T> struct basic_string;
    template <class T, class A> class vector { public: void push_back(const T& value); };   // 0x00553cc0
} }
// @ 0x007e4e00
void cAppStateManagerOps::GetStateNames(StrVecView* names, UintVecView* ids)
{
    int t1001 = *(int*)((char*)this + 252);
    int t1004 = *(int*)t1001;
    if (t1004 == 0) {
        t1001 = t1001 + 4;
        if (*(int*)t1001 == t1004) {
            do {
                t1001 = t1001 + 4;
            } while (*(int*)t1001 == 0);
        }
        t1004 = *(volatile int*)t1001;
    }
    int t1006 = t1001;
    int t1007 = *(int*)((char*)this + 256);
    int t1009 = *(int*)((char*)*(volatile int*)((char*)this + 252) + t1007*4);
    if (t1004 != t1009) {
        do {
            ((mig_s00553cc0::eastl::vector<mig_s00553cc0::eastl::basic_string<char>, mig_s00553cc0::eastl::sp_vector_allocator_s00553cc0>*)names)->push_back(*(const mig_s00553cc0::eastl::basic_string<char>*)t1004);
            int t1016 = *(int*)((char*)ids + 4);
            int t1017 = t1004 + 16;
            if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)ids + 8)) {
                *(int*)((char*)ids + 4) = (t1016 + 4);
                if (t1016 != 0) {
                    *(int*)t1016 = *(int*)t1017;
                }
            } else {
                ((SpUIntVector*)ids)->DoInsertValue((unsigned int *)t1016, *(unsigned int const*)t1017);
            }
            t1004 = *(int*)((char*)t1004 + 20);
            if (t1004 == 0) {
                do {
                    t1004 = *(int*)((char*)t1006 + 4);
                    t1006 = t1006 + 4;
                } while (t1004 == 0);
            }
        } while (t1004 != t1009);
    }
}

extern "C" void __cdecl Output(void* parser, const char* format, ...);    // 0x00841000 EA::ArgScript::Output
struct Raw16Local { int w[4]; };

// @ 0x007e4e90
SP::cAppStateCheat::cAppStateCheat(SP::cAppStateManager* owner)
    : mOwner(owner), mArgSpec(true)
{
    mArgSpec.ConstructSpec(
        "State manager control. With no arguments lists current state.",
        "[<state:cstring>]", &mName,
        "Switch to given state.",
        "-list^", 0, "List all states",
        "-next^", 1, "Move to next state",
        "-prev^", 2, "Move to previous state",
        "-reload^", 3, "Force script file to reload",
        0);
}

// The object at manager+0x154 whose slot +0x24 forces a script reload.
struct CheatReloadView_s007e4f40 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20();
    virtual void Call24();                 // +0x24
};
// The two locals the list branch fills and then destroys.  The element of the name
// vector is a plain 16-byte string so it can be passed through Output's varargs.
struct CheatString_007e4f40 {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAllocator;
};
struct CheatNameVec_007e4f40 {
    CheatString_007e4f40* mpBegin;
    CheatString_007e4f40* mpEnd;
    CheatString_007e4f40* mpCapacity;
    void* mAllocator[2];
    CheatNameVec_007e4f40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void push_back(const CheatString_007e4f40& s);                             // 0x00553cc0
    void destruct(CheatString_007e4f40* first, CheatString_007e4f40* last);     // 0x006a4950
    CheatString_007e4f40& operator[](int i) const { return mpBegin[i]; }
    ~CheatNameVec_007e4f40() {
        destruct(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct CheatIdVec_007e4f40 {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    void* mAllocator[2];
    CheatIdVec_007e4f40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~CheatIdVec_007e4f40() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

// Whether the command line that the spec parsed last had option `flag` in it.
static inline bool HasOption(const EA::ArgScript::cArgumentSpec& spec, unsigned int flag)
{
    return ((spec.mFlags >> flag) & 1) != 0;
}

// @ 0x007e4f40
void SP::cAppStateCheat::Execute(cArguments* args)
{
    mName = 0;
    mArgSpec.Parse(args, mParser);

    if (mName != 0) {
        if (isalpha((unsigned char)*mName)) {
            const int id = mOwner->StateIDFromName(mName);
            if (id != -1) {
                mOwner->SwitchToState(id);
                return;
            }
            throw cError("no such state");
        }
        SP::cAppStateManager* const owner = mOwner;
        const bool stateExists = owner->SwitchToState(((cRetailArgScriptParser*)mParser)->ParseInt(mName));
        if (!stateExists)
            throw cError("no such state");
    } else {
        if (HasOption(mArgSpec, kFlagReload)) {
            CheatReloadView_s007e4f40* const fileParser = (CheatReloadView_s007e4f40*)mOwner->mFileParser.mpObject;
            if (fileParser) {
                fileParser->Call24();
                return;
            }
        }
        if (HasOption(mArgSpec, kFlagNext))
            mOwner->HandleMessage(0xe1132d, 0);
        if (HasOption(mArgSpec, kFlagPrev))
            mOwner->HandleMessage(0xe1132e, 0);
        if (HasOption(mArgSpec, kFlagList)) {
            CheatNameVec_007e4f40 names;
            CheatIdVec_007e4f40 ids;
            ((cAppStateManagerOps*)mOwner)->GetStateNames((StrVecView*)&names, (UintVecView*)&ids);
            int n = (int)(names.mpEnd - names.mpBegin);
            for (int i = 0; i < n; i++)
                Output(mParser, "  %-40.40s [0x%08x]\n", names[i], ids.mpBegin[i]);
        }
        Output(mParser, "Current state: '%s'\n", mOwner->CurrentStateName());
    }
}

// Scalar deleting destructor for an option-carrying command (0x007e51c0).
struct cArgSpecStub_s007e51c0 {
    uint32_t raw[7];
    ~cArgSpecStub_s007e51c0();    // 0x00405050: EA::ArgScript::cArgumentSpec::~cArgumentSpec
};
struct cOptionCommand_s007e51c0 : public EA::ArgScript::cCommandBase {
    void* pad0c;
    void* pad10;
    cArgSpecStub_s007e51c0 mOptions;   // +0x14
};
// @ 0x007e51c0
void* ForceOptionCommand_s007e51c0() { return new cOptionCommand_s007e51c0(); }
void ForceOptionCommandDel_s007e51c0(cOptionCommand_s007e51c0* p) { delete p; }

// Member initialisers for SP::cAppStateManager::cAppStateManager(): eastl::basic_string, eastl::vector and
// eastl::hashtable have no constructors in our headers, so the constructor writes their empty states itself.
// Each _ReadWriteBarrier() stands where retail's object finishes constructing (an EH state change for a member
// with a destructor), which is what keeps retail's store order.
static inline void InitEmptyString(eastl::string8& s)
{
    s.mpBegin = kEmptyString;
    s.mpEnd = kEmptyString;
    s.mpCapacity = kEmptyString + 1;
    _ReadWriteBarrier();
}
template <typename V> static inline void InitEmptyVector(V& v)
{
    v.mpBegin = 0;
    v.mpEnd = 0;
    v.mpCapacity = 0;
}
// eastl::hashtable(nBucketCount): the bucket-allocating branch is dead for nBucketCount 0, but operator new can throw,
// which is what gives retail's constructor its EH frame (with no state stores left).
template <typename H> static inline void InitHashMap(H& h, uint32_t nBucketCount)
{
    _ReadWriteBarrier();
    h.mRehashPolicy.mfMaxLoadFactor = 1.0f;
    h.mRehashPolicy.mfGrowthFactor = 2.0f;
    _ReadWriteBarrier();
    if (nBucketCount < 2) {
        h.mnBucketCount = 1;
        h.mpBucketArray = (typename H::node_type**)&gVtbl_154df28;
        h.mnElementCount = 0;
        h.mRehashPolicy.mnNextResize = 0;
    } else {
        // DoAllocateBuckets(nBucketCount), as rehash (0x007e1950) allocates its buckets
        char* p = (char*)operator new((nBucketCount + 1) * sizeof(void*), "App", 0, 0, kEaStlAllocH, 0xd1);
        memset(p, 0, nBucketCount * sizeof(void*));
        ((uint32_t*)p)[nBucketCount] = 0xffffffff;
        h.mpBucketArray = (typename H::node_type**)p;
        h.mnBucketCount = nBucketCount;
        h.mnElementCount = 0;
        h.mRehashPolicy.mnNextResize = nBucketCount;
    }
}
inline SP::cIAppStateManager::cIAppStateManager() {}
inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandlerRC::IHandlerRC() {}
inline EA::Messaging::AutoHandler::AutoHandler()
    : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
// @ 0x007e2600
inline SP::cAppStateManager::cActions::cActions()
    : mNextState((InitEmptyVector(mEntryMessages), InitEmptyVector(mExitMessages), InitEmptyVector(mEffectAppFlags),
                  InitEmptyString(mDescription), 0xffffffff)) {}

// @ 0x007e5220
SP::cAppStateManager::cAppStateManager()
    : EA::ArgScript::cState(kStateID),
      mDispatchMethod(kPost),
      mCurrentStateID((InitEmptyString(mCurrentName), 0xffffffff)),
      mChainState(0xffffffff),
      mOnExit(false),
      mSendTransitionMessages(false),
      mCheatName(0),
      mCurrentState(0xffffffff),
      // the containers between mNextState and mAutoMessages have no constructors here: set them up after mNextState,
      // which then keeps the value it was given first
      mNextState((mNextState = 0xffffffff, InitEmptyVector(mPreviousStates), InitEmptyVector(mActionsList),
                  InitHashMap(mStateActionsMap, 0), InitHashMap(mTransitionActionsMap, 0), InitHashMap(mStateNameMap, 0),
                  InitEmptyVector(mStateEffects), InitEmptyVector(mSectionEffects), mNextState))
{
    mLCName.mpBegin = kEmptyString;
    mLCName.mpEnd = kEmptyString;
    mLCName.mpCapacity = kEmptyString + 1;
}

namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }   // 0x008408d0
struct AppPropsFields { AppPropsFields(); void* mpVtbl; };                 // 0x0083cdd0, the block commands' base
extern "C" char g_14131f0[], g_141337c[], g_14134e0[], g_14134f8[], g_14131d8[], g_14131c8[];
struct cStateBlock_s007e5430 : AppPropsFields {
    int mPad04[(0x34 - 0x04) / 4];
    cStateBlock_s007e5430() { mpVtbl = g_14131f0; }                        // vtable 0x014131f0
};
struct cTransitionBlock_s007e5430 : AppPropsFields {
    int mPad04[(0x3c - 0x04) / 4];
    cTransitionBlock_s007e5430() { mpVtbl = g_141337c; }                   // vtable 0x0141337c
};
struct cCommandHead_s007e5430 {                                            // EA::ArgScript::cCommandBase, 0x10 bytes
    void* mpVtbl; int mPad04[3];
    __forceinline cCommandHead_s007e5430() { ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase(); }
};
struct cSetCommand_s007e5430 : cCommandHead_s007e5430 { cSetCommand_s007e5430() { mpVtbl = g_14134e0; } };
struct cUnsetCommand_s007e5430 : cCommandHead_s007e5430 { cUnsetCommand_s007e5430() { mpVtbl = g_14134f8; } };
struct cLoadCommand_s007e5430 : cCommandHead_s007e5430 { cLoadCommand_s007e5430() { mpVtbl = g_14131d8; } };
struct cHashExpression_s007e5430 {
    void* mpVtbl; int mnRefCount;
    __forceinline cHashExpression_s007e5430() : mnRefCount(0) { mpVtbl = g_14131c8; }
};
namespace port_0083df90 { struct RefObject; struct ObjectMap { void Register(const char* name, RefObject* object); }; }   // 0x0083df90
extern const char* g_kState_0153f5f0;                                      // 0x0153f5f0
extern const char* g_kTransition_0153f5f4;                                 // 0x0153f5f4
extern const char* g_kSet_0153f644;                                        // 0x0153f644
extern const char* g_kUnset_0153f648;                                      // 0x0153f648
extern const unsigned int g_1413180[18];                                   // 0x01413180, the messages the manager handles
struct cCheatManager_s007e5430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void* GetCheat(const char* name);                              // +0x28
};
struct cMessageServer_s007e5430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void AddHandler(void* handler, unsigned int id);               // +0x24
};
struct cHandlers_s007e5430 {                                               // EA::Messaging::AutoHandler
    cMessageServer_s007e5430* mpServer; void* mpHandler; const unsigned int* mpIds; unsigned int mnCount; int mnPriority;
    void Add(cMessageServer_s007e5430* server, void* handler, const unsigned int* ids, unsigned int count)
    {
        mpServer = server;
        mpHandler = handler;
        mpIds = ids;
        mnCount = count;
        mnPriority = 0;
        if (server && handler) {
            for (unsigned int i = 0; i < count; ++i)
                server->AddHandler(handler, ids[i]);
        }
    }
};

// @ 0x007e5430
bool SP::cAppStateManager::Init(const char* cheatName)
{
    mParser = (EA::ArgScript::cIParser*)EA::ArgScript::CreateParser();
    mParser->Init();
    mParser->SetState(this);

    mStateCommand = (EA::ArgScript::cIBlockCommand*)new ("App", 0, 0, 0, 0) cStateBlock_s007e5430;
    mTransitionCommand = (EA::ArgScript::cIBlockCommand*)new ("App", 0, 0, 0, 0) cTransitionBlock_s007e5430;
    mParser->RegisterCommand(g_kState_0153f5f0, mStateCommand);
    mParser->RegisterCommand(g_kTransition_0153f5f4, mTransitionCommand);
    mParser->RegisterCommand(g_kSet_0153f644, (EA::ArgScript::cICommand*)new ("App", 0, 0, 0, 0) cSetCommand_s007e5430);
    mParser->RegisterCommand(g_kUnset_0153f648, (EA::ArgScript::cICommand*)new ("App", 0, 0, 0, 0) cUnsetCommand_s007e5430);
    mParser->RegisterCommand((const char*)g_kLoad, (EA::ArgScript::cICommand*)new ("App", 0, 0, 0, 0) cLoadCommand_s007e5430);
    ((port_0083df90::ObjectMap*)&mParser->Expression())->Register("hash", (port_0083df90::RefObject*)new ("App", 0, 0, 0, 0) cHashExpression_s007e5430);

    if (!cheatName)
        cheatName = "state";
    if (!((cCheatManager_s007e5430*)SP::CheatManager())->GetCheat(cheatName)) {
        new ("App", 0, 0, 0, 0) SP::cAppStateCheat(this);
        SP::CheatManager();
        mCheatName = (char*)cheatName;
    }
    ((cHandlers_s007e5430*)&mAutoMessages)->Add((cMessageServer_s007e5430*)SP::MessageServer(), static_cast<EA::Messaging::IHandlerRC*>(this), g_1413180, 18);
    return true;
}

// @ 0x007e5830 ?erase@cActionsVecErase@@QAEPAUcActionsLocal@@PAU2@0@Z
struct cActionsVecErase {
    cActionsLocal* mpBegin;
    cActionsLocal* mpEnd;
    cActionsLocal* mpCap;
    cActionsLocal* erase(cActionsLocal* first, cActionsLocal* last);
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsert(cActionsLocal* pos, const cActionsLocal& value);   // 0x007e5890
};
static inline void destruct_actions(cActionsLocal* first, cActionsLocal* last)
{
    for (; first < last; ++first)
        first->~cActionsLocal();
}
cActionsLocal* cActionsVecErase::erase(cActionsLocal* first, cActionsLocal* last)
{
    cActionsLocal* end = mpEnd;
    cActionsLocal* const p = FUN_007e3e20(last, end, first);
    destruct_actions(p, mpEnd);
    mpEnd -= last - first;
    return first;
}

extern "C" cActionsLocal* __cdecl FUN_007e2c10(cActionsLocal* first, cActionsLocal* last, cActionsLocal* dest);   // 0x007e2c10: uninitialized copy, returns the end
extern "C" void __cdecl FUN_007e2ca0(cActionsLocal* first, cActionsLocal* last, cActionsLocal* dest);              // 0x007e2ca0: destroys [first, last)

// The element whose in-place copy, assignment and destruction retail uses while
// inserting into an eastl::vector<cActionsLocal> (the same shape as 0x007e32c0).
struct AMVecElement_s007e5890 {
    char mData[0x50];                                     // sizeof(cActionsLocal)
    __forceinline AMVecElement_s007e5890(const AMVecElement_s007e5890& o) { ((cActionsCopy_s007e2ae0*)this)->cActionsCopy_s007e2ae0::cActionsCopy_s007e2ae0(*(const cActionsCopy_s007e2ae0*)&o); }
    AMVecElement_s007e5890& operator=(const AMVecElement_s007e5890& o);
    __forceinline ~AMVecElement_s007e5890() { ((cActionsLocal*)this)->~cActionsLocal(); }
};
static __forceinline cActionsLocal* UninitializedMoveLocal(cActionsLocal* first, cActionsLocal* last, cActionsLocal* dest)
{
    cActionsLocal* const result = FUN_007e2c10(first, last, dest);
    FUN_007e2ca0(first, last, dest);
    return result;
}

// @ 0x007e5890
void cActionsVecErase::DoInsert(cActionsLocal* pos, const cActionsLocal& value)
{
    if (mpEnd != mpCap) {
        const cActionsLocal* pValue = &value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) AMVecElement_s007e5890(*(const AMVecElement_s007e5890*)(mpEnd - 1));
        FUN_007e3e90(pos, mpEnd - 1, mpEnd);
        *(AMVecElement_s007e5890*)pos = *(const AMVecElement_s007e5890*)pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        cActionsLocal* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(cActionsLocal);
            pNewData = (cActionsLocal*)::operator new[](nBytes, "App", 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        cActionsLocal* pNewEnd = UninitializedMoveLocal(mpBegin, pos, pNewData);
        ::new ((void*)pNewEnd) AMVecElement_s007e5890(*(const AMVecElement_s007e5890*)&value);
        pNewEnd = UninitializedMoveLocal(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

struct cActionsVecPush {
    void push_back(const cActionsLocal& v);   // 0x007e5a30
};
struct cTransMapView {
    unsigned int* lookup(const unsigned int* key);   // 0x007e30f0
};
struct cNameMapView {
    unsigned int* operator_idx(const eastl::string8* key);   // 0x006a8340
};
struct cIdMapView {
    unsigned int* operator_idx(const unsigned int* key);   // 0x007c3a90
};

// @ 0x007e5ab0
void cStateCommand::OnEndBlock(char arg)
{
    if (arg == 0) {
        int count = (int)mMgr->mActionsList.size();
        ((cActionsVecPush*)&mMgr->mActionsList)->push_back(*(cActionsLocal*)&mMgr->mCurrentActions);
        EA::ArgScript::MakeCaseInsensitive_008409b0(&mMgr->mCurrentName);
        *((cNameMapView*)&mMgr->mStateNameMap)->operator_idx(&mMgr->mCurrentName) = mMgr->mCurrentStateID;
        *((cIdMapView*)&mMgr->mStateActionsMap)->operator_idx(&mMgr->mCurrentStateID) = count;
        cStateCommand* __restrict self = this;
        cAppStateManager* m = self->mMgr;
        if (m->mChainState != 0xffffffff) {
            struct { StateActionsNode* node; StateActionsNode** bucket; } it;
            ((StateActionsMapView*)&mMgr->mStateActionsMap)->find(&it.node, &mMgr->mChainState);
            if (it.node != (StateActionsNode*)m->mStateActionsMap.mpBucketArray[m->mStateActionsMap.mnBucketCount])
                ((cActionsLocal*)mMgr->mActionsList.mpBegin)[it.node->mVal].mNextState = mMgr->mCurrentStateID;
        }
        cAppStateManager* m_end = *(cAppStateManager* volatile*)&mMgr;
        m_end->mChainState = m_end->mCurrentStateID;
    }
    mMgr->mOnExit = false;
    ((BasicString*)&mMgr->mCurrentName)->assign(gEmptyStringObj, gEmptyStringObj);
    mMgr->mCurrentStateID = 0xffffffff;
}

// @ 0x007e5bc0
void cTransitionCommand::OnEndBlock(char arg)
{
    if (arg == 0) {
        int count = (int)mMgr->mActionsList.size();
        ((cActionsVecPush*)&mMgr->mActionsList)->push_back(*(cActionsLocal*)&mMgr->mCurrentActions);
        unsigned int key[2];
        key[0] = mFrom;
        key[1] = mTo;
        *((cTransMapView*)&mMgr->mTransitionActionsMap)->lookup(key) = count;
    }
    ((BasicString*)&mMgr->mCurrentName)->assign(gEmptyStringObj, gEmptyStringObj);
}

inline cActionsLocal::cActionsLocal()
{
    InitEmptyVector(mEntryMessages);
    InitEmptyVector(mExitMessages);
    InitEmptyVector(mHandler);
    mName.mpBegin = kEmptyString;
    mName.mpEnd = kEmptyString;
    mName.mpCapacity = kEmptyString + 1;
    mNextState = -1;
}

// @ 0x007e5c40
void SP::cAppStateManager::Update()
{
    if (mFileParser.mpObject && mFileParser.mpObject->FilesModified()) {
        ((cActionsVecErase&)mActionsList).clear();
        HashTable& stateActions = (HashTable&)mStateActionsMap;
        ((WideHashtable&)stateActions).DoFreeNodes((void**)stateActions.mpBuckets, stateActions.mnBucketCount);
        stateActions.mnElementCount = 0;
        HashTable& transitions = (HashTable&)mTransitionActionsMap;
        transitions.vecRelease(transitions.mpBuckets, transitions.mnBucketCount);
        transitions.mnElementCount = 0;
        mChainState = 0xffffffff;
        *(cActionsLocal*)&mCurrentActions = cActionsLocal();
        if (mFileParser.mpObject->ParseFiles()) {
            struct { StateActionsNode* node; StateActionsNode** bucket; } it;
            ((StateActionsMapView&)stateActions).find(&it.node, &mCurrentState);
            if (it.node != ((StateActionsNode**)stateActions.mpBuckets)[stateActions.mnBucketCount])
                mNextState = ((cActionsLocal*)mActionsList.mpBegin)[it.node->mVal].mNextState;
        }
    }
}

// globals this file uses, with the values the game starts with
char gEmptyStringObj[4];  // 0x013ec47c

// @ 0x01216400 __unwindfunclet$?OnRegister@cTransitionCommand@@QAEXPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x007e1b60)

// @ 0x01216890 __unwindfunclet$?Init@cAppStateManager@SP@@UAE_NPBD@Z$0
// (the unwind funclet the compiler emits for the function at 0x007e5430)
