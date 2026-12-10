// src/game/SPEngine/SPAppSystem.cpp -- migrated from slice(s) s011cd0f0, s011c5230, s007ea440, s007e9a00, s007e8ba0, s007e7d00, s007e70b0, s007e6210, s007e5220 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/CommandLine.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/SSL/SSLManager.h"
#include "EA/Stopwatch.h"
#include "SP/cAppStateManager.h"
#include "SP/cCommandServer.h"
#include "SP/cConfigManager.h"
#include "SP/cGraphicsSystem.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cTelemetry.h"
#include "EA/Allocator/ICoreAllocator.h"
extern "C" {
long __cdecl _InterlockedExchange(long volatile*, long);
long __cdecl _InterlockedIncrement(long volatile*);
long __cdecl _InterlockedDecrement(long volatile*);
long __cdecl _InterlockedExchangeAdd(long volatile*, long);
unsigned long __readfsdword(unsigned long);
}
#pragma intrinsic(_InterlockedExchange, _InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd, __readfsdword)
#include "SP/cAsyncResourceManager.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Messaging/Server.h"
#include "EA/Allocator/ZoneObject.h"
using EA::Allocator::ZoneObject;
using EA::Messaging::Server;

#include "EA/LimitStopwatch.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "eastl/string.h"
#include "eastl/vector.h"
using EA::CommandLine;
using EA::LimitStopwatch;
using EA::Variant;
using EA::ArgScript::cArguments;
using EA::ArgScript::cArgumentSpec;
using EA::ArgScript::cCommandBase;
using EA::ResourceMan::Key;
using EA::SSL::SSLManager;
using SP::cAppStateManager;
using SP::cCommandServer;
using SP::cConfigManager;
using SP::cGraphicsSystem;
using SP::cPropertyList;
using SP::cPropertyManager;
using SP::cTelemetry;

typedef unsigned long DWORD;
typedef int BOOL;
typedef void* HANDLE;
typedef void* HMODULE;
typedef void* HWND;
typedef void* HHOOK;
typedef unsigned long ULONG_PTR;
typedef long LRESULT;
typedef unsigned int WPARAM;
typedef long LPARAM;
typedef short SHORT;

extern "C" {
__declspec(dllimport) DWORD __stdcall GetCurrentProcessId(void);
__declspec(dllimport) HANDLE __stdcall OpenProcess(DWORD, BOOL, DWORD);
__declspec(dllimport) BOOL __stdcall GetProcessAffinityMask(HANDLE, ULONG_PTR*, ULONG_PTR*);
__declspec(dllimport) BOOL __stdcall SetProcessAffinityMask(HANDLE, ULONG_PTR);
__declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE);
__declspec(dllimport) HWND __stdcall GetForegroundWindow(void);
__declspec(dllimport) DWORD __stdcall GetWindowThreadProcessId(HWND, DWORD*);
__declspec(dllimport) SHORT __stdcall GetAsyncKeyState(int);
__declspec(dllimport) HHOOK __stdcall SetWindowsHookExA(int, void*, HMODULE, DWORD);
__declspec(dllimport) BOOL __stdcall UnhookWindowsHookEx(HHOOK);
__declspec(dllimport) LRESULT __stdcall CallNextHookEx(HHOOK, int, WPARAM, LPARAM);
__declspec(dllimport) HMODULE __stdcall GetModuleHandleA(const char*);
__declspec(dllimport) void __stdcall GetSystemInfo(void*);
__declspec(dllimport) long __cdecl wcstol(const wchar_t*, wchar_t**, int);
__declspec(dllimport) long __cdecl _wtol(const wchar_t*);
__declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t*, const wchar_t*, size_t);
long __cdecl atol(const char*);
void* __cdecl memcpy(void*, const void*, size_t);
void operator_delete__(void* p); // 0x00f47380
}

void* __cdecl operator_new(size_t, const char*, int, int, const char*, int); // 0x00f473a0
void* operator_new(uint32_t sz, void* alloc, int a, int b, int c, int d);
void* operator new(unsigned int sz, void* alloc, int a, int b, int c, int d); // 0x00f473a0
void* operator new(unsigned size, const char* name, int a, int b, int c, int d); // 0x00f473a0
void operator delete(void* p, const char* name, int a, int b, int c, int d); // 0x00f47410

struct MServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void PostMessage(int id, void* data, int c); // +0x14
    virtual void SendMessage(int a, int b, int c, int d); // +0x18
};
MServer* SP_MessageServer(); // 0x0067dcc0

struct Canvas {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual char v44();            // +0x44
    virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual char v54();            // +0x54
};
Canvas* SP_Canvas();

struct AppSystemIface {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();            // +0x60
};
AppSystemIface* SP_AppSystem();

void FreeWString(void* p);
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
    WString() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WString(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~WString() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            FreeWString(mpBegin);
    }
    void RangeInitialize(const wchar_t* p);
    void assign(const wchar_t* first, const wchar_t* last);
    void push_back(wchar_t c);
};
struct WStringVec {
    WString* mpBegin;
    WString* mpEnd;
    WString* mpCapacity;
    void*    mAllocator;
    void push_back(const WString& s);
};

struct KBDLLHOOKSTRUCT_ {
    uint32_t vkCode;
    uint32_t scanCode;
    uint32_t flags;
    uint32_t time;
    ULONG_PTR dwExtraInfo;
};
LRESULT __stdcall SuppressAppSwitchProc(int code, WPARAM wParam, LPARAM lParam);

struct LoaderVtbl {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void vf15(int a);      // +0x3c
    virtual void v40();
};

void SetPauseGameFlag(int id, void* obj, int v); // 0x00777ae0
void* GetCursorManager();                        // 0x0067dd50
void ThreadSleep(uint32_t* ms);                  // 0x00921df0 EA::Thread::ThreadSleep

HHOOK gSuppressAppSwitchHook;   // 0x16393a4
uint32_t gSleepMs;              // 0x153fb30
int32_t gDefaultWatcherValue;
void* gCheatCmdA;               // 0x0153f85c
void* gCheatCmdB;               // 0x0153f860
bool gCanvasHighFlag;           // 0x0153fb34
unsigned int gPrefsVersion;     // 0x0141390c
char gSSLGlobal[4];             // 0x0153fb2c

struct AppPropList : cPropertyList {
    void Start();                                  // +0
    int GetIntProperty(int id);
    void SetBoolProperty(uint32_t id, bool v);     // 0x006a17e0
};
AppPropList* gAppProperties;    // 0x15fd918

struct PropWatcher {
    uint32_t f0;
    cPropertyList* f4;
    uint32_t f8;
    uint32_t fc;
    void* f10;
    bool Check();
    void Read(void* p2);
};

struct WatcherVariant : Variant {
    const int32_t* GetInt32() const; // 0x004e41c0
    uint32_t* GetUInt();             // 0x0041ea00
    bool* GetBool();                 // 0x0041e920
    void SetInt(const unsigned int* v); // 0x00427fd0
};

struct VariantUInt {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mTypeId;
    VariantUInt(const unsigned int* v) {
        mFlags = 0;
        mTypeId = 0;
        SetInt(v);
    }
    ~VariantUInt() {
        if (mFlags & 4) Destruct(0);
    }
    void SetInt(const unsigned int* v); // 0x00427fd0
    void Destruct(bool);                // 0x0093db80
};

struct JobManagerIface {
    virtual void v00();
    virtual bool Start(uint32_t threadMask, void (*callback)()); // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void* CreateThread(int flags, int a, int b);         // +0x14
    virtual void v18();
    virtual void RunJobs(void* thread, void* sw, int b);         // +0x1c
    virtual void vf8(); virtual void vf9();
    virtual void BeginBoost(void* prio);                         // +0x28
    virtual void EndBoost();                                     // +0x2c
};
void* GetCurrentThreadPriority(); // 0x00921d70

struct PtrDel { void* p; void del(); };
struct JobStopwatch {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfCoeff;
    uint64_t mnEndTime;
    void ctor(int a, int b);             // 0x0093a560
    void SetTimeLimit(int limit, int b); // 0x0093a480
};

void SetAsyncResourceManagerGlobal(int); // 0x008d5d10
void RegisterAsyncResourceManager(int);  // 0x0067e090
void ShutdownAsyncResourceManager();     // 0x006ae940
void SetGarbageFlag(int);                // 0x00762f00
void DrainFreeQueue();                   // 0x0068c460
void RegisterAppObj(int);                // 0x0067df00
void RegisterAppStateMgr(int);           // 0x0067df30
void ShutdownCheatManager();             // 0x007c79e0
void ShutdownEapdSysGui();               // 0x00c2e4e0
void* SP_CheatManager2();

typedef void (__thiscall *VF0)(void*);
typedef void (__thiscall *VF1)(void*, int);
typedef void (__thiscall *VF3)(void*, void*, int, int);
__forceinline void VC0(void* o, int off) { ((VF0)*(void**)((char*)*(void**)o + off))(o); }
__forceinline void VC1(void* o, int off, int a) { ((VF1)*(void**)((char*)*(void**)o + off))(o, a); }
__forceinline void VC3(void* o, int off, void* a, int b, int c) { ((VF3)*(void**)((char*)*(void**)o + off))(o, a, b, c); }

#define P1(x) virtual void x();
#define P4(x) P1(x##0) P1(x##1) P1(x##2) P1(x##3)

inline void* operator new(unsigned int, void* p) { return p; }
#define MF(T, off) (*(T*)((char*)this + (off)))

template <class T> __forceinline void SetRef(T*& slot, T* p)
{
    T* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}

namespace AppInit {
struct cLocaleManager {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    char pad4[0x6c];
    cLocaleManager();                                              // 0x00696420
    void Init(CommandLine* cmd, const wchar_t* dir);               // 0x006964c0
};
struct NameMap {
    char pad[0x40];
    NameMap();                                                     // 0x0068db70
};
struct cCommandServer {
    P4(v) virtual void Start();                                    // +0x10
};
struct cTelemetry {
    virtual void v00(); virtual void Method1();                    // +4
    uint32_t pad4;
    struct RefSub { virtual void AddRef(); virtual void Release(); } mRef; // +8
    char padc[0x40 - 0xc];
    cTelemetry();                                                  // 0x007ec0a0
    void Configure(bool dump);                                     // 0x007eaf20
    void AddRef() { mRef.AddRef(); }
    void Release() { mRef.Release(); }
};
struct cPropertyManager {
    virtual void AddRef(); virtual void Release();
    virtual void SetFlag(bool b);                                  // +8
    virtual void Start();                                          // +0xc
    P4(a) virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, void* out); // +0x2c
};
struct PrefsList {
    char pad[0x38];
    PrefsList();                                                   // 0x006a1c40
};
struct PropListRef {
    cPropertyList* mpObject;
    PropListRef() : mpObject(0) {}
    ~PropListRef() { if (mpObject) mpObject->Release(); }
};
struct cResourceHolder {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    P4(a) virtual void v1c(); virtual void v20();
    virtual void Close();                                          // +0x24
};
struct ResHolderRef {
    cResourceHolder* mpObject;
    ResHolderRef() : mpObject(0) {}
    ~ResHolderRef() { if (mpObject) mpObject->Release(); }
};
struct cResourceReader {
    P4(a) virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Read(cResourceHolder* src, void* outRef, int a, uint32_t typeID); // +0x1c
};
struct cResourceManager {
    P4(a) P4(b) P4(c) P4(d) virtual void v40(); virtual void v44();
    virtual cResourceReader* GetReader(uint32_t typeID, int a);    // +0x48
};
struct cSaveArea {
    P4(a) P4(b) P4(c) virtual void v30();
    virtual bool Open(const Key* key, ResHolderRef* out, int a, int b, int c, int d); // +0x34
};
struct cPackManager {
    char pad[0x14];
    cPackManager();                                                // 0x00b7d170
    void Init();                                                   // 0x007db650
};
struct InputMan {
    virtual void v00(); virtual void AddRef();
    char pad[0x37c - 4];
    InputMan();                                                    // 0x008d32f0
};
struct AppCanvas {
    virtual void v00(); virtual void AddRef();
    P4(a) virtual void v18(); virtual void v1c();
    virtual void SetX(int v);                                      // +0x20
    virtual void v24();
    virtual void SetFlags(uint32_t flags);                         // +0x28
    P4(b) P4(c) P4(d) virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void SetMessageServer(void* server);                   // +0x68
    P4(f) P4(g) virtual void v8c(); virtual void v90();
    virtual void* GetDropTarget();                                 // +0x94
    char pad[0x98 - 4];
    AppCanvas();                                                   // 0x00849a40
};
struct cGraphicsSystem {
    virtual void AddRef(); virtual void Release();
    virtual bool Start();                                          // +8
};
struct cAppStateManager {
    virtual void AddRef(); virtual void Release();
    virtual void v08(); virtual void v0c();
    virtual void Init(int a);                                      // +0x10
};
struct cConfigManager {
    virtual void AddRef(); virtual void Release();
    virtual void v08();
    virtual void Setup(CommandLine* cmd, bool needDefaults);       // +0xc
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void SetCurrent(uint32_t id, int a);                   // +0x1c
};
struct SocketsManager { char pad[0x1cc]; SocketsManager(); };      // 0x0094c260
struct SocketsGlobal { virtual void v00(); virtual void Start(); }; // +4
struct SSLManager {
    char pad[0x190];
    SSLManager(void* allocator);                                   // 0x0094fc40
    void Init();                                                   // 0x0094fed0
    void SetLoading(const void* a, int b);                         // 0x0094f080
    void SetCAFile(const wchar_t* path);                           // 0x0094f0b0
};
struct SSLFileSystemGlobal { const wchar_t* GetCAFileName(); };    // 0x007c78a0
}

void __cdecl RegisterIDGen(void*);
void __cdecl RegisterLocaleManager(void*);
void* __cdecl CreateCommandServer();
void __cdecl RegisterCommandServer(void*);
void __cdecl RegisterTelemetry(void*);
void __cdecl InitAppPropertiesEarly();
void* __cdecl CreatePropertyManager();
void __cdecl RegisterPropertyManager(void*);
void __cdecl InitAppEffects();                                     // 0x007cec80
void __cdecl SetSocketsManager(void*);
AppInit::SocketsGlobal* __cdecl GetSocketsManager();
void __cdecl SetSSLManagerGlobal(void*);
AppInit::SSLManager* __cdecl GetSSLManager();                      // 0x0094f0d0
void* __cdecl GetDefaultAllocator();                               // 0x00925cb0
void __cdecl SetSaveAreaFlag(bool);
void __cdecl CreateDefaultSaveAreas();                             // 0x006b37d0
AppInit::cSaveArea* __cdecl GetSaveArea(uint32_t id);              // 0x006b1f90
void __cdecl RemoveSaveArea(uint32_t id);
void __cdecl SaveNamedResource(cPropertyList* prefs, const wchar_t* name, AppInit::cResourceHolder* area); // 0x006b4010
void __cdecl RegisterPreferences(void*);
void __cdecl RegisterPackManager(void*);
void __cdecl SetInputManagerGlobal(void*);
void __cdecl RegisterInputManager(void*);
void __cdecl RegisterCanvas(void*);
void __cdecl SetDropTargetSlot(void* dropTarget, void* slot);
AppInit::cGraphicsSystem* __cdecl CreateGraphicsSystem();
void __cdecl ShowFatalAlert(const char* msg, int code, int a, int b);
void __cdecl InitAudioSystemA(int);
void __cdecl InitAudioSystemB(int);
AppInit::cAppStateManager* __cdecl CreateAppStateManager();
void __cdecl RegisterAppStateManager(void*);
AppInit::cConfigManager* __cdecl CreateConfigManager();
void __cdecl RegisterConfigManager(void*);
void __cdecl PostAppConfigInit();
void __cdecl RegisterAppSystemGlobal(void*);
AppInit::SSLFileSystemGlobal gSSLFileSystem;                       // 0x0153fb2c

