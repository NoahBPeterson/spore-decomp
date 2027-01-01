// src/game/SPEngine/SPGameCommand.cpp
// Object file: SPEngine/SPGameCommand.obj.

#include "game/types.h"
#include <new>
#include <string.h>

#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "SP/cCommandParameterSet.h"
#include "SP/cCommandServer.h"
#include "SP/cMessageCommandDispatcher.h"
#include "SP/cStringCommandGenerator.h"
#include "eastl/map.h"
extern "C" void* const kRefCountBaseVtbl[];
extern "C" const char kAppZoneName[];
extern wchar_t gEmptyString16[];
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct Node00eb6280;
struct Tree00eb6280 {  // defined in SPGonzago/SmallFunctions.cpp
    void Erase(Node00eb6280*);  // 0x00eb6280
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
int VariantToString(unsigned short const*, int, unsigned short, void**, int);  // 0x0093d740
struct cStrCmp;
void __fastcall cStrCmp_Destroy(cStrCmp*);  // 0x00d167e0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580

using SP::cMessageCommandDispatcher;

// ============================================================================
// Typedefs & external retail globals / functions
// ============================================================================

typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned char uint8;
typedef wchar_t wch;

#define VFN(p, off) ((*(void***)(p))[(off) / 4])

extern "C" {
int __cdecl atexit(void(__cdecl*)());
void* EASTL_alloc6(unsigned sz, const char* name, unsigned a, unsigned b, const char* file, unsigned line);
int MakeLocaleAvailable(void* a, void* b);
void VecDestroyValues(void* first, void* last);
void Sub689e80(void* a);
void Sub68a140(void* a, void* b, void* c);
int WMemCmp(const wch* a, const wch* b, unsigned n);
void* gCommandServer = 0;
extern void* vtbl_cCommandParameterSet;
extern void* vtbl_cCommandParameterSet2;
extern void* vtbl_cStringCommandGenerator;
extern void* vtbl_cStringCommandGenerator2;
extern void* vtbl_Base0;
extern wch gLiteral1403308[];
extern wch gLiteral1403384[];
}

extern wch gEmptyWStr16[];    // 0x01667bac
extern "C" char kEastlAllocFile[];     // 0x013ebb38 allocator.h path
extern void* gVtCpsBase2[1];
extern void* gVtCpsPri[1];
extern void* gVtCpsSec[1];
extern void* gVtCmdSrv[1];
extern void* gVtEditorRes[1];

template <class T> __forceinline T* RBTreeIncrement(T* node) { return (T*)RBTreeIncrement((RBNode*)node); }
namespace eastl { void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
namespace eastl {  }  // 0x009215c0
void* operator new(size_t sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47410
void* operator new(unsigned int, void*);

// ============================================================================
// Clean helper structs & views (no local copies, no address names, no pad/unk)
// ============================================================================

struct CmdEntry {
    uint32 mId;
    uint16* mName;
    uint32 mFlags;
};
struct CommandServer {
    void* vtbl;
    bool RegisterCommands(CmdEntry* e, int count);
    bool UnregisterCommands(uint32* e, int count);
};
struct DispShutdown {
    void* vtbl;
    bool Shutdown();
};
struct DispTeardown {
    void* vtbl;
    bool Teardown();
};
struct RBTreeStub {
    char treeData[0x14];
    void find(void** out, const uint32& key);
};
struct ParamSet {
    uint8 mHead[0xc];
    RBTreeStub mMap;
    uint32 mSize;
    uint8 mAlign[4];
    uint32 mDefault;

    void* operator[](uint32 key);
    void* GetParameter(uint32 key);
    void AppendParameter(uint32 v);
    uint32 GetFirstParameterID();
};
struct ParamWalker {
    void* vtbl;
    bool Walk(char* node, uint32 flags, void* sink);
};
struct EditorResBase {
    virtual ~EditorResBase() {}
    virtual void er1() = 0;
};
struct EditorResRef {
    void* p;
    ~EditorResRef() { if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p); }
};
struct EditorResDerived : EditorResBase {
    uint8 mBody[0x1c];
    EditorResRef m20;
    void* m24;
    ~EditorResDerived();
};

struct WString_s00849f70;
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
struct EmptyAlloc {};
void __cdecl Ins16(void* a, void* b, const WString_s00849f70& c, const EmptyAlloc& d);

// noalias: the call does not keep the string's address, so its members stay in registers over later calls
namespace eastl {
template <> __declspec(noalias) basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
}
struct WString_s00849f70 {
    wch* mpBegin;
    wch* mpEnd;
    wch* mpEndCap;
    union {
        u32 mAllocator;
        void* mpAlloc;
    };

    eastl::basic_string<wchar_t, eastl::allocator>& Str() { return *(eastl::basic_string<wchar_t, eastl::allocator>*)this; }
    void AppendCStr(const wch* s);              // 0x005c3d90
    __declspec(noalias) void Insert(wch* pos, const wch* b, const wch* e);
    void MakeLower();
    void AssignCStr(const wch* s);
    __forceinline void Resize(unsigned n) { Str().resize(n); }
    __forceinline void push_back(wchar_t c) { ((::wstring*)this)->push_back(c); }
    // eastl::basic_string::find(c, 0): the index of the first c, or npos (0xffffffff)
    __forceinline u32 find(wch c) const {
        if (0u < (u32)(mpEnd - mpBegin)) {
            const wch* p = mpBegin;
            while (p != mpEnd && *p != c)
                ++p;
            if (p != mpEnd)
                return p - mpBegin;
        }
        return 0xffffffffu;
    }

