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
long __cdecl _InterlockedIncrement(long volatile*);
long __cdecl _InterlockedDecrement(long volatile*);
long __cdecl _InterlockedExchangeAdd(long volatile*, long);
unsigned long __readfsdword(unsigned long);
}
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd, __readfsdword)
#include "SP/cAsyncResourceManager.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Messaging/Server.h"
#include "EA/Allocator/ZoneObject.h"
using EA::Allocator::ZoneObject;
using EA::Messaging::Server;

#include "EA/LimitStopwatch.h"
#include "EA/ArgScript/cArguments.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "SP/EditorBaseHelpers.h"
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    bool Shutdown();  // 0x007c3ba0
    void Clear(unsigned int) const;  // 0x007c3c50
    bool Init(bool);  // 0x007c4dd0
}; }
namespace EA {
namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    unsigned int GetFileName(wchar_t*, unsigned int);  // 0x00930cb0
    unsigned int GetDriveAndDirectory(wchar_t*, unsigned int);  // 0x00930d20
}; } }
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    int GetIntProperty(unsigned int) const;  // 0x006a2660
}; }
struct cPackManager {  // defined in SPEngine/SPAppPackManager.cpp
    bool Init();  // 0x007db650
};
namespace SP { void SporeAlert(char const*, int, int); }  // 0x006baff0
void NoOp();  // 0x00c2e4e0
void* SetSSLManagerGlobal(void*);  // 0x0094f0e0
namespace EA { namespace CallbackSystem { bool Init(); } }  // 0x0092a020
namespace SP { void InitAppEffects(); }  // 0x007cec80
namespace SP { wchar_t const* GetDirFromID(unsigned int); }  // 0x006886b0
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
namespace SP { extern "C" wchar_t const* GetDataDir() throw(...); }  // 0x00688cb0
namespace EA { namespace IO { namespace Directory { int GetCurrentWorkingDirectory(wchar_t*); } } }  // 0x00932370
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
struct FreeQueue;
FreeQueue* FreeQueueCreate();  // 0x0068c520
void SP_CreateDefaultSaveAreas();  // 0x006b37d0
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
using EA::CommandLine;
using EA::LimitStopwatch;
using EA::Variant;
using EA::ArgScript::cArguments;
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
void* operator new(unsigned int sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f47410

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

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
    WString() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WString(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(p); }
    ~WString() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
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
extern "C" void* Renderer_0067dd50() throw(...);                        // 0x0067dd50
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
        if (mFlags & 4) ((EA::Variant*)this)->Destruct(0);
    }
    void SetInt(const unsigned int* v); // 0x00427fd0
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
extern "C" void* GetCurrentThreadPriority() throw(...); // 0x00921d70

struct PtrDel { void* p; void del(); };
struct JobStopwatch {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfCoeff;
    uint64_t mnEndTime;
    void ctor(int a, int b);             // 0x0093a560
};

void SetAsyncResourceManagerGlobal(int); // 0x008d5d10
void RegisterAsyncResourceManager(int);  // 0x0067e090
void ShutdownAsyncResourceManager();     // 0x006ae940
extern "C" void SetFlag1630180(int) throw(...);                // 0x00762f00
void DrainFreeQueue();                   // 0x0068c460
void RegisterAppObj(int);                // 0x0067df00
void RegisterAppStateMgr(int);           // 0x0067df30
void ShutdownCheatManager();             // 0x007c79e0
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
};
struct SSLFileSystemGlobal { const wchar_t* GetCAFileName(); };    // 0x007c78a0
}

void __cdecl RegisterIDGen(void*);
void __cdecl RegisterLocaleManager(void*);
void* __cdecl CreateCommandServer();
void __cdecl RegisterCommandServer(void*);
void __cdecl RegisterTelemetry(void*);
extern "C" void __cdecl FUN_006bae50() throw(...);
void* __cdecl CreatePropertyManager();
void __cdecl RegisterPropertyManager(void*);
void __cdecl SetSocketsManager(void*);
AppInit::SocketsGlobal* __cdecl GetSocketsManager();
AppInit::SSLManager* __cdecl GetSSLManager();                      // 0x0094f0d0
extern "C" void __cdecl SetSaveAreaFlag(bool) throw(...);
AppInit::cSaveArea* __cdecl GetSaveArea(uint32_t id);              // 0x006b1f90
extern "C" void __cdecl FUN_006b2400(uint32_t id) throw(...);
extern "C" void __cdecl SP_SaveNamedResource(cPropertyList* prefs, const wchar_t* name, AppInit::cResourceHolder* area) throw(...); // 0x006b4010
void __cdecl RegisterPreferences(void*);
void __cdecl RegisterPackManager(void*);
void __cdecl SetInputManagerGlobal(void*);
void __cdecl RegisterInputManager(void*);
void __cdecl RegisterCanvas(void*);
void __cdecl SetDropTargetSlot(void* dropTarget, void* slot);
AppInit::cGraphicsSystem* __cdecl CreateGraphicsSystem();
extern "C" void __cdecl FUN_006bb1c0(const char* msg, int code, int a, int b) throw(...);
void __cdecl InitAudioSystemA(int);
void __cdecl InitAudioSystemB(int);
AppInit::cAppStateManager* __cdecl CreateAppStateManager();
void __cdecl RegisterAppStateManager(void*);
AppInit::cConfigManager* __cdecl CreateConfigManager();
void __cdecl RegisterConfigManager(void*);
extern "C" void __cdecl FUN_006b4730() throw(...);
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
static const char kEastlAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";     // 0x013ebb38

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
inline WStr::WStr(const WStr& o) {
    size_t n = o.mpEnd - o.mpBegin;
    size_t cap = n + 1;
    wchar_t* p;
    if (cap > 1) {
        p = (wchar_t*)operator_new(cap * 2, "App", 0, 0, kEastlAllocFile, 0xd1);
        mpCapacity = p + cap;
    } else {
        p = gEmptyWStr;
        mpCapacity = gEmptyWStr + 1;
    }
    memcpy(p, o.mpBegin, n * 2);
    mpBegin = p;
    mpEnd = p + n;
    *mpEnd = 0;
}
WStr __cdecl StrConcat(const WStr& a, const wchar_t* b); // 0x0057cba0