struct PropWatcherListRef {
    cPropertyList* mp;
    PropWatcherListRef(void* list) : mp((cPropertyList*)list) { if (list) mp->AddRef(); }
    ~PropWatcherListRef() { if (mp) mp->Release(); }
};
struct PropWatcher32Obj {
    uint32_t f0;
    PropWatcherListRef f4;
    void* f8;
    int fc;
    PropWatcher32Obj(void* list, void* owner, uint32_t value);
};
void* gAllocator_13ebc58;
void* gVtbl_13eb90c;
void* gVtbl_13eb844;
struct MsgObj {
    void* vt;      // +0
    int   ref;     // +4
    int   val;     // +8
    char  pad_c[0x30 - 0xc];
    int   f30;     // +0x30
    char  pad34[0x38 - 0x34];
    int   f38;     // +0x38
};
struct QuitCheat { void Execute(cArguments* args); };

extern wchar_t gEmptyWStr[2];  // 0x1667bac
extern const wchar_t* gRegSporeKey;      // 0x153f850
extern const wchar_t* gRegDataDirValue;  // 0x153f854
extern const wchar_t* gDllMask;          // 0x153f84c
extern const char kEastlAllocFile[];     // 0x013ebb38

enum NoInit { kNoInit };
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
    WStr() : mpBegin(gEmptyWStr), mpEnd(gEmptyWStr), mpCapacity(gEmptyWStr + 1) {}
    WStr(NoInit) {}
    WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    WStr(const WStr& o);
    void DoFree(wchar_t* p, size_t n) {
        if (p)
            operator_delete__(p);
    }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
    }
    ~WStr() {
        DeallocateSelf();
    }
    __declspec(noalias) void RangeInitialize(const wchar_t* p);                        // 0x00579a90
    __declspec(noalias) void assign(const wchar_t* first, const wchar_t* last);        // 0x00423650
    __declspec(noalias) void append(const wchar_t* first, const wchar_t* last);        // 0x00429580
    void appendC(const wchar_t* s);                                // 0x005c3d90
    int find(wchar_t ch, size_t pos);                              // 0x004f6ab0
    void assignC(const wchar_t* s) { const wchar_t* e = s; while (*e) ++e; assign(s, s + (e - s)); }
    void appendRaw(const wchar_t* s) { const wchar_t* e = s; while (*e) ++e; append(s, s + (e - s)); }
    const wchar_t* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    WStr& operator=(const WStr& o) { if (&o != this) assign(o.mpBegin, o.mpEnd); return *this; }
};
__forceinline WStr::WStr(const WStr& o) {
    const wchar_t* first = o.mpBegin;
    const wchar_t* last = o.mpEnd;
    size_t cap = (last - first) + 1;
    wchar_t* p;
    if (cap > 1) {
        p = (wchar_t*)operator_new(cap * 2, "App", 0, 0, kEastlAllocFile, 0xd1);
        mpCapacity = p + cap;
    } else {
        p = gEmptyWStr;
        mpCapacity = gEmptyWStr + 1;
    }
    memcpy(p, first, (last - first) * 2);
    mpBegin = p;
    mpEnd = p + (last - first);
    *mpEnd = 0;
}
WStr __cdecl StrConcat(const WStr& a, const wchar_t* b); // 0x0057cba0

struct FilePath {
    wchar_t mPath[0x208];
    FilePath(const wchar_t* p);                                    // 0x00930f60
    void GetFileName(wchar_t* out, int n);                         // 0x00930cb0
    void GetDriveAndDirectory(wchar_t* out, int n);                // 0x00930d20
};

namespace EA {
namespace IO {
namespace File { bool Exists(const wchar_t* path); }
namespace Directory { void GetCurrentWorkingDirectory(wchar_t* out); }
}
}

void __cdecl SetDirFromID(uint32_t id, const wchar_t* path, int flags); // 0x00688bb0
bool __cdecl GetDirOverride(uint32_t id, WStr* out, int flags);          // 0x00688830
const wchar_t* __cdecl GetDirFromID(uint32_t id);                        // 0x006886b0
const wchar_t* __cdecl GetDataDir();                                     // 0x00688cb0
const wchar_t* __cdecl GetPluginsDir();                                  // 0x00688cd0
bool __cdecl FindDirectoryUp(WStr* path);                                // 0x006baec0
bool __cdecl RegistryGetString(uint32_t hive, const wchar_t* key, const wchar_t* val, WStr* out); // 0x006ab840
char __cdecl GetElemWStr(int idx, WStr* out);                            // 0x00686250
bool __cdecl HasWorldLayoutFlag(int b);                                  // 0x00685520
void __cdecl ResolvePath(wchar_t* out, const wchar_t* name, const wchar_t* dir, int n); // 0x009309b0
void __cdecl GetSystemPath(int id, wchar_t* out, int flags);             // 0x009323c0
void __cdecl EnsureDirectoryExists(const wchar_t* path);                 // 0x00932ae0
const wchar_t* __cdecl EntryFindFirst(const wchar_t* dir, const wchar_t* mask, int a, int b); // 0x0092e730
int __cdecl EntryFindNext(const wchar_t* entry, int a);                  // 0x0092e8e0
void __cdecl EntryFindFinish(const wchar_t* entry);                      // 0x0092e9b0

struct PluginRegistry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Load(const wchar_t* path, int flag); // +0x10
};
struct RCObj { virtual int AddRef(); virtual int Release(); };
RCObj** __cdecl RCCopyBackward(RCObj** first, RCObj** last, RCObj** destEnd); // 0x00ac97a0
struct AutoRC {      // EA::AutoRefCount<RCObj>: AddRef in the constructor, Release in the destructor
    RCObj* mpObject;
    AutoRC(RCObj* p) : mpObject(p) { if (p) p->AddRef(); }
    AutoRC(const AutoRC& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRC() { if (mpObject) mpObject->Release(); }
};
struct RCVec {
    RCObj** mpBegin;
    RCObj** mpEnd;
    RCObj** mpCapacity;
    void DoInsertValue(RCObj** position, RCObj* const* value);
    void PushBack(const AutoRC& value);                   // 0x007e9350
    void* Erase(RCObj** first, RCObj** last);             // 0x00e25bd0 (clear: erase [first, last))
};

extern uint32_t gJobPriority;       // 0x0163939c
extern uint8_t  gMultiCoreFlag;     // 0x0154c478
extern uint32_t gAppPropertiesSlot; // 0x01639470

struct IRefObj {
    virtual void AddRef();
    virtual void Release();
    P1(v8) P1(vc)
};
struct IJobMgr {
    P1(v0)
    virtual bool Start(uint32_t threadMask, void (*callback)()); // +4
    P1(v8) P1(vc) P1(v10)
    virtual void* CreateThread(int flags, int a, int b);         // +0x14
};
struct IServer {
    P1(v0)
    virtual void AddRef();                                       // +4
    P1(v8) P1(vc)
    virtual void Configure(int a, int b);                        // +0x10
};
struct IResMgr {
    P1(v0)
    virtual void AddRef();                                       // +4
    P4(a) P4(b) P4(c) P1(d0) P1(d1) P1(d2)
    virtual void RegisterFactory(int a, void* factory, int b);   // +0x44
    P4(e) P4(f) P4(g) P4(h) P1(i0) P1(i1)
    virtual void RegisterExtension(uint32_t typeId, const wchar_t* ext); // +0x90
};
struct IAsyncResMgr { virtual void AddRef(); };
struct IPlainRes { P4(a) virtual void AddRef(); };
struct IPluginLibs {
    P1(v0)
    virtual bool Enumerate(bool (*callback)(), int a);           // +4
};

struct ResourceManager : ZoneObject {
    uint32_t pad[(0x178 - 4) / 4];
    ResourceManager(int);   // 0x008e20c0
};
struct AsyncResourceManager {
    uint32_t pad[0x890 / 4];
    AsyncResourceManager(); // 0x006aedc0
};
struct SYSTEM_INFO_ {
    uint32_t dwOemId;
    uint32_t dwPageSize;
    void*    lpMinimumApplicationAddress;
    void*    lpMaximumApplicationAddress;
    uint32_t dwActiveProcessorMask;
    uint32_t dwNumberOfProcessors;
    uint32_t dwProcessorType;
    uint32_t dwAllocationGranularity;
    uint16_t wProcessorLevel;
    uint16_t wProcessorRevision;
};

void  StoreMainThreadTEB(void* teb);                 // 0x006926e0
void  StoreAppProperties(void* p);                   // 0x0067e050
void  StoreCommandLine(CommandLine* cmd);            // 0x0067df20
void  LockToSingleCore();                            // 0x007e5d90
void  InstallNameCallbacks();                        // 0x0068da90
void* CreateGarbageMan();                            // 0x0068c520
void  RegisterGarbageMan(void* p);                   // 0x0067e0a0
void  InitCallbackSystem();                          // 0x0092a020
IJobMgr* CreateJobManager();                         // 0x00690ae0
void  JobWorkerCallback();                           // 0x007e5de0
void  RegisterJobManager(IJobMgr* p);                // 0x0068f4c0
void  SetMessageServerGlobal(IServer* p);            // 0x00883870
void  RegisterMessageServer(IServer* p);             // 0x0067deb0
void  SetResourceManagerGlobal(IResMgr* p);          // 0x008de1b0
void  RegisterResourceManager(IResMgr* p);           // 0x0067dec0
void  SetAsyncResMgrGlobal(IAsyncResMgr* p);         // 0x008d5d10
void  RegisterAsyncResMgrGlobal(IAsyncResMgr* p);    // 0x0067e090
IPlainRes* CreatePlainResourceFactory();             // 0x007f18e0
int   GetWorkingDirectory(wchar_t* buf);             // 0x00932370
bool  FileExists(const wchar_t* path);               // 0x00931fa0
void  InitPreAppSubsystems();                        // 0x00761190
void  InitResourceSystem(IResMgr* p);                // 0x006adc90
IRefObj* CreateApp();                                // 0x007d8dc0
void  RegisterApp(IRefObj* p);                       // 0x0067df00
IRefObj* CreateCheatManager();                       // 0x0067fb50
void  RegisterCheatManager(IRefObj* p);              // 0x0067e030
void  InitCheatManager();                            // 0x007c79e0
bool  DirectoryExists(const wchar_t* path);          // 0x009322b0
void  SporeAlert(const char* msg, int a, int b);     // 0x006baff0
bool  PluginEnumCallback();                          // 0x007e6100
void  InitPluginLibraries(IPluginLibs* p);           // 0x00936410
void  InitCodecA();                                  // 0x0084ebc0
void  InitCodecB();                                  // 0x0084eba0
void  InitCodecC();                                  // 0x0084dc30
void  InitCodecD();                                  // 0x0084dc10
void  AddPNGImport();                                // 0x0084dc70
void  InitCodecE();                                  // 0x0084dc50
void  InitCodecF();                                  // 0x0084bc60
void  InitCodecG();                                  // 0x0084bc40
void  InitCodecH();                                  // 0x00a6c750
void  MountResourceDirectory(IResMgr* mgr, const wchar_t* dir, int priority); // 0x00687590
void  SetupResources(const wchar_t* dataDir, const wchar_t* a, const wchar_t* b, int c); // 0x00687610
void  WStr_Format(WStr* dst, const wchar_t* fmt, ...); // 0x0041e050

static inline void AssignRef(IRefObj*& slot, IRefObj* p) {
    IRefObj* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}

struct cAppSystem {
    char     pad00[0x10];
    Canvas*  mCanvas;            // +0x10
    IServer* mMessageServer;     // +0x14
    void*    mInputManager;      // +0x18
    IResMgr* mResourceManager;   // +0x1c
    IAsyncResMgr* mAsyncResourceManager; // +0x20
    AppInit::cLocaleManager*    mLocaleManager;     // +0x24
    void*    mIDGen;             // +0x28
    AppInit::cPropertyManager*  mPropertyManager;   // +0x2c
    IRefObj* mCheatManager;      // +0x30
    AppInit::cAppStateManager*  mAppStateManager;   // +0x34
    void*    mCommandServer;     // +0x38
    AppInit::cConfigManager*    mConfigManager;     // +0x3c
    IJobMgr* mJobManager;        // +0x40
    void*    mBaseThread;        // +0x44
    AppInit::cTelemetry*        mTelemetry;         // +0x48
    void*    mPackManager;       // +0x4c
    void*    mGarbageMan;        // +0x50
    void*    mpDropTarget;       // +0x54
    void*    mMainViewer;        // +0x58
    AppInit::cGraphicsSystem*   mGraphicsSystem;    // +0x5c
    void*    mEffectsManager;    // +0x60
    void*    mEffectsParser;     // +0x64
    char     mEffectProperties[0x20]; // +0x68
    char     mPropWatcher[0x10];      // +0x88 (a PropWatcher)
    uint32_t* mEffectCollectionIDs; // +0x98
    void*    mEffectCollections;    // +0x9c
    char     pad_a0[0xb2 - 0xa0];
    bool     mFlagB2;            // +0xb2
    char     pad_b3;
    float    mFieldB4;           // +0xb4
    float    mGameInfoPaused;    // +0xb8
    char     pad_bc[0xc0 - 0xbc];
    float    mFieldC0;           // +0xc0
    float    mFieldC4;           // +0xc4
    IRefObj* mApp;               // +0xc8
    cPropertyList* mPreferences; // +0xcc
    PluginRegistry mPluginLibraries; // +0xd0
    char     pad_d4[0x128 - 0xd4];
    WStr     mDdfDir;            // +0x128
    WString  mPublicDirName;     // +0x138
    WString  mPrivateDirName;    // +0x148
    bool     mBaseGameMode;      // +0x158
    bool     mDevDirs;           // +0x159
    char     pad15a[0x15c - 0x15a];
    int      mJobRefCount;       // +0x15c
    int      mURLCount;          // +0x160
    char     pad164[0x16c - 0x164];
    int      mLockCount;         // +0x16c
    bool     mMinimize;          // +0x170
    bool     mToggleFullscreen;  // +0x171
    bool     mToggleDisplay;     // +0x172
    WStringVec mURLsToOpen;      // +0x174
    char     pad184[0x188 - 0x184];
    bool     mServerCheatFlag;   // +0x188
    char     pad189[0x1e8 - 0x189];
    bool     mDemo;              // +0x1e8
    bool     mDev;               // +0x1e9