    WString_s00849f70() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpEndCap = (wch*)((char*)gEmptyString16 + 2);
    }
    WString_s00849f70(const wchar_t* s);                     // 0x0056e2d0
    WString_s00849f70(const WString_s00849f70& x) {
        mpBegin = 0; mpEnd = 0; mpEndCap = 0;
        RangeInit(x.mpBegin, x.mpEnd);
    }
    WString_s00849f70& operator=(const WString_s00849f70& x) {
        if (&x != this)
            Str().assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    WString_s00849f70& operator=(const wchar_t* s);
    // the plain copy: reserve, copy the characters, terminate
    struct RangeCopy {};
    __forceinline WString_s00849f70(RangeCopy, const WString_s00849f70& x) : mpBegin(0), mpEnd(0), mpEndCap(0) { RangeInitialize_00689ee0(x.mpBegin, x.mpEnd); }
    static wch* UninitializedCopy_00689ee0(const wch* first, const wch* last, wch* dest)
    {
        memcpy(dest, first, (unsigned)(last - first) * sizeof(wch));
        return dest + (last - first);
    }
    void RangeInitialize_00689ee0(const wch* first, const wch* last)
    {
        const unsigned n = (unsigned)(last - first);
        ((::WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        mpEnd = UninitializedCopy_00689ee0(first, last, mpBegin);
        *mpEnd = 0;
    }
    void RangeInit(const wch* b, const wch* e) {
        unsigned n = (unsigned)(e - b);
        ((::WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        mpEnd = (wch*)((char*)memcpy(mpBegin, b, n * 2) + n * 2);
        *mpEnd = 0;
    }
    ~WString_s00849f70() {
        if (((int)((char*)mpEndCap - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct VariantView {
    u32 raw0, raw1, raw2, raw3;
    u16 mFlags;
    u16 mTypeId;

    __forceinline void Assign(const void* src) { *(EA::Variant*)this = *(const EA::Variant*)src; }
    __forceinline void Destruct(int b) { ((EA::Variant*)this)->Destruct(b != 0); }   // 0x0093db80
    void Init(int a, int b, int c, int d, int e);
    __forceinline void operator=(unsigned v) { Assign((const void*)v); }
    void CtorFromValue(unsigned v);             // 0x00689e80
};
struct VariantL : VariantView {
    VariantL() { mFlags = 0; mTypeId = 0; }
    VariantL(int a, int b, int c, int d, int e) { mFlags = 0; mTypeId = 0; Init(a, b, c, d, e); }
    ~VariantL() { if (mFlags & 4) Destruct(0); }
};
struct PairUV { u32 key; VariantView val; };
struct VMapNode {
    VMapNode* mpNodeRight;
    VMapNode* mpNodeLeft;
    VMapNode* mpNodeParent;
    u8 mColor;
    u8 mAlign[3];
    u32 mKey;
    VariantView mValue;

    VMapNode(const PairUV& s) {
        mKey = s.key;
        mValue.mFlags = 0;
        mValue.mTypeId = 0;
        mValue.Assign(&s.val);
    }
};
struct VariantCopy : VariantView {
    VariantCopy(const VariantView& o) { mFlags = 0; mTypeId = 0; Assign(&o); }
};
struct PairUVCopy {
    u32 key;
    VariantCopy val;
    PairUVCopy(const PairUV& s) : key(s.key), val(s.val) {}
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
};
struct VIter {
    VMapNode* mpNode;
    VIter() {}
    VIter(const VIter& x) : mpNode(x.mpNode) {}
    VIter(VMapNode* p) : mpNode(p) {}
};
struct VMap {
    u32 mReserved0;
    VMapNode* aRight;
    VMapNode* aLeft;
    VMapNode* aParent;
    union {
        u32 aColorWord;
        struct { u8 aColor; u8 mAlign[3]; };
    };
    u32 mnSize;
    u32 mAlloc;

    VMapNode* endNode() { return (VMapNode*)&aRight; }
    u32 size() const { return mnSize; }
    VIter find(const u32& k);
    void DoNukeSubtree(VMapNode* p);
};

// @ 0x0068a0f0
void VMap::DoNukeSubtree(VMapNode* p)
{
    while (p) {
        DoNukeSubtree(p->mpNodeRight);
        VMapNode* next = p->mpNodeLeft;
        VariantView* pv = &p->mValue;
        if (pv->mFlags & 4)
            pv->Destruct(0);
        operator delete[](p);
        p = next;
    }
}

struct CommandInfo {
    u32 mnID;
    WString_s00849f70 msName;
    WString_s00849f70 msParam;

    CommandInfo() {}
    CommandInfo(const CommandInfo& o);       // 0x00689ee0
    ~CommandInfo();                          // 0x0068a000
};
struct CommandInfoPair { u32 first; CommandInfo second; };
struct CInfoNode {
    CInfoNode* mpNodeRight;
    CInfoNode* mpNodeLeft;
    CInfoNode* mpNodeParent;
    u8 mColor;
    u8 mAlign[3];
    u32 mKey;
    CommandInfo mValue;
};
struct ICmdSrv {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual u32 GetCommandIDFromTokens(const wch* first);
};
struct IParamSetV {
    virtual void AddRef();
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07();
    virtual void SetParameter(u32 index, VariantView* v);
};
struct CommandParamSet {
    void* vtbl0;
    void* vtbl1;
    u32 mRefCount;
    VMap mParameterMap;
    VariantView mDefaultVariant;

    __declspec(noinline) CommandParamSet();
    u32 GetNextParameterID(u32 id);
    void RemoveParameter(u32 id);
    void AdjustParameterCount(u32 n);
    bool ExecuteCommand(int cmd, void* a, void* b);
};
struct cCommandParameterSetBase0 { virtual void Slot0() = 0; ~cCommandParameterSetBase0() {} };
struct cCommandParameterSetBase1 { virtual void Slot0() = 0; ~cCommandParameterSetBase1() {} };
struct ParameterMapHolder {
    u32 mReserved0;
    VMapNode* aRight;
    VMapNode* aLeft;
    VMapNode* aParent;
    u32 aColorWord;
    u32 mnSize;
    u32 mAlloc;
    void DoNukeSubtree(VMapNode* p);
    ~ParameterMapHolder() { DoNukeSubtree(aParent); }
};
struct DefaultVariantHolder {
    VariantView v;
    ~DefaultVariantHolder() { if (v.mFlags & 4) v.Destruct(0); }
};
struct cCommandParameterSetObj : cCommandParameterSetBase0, cCommandParameterSetBase1 {
    u32 mRefCount;
    ParameterMapHolder mParameterMap;
    DefaultVariantHolder mDefaultVariant;
    ~cCommandParameterSetObj();
};
struct WStringVector {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpCap;
    u32 mAlloc0;
    u32 mAlloc1;
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last) throw();
    ~WStringVector() {
        DestroyValues(mpBegin, mpEnd);
        if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
            operator delete[](mpBegin);
    }
};
struct IGenEmptySet { virtual void Slot0(); virtual void Release(); };
struct GenEmptySetRef {
    IGenEmptySet* mp;
    ~GenEmptySetRef() { if (mp) mp->Release(); }
};
struct cStringCommandGeneratorObj : cCommandParameterSetBase0, cCommandParameterSetBase1 {
    u32 mRefCount;
    WStringVector mArr;
    GenEmptySetRef mpEmptySet;
    ~cStringCommandGeneratorObj();
};
struct StringCmdGenerator {
    void* vtbl0;
    void* vtbl1;
    u32 mRefCount;
    WString_s00849f70* mArrBegin;
    WString_s00849f70* mArrEnd;
    WString_s00849f70* mArrCap;
    u32 mAlloc0;
    u32 mAlloc1;
    void* mpEmptySet;

    StringCmdGenerator();
    bool SetParameterCount(WString_s00849f70* str, u32* outId, CommandParamSet** outSet);
};
struct CGenNode {
    CGenNode* mpNodeRight;
    CGenNode* mpNodeLeft;
    CGenNode* mpNodeParent;
    u8 mColor;
    u8 mAlign[3];
    u32 mKey;
    void* mValue;
};
struct CommandServerView {
    u32 mReserved0;
    u32 cmp0;
    CInfoNode* cmRight;
    CInfoNode* cmLeft;
    CInfoNode* cmParent;
    u8 cmColor;
    u8 cmAlign[3];
    u32 cmSize;
    u32 cmAlloc;
    void* mpDispatcher;
    void* mpMsgDispatcher;
    void* mpStrGen;
    u32 cs0;
    CGenNode* csRight;
    CGenNode* csLeft;
    CGenNode* csParent;
    u8 csColor;
    u8 csAlign[3];
    u32 csSize;
    u32 csAlloc;
    bool mbAutoBasic;

    u32 FindCommandInfoByName(const wch* name);
    bool GetCommandInfo(u32 id, WString_s00849f70* name, WString_s00849f70* param);
    bool RegisterCommandParameterInfo(u32 id, const wch* param);
    u32 GetCommandIDFromCommandString(WString_s00849f70* const str, int len);
    bool RegisterCommandGenerator(void* gen);
    bool UnregisterCommandGenerator(void* gen);
    int ExecuteCommandFormatted(const wch* fmt, ...);
};
struct VBase16 {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpEndCap;
    VBase16(u32 n, const EmptyAlloc& a);
    ~VBase16();
};
struct WStrVec : VBase16 {
    __declspec(noinline) WStrVec(u32 n, const EmptyAlloc& a);
};
struct WVec16L {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpEndCap;
    WVec16L(u32 n, const EmptyAlloc& a);
    void DoDestroyValues(WString_s00849f70* first, WString_s00849f70* last);
    ~WVec16L() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

struct IRefCounted {
    virtual void AddRef() {}
    virtual void Release() {}
    virtual void s2();
    virtual void s3();
    virtual void Init();
    virtual void Deinit();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19();
};
template <class T>
struct RefPtr {
    T* mpObject;
    RefPtr() : mpObject(0) {}
    ~RefPtr() { if (mpObject) ((IRefCounted*)mpObject)->Release(); }
    T* operator=(T* p) {
        T* old = mpObject;
        if (p != old) {
            if (p) ((IRefCounted*)p)->AddRef();
            mpObject = p;
            if (old) ((IRefCounted*)old)->Release();
        }
        return p;
    }
};
struct RbNode {
    RbNode* mpRight;
    RbNode* mpLeft;
    RbNode* mpParent;
    uint8 mColor;
};
__forceinline void RbTreeErase(void* n, void* anchor)
{
    eastl::RBTreeErase((eastl::rbtree_node_base*)n, (eastl::rbtree_node_base*)anchor);
}
struct RbTreeBase {
    uint32 mReserved0;
    RbNode mAnchor;
    uint32 mnSize;

    void Find(void* out, void* key);
    void* Insert(void* a, void* b, void* c);
    __forceinline void reset() {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct CmdInfoNode {
    RbNode mBase;
    uint32 mKey;
    uint32 mnID;
    WString_s00849f70 msName;
    WString_s00849f70 msTypeInfo;
};
struct VarMapNode {
    RbNode mBase;
    uint32 mKey;
    VariantView mValue;
};
struct VarMap : RbTreeBase {
    VariantView* GetPos(uint32* key);
};
class CommandParamSetData {
public:
    void* mVt0;
    void* mVt4;
    void* m08;
    VarMap mParams;
    uint8 m24[0x14];
    uint16 m38;
    uint16 m3A;

    void* operator new(unsigned s) { return operator new[](s, "App/cCommandParameterSet", 0, 0, 0, 0); }
    CommandParamSetData() {
        mVt4 = &gVtCpsBase2;
        m08 = 0;
        mVt0 = &gVtCpsPri;
        mVt4 = &gVtCpsSec;
        mParams.reset();
        m38 = 0;
        m3A = 0;
    }
    void SetParameter(uint32 id, uint32 value);
};
struct ICommandParamSetVt {
    virtual void AddRef();
    virtual void Release();
    virtual void s2();
    virtual void s3();
};
struct IParamSet {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5();
    virtual void* GetValue(int i);
    virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
    virtual void p11(); virtual void p12(); virtual void p13();
    virtual int First();
    virtual int Next(int i);
};
class StringCmdGeneratorData : public IRefCounted {
public:
    uint32_t mBase[8];
    StringCmdGeneratorData();                   // 0x0068af10
    __declspec(noalias) void ProcessToken(WString_s00849f70* a, WString_s00849f70* b);        // 0x0068a320 (stdcall in retail; the two pushed arguments match)
    bool ConvertCommandToString(int pCmd, IParamSet* pSet, WString_s00849f70* out);
    bool ConvertCommandOutputToString(IParamSet* pSet, WString_s00849f70* out);   // 0x0068b370
};
struct ICommandServerVt {
    virtual void i0();
    virtual void Release();
    virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5();
    virtual void i6(); virtual void i7(); virtual void i8();
    virtual void RegisterCmd(unsigned id, void* p);
    virtual void i10(); virtual void i11();
    virtual bool ProcessCommand(int pCmd, WString_s00849f70* out, int b);
    virtual void i13(); virtual void i14(); virtual void i15();
    virtual void SetGenerator(IRefCounted* g);
    virtual void i17();
    virtual IRefCounted* GetSet();
    virtual void SetDispatcher(IRefCounted* d);
};
struct UintVec {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    void* mAllocator;

    __forceinline void push_back(const unsigned& v) {
        unsigned* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) *e = v;
        } else {
            ((::SpUIntVector*)this)->DoInsertValue(e, v);
        }
    }
};
class CommandServerImpl : public ICommandServerVt {
public:
    struct CmdMap : RbTreeBase {
        struct CmdIter {
            RbNode* mpNode;
            CmdIter(RbNode* p) : mpNode(p) {}
            CmdIter(const CmdIter& x) : mpNode(x.mpNode) {}
        };
        struct InsertResult { RbNode* mpNode; bool mbInserted; };
        struct TrueType {};
        void DestroyNodes(RbNode* node);
        CmdIter erase(CmdIter position);
        void find(RbNode** out, const uint32* key);   // 0x00e5c780, body below (same function as RbTreeBase::Find)
        InsertResult* DoInsertValue(InsertResult* out, const CommandInfoPair* value, TrueType t);   // 0x0068ba40

        // The same two as eastl declares them, with the results by value.
        struct const_iterator {
            const RbNode* mpNode;
            const_iterator(const CmdIter& x) : mpNode(x.mpNode) {}
            const_iterator(const const_iterator& x) : mpNode(x.mpNode) {}
            bool operator==(const const_iterator& x) const { return mpNode == x.mpNode; }
        };
        // noalias: RegisterCommand keeps the key in a register over the call although its address is passed.
        __declspec(noalias) CmdIter find(const uint32& key);                       // 0x00e5c780
        InsertResult DoInsertValue(const CommandInfoPair& value, TrueType unique);  // 0x0068ba40
        CmdIter end() { return CmdIter(&mAnchor); }
        InsertResult insert(const CommandInfoPair& value) { return DoInsertValue(value, TrueType()); }
        ~CmdMap() { DestroyNodes(mAnchor.mpParent); }
    };
    struct GenSet : RbTreeBase {
        ~GenSet() { ((::Tree00eb6280*)this)->Erase((Node00eb6280*)mAnchor.mpParent); }
    };

    CmdMap mCommandInfoMap;
    RefPtr<IRefCounted> m1cRef;
    RefPtr<IRefCounted> mpCommandDispatcher;
    RefPtr<cMessageCommandDispatcher> mpMessageCommandDispatcher;
    RefPtr<StringCmdGeneratorData> mpStringCommandGenerator;
    GenSet mCommandGeneratorSet;
    bool mb48;

    bool Shutdown();
    bool InitDispatchers();
    CommandServerImpl();
    ~CommandServerImpl();
    bool RegisterCommand(uint32 id, const wchar_t* name, void* p3);
    bool UnregisterCommand(uint32 id);
    void EnumerateCommands(UintVec& out);
};
CommandServerImpl* gpCommandServer;   // 0x015ff660

struct GenOwner {
    uint8 mHead[0x38];
    RefPtr<CommandParamSetData> mParams0;
    RefPtr<CommandParamSetData> mParams1;
    RefPtr<StringCmdGeneratorData> mGenerator;
    uint8 mTail[4];

    bool InitGenerators();
};

struct CmdRefObj { virtual void r0(); virtual void Release(); };
struct CmdRefPtr {
    CmdRefObj* mpObject;
    ~CmdRefPtr() { if (mpObject) mpObject->Release(); }
};
struct CmdInfoMapView {
    uint8 mAnchor[0xc];
    void* mpRoot;
    uint8 mTail[8];
    __forceinline void DestroyNodes(void* node) { ((CommandServerImpl::CmdMap*)this)->DestroyNodes((RbNode*)node); }
    ~CmdInfoMapView() { DestroyNodes(mpRoot); }
};
struct CmdGenSetView {
    uint8 mAnchor[0xc];
    void* mpRoot;
    uint8 mTail[8];
    ~CmdGenSetView() { ((::Tree00eb6280*)this)->Erase((Node00eb6280*)mpRoot); }
};
struct CmdSrvDtorBase { virtual void v0() = 0; ~CmdSrvDtorBase() { (void)this; } };
struct CommandServerDtorView : CmdSrvDtorBase {
    CmdInfoMapView mCommandInfoMap;
    void* m1c;
    CmdRefPtr mpCommandDispatcher;
    CmdRefPtr mpMessageCommandDispatcher;
    CmdRefPtr mpStringCommandGenerator;
    CmdGenSetView mCommandGeneratorSet;
    ~CommandServerDtorView();
};

// ============================================================================
// Function implementations (VA order)
// ============================================================================

// @ 0x006895f0
bool SP::cCommandParameterSet::ValidateParameter(unsigned int a, unsigned int b)
{
    if (((int(__thiscall*)(void*, uint32))(*(void***)this)[0x1c / 4])(this, a) != 0 &&
        b == 0xff)
        return true;
    return false;
}

// @ 0x006896a0
bool CommandServer::RegisterCommands(CmdEntry* e, int count)
{
    for (; count != 0; e++, count--) {
        uint32 id = e->mId;
        if (id == 0)
            break;
        uint16* name = e->mName;
        if (name == 0)
            break;
        if (*name == 0)
            break;
        ((void(__thiscall*)(void*, uint32, void*, uint32))
            (*(void***)this)[0x1c / 4])(this, id, name, e->mFlags);
    }
    return true;
}

// @ 0x006896f0
bool CommandServer::UnregisterCommands(uint32* e, int count)
{
    if (count != 0) {
        do {
            uint32 id = *e;
            if (id == 0)
                break;
            ((void(__thiscall*)(void*, uint32))(*(void***)this)[0x28 / 4])(this, id);
            e += 3;
        } while (--count);
    }
    return true;
}

// @ 0x00689730
bool SP::cStringCommandGenerator::Shutdown()
{
    void* p = mpEmptyParameterSetOutput.mpObject;
    if (p != 0) {
        mpEmptyParameterSetOutput.mpObject = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }
    return true;
}

// ============================================================================
// @ 0x00689750  SP::cStringCommandGenerator::ExecuteCommand
// ============================================================================
struct RefObj {
    virtual void r0(); virtual void Release(); virtual void r2();
    virtual void r3(); virtual void r4(); virtual void r5();
    virtual void r6(); virtual void r7(); virtual void r8();
};
struct StringCmdGenExec {
    void* vtbl;
    int ExecuteCommand(unsigned a, unsigned b);
};
struct RefHolder {
    RefObj* p;
    RefHolder() : p(0) {}
    ~RefHolder() { if (p) p->Release(); }
};

// @ 0x00689750
int StringCmdGenExec::ExecuteCommand(unsigned a, unsigned b)
{
    RefHolder local;
    RefObj* s = (RefObj*)gpCommandServer;
    if (s != 0 &&
        ((bool(__thiscall*)(void*, unsigned, unsigned*, RefHolder*))
            (*(void***)this)[0x24 / 4])(this, a, &a, &local)) {
        return ((int(__thiscall*)(void*, unsigned, RefObj*, unsigned))
            (*(void***)s)[0x54 / 4])(s, a, local.p, b);
    }
    return 2;
}

// @ 0x00689810
EditorResDerived::~EditorResDerived()
{
    if (m24 != 0)
        ((void(__thiscall*)(void*))(*(void***)m24)[1])(m24);
}

// ============================================================================
// Dispatcher reconstruction: byte-exact ctor/dtor from command_dispatcher.cpp.
// ============================================================================
namespace DispatcherReconstruction {
struct ParameterSet;

struct Unknown32 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~Unknown32() {}
};
struct DispatcherInterface : Unknown32 {
    virtual void* AsInterface(unsigned id) = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual int ExecuteCommand(unsigned id, ParameterSet* in, ParameterSet* out) = 0;
};
struct RefCount {
    virtual ~RefCount() {}
    int count;
    RefCount() : count(0) {}
};
struct MessageInterface : Unknown32 {
    virtual void* AsInterface(unsigned id) = 0;
    virtual void* GetInputParameters() = 0;
    virtual void* GetOutputParameters() = 0;
};
struct MessageBasic2 {
    union { void* input; unsigned __int64 data0; };
    union { void* output; unsigned __int64 data1; };
    unsigned int id;
    MessageBasic2() : id(0) {}
};
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct MessageRef {
    RefObject* p;
    MessageRef() : p(0) { if (p) p->AddRef(); }
    ~MessageRef() { if (p) p->Release(); }
};
struct GeneratorRef {   // constructed empty, with no AddRef to run
    RefObject* p;
    GeneratorRef() : p(0) {}
    ~GeneratorRef() { if (p) p->Release(); }
};
struct DispatcherMessage : MessageInterface, MessageBasic2 {
    MessageRef inputParameters;
    MessageRef outputParameters;
    virtual int AddRef() { return 1; }
    virtual int Release() { return 1; }
    virtual void* AsInterface(unsigned id);
    virtual void* GetInputParameters() { return inputParameters.p; }
    virtual void* GetOutputParameters() { return outputParameters.p; }
    __declspec(noinline) ~DispatcherMessage();
};
DispatcherMessage::~DispatcherMessage() {}

struct Dispatcher : DispatcherInterface, RefCount {
    DispatcherMessage message;
    MessageRef input;
    MessageRef output;
    GeneratorRef generator;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void* AsInterface(unsigned id) = 0;
    Dispatcher();
    ~Dispatcher();
    virtual int ExecuteCommand(unsigned id, ParameterSet* in, ParameterSet* out) = 0;
};

// @ 0x00689880
Dispatcher::~Dispatcher() {}
}  // namespace DispatcherReconstruction

// @ 0x00689920
bool DispShutdown::Shutdown()
{
    ((void(__thiscall*)(void*))(*(void***)this)[0x18 / 4])(this);
    void* p = *(void**)((char*)this + 0x38);
    if (p != 0) {
        *(void**)((char*)this + 0x38) = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }
    p = *(void**)((char*)this + 0x3c);
    if (p != 0) {
        *(void**)((char*)this + 0x3c) = 0;
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }
    p = *(void**)((char*)this + 0x40);
    if (p != 0) {
        ((void(__thiscall*)(void*))(*(void***)p)[0x14 / 4])(p);
        p = *(void**)((char*)this + 0x40);
        if (p != 0) {
            *(void**)((char*)this + 0x40) = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        }
    }
    return true;
}

// @ 0x00689980
bool DispTeardown::Teardown()
{
    *(void**)((char*)this + 0x18) = 0;
    *(void**)((char*)this + 0x20) = 0;
    void* p = *(void**)((char*)this + 0x30);
    if (p != 0)
        ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 0);
    p = *(void**)((char*)this + 0x34);
    if (p != 0)
        ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 0);
    p = *(void**)((char*)this + 0x38);
    ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 0);
    p = *(void**)((char*)this + 0x3c);
    ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 0);
    return true;
}

// ============================================================================
// cMessageCommandDispatcher::ExecuteCommand (0x006899d0) and its stand-in types
// ============================================================================
extern const int kDefaultInt32Value;   // 0x015d1160
struct Property_s6899d0 {
    void*    mpData;
    uint32   pad04[3];
    uint16   mnFlags;
    uint16   mnType;
    void* GetValuePtr()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    int* GetValueInt32()
    {
        if (mnType == 9 || mnType == 0x10)
            return (int*)GetValuePtr();
        return (int*)&kDefaultInt32Value;
    }
};

struct ParamSetObj_s6899d0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Reset(int a);
    virtual void v18();
    virtual Property_s6899d0* GetParameter(unsigned id);
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Unknown2c(int a);
};
struct ArcRef_s6899d0 {
    ParamSetObj_s6899d0* p;
    ArcRef_s6899d0() : p(0) {}
    ~ArcRef_s6899d0() { if (p) p->Release(); }
};
struct MsgServer_s6899d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Post(unsigned id, void* msg, int a);
};
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }   // 0x00883860

struct IDispBase_s6899d0 {
    ~IDispBase_s6899d0() {}
    virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3();
    virtual void i4(); virtual void i5(); virtual void i6();
    virtual int ExecuteCommand(unsigned id, ParamSetObj_s6899d0* in, ParamSetObj_s6899d0* out);
};
struct GmeRC_s6899d0 {
    virtual ~GmeRC_s6899d0() {}
    virtual int AddRef();
    virtual int Release();
    int mRefCount;
    GmeRC_s6899d0() : mRefCount(0) {}
};
struct Slot0c_s6899d0 { int x; Slot0c_s6899d0() {} ~Slot0c_s6899d0() {} };
struct EditorResBase_s6899d0 {
    virtual ~EditorResBase_s6899d0() {}
    virtual void er1();
};
struct EditorResDerived_s6899d0 : EditorResBase_s6899d0 {
    uint32 pad04;
    void*  mIn;
    uint32 pad0c;
    void*  mOut;
    uint32 pad14;
    uint32 mId;
    uint32 pad1c;
    EA::AutoRefCount<ParamSetObj_s6899d0> mpInput;
    EA::AutoRefCount<ParamSetObj_s6899d0> mpOutput;
    EditorResDerived_s6899d0() : mId(0) {}
    __declspec(noinline) ~EditorResDerived_s6899d0();
};
EditorResDerived_s6899d0::~EditorResDerived_s6899d0()
{
}
struct CMessageCommandDispatcher_s6899d0 : IDispBase_s6899d0, GmeRC_s6899d0 {
    Slot0c_s6899d0           mUnk0c;
    EditorResDerived_s6899d0 mMessage;
    ArcRef_s6899d0           mpIn;
    ArcRef_s6899d0           mpOut;
    ArcRef_s6899d0           mpGen;
    ~CMessageCommandDispatcher_s6899d0();
    int ExecuteCommand(unsigned id, ParamSetObj_s6899d0* in, ParamSetObj_s6899d0* out);
};

// @ 0x006899d0
int CMessageCommandDispatcher_s6899d0::ExecuteCommand(unsigned id, ParamSetObj_s6899d0* in, ParamSetObj_s6899d0* out)
{
    int result = 2;
    MsgServer_s6899d0* srv = (MsgServer_s6899d0*)EA::Messaging::GetServer();
    if (srv != 0) {
        if (in == 0) {
            mpIn.p->Reset(0);
            in = mpIn.p;
        }
        if (out == 0) {
            mpOut.p->Reset(0);
            out = mpOut.p;
        }
        // Storing the id through a reference keeps cl's issue order as retail has it.
        uint32& messageId = mMessage.mId;
        messageId = id;
        mMessage.mIn = in;
        mMessage.mpInput = in;
        mMessage.mOut = out;
        mMessage.mpOutput = out;
        srv->Post(id, &mMessage, 0);
        result = 0;
        Property_s6899d0* p = out->GetParameter(0x2b999d2b);
        if (p)
            result = *p->GetValueInt32();
        else
            out->Unknown2c(0);
    }
    return result;
}
int VariantToString(unsigned short const *, int, unsigned short, void **, int);

struct il2c_vc0_s00689b00 {
    virtual void s0();
};
struct il2c_vc1_s00689b00 {
    virtual void s0(); virtual void s1();
};
// @ 0x00689b00
bool SP::cCommandServer::SetCommandDispatcher(SP::cICommandDispatcher* p)
{
    bool t1021;
    if (*(int*)((char*)this + 32) != (int)p) {
        int t1006 = *(volatile int*)((char*)this + 32);
        if ((int)p != t1006) {
            if ((int)p != 0) {
                ((il2c_vc0_s00689b00*)p)->s0();
            }
            *(int*)((char*)this + 32) = (int)p;
            if (t1006 != 0) {
                ((il2c_vc1_s00689b00*)t1006)->s1();
            }
        }
    }
    return true;
}

// @ 0x00689b40
int SP::cCommandServer::ExecuteCommand(unsigned int a, SP::cICommandParameterSet* b, SP::cICommandParameterSet* c)
{
    uint32 c_v = (uint32)c;
    uint32 b_v = (uint32)b;
    void* p = mpCommandDispatcher.mpObject;
    if (p != 0)
        return ((int(__thiscall*)(void*, uint32, uint32, uint32))
            (*(void***)p)[0x1c / 4])(p, a, b_v, c_v);
    return 2;
}

// @ 0x00689b60
int SP::cCommandServer::ExecuteCommand(eastl::basic_string<wchar_t, eastl::allocator> const* a, SP::cICommandParameterSet* b)
{
    uint32 b_v = (uint32)b;
    uint32 a_v = (uint32)a;
    void* p = mpStringCommandGenerator.mpObject;
    if (p != 0)
        return ((int(__thiscall*)(void*, uint32, uint32))
            (*(void***)p)[0x20 / 4])(p, a_v, b_v);
    return 2;
}

// @ 0x00689be0
void* ParamSet::operator[](uint32 key)
{
    void* it;
    mMap.find(&it, key);
    if (it != (void*)((char*)this + 0x10))
        return (char*)it + 0x14;
    return (char*)this + 0x28;
}

// @ 0x00689c20
void* ParamSet::GetParameter(uint32 key)
{
    void* it;
    mMap.find(&it, key);
    if (it != (void*)((char*)this + 0x10))
        return (char*)it + 0x14;
    return 0;
}

// @ 0x00689c50
void ParamSet::AppendParameter(uint32 v)
{
    uint32 id = 0;
    if (mSize != 0)
        id = *(uint32*)((char*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)((char*)this + 0x10)) + 0x10) + 1;
    ((void(__thiscall*)(void*, uint32, uint32))(*(void***)this)[0x20 / 4])(this, id, v);
}

// ============================================================================
// @ 0x00689c80  SP::cCommandParameterSet::SetStatusParameterValue
// ============================================================================
struct VariantStub_s689c80 {
    uint32 mData[4];
    unsigned short mFlags;
    unsigned short mTypeId;
    VariantStub_s689c80(const int& x) : mFlags(0), mTypeId(0) { *this = x; }
    ~VariantStub_s689c80() { if (mFlags & 4) Destruct(0); }
    __forceinline void Destruct(int b) { ((EA::Variant*)this)->Destruct(b != 0); }
    __forceinline void operator=(const int& v) { *(EA::Variant*)this = v; }
};
struct ParamSetStatus_s689c80 {
    void* vtbl;
    void SetStatusParameterValue(int id);
};

// @ 0x00689c80
void ParamSetStatus_s689c80::SetStatusParameterValue(int id)
{
    VariantStub_s689c80 v(id);
    ((void(__thiscall*)(void*, unsigned, VariantStub_s689c80*))(*(void***)this)[0x20 / 4])
        (this, 0x2b999d2b, &v);
}

// @ 0x00689d00
unsigned int SP::cCommandParameterSet::GetFirstParameterID() const
{
    if (mParameterMap.mnSize != 0)
        return *(uint32*)(*(char**)((char*)this + 0x14) + 0x10);
    return 0xffffffff;
}

namespace DispatcherReconstruction {
// @ 0x00689d40
Dispatcher::Dispatcher() {}
}  // namespace DispatcherReconstruction

// @ 0x00689dc0
bool ParamWalker::Walk(char* node, uint32 flags, void* sink)
{
    if (node != 0) {
        if (sink != 0) {
            if ((char)flags != 0) {
                ((void(__thiscall*)(void*, void*, void*, void*))
                    (*(void***)sink)[0x18 / 4])
                    (sink, *(void**)node, node + 4, node + 0x14);
            } else {
                ((void(__thiscall*)(void*, void*, void*, void*))
                    (*(void***)sink)[0x1c / 4])
                    (sink, *(void**)node, node + 4, node + 0x14);
            }
            return true;
        }
        char* n = *(char**)((char*)this + 0x34);
        char* end = (char*)this + 0x30;
        if (n != end) {
            do {
                Walk(node, flags, *(void**)(n + 0x10));
                n = RBTreeIncrement(n);
            } while (n != end);
        }
        return true;
    }
    char* n = *(char**)((char*)this + 0xc);
    char* end = (char*)this + 8;
    for (; n != end; n = RBTreeIncrement(n))
        Walk(n + 0x14, flags, sink);
    return true;
}

// @ 0x00689ee0
CommandInfo::CommandInfo(const CommandInfo& o)
: mnID(o.mnID), msName(WString_s00849f70::RangeCopy(), o.msName), msParam(WString_s00849f70::RangeCopy(), o.msParam) {}

// @ 0x00689fc0
u32 CommandParamSet::GetNextParameterID(u32 id)
{
    VMapNode* node = mParameterMap.find(id).mpNode;
    VMapNode* endNode = mParameterMap.endNode();
    if (node != endNode) {
        VMapNode* next = RBTreeIncrement(node);
        if (next != endNode)
            return next->mKey;
    }
    return 0xffffffffu;
}

// @ 0x0068a000
CommandInfo::~CommandInfo()
{}

// Declarations the functions below use (from s00689ee0.cpp).
extern "C" void  RBTreeErase(void* node, void* anchor);

// =====================================================================
// EA::Variant_s0068_a040
// =====================================================================
struct Variant_s0068_a040 {
    u32 raw0, raw1, raw2, raw3;   // +0x00
    u16 mFlags;                   // +0x10
    u16 mTypeId;                  // +0x12

