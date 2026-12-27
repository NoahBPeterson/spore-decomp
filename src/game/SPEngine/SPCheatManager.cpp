// src/game/SPEngine/SPCheatManager.cpp -- migrated from slice(s) s0067d550, s0067eae0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPCheatManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace EA { namespace Text { bool __cdecl WildcardMatch(const char*, const char*, bool); } }  // 0x0093d5d0
extern "C" void __cdecl Output_00841000(void*, const char*, ...) throw(...);                // 0x00841000 EA::ArgScript::Output_00841000
#include <intrin.h>
#include "EA/Trace/LogRecord.h"
#include "EA/Trace/TraceHelper.h"
#include "EA/IO/IStream.h"
extern wchar_t gEmptyString16[];
extern "C" char const kEastlAllocFile[];
extern "C" const char kAppZoneName[];
extern "C" void* const kRefCountBaseVtbl[];
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
#include "EA/Messaging/Server.h"
struct NukeNode;
struct NukeTree {  // defined in SPGonzago/SPCellSlowCompile.cpp
    void Nuke(NukeNode*);  // 0x00e84940
};
namespace EA { namespace Trace {
struct RBNode;
struct RBTreeMap { RBNode** find(RBNode** out, const char** key) throw(); };  // defined in UTFSpore_Win32/ealog_imp.cpp
} }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
char const* NextToken(char const*, int*, char const*);  // 0x00840890
namespace eastl { struct rbtree_node_base; }
namespace eastl {  }  // 0x009215c0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace Trace { void* GetServer(); } }  // 0x009234c0
#pragma intrinsic(memcpy)