struct FilePath {
    wchar_t mPath[0x208];
    FilePath(const wchar_t* p);                                    // 0x00930f60
};

namespace EA {
namespace IO {
namespace File { bool Exists(const wchar_t* path); }
}
}

extern "C" void __cdecl RegisterDirectory(uint32_t id, const wchar_t* path, int flags) throw(...); // 0x00688bb0
bool __cdecl GetDirOverride(uint32_t id, WStr* out, int flags);          // 0x00688830
const wchar_t* __cdecl GetPluginsDir();                                  // 0x00688cd0
extern "C" bool __cdecl FUN_006baec0(WStr* path) throw(...);                                // 0x006baec0
bool __cdecl RegistryGetString(uint32_t hive, const wchar_t* key, const wchar_t* val, WStr* out); // 0x006ab840
char __cdecl GetElemWStr(int idx, WStr* out);                            // 0x00686250
bool __cdecl HasWorldLayoutFlag(int b);                                  // 0x00685520
namespace EA { namespace IO { void __cdecl ResolvePath(wchar_t* out, const wchar_t* name, const wchar_t* dir, int n) throw(...); } } // 0x009309b0
extern "C" void __cdecl GetSystemPath(int id, wchar_t* out, int flags) throw(...);             // 0x009323c0
void __cdecl EnsureDirectoryExists(const wchar_t* path);                 // 0x00932ae0
const wchar_t* __cdecl EntryFindFirst(const wchar_t* dir, const wchar_t* mask, int a, int b); // 0x0092e730
int __cdecl EntryFindNext(const wchar_t* entry, int a);                  // 0x0092e8e0
extern "C" void __cdecl EntryFindFinish(const wchar_t* entry) throw(...);                      // 0x0092e9b0

struct PluginRegistry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Load(const wchar_t* path, int flag); // +0x10
};
struct RCObj { virtual int AddRef(); virtual int Release(); };
extern "C" RCObj** __cdecl FUN_00ac97a0(RCObj** first, RCObj** last, RCObj** destEnd) throw(...); // 0x00ac97a0
struct RCVec {
    RCObj** mpBegin;
    RCObj** mpEnd;
    RCObj** mpCapacity;
    void DoInsertValue(RCObj** position, RCObj* const* value);
};

uint32_t gJobPriority = 0;       // 0x0163939c
uint8_t gMultiCoreFlag = 1;     // 0x0154c478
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
extern "C" void  FUN_0068da90() throw(...);                        // 0x0068da90
void  RegisterGarbageMan(void* p);                   // 0x0067e0a0
IJobMgr* CreateJobManager();                         // 0x00690ae0
void  JobWorkerCallback();                           // 0x007e5de0
void  RegisterJobManager(IJobMgr* p);                // 0x0068f4c0
void  SetMessageServerGlobal(IServer* p);            // 0x00883870
void  RegisterMessageServer(IServer* p);             // 0x0067deb0
void  SetResourceManagerGlobal(IResMgr* p);          // 0x008de1b0
void  RegisterResourceManager(IResMgr* p);           // 0x0067dec0
void  SetAsyncResMgrGlobal(IAsyncResMgr* p);         // 0x008d5d10
void  RegisterAsyncResMgrGlobal(IAsyncResMgr* p);    // 0x0067e090
extern "C" IPlainRes* CreateResDerived() throw(...);             // 0x007f18e0
void  InitPreAppSubsystems();                        // 0x00761190
namespace SP { void  InitCacheSystem(IResMgr* p) throw(...); }                // 0x006adc90
extern "C" IRefObj* CreateApp() throw(...);                                // 0x007d8dc0
void  RegisterApp(IRefObj* p);                       // 0x0067df00
IRefObj* CreateCheatManager();                       // 0x0067fb50
void  RegisterCheatManager(IRefObj* p);              // 0x0067e030
void  InitCheatManager();                            // 0x007c79e0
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
extern "C" void  Thunk_687590(IResMgr* mgr, const wchar_t* dir, int priority) throw(...); // 0x00687590
extern "C" void  SetupResources(const wchar_t* dataDir, const wchar_t* a, const wchar_t* b, int c) throw(...); // 0x00687610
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
        gSleepMs = ((SP::cDirectPropertyList*)gAppProperties)->GetIntProperty(0x4b);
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
    LoaderVtbl* p = (LoaderVtbl*)Renderer_0067dd50();
    if (p)
        p->vf15(0);
}

// @ 0x007e6210
void LoadGameInfoProperties(void* data)
{
    // Reads "game info" AppProperties; incomplete (see partial.txt).
    (void)data;
}

// @ 0x007e6460
const char* __stdcall FUN_007e6460(int) { return "Quit game"; }

extern "C" void __cdecl FUN_00f62add(...);
struct il2c_vc0 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc1 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2 { virtual void s0(); virtual void s1(); };
struct il2c_vc3 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(int);
};
struct il2c_vc4 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(int);
};
struct il2c_vc5 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc6 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc7 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc8 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int, int, int);
};
struct il2c_vc9 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c_vc10 { virtual void s0(); virtual int s1(); };
struct il2c_vc11 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
};
struct il2c_vc12 { virtual void s0(); virtual int s1(); };
struct il2c_vc13 {  // stand-in, see s007e6470
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4();
};

extern "C" int __cdecl FUN_0067de20(...);
extern "C" void __cdecl FUN_0067df00(...);
extern "C" void __cdecl FUN_0067df30(...);
extern "C" void __cdecl FUN_0067e090(...);
struct C_0068c460 { void FUN_0068c460(); };
struct C_006ae940 { void FUN_006ae940(); };
extern "C" void __cdecl FUN_00762f00(...);
extern "C" void __cdecl FUN_007c79e0(...);
extern "C" void __cdecl FUN_008d5d10(...);
extern "C" void __cdecl FUN_00c2e4e0(...);