    void Assign(const void* src);                       // 0x0542b80 (thiscall)
    void Destruct(int b);                               // 0x093db80 (thiscall)
    void Init(int a, int b, int c, int d, int e);       // 0x093dd80 (thiscall)
};

namespace port_0068a040 {
struct NodeBase;
}

namespace port_0068a040 {
int __cdecl Compare(const wchar_t* p1, const wchar_t* p2, unsigned n);
}

namespace port_0068a040 {
template <typename T>
static inline const T& Min(const T& a, const T& b)
{
    return b < a ? b : a;
}
}

namespace port_0068a040 {
static inline unsigned CharStrlen(const wchar_t* p)
{
    const wchar_t* pCurrent = p;
    while (*pCurrent)
        ++pCurrent;
    return (unsigned)(pCurrent - p);
}
}

namespace port_0068a040 {
// eastl::wstring16
struct String {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    static int compare(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2)
    {
        const int n1 = (int)(pEnd1 - pBegin1);
        const int n2 = (int)(pEnd2 - pBegin2);
        const int nMin = Min(n1, n2);
        const int nCompare = Compare(pBegin1, pBegin2, (unsigned)nMin);
        return nCompare != 0 ? nCompare : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
};
}

namespace port_0068a040 {
static inline bool operator==(const String& a, const wchar_t* p) { return String::compare(a.mpBegin, a.mpEnd, p, p + CharStrlen(p)) == 0; }
}

namespace port_0068a040 {
struct Node {
    int    mnData00[5];
    int    mnId;                    // +0x14
    String mName;                   // +0x18
};
}

namespace port_0068a040 {
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Node* operator->() const { return mpNode; }
    Iterator& operator++()
    {
        mpNode = RBTreeIncrement(mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_0068a040 {
struct CommandMap {
    int   mnCompare;
    Node* mpRight;
    Node* mpLeft;                   // +0x08
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((Node*)&mpRight); }
};
}

namespace port_0068a040 {
struct CommandServer {
    int        mnData00;
    CommandMap mCommands;           // +0x04
    int FindCommand(const wchar_t* pName);
};
}

namespace port_0068abb0 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}

namespace port_0068abb0 {
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mnColor;
};
}

namespace port_0068abb0 {
__forceinline void RBTreeErase(NodeBase* pNode, NodeBase* pAnchor)
{
    ::RbTreeErase(pNode, pAnchor);
}
}

extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side) throw(...);  // 0x009216a0

namespace port_0068abb0 {
__forceinline void RBTreeInsert(NodeBase* pNode, NodeBase* pParent, NodeBase* pAnchor, int side)
{
    RBTreeInsert_009216a0(pNode, pParent, pAnchor, side);
}
}

namespace port_0068abb0 {
struct ObjectRef {
    Object* mpObject;
    ObjectRef(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    void* operator new(size_t, void* p) { return p; }
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
}

namespace port_0068abb0 {
struct Node : NodeBase {
    ObjectRef mValue;               // +0x10
};
}

namespace port_0068abb0 {
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Iterator& operator++()
    {
        mpNode = RBTreeIncrement(mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_0068abb0 {
// eastl::set
struct ObjectSet {
    int      mnCompare;
    NodeBase mAnchor;               // +0x04
    int      mnSize;                // +0x14
    Iterator end() { return Iterator((Node*)&mAnchor); }
    // The body is here, as in the original template: cl then knows that the search leaves the key alone.
    __declspec(noinline) Iterator find(const ObjectRef& key)        // 0x00e5c780
    {
        Node* pCurrent = (Node*)mAnchor.mpNodeParent;
        Node* pRangeEnd = (Node*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.mpObject < key.mpObject)) {
                pRangeEnd = pCurrent;
                pCurrent = (Node*)pCurrent->mpNodeLeft;
            }
            else
                pCurrent = (Node*)pCurrent->mpNodeRight;
        }
        if (pRangeEnd != (Node*)&mAnchor && !(key.mpObject < pRangeEnd->mValue.mpObject))
            return Iterator(pRangeEnd);
        return Iterator((Node*)&mAnchor);
    }
    // eastl's unique-key insert; the tag it takes by value picks it. The body is here for the same reason as find's.
    struct UniqueTag {};
    struct InsertResult {
        Iterator first;
        bool     second;
        InsertResult(const Iterator& a, bool b) : first(a), second(b) {}
    };
    Node* DoCreateNode(const ObjectRef& value)                      // 0x0067e610
    {
        Node* const pNode = (Node*)::operator new[](sizeof(Node), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
        try {
            new (&pNode->mValue) ObjectRef(value);
        } catch (...) {
            operator delete((void*)pNode);
            throw;
        }
        return pNode;
    }
    Iterator DoInsertValueImpl(Node* pNodeParent, const ObjectRef& value)
    {
        const int side = (pNodeParent == (Node*)&mAnchor || value.mpObject < pNodeParent->mValue.mpObject) ? 0 : 1;
        Node* const pNodeNew = DoCreateNode(value);
        RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
        ++mnSize;
        return Iterator(pNodeNew);
    }
    __declspec(noinline) InsertResult DoInsertValue(const ObjectRef& value, UniqueTag)      // 0x0068a140
    {
        Node* pCurrent = (Node*)mAnchor.mpNodeParent;
        Node* pLowerBound = (Node*)&mAnchor;
        Node* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.mpObject < pCurrent->mValue.mpObject;
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = (Node*)pCurrent->mpNodeLeft;
            else
                pCurrent = (Node*)pCurrent->mpNodeRight;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (Node*)mAnchor.mpNodeLeft)
                pLowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound);
            else
                return InsertResult(DoInsertValueImpl(pLowerBound, value), true);
        }
        if (pLowerBound->mValue.mpObject < value.mpObject)
            return InsertResult(DoInsertValueImpl(pParent, value), true);
        return InsertResult(Iterator(pLowerBound), false);
    }
    Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase(itErase.mpNode, &mAnchor);
        DoFreeNode(itErase.mpNode);
        return position;
    }
    void DoFreeNode(Node* pNode)
    {
        pNode->mValue.~ObjectRef();
        operator delete((void*)pNode);
    }
};
}

namespace port_0068abb0 {
struct CommandServer {
    int       mnData00[11];
    ObjectSet mGenerators;          // +0x2c
    bool RegisterGenerator(Object* pGenerator);
    bool UnregisterGenerator(Object* pGenerator);
};
}

namespace port_0068a7a0 {
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mnColor;
};
}

namespace port_0068a7a0 {
}

namespace port_0068a7a0 {
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);
}