// ---- items of slice s0067eae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
static inline void** VT(void* p) { return *(void***)p; }
struct CheatManager;
struct Cmd_ec70 {
    char pad0[4];
    void* p4;        // +0x04
    char pad8[8];
    CheatManager* p10;   // +0x10
    void Execute(void* args);
};
struct CheatManager {
    char pad0[0x4c];
    void* setEnd;    // +0x4c
    void* setRoot;   // +0x50
};
struct Cmd_ecb0 {
    char pad0[0x10];
    CheatManager* p10;   // +0x10
    void Execute(void* args);
};
struct EString {
    char* c_str();
};
class cCheatManager;
struct Cmd_ef60 {
    char pad0[0xc];
    cCheatManager* p0c;    // +0x0c
    EString str10;  // +0x10
    bool Execute(const char* s, int len);
};
struct ByteVec {
    char pad0[4];
    void* begin;   // +0x04
    void* end;     // +0x08
    void PushCString(void** v);
    __declspec(noinline) void grow(void* at, void* v);   // FUN_00690b80
};
#define TC0(R, p, off)            ((R(__thiscall*)(void*))VT(p)[(off) / 4])(p)
#define TC1(R, p, off, A, a)      ((R(__thiscall*)(void*, A))VT(p)[(off) / 4])(p, a)
#define TC2(R, p, off, A, a, B, b) ((R(__thiscall*)(void*, A, B))VT(p)[(off) / 4])(p, a, b)
#define TC3(R, p, off, A, a, B, b, C, c) ((R(__thiscall*)(void*, A, B, C))VT(p)[(off) / 4])(p, a, b, c)
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw(); // 0x00f473a0
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}
void __cdecl operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw();   // 0x00f47380 (EH cleanup of the 6-argument new)
void __cdecl operator delete(void*) throw();   // 0x00f47380
#define EA_ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct NodeHdr { NodeHdr* right; NodeHdr* left; NodeHdr* parent; char color; char pad[3]; };
extern "C" void __cdecl RBTreeInsert_009216a0(NodeHdr* node, NodeHdr* parent, NodeHdr* anchor, int left) throw(...);  // 0x9216a0
namespace eastl { void __cdecl RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); }  // 0x921880
struct ICmdRef {   // EA::ArgScript::cICommand: slot 3 AddRef, slot 4 Release
virtual void s0();
virtual void s1();
virtual void s2();
virtual void AddRef();
virtual void Release();
};
struct IRef {      // SP::cICheatConsole: slot 0 AddRef, slot 1 Release
virtual void AddRef();
virtual void Release();
};
struct EAlloc { EAlloc() {} };
struct cString8 {
    char* b; char* e; char* c; int al;
    cString8() : b(0), e(0), c(0) {}
    // @ 0x005e96a0
    __declspec(noinline) cString8(const char* p, unsigned n, const EAlloc& = EAlloc()) : b(0), e(0), c(0)
    {
        RangeInitialize(p, p + n);
    }
    __forceinline cString8(const char* s)
    {
        const char* q = s;
        while (*q++) ;
        const char* send = q - 1;
        unsigned n = (unsigned)(send - s);
        unsigned cap = n + 1;
        if (cap > 1) {
            b = (char*)operator new(cap, "App", 0, 0, EA_ALLOC_H, 0xd1);
            c = b + cap;
        } else {
            b = ((char*)gEmptyString16);
            c = ((char*)gEmptyString16) + 1;
        }
        memcpy(b, s, n);
        e = b + (send - s);
        *e = 0;
    }
    cString8(const cString8& x) : b(0), e(0), c(0) { RangeInitialize(x.b, x.e); }
    ~cString8() { if (c - b > 1 && b) operator delete(b); }
    void RangeInitialize(int n);   // 0x475ab0
    void RangeInitialize(const char* pBegin, const char* pEnd) {
        const unsigned n = (unsigned)(pEnd - pBegin);
        RangeInitialize((int)(n + 1));
        e = CharStringUninitializedCopy(pBegin, pEnd, b);
        *e = 0;
    }
    static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
};
struct PairB {
    cString8 k;
    ICmdRef* v;
    PairB(const cString8& key, ICmdRef* const& val);   // 0x67ee60
    PairB(const PairB& o);                            // 0x67e900
    ~PairB();                                         // 0x67e830
};
struct CmdRef { ICmdRef* p; ~CmdRef() { if (p) p->Release(); } };
struct PairBInl { cString8 k; CmdRef v; };   // same layout as PairB, with the dtor inline
struct Node : NodeHdr { PairB v; };   // 36 bytes
struct InsResult { NodeHdr* it; bool ok; };
struct StrTree {
    int al;
    NodeHdr a;       // anchor: right = rightmost, left = leftmost, parent = root
    int count;
    int ext;
    Node* NewNodeFromKey(const cString8* k);     // 0x67e890
    Node* NewNodeFromPair(const PairB* v);      // 0x67eef0
    void InsertKey(InsResult* out, const cString8* key, char flag);     // 0x67f0c0
    void InsertPair(InsResult* out, const PairB* v, char flag);        // 0x67f260
    NodeHdr** InsertAt(NodeHdr** out, NodeHdr* at, const PairB* v, char flag);  // 0x67f1f0 (eax out on return, as retail)
    NodeHdr** InsertHint(NodeHdr** out, NodeHdr* pos, const PairB* v, int unused4);  // 0x67f790
    __forceinline NodeHdr** find(NodeHdr** out, const cString8& key) throw()   // 0x923ac0
    {
        return (NodeHdr**)((EA::Trace::RBTreeMap*)this)->find((EA::Trace::RBNode**)out, (const char**)&key);
    }
    void NukeSub(Node* n);                                // 0x67f670
};
struct NamesTree : StrTree { ~NamesTree() { NukeSub((Node*)a.parent); } };
struct Tree2 : StrTree { ~Tree2() { ((NukeTree*)this)->Nuke((NukeNode*)a.parent); } };
struct ParserRef {   // EA::AutoRefCount<cIParser>
    void* p;
    ~ParserRef() { if (p) ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
};
struct PtrVec {
    const char** b; const char** e; const char** c;
    ~PtrVec() { if (b && ((int*)b)[-1] != 0) operator delete(b); }
    __declspec(noinline) void grow(const char** at, const char** v);     // 0x690b80
};
struct ConsoleRef {   // EA::AutoRefCount<cICheatConsole>
    IRef* p;
    ConsoleRef(IRef* x) : p(x) { if (p) p->AddRef(); }
    ~ConsoleRef() { if (p) p->Release(); }
};
struct UniqueTag {};   // eastl::true_type (unique keys), passed by value
struct SetNode : NodeHdr { IRef* v; };
struct RefSetIter {
    NodeHdr* mpNode;
    RefSetIter() : mpNode(0) {}
    RefSetIter(NodeHdr* p) : mpNode(p) {}
    bool operator!=(const RefSetIter& o) const { return mpNode != o.mpNode; }
};
struct RefSet {
    int al;
    NodeHdr a;
    int count;
    int ext;
    void Nuke(NodeHdr* root);                                          // 0xeb6280
    ~RefSet() { Nuke(a.parent); }
    NodeHdr* InsertRaw(IRef* p);
    __declspec(noinline) InsResult Insert(const ConsoleRef& v, UniqueTag tag)   // 0x68a140
    {
        InsResult r;
        r.it = InsertRaw(v.p);
        r.ok = (r.it != 0);
        return r;
    }
    InsResult insert(const ConsoleRef& v) { return Insert(v, UniqueTag()); }
    __declspec(noinline) RefSetIter Find(const ConsoleRef& key)
    {
        NodeHdr* y = &a;
        NodeHdr* x = a.parent;
        while (x) {
            if (((SetNode*)x)->v < key.p) {
                x = x->right;
            } else {
                y = x;
                x = x->left;
            }
        }
        if (y != &a && key.p < ((SetNode*)y)->v)
            y = &a;
        return RefSetIter(y);
    }
    RefSetIter end() { return RefSetIter(&a); }
    RefSetIter erase(RefSetIter position)
    {
        RefSetIter iErase(position);
        --count;
        position.mpNode = (NodeHdr*)RBTreeIncrement((RBNode*)position.mpNode);
        eastl::RBTreeErase((eastl::rbtree_node_base*)iErase.mpNode, (eastl::rbtree_node_base*)&a);
        IRef* v = ((SetNode*)iErase.mpNode)->v;
        if (v) v->Release();
        operator delete(iErase.mpNode);
        return position;
    }
};
struct ScriptErr { const char* msg; const char* what() const { return msg; } };
struct AppCheatHandler { char pad[0x20]; AppCheatHandler(struct CheatMgr*); };            // 0x67e9a0
struct AppCheatConsole { char pad[0x28]; AppCheatConsole(const char*, struct CheatMgr*); };  // 0x67e100
struct B0 { virtual ~B0() {} };
struct B4 { virtual ~B4() {} };
struct CheatMgr : B0, B4 {
    int refcount;
    NamesTree mNames;         // +0x0c
    Tree2 mTree2;             // +0x28
    ParserRef mParser;        // +0x44
    RefSet mConsoles;         // +0x48
    virtual ~CheatMgr();                        // 0x67f910
    bool Init();                                // 0x67ed00
    bool RunCheat(const char* cmd);             // 0x67efc0
    bool Shutdown();                            // 0x67f390
    void* FindCommand(const char* name);        // 0x67f470
    void InsertConsole(IRef* c);                // 0x67f540
    void RemoveConsole(IRef* c);                // 0x67f5c0
    int  FindMatches(const char* pat, PtrVec* out);   // 0x67f710
    void RemoveCommand(const char* name);       // 0x67f9b0
};
extern "C" void __cdecl WaitingList1_Insert(void* vec, void* pos, void* value) throw(...);  // 0x00690b80
// Local spellings of the retail vector-insert helper: keep the original
// __thiscall call bytes while resolving the reference to WaitingList1_Insert.
__declspec(noinline) void ByteVec::grow(void* at, void* v) { WaitingList1_Insert(this, at, v); }
__declspec(noinline) void PtrVec::grow(const char** at, const char** v) { WaitingList1_Insert(this, (void*)at, (void*)v); }
// ---- items of slice s0067eae0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s0067d550 begin (TODO(rewrite): local stubs, replace by canonical classes)

void __cdecl operator delete[](void* p) throw();   // 0x00f47380
namespace EA { namespace Trace {
struct LogReporterOps {   // defined in UTFSpore_Win32/ealog_imp.cpp
  int FilterEnabled(const TraceHelper* rec);    // 0x00923700
  int FilterEnabled2(const LogRecord* rec);     // 0x00923740
};
} }
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedDecrement)
namespace EA {
namespace IO {
class IStream_s0067_d550 {
 public:
  IStream_s0067_d550() {}
  virtual ~IStream_s0067_d550() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetType() const = 0;
  virtual int GetAccessFlags() const = 0;
  virtual int GetState() const = 0;
  virtual bool Close() = 0;
  virtual uint32_t GetSize() const = 0;
  virtual bool SetSize(uint32_t size) = 0;
  virtual int GetPosition(int positionType) const = 0;
  virtual bool SetPosition(int position, int positionType) = 0;
  virtual uint32_t GetAvailable() const = 0;
  virtual uint32_t Read(void* pData, uint32_t nSize) = 0;        // +0x30
  virtual bool Flush() = 0;
  virtual bool Write(const void* pData, uint32_t nSize) = 0;     // +0x38
};
}
}
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct SetNode_s0067_d550 {
  SetNode_s0067_d550* mpNodeRight;
  SetNode_s0067_d550* mpNodeLeft;
  SetNode_s0067_d550* mpNodeParent;
  char mColor;
};
namespace EA {
struct IU01 {
  virtual int AddRef();   // +0x00
  virtual int Release();  // +0x04
};
}
namespace EA {
struct Arc01 {
  IU01* mpObject;
  Arc01() : mpObject(0) {}
  explicit Arc01(IU01* p) : mpObject(p) {
    if (mpObject) mpObject->AddRef();
  }
  ~Arc01() {
    if (mpObject) mpObject->Release();
  }
};
}
namespace EA {
struct ICmd {
  virtual void Execute(EA::ArgScript::cArguments* args);
  virtual const char* Description(int helpType) const;
  virtual void pad2();
  virtual int AddRef();
  virtual int Release();
};
}
namespace EA {
struct ArcICmd {
  ICmd* mpObject;
  ArcICmd() : mpObject(0) {}
  explicit ArcICmd(ICmd* p) : mpObject(p) {
    if (mpObject) mpObject->AddRef();
  }
};
}
namespace EA {
class Key {
 public:
  Key(const char* pInit);                    // 0x0057cb10 (out of line)