    void DeactivateApp();
    void ToggleFullscreen();
    void ToggleDisplay();
    void UnlockFromDevice();
    void LockToDevice();
    void SetEffectCollectionIDs(uint32_t* ids, void* collections);
    int  FUN_007e5e80();
    void LoaderCommandHandler();
    void RunJobs(int timeLimit);
    bool FUN_007e6630();
    void FUN_007e65d0(bool add);
    int  PreShutdown();
    bool Shutdown();
    void LoadEffectCollections();
    bool Init(CommandLine* cmd);
    bool LoadPlugins();
    bool InitPlugins(void* commandLine);
    bool PreInit(CommandLine* cmd, int unused);
    void SetupDirectories(CommandLine* cmd);
    void FUN_007e7b50();
    void SetUserDirNames(wchar_t* publicDir, wchar_t* privateDir);
    void OpenURL(const wchar_t* url);
    bool HandleMessage(uint32_t msg, void* data);           // 0x007e70b0
    bool Configure(CommandLine* cmd);                       // 0x007e7380
    bool InitGraphics(CommandLine* cmd, const char* name);  // 0x007eaa10
    int  LoadEffectCollections();                           // 0x007e9a00
};

typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long ulong;

extern const u32 g_des_sp[8][64]; // 0x014f1aa8
#define ROR32(x, n) (((x) >> (n)) | ((x) << (32 - (n))))
struct DES_key_schedule { u32 ks[32]; };
#define DES_ROUND(dst, src, k)                                                 \
    {                                                                          \
        u32 u = (src) ^ (k)[0];                                                \
        u32 t = ROR32((src) ^ (k)[1], 4);                                      \
        (dst) ^= g_des_sp[0][(u >> 2) & 0x3f] ^ g_des_sp[2][(u >> 10) & 0x3f] ^ \
                 g_des_sp[4][(u >> 18) & 0x3f] ^ g_des_sp[6][(u >> 26) & 0x3f] ^ \
                 g_des_sp[1][(t >> 2) & 0x3f] ^ g_des_sp[3][(t >> 10) & 0x3f] ^ \
                 g_des_sp[5][(t >> 18) & 0x3f] ^ g_des_sp[7][(t >> 26) & 0x3f]; \
    }

struct BIGNUM {
    u32* d;         // +0x00
    int top;        // +0x04
    int dmax;       // +0x08
    int neg;        // +0x0c
    int flags;      // +0x10
};
struct BN_CTX;
struct BN_RECP_CTX {
    BIGNUM N;       // +0x00
    BIGNUM Nr;      // +0x14
    int num_bits;   // +0x28
    int shift;      // +0x2c
    int flags;      // +0x30
};
struct UI_METHOD {
    const char* m_name;
    const void* m_methods;
    int         m_data;
};
struct UI {
    UI_METHOD* meth;    // +0x00
    void* strings;      // +0x04
};
struct UI_STRING {
    int type;               // +0x00
    const char* out_string; // +0x04
    int input_flags;        // +0x08
    char* result_buf;       // +0x0c
    int result_minsize;     // +0x10
    int result_maxsize;     // +0x14
    const char* test_buf;   // +0x18
    int flags;              // +0x1c
};
struct BUF_MEM { int length; char* data; int max; };
struct ASN1_ITEM;
struct ASN1_OBJECT;
struct ASN1_OCTET_STRING { int length; uchar* data; };
struct EVP_MD;
struct ENGINE;
struct BIO;
struct X509_EXT_INFO {
    int m_cert_info;      // 0x00
    int m_crl_info;       // 0x04
    int m_issuer;         // 0x08
    int m_ref;            // 0x0c
    int m_pad[4];         // 0x10
    int m_extensions;     // 0x20
    int m_aux;            // 0x24
    int m_ex_flags;       // 0x28
};
struct BN_MOD_METHOD {
    int (*bn_mod)(BIGNUM* r, const BIGNUM* a, const BIGNUM* m, BN_CTX* ctx);
};

extern const char* s_OpenSSL_default_name;
extern const void* s_openssl_ui_methods;
extern const char* s_WIN32_name;
extern const void* s_win32_ui_methods;

extern "C" {
void BN_CTX_start(BN_CTX* ctx);
BIGNUM* BN_CTX_get(BN_CTX* ctx);
void BN_CTX_end(BN_CTX* ctx);
BN_CTX* BN_CTX_new(void);
void BN_CTX_free(BN_CTX*);
int BN_sqr(BIGNUM* r, const BIGNUM* a, BN_CTX* ctx);
int BN_ucmp(const BIGNUM* a, const BIGNUM* b);
int BN_set_word(BIGNUM* a, u32 w);
int BN_copy(BIGNUM* a, const BIGNUM* b);
int BN_num_bits(const BIGNUM* a);
int BN_reciprocal(BIGNUM* r, BIGNUM* d, int len, BN_CTX* ctx);
int BN_rshift(BIGNUM* r, const BIGNUM* a, int n);
int BN_mul(BIGNUM* r, const BIGNUM* a, const BIGNUM* b, BN_CTX* ctx);
int BN_usub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
int BN_add_word(BIGNUM* a, u32 w);
int ERR_put_error(int lib, int func, int reason, const char* file, int line);
void ERR_clear_error(void);
ulong ERR_peek_error(void);
void* CRYPTO_malloc(int num, const char* file, int line);
void CRYPTO_free(void* ptr);
void OPENSSL_cleanse(void* ptr, unsigned long len);
int sk_push(void* st, void* p);
void* sk_new_null();
void free_string(void* str);
int strcmp(const char* a, const char* b);
const void* BIO_s_file(void);
BIO* BIO_new(const void* type);
int BIO_read(BIO* b, void* data, int len);
void EVP_MD_CTX_init(void* ctx);
int EVP_MD_CTX_cleanup(void* ctx);
const char* OBJ_nid2sn(int nid);
int OBJ_obj2nid(const ASN1_OBJECT* o);
const EVP_MD* EVP_get_digestbyname(const char* name);
int EVP_DigestInit_ex(void* ctx, const EVP_MD* type, ENGINE* impl);
int EVP_DigestUpdate(void* ctx, const void* d, unsigned long cnt);
int EVP_DigestFinal_ex(void* ctx, uchar* md, uint* s);
int ASN1_item_i2d(void* val, uchar** out, const ASN1_ITEM* it);
BUF_MEM* BUF_MEM_new(void);
int BUF_MEM_grow(BUF_MEM* str, unsigned long len);
void BUF_MEM_free(BUF_MEM* a);
}
unsigned pem_parse_block(uchar* in, int* consumed, int* lens, uchar* extra, int avail);
int pem_finish(X509_EXT_INFO* info, BIO* bio, X509_EXT_INFO** out, uchar* payload,
               int payloadLen, const char* name, const char* nameOut, int nameLen,
               const char* header);

// @ 0x007e5d90
void LockToSingleCore()
{
    DWORD pid = GetCurrentProcessId();
    HANDLE h = OpenProcess(0x1f0fff, 0, pid);
    ULONG_PTR local_8[2];
    local_8[1] = 0;
    local_8[0] = 0;
    GetProcessAffinityMask(h, local_8 + 1, local_8);
    SetProcessAffinityMask(h, 1);
    CloseHandle(h);
}

// @ 0x007e5e10
void FUN_007e5e10()
{
    HWND hwnd = GetForegroundWindow();
    if (hwnd != 0) {
        DWORD pid;
        GetWindowThreadProcessId(hwnd, &pid);
        if (GetCurrentProcessId() == pid)
            return;
    }
    if (gAppProperties->HasProperty(0x4b))
        gSleepMs = gAppProperties->GetIntProperty(0x4b);
    if (gSleepMs > 0)
        ThreadSleep(&gSleepMs);
}

// @ 0x007e5e80
int cAppSystem::FUN_007e5e80()
{
    return --mURLCount;
}

// @ 0x007e5ed0
void cAppSystem::DeactivateApp()
{
    mMinimize = true;
    if (mLockCount)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f00
void cAppSystem::ToggleFullscreen()
{
    bool locked = mLockCount != 0;
    mToggleFullscreen = true;
    if (locked)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f30
void cAppSystem::ToggleDisplay()
{
    bool locked = mLockCount != 0;
    mToggleDisplay = true;
    if (locked)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f60
LRESULT __stdcall SuppressAppSwitchProc(int code, WPARAM wParam, LPARAM lParam)
{
    if (code == 0) {
        KBDLLHOOKSTRUCT_* kb = (KBDLLHOOKSTRUCT_*)lParam;
        SHORT ctrl = GetAsyncKeyState(0x11);
        if ((kb->vkCode == 0x1b && ctrl < 0) ||
            (kb->vkCode == 9 && (kb->flags & 0x20)) ||
            (kb->vkCode == 0x1b && (kb->flags & 0x20))) {
            SP_AppSystem()->v60();
            return 1;
        }
    }
    return CallNextHookEx(gSuppressAppSwitchHook, code, wParam, lParam);
}

// @ 0x007e5fd0
void cAppSystem::LockToDevice()
{
    if (mLockCount++ == 0) {
        if (SP_Canvas()->v54())
            gSuppressAppSwitchHook = SetWindowsHookExA(0xd, (void*)&SuppressAppSwitchProc,
                                                       GetModuleHandleA(0), 0);
    }
}

// @ 0x007e6020
void cAppSystem::UnlockFromDevice()
{
    if (--mLockCount == 0 && gSuppressAppSwitchHook) {
        UnhookWindowsHookEx(gSuppressAppSwitchHook);
        gSuppressAppSwitchHook = 0;
    }
}

// @ 0x007e6050
void cAppSystem::SetEffectCollectionIDs(uint32_t* ids, void* collections)
{
    mEffectCollectionIDs = ids;
    if (collections)
        mEffectCollections = collections;
}

// @ 0x007e6090
void cAppSystem::LoaderCommandHandler()
{
    mFieldC0 = (mURLCount > 0) ? 1.0f : 0.0f;
    mFieldC4 = mCanvas->v44() ? 1.0f : 0.0f;
    SetPauseGameFlag(0x248, &mGameInfoPaused, 0);
    LoaderVtbl* p = (LoaderVtbl*)GetCursorManager();
    if (p)
        p->vf15(0);
}

// @ 0x007e6210
void LoadGameInfoProperties(void* data)
{
    // Reads "game info" AppProperties; incomplete (see partial.txt).
    (void)data;
}

// 0x007e6470: not byte-exact; the byte-exact version is the lifted one in match/slices/s007e6470/s007e6470.cpp
int cAppSystem::PreShutdown()
{
    VC0(mApp, 0x1c);
    if (mJobManager) { VC0(mJobManager, 8); mBaseThread = 0; }
    if (mAsyncResourceManager) {
        SetAsyncResourceManagerGlobal(0); RegisterAsyncResourceManager(0); ShutdownAsyncResourceManager();
        VC0(mAsyncResourceManager, 4); mAsyncResourceManager = 0;
    }
    if (mGarbageMan) { SetGarbageFlag(0); DrainFreeQueue(); }
    VC1(SP_CheatManager2(), 0x1c, (int)gCheatCmdA);
    VC1(SP_CheatManager2(), 0x1c, (int)gCheatCmdB);
    ShutdownCheatManager();
    ShutdownEapdSysGui();
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0xf62add, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, (int)0xae1cfe73, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0x255abf5, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0x212d3e7, 0xffffd8f1);
    if (mApp) {
        VC0(mApp, 0x10);
        RegisterAppObj(0);
        IRefObj* q = mApp;
        if (q) { mApp = 0; VC0(q, 4); }
    }
    if (mAppStateManager) {
        VC0(mAppStateManager, 0x14);
        RegisterAppStateMgr(0);
        void* q = mAppStateManager;
        if (q) { mAppStateManager = 0; VC0(q, 4); }
    }
    if (mGraphicsSystem) VC0(mGraphicsSystem, 0x10);
    return 1;
}

// @ 0x007e65d0
void cAppSystem::FUN_007e65d0(bool add)
{
    if (add) {
        if (_InterlockedIncrement((volatile long*)&mJobRefCount) == 1)
            ((JobManagerIface*)mJobManager)->BeginBoost(GetCurrentThreadPriority());
    } else {
        if (_InterlockedDecrement((volatile long*)&mJobRefCount) == 0)
            ((JobManagerIface*)mJobManager)->EndBoost();
    }
}

// @ 0x007e6630
bool cAppSystem::FUN_007e6630()
{
    long old = _InterlockedExchangeAdd((volatile long*)&mJobRefCount, 0);
    return old > 0;
}

// @ 0x007e6650
void cAppSystem::RunJobs(int timeLimit)
{
    JobStopwatch sw;
    sw.ctor(4, 0);
    sw.SetTimeLimit(timeLimit, 1);
    JobManagerIface* jm = (JobManagerIface*)mJobManager;
    jm->RunJobs(mBaseThread, &sw, 1);
}

// @ 0x007e6690
void PtrDel::del()
{
    operator_delete__(p);
}

// @ 0x007e66a0
bool PropWatcher::Check()
{
    cPropertyList* w = f4;
    if (w) {
        uint32_t mc = w->mParent.mpObject ? w->mParent.mpObject->GetModificationCount() : 0;
        if (fc != w->mModificationCount + mc) {
            uint32_t mc2 = w->mParent.mpObject ? w->mParent.mpObject->GetModificationCount() : 0;
            fc = w->mModificationCount + mc2;
            const Variant* local;
            if (w->GetProperty(f8, &local)) {
                uint32_t v = *((const WatcherVariant*)local)->GetInt32();
                if (f0 != v) {
                    f0 = v;
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x007e6720
void PropWatcher::Read(void* p2)
{
    cPropertyList* pb = (cPropertyList*)p2;
    if (pb->GetProperty(f8, (const Variant**)&p2)) {
        const Variant* q = (const Variant*)p2;
        uint16_t t = q->mTypeId;
        const int* src;
        if (t == 9 || t == 0x10) {
            if ((q->mFlags & 0x30) != 0)
                src = (const int*)q->mInt32;
            else
                // the original's `neg eax; sbb eax, eax` mask (0 or -1): the `? -1 : 0` spelling keeps that codegen
                src = (const int*)((uint32_t)q & (uint32_t)((t != 0) ? -1 : 0));
        } else {
            src = &gDefaultWatcherValue;
        }
        f0 = (uint32_t)*src;
    }
    cPropertyList* w = f4;
    int mc = w->mParent.mpObject ? w->mParent.mpObject->GetModificationCount() : 0;
    fc = w->mModificationCount + mc;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x007e67a0
bool cAppSystem::Init(CommandLine* cmd)
{
    AppInit::NameMap* idgen = new("App", 0, 0, 0, 0) AppInit::NameMap();
    mIDGen = idgen;
    RegisterIDGen(idgen);

    AppInit::cLocaleManager* locale = new("App", 0, 0, 0, 0) AppInit::cLocaleManager();
    SetRef(mLocaleManager, locale);
    const wchar_t* ddfDir;
    if (mDdfDir.mpBegin == mDdfDir.mpEnd)
        ddfDir = 0;
    else {
        _ReadWriteBarrier();
        ddfDir = mDdfDir.mpBegin;
    }
    mLocaleManager->Init(cmd, ddfDir);
    {
        AppInit::cLocaleManager* loc = mLocaleManager;
        RegisterLocaleManager(loc);
    }

    mCommandServer = CreateCommandServer();
    RegisterCommandServer(mCommandServer);
    ((AppInit::cCommandServer*)mCommandServer)->Start();

    bool dumpTelemetry = cmd->FindSwitch(L"dumptelemetry", 0, 0, 0) != -1;
    AppInit::cTelemetry* tele = new("App", 0, 0, 0, 0) AppInit::cTelemetry();
    SetRef(mTelemetry, tele);
    mTelemetry->Method1();
    {
        AppInit::cTelemetry* t = mTelemetry;
        RegisterTelemetry(t);
        AppInit::cTelemetry* t2 = mTelemetry;
        t2->Configure(dumpTelemetry);
    }

    gAppProperties->AddRef();
    InitAppPropertiesEarly();
    SetRef(mPropertyManager, (AppInit::cPropertyManager*)CreatePropertyManager());
    {
        AppInit::cPropertyManager* pm = mPropertyManager;
        RegisterPropertyManager(pm);
    }
    mPropertyManager->SetFlag(mDevDirs);
    mPropertyManager->Start();
    InitAppEffects();

    SetSocketsManager(new("App", 0, 0, 0, 0) AppInit::SocketsManager());
    GetSocketsManager()->Start();

    AppInit::SSLManager* ssl = new("App", 0, 0, 0, 0) AppInit::SSLManager(GetDefaultAllocator());
    SetSSLManagerGlobal(ssl);
    GetSSLManager()->SetLoading(gSSLGlobal, 1);
    GetSSLManager()->Init();
    GetSSLManager()->SetCAFile(gSSLFileSystem.GetCAFileName());

    SetSaveAreaFlag(mDevDirs == false);
    CreateDefaultSaveAreas();
    AppInit::cSaveArea* area = GetSaveArea(0x11ac192);
    Key key;
    key.mInstance = 0xd9bd3ca1;
    key.mType = 0xb1b104;
    key.mGroup = 0x11ac192;
    AppInit::cResourceReader* reader = ((AppInit::cResourceManager*)mResourceManager)->GetReader(0xb1b104, -1);

    bool safe = cmd->FindSwitch(L"safe", 0, 0, 0) != -1;
    if (!safe && area && reader) {
        AppInit::ResHolderRef holder;
        if (area->Open(&key, &holder, 1, 3, 1, 0)) {
            cPropertyList* oldPrefs = mPreferences;
            if (oldPrefs) {
                mPreferences = 0;
                oldPrefs->Release();
            }
            reader->Read(holder.mpObject, &mPreferences, 0, key.mType);
            holder.mpObject->Close();
        }
    }

    if (mPreferences) {
        const Variant* prop;
        if (!mPreferences->GetProperty(0x4754439, &prop) || prop->mTypeId != 10 || *((WatcherVariant*)prop)->GetUInt() != 9) {
            cPropertyList* old = mPreferences;
            if (old) {
                mPreferences = 0;
                old->Release();
            }
        }
    }
    bool needDefaults = mPreferences == 0;

    bool savePrefs = false;
    if (mPreferences) {
        const Variant* prop2;
        if (mPreferences->GetProperty(0x43f2ae3, &prop2) && prop2->mTypeId == 1 && *((WatcherVariant*)prop2)->GetBool()) {
            RemoveSaveArea(0x11ac1ac);
            mPreferences->RemoveProperty(0x43f2ae3);
            savePrefs = true;
        }
    } else {
        cPropertyList* fresh = (cPropertyList*)new("App", 0, 0, 0, 0) AppInit::PrefsList();
        SetRef(mPreferences, fresh);
        cPropertyList* cur = mPreferences;
        cur->mKey.mInstance = key.mInstance;
        cur->mKey.mType = key.mType;
        cur->mKey.mGroup = key.mGroup;
        AppInit::PropListRef defaults;
        if (((AppInit::cPropertyManager*)mPropertyManager)->GetPropertyList(0x4483e856, 0, &defaults.mpObject))
            mPreferences->Copy(defaults.mpObject);
        else
            ShowFatalAlert("Could not find the default preferences.\n\nThe data directory is missing or corrupt.", 0x3ec, 0, 0);
        VariantUInt v(&gPrefsVersion);
        mPreferences->SetProperty(0x4754439, *(const Variant*)&v);
        savePrefs = true;
    }
    if (savePrefs && area) {
        cPropertyList* prefs = mPreferences;
        SaveNamedResource(prefs, L"Preferences", (AppInit::cResourceHolder*)area);
    }
    {
        cPropertyList* prefs2 = mPreferences;
        RegisterPreferences(prefs2);
    }

    AppInit::cPackManager* packs = new("App", 0, 0, 0, 0) AppInit::cPackManager();
    mPackManager = packs;
    packs->Init();
    RegisterPackManager(mPackManager);

    AppInit::InputMan* input = new("App", 0, 0, 0, 0) AppInit::InputMan();
    mInputManager = input;
    input->AddRef();
    SetInputManagerGlobal(mInputManager);
    RegisterInputManager(mInputManager);

    AppInit::AppCanvas* canvas = new("App", 0, 0, 0, 0) AppInit::AppCanvas();
    mCanvas = (Canvas*)canvas;
    canvas->SetMessageServer(mMessageServer);
    ((AppInit::AppCanvas*)mCanvas)->AddRef();
    uint32_t flags = 0x2a;
    if (gCanvasHighFlag)
        flags = 0x6a;
    if (cmd->FindSwitch(L"flock", 0, 0, 0) != -1)
        flags |= 0x80;
    ((AppInit::AppCanvas*)mCanvas)->SetFlags(flags);
    ((AppInit::AppCanvas*)mCanvas)->SetX(0xe);
    RegisterCanvas(mCanvas);
    SetDropTargetSlot(((AppInit::AppCanvas*)mCanvas)->GetDropTarget(), &mpDropTarget);

    SetRef(mGraphicsSystem, CreateGraphicsSystem());
    if (!mGraphicsSystem->Start()) {
        ShowFatalAlert("Could not start the renderer.\nPlease ensure your display is set to 32 bits.", 0x3e9, 2, 0);
        return false;
    }

    mGameInfoPaused = 0.0f;
    MF(float, 0xbc) = 0.0f;
    InitAudioSystemA(0);
    InitAudioSystemB(0);

    SetRef(mAppStateManager, CreateAppStateManager());
    if (mAppStateManager) {
        mAppStateManager->Init(0);
        RegisterAppStateManager(mAppStateManager);
    }

    SetRef(mConfigManager, CreateConfigManager());
    mConfigManager->Setup(cmd, needDefaults);
    RegisterConfigManager(mConfigManager);
    mConfigManager->SetCurrent(0x9a06678c, 0);

    if (cmd->FindSwitch(L"vSync", 0, 0, 0) != -1)
        gAppProperties->SetBoolProperty(0xd77e97, true);
    if (cmd->FindSwitch(L"noVSync", 0, 0, 0) != -1)
        gAppProperties->SetBoolProperty(0xd77e97, false);
    PostAppConfigInit();
    RegisterAppSystemGlobal(this);
    return true;
}

// the message record a resource request carries
struct ResourceRequestMsg {
    char pad00[8];
    int  f08;       // +0x08 key
    char pad0c[4];
    int  f10;       // +0x10
    char pad14[4];
    int  f18;       // +0x18
    char pad1c[4];
    int  f20;       // +0x20
    char pad24[4];
    int  f28;       // +0x28
};
struct ResourceRequestKey { int f00, f04, f08; };
void* __cdecl GetResourceRequestManager();                  // 0x0067dcd0

// @ 0x007e70b0
bool cAppSystem::HandleMessage(uint32_t msg, void* data)
{
    ResourceRequestMsg* d = (ResourceRequestMsg*)data;
    if (msg > 0x255abf5u) {
        if (msg != 0xae1cfe73u)
            return false;
    } else if (msg == 0x255abf5u) {
        mFlagB2 = d->f08 != 0;
        return true;
    } else if (msg == 0xf62add) {
        void* mgr = GetResourceRequestManager();
        ResourceRequestKey key;
        key.f00 = d->f18;
        key.f04 = d->f08;
        key.f08 = d->f10;
        key.f04 = ((int (__thiscall*)(void*, int))(*(void***)mgr)[0x2c / 4])(mgr, key.f04);
        d->f08 = key.f04;
        void* obj = ((void* (__thiscall*)(void*, ResourceRequestKey*))(*(void***)mgr)[0x68 / 4])(mgr, &key);
        if (obj) {
            void* handle = 0;
            if (((bool (__thiscall*)(void*, ResourceRequestKey*, void**))(*(void***)obj)[0x18 / 4])(obj, &key, &handle)) {
                for (int tries = 10; tries != 0; --tries) {
                    if (((bool (__thiscall*)(void*, ResourceRequestKey*, void*, int, int, int))
                             (*(void***)mgr)[0x18 / 4])(mgr, &key, handle, d->f28, d->f20, 0))
                        break;
                    uint32_t ms = 250;
                    ThreadSleep(&ms);
                }
            }
            if (handle)
                ((void (__thiscall*)(void*))(*(void***)handle)[4 / 4])(handle);
        }
        MServer* server = SP_MessageServer();
        if (server)
            server->PostMessage(0xf62ade, data, 0);
        return true;
    } else if (msg != 0x212d3e7u) {
        return false;
    }
    mGameInfoPaused = 0.0f;
    mFieldB4 = 0.0f;
    return true;
}

// @ 0x007e7260
PropWatcher32Obj::PropWatcher32Obj(void* list, void* owner, uint32_t value)
  : f0(value), f4(list), f8(owner), fc(0)
{
  if (list)
    ((PropWatcher*)this)->Read(list);
}

// @ 0x007e72d0
void QuitCheat::Execute(cArguments* args)
{
    if (args->HasFlag("crash"))
        *(int*)0 = 0;
    int count = 0;
    const char* const* argv = args->MainArguments(&count, 0, 1);
    long v = 0;
    if (count > 0)
        v = atol(argv[0]);
    MsgObj* m = (MsgObj*)operator_new(0x40, &gAllocator_13ebc58, 0, 0, 0, 0);
    if (m) {
        m->f30 = 0;
        m->vt = &gVtbl_13eb90c;
        m->ref = 0;
        m->vt = &gVtbl_13eb844;
        m->f38 = 0;
    }
    m->val = (int)v;
    SP_MessageServer()->SendMessage(0x153c326, (int)m, 0, 0);
}

// the stack viewer the configure step opens a window with
struct cViewerLocal {
    char pad00[0x174];
    cViewerLocal* Construct();                  // 0x007c3f70
    bool Init(bool b);                          // 0x007c4dd0
    void SetAspect(float f);                    // 0x007c4b50
    void Clear(unsigned flags) const;           // 0x007c3c50
    void Run();                                 // 0x007c3ba0
    void Destroy();                             // 0x007c4000
};
bool __cdecl TryGetUIntProperty(void* props, uint32_t id, int* out);   // 0x00410370
bool __cdecl GetBoolProperty(void* props, uint32_t id, char* out);     // 0x00407190
void __cdecl AutomateEntry(CommandLine* cmd, char* out);               // 0x007db570
void __cdecl ReportFatal(const char* msg, unsigned code, unsigned severity, const char* extra); // 0x006bb1c0
bool __cdecl ResetVertexShader();                                      // 0x011f8160
void __cdecl RestoreVertexShader();                                    // 0x011f81d0
void __cdecl ShowRaster(void* raster);                                 // 0x011f8120
extern void* gDefaultCameraRaster;                                     // 0x015d0838
extern "C" __declspec(dllimport) int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...); // 0x013cc4e0

// @ 0x007e7380
bool cAppSystem::Configure(CommandLine* cmd)
{
    VC1(mCanvas, 0x50, 0);
    void* graphics = GetCursorManager();
    if (graphics && !((bool (__thiscall*)(void*, int, int, int, int))(*(void***)graphics)[0x14 / 4])(graphics, 0x280, 0x1e0, 0, 0)) {
        ReportFatal("Could not create the Graphics Device.\nDirect X is unavailable.", 0x3ea, 2, 0);
        return false;
    }
    if (!((bool (__thiscall*)(void*))(*(void***)mConfigManager)[0x28 / 4])(mConfigManager))
        return false;
    char automated = 0;
    AutomateEntry(cmd, &automated);
    if (automated)
        return false;

    void* properties = gAppProperties;
    int width = 800;
    int height = 600;
    int third = 0;
    union { int dword; char flag; } mode;
    mode.flag = 0;
    int minWidth = 0;
    int minHeight = 0;
    TryGetUIntProperty(properties, 0x38d0a06, &width);
    TryGetUIntProperty(properties, 0x38d0a07, &height);
    TryGetUIntProperty(properties, 0x38d0a08, &third);
    GetBoolProperty(properties, 0x38d0a09, &mode.flag);
    TryGetUIntProperty(properties, 0x46c0c15, &minWidth);
    TryGetUIntProperty(properties, 0x46c0c16, &minHeight);

    WStr sizeSwitch;
    int parsedWidth;
    int parsedHeight;
    if (cmd->FindSwitch(L"r", 0, (eastl::string16*)&sizeSwitch, 0) != -1 &&
        swscanf(sizeSwitch.mpBegin, L"%dx%d", &parsedWidth, &parsedHeight) == 2) {
        width = parsedWidth;
        height = parsedHeight;
    }
    if (width < minWidth || height < minHeight) {
        width = minWidth;
        height = minHeight;
    }
    if (cmd->FindSwitch(L"w", 0, 0, 0) != -1)
        mode.flag = 0;
    if (cmd->FindSwitch(L"f", 0, 0, 0) != -1)
        mode.flag = 1;
    if (graphics)
        ((void (__thiscall*)(void*, int, int, int, int))(*(void***)graphics)[0x18 / 4])(graphics, mode.dword, width, height, third);
    VC1(mCanvas, 0x50, 1);

    cViewerLocal viewer;
    viewer.Construct();
    viewer.Init(false);
    if (ResetVertexShader()) {
        viewer.Clear(7);
        RestoreVertexShader();
    }
    ShowRaster(gDefaultCameraRaster);
    viewer.Run();
    viewer.Destroy();
    return true;
}

extern const char g_13eb394[];      // 0x013eb394
extern const char g_13eb938[];      // 0x013eb938
extern const char g_13ef094[];      // 0x013ef094
extern const char g_13eb384[];      // 0x013eb384
extern const char g_1413ae0[];      // 0x01413ae0 (cAppSystem vtable)
extern const char g_1413ad0[];      // 0x01413ad0
extern const char g_1413acc[];      // 0x01413acc
extern const char g_1413914[];      // 0x01413914
extern const char g_141391c[];      // 0x0141391c
extern const float g_1485720;       // 0x01485720
extern const float g_13ec4b4;       // 0x013ec4b4
extern const float g_13ec434;       // 0x013ec434

struct AppSysHeader {               // the three base subobjects: vptrs at +0, +4, +8 and the reference count
    const void* mVptr0;
    const void* mVptr4;
    const void* mVptr8;
    int         mRefCount;
    AppSysHeader()
    {
        mVptr4 = g_13eb384;
        mVptr8 = g_13ef094;
        mRefCount = 0;
        SetVptrs();
    }
    void SetVptrs()
    {
        mVptr0 = g_1413ae0;
        mVptr4 = g_1413ad0;
        mVptr8 = g_1413acc;
    }
    ~AppSysHeader()
    {
        mVptr8 = g_13ef094;
        mVptr4 = g_13eb394;
        mVptr0 = g_13eb938;
    }
};
template <int OFF> struct SlotRef {   // a reference whose release is the vtable slot at OFF
    void* mp;
    SlotRef() : mp(0) {}
    ~SlotRef() { if (mp) VC0(mp, OFF); }
};
struct TelemetryRef {                 // released through the reference sub-object at +8
    void* mp;
    TelemetryRef() : mp(0) {}
    ~TelemetryRef() { if (mp) VC0((char*)mp + 8, 4); }
};
struct OwnedBlock {                   // memory freed with the engine's operator delete
    void* mp;
    OwnedBlock() : mp(0) {}
    ~OwnedBlock() { operator_delete__(mp); }
};
struct AppAtomicInt {                 // zeroed with xchg
    volatile long mValue;
    AppAtomicInt() { _InterlockedExchange(&mValue, 0); }
};
struct AppRefVec {                    // 0xa0: three pointers, Destroy() in the destructor
    void* mb; void* me; void* mc;
    AppRefVec() : mb(0), me(0), mc(0) {}
    ~AppRefVec() { Destroy(); }
    void Destroy();                                   // 0x00a23920
};
struct AppSharedLibRegistry {         // EA::SharedLibraryRegistry (0x50 bytes)
    char mData[0x50];
    AppSharedLibRegistry();                           // 0x009368f0
    ~AppSharedLibRegistry();                          // 0x00936740
};
struct AppMutex {                     // EA::Thread::Mutex (0x30 bytes)
    char mData[0x30];
    AppMutex(const void* name, bool flag);            // 0x009222a0
    ~AppMutex();                                      // 0x00922130
};
struct AppNarrowStr {                 // an empty eastl::string: begin == end == the shared buffer
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAllocator;
    AppNarrowStr() : mpBegin((char*)gEmptyWStr), mpEnd((char*)gEmptyWStr), mpCapacity((char*)gEmptyWStr + 1) {}
    ~AppNarrowStr() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator_delete__(mpBegin); }
};
struct AppWStrVec {                   // eastl::vector<eastl::wstring, sp_vector_allocator>
    WString* mpBegin; WString* mpEnd; WString* mpCapacity; void* mAllocator;
    AppWStrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AppWStrVec()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin);
    }
    void DoDestroyValues(WString* first, WString* last);   // 0x0084aad0
};

struct cAppSystemObject {
    AppSysHeader mHeader;                 // +0x00
    void* mCanvas;                        // +0x10
    void* mMessageServer;                 // +0x14
    void* mInputManager;                  // +0x18
    void* mResourceManager;               // +0x1c
    void* mAsyncResourceManager;          // +0x20 (set later)
    SlotRef<8> mLocaleManager;            // +0x24
    void* mIDGen;                         // +0x28
    SlotRef<4> mPropertyManager;          // +0x2c
    SlotRef<4> mCheatManager;             // +0x30
    SlotRef<4> mAppStateManager;          // +0x34
    void* mCommandServer;                 // +0x38
    SlotRef<4> mConfigManager;            // +0x3c
    void* mJobManager;                    // +0x40
    void* mBaseThread;                    // +0x44
    TelemetryRef mTelemetry;              // +0x48
    char pad4c[8];
    void* mpDropTarget;                   // +0x54
    void* mMainViewer;                    // +0x58
    SlotRef<4> mGraphicsSystem;           // +0x5c
    SlotRef<12> mEffectsManager;          // +0x60
    SlotRef<4> mEffectsParser;            // +0x64
    float mFloat68, mFloat6c, mFloat70, mFloat74, mFloat78;
    bool mBool7c;
    float mFloat80;
    int mInt84;
    PropWatcher32Obj mPropWatcher;        // +0x88
    const uint32_t* mEffectCollectionIDs; // +0x98
    const uint32_t* mEffectCollections;  // +0x9c
    AppRefVec mRefs;                      // +0xa0
    char padac[8];
    bool mBoolB4;
    char padb5;
    bool mBoolB6;
    char padb7;
    int mIntB8, mIntBc, mIntC0, mIntC4;
    SlotRef<4> mApp;                      // +0xc8
    SlotRef<4> mPreferences;              // +0xcc
    AppSharedLibRegistry mPluginLibraries;// +0xd0
    int mInt120;
    bool mBool124;
    WStr mDdfDir;                         // +0x128
    WString mPublicDirName;               // +0x138
    WString mPrivateDirName;              // +0x148
    bool mBaseGameMode;                   // +0x158
    bool mDevDirs;                        // +0x159
    char pad15a[2];
    AppAtomicInt mJobRefCount;            // +0x15c
    int mURLCount;                        // +0x160
    float mFloat164;
    int mInt168, mLockCount;
    bool mMinimize, mToggleFullscreen, mToggleDisplay;
    AppWStrVec mURLsToOpen;               // +0x174
    char pad184[4];
    bool mServerCheatFlag;                // +0x188
    OwnedBlock mBlock18c;                 // +0x18c
    SlotRef<4> mRef190;                   // +0x190 (declared before 0x18c's owner in destruction order below)
    AppNarrowStr mStr194;                 // +0x194
    AppNarrowStr mStr1a4;                 // +0x1a4
    char pad1b4[4];
    AppMutex mMutex;                      // +0x1b8
    bool mDemo, mDev;                     // +0x1e8

    cAppSystemObject();                   // 0x007e7630
    ~cAppSystemObject();                  // 0x007e78d0
};

// @ 0x007e7630
cAppSystemObject::cAppSystemObject()
    : mCanvas(0), mMessageServer(0), mInputManager(0), mResourceManager(0),
      mIDGen(0), mCommandServer(0), mJobManager(0), mBaseThread(0),
      mpDropTarget(0), mMainViewer(0),
      mFloat68(g_1485720), mFloat6c(g_1485720), mFloat70(g_13ec4b4), mFloat74(0.0f), mFloat78(g_1485720),
      mBool7c(true), mFloat80(g_13ec434), mInt84(0),
      mPropWatcher(&gAppPropertiesSlot, (void*)0x3ebeecc, 1),
      mEffectCollectionIDs((const uint32_t*)g_1413914), mEffectCollections((const uint32_t*)g_141391c),
      mBoolB4(false), mBoolB6(false), mIntB8(0), mIntBc(0), mIntC0(0), mIntC4(0),
      mInt120(0), mBool124(false), mPublicDirName(L"My Spore Creations/"), mPrivateDirName(L"Spore"),
      mBaseGameMode(false), mDevDirs(false), mURLCount(0), mFloat164(g_1485720), mInt168(0), mLockCount(0),
      mMinimize(false), mToggleFullscreen(false), mToggleDisplay(false), mServerCheatFlag(false),
      mMutex(0, true), mDemo(false), mDev(true)
{
}

// @ 0x007e78d0
cAppSystemObject::~cAppSystemObject()
{
    mHeader.SetVptrs();
}

namespace EA { namespace Trace {
void* GetServer();                                             // 0x009234c0
struct LogManager {
    void SetNames(const wchar_t* a, const wchar_t* b, const wchar_t* c);   // 0x00698030
};
}}
extern wchar_t g_1667bac[];          // 0x01667bac (shared empty string buffer)
extern const wchar_t g_13ec468[];    // 0x013ec468
struct LogWStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
    LogWStr() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCapacity(g_1667bac + 1) {}
    ~LogWStr() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            FreeWString(mpBegin);
    }
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
    LogWStr& operator=(const LogWStr& o) { if (&o != this) assign(o.mpBegin, o.mpEnd); return *this; }
};
struct LogStr8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    LogStr8() : mpBegin((char*)g_1667bac), mpEnd((char*)g_1667bac), mpCapacity((char*)g_1667bac + 1) {}
    ~LogStr8() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            FreeWString(mpBegin);
    }
    int sprintf(const char* fmt, ...);                         // 0x00472fe0
};
void __cdecl GetDirString(unsigned id, LogWStr* out, int flag);                        // 0x00688830
LogWStr __cdecl LogCombine(const LogWStr& dir, const wchar_t* name);                   // 0x0057cba0

// @ 0x007e7b50
void cAppSystem::FUN_007e7b50()
{
    EA::Trace::LogManager* server = (EA::Trace::LogManager*)EA::Trace::GetServer();
    if (!server)
        return;
    LogWStr dir;
    GetDirString(0xa0214f, &dir, 0);
    LogWStr path = LogCombine(dir, L"LocalLogging.txt");
    if (!FileExists(path.mpBegin))
        path = LogCombine(dir, L"Logging.txt");
    if (FileExists(path.mpBegin)) {
        LogStr8 cmd;
        cmd.sprintf("sinclude \"%ls\"", path.mpBegin);
        VC1(mCheatManager, 0x20, (int)cmd.mpBegin);
    }
    server->SetNames(g_13ec468, dir.mpBegin, L"Spore");
}

// @ 0x007e7d00
void cAppSystem::SetupDirectories(CommandLine* cmd)
{
    wchar_t exeName[260];
    wchar_t exeDir[260];
    wchar_t cwdDir[260];
    wchar_t cfgBuf[256];
    wchar_t sysPath[256];
    wchar_t cwdFull[256];

    // Directory of the exe, or of the cwd if the exe name exists there.
    FilePath exePath((*cmd)[0].c_str());
    exePath.GetFileName(exeName, 0x104);
    EA::IO::Directory::GetCurrentWorkingDirectory(cwdFull);
    FilePath cwdPath(cwdFull);
    cwdPath.GetDriveAndDirectory(cwdDir, 0x104);
    WStr candidate(cwdDir);
    candidate.appendRaw(exeName);
    if (EA::IO::File::Exists(candidate.mpBegin))
        cwdPath.GetDriveAndDirectory(exeDir, 0x104);
    else
        exePath.GetDriveAndDirectory(exeDir, 0x104);
    SetDirFromID(0xa0214a, exeDir, 0);

    WStr dataDir;
    bool useRegistry = true;
    bool bDev = cmd->FindSwitch(L"devDirs", 0, 0, 0) != -1;
    bool bShip = cmd->FindSwitch(L"shipDirs", 0, 0, 0) != -1;
    if (bDev) useRegistry = false;
    if (bShip) useRegistry = true;

    bool noDataDirSwitch = cmd->FindSwitch(L"dataDir", 0, (eastl::string16*)&dataDir, 0) == -1;
    if (noDataDirSwitch) {
        if (useRegistry) {
            if (RegistryGetString(0x80000002, gRegSporeKey, gRegDataDirValue, &dataDir)) {
                int q = dataDir.find(L'"', 1);
                if (q != -1) {
                    wchar_t* b1 = dataDir.mpBegin + 1;
                    dataDir.assign(b1, b1 + (q - 1));
                }
            }
        } else if (dataDir.empty()) {
            dataDir.appendC(L"Data/");
            if (!FindDirectoryUp(&dataDir)) dataDir.appendC(L"./");
        }
    }
    if (!useRegistry) {
        if (cmd->FindSwitch(L"baseGame", 0, 0, 0) != -1) mBaseGameMode = true;
        if (mBaseGameMode) {
            dataDir.assignC(L"BaseData");
            if (!FindDirectoryUp(&dataDir) && !dataDir.empty()) {
                *dataDir.mpBegin = 0;
                dataDir.mpEnd = dataDir.mpBegin;
            }
        }
    }
    SetDirFromID(0xa02149, dataDir.mpBegin, 0);
    dataDir.assignC(GetDataDir());

    WStr localeDir;
    localeDir = StrConcat(dataDir, L"Locale/");
    SetDirFromID(0x45962cc, localeDir.mpBegin, 0);

    WStr configDir;
    if (useRegistry) {
        WStr reg;
        int hasElem = (GetElemWStr(2, &reg) != 0) ? 1 : 0;
        if (HasWorldLayoutFlag(hasElem)) {
            configDir.assign(reg.mpBegin, reg.mpEnd);
        } else {
            configDir.assignC(L"Data/");
            if (!FindDirectoryUp(&configDir)) configDir.appendC(L"./");
        }
    } else {
        if (mBaseGameMode) {
            configDir.assignC(L"BaseData/");
            if (!FindDirectoryUp(&configDir)) configDir.appendC(L"Data/");
            if (!FindDirectoryUp(&configDir)) configDir.appendC(L"./");
        } else {
            configDir.assignC(L"Data/");
            if (!FindDirectoryUp(&configDir)) configDir.appendC(L"./");
        }
    }
    ResolvePath(cfgBuf, L"Config/", configDir.mpBegin, 4);
    SetDirFromID(0xa0214f, cfgBuf, 0);

    WStr userDir(L"UserData/");
    mDevDirs = false;
    if (cmd->FindSwitch(L"devDirs", 0, 0, 0) != -1) mDevDirs = true;
    if (cmd->FindSwitch(L"shipDirs", 0, 0, 0) != -1) mDevDirs = false;
    if (cmd->FindSwitch(L"userDataDir", 0, (eastl::string16*)&userDir, 0) == -1) {
        if (mDevDirs) {
            userDir.assignC(L"UserData/");
            userDir = StrConcat(dataDir, L"../UserData/");
        } else {
            GetSystemPath(10, sysPath, 0);
            userDir.assignC(sysPath);
            userDir.append(mPublicDirName.mpBegin, mPublicDirName.mpEnd);
        }
    }
    SetDirFromID(0xa0214b, userDir.mpBegin, 0);
    if (mDevDirs) {
        SetDirFromID(0xa02151, userDir.mpBegin, 0);
    } else {
        GetSystemPath(8, sysPath, 0);
        WStr appData(sysPath);
        appData.append(mPrivateDirName.mpBegin, mPrivateDirName.mpEnd);
        SetDirFromID(0xa02151, appData.mpBegin, 0);
    }

    WStr dbDir;
    bool skip = false;
    if (cmd->FindSwitch(L"dataBaseDir", 0, (eastl::string16*)&dbDir, 0) == -1 && mDevDirs && !mBaseGameMode) {
        dbDir.appendC(L"BaseData");
        if (!FindDirectoryUp(&dbDir)) {
            if (!dbDir.empty()) {
                *dbDir.mpBegin = 0;
                dbDir.mpEnd = dbDir.mpBegin;
            }
            skip = true;
        }
    }
    if (!skip && !dbDir.empty()) {
        SetDirFromID(0x6cbed39, dbDir.mpBegin, 0);
        localeDir.assignC(GetDirFromID(0x6cbed39));
        localeDir.appendRaw(L"Locale/");
        SetDirFromID(0x6cbed3a, localeDir.mpBegin, 0);
    }

    WStr tempDir;
    GetDirOverride(0xa02151, &tempDir, 0);
    tempDir.appendRaw(L"Temp/");
    SetDirFromID(0x60ba02f, tempDir.mpBegin, 0);
    EnsureDirectoryExists(tempDir.mpBegin);
    if (cmd->FindSwitch(L"mce", 0, 0, 0) != -1) mServerCheatFlag = true;
}

// @ 0x007e8760
bool cAppSystem::LoadPlugins()
{
    WStr dir;
    if (!GetDirOverride(0x39b84d3, &dir, 0)) dir.assignC(GetPluginsDir());
    const wchar_t* name = EntryFindFirst(dir.mpBegin, gDllMask, 0, 0);
    if (name) {
        do {
            if (_wcsnicmp(name, L"msvc", 4) != 0) {
                WStr full(dir);
                full.appendRaw(name);
                mPluginLibraries.Load(full.mpBegin, 1);
            }
        } while (EntryFindNext(name, 0));
        EntryFindFinish(name); // 0x0092e9b0
    }
    return true;
}

// @ 0x007e89c0
void RCVec::DoInsertValue(RCObj** position, RCObj* const* value)
{
    if (mpEnd != mpCapacity) {
        RCObj* const* pValue = value;
        if (value >= position && value < mpEnd) ++pValue;
        RCObj** pEnd = mpEnd;
        if (pEnd) {
            *pEnd = pEnd[-1];
            if (*pEnd) (*pEnd)->AddRef();
        }
        RCCopyBackward(position, mpEnd - 1, mpEnd);
        RCObj* nv = *pValue;
        RCObj* old = *position;
        if (nv != old) {
            if (nv) nv->AddRef();
            *position = nv;
            if (old) old->Release();
        }
        ++mpEnd;
        return;
    }
    size_t n = mpEnd - mpBegin;
    size_t newCap = n ? n * 2 : 1;
    RCObj** p = newCap ? (RCObj**)operator_new(newCap * 4, "App", 0, 0, kEastlAllocFile, 0xd1) : 0;
    size_t before = (char*)position - (char*)mpBegin;
    RCObj** newPos = (RCObj**)memcpy(p, mpBegin, before) + (before >> 2);
    if (newPos) {
        *newPos = *value;
        if (*newPos) (*newPos)->AddRef();
    }
    size_t after = (char*)mpEnd - (char*)position;
    RCObj** newEnd = (RCObj**)memcpy(newPos + 1, position, after) + (after >> 2);
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin);
    mpEnd = newEnd;
    mpBegin = p;
    mpCapacity = p + newCap;
}