// @ 0x007e6470
extern "C" bool __fastcall FUN_007e6470(char* self, int edx_unused)
{
    int t1003 = (int)self;
    int t1004 = *(int*)((char*)t1003 + 200);
    ((il2c_vc0*)t1004)->s7();
    int t1010 = *(int*)((char*)t1003 + 64);
    int t1011 = 0;
    if (t1010 != t1011) {
        ((il2c_vc1*)t1010)->s2();
        *(int*)((char*)t1003 + 68) = t1011;
    }
    if (*(int*)((char*)t1003 + 32) != t1011) {
        FUN_008d5d10((unsigned)t1011);
        FUN_0067e090((unsigned)t1011);
        int t1023 = *(int*)((char*)t1003 + 32);
        ((C_006ae940*)t1023)->FUN_006ae940();
        int t1027 = *(int*)((char*)t1003 + 32);
        ((il2c_vc2*)t1027)->s1();
        *(int*)((char*)t1003 + 32) = t1011;
    }
    if (*(int*)((char*)t1003 + 80) != t1011) {
        FUN_00762f00((unsigned)t1011);
        int t1036 = *(int*)((char*)t1003 + 80);
        ((C_0068c460*)t1036)->FUN_0068c460();
    }
    int t1041 = (int)FUN_0067de20();
    int t1044 = (int)gCheatCmdA;
    ((il2c_vc3*)t1041)->s7(t1044);
    int t1051 = (int)FUN_0067de20();
    int t1054 = (int)gCheatCmdB;
    ((il2c_vc4*)t1051)->s7(t1054);
    FUN_007c79e0();
    FUN_00c2e4e0();
    int t1067 = *(int*)((char*)t1003 + 20);
    int t1070 = t1003 + 4;
    ((il2c_vc5*)t1067)->s11(t1070, (int)&FUN_00f62add, -9999);
    int t1074 = *(int*)((char*)t1003 + 20);
    ((il2c_vc6*)t1074)->s11(t1070, -1373831565, -9999);
    int t1080 = *(int*)((char*)t1003 + 20);
    ((il2c_vc7*)t1080)->s11(t1070, 39169013, -9999);
    int t1086 = *(int*)((char*)t1003 + 20);
    ((il2c_vc8*)t1086)->s11(t1070, 34788327, -9999);
    int t1092 = *(int*)((char*)t1003 + 200);
    if (t1092 != t1011) {
        ((il2c_vc9*)t1092)->s4();
        FUN_0067df00((unsigned)t1011);
        int t1101 = *(int*)((char*)t1003 + 200);
        if (t1101 != t1011) {
            *(int*)((char*)t1003 + 200) = t1011;
            ((il2c_vc10*)t1101)->s1();
        }
    }
    int t1106 = *(int*)((char*)t1003 + 52);
    if (t1106 != t1011) {
        ((il2c_vc11*)t1106)->s5();
        FUN_0067df30((unsigned)t1011);
        int t1114 = *(int*)((char*)t1003 + 52);
        if (t1114 != t1011) {
            *(int*)((char*)t1003 + 52) = t1011;
            ((il2c_vc12*)t1114)->s1();
        }
    }
    int t1119 = *(int*)((char*)t1003 + 92);
    if (t1119 != t1011)
        ((il2c_vc13*)t1119)->s4();
    return true;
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
    if (mGarbageMan) { SetFlag1630180(0); DrainFreeQueue(); }
    VC1(SP_CheatManager2(), 0x1c, (int)gCheatCmdA);
    VC1(SP_CheatManager2(), 0x1c, (int)gCheatCmdB);
    ShutdownCheatManager();
    NoOp();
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
    ((EA::LimitStopwatch*)&sw)->SetTimeLimit(timeLimit, 1);
    JobManagerIface* jm = (JobManagerIface*)mJobManager;
    jm->RunJobs(mBaseThread, &sw, 1);
}

// @ 0x007e6690
void PtrDel::del()
{
    operator delete[](p);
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
    FUN_006bae50();
    SetRef(mPropertyManager, (AppInit::cPropertyManager*)CreatePropertyManager());
    {
        AppInit::cPropertyManager* pm = mPropertyManager;
        RegisterPropertyManager(pm);
    }
    mPropertyManager->SetFlag(mDevDirs);
    mPropertyManager->Start();
    SP::InitAppEffects();

    SetSocketsManager(new("App", 0, 0, 0, 0) AppInit::SocketsManager());
    GetSocketsManager()->Start();

    AppInit::SSLManager* ssl = new("App", 0, 0, 0, 0) AppInit::SSLManager(EA::Trace::GetDefaultAllocatorX());
    SetSSLManagerGlobal(ssl);
    ((EA::SSL::SSLManager*)GetSSLManager())->RegisterFileSystem((EA::SSL::FileSystem*)gSSLGlobal, 1);
    ((EA::SSL::SSLManager*)GetSSLManager())->Init();
    ((EA::SSL::SSLManager*)GetSSLManager())->AddCAFile((char const*)(gSSLFileSystem.GetCAFileName()));

    SetSaveAreaFlag(mDevDirs == false);
    SP_CreateDefaultSaveAreas();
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
        if (!mPreferences->GetProperty(0x4754439, &prop) || prop->mTypeId != 10 || *((EA::Variant*)prop)->GetUint32() != 9) {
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
            FUN_006b2400(0x11ac1ac);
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
            FUN_006bb1c0("Could not find the default preferences.\n\nThe data directory is missing or corrupt.", 0x3ec, 0, 0);
        VariantUInt v(&gPrefsVersion);
        mPreferences->SetProperty(0x4754439, *(const Variant*)&v);
        savePrefs = true;
    }
    if (savePrefs && area) {
        cPropertyList* prefs = mPreferences;
        SP_SaveNamedResource(prefs, L"Preferences", (AppInit::cResourceHolder*)area);
    }
    {
        cPropertyList* prefs2 = mPreferences;
        RegisterPreferences(prefs2);
    }

    AppInit::cPackManager* packs = new("App", 0, 0, 0, 0) AppInit::cPackManager();
    mPackManager = packs;
    ((cPackManager*)packs)->Init();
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
        FUN_006bb1c0("Could not start the renderer.\nPlease ensure your display is set to 32 bits.", 0x3e9, 2, 0);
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
    FUN_006b4730();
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
        void* mgr = SP::ResourceManager();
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
    void SetAspect(float f);                    // 0x007c4b50
    void Destroy();                             // 0x007c4000
};
extern "C" bool __cdecl TryGetUIntProperty(void* props, uint32_t id, int* out) throw(...);   // 0x00410370
bool __cdecl GetBoolProperty(void* props, uint32_t id, char* out);     // 0x00407190
extern "C" void __cdecl SP_AutomateEntry(CommandLine* cmd, char* out) throw(...);               // 0x007db570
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
    void* graphics = Renderer_0067dd50();
    if (graphics && !((bool (__thiscall*)(void*, int, int, int, int))(*(void***)graphics)[0x14 / 4])(graphics, 0x280, 0x1e0, 0, 0)) {
        ReportFatal("Could not create the Graphics Device.\nDirect X is unavailable.", 0x3ea, 2, 0);
        return false;
    }
    if (!((bool (__thiscall*)(void*))(*(void***)mConfigManager)[0x28 / 4])(mConfigManager))
        return false;
    char automated = 0;
    SP_AutomateEntry(cmd, &automated);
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
    ((SP::cViewer*)&viewer)->Init(false);
    if (ResetVertexShader()) {
        ((SP::cViewer*)&viewer)->Clear(7);
        RestoreVertexShader();
    }
    ShowRaster(gDefaultCameraRaster);
    ((SP::cViewer*)&viewer)->Shutdown();
    viewer.Destroy();
    return true;
}