  char* mpBegin;        // +0x00
  char* mpEnd;          // +0x04
  char* mpCapacity;     // +0x08
  uint32_t mAllocator;  // +0x0c
};
}
namespace EA {
struct IU34 {
  virtual void pad0();
  virtual void pad1();
  virtual void pad2();
  virtual int AddRef();
  virtual int Release();
};
}
class PairA {
 public:
  explicit PairA(const EA::Arc01& src) : mpObject(src.mpObject) {
    if (mpObject) mpObject->AddRef();
  }

  uint8_t pad[0x10];     // +0x00 (key string, uninitialized here)
  EA::IU01* mpObject;    // +0x10
};
struct CommandNameList {                                        // vector<const char*> of command names
    const char** mpBegin;
    const char** mpEnd;
    const char** mpCapacity;
    uint32_t     mAllocator[2];
    CommandNameList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~CommandNameList() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const char*& operator[](uint32_t i) { return *(mpBegin + i); }
};

class ICCheatMgr {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void pad2();
  virtual void pad3();
  virtual void pad4();
  virtual void pad5();
  virtual void AddCheat(const char* pName, void* pCommand, int flag);  // +0x18
  virtual void pad7();
  virtual void pad8();
  virtual void pad9();
  virtual EA::ICmd* FindCommand(const char* pName);                                 // +0x28
  virtual int FindCommandNames(const char* pPattern, CommandNameList& names);       // +0x2c
};
struct CmdHold {   // AutoRefCount<cICommand> local
  EA::ICmd* mp;
  explicit CmdHold(EA::ICmd* p) : mp(p) { if (mp) mp->AddRef(); }
  ~CmdHold() { if (mp) mp->Release(); }
};

class IArgParser {
 public:
  virtual void pad0();
  virtual void pad1();
  virtual void pad2();
  virtual void pad3();
  virtual void pad4();
  virtual void pad5();
  virtual void pad6();
  virtual void RegisterCommand(void* pCommand);            // +0x1c
  virtual EA::ICmd* FindCommand(const char* pName);        // +0x20
};
class IConsole {
 public:
  virtual void pad0();
  virtual void pad1();
  virtual void pad2();
  virtual void pad3();
  virtual void pad4();
  virtual void Write(const char* pText);              // +0x14
  virtual void pad6();
  virtual void SetVisible(int show, uint32_t param);  // +0x1c
  virtual void Update(uint32_t param);                // +0x20
  virtual void Activate(uint32_t param);              // +0x24
};
struct ConsoleSetNode : SetNode_s0067_d550 {
  IConsole* mpConsole;  // +0x10
};
struct ConsoleSet {
  SetNode_s0067_d550 mAnchor;    // +0x4c in cCheatManager
  uint32_t mnSize;
};
class cCheatManager : public ICCheatMgr {
 public:
  uint8_t pad0[0x44 - 0x4];
  IArgParser* mParser;         // +0x44 (AutoRefCount<cIParser>)
  uint8_t pad1[0x4c - 0x48];
  ConsoleSet mConsoles;        // +0x4c
  uint8_t pad2[0x64 - 0x60];
  bool mbLogEnabled;           // +0x64

  void AddBuiltInCheats();              // @ 0x0067e480
  void BroadcastVisible(uint32_t p);    // @ 0x0067e6f0
  void BroadcastHidden(uint32_t p);     // @ 0x0067e730
  void BroadcastUpdate(uint32_t p);     // @ 0x0067e770
  void BroadcastWrite(const char* pText);      // @ 0x0067e7b0
  void ActivateConsole(uint32_t p);     // @ 0x0067e7f0
};
class CmdBase {   // EA::ArgScript::cCommandBase: vfptr + 0xc bytes -> 0x10, so members start at +0x10
 public:
  CmdBase();
  virtual void Execute(EA::ArgScript::cArguments* pArgs);
  virtual const char* Description(int idx);
  virtual void OnRegister(void* pParser, void* pState);
  virtual int AddRef();
  virtual int Release();
  virtual ~CmdBase();
  void* mParser;            // +0x04
  uint8_t pad[0x10 - 0x8];
};
class HelpCommand : public CmdBase {
 public:
  HelpCommand(cCheatManager* pManager, EA::ICmd* pRelated);
  virtual void Execute(EA::ArgScript::cArguments* args);   // 0x0067eae0
  cCheatManager* mManager;  // +0x10
  EA::ArcICmd mRelated;     // +0x14
};
class HistoryCommand : public CmdBase {
 public:
  struct ArcMgr {
    ICCheatMgr* mpObject;
    ArcMgr() : mpObject(0) {}
    explicit ArcMgr(ICCheatMgr* p) : mpObject(p) {
      if (mpObject) mpObject->AddRef();
    }
    ~ArcMgr() {
      if (mpObject) mpObject->Release();
    }
  };
  HistoryCommand(cCheatManager* pManager);
  virtual const char* Description(int idx);
  ArcMgr mOwner;  // +0x10
};
class ClearConsoleCommand : public CmdBase {
 public:
  ClearConsoleCommand(cCheatManager* pManager);
  virtual const char* Description(int idx);
  HistoryCommand::ArcMgr mOwner;  // +0x10
};
struct StrNameMapIter {
  SetNode_s0067_d550* mpNode;
  StrNameMapIter(SetNode_s0067_d550* p) : mpNode(p) {}
};
class StrNameMap {
 public:
  StrNameMapIter LowerBound(const EA::Key& key);  // @ 0x0067e5c0