// @ 0x007e8ba0
bool cAppSystem::PreInit(CommandLine* cmd, int unused)
{
    void* teb = (void*)__readfsdword(0x18);
    StoreMainThreadTEB(teb);
    void* appProps = &gAppPropertiesSlot;
    StoreAppProperties(appProps);
    StoreCommandLine(cmd);
    if (cmd->FindSwitch(L"noMP", 0, 0, 0) != -1)
        LockToSingleCore();
    InstallNameCallbacks();
    ShutdownEapdSysGui();
    void* garbageMan = CreateGarbageMan();
    mGarbageMan = garbageMan;
    RegisterGarbageMan(garbageMan);
    SetGarbageFlag(1);
    InitCallbackSystem();
    IJobMgr* jobManager = CreateJobManager();
    mJobManager = jobManager;

    bool noBackground = cmd->FindSwitch(L"noBackground", 0, 0, 0) != -1;
    uint32_t mask = 0;
    if (!noBackground) {
        SYSTEM_INFO_ si = {0};
        GetSystemInfo(&si);
        int cpus = (int)si.dwNumberOfProcessors;
        int threads = cpus - 1;
        if (threads < 1) threads = 1;
        else if (threads > 3) threads = 3;
        {
            WStr jobThreads;
            if (cmd->FindSwitch(L"jobThreads", 0, (eastl::string16*)&jobThreads, 0) != -1) {
                int n = wcstol(jobThreads.c_str(), 0, 10);
                if ((unsigned)n <= 20) threads = n;
            }
            bool multi = cpus > 1;
            if (!multi) gJobPriority = (uint32_t)-1;
            WStr jobPriority;
            if (cmd->FindSwitch(L"jobPriority", 0, (eastl::string16*)&jobPriority, 0) != -1)
                gJobPriority = _wtol(jobPriority.c_str());
            gMultiCoreFlag = multi;
            mask = (1u << threads) - 1;
        }
    }

    if (!mJobManager->Start(mask, JobWorkerCallback))
        return false;
    if (!noBackground)
        mJobManager->CreateThread(4, 1, -1);
    int flags = 3;
    if (mask == 0) flags = 0x80000003;
    if (noBackground) flags |= 4;
    void* baseThread = mJobManager->CreateThread(flags, 0, -1);
    mBaseThread = baseThread;
    RegisterJobManager(mJobManager);

    mMessageServer = (IServer*)new ("App", 0, 0, 0, 0) Server();
    mMessageServer->AddRef();
    mMessageServer->Configure(4, 0);
    SetMessageServerGlobal(mMessageServer);
    RegisterMessageServer(mMessageServer);

    mResourceManager = (IResMgr*)new ("App", 0, 0, 0, 0) ResourceManager(0);
    mResourceManager->AddRef();
    SetResourceManagerGlobal(mResourceManager);
    RegisterResourceManager(mResourceManager);

    mAsyncResourceManager = (IAsyncResMgr*)new ("App", 0, 0, 0, 0) AsyncResourceManager();
    mAsyncResourceManager->AddRef();
    SetAsyncResMgrGlobal(mAsyncResourceManager);
    RegisterAsyncResMgrGlobal(mAsyncResourceManager);

    IPlainRes* res = CreatePlainResourceFactory();
    res->AddRef();
    mResourceManager->RegisterFactory(1, res, 0);

    wchar_t path[256];
    int len = GetWorkingDirectory(path);
    if (len >= 0 && len + 9 < 256) {
        const wchar_t* src = L"demo.txt";
        wchar_t* dst = path + len;
        while ((*dst++ = *src++) != 0) {
        }
        if (FileExists(path))
            mDemo = true;
    }
    if (cmd->FindSwitch(L"demo", 0, 0, 0) != -1)
        mDemo = true;
    if (cmd->FindSwitch(L"noDemo", 0, 0, 0) != -1)
        mDemo = false;
    if (mDemo)
        mDev = false;
    if (cmd->FindSwitch(L"dev", 0, 0, 0) != -1)
        mDev = true;
    if (cmd->FindSwitch(L"noDev", 0, 0, 0) != -1)
        mDev = false;

    InitPreAppSubsystems();
    InitResourceSystem(mResourceManager);
    AssignRef(mApp, CreateApp());
    IRefObj* appp = mApp;
    RegisterApp(appp);
    SetupDirectories(cmd);
    AssignRef(mCheatManager, CreateCheatManager());
    mCheatManager->vc();
    IRefObj* cmp = mCheatManager;
    RegisterCheatManager(cmp);
    ShutdownEapdSysGui();
    InitCheatManager();
    FUN_007e7b50();

    if (!DirectoryExists(GetDataDir())) {
        SporeAlert("Could not find the Data directory, we cannot run.", 0x3ec, 2);
        return false;
    }

    IPluginLibs* libs = (IPluginLibs*)&mPluginLibraries;
    if (libs->Enumerate(PluginEnumCallback, 0))
        InitPluginLibraries(libs);
    InitCodecA();
    InitCodecB();
    InitCodecC();
    InitCodecD();
    AddPNGImport();
    InitCodecE();
    InitCodecF();
    InitCodecG();
    InitCodecH();
    if (cmd->FindSwitch(L"writeableData", 0, 0, 0) != -1)
        gAppProperties->SetBoolProperty(0xce1c9372, true);
    mResourceManager->RegisterExtension(0xb1b104, L"prop");
    mResourceManager->RegisterExtension(0x24a0e52, L"txt");

    WStr ddf;
    if (!mDdfDir.empty())
        WStr_Format(&ddf, L"DDFLists/%ls", mDdfDir.c_str());
    const wchar_t* dir = GetDirFromID(0x6cbed39);
    if (dir)
        MountResourceDirectory(mResourceManager, dir, -1000);
    WStr locale;
    WStr unusedTemp;   // constructed in the original but never used
    bool ok = GetDirOverride(0x3d1fee6, &locale, 0);
    if (ok)
        SetupResources(GetDataDir(), locale.c_str(), ddf.empty() ? 0 : ddf.c_str(), 0);
    else
        SetupResources(GetDataDir(), 0, ddf.empty() ? 0 : ddf.c_str(), 0);
    return true;
}