namespace port_0068a7a0 {
struct Variant_s0068_a040 {
    int            mnValue[4];
    unsigned short mnType;          // +0x10
    unsigned short mnFlags;
    Variant_s0068_a040() : mnType(0), mnFlags(0) {}
    void Clear(int nFlags);                                         // 0x0093db80
    ~Variant_s0068_a040()
    {
        if (mnType & 4)
            Clear(0);
    }
};
}

namespace port_0068a7a0 {
struct Node : NodeBase {
    int     mnKey;
    Variant_s0068_a040 mValue;                 // +0x14
};
}

namespace port_0068a7a0 {
struct Iterator {
    Node* mpNode;
    explicit Iterator(Node* p) : mpNode(p) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Iterator& operator++()
    {
        mpNode = RBTreeIncrement(mpNode);
        return *this;
    }
    Iterator& operator--()
    {
        mpNode = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)mpNode);
        return *this;
    }
};
}

namespace port_0068a040 {
// @ 0x0068a040
int CommandServer::FindCommand(const wchar_t* pName)
{
    for (Iterator it = mCommands.begin(), itEnd = mCommands.end(); it != itEnd; ++it) {
        if (it->mName == pName)
            return it->mnId;
    }
    return 0;
}
}

// @ 0x0068a250
VMapNode* __stdcall FUN_0068a250(const PairUV* src)
{
    VMapNode* n = (VMapNode*)operator new(0x28, kAppZoneName, 0u, 0u, kEastlAllocFile, 0xd1u);
    new (&n->mKey) PairUVCopy(*src);
    return n;
}