// @ 0x007e7630
void cAppSystemCtor(void* self, void* a)
{ (void)self; (void)a; }

// @ 0x007e78d0
void cAppSystemDtor(void* self)
{ (void)self; }

// @ 0x007e7b50
void FUN_007e7b50(void* self)
{ (void)self; }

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
    ((EA::IO::FilePath_s0093_0180*)&exePath)->GetFileName(exeName, 0x104);
    EA::IO::Directory::GetCurrentWorkingDirectory(cwdFull);
    FilePath cwdPath(cwdFull);
    ((EA::IO::FilePath_s0093_0180*)&cwdPath)->GetDriveAndDirectory(cwdDir, 0x104);
    WStr candidate(cwdDir);
    candidate.appendRaw(exeName);
    if (EA::IO::File::Exists(candidate.mpBegin))
        ((EA::IO::FilePath_s0093_0180*)&cwdPath)->GetDriveAndDirectory(exeDir, 0x104);
    else
        ((EA::IO::FilePath_s0093_0180*)&exePath)->GetDriveAndDirectory(exeDir, 0x104);
    RegisterDirectory(0xa0214a, exeDir, 0);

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
            if (!FUN_006baec0(&dataDir)) dataDir.appendC(L"./");
        }
    }
    if (!useRegistry) {
        if (cmd->FindSwitch(L"baseGame", 0, 0, 0) != -1) mBaseGameMode = true;
        if (mBaseGameMode) {
            dataDir.assignC(L"BaseData");
            if (!FUN_006baec0(&dataDir) && !dataDir.empty()) {
                *dataDir.mpBegin = 0;
                dataDir.mpEnd = dataDir.mpBegin;
            }
        }
    }
    RegisterDirectory(0xa02149, dataDir.mpBegin, 0);
    dataDir.assignC(SP::GetDataDir());

    WStr localeDir;
    localeDir = StrConcat(dataDir, L"Locale/");
    RegisterDirectory(0x45962cc, localeDir.mpBegin, 0);

    WStr configDir;
    if (useRegistry) {
        WStr reg;
        int hasElem = (GetElemWStr(2, &reg) != 0) ? 1 : 0;
        if (HasWorldLayoutFlag(hasElem)) {
            configDir.assign(reg.mpBegin, reg.mpEnd);
        } else {
            configDir.assignC(L"Data/");
            if (!FUN_006baec0(&configDir)) configDir.appendC(L"./");
        }
    } else {
        if (mBaseGameMode) {
            configDir.assignC(L"BaseData/");
            if (!FUN_006baec0(&configDir)) configDir.appendC(L"Data/");
            if (!FUN_006baec0(&configDir)) configDir.appendC(L"./");
        } else {
            configDir.assignC(L"Data/");
            if (!FUN_006baec0(&configDir)) configDir.appendC(L"./");
        }
    }
    EA::IO::ResolvePath(cfgBuf, L"Config/", configDir.mpBegin, 4);
    RegisterDirectory(0xa0214f, cfgBuf, 0);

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
    RegisterDirectory(0xa0214b, userDir.mpBegin, 0);
    if (mDevDirs) {
        RegisterDirectory(0xa02151, userDir.mpBegin, 0);
    } else {
        GetSystemPath(8, sysPath, 0);
        WStr appData(sysPath);
        appData.append(mPrivateDirName.mpBegin, mPrivateDirName.mpEnd);
        RegisterDirectory(0xa02151, appData.mpBegin, 0);
    }

    WStr dbDir;
    bool skip = false;
    if (cmd->FindSwitch(L"dataBaseDir", 0, (eastl::string16*)&dbDir, 0) == -1 && mDevDirs && !mBaseGameMode) {
        dbDir.appendC(L"BaseData");
        if (!FUN_006baec0(&dbDir)) {
            if (!dbDir.empty()) {
                *dbDir.mpBegin = 0;
                dbDir.mpEnd = dbDir.mpBegin;
            }
            skip = true;
        }
    }
    if (!skip && !dbDir.empty()) {
        RegisterDirectory(0x6cbed39, dbDir.mpBegin, 0);
        localeDir.assignC(SP::GetDirFromID(0x6cbed39));
        localeDir.appendRaw(L"Locale/");
        RegisterDirectory(0x6cbed3a, localeDir.mpBegin, 0);
    }

    WStr tempDir;
    GetDirOverride(0xa02151, &tempDir, 0);
    tempDir.appendRaw(L"Temp/");
    RegisterDirectory(0x60ba02f, tempDir.mpBegin, 0);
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
        FUN_00ac97a0(position, mpEnd - 1, mpEnd);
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
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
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
    FUN_0068da90();
    NoOp();
    void* garbageMan = FreeQueueCreate();
    mGarbageMan = garbageMan;
    RegisterGarbageMan(garbageMan);
    SetFlag1630180(1);
    EA::CallbackSystem::Init();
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

    IPlainRes* res = CreateResDerived();
    res->AddRef();
    mResourceManager->RegisterFactory(1, res, 0);

    wchar_t path[256];
    int len = EA::IO::Directory::GetCurrentWorkingDirectory(path);
    if (len >= 0 && len + 9 < 256) {
        const wchar_t* src = L"demo.txt";
        wchar_t* dst = path + len;
        while ((*dst++ = *src++) != 0) {
        }
        if (EA::IO::File::Exists(path))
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
    SP::InitCacheSystem(mResourceManager);
    AssignRef(mApp, CreateApp());
    IRefObj* appp = mApp;
    RegisterApp(appp);
    SetupDirectories(cmd);
    AssignRef(mCheatManager, CreateCheatManager());
    mCheatManager->vc();
    IRefObj* cmp = mCheatManager;
    RegisterCheatManager(cmp);
    NoOp();
    InitCheatManager();
    FUN_007e7b50();

    if (!EA::IO::Directory::Exists(SP::GetDataDir())) {
        SP::SporeAlert("Could not find the Data directory, we cannot run.", 0x3ec, 2);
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
    const wchar_t* dir = SP::GetDirFromID(0x6cbed39);
    if (dir)
        Thunk_687590(mResourceManager, dir, -1000);
    WStr locale;
    WStr unusedTemp;   // constructed in the original but never used
    bool ok = GetDirOverride(0x3d1fee6, &locale, 0);
    if (ok)
        SetupResources(SP::GetDataDir(), locale.c_str(), ddf.empty() ? 0 : ddf.c_str(), 0);
    else
        SetupResources(SP::GetDataDir(), 0, ddf.empty() ? 0 : ddf.c_str(), 0);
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
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mPublicDirName)->assign(publicDir, publicDir + n);
    ((wstring*)&mPublicDirName)->push_back(L'\\');
    e = privateDir;
    while (*e) ++e;
    n = (int)(e - privateDir);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mPrivateDirName)->assign(privateDir, privateDir + n);
    ((wstring*)&mPrivateDirName)->push_back(L'\\');
}