// @ 0x007e9300
bool cAppSystem::InitPlugins(void* cmd)
{
    CommandLine* cl = (CommandLine*)cmd;
    if (cl->FindSwitch(L"noPlugins", 0, 0, 0) == -1) {
        if (cl->FindSwitch(L"safe", 0, 0, 0) == -1) {
            return LoadPlugins();
        }
    }
    return false;
}

// @ 0x007e93d0
void cAppSystem::SetUserDirNames(wchar_t* publicDir, wchar_t* privateDir)
{
    const wchar_t* e = publicDir;
    while (*e) ++e;
    int n = (int)(e - publicDir);
    mPublicDirName.assign(publicDir, publicDir + n);
    mPublicDirName.push_back(L'\\');
    e = privateDir;
    while (*e) ++e;
    n = (int)(e - privateDir);
    mPrivateDirName.assign(privateDir, privateDir + n);
    mPrivateDirName.push_back(L'\\');
}

#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
// the global registrations and teardown helpers Shutdown calls (cdecl; the argument is 0 where a registration is cleared)
void __cdecl FUN_0067def0(int);                  // 0x0067def0
void __cdecl FUN_006ad850(void*);                // 0x006ad850
void __cdecl FUN_006b4780();                     // 0x006b4780
void __cdecl FUN_0067dff0(int);                  // 0x0067dff0
void __cdecl FUN_0067e000(int);                  // 0x0067e000
void* __cdecl FUN_006bbb10(void*, void*);        // 0x006bbb10
void __cdecl FUN_0067dee0(int);                  // 0x0067dee0
void __cdecl FUN_008d3120(int);                  // 0x008d3120
void __cdecl FUN_0067ded0(int);                  // 0x0067ded0
void __cdecl FUN_0067e0d0(int);                  // 0x0067e0d0
void __cdecl FUN_0067df40(int);                  // 0x0067df40
void __cdecl FUN_006b3610();                     // 0x006b3610
void __cdecl FUN_008de1b0(int);                  // 0x008de1b0
void __cdecl FUN_0067dec0(int);                  // 0x0067dec0
void __cdecl FUN_0067df10(int);                  // 0x0067df10
void __cdecl FUN_0067e040(int);                  // 0x0067e040
void __cdecl FUN_0067e0b0(int);                  // 0x0067e0b0
void __cdecl FUN_006895c0(int);                  // 0x006895c0
void __cdecl FUN_0067e060(int);                  // 0x0067e060
void __cdecl FUN_0067e030(int);                  // 0x0067e030
void __cdecl FUN_00883870(int);                  // 0x00883870
void __cdecl FUN_0067deb0(int);                  // 0x0067deb0
void __cdecl FUN_0068f4c0(int);                  // 0x0068f4c0
void __cdecl FUN_0068c4d0();                     // 0x0068c4d0 (thunk to 0x0068c460)
void __cdecl FUN_0067e0a0(int);                  // 0x0067e0a0
void __cdecl FUN_00929ca0();                     // 0x00929ca0 (EA::CallbackSystem::Shutdown)
void __cdecl FUN_0067e080(int);                  // 0x0067e080
void __cdecl FUN_00c2e4e0();                     // 0x00c2e4e0
void __cdecl FUN_007cdd80();                     // 0x007cdd80
void __cdecl FUN_00936410(int);                  // 0x00936410
void* __cdecl FUN_0094cd50(int);                 // 0x0094cd50
void* __cdecl FUN_0094f0d0();                    // 0x0094f0d0
void __cdecl FUN_0094f0e0(int);                  // 0x0094f0e0
bool __cdecl FUN_006bb4b0(const wchar_t* path, const char* verb, int flag);   // 0x006bb4b0
extern const char g_13ec47c[];                   // 0x013ec47c
struct ViewerOps  { void Shutdown(); /* 0x007c3ba0 */ void Destroy(); /* 0x007c4000 */ };
struct PackOps    { void Clear(); /* 0x007db8b0 */ void Destroy(); /* 0x007a41a0 */ };
struct LocaleOps  { void Shutdown(); /* 0x00695f00 */ void Detach(); /* 0x00695c30 */ };
struct GarbageOps { void Shutdown(); /* 0x0068c4e0 */ };
struct SSLOps     { void Shutdown(); /* 0x0094fcc0 */ };
extern const wchar_t g_1413dcc[];                // 0x01413dcc (L"\ehome\ehshell.exe")