  uint8_t pad[4];      // +0
  SetNode_s0067_d550 mAnchor;     // +4 (mpNodeParent = root)
};
// the destructor's view of PairB: an EASTL string (freed unless it is the one-byte empty buffer) and a command
// reference released through vtable slot 1
struct PairBString {
  char* mpBegin;         // +0x00
  char* mpEnd;           // +0x04
  char* mpCapacity;      // +0x08
  uint32_t mAllocator;   // +0x0c
  PairBString(const PairBString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  void RangeInitialize(const char* pBegin, const char* pEnd) {
    const uint32_t n = (uint32_t)(pEnd - pBegin);
    ((cString8*)this)->RangeInitialize((int)(n + 1));
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  ~PairBString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
};
struct PairBCommandRef {
  EA::IU34* mp;
  PairBCommandRef(const PairBCommandRef& x) : mp(x.mp) { if (mp) mp->AddRef(); }
  ~PairBCommandRef() { if (mp) mp->Release(); }
};
struct PairBObj {
  PairBString mKey;          // +0x00
  PairBCommandRef mpCommand; // +0x10
  ~PairBObj();
};
static char gEmptyStr[2];
class RCPlainBlock {
 public:
  RCPlainBlock() : mRefCount(0) {}
  virtual ~RCPlainBlock() {}
  int mRefCount;
};
class ConsoleStream : public EA::IO::IStream_s0067_d550, public RCPlainBlock {
 public:
  ConsoleStream(EA::IU01* pTarget);  // @ 0x0067e9a0
  ~ConsoleStream();                  // @ 0x0067ea40

  EA::Arc01 mTarget;    // +0x0c
  char* mpBegin;        // +0x10
  char* mpEnd;          // +0x14
  char* mpCapacity;     // +0x18
};
struct IDispatchSvc {
  virtual void pad0();
  virtual void pad1();
  virtual void pad2();
  virtual void pad3();
  virtual const char* Process(void* pArg);  // +0x10
};
class ConsoleDispatch {
 public:
  int Handle(void* pArg);  // @ 0x0067eab0

  uint8_t pad0[0x8];
  IDispatchSvc* mpService;      // +0x08
  uint8_t pad1[0x24 - 0xc];
  cCheatManager* mManager;      // +0x24
};
class LogReporterOps {   // EA::Trace::LogReporterOps: vfptr + 0x20 bytes -> 0x24, mTarget of a derived starts at +0x24
 public:
  LogReporterOps(int nGroup);
  virtual int Report(const EA::Trace::LogRecord& record) = 0;
  virtual bool IsFiltered(const EA::Trace::LogRecord& record);
  virtual ~LogReporterOps();
  uint8_t pad[0x24 - 0x4];
};
class CheatReporter : public LogReporterOps {
 public:
  CheatReporter(int nGroup, EA::IU01* pTarget);
  virtual bool IsFiltered(const EA::Trace::LogRecord& record) { return CheckFlagB(record) != 0; }
  int CheckFlagA(const EA::Trace::TraceHelper* pHelper);
  int CheckFlagB(const EA::Trace::LogRecord& record);

  EA::Arc01 mTarget;  // +0x24
};
// ---- items of slice s0067d550 end

// @ 0x0067e100
CheatReporter::CheatReporter(int nGroup, EA::IU01* pTarget)
: LogReporterOps(nGroup), mTarget(pTarget) {}

// @ 0x0067e160
int CheatReporter::CheckFlagA(const EA::Trace::TraceHelper* pHelper)
{
  if (pHelper->mOutputType & 1) {
    if (!(char)((EA::Trace::LogReporterOps*)this)->FilterEnabled(pHelper)) return 0;
  }
  return 1;
}

// @ 0x0067e190
int CheatReporter::CheckFlagB(const EA::Trace::LogRecord& record)
{
  if (record.mTraceHelper->mOutputType & 1) {
    if (!(char)((EA::Trace::LogReporterOps*)this)->FilterEnabled2(&record)) return 0;
  }
  return 1;
}

// @ 0x0067e220
HelpCommand::HelpCommand(cCheatManager* pManager, EA::ICmd* pRelated)
: mManager(pManager), mRelated(pRelated) {}

// @ 0x0067e310
HistoryCommand::HistoryCommand(cCheatManager* pManager)
: mOwner(pManager) {}

// @ 0x0067e370
const char* HistoryCommand::Description(int idx)
{
  switch (idx) {
    case 0:
    case 1:
      return "[<items:int>] Lists the last n commands in the command history";
    default:
      return 0;
  }
}

// @ 0x0067e3f0
ClearConsoleCommand::ClearConsoleCommand(cCheatManager* pManager)
: mOwner(pManager) {}

// @ 0x0067e450
const char* ClearConsoleCommand::Description(int idx)
{
  switch (idx) {
    case 0:
    case 1:
      return "Clears the debug console";
    default:
      return 0;
  }
}

// @ 0x0067e480
void cCheatManager::AddBuiltInCheats()
{
  CmdHold hold(mParser->FindCommand("help"));
  EA::ICmd* pCmd = hold.mp;
  if (pCmd) mParser->RegisterCommand(pCmd);
  HelpCommand* pH = new ("App/CheatManager", 0, 0, 0, 0) HelpCommand(this, pCmd);
  AddCheat("help", pH, 0);
  HistoryCommand* pI = new ("App/CheatManager", 0, 0, 0, 0) HistoryCommand(this);
  AddCheat("history", pI, 0);
  ClearConsoleCommand* pC = new ("App/CheatManager", 0, 0, 0, 0) ClearConsoleCommand(this);
  AddCheat("clear", pC, 0);
}

struct StrNameNode_0067e5c0 : public SetNode_s0067_d550 {
  EA::Key mKey;          // +0x10
};
// eastl::map's comparator: C strings, case ignored.
struct StrNameLess_0067e5c0 {
  bool operator()(const char* a, const char* b) const { return _stricmp(a, b) < 0; }
};

// @ 0x0067e5c0
StrNameMapIter StrNameMap::LowerBound(const EA::Key& key)
{
  StrNameLess_0067e5c0 compare;
  StrNameNode_0067e5c0* pCurrent = (StrNameNode_0067e5c0*)mAnchor.mpNodeParent;
  StrNameNode_0067e5c0* pRangeEnd = (StrNameNode_0067e5c0*)&mAnchor;
  while (pCurrent) {
    if (!compare(pCurrent->mKey.mpBegin, key.mpBegin)) {
      pRangeEnd = pCurrent;
      pCurrent = (StrNameNode_0067e5c0*)pCurrent->mpNodeLeft;
    } else {
      pCurrent = (StrNameNode_0067e5c0*)pCurrent->mpNodeRight;
    }
  }
  return StrNameMapIter(pRangeEnd);
}

// @ 0x0067e610
PairA* __stdcall NewPairA(const EA::Arc01& src)
{
  PairA* p = (PairA*)operator new(0x14, "App", 0, 0, EA_ALLOC_H, 0xd1);
  ::new (&p->mpObject) EA::Arc01(src.mpObject);
  return p;
}

// @ 0x0067e6f0
void cCheatManager::BroadcastVisible(uint32_t param)
{
  if (mbLogEnabled) {
    SetNode_s0067_d550* end = (SetNode_s0067_d550*)&mConsoles;
    SetNode_s0067_d550* it = mConsoles.mAnchor.mpNodeLeft;
    while (it != end) {
      ((ConsoleSetNode*)it)->mpConsole->SetVisible(1, param);
      it = (SetNode_s0067_d550*)RBTreeIncrement((RBNode*)it);
    }
  }
}

// @ 0x0067e730
void cCheatManager::BroadcastHidden(uint32_t param)
{
  SetNode_s0067_d550* end = (SetNode_s0067_d550*)&mConsoles;
  SetNode_s0067_d550* it = mConsoles.mAnchor.mpNodeLeft;
  while (it != end) {
    ((ConsoleSetNode*)it)->mpConsole->SetVisible(0, param);
    it = (SetNode_s0067_d550*)RBTreeIncrement((RBNode*)it);
  }
}

// @ 0x0067e770
void cCheatManager::BroadcastUpdate(uint32_t param)
{
  if (mbLogEnabled) {
    SetNode_s0067_d550* end = (SetNode_s0067_d550*)&mConsoles;
    SetNode_s0067_d550* it = mConsoles.mAnchor.mpNodeLeft;
    while (it != end) {
      ((ConsoleSetNode*)it)->mpConsole->Update(param);
      it = (SetNode_s0067_d550*)RBTreeIncrement((RBNode*)it);
    }
  }
}

// @ 0x0067e7b0
void cCheatManager::BroadcastWrite(const char* param)
{
  SetNode_s0067_d550* end = (SetNode_s0067_d550*)&mConsoles;
  SetNode_s0067_d550* it = mConsoles.mAnchor.mpNodeLeft;
  while (it != end) {
    ((ConsoleSetNode*)it)->mpConsole->Write(param);
    it = (SetNode_s0067_d550*)RBTreeIncrement((RBNode*)it);
  }
}

// @ 0x0067e7f0
void cCheatManager::ActivateConsole(uint32_t param)
{
  SetNode_s0067_d550* end = (SetNode_s0067_d550*)&mConsoles;
  SetNode_s0067_d550* it = mConsoles.mAnchor.mpNodeLeft;
  while (it != end) {
    ((ConsoleSetNode*)it)->mpConsole->Activate(param);
    it = (SetNode_s0067_d550*)RBTreeIncrement((RBNode*)it);
  }
}

// @ 0x0067e830
PairBObj::~PairBObj()
{
}

// @ 0x0067e890
__declspec(noinline) Node* StrTree::NewNodeFromKey(const cString8* k)
{
  Node* p = (Node*)operator new(0x20, "App", 0, 0, EA_ALLOC_H, 0xd1);
  ::new ((void*)&p->v) EA::Key((const char*)k);
  return p;
}

// @ 0x0067e900
PairB::PairB(const PairB& x)
    : k(x.k), v(x.v)
{
    if (v) v->AddRef();
}

// @ 0x0067e9a0
ConsoleStream::ConsoleStream(EA::IU01* pTarget)
: mTarget(pTarget) {
  mpBegin = gEmptyStr;
  mpEnd = gEmptyStr;
  mpCapacity = gEmptyStr + 1;
}

// Destruction view of ConsoleStream (0x0067ea40): the original stores no vtable of its own on entry (novtable).
class __declspec(novtable) ConsoleStreamDtorView_67ea40 : public EA::IO::IStream_s0067_d550, public RCPlainBlock {
 public:
  ~ConsoleStreamDtorView_67ea40();
  EA::Arc01 mTarget;    // +0x0c
  char* mpBegin;        // +0x10
  char* mpEnd;          // +0x14
  char* mpCapacity;     // +0x18
};

// @ 0x0067ea40
ConsoleStreamDtorView_67ea40::~ConsoleStreamDtorView_67ea40()
{
  if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
}

// @ 0x0067eab0
int ConsoleDispatch::Handle(void* pArg)
{
  const char* v = mpService->Process(pArg);
  mManager->BroadcastWrite(v);
  return 0;
}

// @ 0x0067eae0
void HelpCommand::Execute(EA::ArgScript::cArguments* args)
{
    int argc;
    char const* const* arguments = args->MainArguments(&argc, 0, 1);
    const char* pattern = "*";
    if (argc > 0)
        pattern = *arguments;
    CommandNameList names;
    const int matches = mManager->FindCommandNames(pattern, names);
    if (names.size() > 0) {
        int helpType = 0;   // brief, unless one command was asked for
        if (matches == 1) helpType = matches;
        if (args->HasFlag("full")) helpType = 1;
        if (args->HasFlag("html")) helpType = 2;
        const int count = (int)names.size();
        for (int i = 0; i < count; ++i) {
            EA::ICmd* command = mManager->FindCommand(names[i]);
            const char* description = command->Description(helpType);
            if (!description) {
                description = command->Description(1);
                if (!description)
                    description = command->Description(0);
            }
            if (helpType == 0)
                Output_00841000(mParser, "%-20s: %s\n", names[i], description ? description : "no description");
            else
                Output_00841000(mParser, "%-20s\n%s\n", names[i], description ? description : "no description");
        }
    } else {
        Output_00841000(mParser, "command not found\n");
    }
}

// @ 0x0067ec70
void Cmd_ec70::Execute(void* args)
{
    char const* const* r = ((EA::ArgScript::cArguments*)args)->MainArguments((int*)&args, 0, 1);
    unsigned v = 0x32;
    if ((int)args > 0)
        v = ((unsigned (__thiscall*)(void*, const char*))VT(p4)[0x9c / 4])(p4, *r);
    ((cCheatManager*)p10)->ActivateConsole(v);
}

// @ 0x0067ecb0
void Cmd_ecb0::Execute(void* args)
{
    ((EA::ArgScript::cArguments*)args)->MainArguments((int*)&args, 0, 0);
    char* base = (char*)p10;
    for (void* n = *(void**)(base + 0x50); n != base + 0x4c;
         n = RBTreeIncrement((RBNode*)n)) {
        void* o = *(void**)((char*)n + 0x10);
        ((void (__thiscall*)(void*))VT(o)[0x18 / 4])(o);
    }
}

struct CheatHandler_0067ed00 {
    int mData[8];
    CheatHandler_0067ed00(CheatMgr* manager);   // 0x0067e9a0
    static void* operator new(size_t size, const char* name) { return ::operator new(size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
struct CheatConsole_0067ed00 {
    int mData[10];
    CheatConsole_0067ed00(const char* name, CheatMgr* manager);   // 0x0067e100
    static void* operator new(size_t size, const char* name) { return ::operator new(size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
struct CheatParser_0067ed00 {
    virtual void AddRef();   // +0x00
    virtual void Release();   // +0x04
    virtual void Init();   // +0x08
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Start();   // +0x30
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void SetHandler(CheatHandler_0067ed00* handler);   // +0xbc
};
struct CheatTrace_0067ed00 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void AddConsole(CheatConsole_0067ed00* console);   // +0x1c
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Configure(const char* console, const char* name, int level);   // +0x30
};
struct CheatParserRef_0067ed00 {
    CheatParser_0067ed00* mpObject;
    CheatParserRef_0067ed00& operator=(CheatParser_0067ed00* object)
    {
        if (object != mpObject) {
            CheatParser_0067ed00* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    CheatParser_0067ed00* operator->() const { return mpObject; }
    operator CheatParser_0067ed00*() const { return mpObject; }
    bool operator!() const { return mpObject == 0; }
};
// @ 0x0067ed00
bool CheatMgr::Init()
{
    CheatParserRef_0067ed00& parser = (CheatParserRef_0067ed00&)mParser;
    if ((CheatParser_0067ed00*)parser == 0) {
        parser = (CheatParser_0067ed00*)((void*)::EA::ArgScript::CreateParser());
        parser->Init();
        ((cCheatManager*)this)->AddBuiltInCheats();
        parser->SetHandler(new ("App/CheatManager") CheatHandler_0067ed00(this));
        parser->Start();
        CheatTrace_0067ed00* const trace = (CheatTrace_0067ed00*)EA::Trace::GetServer();
        if (trace) {
            trace->AddConsole(new ("App/CheatManager") CheatConsole_0067ed00("AppConsole", this));
            trace->Configure("AppConsole", 0, 100);
            trace->Configure("AppConsole", "Console", 1);
        }
        return true;
    }
    return false;
}

// @ 0x0067ee60
PairB::PairB(const cString8& key, ICmdRef* const& val)
    : k(key), v(val)
{
    if (v) v->AddRef();
}

// @ 0x0067eef0
__declspec(noinline) Node* StrTree::NewNodeFromPair(const PairB* val)
{
    Node* n = (Node*)operator new(0x24, "App", 0, 0, EA_ALLOC_H, 0xd1);
    ::new((void*)&n->v) PairB(*val);
    return n;
}

// @ 0x0067ef60
bool Cmd_ef60::Execute(const char* s, int len)
{
    if (s[len] == 0) {
        p0c->BroadcastWrite(s);
        return true;
    }
    ((BasicString*)&str10)->assign(s, s + len);
    p0c->BroadcastWrite(*(char**)&str10);
    return true;
}

struct CheatRunner_0067efc0 {   // EA::ArgScript::cIParser, the slots RunCheat needs
    virtual void AddRef();
    virtual void Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Execute(const char* line);   // +0x40
};
struct CheatTreeIter_0067efc0 {
    NodeHdr* mpNode;
    CheatTreeIter_0067efc0(NodeHdr* pNode) : mpNode(pNode) {}
    CheatTreeIter_0067efc0(const CheatTreeIter_0067efc0& x) : mpNode(x.mpNode) {}
    bool operator!=(const CheatTreeIter_0067efc0& x) const { return mpNode != x.mpNode; }
};
struct CheatTree_0067efc0 : StrTree {   // eastl::map<string8, AutoRefCount<cICommand>>
    CheatTreeIter_0067efc0 end() { return CheatTreeIter_0067efc0(&a); }
    CheatTreeIter_0067efc0 find(const cString8& key) throw();   // 0x923ac0
};
// @ 0x0067efc0
bool CheatMgr::RunCheat(const char* cmd)
{
    bool ok = false;
    if (mParser.p) {
        try {
            ((CheatRunner_0067efc0*)mParser.p)->Execute(cmd);
            ok = true;
            int length;
            const char* name = NextToken(cmd, &length, " \t\n\r\x0b\x0c");
            if (((CheatTree_0067efc0&)mTree2).find(cString8(name, length)) != ((CheatTree_0067efc0&)mTree2).end()) {
                EA::Messaging::Server* server = SP::MessageServer();
                if (server)
                    server->MessageSend(0x4bef1e3, 0, 0);
            }
        } catch (ScriptErr& e) {
            ((cCheatManager*)this)->BroadcastWrite(e.what());
            ((cCheatManager*)this)->BroadcastWrite("\n");
        }
    }
    return ok;
}

// @ 0x0067f0c0
void StrTree::InsertKey(InsResult* out, const cString8* key, char)
{
    NodeHdr* pCurrent = a.parent;
    NodeHdr* pLowerBound = &a;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = _stricmp(key->b, ((Node*)pCurrent)->v.k.b) < 0;
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = pCurrent->left;
        else
            pCurrent = pCurrent->right;
    }
    NodeHdr* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != a.left) {
            pLowerBound = (NodeHdr*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pLowerBound);
        } else {
            int side;
            if (pLowerBound == &a || _stricmp(key->b, ((Node*)pLowerBound)->v.k.b) < 0)
                side = 0;
            else
                side = 1;
            Node* const pNodeNew = NewNodeFromKey(key);
            RBTreeInsert_009216a0(pNodeNew, pLowerBound, &a, side);
            count += 1;
            out->it = pNodeNew;
            out->ok = true;
            return;
        }
    }
    if (_stricmp(((Node*)pLowerBound)->v.k.b, key->b) < 0) {
        int side;
        if (pParent == &a || _stricmp(key->b, ((Node*)pParent)->v.k.b) < 0)
            side = 0;
        else
            side = 1;
        Node* const pNodeNew = NewNodeFromKey(key);
        RBTreeInsert_009216a0(pNodeNew, pParent, &a, side);
        count += 1;
        out->it = pNodeNew;
        out->ok = true;
        return;
    }
    out->it = pLowerBound;
    out->ok = false;
}

// @ 0x0067f1f0
NodeHdr** StrTree::InsertAt(NodeHdr** out, NodeHdr* at, const PairB* val, char flag)
{
    int left;
    if (!flag && at != &a && _stricmp(val->k.b, ((Node*)at)->v.k.b) >= 0) left = 1; else left = 0;
    Node* nn = NewNodeFromPair(val);
    RBTreeInsert_009216a0(nn, at, &a, left);
    NodeHdr** pOut = out;
    count += 1;
    *pOut = nn;
    return pOut;
}
namespace EA { namespace Trace { void * GetServer(); } }

namespace port_0067f260 {
struct EmptyTag {};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
__forceinline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side)
{
    ::RBTreeInsert_009216a0((NodeHdr*)pNode, (NodeHdr*)pNodeParent, (NodeHdr*)pNodeAnchor, side);
}
// eastl::string8
struct MapKey {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    const char* c_str() const { return mpBegin; }
};
struct Less {
    bool operator()(const MapKey& a, const MapKey& b) const { return _stricmp(a.c_str(), b.c_str()) < 0; }
};
struct ValueNode : Node {
    MapKey mKey;            // +0x10
};
struct Iterator {
    ValueNode* mpNode;
    Iterator(ValueNode* pNode) : mpNode(pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
};
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& i, bool b) : first(i), second(b) {}
};
// eastl::rbtree
struct Tree {
    Less     mCompare;
    Node     mAnchor;       // +0x04
    unsigned mnSize;        // +0x14
    __forceinline ValueNode* DoCreateNode(const MapKey& value)   // 0x0067eef0
    {
        return (ValueNode*)((::StrTree*)this)->NewNodeFromPair((const ::PairB*)&value);
    }
    Iterator DoInsertValueImpl(Node* pNodeParent, const MapKey& value, bool bForceToLeft);
    InsertResult DoInsertValue(const MapKey& value, EmptyTag);
};
Iterator Tree::DoInsertValueImpl(Node* pNodeParent, const MapKey& value, bool bForceToLeft)
{
    int side;
    if (bForceToLeft || pNodeParent == &mAnchor || mCompare(value, ((const ValueNode*)pNodeParent)->mKey))
        side = 0;
    else
        side = 1;
    ValueNode* const pNodeNew = DoCreateNode(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return Iterator(pNodeNew);
}

// @ 0x0067f260
InsertResult Tree::DoInsertValue(const MapKey& value, EmptyTag)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = mCompare(value, ((const ValueNode*)pCurrent)->mKey);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = pCurrent->mpNodeLeft;
        else
            pCurrent = pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.mpNodeLeft) {
            pLowerBound = (port_0067f260::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        } else {
            const Iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return InsertResult(itResult, true);
        }
    }
    if (mCompare(((const ValueNode*)pLowerBound)->mKey, value)) {
        const Iterator itResult(DoInsertValueImpl(pParent, value, false));
        return InsertResult(itResult, true);
    }
    return InsertResult(Iterator((ValueNode*)pLowerBound), false);
}
}  // namespace port_0067f260

__forceinline void StrTree::InsertPair(InsResult* out, const PairB* v, char)
{
    port_0067f260::InsertResult r = ((port_0067f260::Tree*)this)->DoInsertValue(*(const port_0067f260::MapKey*)v, port_0067f260::EmptyTag());
    out->it = (NodeHdr*)r.first.mpNode;
}

struct il2c_vc0_s0067f390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int);
};
struct il2c_vc1_s0067f390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc2_s0067f390 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0067f390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc4_s0067f390 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01401b64[];
int __cdecl FUN_009234c0(...);
struct C_00eb6280_s0067f390 { void FUN_00eb6280(unsigned int); };
struct G0_0067f390 {
    int v_l16;
    __forceinline G0_0067f390() {
        v_l16 = (int)((int)(0));
    }
    __forceinline ~G0_0067f390() {
        if (((int)(v_l16)) != (int)(0)) {
            ((il2c_vc2_s0067f390*)(((int)(v_l16))))->s1();
        }
    }
};
// @ 0x0067f390
bool CheatMgr::Shutdown()
{
    int t1005 = *(int*)((char*)this + 68);
    if (t1005 != 0) {
        int t1008 = (int)EA::Trace::GetServer();
        if (t1008 != 0) {
            G0_0067f390 o0;
            if ((unsigned char)(((int)((il2c_vc0_s0067f390*)t1008)->s11((int)g_01401b64, (int)((int)((int)&o0.v_l16))))) != 0) {
                ((il2c_vc1_s0067f390*)t1008)->s8(o0.v_l16);
            }
        }
        ((il2c_vc3_s0067f390*)*(int*)((char*)this + 68))->s3();
        int t1038 = *(int*)((char*)this + 68);
        if (t1038 != 0) {
            *(int*)((char*)this + 68) = 0;
            ((il2c_vc4_s0067f390*)t1038)->s1();
        }
        int t1046 = (int)this + 72;
        ((C_00eb6280_s0067f390*)t1046)->FUN_00eb6280((unsigned int)*(int*)((char*)t1046 + 12));
        int t1051 = t1046 + 4;
        *(int*)((char*)t1046 + 8) = t1051;
        *(int*)((char*)t1046 + 12) = 0;
        *(unsigned char*)((char*)t1046 + 16) = (unsigned char)(0);
        *(int*)((char*)t1046 + 20) = 0;
        *(int*)t1051 = t1051;
        return (bool)(1);
    }
    return (bool)(0);
}

// @ 0x0067f470
void* CheatMgr::FindCommand(const char* name)
{
    NodeHdr* pNode;
    {
        const cString8 key(name);
        pNode = *mNames.find(&pNode, key);
    }
    if (pNode != &mNames.a)
        return ((Node*)pNode)->v.v;
    return 0;
}

// @ 0x0067f540
void CheatMgr::InsertConsole(IRef* c)
{
    mConsoles.insert(c);
}

// @ 0x0067f5c0
void CheatMgr::RemoveConsole(IRef* c)
{
    RefSetIter it = mConsoles.Find(c);
    if (it != mConsoles.end()) {
        mConsoles.erase(it);
    }
}

// @ 0x0067f640
void ByteVec::PushCString(void** v)
{
    void* p = begin;
    if (p < end) {
        begin = (char*)p + 4;
        if (p) {
            *(void**)p = *v;
            return;
        }
    } else {
        grow(p, v);
    }
}

// @ 0x0067f670
void StrTree::NukeSub(Node* n)
{
    while (n) {
        NukeSub((Node*)n->right);
        Node* next = (Node*)n->left;
        ((PairBInl*)&n->v)->~PairBInl();
        operator delete(n);
        n = next;
    }
}

// @ 0x0067f710
int CheatMgr::FindMatches(const char* pat, PtrVec* out)
{
    NodeHdr* it = mNames.a.left;
    int n = 0;
    NodeHdr* anchor = &mNames.a;
    int count = n;
    if (it != anchor) {
        do {
            const char* name = ((Node*)it)->v.k.b;
            if (EA::Text::WildcardMatch(name, pat, false)) {
                const char* val = ((Node*)it)->v.k.b;   // read again after the call, as retail does
                const char** p = out->e;
                if (p < out->c) {
                    out->e = p + 1;
                    if (p) *p = val;
                } else {
                    out->grow(p, &val);
                }
                count++;
            }
            it = (NodeHdr*)RBTreeIncrement((RBNode*)it);
        } while (it != anchor);
        n = count;
    }
    return n;
}

// @ 0x0067f790
NodeHdr** StrTree::InsertHint(NodeHdr** out, NodeHdr* pos, const PairB* val, int)
{
    if (pos != a.right && pos != &a) {
        NodeHdr* next = (NodeHdr*)RBTreeIncrement((RBNode*)pos);
        if (_stricmp(((Node*)pos)->v.k.b, val->k.b) < 0 &&
            _stricmp(val->k.b, ((Node*)next)->v.k.b) < 0) {
            if (pos->right == 0) {
                InsertAt(out, pos, val, 0);
                return out;
            }
            InsertAt(out, next, val, 1);
            return out;
        }
        InsResult r;
        InsertPair(&r, val, 0);
        *out = r.it;
        return out;
    }
    if (count != 0 && _stricmp(((Node*)a.right)->v.k.b, val->k.b) < 0) {
        InsertAt(out, a.right, val, 0);
        return out;
    }
    InsResult r;
    InsertPair(&r, val, 0);
    *out = r.it;
    return out;
}

// @ 0x0067f910
CheatMgr::~CheatMgr()
{
}

// @ 0x0067f9b0
void CheatMgr::RemoveCommand(const char* name)
{
    void* const pListener = mParser.p;
    if (pListener) TC1(void, pListener, 0x18, const char*, name);
    NodeHdr* pNode;
    {
        const cString8 key(name);
        mNames.find(&pNode, key);
    }
    if (pNode != &mNames.a) {
        mNames.count -= 1;
        RBTreeIncrement((RBNode*)pNode);
        eastl::RBTreeErase((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)&mNames.a);
        ((Node*)pNode)->v.~PairB();
        operator delete(pNode);
    }
}

// ---- items of slice s0067fab0 begin
// Multi-base App::CheatManager constructor: install the ref-count base vtable
// at +4, zero the refcount, install the two primary vtables, then set up the
// three self-linked list heads (at +0x10, +0x2c and +0x4c) and trailing fields.
// There is no header for this class under src/game/include, so a stand-in view
// with the exact field offsets the retail constructor writes is used here.
extern "C" char g_1401b78[];   // 0x01401b78 vtbl App::CheatManager
extern "C" char g_1401b74[];   // 0x01401b74 vtbl App::CheatManager (second base)
#pragma intrinsic(_ReadWriteBarrier)
struct CheatManager_s0067fab0 {
  void* vt0;        // +0x00
  void* vt4;        // +0x04
  unsigned f8;      // +0x08
  unsigned char fc; // +0x0c
  void* f10;        // +0x10
  void* f14;        // +0x14
  unsigned f18;     // +0x18
  union { unsigned char f1c; unsigned f1cWord; }; // +0x1c (dword, then a byte)
  unsigned f20;     // +0x20
  unsigned pad24;   // +0x24 (unwritten gap)
  unsigned char f28; // +0x28
  void* f2c;        // +0x2c
  void* f30;        // +0x30
  unsigned f34;     // +0x34
  union { unsigned f38; unsigned char f38Byte; }; // +0x38 (dword, then a byte)
  unsigned f3c;     // +0x3c
  unsigned pad40;   // +0x40 (unwritten gap)
  unsigned f44;     // +0x44
  unsigned pad48;   // +0x48 (unwritten gap)
  void* f4c;        // +0x4c
  void* f50;        // +0x50
  unsigned f54;     // +0x54
  unsigned char f58; // +0x58
  unsigned f5c;     // +0x5c
  unsigned pad60;   // +0x60 (unwritten gap)
  unsigned char f64; // +0x64
};

// @ 0x0067fab0
CheatManager_s0067fab0* __fastcall CheatManager_s0067fab0_ctor(CheatManager_s0067fab0* p) {
  p->vt4 = ((char*)kRefCountBaseVtbl);
  _ReadWriteBarrier();
  p->f8 = 0;
  p->vt0 = g_1401b78;
  p->vt4 = g_1401b74;
  p->fc = 0;
  p->f14 = 0; _ReadWriteBarrier();
  p->f18 = 0; _ReadWriteBarrier();
  p->f1cWord = 0; _ReadWriteBarrier();
  p->f18 = 0; _ReadWriteBarrier();
  p->f1c = 0; _ReadWriteBarrier();
  p->f20 = 0;
  _ReadWriteBarrier();
  p->f10 = (char*)p + 0x10;
  p->f14 = (char*)p + 0x10;
  p->f28 = 0;
  p->f30 = 0; p->f34 = 0; p->f38 = 0;
  _ReadWriteBarrier();
  p->f2c = (char*)p + 0x2c;
  p->f30 = (char*)p + 0x2c;
  p->f34 = 0;
  p->f38Byte = 0;
  p->f3c = 0;
  p->f44 = 0;
  p->f50 = 0;
  _ReadWriteBarrier();
  char* const n4c = (char*)p + 0x4c;
  *(unsigned*)(n4c + 8) = 0;
  *(unsigned*)(n4c + 0xc) = 0;
  _ReadWriteBarrier();
  p->f4c = n4c;
  p->f50 = n4c;
  p->f54 = 0;
  p->f58 = 0;
  p->f5c = 0;
  p->f64 = 1;
  return p;
}

// ---------------------------------------------------------------------------
// 0x0067fc50: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0067fc50 {
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct Command {
    virtual void Method0(); virtual void Method1(); virtual void Method2();
    virtual void AddRef();
    virtual void Release();
};
struct CommandPtr {
    Command* mpObject;
    CommandPtr() : mpObject(0) {}
    CommandPtr(const CommandPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CommandPtr() { if (mpObject) mpObject->Release(); }
    CommandPtr& operator=(Command* pNew)
    {
        Command* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
__forceinline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side)
{
    ::RBTreeInsert_009216a0((NodeHdr*)pNode, (NodeHdr*)pNodeParent, (NodeHdr*)pNodeAnchor, side);
}
struct InsertTag { bool mbUnique; };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
};
struct InsertResult {
    Node* mpNode;
    bool  mbInserted;
    InsertResult(Node* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
};
static __forceinline bool IsLess(const String& a, const String& b) { return _stricmp(a.mpBegin, b.mpBegin) < 0; }
struct Pair {
    String     mKey;        // +0x00
    CommandPtr mValue;      // +0x10
    Pair(const String& key, const CommandPtr& value) : mKey(key), mValue(value) {}
};
struct PairNode : Node {
    Pair mPair;             // +0x10
};
struct KeyNode : Node {
    String mKey;            // +0x10
};
// eastl::map<string, CommandPtr, ...>
struct CommandMap {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    Iterator lower_bound(const String& key) const;                           // 0x0067e5c0
    Iterator insert(Iterator position, const Pair& value, InsertTag tag);    // 0x0067f790
    CommandPtr& operator[](const String& key);                               // 0x0067fb80
};
// eastl::set<string, ...>
struct NameSet {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    Node* DoCreateNode(const String& key);                                   // 0x0067e890
    InsertResult insert(const String& key, InsertTag tag);                   // 0x0067f0c0
};
// These bodies are here, as in the original templates: cl then knows that they do not change the key.
__declspec(noinline) Iterator CommandMap::lower_bound(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(((const PairNode*)pCurrent)->mPair.mKey, key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
__declspec(noinline) CommandPtr& CommandMap::operator[](const String& key)
{
    Iterator it = lower_bound(key);
    if (it.mpNode == &mAnchor || IsLess(key, ((PairNode*)it.mpNode)->mPair.mKey)) {
        InsertTag tag;
        tag.mbUnique = false;
        it = insert(it, Pair(key, CommandPtr()), tag);
    }
    return ((PairNode*)it.mpNode)->mPair.mValue;
}
__declspec(noinline) Node* NameSet::DoCreateNode(const String& key)
{
    KeyNode* const pNode = (KeyNode*)operator new[](sizeof(KeyNode), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
    if (pNode)
        new (&pNode->mKey) String(key);
    return pNode;
}
__declspec(noinline) InsertResult NameSet::insert(const String& key, InsertTag)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bLess = true;
    while (pCurrent) {
        bLess = IsLess(key, ((KeyNode*)pCurrent)->mKey);
        pLowerBound = pCurrent;
        pCurrent = bLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bLess) {
        if (pLowerBound == mAnchor.mpNodeLeft) {
            const int side = (pParent == &mAnchor || IsLess(key, ((KeyNode*)pParent)->mKey)) ? 0 : 1;
            Node* const pNode = DoCreateNode(key);
            RBTreeInsert(pNode, pParent, &mAnchor, side);
            ++mnSize;
            return InsertResult(pNode, true);
        }
        pLowerBound = (port_0067fc50::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
    }
    if (IsLess(((KeyNode*)pLowerBound)->mKey, key)) {
        const int side = (pParent == &mAnchor || IsLess(key, ((KeyNode*)pParent)->mKey)) ? 0 : 1;
        Node* const pNode = DoCreateNode(key);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return InsertResult(pNode, true);
    }
    return InsertResult(pLowerBound, false);
}
struct Parser {
    virtual void Method0(); virtual void Method1(); virtual void Method2(); virtual void Method3(); virtual void Method4();
    virtual void AddCommand(const char* pName, Command* pCommand);
};
struct CommandManager {
    int        mData[3];
    CommandMap mCommands;       // +0x0c
    NameSet    mHiddenNames;    // +0x28
    Parser*    mpParser;        // +0x44
    void AddCommand(const char* pName, Command* pCommand, bool bHidden);
};

}  // namespace port_0067fc50

// ---------------------------------------------------------------------------
// 0x0067fb80: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0067fb80 {
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
// eastl::string8
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String()
    {
        mpBegin = (char*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const char* c_str() const { return mpBegin; }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        ((::cString8*)this)->RangeInitialize((int)(n + 1));
        memcpy(mpBegin, pBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
};
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    String first;
    ObjectPtr second;
    Pair(const String& a, const ObjectPtr& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
__forceinline Node* RBTreeIncrement(const Node* pNode) { return (Node*)::RBTreeIncrement((RBNode*)pNode); }
__forceinline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side)
{
    ::RBTreeInsert_009216a0((NodeHdr*)pNode, (NodeHdr*)pNodeParent, (NodeHdr*)pNodeAnchor, side);
}
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<String, ObjectPtr>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const String& a, const String& b) { return _stricmp(a.c_str(), b.c_str()) < 0; }
    static const String& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const String& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x0067f790
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    ObjectPtr& operator[](const String& key);
};
__declspec(noinline) Iterator Map::lower_bound(const String& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)operator new[](sizeof(ValueNode), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = (port_0067fb80::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x0067fb80
ObjectPtr& Map::operator[](const String& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, ObjectPtr()));
    return it->second;
}
}  // namespace port_0067fb80

namespace port_0067fc50 {
// @ 0x0067fc50
void CommandManager::AddCommand(const char* pName, Command* pCommand, bool bHidden)
{
    Parser* const pParser = mpParser;
    if (pParser)
        pParser->AddCommand(pName, pCommand);
    mCommands[String(pName)] = pCommand;
    if (bHidden) {
        const String name(pName);
        InsertTag tag;
        tag.mbUnique = false;
        mHiddenNames.insert(name, tag);
    }
}
}  // namespace port_0067fc50
// ---- items of slice s0067fab0 end

// @ 0x0120c9e0 __unwindfunclet$?NewPairA@@YGPAVPairA@@ABUArc01@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0067e610)

// @ 0x0120c0f8 __ehhandler$?NukeSub@StrTree@@QAEXPAUNode@@@Z
// (the unwind funclet the compiler emits for the function at 0x0067f670)