// @ 0x007e9450
void cAppSystemShutdown(void* self)
{
    // 1453-byte shutdown sequence not reconstructed; see partial.txt.
    (void)self;
}

// @ 0x007e9a00
int cAppSystemLoadEffectCollections(void* self)
{
    // Effect-collection loading not reconstructed; see partial.txt.
    (void)self;
    return 0;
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
            operator delete[](mpBegin);
    }
};
struct DumpU32Vec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    DumpU32Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~DumpU32Vec() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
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

// @ 0x007eaef0
struct DateTime_s007eaef0 { int a; int b; void Set(int kind); };
struct ObjAE {
    char pad[0x30];
    int  f30;   // +0x30
    int  f34;   // +0x34
    void FUN_007eaef0();
};
void ObjAE::FUN_007eaef0() {
    DateTime_s007eaef0 dt;
    dt.Set(2);
    f30 = dt.a;
    f34 = dt.b;
}

// The OpenSSL functions below are compiled verbatim from the upstream 0.9.8g
// translation units in their slices (see match/slices/s011bc410/ etc.).  Their
// bodies are not yet reproduced in src/game; see the migrate rows in
// nonmatching.txt.  The declarations keep the real names for future work.

// @ 0x011bc410
extern "C" int __cdecl tls1_change_cipher_state(void) { return 0; }

// @ 0x011bc920
extern "C" int __cdecl tls1_setup_key_block(void) { return 0; }

// @ 0x011bcac0
extern "C" int __cdecl tls1_enc(void) { return 0; }

// @ 0x011bcef0
extern "C" int __cdecl tls1_mac(void) { return 0; }

extern "C" void __cdecl FUN_011bd440(...);

// @ 0x011bd4f0
extern "C" void __cdecl FUN_011bd4f0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    FUN_011bd440((unsigned)a4, (unsigned)a8, (unsigned)a12, (unsigned)a16, (unsigned)a20, 0u, 0u, (unsigned)a24);
}

// @ 0x011bd580
extern "C" int __cdecl ssl_set_pkey(void) { return 0; }

// @ 0x011bd660
extern "C" int __cdecl SSL_use_PrivateKey(void) { return 0; }

// @ 0x011bd6c0
extern "C" int __cdecl ssl_set_cert(void) { return 0; }

// @ 0x011bd7d0
extern "C" int __cdecl SSL_use_certificate(void) { return 0; }

// @ 0x011bd900
extern "C" int __cdecl EVP_VerifyFinal(void) { return 0; }

// @ 0x011bdaf0
extern "C" int __cdecl EVP_SignFinal(void) { return 0; }

typedef struct {
    unsigned long A, B, C, D, E;
    unsigned long Nl, Nh;
    unsigned long data[16];
    unsigned int  num;
} RIPEMD160_CTX_s011bdbf0;
extern int RIPEMD160_Update(RIPEMD160_CTX_s011bdbf0* c, const void* data, unsigned long len);
typedef struct {
    char pad[0xc];
    RIPEMD160_CTX_s011bdbf0* ctx;
} RIPEMD160_Holder_s011bdbf0;

// @ 0x011bdbf0
extern "C" int FUN_011bdbf0(RIPEMD160_Holder_s011bdbf0* p, const void* data, unsigned long len)
{
    return RIPEMD160_Update(p->ctx, data, len);
}

// @ 0x011bdc90
extern "C" int __cdecl PKCS5_PBE_keyivgen(void) { return 0; }

// @ 0x011be020
extern "C" int __cdecl PKCS12_PBE_keyivgen(void) { return 0; }

extern "C" void __cdecl FUN_011d8bd0(...);

// @ 0x011be2b0
extern "C" int __cdecl FUN_011be2b0(int a4, int a8, int a12, int a16)
{
    int t1000 = a4;
    int t1001 = *(int*)((char*)t1000 + 8);
    int t1002 = a16;
    int t1003 = t1000 + 32;
    int t1004 = *(int*)((char*)t1000 + 96);
    int t1005 = a8;
    int t1006 = a12;
    FUN_011d8bd0((unsigned)t1006, (unsigned)t1005, (unsigned)t1002, (unsigned)t1004, (unsigned)t1003, (unsigned)t1001);
    return 1;
}

extern "C" void __cdecl FUN_011d90c0(...);