// @ 0x007e9450
bool cAppSystem::Shutdown()
{
    FUN_0067def0(0);
    if (mResourceManager) {
        for (int i = 3; i != 0; --i)
            ((void(__thiscall*)(void*, int, int))VSLOT(mResourceManager, 0x70))(mResourceManager, 0, 0);
        FUN_006ad850(mResourceManager);
    }
    FUN_006b4780();
    if (mEffectsManager) {
        FUN_0067dff0(0);
        if (mEffectsParser) {
            void* collection = ((void*(__thiscall*)(void*))VSLOT(mEffectsParser, 0x38))(mEffectsParser);
            VC1(mEffectsManager, 0x68, (int)collection);
        }
        int count = (int)(mEffectRefs.mpEnd - mEffectRefs.mpBegin);
        for (int i = 0; i < count; i++)
            VC1(mEffectsManager, 0x68, (int)mEffectRefs.mpBegin[i]);
        mEffectRefs.Erase(mEffectRefs.mpBegin, mEffectRefs.mpEnd);
        VC0(mEffectsManager, 4);
        void* p = mEffectsManager;
        if (p) {
            mEffectsManager = 0;
            VC0(p, 0xc);
        }
    }
    if (mEffectsParser) {
        FUN_0067e000(0);
        VC0(mEffectsParser, 0xc);
        void* p = mEffectsParser;
        if (p) {
            mEffectsParser = 0;
            VC0(p, 4);
        }
    }
    if (mGraphicsSystem) {
        VC0(mGraphicsSystem, 0x14);
        void* p = mGraphicsSystem;
        if (p) {
            mGraphicsSystem = 0;
            VC0(p, 4);
        }
    }
    if (mMainViewer) {
        ((ViewerOps*)mMainViewer)->Shutdown();
        ViewerOps* viewer = (ViewerOps*)mMainViewer;
        if (viewer) {
            viewer->Destroy();
            operator_delete__(viewer);
        }
        mMainViewer = 0;
    }
    if (mCanvas) {
        void* hwnd = ((void*(__thiscall*)(void*))VSLOT(mCanvas, 0x94))(mCanvas);
        FUN_006bbb10(hwnd, mpDropTarget);
        while (mLockCount)
            VC0(this, 0x70);
        FUN_0067dee0(0);
        VC0(mCanvas, 8);
        if (mCanvas)
            VC1(mCanvas, 0, 1);
        mCanvas = 0;
    }
    if (mInputManager) {
        FUN_008d3120(0);
        FUN_0067ded0(0);
        VC0(mInputManager, 8);
        if (mInputManager)
            VC1(mInputManager, 0, 1);
        mInputManager = 0;
    }
    if (mPackManager) {
        ((PackOps*)mPackManager)->Clear();
        FUN_0067e0d0(0);
        PackOps* packs = (PackOps*)mPackManager;
        if (packs) {
            packs->Destroy();
            operator_delete__(packs);
        }
        mPackManager = 0;
    }
    if (mConfigManager) {
        FUN_0067df40(0);
        VC0(mConfigManager, 0x10);
        void* p = mConfigManager;
        if (p) {
            mConfigManager = 0;
            VC0(p, 4);
        }
    }
    FUN_006b3610();
    if (mLocaleManager)
        ((LocaleOps*)mLocaleManager)->Shutdown();
    if (mResourceManager) {
        FUN_008de1b0(0);
        FUN_0067dec0(0);
        VC0(mResourceManager, 8);
        if (mResourceManager)
            VC1(mResourceManager, 0, 1);
        mResourceManager = 0;
    }
    FUN_0067df10(0);
    if (mPreferences) {
        cPropertyList* p = mPreferences;
        mPreferences = 0;
        p->Release();
    }
    if (mPropertyManager) {
        FUN_0067e040(0);
        VC0(mPropertyManager, 0x14);
        void* p = mPropertyManager;
        if (p) {
            mPropertyManager = 0;
            VC0(p, 4);
        }
    }
    if (mTelemetry) {
        FUN_0067e0b0(0);
        VC0(mTelemetry, 8);
        AppInit::cTelemetry* t = mTelemetry;
        if (t) {
            mTelemetry = 0;
            VC0((char*)t + 8, 4);
        }
    }
    if (mCommandServer) {
        FUN_006895c0(0);
        VC0(mCommandServer, 0x14);
        if (mCommandServer)
            VC1(mCommandServer, 8, 1);
        mCommandServer = 0;
    }
    if (mLocaleManager) {
        FUN_0067e060(0);
        ((LocaleOps*)mLocaleManager)->Detach();
        void* p = mLocaleManager;
        if (p) {
            mLocaleManager = 0;
            VC0(p, 8);
        }
    }
    if (mCheatManager) {
        FUN_0067e030(0);
        VC0(mCheatManager, 0x10);
        IRefObj* p = mCheatManager;
        if (p) {
            mCheatManager = 0;
            VC0(p, 4);
        }
    }
    if (mMessageServer) {
        FUN_00883870(0);
        FUN_0067deb0(0);
        VC0(mMessageServer, 8);
        if (mMessageServer)
            VC1(mMessageServer, 0, 1);
        mMessageServer = 0;
    }
    if (mJobManager) {
        VC0(mJobManager, 0xc);
        if (mJobManager)
            VC1(mJobManager, 0, 1);
        mJobManager = 0;
        FUN_0068f4c0(0);
    }
    if (mGarbageMan) {
        FUN_0068c4d0();
        FUN_0067e0a0(0);
        GarbageOps* garbage = (GarbageOps*)mGarbageMan;
        if (garbage) {
            garbage->Shutdown();
            operator_delete__(garbage);
        }
        mGarbageMan = 0;
    }
    FUN_00929ca0();
    if (mIDGen) {
        FUN_0067e080(0);
        if (mIDGen)
            VC1(mIDGen, 0, 1);
        mIDGen = 0;
    }
    FUN_00c2e4e0();
    FUN_007cdd80();
    FUN_00936410(0);
    ((void(__thiscall*)(void*, int))VSLOT(&mPluginLibraries, 0x18))(&mPluginLibraries, 1);
    VC0(&mPluginLibraries, 8);
    void* stub = FUN_0094cd50(0);
    if (stub) {
        VC0(stub, 8);
        VC1(stub, 0, 1);
    }
    void* ssl = FUN_0094f0d0();
    if (ssl) {
        ((SSLOps*)ssl)->Shutdown();
        FUN_0094f0e0(0);
        VC1(ssl, 0, 1);
    }
    if (mServerCheatFlag) {
        WStr path;
        wchar_t buffer[0x100];
        GetSystemPath(2, buffer, 0);
        path.assignC(buffer);
        path.appendRaw(g_1413dcc);
        FUN_006bb4b0(path.mpBegin, g_13ec47c, 0);
    }
    return true;
}