// what a variant that holds no string reads as
static __forceinline WString_s00849f70& DefaultString()
{
    static WString_s00849f70 s;
    return s;
}

// @ 0x0068a2e0
extern "C" WString_s00849f70* FUN_0068a2e0()
{
    return &DefaultString();
}

// eastl CharStrlen on the quote literal, whose first character is not 0
static __forceinline int QuoteLength(const wch* s)
{
    const wch* p = s;
    do {
        ++p;
    } while (*p != 0);
    return p - s;
}

// @ 0x0068a320
void StringCmdGeneratorData::ProcessToken(WString_s00849f70* src, WString_s00849f70* dst)
{
    if (dst != src)
        dst->Str().assign(src->mpBegin, src->mpEnd);

    // Quoted unless the string starts with 0x01 and holds no tab.
    if (src->find(1) != 0 || src->find(9) != 0xffffffffu) {
        const wch* lit = gLiteral1403308;
        dst->Insert(dst->mpBegin, lit, lit + QuoteLength(lit));
        ((WStr_s0042_92a0*)dst)->Append((unsigned short const*)lit, (unsigned short const*)(lit + QuoteLength(lit)));
    }
}

// @ 0x0068a3f0
bool CommandServerView::GetCommandInfo(u32 id, WString_s00849f70* name, WString_s00849f70* param)
{
    CInfoNode* endNode = (CInfoNode*)&cmRight;
    VMap* map = (VMap*)((char*)this + 4);
    CInfoNode* node = (CInfoNode*)map->find(id).mpNode;
    if (node != (CInfoNode*)endNode) {
        WString_s00849f70* srcName = &node->mValue.msName;
        if (srcName != name)
            name->Str().assign(srcName->mpBegin, srcName->mpEnd);
        if (param) {
            WString_s00849f70* srcParam = &node->mValue.msParam;
            if (srcParam != param)
                param->Str().assign(srcParam->mpBegin, srcParam->mpEnd);
        }
        return true;
    }
    return false;
}

// The fill value as retail's LTCG build sees it: an empty basic_string whose destructor folds away
// (capacity known to be one past the shared empty buffer), but which still owns an unwind state.
struct WStrFillTmp_68a460 {
    wch* mpBegin;
    wch* mpEnd;
    wch* mpEndCap;
    u32 mAllocator;
    WStrFillTmp_68a460()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpEndCap = (wch*)((char*)gEmptyString16 + 2);
    }
    ~WStrFillTmp_68a460() { if (sizeof(WString_s00849f70) != 0x10) DtorFree(); }
    void DtorFree();
};

struct WStrFalse_68a460 { WStrFalse_68a460() {} };
void __cdecl WStrFillN_68a460(WString_s00849f70* first, u32 n, const WStrFillTmp_68a460& value, WStrFalse_68a460);  // 0x00555c40

// @ 0x0068a460
WStrVec::WStrVec(u32 n, const EmptyAlloc& a)
: VBase16(n, a) {
    WStrFillN_68a460(mpBegin, n, WStrFillTmp_68a460(), WStrFalse_68a460());
    mpEnd = (WString_s00849f70*)((char*)mpBegin + n * 0x10);
}

// @ 0x0068a720
cCommandParameterSetObj::~cCommandParameterSetObj()
{
}