// @ 0x011be2e0
extern "C" int __cdecl FUN_011be2e0(int a4, int a8, int a12, int a16)
{
    int t1000 = a4;
    int t1001 = *(int*)((char*)t1000 + 8);
    int t1002 = t1000 + 80;
    int t1003 = *(int*)((char*)t1000 + 96);
    int t1004 = t1000 + 32;
    int t1005 = a16;
    int t1006 = a8;
    int t1007 = a12;
    FUN_011d90c0((unsigned)t1007, (unsigned)t1006, (unsigned)t1005, (unsigned)t1003, (unsigned)t1004, (unsigned)t1002, (unsigned)t1001);
    return 1;
}

extern "C" void __cdecl FUN_011d9380(...);

// @ 0x011be380
extern "C" int __cdecl FUN_011be380(int a4, int a8, int a12, int a16)
{
    int t1000 = a4;
    int t1001 = t1000 + 80;
    int t1002 = a16;
    int t1003 = t1000 + 32;
    int t1004 = *(int*)((char*)t1000 + 96);
    int t1005 = a8;
    int t1006 = a12;
    FUN_011d9380((unsigned)t1006, (unsigned)t1005, (unsigned)t1002, (unsigned)t1004, (unsigned)t1003, (unsigned)t1001);
    return 1;
}

extern "C" void __cdecl FUN_011c6c40(...);

// @ 0x011be430
extern "C" int __cdecl FUN_011be430(int a4, int a8)
{
    int t1001 = a8;
    int t1003 = a4;
    int t1004 = *(int*)((char*)t1003 + 96);
    FUN_011c6c40((unsigned)t1001, (unsigned)t1004);
    int t1009 = *(int*)((char*)t1003 + 96);
    int t1010 = *(int*)((char*)t1001 + 8);
    *(int*)((char*)t1009 + 128) = t1010;
    int t1011 = *(int*)((char*)t1001 + 12);
    *(int*)((char*)t1009 + 132) = t1011;
    int t1012 = *(int*)((char*)t1001 + 16);
    int t1013 = *(int*)((char*)t1003 + 96);
    *(int*)((char*)t1013 + 136) = t1012;
    int t1014 = *(int*)((char*)t1001 + 20);
    *(int*)((char*)t1013 + 140) = t1014;
    return 1;
}

extern "C" void __cdecl FUN_011da930(...);

// @ 0x011be480
extern "C" int __cdecl FUN_011be480(int a4, int a8, int a12, int a16)
{
    int t1000 = a4;
    int t1001 = *(int*)((char*)t1000 + 96);
    int t1002 = *(int*)((char*)t1000 + 8);
    int t1003 = t1001 + 136;
    int t1004 = t1001 + 128;
    int t1005 = a12;
    int t1006 = t1000 + 32;
    int t1007 = a8;
    int t1008 = a16;
    FUN_011da930((unsigned)t1005, (unsigned)t1007, (unsigned)t1008, (unsigned)t1001, (unsigned)t1006, (unsigned)t1004, (unsigned)t1003, (unsigned)t1002);
    return 1;
}

// @ 0x011c0060
extern "C" void __cdecl SHA256_Final(void) { }

// @ 0x011c4d10
extern "C" void __cdecl DES_encrypt1(void) { }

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

extern "C" int __cdecl FUN_0117a970(...);
extern "C" int __cdecl FUN_011835c0(...);

// @ 0x011c84c0
extern "C" void __cdecl FUN_011c84c0(int a4)
{
    if (a4 != 0) {
        FUN_0117a970((unsigned)a4);
        FUN_0117a970((unsigned)(a4 + 20));
        if (*(unsigned char*)((char*)a4 + 48) & 1)
            FUN_011835c0((unsigned)a4);
    }
}

extern "C" int __cdecl FUN_0117a8e0(...);
extern "C" int __cdecl FUN_0117ab40(...);
extern "C" void __cdecl FUN_0117ac20(...);