extern const char g_13eb898[];       // 0x013eb898 (the key filter's vtable)
struct EffectKeyFilter {             // EA::ResourceMan::ResourceKeyFilter: wildcards except the group and the type
    const void* mVptr;
    uint32_t mInstance, mGroup, mType, mMask;
    EffectKeyFilter(uint32_t group)
        : mVptr(g_13eb898), mInstance(0xffffffff), mGroup(group), mType(0xea5118b0), mMask(0xffffffff) {}
};
struct EffectKeyVec {                // vector<Key, sp_vector_allocator>
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    EffectKeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EffectKeyVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    void clear() { mpEnd -= mpEnd - mpBegin; }
};
struct EffectResource {              // a loaded resource: the effect collection sits at +0x14
    virtual int AddRef();
    virtual int Release();
    int mPad[4];
    RCObj* mpData;
};
struct EffectResourceRef {
    EffectResource* mpObject;
    EffectResourceRef() : mpObject(0) {}
    void reset() { EffectResource* p = mpObject; if (p) { mpObject = 0; p->Release(); } }
    ~EffectResourceRef() { if (mpObject) mpObject->Release(); }
};
struct EffectResMgr {                // the resource manager's vtable, as far as this function uses it
    P1(v0) P1(v4) P1(v8)
    virtual bool GetResource(const EA::ResourceMan::Key* key, EffectResourceRef* out, int a, int b, int c, int d);   // +0x0c
    P4(v1) P4(v2) P1(v30) P1(v34)
    virtual int GetKeyList(EffectKeyVec* keys, EffectKeyFilter* filter, bool flag);                                   // +0x38
};
EffectResMgr* GetEffectResMgr();                         // 0x0067dcd0

// @ 0x007e9a00
void cAppSystem::LoadEffectCollections()
{
    int count = (int)(mEffectRefs.mpEnd - mEffectRefs.mpBegin);
    for (int i = 0; i < count; i++)
        VC1(mEffectsManager, 0x68, (int)mEffectRefs.mpBegin[i]);
    mEffectRefs.Erase(mEffectRefs.mpBegin, mEffectRefs.mpEnd);

    EffectResMgr* mgr = GetEffectResMgr();
    for (const uint32_t* id = mEffectCollectionIDs; *id; ++id) {
        EA::ResourceMan::Key key;
        key.mInstance = *id;
        key.mType = 0xea5118b0;
        key.mGroup = (uint8_t)mWatchedValue | 0x40450200;
        EffectResourceRef res;
        if (mgr->GetResource(&key, &res, 0, 0, 0, 0)) {
            RCObj* data = res.mpObject->mpData;
            VC1(mEffectsManager, 0x64, (int)data);
            AutoRC ref(data);
            mEffectRefs.PushBack(ref);
        }
    }

    EffectKeyVec keys;
    for (const uint32_t* coll = (const uint32_t*)mEffectCollections; *coll; ++coll) {
        EffectKeyFilter filter((*coll & 0xffffff00) | (uint8_t)mWatchedValue);
        keys.clear();
        mgr->GetKeyList(&keys, &filter, false);
        EffectResourceRef res;
        int n = (int)(keys.mpEnd - keys.mpBegin);
        for (int i = 0; i < n; i++) {
            res.reset();
            if (mgr->GetResource(&keys.mpBegin[i], &res, 0, 0, 0, 0)) {
                RCObj* data = res.mpObject->mpData;
                VC1(mEffectsManager, 0x64, (int)data);
                AutoRC ref(data);
                mEffectRefs.PushBack(ref);
            }
        }
    }
}

// @ 0x007e9d00
void cAppSystem::OpenURL(const wchar_t* url)
{
    {
        WString s(url);
        mURLsToOpen.push_back(s);
    }
    if (mLockCount)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e9db0
void cAppSystemUpdate(void* self)
{
    // Main per-frame update not reconstructed; see partial.txt.
    (void)self;
}

// the argument script command that dumps application state
void __cdecl ArgOutput(void* out, const char* fmt, ...);                    // 0x00841000 EA::ArgScript::Output
char __cdecl IsWorldLayoutFlagSet(int index);                               // 0x00685520
int  __cdecl GetWorldLayoutValue(int index);                                // 0x00685500
void __cdecl GetAddOnNames(void* names, void* ids);                         // 0x00687a20
void* __cdecl GetPropertyManagerGlobal();                                   // 0x0067de30
void* __cdecl GetAppSystemGlobal();                                         // 0x0067dd00
void* __cdecl GetMessageServerGlobal();                                     // 0x0067dcc0
bool __cdecl GetPropertyAsKey(void* list, uint32_t id, void* out);          // 0x006a1250
bool __cdecl GetPropertyAsText(void* list, uint32_t id, void* out);         // 0x006a1360
WStr* __cdecl ConvertToString16(WStr* out, const void* src, int len);       // 0x0093c5a0
extern char gDocSep[];                                                      // 0x01401b70 one-character record separator

struct DumpArgs {                       // EA::ArgScript::cArguments
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int   NumArguments();               // 0x00837f30
    char* operator[](int i);            // 0x00837f20
};
struct cArgumentSpec {                  // EA::ArgScript::cArgumentSpec
    char pad[0x10];
    const char* HelpString(const char* name, int style);   // 0x0083a2f0
    void Parse(DumpArgs* args, void* output);              // 0x0083b9d0
};
struct DumpString {                     // SP::cString
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAllocator;
    void ctor();                        // 0x006b5060
    void dtor();                        // 0x006b5240
    const wchar_t* GetText();           // 0x006b55c0
};
struct DumpKey { uint32_t instance, type, group; };
// a property value: [+0x10] storage flags, [+0x12] type tag
struct DumpProperty {
    uint32_t* mpValue;                  // +0x0 (heap value when mFlags & 0x30)
    char pad04[0xc];
    uint8_t   mFlags;                   // +0x10
    char      pad11;
    uint16_t  mType;                    // +0x12
    const void* Bytes() const { return (mFlags & 0x30) ? (const void*)mpValue : (const void*)this; }
    bool Get(uint32_t id, DumpProperty** out) { return ((bool (__thiscall*)(DumpProperty*, uint32_t, DumpProperty**))(*(void***)this)[0x24 / 4])(this, id, out); }
    bool IsSigned() { return ((bool (__thiscall*)(DumpProperty*, int))(*(void***)this)[0x1c / 4])(this, 0); }
    void Release() { ((void (__thiscall*)(DumpProperty*))(*(void***)this)[4 / 4])(this); }
};
struct DumpStringVec {
    WStr* mpBegin;
    WStr* mpEnd;
    WStr* mpCapacity;
    DumpStringVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~DumpStringVec() {
        for (WStr* p = mpBegin; p != mpEnd; ++p)
            p->DeallocateSelf();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete__(mpBegin);
    }
};
struct DumpU32Vec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    DumpU32Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~DumpU32Vec() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete__(mpBegin);
    }
};

// the application dump command: vtable +0, output stream +4, argument spec +0x10, what to dump at +0x80
struct AppSysCheat {
    void*     mpVtbl;                   // +0x0
    void*     mpOutput;                 // +0x4
    char      pad08[8];
    cArgumentSpec mSpec;                // +0x10
    char      pad20[0x80 - 0x20];
    uint32_t  mFlags;                   // +0x80
    char      pad84[0xd8 - 0x84];
    float     mfD8;                     // +0xd8
    int       mDC;                      // +0xdc
    void*     mpE0;                     // +0xe0
    int       mE4;                      // +0xe4
    AppSysCheat();                      // 0x007ea2f0
    void Execute(void* args);           // 0x007ea440
};

// @ 0x007ea2f0
AppSysCheat::AppSysCheat()
{
}

// @ 0x007ea440
void AppSysCheat::Execute(void* argsRaw)
{
    (void)argsRaw;
}

// @ 0x007eaa10
int cAppSystemInitGraphics(void* self)
{ (void)self; return 0; }

// @ 0x011c5230
void des_encrypt1(u32* data, DES_key_schedule* ks, int enc)
{
    u32 l = (data[0] << 3) | (data[0] >> 29);
    u32 r = (data[1] << 3) | (data[1] >> 29);
    int i;

    if (enc)
    {
        const u32* s = &ks->ks[0];
        for (i = 0; i < 16; i += 4)
        {
            DES_ROUND(r, l, s);
            DES_ROUND(l, r, s + 2);
            DES_ROUND(r, l, s + 4);
            DES_ROUND(l, r, s + 6);
            s += 8;
        }

    }
    else
    {
        // the reverse schedule is consumed from ks[30] downwards
        const u32* s = &ks->ks[28];
        for (i = 0; i < 16; i += 4)
        {
            DES_ROUND(r, l, s + 2);
            DES_ROUND(l, r, s);
            DES_ROUND(r, l, s - 2);
            DES_ROUND(l, r, s - 4);
            s -= 8;
        }

    }

    data[0] = ROR32(r, 3);
    data[1] = ROR32(l, 3);
}