// @ 0x0068a7a0
void CommandParamSet::AdjustParameterCount(u32 n)
{
    while (mParameterMap.size() < n) {
        VariantL v;
        ((void(__thiscall*)(CommandParamSet*, VariantView*))VFN(this, 0x24))(this, &v);
    }
    while (mParameterMap.size() > n) {
        VMapNode* node = (VMapNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base*)((char*)this + 0x10));
        mParameterMap.mnSize -= 1;
        VMapNode* volatile next = RBTreeIncrement(node);
        (void)next;
        RbTreeErase(node, &mParameterMap.aRight);
        VariantView* pv = &node->mValue;
        if (pv->mFlags & 4)
            pv->Destruct(0);
        operator delete[](node);
    }
}

// @ 0x0068a870
void CommandParamSet::RemoveParameter(u32 id)
{
    struct Iter {
        VMapNode* mpNode;
        Iter(VMapNode* p) : mpNode(p) {}
        bool operator!=(const Iter& o) const { return mpNode != o.mpNode; }
    };
    VMap* map = &mParameterMap;
    VIter it = map->find(id);
    if (*(Iter*)&it != Iter(mParameterMap.endNode())) {
        VMapNode* node = it.mpNode;
        map->mnSize -= 1;
        RBTreeIncrement(node);
        RbTreeErase(node, &map->aRight);
        VariantView* pv = &node->mValue;
        if (pv->mFlags & 4)
            pv->Destruct(0);
        operator delete[](node);
    }
}

// @ 0x0068a8d0
cStringCommandGeneratorObj::~cStringCommandGeneratorObj()
{
}

struct CommandInfoLookup {
    void Find(CInfoNode** result, const unsigned int& id);
};

// @ 0x0068a970
bool SP::cCommandServer::RegisterCommandParameterInfo(unsigned int id, wchar_t const* param)
{
    CInfoNode* node;
    reinterpret_cast<CommandInfoLookup*>(&mCommandInfoMap)->Find(&node, id);
    if (node != (CInfoNode*)&mCommandInfoMap.mAnchor.mpNodeRight) {
        if (param && *param) {
            node->mValue.msParam.AssignCStr(param);
            return true;
        }
        if (mbAutoBasicParameterInfoCreation)
            node->mValue.msParam.Str().sprintf(gLiteral1403384, node->mValue.msName.mpBegin);
        return true;
    }
    return false;
}