// @ 0x011c84f0
extern "C" int __cdecl FUN_011c84f0(int a4, int a8)
{
    if (FUN_0117ab40((unsigned)a4, (unsigned)a8) == 0)
        return 0;
    FUN_0117ac20((unsigned)(a4 + 20), 0u);
    *(int*)((char*)a4 + 40) = (int)FUN_0117a8e0((unsigned)a8);
    *(int*)((char*)a4 + 44) = 0;
    return 1;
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

// @ 0x011c8bc0
extern "C" int __cdecl FUN_011c8bc0(int a4)
{
    if (a4 == 0)
        return a4;
    return *(int*)((char*)a4 + 8);
}

template<class HsT> __forceinline HsT& hs_bind_s011c8bf0(HsT& x) { HsT& r = x; return r; }

// @ 0x011c8bf0
extern "C" int __cdecl FUN_011c8bf0(int a4)
{
    if (a4 != 0) {
        int t1001 = *(int*)a4;
        int t1002 = t1001 - 1;
        if ((unsigned)hs_bind_s011c8bf0(t1002) <= 1u)
            return *(int*)((char*)a4 + 12);
    }
    return 0;
}

// OpenSSL functions below are compiled verbatim from upstream in their slices;
// see the migrate rows in nonmatching.txt until their bodies land here.

// @ 0x011c8c30
extern "C" int __cdecl UI_set_result(void) { return 0; }

// @ 0x011c8e10
extern "C" void* __cdecl UI_new(void) { return 0; }

// @ 0x011c8e80
extern "C" int __cdecl ASN1_GENERALIZEDTIME_check(void) { return 0; }

// @ 0x011c8ff0
extern "C" int __cdecl ASN1_UTCTIME_set_string(void) { return 0; }

// @ 0x011c90e0
extern "C" int __cdecl ASN1_UTCTIME_check(void) { return 0; }

// @ 0x011c9210
extern "C" int __cdecl ASN1_GENERALIZEDTIME_set(void) { return 0; }

// @ 0x011c9300
extern "C" unsigned char g_013cc410[];
extern "C" int __cdecl FUN_011c9300(int a4, int a8)
{
    int t1004 = ((int (__cdecl*)(...))(*(int*)g_013cc410))(a4);
    if (t1004 == 0)
        return 0;
    memcpy((void*)a8, (const void*)t1004, 36u);
    return a8;
}

// @ 0x011c9330
extern "C" void* __cdecl ec_pre_comp_new(void) { return 0; }

// @ 0x011c9390
extern "C" unsigned char g_014f23a4[];
extern "C" int __cdecl FUN_011815d0(...);
extern "C" int __cdecl FUN_011c9390(int a4)
{
    FUN_011815d0((unsigned)(a4 + 24), 1u, 36u, (unsigned)g_014f23a4, 127u);
    return a4;
}

// @ 0x011c9490
extern "C" void* __cdecl compute_wNAF(void) { return 0; }

// @ 0x011c9630
extern "C" void* __cdecl ec_wNAF_mul(void) { return 0; }

// @ 0x011c9fc0
extern "C" void* __cdecl ec_wNAF_precompute_mult(void) { return 0; }

// Address-named externs used by the migrated functions below.
extern "C" unsigned char g_011b7d10[];  // 0x011b7d10
extern "C" unsigned char g_011cd6e0[];  // 0x011cd6e0
extern "C" unsigned char g_011dedb0[];  // 0x011dedb0
extern "C" unsigned char g_0117cfb0[];  // 0x0117cfb0
extern "C" unsigned char g_014e4f1c[];  // 0x014e4f1c
extern "C" unsigned char g_014f26c0[];  // 0x014f26c0
extern "C" unsigned char g_0149c9a0[];  // 0x0149c9a0
extern "C" unsigned char g_015cf7c0[];  // 0x015cf7c0
extern "C" unsigned char g_014f2878[];  // 0x014f2878
extern "C" unsigned char g_014f2880[];  // 0x014f2880
extern "C" unsigned char g_014f5ce8[];  // 0x014f5ce8
extern "C" void __cdecl FUN_0117cf90(...);
extern "C" void __cdecl FUN_0117ddb0(...);
extern "C" void __cdecl FUN_0117e030(...);
extern "C" void __cdecl FUN_011dedb0(...);
extern "C" int __cdecl FUN_01190020(...);
extern "C" void __cdecl FUN_011910e0(...);
extern "C" int __cdecl FUN_0118a460(...);
extern "C" void __cdecl FUN_011cfda0(...);
extern "C" int __cdecl FUN_011941f0(...);
extern "C" void __cdecl FUN_01191780(...);
extern "C" void __cdecl FUN_01197530(...);
extern "C" void __cdecl FUN_01199db0(...);
extern "C" void __cdecl FUN_011def30(int);  // defined below; called by 0x011ce0c0

// @ 0x011ca400
extern "C" void* ENGINE_get_default_ECDSA(void);

// @ 0x011cac10
extern "C" void* ECDSA_OpenSSL(void);

// @ 0x011cac20
extern "C" void* ECDSA_METHOD_new(void* meth);

// @ 0x011cae60
// BN_mod_exp2_mont: byte-exact in match/slices/s011cae60/bn_exp2.cpp (verbatim upstream C); see nonmatching.txt.
// @ 0x011cb950
// ec_GF2m_montgomery_point_multiply: byte-exact in match/slices/s011cae60/ec2_mult.cpp; see nonmatching.txt.
// @ 0x011cc4d0
// BN_GF2m_mod: byte-exact in match/slices/s011cae60/bn_gf2m.cpp; see nonmatching.txt.
// @ 0x011cc7b0
// BN_GF2m_mod_mul: byte-exact in match/slices/s011cae60/bn_gf2m.cpp; see nonmatching.txt.
// @ 0x011ccc00
// ec_GFp_mont_group_set_curve: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011ccd50
// ec_GFp_mont_field_mul: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011ccda0
// ec_GFp_mont_field_sqr: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011ccde0
// ec_GFp_mont_field_encode: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011cce30
// ec_GFp_mont_field_decode: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011cce70
// ec_GFp_mont_field_set_to_one: byte-exact in match/slices/s011cae60/ecp_mont.cpp; see nonmatching.txt.
// @ 0x011ccef0
// ec_GFp_nist_group_set_curve: byte-exact in match/slices/s011cae60/ecp_nist.cpp; see nonmatching.txt.
// @ 0x011cd030
// ec_GFp_nist_field_mul: byte-exact in match/slices/s011cae60/ecp_nist.cpp; see nonmatching.txt.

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

// @ 0x011cd700
extern "C" void __cdecl FUN_011cd700(int a4)
{
    int t1001;
    int t1002;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1033;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)(*(int*)((char*)(t1001) + 12));
        FUN_0117ddb0((unsigned int)(t1002));
        t1009 = (int)(*(int*)((char*)(t1001) + 16));
        FUN_0117e030((unsigned int)(t1009), (unsigned int)((int)g_011cd6e0));
        t1013 = (int)(*(int*)((char*)(t1001)));
        t1014 = (int)((int)0);
        if ((int)*(int*)((char*)(t1001) + 4) > t1014) {
            do {
                t1015 = (int)(*(int*)((char*)(t1013)));
                if (t1015 != (int)0) {
                    FUN_0117cf90((unsigned int)(t1015));
                }
                t1019 = (int)(*(int*)((char*)(t1013) + 4));
                if (t1019 != (int)0) {
                    FUN_0117e030((unsigned int)(t1019), (unsigned int)((int)g_011dedb0));
                }
                t1023 = (int)(*(int*)((char*)(t1013) + 8));
                if (t1023 != (int)0) {
                    FUN_011dedb0((unsigned int)(t1023));
                }
                t1014 = (int)(t1014 + (int)1);
                t1013 = (int)(t1013 + (int)16);
            } while (t1014 < (int)*(int*)((char*)(t1001) + 4));
        }
        t1027 = (int)(*(int*)((char*)(t1001) + 8));
        if (t1027 != (int)0) {
            FUN_0117e030((unsigned int)(t1027), (unsigned int)((int)g_011b7d10));
        }
        t1033 = (int)(*(int*)((char*)(t1001)));
        FUN_011835c0((unsigned int)(t1033));
        FUN_011835c0((unsigned int)(t1001));
    }
    return;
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