// @ 0x011c6c40
void des_set_key_unchecked(const u8* key, u32* schedule)
{
    static const u8 shifts2[16] =
        { 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1 };

    // The key is read big-endian.
    u32 c = ((u32)key[0] << 24) | ((u32)key[1] << 16) | ((u32)key[2] << 8) | key[3];
    u32 d = ((u32)key[4] << 24) | ((u32)key[5] << 16) | ((u32)key[6] << 8) | key[7];

    // PC1, done with the usual 60 simple operations (the parity bits drop out).
    u32 t;
    t = ((d >> 4) ^ c) & 0x0f0f0f0f; c ^= t; d ^= t << 4;
    t = ((c << 18) ^ c) & 0xcccc0000; c ^= t ^ (t >> 18);
    t = ((d << 18) ^ d) & 0xcccc0000; d ^= t ^ (t >> 18);
    t = ((d >> 1) ^ c) & 0x55555555; c ^= t; d ^= t << 1;
    t = ((c >> 8) ^ d) & 0x00ff00ff; d ^= t; c ^= t << 8;
    t = ((d >> 1) ^ c) & 0x55555555; c ^= t; d ^= t << 1;

    d = ((d & 0x000000ff) << 16) | (d & 0x0000ff00) |
        ((d & 0x00ff0000) >> 16) | ((c & 0xf0000000) >> 4);
    c &= 0x0fffffff;

    for (int i = 0; i < 16; i++)
    {
        if (shifts2[i])
        {
            c = (c >> 2) | (c << 26);
            d = (d >> 2) | (d << 26);
        }
        else
        {
            c = (c >> 1) | (c << 27);
            d = (d >> 1) | (d << 27);
        }
        c &= 0x0fffffff;
        d &= 0x0fffffff;

        // PC2: the 48 selected bits are packed into the two round-key words so
        // that the round function finds them at bits 2..7, 10..15, 18..23 and
        // 26..31 of (R ^ key) and of ROTATE(R ^ key, 4) respectively.
        static const u8 pc2[48] = {
            14, 17, 11, 24, 1, 5, 3, 28, 15, 6, 21, 10, 23, 19, 12, 4,
            26, 8, 16, 7, 27, 20, 13, 2, 41, 52, 31, 37, 47, 55, 30, 40,
            51, 45, 33, 48, 44, 49, 39, 56, 34, 53, 46, 42, 50, 36, 29, 32
        };
        u64 cd = (((u64)c) << 28) | d;
        u32 out = 0;
        for (int j = 0; j < 48; j++)
            out = (out << 1) | (u32)((cd >> (56 - pc2[j])) & 1);

        u32 k0 = 0;
        u32 k1 = 0;
        for (int g = 0; g < 4; g++)
        {
            u32 six = (out >> (42 - 6 * g)) & 0x3f;    // groups 0..3 -> first word
            u32 top = (out >> (18 - 6 * g)) & 0x3f;    // groups 4..7 -> second word
            k0 |= six << (2 + 8 * g);
            k1 |= top << (6 + 8 * g);
        }
        // The last group wraps around the right-rotation by four.
        u32 last = out & 0x3f;
        k1 |= ((last & 3) << 30) | ((last >> 2) & 0xf);
        schedule[0] = k0;
        schedule[1] = k1;
        schedule += 2;
    }
}

// @ 0x011c85a0
int BN_div_recp(BIGNUM* dv, BIGNUM* rem, const BIGNUM* m, BN_RECP_CTX* recp, BN_CTX* ctx)
{
    BIGNUM* a;
    BIGNUM* b;
    int i, j;

    BN_CTX_start(ctx);
    a = BN_CTX_get(ctx);
    b = BN_CTX_get(ctx);
    if (dv == 0)
        dv = BN_CTX_get(ctx);
    if (rem == 0)
        rem = BN_CTX_get(ctx);
    if (a == 0 || b == 0 || dv == 0 || rem == 0)
        return (BN_CTX_end(ctx), 0);

    if (BN_ucmp(m, &recp->N) < 0)
    {
        BN_set_word(dv, 0);
        if (!BN_copy(rem, m))
            return (BN_CTX_end(ctx), 0);
        BN_CTX_end(ctx);
        return 1;
    }

    i = BN_num_bits(m);
    j = recp->num_bits * 2;
    if (i < j)
        i = j;
    if (i != recp->shift)
        recp->shift = BN_reciprocal(&recp->Nr, &recp->N, i, ctx);
    if (recp->shift == -1)
        return (BN_CTX_end(ctx), 0);

    if (!BN_rshift(a, m, recp->num_bits) ||
        !BN_mul(b, a, &recp->Nr, ctx) ||
        !BN_rshift(dv, b, i - recp->num_bits))
        return (BN_CTX_end(ctx), 0);
    dv->neg = 0;

    if (!BN_mul(b, &recp->N, dv, ctx) ||
        !BN_usub(rem, m, b))
        return (BN_CTX_end(ctx), 0);
    rem->neg = 0;

    i = 0;
    while (BN_ucmp(rem, &recp->N) >= 0)
    {
        if (i > 2)
        {
            ERR_put_error(3, 0x82, 0x65, 0, 0);
            return (BN_CTX_end(ctx), 0);
        }
        if (!BN_usub(rem, rem, &recp->N) ||
            !BN_add_word(dv, 1))
            return (BN_CTX_end(ctx), 0);
        i++;
    }

    rem->neg = (rem->top == 0) ? 0 : m->neg;
    dv->neg = m->neg ^ recp->N.neg;
    BN_CTX_end(ctx);
    return 1;
}

// @ 0x011c88e0
static __declspec(noinline) UI_STRING* general_allocate_prompt(const char* prompt, int prompt_freeable, int type, int input_flags, char* result_buf)
{
    UI_STRING* ret = 0;
    if (prompt == 0)
    {
        ERR_put_error(0x28, 0x6d, 0x43, 0, 0);
    }
    else if ((type == 1 || type == 2 || type == 3) && result_buf == 0)
    {
        ERR_put_error(0x28, 0x6d, 0x69, 0, 0);
    }
    else if ((ret = (UI_STRING*)CRYPTO_malloc(0x20, ".\\crypto\\ui\\ui_lib.c", 0x99)) != 0)
    {
        ret->out_string = prompt;
        ret->flags = (prompt_freeable != 0) ? 1 : 0;
        ret->input_flags = input_flags;
        ret->type = type;
        ret->result_buf = result_buf;
    }
    return ret;
}

// @ 0x011c8960
static __declspec(noinline) int general_allocate_string(UI* ui, const char* prompt, int prompt_freeable, int type, int input_flags, char* result_buf, int minsize, int maxsize, const char* test_buf)
{
    int ret = -1;
    UI_STRING* s = general_allocate_prompt(prompt, prompt_freeable, type, input_flags, result_buf);
    if (s != 0)
    {
        if (ui->strings == 0)
            ui->strings = sk_new_null();
        if (ui->strings != 0)
        {
            s->result_minsize = minsize;
            s->result_maxsize = maxsize;
            s->test_buf = test_buf;
            ret = sk_push(ui->strings, s);
            if (ret <= 0)
                ret--;
        }
        else
        {
            free_string(s);
        }
    }
    return ret;
}

// @ 0x011c89e0
int UI_add_input_string(UI* ui, const char* prompt, int flags, char* result_buf, int minsize, int maxsize)
{
    return general_allocate_string(ui, prompt, 0, 1, flags, result_buf, minsize, maxsize, 0);
}

// @ 0x011c8a10
int UI_add_verify_string(UI* ui, const char* prompt, int flags, char* result_buf, int minsize, int maxsize, const char* test_buf)
{
    return general_allocate_string(ui, prompt, 0, 2, flags, result_buf, minsize, maxsize, test_buf);
}

int Keep_general_allocate_string(UI* ui, const char* prompt, int prompt_freeable, int type, int input_flags, char* result_buf, int minsize, int maxsize, const char* test_buf)
{
    return general_allocate_string(ui, prompt, prompt_freeable, type, input_flags, result_buf, minsize, maxsize, test_buf);
}

// @ 0x011cd0f0
int BN_mod_sqr(BN_MOD_METHOD* method, BIGNUM* r, const BIGNUM* a, BN_CTX* ctx)
{
    int ret = 0;
    BN_CTX* new_ctx = 0;

    if (method == 0 || r == 0 || a == 0)
    {
        ERR_put_error(0x10, 0xc9, 0x86, 0, 0);
        return 0;
    }

    if (ctx == 0)
    {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }

    BIGNUM* m = (BIGNUM*)((char*)method + 0x48);

    if (BN_sqr(r, a, ctx) != 0 &&
        method->bn_mod(r, r, m, ctx) != 0)
        ret = 1;

    if (new_ctx != 0)
    {
        BN_CTX_free(new_ctx);
        return ret;
    }
    return ret;
}

// @ 0x011cdba0
int ASN1_item_digest_alg(const ASN1_ITEM* it, ASN1_OBJECT** sigalg, ASN1_OCTET_STRING** md, void* data, ENGINE* engine)
{
    uchar* buf = 0;
    long   len;
    void*  ctx[4];
    int    ret = -1;

    EVP_MD_CTX_init(ctx);

    int nid = OBJ_obj2nid(*sigalg);
    const EVP_MD* type = EVP_get_digestbyname(OBJ_nid2sn(nid));

    if (type == 0)
    {
        ERR_put_error(0xd, 0xc5, 0xa1, 0, 0);
        EVP_MD_CTX_cleanup(ctx);
        return -1;
    }

    if (EVP_DigestInit_ex(ctx, type, engine) == 0)
    {
        ERR_put_error(0xd, 0xc5, 6, 0, 0);
        EVP_MD_CTX_cleanup(ctx);
        return 0;
    }

    len = ASN1_item_i2d(data, &buf, it);
    if (len == 0)
    {
        ERR_put_error(0xd, 0xc5, 0x41, 0, 0);
        EVP_MD_CTX_cleanup(ctx);
        return -1;
    }

    EVP_DigestUpdate(ctx, buf, len);
    OPENSSL_cleanse(buf, len);
    CRYPTO_free(buf);

    if (EVP_DigestFinal_ex(ctx, (uchar*)(*md)->data, (uint*)&(*md)->length) < 1)
    {
        ERR_put_error(0xd, 0xc5, 6, 0, 0);
        EVP_MD_CTX_cleanup(ctx);
        return 0;
    }

    EVP_MD_CTX_cleanup(ctx);
    return 1;
}

// @ 0x011cdd10
int pem_read_bio_ex(BIO* bio, BUF_MEM** out)
{
    int depth = 0;
    int readPos = 0;
    int written = 0;
    int head = 0;
    int tail;
    uint flags;
    int len[5];
    uchar data[4];
    int i;

    BUF_MEM* buf = BUF_MEM_new();
    if (buf == 0)
    {
        ERR_put_error(0xd, 0x6b, 0x41, 0, 0);
        return -1;
    }

    ERR_clear_error();

    for (;;)
    {
        if (8 >= readPos - written)
        {
            int need = (written - readPos) + 8;
            if (BUF_MEM_grow(buf, readPos + need) == 0)
            {
                ERR_put_error(0xd, 0x6b, 0x41, 0, 0);
                BUF_MEM_free(buf);
                return -1;
            }
            i = BIO_read(bio, buf->data + readPos, need);
            if (i < 0 && readPos != written)
            {
                ERR_put_error(0xd, 0x6b, 0x8e, 0, 0);
                BUF_MEM_free(buf);
                return -1;
            }
            if (i > 0)
                readPos += i;
        }

        uchar* start = (uchar*)buf->data + written;
        head = 0;
        flags = pem_parse_block(start, &head, len, data, readPos - written);

        if ((char)flags < 0)
        {
            ulong err = ERR_peek_error();
            if ((err & 0xfff) != 0x9b)
                break;
            ERR_clear_error();
        }

        written += head;

        if ((flags & 1) == 0)
        {
            if (depth != 0 && len[0] == 0 && len[4] == 0)
            {
                depth--;
            }
            else
            {
                if (readPos - written < len[0])
                {
                    int need = (len[0] - readPos) + written;
                    if (BUF_MEM_grow(buf, readPos + need) == 0)
                    {
                        ERR_put_error(0xd, 0x6b, 0x41, 0, 0);
                        BUF_MEM_free(buf);
                        return -1;
                    }
                    for (; 0 < need; need -= i)
                    {
                        i = BIO_read(bio, buf->data + readPos, need);
                        if (i < 1)
                        {
                            ERR_put_error(0xd, 0x6b, 0x8e, 0, 0);
                            BUF_MEM_free(buf);
                            return -1;
                        }
                        readPos += i;
                    }
                }
                written += len[0];
            }

            if (depth < 1)
            {
                *out = buf;
                return written;
            }
        }
        else
        {
            depth++;
        }
    }

    BUF_MEM_free(buf);
    return -1;
}

// @ 0x011ce070
X509_EXT_INFO* x509_ext_info_new(void)
{
    X509_EXT_INFO* info = (X509_EXT_INFO*)CRYPTO_malloc(0x2c, ".\\crypto\\asn1\\x_info.c", 0x45);
    if (info == 0)
    {
        ERR_put_error(0xd, 0xaa, 0x41, 0, 0);
        return 0;
    }

    info->m_ref = 0;
    info->m_extensions = 0;
    info->m_aux = 0;
    info->m_ex_flags = 1;
    info->m_cert_info = 0;
    info->m_crl_info = 0;
    info->m_issuer = 0;
    return info;
}

// @ 0x011ce130
int pem_read_bio_x509_aux(BIO* bio, X509_EXT_INFO** out, const char* name, const char* header)
{
    int ret = 0;
    uchar* payload = 0;
    char*  nameOut = 0;
    int    nameLen = 0;
    int    payloadLen;
    X509_EXT_INFO* info;

    if (bio == 0)
    {
        bio = BIO_new(BIO_s_file());
        if (bio == 0)
        {
            ERR_put_error(9, 0x74, 0x41, 0, 0);
            return ret;
        }
    }

    info = x509_ext_info_new();
    if (info == 0)
        return ret;

    if (BIO_read(bio, 0, 0) != 0)
    {
        if (strcmp((const char*)payload, "CERTIFICATE") == 0)
        {
            ret = pem_finish(info, bio, out, payload, payloadLen, name, nameOut, nameLen, header);
        }
    }
    return ret;
}

// @ 0x011ced70
int ui_method_openssl(UI_METHOD* ui)
{
    if (ui == 0)
        return 0;
    ui->m_name = (const char*)&s_OpenSSL_default_name;
    ui->m_methods = &s_openssl_ui_methods;
    ui->m_data = 0;
    return 1;
}

// @ 0x011ceda0
int ui_method_win32(UI_METHOD* ui)
{
    if (ui == 0)
        return 0;
    ui->m_name = (const char*)&s_WIN32_name;
    ui->m_methods = &s_win32_ui_methods;
    ui->m_data = 0;
    return 1;
}

// @ 0x011cedf0
int pem_header_measure(uchar* table, uchar* name, int* out)
{
    int i;
    BUF_MEM* buf = BUF_MEM_new();
    if (buf == 0)
        return 0;

    uchar* p = name;
    while (*p != 0)
        ++p;

    if (BUF_MEM_grow(buf, (p - name) + 1) == 0)
    {
        BUF_MEM_free(buf);
        return 0;
    }

    uchar* src = name;
    int len = 0;
    while (*src != 0)
    {
        uchar c = *src;
        ushort cls = *(ushort*)(table + (uint)c * 2);

        if (cls & 0x40)
        {
            ++src;
            uchar d = *src;
            cls = *(ushort*)(table + (uint)d * 2);
            while ((cls & 8) == 0 && d != c)
            {
                if (cls & 0x20)
                {
                    d = src[1];
                    ++src;
                    if ((*(ushort*)(table + (uint)d * 2) & 8) != 0)
                        break;
                }
                buf->data[len++] = (char)d;
                d = src[1];
                cls = *(ushort*)(table + (uint)d * 2);
            }
            src += 2;
            buf->data[len++] = (char)c;
        }
        else
        {
            buf->data[len++] = (char)c;
            ++src;
        }
    }

    buf->data[len] = 0;
    *out = len;
    return 1;
}