struct il2c_vc0_s0068a9e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int);
};
int __cdecl FUN_0093d740(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_0068a9e0 {
    int v_l32[5];
    __forceinline G0_0068a9e0(int t1010) {
        ((WStrVec*)((int)((int)&v_l32)))->WStrVec::WStrVec(1, *(EmptyAlloc const*)t1010);
    }
    __forceinline ~G0_0068a9e0() {
        int t1050;
        t1050 = (int)((*(int*)&v_l32[0]));
        if (t1050 != (int)0) {
            if ((int)*(int*)((char*)(t1050) - 4) != (int)0) {
                operator delete[]((void *)t1050);
            }
        }
    }
};
// @ 0x0068a9e0
unsigned int SP::cCommandServer::GetCommandIDFromCommandString(eastl::basic_string<wchar_t, eastl::allocator> const* str, unsigned int len) const
{
    if ((int)str != 0) {
        int t1007 = (int)len;
        if (t1007 == (-1)) {
            t1007 = ((int)(((int)(*(int*)((char*)str + 4))) - *(int*)str)) >> 1;
        }
        int h1_4;
        G0_0068a9e0 o0(((int)&h1_4));
        int t1015 = *(int*)str;
        if ((int)VariantToString((unsigned short const *)t1015, (int)t1007, (unsigned short)32, (void **)((int)&o0.v_l32), (int)(-1)) != 0) {
            int t1021 = *(int*)(o0.v_l32[0]);
            int t1025 = (int)((il2c_vc0_s0068a9e0*)this)->s13(t1021);
            ((WStringVector*)((int)((int)&o0.v_l32)))->DestroyValues((WString_s00849f70 *)(o0.v_l32[0]), (WString_s00849f70 *)(o0.v_l32[1]));
            return t1025;
        }
        ((WStringVector*)((int)((int)&o0.v_l32)))->DestroyValues((WString_s00849f70 *)(o0.v_l32[0]), (WString_s00849f70 *)(o0.v_l32[1]));
    }
    return 0;
}

namespace port_0068abb0 {
// @ 0x0068aae0
bool CommandServer::RegisterGenerator(Object* pGenerator)
{
    const ObjectRef generator(pGenerator);
    if (!(mGenerators.find(generator) != mGenerators.end())) {
        mGenerators.DoInsertValue(generator, ObjectSet::UniqueTag());
        CommandServerView* view = (CommandServerView*)this;
        if (view->cmSize != 0) {
            CInfoNode* infoEnd = (CInfoNode*)&view->cmRight;
            for (CInfoNode* p = view->cmLeft; p != infoEnd; p = ::RBTreeIncrement(p)) {
                void* value = &p->mValue;
                ((ParamWalker*)view)->Walk((char*)value, 1, generator.mpObject);
            }
        }
    }
    return true;
}
}

namespace port_0068abb0 {
// @ 0x0068abb0
bool CommandServer::UnregisterGenerator(Object* pGenerator)
{
    const ObjectRef generator(pGenerator);
    const Iterator it = mGenerators.find(generator);
    if (it != mGenerators.end())
        mGenerators.erase(it);
    return true;
}
}

// @ 0x0068ac60
int CommandServerView::ExecuteCommandFormatted(const wch* fmt, ...)
{
    WString_s00849f70 s;
    s.Str().sprintf(*(const wch**)fmt, (void*)((char*)&fmt + 4));
    if (s.mpBegin != s.mpEnd) {
        return ((int(__thiscall*)(CommandServerView*, WString_s00849f70*, int))VFN(this, 0x50))(this, &s, *(int*)((char*)&fmt + 4));
    }
    return 2;
}

// @ 0x0068ad30
CommandParamSet::CommandParamSet()
{
    *(void* volatile*)&vtbl1 = &(*(void**)&kRefCountBaseVtbl);
    *(volatile u32*)&mRefCount = 0;
    *(void* volatile*)&vtbl0 = &vtbl_cCommandParameterSet;
    *(void* volatile*)&vtbl1 = &vtbl_cCommandParameterSet2;
    struct AnchorInit {
        VMapNode* r;
        VMapNode* l;
        VMapNode* p;
        u32 cw;
    };
    volatile AnchorInit* anc = (volatile AnchorInit*)&mParameterMap.aRight;
    anc->l = 0;
    anc->p = 0;
    anc->cw = 0;
    anc->r = (VMapNode*)&mParameterMap.aRight;
    *(VMapNode* volatile*)&mParameterMap.aLeft = (VMapNode*)&mParameterMap.aRight;
    *(VMapNode* volatile*)&mParameterMap.aParent = 0;
    *(volatile u8*)&mParameterMap.aColor = 0;
    *(volatile u32*)&mParameterMap.mnSize = 0;
    *(volatile u16*)&mDefaultVariant.mFlags = 0;
    *(volatile u16*)&mDefaultVariant.mTypeId = 0;
}

extern "C" bool Locale_MakeLocaleAvailable(const void* a, const void* b) throw();   // 0x0087d9a0  are two strings equal?
#define STANDIN_ONLY
#define STANDIN_STRING_LOWER
#include "SPGonzago/StandInCallees.h"
static __forceinline void MakeLower(WString_s00849f70& s)
{
    ((eastl::basic_string_s005e_8e80<wchar_t>&)s).make_lower();
}
static __forceinline bool IsEqual(const WString_s00849f70& a, const WString_s00849f70& b)
{
    return Locale_MakeLocaleAvailable(&a, &b);
}
// A copy of a parameter that is read as a string.
struct ParameterValue : VariantView {
    explicit ParameterValue(const EA::Variant* pSource) { CtorFromValue((unsigned)pSource); }
    ~ParameterValue() { if (mFlags & 4) Destruct(0); }
    void* GetPointer()
    {
        if (mFlags & 0x30)
            return (void*)raw0;
        return mTypeId ? (void*)this : 0;
    }
    WString_s00849f70& GetString()
    {
        if (mTypeId == 0x13 || mTypeId == 0x10)
            return *(WString_s00849f70*)GetPointer();
        return *FUN_0068a2e0();
    }
};

// @ 0x0068ad90
bool SP::cCommandParameterSet::CompareParameterString(unsigned int id, eastl::basic_string<wchar_t, eastl::allocator> const* pString, bool bCaseSensitive)
{
    if (id == (unsigned int)kParameterIDTypeAny) {
        VMapNode* const pEnd = (VMapNode*)&mParameterMap.mAnchor;
        for (VMapNode* p = (VMapNode*)mParameterMap.mAnchor.mpNodeLeft; p != pEnd; p = RBTreeIncrement(p)) {
            const unsigned int parameterID = p->mKey;
            if (CompareParameterString(parameterID, pString, bCaseSensitive))
                return true;
        }
    } else {
        const EA::Variant* pParameter = GetParameter(id);
        if (pParameter) {
            ParameterValue value(pParameter);
            WString_s00849f70& s = value.GetString();
            if (bCaseSensitive)
                return IsEqual(s, *(const WString_s00849f70*)pString);
            MakeLower(s);
            WString_s00849f70 lower((const wchar_t*)pString);
            MakeLower(lower);
            return IsEqual(s, lower);
        }
    }
    return false;
}

struct RefCountBase_0068af10 {
    virtual ~RefCountBase_0068af10();
    u32 mRefCount;
    RefCountBase_0068af10() : mRefCount(0) {}
};
struct ICmdGenBase_0068af10 {
    virtual void v0() = 0;
    virtual ~ICmdGenBase_0068af10();
    ICmdGenBase_0068af10() {}
};
struct ICmdParamBase_0068af10 {
    virtual void AddRef();
    virtual void Release();
    virtual ~ICmdParamBase_0068af10();
    ICmdParamBase_0068af10() {}
};
struct RbNode_0068af10 {
    RbNode_0068af10* mpRight;
    RbNode_0068af10* mpLeft;
    RbNode_0068af10* mpParent;
    u8 mColor;
};
struct ParamMap_0068af10 {
    u32 mCompare;
    RbNode_0068af10 mAnchor;
    u32 mnSize;
    u32 mAlloc;
    ParamMap_0068af10() : mAnchor() {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct Variant_0068af10 {
    u32 raw0, raw1, raw2, raw3;
    u16 mFlags;
    u16 mTypeId;
    Variant_0068af10() : mFlags(0), mTypeId(0) {}
};
struct CmdParamSet_0068af10 : ICmdParamBase_0068af10, RefCountBase_0068af10 {
    ParamMap_0068af10 mParameterMap;
    Variant_0068af10 mDefaultVariant;
    CmdParamSet_0068af10() {}
};
struct StringVec_0068af10 {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpCap;
    u32 mAlloc0;
    u32 mAlloc1;
    StringVec_0068af10() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~StringVec_0068af10();
};
struct ParamRef_0068af10 {
    CmdParamSet_0068af10* mpObject;
    ParamRef_0068af10(CmdParamSet_0068af10* p) : mpObject(p) {
        if (mpObject) mpObject->AddRef();
    }
    ~ParamRef_0068af10() {
        if (mpObject) mpObject->Release();
    }
};
struct StringCmdGenCtor_0068af10 : ICmdGenBase_0068af10, RefCountBase_0068af10 {
    StringVec_0068af10 mArr;
    ParamRef_0068af10 mpEmptySet;
    StringCmdGenCtor_0068af10();
};

// @ 0x0068af10
StringCmdGenCtor_0068af10::StringCmdGenCtor_0068af10()
: mArr(),
  mpEmptySet(new ("App/cCommandParameterSet", 0, 0, 0, 0) CmdParamSet_0068af10())
{
}

// @ 0x0068b000
bool StringCmdGenerator::SetParameterCount(WString_s00849f70* str, u32* outId, CommandParamSet** outSet)
{
    ICmdSrv* srv = (ICmdSrv*)gCommandServer;
    if (srv) {
        const wch* b = str->mpBegin;
        int len = (int)(str->mpEnd - b);
        u32 n = VariantToString((unsigned short const*)b, len, 0x20, (void**)&mArrBegin, 0xffffffffu);
        if (n >= 1) {
            const wch* first = mArrBegin->mpBegin;
            u32 id = srv->GetCommandIDFromTokens(first);
            *outId = id;
            if (id) {
                CommandParamSet* p = new ("App/cCommandParameterSet", 0, 0, 0, 0) CommandParamSet();
                *outSet = p;
                ((IParamSetV*)p)->AddRef();
                for (u32 i = 1; i < n; i++) {
                    VariantL var(0x13, 9, (int)((char*)mArrBegin + i * 0x10), 0x10, 1);
                    ((IParamSetV*)*outSet)->SetParameter(i - 1, &var);
                }
                return true;
            }
        }
    }
    return false;
}

// @ 0x0068b150
bool StringCmdGeneratorData::ConvertCommandToString(int pCmd, IParamSet* pSet, WString_s00849f70* out)
{
    if (out->mpBegin != out->mpEnd) {
        *(uint16*)out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }
    if (gpCommandServer != 0) {
        WString_s00849f70 local;
        if (gpCommandServer->ProcessCommand(pCmd, &local, 0)) {
            ProcessToken(&local, &local);
            ((WStr_s0042_92a0*)out)->Append((unsigned short const*)local.mpBegin, (unsigned short const*)local.mpEnd);

            if (pSet) {
                for (int idx = pSet->First(); idx != -1; idx = pSet->Next(idx)) {
                    unsigned v = (unsigned)pSet->GetValue(idx);
                    struct VarTmp : VariantView {
                        VarTmp(unsigned x) { CtorFromValue(x); }
                        ~VarTmp() { if (mFlags & 4) Destruct(0); }
                    } temp(v);

                    wchar_t* s;
                    if (temp.mTypeId == 0x13 || temp.mTypeId == 0x10) {
                        if (temp.mFlags & 0x30)
                            s = (wchar_t*)(size_t)temp.raw0;
                        else
                            s = temp.mTypeId ? (wchar_t*)&temp : 0;
                    } else {
                        s = (wchar_t*)FUN_0068a2e0();
                    }

                    local = WString_s00849f70(s);
                    ProcessToken(&local, &local);
                    out->push_back(' ');
                    ((WStr_s0042_92a0*)out)->Append((unsigned short const*)local.mpBegin, (unsigned short const*)local.mpEnd);
                }
            }
            return true;
        }
    }
    return false;
}

// A copy of a string, with eastl's range constructor written out where the string is made.
struct StringCopy {
    wch* mpBegin;
    wch* mpEnd;
    wch* mpCapacity;
    uint32_t mAllocator;

    static wch* UninitializedCopy(const wch* first, const wch* last, wch* dest)
    {
        const unsigned n = (unsigned)(last - first);
        memcpy(dest, first, n * sizeof(wch));
        return dest + n;
    }
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (wch*)operator new[](n * sizeof(wch), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const wch* first, const wch* last)
    {
        AllocateSelf((unsigned)(last - first) + 1);
        mpEnd = UninitializedCopy(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline explicit StringCopy(const WString_s00849f70& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~StringCopy()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

// A variant converted to a string: the type and the flags are set first, then the value is assigned.
struct StringVariant : VariantL {
    explicit StringVariant(const void* value)
    {
        mTypeId = EA::Variant::kTypeString16;
        mFlags = EA::Variant::kfTypeConstruct | EA::Variant::kfInvariant | EA::Variant::kfConstruct;
        Assign(value);
    }
    __forceinline WString_s00849f70* GetElements()
    {
        if (mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            return (WString_s00849f70*)raw0;
        return mTypeId ? (WString_s00849f70*)&raw0 : 0;
    }
    __forceinline const WString_s00849f70& GetString()
    {
        if (mTypeId == EA::Variant::kTypeString16 || mTypeId == EA::Variant::kTypeVoid)
            return *GetElements();
        return DefaultString();
    }
};

// @ 0x0068b370
bool StringCmdGeneratorData::ConvertCommandOutputToString(IParamSet* pSet, WString_s00849f70* out)
{
    WString_s00849f70 local;
    out->Resize(0);
    int idx = pSet->First();
    const int first = idx;
    for (; idx != -1; idx = pSet->Next(idx)) {
        StringVariant value(pSet->GetValue(idx));
        {
            StringCopy copy(value.GetString());
            local.Str().assign(copy.mpBegin, copy.mpEnd);
        }
        ProcessToken(&local, &local);
        if (idx != first)
            out->push_back(' ');
        ((WStr_s0042_92a0*)out)->Append((unsigned short const*)local.mpBegin, (unsigned short const*)local.mpEnd);
    }
    return true;
}

struct ParamSetInterface_0068b880 {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct ParamSetCounted_0068b880 {
    int mnRefCount;   // +0x08
    ParamSetCounted_0068b880() : mnRefCount(0) {}
    virtual ~ParamSetCounted_0068b880() {}
};
struct ParamSetLinks_0068b880 {
    ParamSetLinks_0068b880* mpRight;
    ParamSetLinks_0068b880* mpLeft;
    ParamSetLinks_0068b880* mpParent;
    char mColor;
};
struct ParamSetAnchor_0068b880 : ParamSetLinks_0068b880 {
    ParamSetAnchor_0068b880() : ParamSetLinks_0068b880() {}
};
struct ParamSetMap_0068b880 {
    int mCompare;   // +0x0c
    ParamSetAnchor_0068b880 mAnchor;   // +0x10
    unsigned int mnSize;   // +0x20
    int mAllocator;   // +0x24
    ParamSetMap_0068b880()
    {
        reset();
    }
    void reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct ParamSetVariant_0068b880 {
    unsigned short mnFlags;
    unsigned short mnType;
    ParamSetVariant_0068b880() : mnFlags(0), mnType(0) {}
};
struct ParamSet_0068b880 : ParamSetInterface_0068b880, ParamSetCounted_0068b880 {
    ParamSetMap_0068b880 mParams;   // +0x0c
    char mData[0x10];   // +0x28
    ParamSetVariant_0068b880 mVariant;   // +0x38
    ParamSet_0068b880() {}
    virtual void AddRef();
    virtual void Release();
    static void* operator new(size_t size) { return operator new[](size, "App/cCommandParameterSet", 0, 0, 0, 0); }
};
template <class T> static inline T* GetPtr_0068b5b0(const RefPtr<T>& r) { return r.mpObject; }
// @ 0x0068b5b0
bool GenOwner::InitGenerators()
{
    if (GetPtr_0068b5b0(mParams0) == 0) {
        ParamSet_0068b880* p = ::new ("App/cCommandParameterSet", 0, 0, 0, 0) ParamSet_0068b880;
        mParams0 = (CommandParamSetData*)p;
    }
    if (GetPtr_0068b5b0(mParams1) == 0) {
        ParamSet_0068b880* p = ::new ("App/cCommandParameterSet", 0, 0, 0, 0) ParamSet_0068b880;
        mParams1 = (CommandParamSetData*)p;
    }
    if (GetPtr_0068b5b0(mGenerator) == 0) {
        StringCmdGeneratorData* p = new ("App/cStringCommandGenerator", 0, 0, 0, 0) StringCmdGeneratorData();
        mGenerator = p;
        ((IRefCounted*)mGenerator.mpObject)->Init();
    }
    return true;
}

// The message dispatcher as this function sees it: 0x48 bytes, constructed out of line, allocated under its own name.
struct MsgDispatcher_0068b760 : IRefCounted {
    uint32_t mData[0x11];
    MsgDispatcher_0068b760();                // 0x00689d40
};
template <class T> static inline T* GetPtr_0068b760(const RefPtr<T>& r) { return r.mpObject; }

// @ 0x0068b760
bool CommandServerImpl::InitDispatchers()
{
    if (!GetSet()) {
        MsgDispatcher_0068b760* d = new ("App/cMessageCommandDispatcher", 0, 0, 0, 0) MsgDispatcher_0068b760();
        mpMessageCommandDispatcher = (cMessageCommandDispatcher*)d;
        ((IRefCounted*)mpMessageCommandDispatcher.mpObject)->Init();
        SetDispatcher((IRefCounted*)GetPtr_0068b760(mpMessageCommandDispatcher));
    }
    {
        StringCmdGeneratorData* g = new ("App/cStringCommandGenerator", 0, 0, 0, 0) StringCmdGeneratorData();
        mpStringCommandGenerator = g;
        ((IRefCounted*)mpStringCommandGenerator.mpObject)->Init();
        SetGenerator((IRefCounted*)mpStringCommandGenerator.mpObject);
    }
    return true;
}

// @ 0x0068b880
void __stdcall CreateParameterSet(CommandParamSetData** out)
{
    ParamSet_0068b880* const set = new ParamSet_0068b880;
    *out = (CommandParamSetData*)set;
    set->AddRef();
}

// @ 0x0068b900
void CommandServerImpl::EnumerateCommands(UintVec& out)
{
    RbNode* it = mCommandInfoMap.mAnchor.mpLeft;
    RbNode* end = &mCommandInfoMap.mAnchor;
    if (it != end) {
        do {
            unsigned v = ((CmdInfoNode*)it)->mKey;
            out.push_back(v);
            it = RBTreeIncrement(it);
        } while (it != end);
    }
}

// @ 0x0068b950
CommandServerImpl::CmdMap::CmdIter CommandServerImpl::CmdMap::erase(CmdIter position)
{
    RbNode* node = position.mpNode;
    --mnSize;
    position.mpNode = RBTreeIncrement(position.mpNode);
    RbTreeErase(node, &mAnchor);
    ((CmdInfoNode*)node)->msTypeInfo.~WString_s00849f70();
    ((CmdInfoNode*)node)->msName.~WString_s00849f70();
    operator delete[](node);
    return position;
}

// @ 0x0068b9d0
void CommandServerImpl::CmdMap::DestroyNodes(RbNode* node)
{
    while (node) {
        DestroyNodes(node->mpRight);
        RbNode* parent = node->mpLeft;
        ((CmdInfoNode*)node)->msTypeInfo.~WString_s00849f70();
        ((CmdInfoNode*)node)->msName.~WString_s00849f70();
        operator delete[](node);
        node = parent;
    }
}

// @ 0x0068bc50
CommandServerDtorView::~CommandServerDtorView()
{
}

// @ 0x0068bcf0
bool CommandServerImpl::Shutdown()
{
    mCommandInfoMap.DestroyNodes(mCommandInfoMap.mAnchor.mpParent);
    mCommandInfoMap.reset();
    this->SetDispatcher(0);
    if (mpMessageCommandDispatcher.mpObject) {
        ((IRefCounted*)mpMessageCommandDispatcher.mpObject)->Deinit();
        if (mpMessageCommandDispatcher.mpObject) {
            IRefCounted* old = (IRefCounted*)mpMessageCommandDispatcher.mpObject;
            mpMessageCommandDispatcher.mpObject = 0;
            old->Release();
        }
    }
    if (mpStringCommandGenerator.mpObject) {
        ((IRefCounted*)mpStringCommandGenerator.mpObject)->Deinit();
        if (mpStringCommandGenerator.mpObject) {
            IRefCounted* old = (IRefCounted*)mpStringCommandGenerator.mpObject;
            mpStringCommandGenerator.mpObject = 0;
            old->Release();
        }
    }
    for (RbNode* it = mCommandGeneratorSet.mAnchor.mpLeft;
         it != &mCommandGeneratorSet.mAnchor; it = RBTreeIncrement(it)) {
    }
    struct GenClear {
        static __forceinline void clear(RbTreeBase* p) {
            ((::Tree00eb6280*)p)->Erase((Node00eb6280*)p->mAnchor.mpParent);
            p->reset();
        }
    };
    GenClear::clear(&mCommandGeneratorSet);
    return true;
}

// @ 0x0068bda0
bool CommandServerImpl::RegisterCommand(uint32 id, const wchar_t* name, void* p3)
{
    const uint32 key = id;
    if (key != 0 && name != 0) {
        CmdMap::const_iterator found = mCommandInfoMap.find(id);
        if (found == CmdMap::const_iterator(mCommandInfoMap.end())) {
            struct NewCommand {   // an (id, CommandInfo) pair, destroyed by FUN_00D167E0
                u32 first;
                CommandInfo second;
                NewCommand(u32 a, const CommandInfo& b) : first(a), second(b) {}
            } command(key, CommandInfo());

            CmdMap::InsertResult result = mCommandInfoMap.insert((CommandInfoPair&)command);
            CommandInfo& info = ((CInfoNode*)result.mpNode)->mValue;
            info.mnID = key;
            info.msName.AppendCStr(name);
            this->RegisterCmd(key, p3);
            ((ParamWalker*)this)->Walk((char*)&info, 1, 0);
            return true;
        }
    }
    return false;
}

struct C_00e5c780_s0068bec0 { void FUN_00e5c780(unsigned int, unsigned int); };
struct il2c_bi_i_s0068bec0 { int m0; __forceinline il2c_bi_i_s0068bec0(int p0) { m0 = p0; } il2c_bi_i_s0068bec0(const il2c_bi_i_s0068bec0&); };
union WalkFn_s0068bec0 { bool (ParamWalker::*typed)(char*, uint32, void*); void (ParamWalker::*lifted)(unsigned int, unsigned int, unsigned int); };
union CmdEraseFn_s0068bec0 {
    CommandServerImpl::CmdMap::CmdIter (CommandServerImpl::CmdMap::*iter)(CommandServerImpl::CmdMap::CmdIter);
    void (CommandServerImpl::CmdMap::*lifted)(unsigned int, il2c_bi_i_s0068bec0);
};
// @ 0x0068bec0
bool CommandServerImpl::UnregisterCommand(uint32 id)
{
    int t1012;
    int t1007 = (int)this + 4;
    {
        int v_l4;
        ((C_00e5c780_s0068bec0*)t1007)->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&id))));
        t1012 = v_l4;
    }
    if (t1012 != ((int)((int)this + 8))) {
        WalkFn_s0068bec0 walk; walk.typed = &ParamWalker::Walk;
        (((ParamWalker*)this)->*walk.lifted)((unsigned int)(t1012 + 20), 0, 0);
        CmdEraseFn_s0068bec0 erase; erase.iter = &CmdMap::erase;
        (((CmdMap*)t1007)->*erase.lifted)((unsigned int)&id, il2c_bi_i_s0068bec0(t1012));
        return true;
    }
    return false;
}

// eastl::map<uint32, Variant>::operator[]: the entry it inserts is a pair built from the key and an empty variant.
struct VarPair_0068bf20 {
    uint32            first;
    EA::Variant second;
    VarPair_0068bf20(const uint32& k, const EA::Variant& v) : first(k), second(v) {}
};
struct VarIter_0068bf20 {
    RbNode* mpNode;
    VarIter_0068bf20(RbNode* p) : mpNode(p) {}
    VarIter_0068bf20(const VarIter_0068bf20& x) : mpNode(x.mpNode) {}
    VarIter_0068bf20& operator=(const VarIter_0068bf20& x) { mpNode = x.mpNode; return *this; }
};
struct VarInsertTag_0068bf20 {};
struct VarTree_0068bf20 {
    VarIter_0068bf20 DoInsertValue(VarIter_0068bf20 hint, const VarPair_0068bf20& value, VarInsertTag_0068bf20);   // 0x0068bb50
    void insertAt(VarIter_0068bf20& it, const VarPair_0068bf20& value)
    {
        const VarIter_0068bf20 result(DoInsertValue(it, value, VarInsertTag_0068bf20()));
        it = result;
    }
};

// @ 0x0068bf20
__declspec(noinline) VariantView* VarMap::GetPos(uint32* key)
{
    RbNode* y = &mAnchor;
    RbNode* x = mAnchor.mpParent;
    while (x) {
        if (!(*(uint32*)((char*)x + 0x10) < *key)) {
            y = x;
            x = x->mpLeft;
        } else {
            x = x->mpRight;
        }
    }
    VarIter_0068bf20 it(y);
    if (it.mpNode == &mAnchor || *key < *(uint32*)((char*)it.mpNode + 0x10))
        ((VarTree_0068bf20*)this)->insertAt(it, VarPair_0068bf20(*key, EA::Variant()));
    return (VariantView*)((char*)it.mpNode + 0x14);
}

// @ 0x0068c020
void CommandParamSetData::SetParameter(uint32 id, uint32 value)
{
    VariantView* slot = mParams.GetPos(&id);
    *slot = value;
}

struct ICmdSrvBase_0068c040 {
    virtual void v0() = 0;
    virtual void Release() = 0;
    virtual ~ICmdSrvBase_0068c040();
    ICmdSrvBase_0068c040() {}
};
struct RbNode_0068c040 {
    RbNode_0068c040* mpRight;
    RbNode_0068c040* mpLeft;
    RbNode_0068c040* mpParent;
    u8 mColor;
};
struct RbMap_0068c040 {
    u32 mCompare;
    RbNode_0068c040 mAnchor;
    u32 mnSize;
    u32 mAllocator;
    RbMap_0068c040() : mAnchor() {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~RbMap_0068c040();
};
struct RbSet_0068c040 {
    u32 mCompare;
    RbNode_0068c040 mAnchor;
    u32 mnSize;
    u32 mAllocator;
    RbSet_0068c040() : mAnchor() {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~RbSet_0068c040();
};
template <class T>
struct AutoRef_0068c040 {
    T* mpObject;
    AutoRef_0068c040(T* p = 0) : mpObject(p) {
        if (mpObject) ((IRefCounted*)mpObject)->AddRef();
    }
    ~AutoRef_0068c040() {
        if (mpObject) ((IRefCounted*)mpObject)->Release();
    }
};
struct CommandServerCtor_0068c040 : ICmdSrvBase_0068c040 {
    RbMap_0068c040 mCommandInfoMap;
    AutoRef_0068c040<IRefCounted> mpCommandDispatcher;
    AutoRef_0068c040<cMessageCommandDispatcher> mpMessageCommandDispatcher;
    AutoRef_0068c040<StringCmdGeneratorData> mpStringCommandGenerator;
    RbSet_0068c040 mCommandGeneratorSet;
    bool mbAutoBasic;
    CommandServerCtor_0068c040();
};

// @ 0x0068c040
CommandServerCtor_0068c040::CommandServerCtor_0068c040()
: mCommandInfoMap(),
  mpCommandDispatcher(),
  mpMessageCommandDispatcher(),
  mpStringCommandGenerator(),
  mCommandGeneratorSet(),
  mbAutoBasic(false)
{
}

namespace SP { extern "C" void* GetCommandServer() throw(...); }

// @ 0x006895b0
void* SP::GetCommandServer()
{
    return gpCommandServer;
}