// @ 0x011ce040
extern "C" void __cdecl FUN_011ce040(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    t1000 = (int)((int)(a16));
    t1001 = (int)((int)(a12));
    t1002 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    FUN_01190020((unsigned int)((int)g_0117cfb0), (unsigned int)((int)g_014e4f1c), (unsigned int)(t1003), (unsigned int)(t1002), (unsigned int)(t1001), (unsigned int)(t1000));
    return;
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

// @ 0x011ce0c0
extern "C" void __cdecl FUN_011ce0c0(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)40);
        t1006 = (int)FUN_011815d0((unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)4), (unsigned int)((int)g_014f26c0), (unsigned int)((int)93));
        if (t1006 <= (int)0) {
            t1007 = (int)(*(int*)((char*)(t1001)));
            if (t1007 != (int)0) {
                FUN_0117cf90((unsigned int)(t1007));
            }
            t1011 = (int)(*(int*)((char*)(t1001) + 4));
            if (t1011 != (int)0) {
                FUN_011910e0((unsigned int)(t1011));
            }
            t1015 = (int)(*(int*)((char*)(t1001) + 8));
            if (t1015 != (int)0) {
                FUN_011def30((unsigned int)(t1015));
            }
            t1019 = (int)(*(int*)((char*)(t1001) + 36));
            if (t1019 != (int)0) {
                FUN_011835c0((unsigned int)(t1019));
            }
            t1006 = (int)FUN_011835c0((unsigned int)(t1001));
        }
    }
    return;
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

// @ 0x011cecf0
extern "C" int __cdecl FUN_011cecf0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if (t1000 == (int)258 || t1000 == (int)266) {
        t1000 = (int)(t1000 & (int)(-257));
    }
    if ((unsigned int)(t1000) <= (unsigned int)30) {
        t1001 = (int)(*(int*)((char*)((t1000)*4) + (int)g_015cf7c0));
        return (int)(t1001);
    }
    t1002 = (int)((int)g_0149c9a0);
    return (int)(t1002);
}

// @ 0x011cedd0
extern "C" int __cdecl FUN_011cedd0(int a4)
{
    int t1000;
    int t1005;
    t1000 = (int)((int)(a4));
    if (t1000 == (int)0) {
        return (int)(t1000);
    }
    FUN_011cfda0((unsigned int)(t1000));
    t1005 = (int)((int)1);
    return (int)(t1005);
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

// @ 0x011cf210
extern "C" void __cdecl FUN_011cf210(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 4));
    if (t1001 != (int)0) {
        t1002 = (int)(*(int*)((char*)(t1000) + 8));
        t1003 = (int)(*(int*)((char*)(t1000)));
        t1004 = (int)((int)(a8));
        FUN_0118a460((unsigned int)(t1004), (unsigned int)((int)g_014f2880), (unsigned int)(t1003), (unsigned int)(t1001), (unsigned int)(t1002));
        return;
    }
    t1008 = (int)(*(int*)((char*)(t1000)));
    t1009 = (int)((int)(a8));
    FUN_0118a460((unsigned int)(t1009), (unsigned int)((int)g_014f2878), (unsigned int)(t1008));
    return;
}

// @ 0x011cf270
extern "C" int __cdecl FUN_011cf270(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((unsigned char)(a8));
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 4));
    t1003 = (int)(*(unsigned short*)((char*)(t1002) + (t1000)*2));
    t1004 = (int)(t1003 & (int)1);
    return (int)(t1004);
}

// @ 0x011cf2a0
extern "C" int __cdecl FUN_011cf2a0(int a4)
{
    int t1001;
    int t1009;
    int t1011;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        FUN_011cfda0((unsigned int)(t1001));
        FUN_011835c0((unsigned int)(t1001));
        t1009 = (int)((int)1);
        return (int)(t1009);
    }
    t1011 = (int)((int)0);
    return (int)(t1011);
}

// @ 0x011cf390
// def_load_bio: byte-exact in match/slices/s011cf390/conf_def.cpp (verbatim upstream C); see nonmatching.txt.
// @ 0x011cf910
// def_load: byte-exact in match/slices/s011cf390/conf_def.cpp; see nonmatching.txt.

// @ 0x011cfd30
extern "C" int __cdecl FUN_011cfd30(int a4, int a8)
{
    int t1000;
    int t1001;
    t1000 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
        t1001 = (int)((int)(a8));
        t1000 = (int)FUN_011941f0((unsigned int)(t1001), (unsigned int)(t1000));
    }
    return (int)(t1000);
}

// @ 0x011d21d0
// RIPEMD160_Final: byte-exact in match/slices/s011cf390/rmd_dgst.cpp; see nonmatching.txt.
// @ 0x011d77e0
// SHA_Final: byte-exact in match/slices/s011cf390/sha_dgst.cpp; see nonmatching.txt.
// @ 0x011d8190
// PKCS12_key_gen_asc: byte-exact in match/slices/s011d7de0/p12_key.cpp; see nonmatching.txt.
// @ 0x011db540
// ec_GFp_simple_group_set_curve: byte-exact in match/slices/s011d7de0/ecp_smpl.cpp; see nonmatching.txt.

// @ 0x011dee90
extern "C" int __cdecl FUN_011dee90(int a4)
{
    int t1000;
    unsigned char t2;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if (t1000 == (int)0) {
        return (int)(t1000);
    }
    t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1000) + 20) & (unsigned char)2);
    if (t2 != (unsigned char)0) {
        t1001 = (int)(*(int*)((char*)(t1000) + 12));
        return (int)(t1001);
    }
    t1002 = (int)(*(int*)((char*)(t1000) + 16));
    return (int)(t1002);
}

// @ 0x011def30
extern "C" void __cdecl FUN_011def30(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)48);
        t1006 = (int)FUN_011815d0((unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)5), (unsigned int)((int)g_014f5ce8), (unsigned int)((int)133));
        if (t1006 <= (int)0) {
            t1007 = (int)(*(int*)((char*)(t1001) + 4));
            if (t1007 != (int)0) {
                FUN_01197530((unsigned int)(t1007));
            }
            t1011 = (int)(*(int*)((char*)(t1001) + 8));
            if (t1011 != (int)0) {
                FUN_01199db0((unsigned int)(t1011));
            }
            t1015 = (int)(*(int*)((char*)(t1001) + 12));
            if (t1015 != (int)0) {
                FUN_01191780((unsigned int)(t1015));
            }
            t1019 = (int)(*(int*)((char*)(t1001) + 20));
            if (t1019 != (int)0) {
                if ((int)*(int*)((char*)(t1001) + 24) != (int)0) {
                    FUN_011835c0((unsigned int)(t1019));
                }
            }
            t1006 = (int)FUN_011835c0((unsigned int)(t1001));
        }
    }
    return;
}
