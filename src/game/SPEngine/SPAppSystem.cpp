// src/game/SPEngine/SPAppSystem.cpp -- migrated from slice(s) s011cd0f0, s011c5230, s007ea440, s007e9a00, s007e8ba0, s007e7d00, s007e70b0, s007e6210, s007e5220 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// 0x01216a90 is the unwind code of two functions in one section: built without /Gy, with the speed options of /O2.
#ifdef SP_APP_SYSTEM_UNWIND
#pragma optimize("gt", on)
#endif

#include <string.h>
#include "game/types.h"
#include "EA/CommandLine.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/SSL/SSLManager.h"
#include "EA/Sockets/Manager.h"
#include "EA/Stopwatch.h"
#include "SP/cAppStateManager.h"
#include "SP/cIAppSystem.h"
#include "SP/cCommandServer.h"
#include "SP/cConfigManager.h"
#include "SP/cGraphicsSystem.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cTelemetry.h"
#include "EA/Allocator/ICoreAllocator.h"
namespace SP { void* ThumbnailManager(); }  // 0x0067ddb0
extern "C" {
long __cdecl _InterlockedIncrement(long volatile*);
long __cdecl _InterlockedDecrement(long volatile*);
long __cdecl _InterlockedExchangeAdd(long volatile*, long);
long __cdecl _InterlockedExchange(long volatile*, long);
unsigned long __readfsdword(unsigned long);
}
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd, _InterlockedExchange, __readfsdword)
#include "SP/cAsyncResourceManager.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Messaging/Server.h"
#include "EA/Allocator/ZoneObject.h"
using EA::Allocator::ZoneObject;
using EA::Messaging::Server;

#include "EA/LimitStopwatch.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cNullState.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "sse_helpers.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/RefCountTemplate.h"
#include "EA/SharedLibraryRegistry.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Thread/Mutex.h"
#include "SP/cIRenderer.h"
#include "SP/cScreenInfo.h"
#include "SP/cString.h"
#include "SP/cViewer.h"
#include "SP/Accessor.h"
#include "EA/DateTime/DateTime.h"
void operator delete[](void*);
void NoOp(void);
extern wchar_t gEmptyString16[];
namespace EA {
namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    wchar_t* SetPath(const wchar_t*);  // 0x00930f60
    unsigned int GetFileName(wchar_t*, unsigned int);  // 0x00930cb0
    unsigned int GetDriveAndDirectory(wchar_t*, unsigned int);  // 0x00930d20
}; } }
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    int GetIntProperty(unsigned int) const;  // 0x006a2660
    bool BoolProp(unsigned int) const;  // 0x006a25a0
    void SetBoolProperty(unsigned int, bool);  // 0x006a17e0
}; }
void __fastcall FreeArrayBlock(void** block); // SPEngine/SPGraphicsStaticBufferDraw.cpp
struct cPackManager {  // defined in SPEngine/SPAppPackManager.cpp
    bool Init();  // 0x007db650
    bool Shutdown();  // 0x007db8b0
    __forceinline ~cPackManager() { FreeArrayBlock((void**)this); }          // 0x007a41a0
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
namespace EA { namespace SSL { class SSLManager; } }
bool __fastcall SSLManager_Shutdown(EA::SSL::SSLManager* self);  // 0x0094fcc0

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
}

void* operator new[](unsigned int, const char*, int, unsigned int, const char*, int); // 0x00f473a0
__forceinline void* operator_new(size_t n, const char* name, int flags, int debugFlags, const char* file, int line)
{ return ::operator new[](n, name, flags, debugFlags, file, line); }
void operator delete[](void* p) throw(); // 0x00f47380
void operator delete(void* p) throw();   // 0x00f47380
__forceinline void* operator_new(uint32_t sz, void* alloc, int a, int b, int c, int d)
{ return ::operator new[](sz, (const char*)alloc, a, b, (const char*)c, d); }
void* operator new(unsigned int sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f47410

struct MServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void PostMessage(int id, void* data, int c); // +0x14
    virtual void SendMessage(int a, int b, int c, int d); // +0x18
};
__forceinline MServer* SP_MessageServer() { return (MServer*)SP::MessageServer(); }  // 0x0067dcc0

struct Canvas {
    virtual ~Canvas();
    virtual void AddRef();
    virtual bool Shutdown();       // +0x08
    virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual char v44();            // +0x44
    virtual void v48(int state); virtual void v4c();
    virtual void SetVisible(bool visible);  // +0x50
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
__forceinline AppSystemIface* SP_AppSystem() { return (AppSystemIface*)SP::AppSystem(); }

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
struct WString_s00849f70;
struct WStringVector { void DestroyValues(WString_s00849f70* first, WString_s00849f70* last) throw(); };  // SPCinematicManager.cpp
struct WStringVec {
    WString* mpBegin;
    WString* mpEnd;
    WString* mpCapacity;
    uint32_t mAllocator[2];
    WStringVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WStringVec() {
        ((WStringVector*)this)->DestroyValues((WString_s00849f70*)mpBegin, (WString_s00849f70*)mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void push_back(const WString& s);
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    WString& operator[](int i) { return mpBegin[i]; }
    static WString* copy(const WString* first, const WString* last, WString* dest);   // 0x0084ab40
    void clear()
    {
        WString* const first = mpBegin;
        WString* const last = mpEnd;
        WString* const newEnd = copy(last, mpEnd, first);
        ((WStringVector*)this)->DestroyValues((WString_s00849f70*)newEnd, (WString_s00849f70*)mpEnd);
        mpEnd -= (last - first);
    }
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

void FUN_00777ae0(unsigned short id, void* obj, char v);             // 0x00777ae0
__forceinline void SetPauseGameFlag(int id, void* obj, int v) { FUN_00777ae0((unsigned short)id, obj, (char)v); }
namespace SP {
extern "C" void* Renderer_0067dd50() throw(...);                      // 0x0067dd50
__forceinline cIRenderer* Renderer() { return (cIRenderer*)Renderer_0067dd50(); }
extern "C" void* ShadowWorld() throw(...);                            // 0x0067cb20
}
namespace EA { namespace Thread {
void ThreadSleep(const unsigned int& ms);                             // 0x00921df0
bool SetCurrentThreadPriority(int priority);                          // 0x00921d80
} }
__forceinline void ThreadSleep(uint32_t* ms) { EA::Thread::ThreadSleep(*ms); }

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
    __forceinline void SetBoolProperty(uint32_t id, bool v)     // 0x006a17e0
    { ((SP::cDirectPropertyList*)this)->SetBoolProperty(id, v); }
    unsigned mNumDirectProps;                      // +0x38
    int* mDirectProps;                             // +0x3c
    int* DirectProps() const { return mDirectProps; }
    unsigned GetModificationCount() const          // 0x006237a0 is its out-of-line copy
    {
        const AppPropList* parent = (const AppPropList*)mParent.mpObject;
        return (parent ? parent->GetModificationCount() : 0) + mModificationCount;
    }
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
};

struct VariantUInt {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mTypeId;
    VariantUInt(const unsigned int* v) {
        mFlags = 0;
        mTypeId = 0;
        *(EA::Variant*)this = *v;                  // 0x00427fd0
    }
    ~VariantUInt() {
        if (mFlags & 4) ((EA::Variant*)this)->Destruct(0);
    }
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
inline void* operator new(unsigned int, void* p) { return p; }
struct JobStopwatch {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfCoeff;
    uint64_t mnEndTime;
    __forceinline void ctor(int a, int b) { new (this) EA::Stopwatch(a, b != 0); }  // 0x0093a560
};

extern "C" unsigned int FUN_008d5d10(unsigned int) throw(...);   // 0x008d5d10
extern "C" void FUN_0067e090(unsigned int) throw(...);           // 0x0067e090
__forceinline void SetAsyncResourceManagerGlobal(int v) { FUN_008d5d10(v); }
__forceinline void RegisterAsyncResourceManager(int v) { FUN_0067e090(v); }
void ShutdownAsyncResourceManager();     // 0x006ae940
extern "C" void SetFlag1630180(int) throw(...);                // 0x00762f00
struct FreeQueue { void Drain(); void Shutdown(); };   // 0x0068c460, 0x0068c4e0
void RegisterAppObj(int);                // 0x0067df00
void RegisterAppStateMgr(int);           // 0x0067df30
void ShutdownCheatManager();             // 0x007c79e0

typedef void (__thiscall *VF0)(void*);
typedef void (__thiscall *VF1)(void*, int);
typedef void (__thiscall *VF3)(void*, void*, int, int);
__forceinline void VC0(void* o, int off) { ((VF0)*(void**)((char*)*(void**)o + off))(o); }
__forceinline void VC1(void* o, int off, int a) { ((VF1)*(void**)((char*)*(void**)o + off))(o, a); }
__forceinline void VC3(void* o, int off, void* a, int b, int c) { ((VF3)*(void**)((char*)*(void**)o + off))(o, a, b, c); }

#define P1(x) virtual void x();
#define P4(x) P1(x##0) P1(x##1) P1(x##2) P1(x##3)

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

namespace EA { namespace Swarm {
class cICollection {
 public:
    virtual int AddRef();
    virtual int Release();
};
struct cProperties;
} }
using EA::Swarm::cICollection;
using EA::Swarm::cIEffectsManager;
// EA::Swarm::cIEffectsParser, in retail slot order
struct cIEffectsParser {
    virtual int  AddRef();
    virtual int  Release();
    virtual bool Init();
    virtual bool Shutdown();                                       // +0x0c
    virtual void SetOption(int option, bool enable);               // +0x10
    virtual bool Option(int option);                               // +0x14
    P1(v18) P1(v1c) P1(v20)
    virtual void ReloadEffects();                                  // +0x24
    P4(b)
    virtual cICollection* GetDefaultCollection();             // +0x38
};

struct cTelemetry_s007e_af20 { void Configure(bool dump); };       // 0x007eaf20

struct NameMapCtor {                // SP::cIDGenerator
    virtual ~NameMapCtor();
    char pad[0x40 - 4];
    NameMapCtor();                                                 // 0x0068db70
};
namespace EA { namespace Input {
struct InputMan {
    virtual ~InputMan(); virtual void AddRef();
    virtual bool Shutdown();                                       // +8
    char pad[0x37c - 4];
    InputMan();                                                    // 0x008d32f0
};
} }
struct AppCanvas {
    virtual void v00(); virtual void AddRef();
    P4(a) virtual void v18(); virtual void v1c();
    virtual void SetX(int v);                                      // +0x20
    virtual void v24();
    virtual void SetFlags(uint32_t flags);                         // +0x28
    P4(b) P4(c) P4(d) virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void SetMessageServer(void* server);                   // +0x68
    AppCanvas();                                                   // 0x00849a40
    P4(f) P4(g) virtual void v8c(); virtual void v90();
    virtual void* GetDropTarget();                                 // +0x94
    char pad[0x98 - 4];
};

namespace SP {
struct cTelemetryCtorView {         // SP::cTelemetry
    virtual void v00(); virtual void Method1();                    // +4
    virtual void Shutdown();                                       // +8
    uint32_t pad4;
    struct RefSub { virtual void AddRef(); virtual void Release(); } mRef; // +8
    char padc[0x40 - 0xc];
    cTelemetryCtorView();                                                  // 0x007ec0a0
    __forceinline void Configure(bool dump) { ((::cTelemetry_s007e_af20*)this)->Configure(dump); }  // 0x007eaf20
    void AddRef() { mRef.AddRef(); }
    void Release() { mRef.Release(); }
};
}

namespace AppInit {
struct cLocaleManager {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    char pad4[0x6c];
    void ReleaseResources();                                       // 0x00695f00
    void Shutdown();                                               // 0x00695c30
    cLocaleManager();                                              // 0x00696420
    void Init(CommandLine* cmd, const wchar_t* dir);               // 0x006964c0
};
typedef ::NameMapCtor NameMap;      // SP::cIDGenerator
struct cCommandServer {
    P1(v0) P1(v1) virtual ~cCommandServer(); P1(v3)
    virtual void Start();                                          // +0x10
    virtual void Shutdown();                                       // +0x14
};
typedef SP::cTelemetryCtorView cTelemetry;
struct cPropertyManager {
    virtual void AddRef(); virtual void Release();
    virtual void SetFlag(bool b);                                  // +8
    virtual void Start();                                          // +0xc
    P1(a0) virtual void Shutdown();                                // +0x14
    P1(a2) P1(a3) virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, void* out); // +0x2c
};
typedef SP::cPropertyList PrefsList;                               // ctor 0x006a1c40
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
struct cPackManager : ::cPackManager {
    char pad[0x14];
    cPackManager();                                                // 0x00b7d170
};
typedef EA::Input::InputMan InputMan;
typedef ::AppCanvas AppCanvas;
struct cGraphicsSystem {
    virtual void AddRef(); virtual void Release();
    virtual bool Start();                                          // +8
    virtual bool Configure();                                      // +0x0c
    P1(v10)
    virtual bool Shutdown();                                       // +0x14
    virtual void UpdateManagers(float gameTime, float realTime);   // +0x18
    virtual void UpdateRendering(uint32_t elapsedMS);              // +0x1c
};
struct cAppStateManager {
    virtual void AddRef(); virtual void Release();
    virtual void v08(); virtual void v0c();
    virtual void Init(int a);                                      // +0x10
    P1(v14)
    virtual void Update();                                         // +0x18
};
struct cConfigManager {
    virtual void AddRef(); virtual void Release();
    virtual void v08();
    virtual void Setup(CommandLine* cmd, bool needDefaults);       // +0xc
    virtual bool Shutdown();                                       // +0x10
    virtual void Update();                                         // +0x14
    virtual void v18();
    virtual void SetCurrent(uint32_t id, int a);                   // +0x1c
    virtual void v20(); virtual void v24();
    virtual bool ConfigureStep();                                  // +0x28
};
typedef EA::Sockets::Manager SocketsManager;                       // ctor 0x0094c260
struct cGarbageMan {
    void Shutdown();                                               // 0x0068c4d0
    void Update();                                                 // 0x0068c590
    __forceinline ~cGarbageMan() { ((FreeQueue*)this)->Shutdown(); }  // 0x0068c4e0
};
struct SocketsGlobal { virtual ~SocketsGlobal(); virtual void Start(); virtual void Shutdown(); };
struct SSLManager {
    virtual ~SSLManager();
    char pad[0x190 - 4];
    SSLManager(void* allocator);                                   // 0x0094fc40
};
struct SSLFileSystemGlobal { const wchar_t* GetCAFileName(); };    // 0x007c78a0
}

void RegisterIDGen(void* p);
void RegisterLocaleManager(void* p);
AppInit::cCommandServer* __cdecl CreateCommandServer();
void RegisterCommandServer(void* p);
void RegisterTelemetry(void* p);
extern "C" void __cdecl FUN_006bae50() throw(...);
void* __cdecl CreatePropertyManager();
void RegisterPropertyManager(void* p);
AppInit::SocketsGlobal* __cdecl SetSocketsManager(void*);
AppInit::SocketsGlobal* __cdecl GetSocketsManager();
AppInit::SSLManager* __cdecl GetSSLManager();
extern "C" void __cdecl SetSaveAreaFlag(bool) throw(...);
void* SP_GetSaveArea(unsigned int id);                            // 0x006b1f90
__forceinline AppInit::cSaveArea* GetSaveArea(uint32_t id) { return (AppInit::cSaveArea*)SP_GetSaveArea(id); }
extern "C" void __cdecl FUN_006b2400(uint32_t id) throw(...);
extern "C" void __cdecl SP_SaveNamedResource(cPropertyList* prefs, const wchar_t* name, AppInit::cResourceHolder* area) throw(...); // 0x006b4010
void RegisterPreferences(void* p);
void RegisterPackManager(void* p);
void SetInputManagerGlobal(void* p);
void RegisterInputManager(void* p);
void RegisterCanvas(void* p);
void __cdecl SetDropTargetSlot(void* dropTarget, void** slot);
AppInit::cGraphicsSystem* __cdecl CreateGraphicsSystem();
extern "C" void __cdecl FUN_006bb1c0(const char* msg, int code, int a, int b) throw(...);
void __cdecl InitAudioSystemA(int);
void __cdecl InitAudioSystemB(int);
AppInit::cAppStateManager* __cdecl CreateAppStateManager();
__forceinline void RegisterAppStateManager(void* p) { RegisterAppStateMgr((int)p); }
extern "C" void* FUN_007cc390() throw(...);                         // 0x007cc390
__forceinline AppInit::cConfigManager* CreateConfigManager() { return (AppInit::cConfigManager*)FUN_007cc390(); }
void RegisterConfigManager(void* p);
extern "C" void __cdecl FUN_006b4730() throw(...);
void RegisterAppSystemGlobal(void* p);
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
struct QuitCheat : EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {
    virtual void Execute(cArguments* args);
    virtual const char* Description(EA::ArgScript::tHelpType type) const;
};

extern const wchar_t* gRegSporeKey;      // 0x153f850
extern const wchar_t* gRegDataDirValue;  // 0x153f854
extern const wchar_t* gDllMask;          // 0x153f84c
static const char kEastlAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";     // 0x013ebb38

enum NoInit { kNoInit };
struct WString16 { size_t find(wchar_t c, size_t position) const; };
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;
    WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    WStr(NoInit) {}
    WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    WStr(const WStr& o);
    void AllocateSelf(size_t n) {
        if (n > 1) {
            mpBegin = (wchar_t*)operator_new(n * sizeof(wchar_t), "App", 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString16;
            mpCapacity = gEmptyString16 + 1;
        }
    }
    static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest) {
        memcpy(dest, first, (size_t)(last - first) * sizeof(wchar_t));
        return dest + (last - first);
    }
    void DoFree(wchar_t* p, size_t n) {
        if (p)
            operator delete[](p);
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
    WStr& append_sprintf(const wchar_t* format, ...);              // 0x004e0850
    WStr& operator+=(const wchar_t* s);                            // 0x00599bb0
    void appendC(const wchar_t* s);                                // 0x005c3d90
    __forceinline int find(wchar_t ch, size_t pos) { return (int)((WString16*)this)->find(ch, pos); }   // 0x004f6ab0
    void assignC(const wchar_t* s) { const wchar_t* e = s; while (*e) ++e; assign(s, s + (e - s)); }
    void appendRaw(const wchar_t* s) { const wchar_t* e = s; while (*e) ++e; append(s, s + (e - s)); }
    const wchar_t* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    WStr& operator=(const WStr& o) { if (&o != this) assign(o.mpBegin, o.mpEnd); return *this; }
};
__forceinline WStr::WStr(const WStr& o) {
    const wchar_t* first = o.mpBegin;
    const wchar_t* last = o.mpEnd;
    AllocateSelf((size_t)(last - first) + 1);
    mpEnd = UninitializedCopy(first, last, mpBegin);
    *mpEnd = 0;
}
WStr __cdecl StrConcat(const WStr& a, const wchar_t* b); // 0x0057cba0

extern "C" int __fastcall FUN_0092b1b0(char* self, int edx, int index);   // 0x0092b1b0
typedef eastl::string16* (__thiscall *GetArgFn)(CommandLine*, int);
struct FilePath {
    wchar_t mPath[0x208];
    __forceinline FilePath(const wchar_t* p) { ((EA::IO::FilePath_s0093_0180*)this)->SetPath(p); }  // 0x00930f60
};

namespace EA {
namespace IO {
namespace File { bool Exists(const wchar_t* path); }
}
}

extern "C" void __cdecl RegisterDirectory(uint32_t id, const wchar_t* path, int flags) throw(...); // 0x00688bb0
extern "C" bool GetDirString(uint32_t id, WStr* out, int flags) throw(...);   // 0x00688830
namespace SP { const wchar_t* GetExecutableDir(); }                     // 0x00688cd0
namespace eastl { template <class T> class basic_string_s005f_7da0; }
namespace SP { bool __cdecl FindDirectoryUp(eastl::basic_string_s005f_7da0<wchar_t>& path); }  // 0x006baec0
__forceinline bool FindDirectoryUp(WStr* path) { return SP::FindDirectoryUp(*(eastl::basic_string_s005f_7da0<wchar_t>*)path); }
struct WStr6;
bool __cdecl FUN_006ab840(void* hive, const wchar_t* key, const wchar_t* val, WStr6* out);
__forceinline bool RegistryGetString(uint32_t hive, const wchar_t* key, const wchar_t* val, WStr* out)  // 0x006ab840
{ return FUN_006ab840((void*)hive, key, val, (WStr6*)out); }
bool __cdecl GetElemWStr(int idx, WStr* out);                            // 0x00686250
unsigned char FUN_00685520(int b);
__forceinline unsigned char HasWorldLayoutFlag(int b) { return FUN_00685520(b); }   // 0x00685520
extern "C" wchar_t* FUN_009309b0(wchar_t* out, const wchar_t* name, const wchar_t* dir, int n) throw(...);
namespace EA { namespace IO {
__forceinline void ResolvePath(wchar_t* out, const wchar_t* name, const wchar_t* dir, int n)   // 0x009309b0
{ FUN_009309b0(out, name, dir, n); }
} }
extern "C" void __cdecl GetSystemPath(int id, wchar_t* out, int flags) throw(...);             // 0x009323c0
bool __cdecl EnsureDirectoryExists(const wchar_t* path);                 // 0x00932ae0
struct EntryFindData;
EntryFindData* EntryFindFirst(const wchar_t* dir, const wchar_t* mask, EntryFindData* data, bool wantTimes); // 0x0092e730
EntryFindData* EntryFindNext(EntryFindData* data, bool wantTimes);      // 0x0092e8e0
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
    P1(v8)
    virtual bool Init();                                         // +0x0c
};
struct ICameraManager { P4(a) P4(b) P1(c0) P1(c1) P1(c2) virtual void Update(uint32_t elapsedMS); };   // +0x2c
struct IAppMode { P4(a) P4(b) P4(c) P1(d0) P1(d1) P1(d2) virtual void Update(float gameTime, float realTime); };   // +0x3c
struct IApp : IRefObj {              // SP::cIApp in retail slot order
    P4(a) P1(b0) P1(b1) P1(b2)
    virtual IAppMode* AppMode();                                 // +0x2c
    P4(c) P4(d)
    virtual ICameraManager* CameraManager();                               // +0x50
    virtual void SetMainViewer(SP::cViewer* viewer);             // +0x54
    virtual SP::cViewer* MainViewer();                           // +0x58
};
struct IJobMgr {
    virtual ~IJobMgr();
    virtual bool Start(uint32_t threadMask, void (*callback)()); // +4
    P1(v8) virtual void Shutdown(); P1(v10)
    virtual void* CreateThread(int flags, int a, int b);         // +0x14
};
struct IServer {
    virtual ~IServer();
    virtual void AddRef();                                       // +4
    virtual bool Shutdown(); P1(vc)
    virtual void Configure(int a, int b);                        // +0x10
    P1(v14) P1(v18) P1(v1c)
    virtual bool AddHandler(EA::Messaging::IHandlerRC* handler, uint32_t messageID);   // +0x20
    P1(v24) P1(v28)
    virtual void RemoveHandler(EA::Messaging::IHandlerRC* handler, uint32_t messageID, int priority);   // +0x2c
};
struct IResMgr {
    virtual ~IResMgr();
    virtual void AddRef();                                       // +4
    virtual bool Shutdown();                                     // +8
    P1(a1) P1(a2) P1(a3) P4(b) P4(c) P1(d0) P1(d1) P1(d2)
    virtual void RegisterFactory(int a, void* factory, int b);   // +0x44
    P4(e) P4(f) P1(g0) P1(g1)
    virtual bool FlushCache(void* database, uint32_t type);      // +0x70
    P1(g3) P4(h) P1(i0) P1(i1)
    virtual void RegisterExtension(uint32_t typeId, const wchar_t* ext); // +0x90
};
struct IAsyncResMgr {
    virtual void AddRef();
    virtual void Release();
    void Shutdown();                                             // 0x006ae940
};
struct IPlainRes { P4(a) virtual void AddRef(); };
struct IPluginLibs {
    P1(v0)
    virtual bool Enumerate(bool (*callback)(), int a);           // +4
};

struct ManagerImpl : ZoneObject {            // EA::ResourceMan::Manager, UTFSpore_Win32/Manager.cpp
    uint32_t pad[(0x178 - 4) / 4];
    ManagerImpl(EA::Allocator::ICoreAllocator* allocator);   // 0x008e20c0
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

void StoreMainThreadTEB(void* p);
void StoreAppProperties(void* p);
void StoreCommandLine(CommandLine* p);
void  LockToSingleCore();                            // 0x007e5d90
extern "C" void  FUN_0068da90() throw(...);                        // 0x0068da90
void RegisterGarbageMan(void* p);
IJobMgr* CreateJobManager();                         // 0x00690ae0
extern "C" void __cdecl JobWorkerCallback(int a4);    // 0x007e5de0
void RegisterJobManager(IJobMgr* p);
void SetMessageServerGlobal(IServer* p);
void RegisterMessageServer(IServer* p);
void SetResourceManagerGlobal(IResMgr* p);             // 0x008de1b0
void RegisterResourceManager(IResMgr* p);
void SetAsyncResMgrGlobal(IAsyncResMgr* p);
void RegisterAsyncResMgrGlobal(IAsyncResMgr* p);
extern "C" IPlainRes* CreateResDerived() throw(...);             // 0x007f18e0
void  InitPreAppSubsystems();                        // 0x00761190
namespace SP { void  InitCacheSystem(IResMgr* p) throw(...); }                // 0x006adc90
extern "C" IRefObj* CreateApp() throw(...);                                // 0x007d8dc0
__forceinline void RegisterApp(IRefObj* p) { RegisterAppObj((int)p); }        // 0x0067df00
extern "C" void* FUN_0067fb50() throw(...);                         // 0x0067fb50
__forceinline IRefObj* CreateCheatManager() { return (IRefObj*)FUN_0067fb50(); }
void RegisterCheatManager(IRefObj* p);
void  InitCheatManager();                            // 0x007c79e0
bool __cdecl PluginEnumCallback(const char* name, int unused, void* out);   // 0x007e6100
void InitPluginLibraries(IPluginLibs* p);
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

static inline void AssignRef(IRefObj*& slot, IRefObj* p) {
    IRefObj* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}

inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandler::~IHandler() {}
inline EA::Messaging::IHandlerRC::IHandlerRC() {}
inline EA::Messaging::IHandlerRC::~IHandlerRC() {}

using SP::cIAppSystem;
struct EA::Swarm::cProperties {
    float mParticleDensity;
    float mParticleScale;
    float mParticleDamping;
    float mLODOffset;
    float mLODDistanceScale;
    bool  mLODSoftTransition;
    float mMaxTimeDelta;
    int   mMaxSamples;
    cProperties()
        : mParticleDensity(1.0f), mParticleScale(1.0f), mParticleDamping(0.9f), mLODOffset(0.0f),
          mLODDistanceScale(1.0f), mLODSoftTransition(true), mMaxTimeDelta(0.4f), mMaxSamples(0) {}
};
struct cShaderGameInfo {             // SP::cShaderDataGameInfo
    float mGameTime;
    float mRealTime;
    float mPaused;
    float mActive;
};
struct cAppJobCount {                // EA::Thread::AtomicInt<int>
    volatile long mValue;
    cAppJobCount() { _InterlockedExchange(&mValue, 0); }
};
struct cPerfWarnings { int mUnknown; };                        // retail only frees it
struct cPerfWarningsDeleter { void operator()(cPerfWarnings* p) const { delete p; } };
struct cPerfWarningsPtr {            // eastl::scoped_ptr<cPerfWarnings, smart_ptr_deleter<cPerfWarnings> >
    cPerfWarnings* mpObject;
    cPerfWarningsPtr() : mpObject(0) {}
    ~cPerfWarningsPtr() { cPerfWarningsDeleter()(mpObject); }
};
struct ICheatManager {               // SP::cICheatManager
    virtual int  AddRef();
    virtual int  Release();
    virtual ~ICheatManager();
    virtual bool Init();
    virtual bool Shutdown();                                       // +0x10
    virtual void AddCheat(const char* name, void* command, int flags);
    virtual void AddCheats(const char* names, void* command, int flags);  // +0x18
    virtual void RemoveCheat(const char* name);
    virtual void Execute(const char* command);                     // +0x20
};
struct RefVec { ~RefVec(); };   // SPAudio/AudioSystem.cpp
struct EffectCollectionVec {         // vector<AutoRefCount<EA::Swarm::cICollection>, sp_vector_allocator>
    typedef EA::AutoRefCount<cICollection> value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    uint32_t    mAllocator[2];
    EffectCollectionVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~EffectCollectionVec() { ((RefVec*)this)->~RefVec(); }  // 0x00a23920
    int size() const { return (int)(mpEnd - mpBegin); }
    value_type& operator[](int i) { return mpBegin[i]; }
    void push_back(const value_type& value);                       // 0x007e9350
    value_type* erase(value_type* first, value_type* last);        // 0x00e25bd0
    void clear() { erase(mpBegin, mpEnd); }
    static value_type* copy(const value_type* first, const value_type* last, value_type* dest);   // 0x006782c0
    static void destroy(value_type* first, value_type* last) { for (; first < last; ++first) first->~value_type(); }
    void EraseAll()                                                // clear(), with erase() expanded
    {
        value_type* const first = mpBegin;
        value_type* const last = mpEnd;
        value_type* const newEnd = copy(last, mpEnd, first);
        destroy(newEnd, mpEnd);
        mpEnd -= (last - first);
    }
};
struct cHTTPServer { virtual int AddRef(); virtual int Release(); };
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* format, ...);  // 0x00472fe0
struct Str8 {                        // eastl::string, starting out as the shared empty string
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    Str8()
        : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    const char* c_str() const { return mpBegin; }
    ~Str8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
namespace EA { namespace Trace {
void* GetServer();                                                 // 0x009234c0
struct TraceServer {
    void SetNames(const wchar_t* name, const wchar_t* dir, const wchar_t* product);   // 0x00698030
};
} }
extern uint32_t kDefaultEffectCollectionIDs[2];     // 0x01413914
extern uint32_t kDefaultEffectCollectionGroups[1];  // 0x0141391c

struct cAppSystem : cIAppSystem, EA::Messaging::IHandlerRC, EA::RefCountTemplate<int> {
    Canvas*  mCanvas;            // +0x10
    IServer* mMessageServer;     // +0x14
    AppInit::InputMan* mInputManager;      // +0x18
    IResMgr* mResourceManager;   // +0x1c
    IAsyncResMgr* mAsyncResourceManager; // +0x20
    EA::AutoRefCount<AppInit::cLocaleManager> mLocaleManager;     // +0x24
    AppInit::NameMap* mIDGen;             // +0x28
    EA::AutoRefCount<AppInit::cPropertyManager> mPropertyManager;   // +0x2c
    EA::AutoRefCount<ICheatManager> mCheatManager;      // +0x30
    EA::AutoRefCount<AppInit::cAppStateManager> mAppStateManager;   // +0x34
    AppInit::cCommandServer* mCommandServer;     // +0x38
    EA::AutoRefCount<AppInit::cConfigManager> mConfigManager;     // +0x3c
    IJobMgr* mJobManager;        // +0x40
    void*    mBaseThread;        // +0x44
    EA::AutoRefCount<AppInit::cTelemetry> mTelemetry;         // +0x48
    AppInit::cPackManager* mPackManager;       // +0x4c
    AppInit::cGarbageMan* mGarbageMan;        // +0x50
    void*    mpDropTarget;       // +0x54
    SP::cViewer* mMainViewer;        // +0x58
    EA::AutoRefCount<AppInit::cGraphicsSystem> mGraphicsSystem;    // +0x5c
    EA::AutoRefCount<cIEffectsManager> mEffectsManager;  // +0x60
    EA::AutoRefCount<cIEffectsParser>  mEffectsParser;   // +0x64
    EA::Swarm::cProperties mEffectProperties;  // +0x68
    PropWatcher32Obj  mEffectLevel;       // +0x88
    uint32_t* mEffectCollectionIDs; // +0x98
    uint32_t* mEffectCollections;    // +0x9c
    EffectCollectionVec mLoadedCollections; // +0xa0
    bool     mShowEffectStats;      // +0xb4
    bool     mAppIsInFocus;         // +0xb5
    bool     mMainWindowIsInFocus;  // +0xb6
    cShaderGameInfo mGameInfo;      // +0xb8
    EA::AutoRefCount<IApp> mApp;               // +0xc8
    EA::AutoRefCount<cPropertyList> mPreferences; // +0xcc
    EA::SharedLibraryRegistry mPluginLibraries; // +0xd0
    int      mAppPropsModCount;  // +0x120
    bool     mOutOfMemory;       // +0x124
    WStr     mDdfDir;            // +0x128
    WString  mPublicDirName;     // +0x138
    WString  mPrivateDirName;    // +0x148
    bool     mBaseGameMode;      // +0x158
    bool     mDevDirs;           // +0x159
    cAppJobCount mJobRefCount;   // +0x15c
    int      mPauseCount;        // +0x160
    float    mTimeScale;         // +0x164
    uint32_t mFixedStepping;     // +0x168
    int      mLockToDeviceCount; // +0x16c
    bool     mMinimize;          // +0x170
    bool     mToggleFullscreen;  // +0x171
    bool     mToggleDisplay;     // +0x172
    WStringVec mURLsToOpen;      // +0x174
    bool     mRunMediaCenter;    // +0x188 (-mce: start Windows Media Center again on shutdown)
    cPerfWarningsPtr mPerfWarnings;           // +0x18c
    EA::AutoRefCount<cHTTPServer> mHTTPServer; // +0x190
    Str8 mServerCheatToRun;      // +0x194
    Str8 mServerCheatResult;     // +0x1a4
    EA::Thread::Mutex mServerCheatsMutex;     // +0x1b8
    bool     mDemo;              // +0x1e8
    bool     mDev;               // +0x1e9

    cAppSystem();                                           // 0x007e7630
    virtual ~cAppSystem();                                  // 0x007e78d0
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    void DeactivateApp();
    void ToggleFullscreen();
    void ToggleDisplay();
    void UnlockFromDevice();
    void LockToDevice();
    void SetEffectCollectionIDs(uint32_t* ids, void* collections);
    int  UnPause();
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
    void InitLogging();                                     // 0x007e7b50
    void SetUserDirNames(wchar_t* publicDir, wchar_t* privateDir);
    void OpenURL(const wchar_t* url);
    bool HandleMessage(uint32_t msg, void* data);           // 0x007e70b0
    bool Configure(CommandLine* cmd);                       // 0x007e7380
    bool InitGraphics(CommandLine* cmd, const char* name);  // 0x007eaa10
    bool Shutdown();                                        // 0x007e9450
    void Update(uint32_t elapsedMS);                        // 0x007e9db0
    void LoadEffectCollections();                           // 0x007e9a00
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
extern "C" unsigned int s_openssl_ui_methods[128];   // 0x015cf840
extern const char* s_WIN32_name;
extern "C" unsigned int s_win32_ui_methods[128];     // 0x015cfa40

// These are declared with C++ linkage here, as in the object file that held these functions: the mangled
// names resolve to retail's BN_CTX_* addresses.  BN_CTX_new is defined with C linkage.
extern "C" BN_CTX* __cdecl BN_CTX_new(void) throw(...);       // 0x01187a80
void  __cdecl BN_CTX_start(BN_CTX* ctx);
BIGNUM* __cdecl BN_CTX_get(BN_CTX* ctx);
void  __cdecl BN_CTX_end(BN_CTX* ctx);
void  __cdecl BN_CTX_free(BN_CTX* ctx);

// These OpenSSL entry points are C++-linked in the retail build (mangled names), as in the slices.
void  __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line);
int   __cdecl BN_num_bits(const BIGNUM* a);
void* __cdecl CRYPTO_malloc(int num, const char* file, int line);
void  __cdecl CRYPTO_free(void* ptr);
int   __cdecl BN_set_word(BIGNUM* a, u32 w);
int   __cdecl BN_copy(BIGNUM* a, const BIGNUM* b);
extern "C" {
int BN_sqr(BIGNUM* r, const BIGNUM* a, BN_CTX* ctx);
int BN_ucmp(const BIGNUM* a, const BIGNUM* b);
int BN_reciprocal(BIGNUM* r, BIGNUM* d, int len, BN_CTX* ctx);
int BN_rshift(BIGNUM* r, const BIGNUM* a, int n);
int BN_mul(BIGNUM* r, const BIGNUM* a, const BIGNUM* b, BN_CTX* ctx);
int BN_usub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
int BN_add_word(BIGNUM* a, u32 w);
void ERR_clear_error(void);
ulong ERR_peek_error(void);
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
}
int BUF_MEM_grow(BUF_MEM* str, int len);
extern "C" {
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

// ---- items of slice s007e5de0 begin
extern "C" unsigned char g_016393a0[4];
extern uint32_t gJobPriority;       // 0x0163939c
extern "C" void __cdecl FUN_006894d0(...);   // 0x006894d0
extern "C" void __cdecl FUN_00689510(...);   // 0x00689510
extern "C" void __cdecl FUN_00689560(...);   // 0x00689560

// @ 0x007e5de0
extern "C" void __cdecl JobWorkerCallback(int unused)
{
    FUN_006894d0(0);
    FUN_00689510(0);
    FUN_00689560(*(int*)g_016393a0);
    EA::Thread::SetCurrentThreadPriority(gJobPriority);
    return;
}
// ---- items of slice s007e5de0 end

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
int cAppSystem::UnPause()
{
    return --mPauseCount;
}

// @ 0x007e5ed0
void cAppSystem::DeactivateApp()
{
    mMinimize = true;
    if (mLockToDeviceCount)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f00
void cAppSystem::ToggleFullscreen()
{
    bool locked = mLockToDeviceCount != 0;
    mToggleFullscreen = true;
    if (locked)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f30
void cAppSystem::ToggleDisplay()
{
    bool locked = mLockToDeviceCount != 0;
    mToggleDisplay = true;
    if (locked)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

// @ 0x007e5f60
LRESULT __stdcall SuppressAppSwitchProc(int code, WPARAM wParam, LPARAM lParam)
{
    if (code == 0) {
        KBDLLHOOKSTRUCT_* kb = (KBDLLHOOKSTRUCT_*)lParam;
        int ctrl = GetAsyncKeyState(0x11) >> 15;
        if (kb->vkCode == 0x1b && ctrl) {
            SP_AppSystem()->v60();
            return 1;
        }
        if (kb->vkCode == 9 && (kb->flags & 0x20)) {
            SP_AppSystem()->v60();
            return 1;
        }
        if (kb->vkCode == 0x1b && (kb->flags & 0x20)) {
            SP_AppSystem()->v60();
            return 1;
        }
    }
    return CallNextHookEx(gSuppressAppSwitchHook, code, wParam, lParam);
}

// @ 0x007e5fd0
void cAppSystem::LockToDevice()
{
    if (mLockToDeviceCount++ == 0) {
        if (SP_Canvas()->v54())
            gSuppressAppSwitchHook = SetWindowsHookExA(0xd, (void*)&SuppressAppSwitchProc,
                                                       GetModuleHandleA(0), 0);
    }
}

// @ 0x007e6020
void cAppSystem::UnlockFromDevice()
{
    if (--mLockToDeviceCount == 0 && gSuppressAppSwitchHook) {
        UnhookWindowsHookEx(gSuppressAppSwitchHook);
        gSuppressAppSwitchHook = 0;
    }
}

// @ 0x007e6050
void cAppSystem::SetEffectCollectionIDs(uint32_t* ids, void* collections)
{
    mEffectCollectionIDs = ids;
    if (collections)
        mEffectCollections = (uint32_t*)collections;
}

// @ 0x007e6090
void cAppSystem::LoaderCommandHandler()
{
    mGameInfo.mPaused = (mPauseCount > 0) ? 1.0f : 0.0f;
    mGameInfo.mActive = mCanvas->v44() ? 1.0f : 0.0f;
    SetPauseGameFlag(0x248, &mGameInfo, 0);
    LoaderVtbl* p = (LoaderVtbl*)SP::Renderer();
    if (p)
        p->vf15(0);
}

// ---- items of slice s007e6100 begin
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
extern "C" void* __cdecl FUN_0067ca90();  // 0x0067ca90
extern "C" void* __cdecl FUN_0067cb50();  // 0x0067cb50
extern "C" void* __cdecl FUN_0067cb60();  // 0x0067cb60
extern "C" void* __cdecl FUN_0067cb70();  // 0x0067cb70
extern "C" void* __cdecl FUN_0067cb80();  // 0x0067cb80
extern "C" const char* g_143e9b4;  // name of the first interface
extern "C" char g_153f864[];      // that interface's table
struct AppPluginServices {
    void* mpA;       // +0x00
    void* mpMessages;// +0x04
    void* mpWindows; // +0x08
    void* mpApp;     // +0x0c
    void* mpF10;     // +0x10
    void* mpModels;  // +0x14
    void* mpLighting;// +0x18
    void* mpEffects; // +0x1c
    void* mpLayers;  // +0x20
    void* mpAudio;   // +0x24
    void* mpF28;     // +0x28
    void* mpF2c;     // +0x2c
    void* mpF30;     // +0x30
    void* mpF34;     // +0x34
    void* mpF38;     // +0x38
    void* mpF3c;     // +0x3c
};

// @ 0x007e6100
bool __cdecl PluginEnumCallback(const char* name, int unused, void* out)
{
    (void)unused;
    if (strcmp(name, g_143e9b4) == 0) {
        *(void**)out = g_153f864;
        return true;
    }
    if (strcmp(name, "GetAppPluginServices") == 0) {
        AppPluginServices* s = (AppPluginServices*)out;
        s->mpA = FUN_0067ca90();
        s->mpMessages = (void*)SP::MessageServer();
        s->mpWindows = (void*)SP::WindowManager();
        s->mpApp = (void*)SP::App();
        s->mpF10 = (void*)SP::Renderer();
        s->mpModels = (void*)SP::ModelManager();
        s->mpLighting = (void*)SP::LightingManager();
        s->mpEffects = (void*)SP::EffectsManager();
        s->mpLayers = SP::ShadowWorld();
        s->mpAudio = (void*)SP::AudioSystem();
        s->mpF2c = (void*)SP::PropertyManager();
        s->mpF30 = SP::ThumbnailManager();
        s->mpF34 = FUN_0067cb50();
        s->mpF38 = FUN_0067cb60();
        s->mpF28 = FUN_0067cb70();
        s->mpF3c = FUN_0067cb80();
        return true;
    }
    return false;
}
// ---- items of slice s007e6100 end

namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

// The words of the effects manager's global parameters that the game info properties set.
struct ShaderGameInfo_s007e6210 {
    char  mUnknown00[8];
    int   m08;
    float m0c;
    int   m10;
    int   m14;
};

// @ 0x007e6210
void LoadGameInfoProperties(void* data)
{
    cPropertyList* props = (cPropertyList*)SP::sAppProperties;
    const EA::Variant* p;
    EA::Swarm::cProperties* out = (EA::Swarm::cProperties*)data;
    if (props) {
        if (props->GetProperty(0x1142595, &p) && p->mTypeId == 13)
            out->mParticleDensity = *p->GetFloat();
        if (props->GetProperty(0x1142596, &p) && p->mTypeId == 13)
            out->mParticleScale = *p->GetFloat();
        if (props->GetProperty(0x1142599, &p) && p->mTypeId == 13)
            out->mParticleDamping = *p->GetFloat();
        if (props->GetProperty(0x114259a, &p) && p->mTypeId == 13)
            out->mLODOffset = *p->GetFloat();
        if (props->GetProperty(0x114259f, &p) && p->mTypeId == 13)
            out->mLODDistanceScale = *p->GetFloat();
        if (props->GetProperty(0x114259c, &p) && p->mTypeId == 1)
            out->mLODSoftTransition = *p->GetBool();
        if (props->GetProperty(0x114259d, &p) && p->mTypeId == 13)
            out->mMaxTimeDelta = *p->GetFloat();
        if (props->GetProperty(0x11425a2, &p) && p->mTypeId == 9)
            out->mMaxSamples = *p->GetInt();
    }
    ShaderGameInfo_s007e6210* info = (ShaderGameInfo_s007e6210*)SP::EffectsManager()->GlobalParams();
    if (props) {
        if (props->GetProperty(0x1142597, &p) && p->mTypeId == 9)
            info->m08 = *p->GetInt();
        if (props->GetProperty(0x1142594, &p) && p->mTypeId == 13)
            info->m0c = *p->GetFloat();
        if (props->GetProperty(0x11425a0, &p) && p->mTypeId == 9)
            info->m14 = *p->GetInt();
        if (props->GetProperty(0x1142598, &p) && p->mTypeId == 9)
            info->m10 = *p->GetInt();
    }
}

// @ 0x007e6460
const char* __stdcall FUN_007e6460(int) { return "Quit game"; }

extern "C" void __cdecl FUN_00f62add(...);
// @ 0x007e6470
extern "C" bool __fastcall FUN_007e6470(cAppSystem* self, int unused)
{
    self->mApp.mpObject->a3();
    if (self->mJobManager) {
        self->mJobManager->v8();
        self->mBaseThread = 0;
    }
    if (self->mAsyncResourceManager) {
        SetAsyncResourceManagerGlobal(0);
        RegisterAsyncResourceManager(0);
        self->mAsyncResourceManager->Shutdown();
        self->mAsyncResourceManager->Release();
        self->mAsyncResourceManager = 0;
    }
    if (self->mGarbageMan) {
        SetFlag1630180(0);
        ((FreeQueue*)self->mGarbageMan)->Drain();
    }
    ((ICheatManager*)SP::CheatManager())->RemoveCheat((const char*)gCheatCmdA);
    ((ICheatManager*)SP::CheatManager())->RemoveCheat((const char*)gCheatCmdB);
    ShutdownCheatManager();
    NoOp();
    EA::Messaging::IHandlerRC& handler = *self;
    self->mMessageServer->RemoveHandler(&handler, (uint32_t)&FUN_00f62add, -9999);
    self->mMessageServer->RemoveHandler(&handler, 0xae1cfe73, -9999);
    self->mMessageServer->RemoveHandler(&handler, 0x255abf5, -9999);
    self->mMessageServer->RemoveHandler(&handler, 0x212d3e7, -9999);
    if (self->mApp.mpObject) {
        self->mApp.mpObject->a0();
        RegisterAppObj(0);
        IApp* app = self->mApp.mpObject;
        if (app) {
            self->mApp.mpObject = 0;
            app->Release();
        }
    }
    if (self->mAppStateManager.mpObject) {
        self->mAppStateManager.mpObject->v14();
        RegisterAppStateMgr(0);
        AppInit::cAppStateManager* states = self->mAppStateManager.mpObject;
        if (states) {
            self->mAppStateManager.mpObject = 0;
            states->Release();
        }
    }
    if (self->mGraphicsSystem.mpObject)
        self->mGraphicsSystem.mpObject->v10();
    return true;
}

// 0x007e6470: not byte-exact; the byte-exact version is the lifted one in match/slices/s007e6470/s007e6470.cpp
int cAppSystem::PreShutdown()
{
    VC0(mApp.mpObject, 0x1c);
    if (mJobManager) { VC0(mJobManager, 8); mBaseThread = 0; }
    if (mAsyncResourceManager) {
        SetAsyncResourceManagerGlobal(0); RegisterAsyncResourceManager(0); ShutdownAsyncResourceManager();
        VC0(mAsyncResourceManager, 4); mAsyncResourceManager = 0;
    }
    if (mGarbageMan) { SetFlag1630180(0); ((FreeQueue*)mGarbageMan)->Drain(); }
    VC1(SP::CheatManager(), 0x1c, (int)gCheatCmdA);
    VC1(SP::CheatManager(), 0x1c, (int)gCheatCmdB);
    ShutdownCheatManager();
    NoOp();
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0xf62add, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, (int)0xae1cfe73, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0x255abf5, 0xffffd8f1);
    VC3(mMessageServer, 0x2c, (char*)this + 4, 0x212d3e7, 0xffffd8f1);
    if (mApp) {
        VC0(mApp.mpObject, 0x10);
        RegisterAppObj(0);
        IRefObj* q = mApp;
        if (q) { mApp.mpObject = 0; VC0(q, 4); }
    }
    if (mAppStateManager) {
        VC0(mAppStateManager.mpObject, 0x14);
        RegisterAppStateMgr(0);
        void* q = mAppStateManager;
        if (q) { mAppStateManager.mpObject = 0; VC0(q, 4); }
    }
    if (mGraphicsSystem) VC0(mGraphicsSystem.mpObject, 0x10);
    return 1;
}

// @ 0x007e65d0
void cAppSystem::FUN_007e65d0(bool add)
{
    if (add) {
        if (_InterlockedIncrement(&mJobRefCount.mValue) == 1)
            ((JobManagerIface*)mJobManager)->BeginBoost(GetCurrentThreadPriority());
    } else {
        if (_InterlockedDecrement(&mJobRefCount.mValue) == 0)
            ((JobManagerIface*)mJobManager)->EndBoost();
    }
}

// @ 0x007e6630
bool cAppSystem::FUN_007e6630()
{
    long old = _InterlockedExchangeAdd(&mJobRefCount.mValue, 0);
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
    SetRef(mLocaleManager.mpObject, locale);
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
    mCommandServer->Start();

    bool dumpTelemetry = cmd->FindSwitch(L"dumptelemetry", 0, 0, 0) != -1;
    AppInit::cTelemetry* tele = new("App", 0, 0, 0, 0) AppInit::cTelemetry();
    SetRef(mTelemetry.mpObject, tele);
    mTelemetry->Method1();
    {
        AppInit::cTelemetry* t = mTelemetry;
        RegisterTelemetry(t);
        AppInit::cTelemetry* t2 = mTelemetry;
        t2->Configure(dumpTelemetry);
    }

    gAppProperties->AddRef();
    FUN_006bae50();
    SetRef(mPropertyManager.mpObject, (AppInit::cPropertyManager*)CreatePropertyManager());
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
                mPreferences.mpObject = 0;
                oldPrefs->Release();
            }
            reader->Read(holder.mpObject, &mPreferences.mpObject, 0, key.mType);
            holder.mpObject->Close();
        }
    }

    if (mPreferences) {
        const Variant* prop;
        if (!mPreferences->GetProperty(0x4754439, &prop) || prop->mTypeId != 10 || *((EA::Variant*)prop)->GetUint32() != 9) {
            cPropertyList* old = mPreferences;
            if (old) {
                mPreferences.mpObject = 0;
                old->Release();
            }
        }
    }
    bool needDefaults = mPreferences.mpObject == 0;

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
        SetRef(mPreferences.mpObject, fresh);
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

    SetRef(mGraphicsSystem.mpObject, CreateGraphicsSystem());
    if (!mGraphicsSystem->Start()) {
        FUN_006bb1c0("Could not start the renderer.\nPlease ensure your display is set to 32 bits.", 0x3e9, 2, 0);
        return false;
    }

    mGameInfo.mGameTime = 0.0f;
    mGameInfo.mRealTime = 0.0f;
    InitAudioSystemA(0);
    InitAudioSystemB(0);

    SetRef(mAppStateManager.mpObject, CreateAppStateManager());
    if (mAppStateManager) {
        mAppStateManager->Init(0);
        RegisterAppStateManager(mAppStateManager);
    }

    SetRef(mConfigManager.mpObject, CreateConfigManager());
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
// The resource manager, its databases and the resources, with the slots HandleMessage calls.
struct RequestedResource {
    virtual void AddRef();
    virtual void Release();
};
struct RequestSource {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual bool Read(const EA::ResourceMan::Key& key, EA::AutoRefCount<RequestedResource>& resource);   // +0x18
};
struct RequestManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual bool Write(const EA::ResourceMan::Key& key, RequestedResource* resource, int target, int flags, int unused);   // +0x18
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual unsigned int GetFileType(unsigned int type);   // +0x2c
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual RequestSource* FindSource(const EA::ResourceMan::Key& key);   // +0x68
};

// @ 0x007e70b0
bool cAppSystem::HandleMessage(uint32_t msg, void* data)
{
    ResourceRequestMsg* const message = (ResourceRequestMsg*)data;
    switch (msg) {
    case 0x212d3e7:
        mGameInfo.mRealTime = 0.0f;
        mGameInfo.mGameTime = 0.0f;
        return true;
    case 0xae1cfe73:
        return true;
    case 0xf62add: {
        RequestManager* const manager = (RequestManager*)SP::ResourceManager();
        EA::ResourceMan::Key key;
        key.mType = message->f08;
        key.mGroup = message->f10;
        key.mInstance = message->f18;
        const int flags = message->f20;
        const int target = message->f28;
        key.mType = manager->GetFileType(key.mType);
        message->f08 = key.mType;
        RequestSource* const source = manager->FindSource(key);
        if (source) {
            EA::AutoRefCount<RequestedResource> resource;
            if (source->Read(key, resource)) {
                for (int tries = 10; tries != 0; --tries) {
                    if (manager->Write(key, resource.mpObject, target, flags, 0))
                        break;
                    uint32_t milliseconds = 250;
                    ThreadSleep(&milliseconds);
                }
            }
        }
        MServer* const server = SP_MessageServer();
        if (server)
            server->PostMessage(0xf62ade, data, 0);
        return true;
    }
    case 0x255abf5:
        mMainWindowIsInFocus = message->f08 != 0;
        return true;
    }
    return false;
}

// @ 0x007e7260
__declspec(noinline) PropWatcher32Obj::PropWatcher32Obj(void* list, void* owner, uint32_t value)
  : f0(value), f4(list), f8(owner), fc(0)
{
  if (list)
    ((PropWatcher*)this)->Read(list);
}

extern "C" long (__cdecl* g_013cc4c8)(const char*);   // the import table entry for atol
extern "C" char g_0153c326[];                          // the message ID, an address-like constant in retail
// @ 0x007e72d0
void QuitCheat::Execute(cArguments* args)
{
    cArguments* arguments = args;
    _ReadWriteBarrier();
    if (arguments->HasFlag("crash")) {
        int* bad = 0;
        *bad = (int)bad;            // a deliberate crash
    }
    long value = 0;
    *(int*)&args = 0;
    const char* const* argv = arguments->MainArguments((int*)&args, 0, 1);
    if ((int)args > 0)
        value = g_013cc4c8(argv[0]);
    MsgObj* block = (MsgObj*)operator_new(0x40, &gAllocator_13ebc58, 0, 0, 0, 0);
    MsgObj* m;
    if (block) {
        block->f30 = 0;
        block->vt = &gVtbl_13eb90c;
        _InterlockedExchange((long volatile*)&block->ref, 0);
        block->vt = &gVtbl_13eb844;
        block->f38 = 0;
        m = block;
    } else {
        m = 0;
    }
    m->val = (int)value;
    SP_MessageServer()->SendMessage((int)g_0153c326, (int)m, 0, 0);
}

extern "C" bool __cdecl TryGetUIntProperty(void* props, uint32_t id, int* out) throw(...);   // 0x00410370
class cPropertyList_s00dd_85c0;
bool __cdecl GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* props, unsigned int id, bool& out);
__forceinline bool GetBoolProperty(void* props, uint32_t id, bool* out)     // 0x00407190
{ return GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)props, id, *out); }
extern "C" void __cdecl SP_AutomateEntry(CommandLine* cmd, bool* out) throw(...);               // 0x007db570
void __cdecl ReportFatal(const char* msg, unsigned code, unsigned severity, const char* extra); // 0x006bb1c0
int  __cdecl ResetVertexShader();                                      // 0x011f8160
extern "C" void FUN_011f81d0() throw(...);
__forceinline void RestoreVertexShader() { FUN_011f81d0(); }           // 0x011f81d0
void __cdecl ShowRaster(int raster);                                  // 0x011f8120
namespace rw { namespace graphics { class Raster; } }
extern rw::graphics::Raster* g_defaultCameraRaster;                    // 0x015d0838
extern "C" __declspec(dllimport) int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...); // 0x013cc4e0

#ifdef SP_APP_SYSTEM_UNWIND
#pragma code_seg(push, ".text$appsystem")
#endif
// @ 0x007e7380
bool cAppSystem::Configure(CommandLine* cmd)
{
    mCanvas->SetVisible(false);
    SP::cIRenderer* renderer = SP::Renderer();
    if (renderer && !renderer->Start(640, 480, false, 0)) {
        ReportFatal("Could not create the Graphics Device.\nDirect X is unavailable.", 0x3ea, 2, 0);
        return false;
    }
    if (!mConfigManager->ConfigureStep())
        return false;
    bool automated = false;
    SP_AutomateEntry(cmd, &automated);
    if (automated)
        return false;

    AppPropList* properties = gAppProperties;
    int defaultWidth = 800;
    int defaultHeight = 600;
    int displayNum = 0;
    bool fullscreen = false;
    int minWidth = 0;
    int minHeight = 0;
    TryGetUIntProperty(properties, 0x38d0a06, &defaultWidth);
    TryGetUIntProperty(properties, 0x38d0a07, &defaultHeight);
    TryGetUIntProperty(properties, 0x38d0a08, &displayNum);
    GetBoolProperty(properties, 0x38d0a09, &fullscreen);
    TryGetUIntProperty(properties, 0x46c0c15, &minWidth);
    TryGetUIntProperty(properties, 0x46c0c16, &minHeight);

    WStr cmdValue;
    int width, height;
    int renderWidth, renderHeight;
    if (cmd->FindSwitch(L"r", 0, (eastl::string16*)&cmdValue, 0) != -1 &&
        swscanf(cmdValue.c_str(), L"%dx%d", &width, &height) == 2) {
        renderWidth = width;
        renderHeight = height;
    } else {
        renderWidth = defaultWidth;
        renderHeight = defaultHeight;
    }
    if (renderWidth < minWidth || renderHeight < minHeight) {
        renderWidth = minWidth;
        renderHeight = minHeight;
    }
    if (cmd->FindSwitch(L"w", 0, 0, 0) != -1)
        fullscreen = false;
    if (cmd->FindSwitch(L"f", 0, 0, 0) != -1)
        fullscreen = true;
    if (renderer)
        renderer->Flip(fullscreen, renderWidth, renderHeight, displayNum);
    mCanvas->SetVisible(true);

    SP::cViewer viewer;
    viewer.Init(false);
    if (ResetVertexShader()) {
        viewer.Clear(7);
        RestoreVertexShader();
    }
    ShowRaster((int)g_defaultCameraRaster);
    viewer.Shutdown();
    return true;
}

// @ 0x007e7630
cAppSystem::cAppSystem()
    : mCanvas(0), mMessageServer(0), mInputManager(0), mResourceManager(0), mIDGen(0), mCommandServer(0),
      mJobManager(0), mBaseThread(0), mpDropTarget(0), mMainViewer(0),
      mEffectLevel(&gAppPropertiesSlot, (void*)0x3ebeecc, 1),
      mEffectCollectionIDs(kDefaultEffectCollectionIDs), mEffectCollections(kDefaultEffectCollectionGroups),
      mShowEffectStats(false), mMainWindowIsInFocus(false), mGameInfo(),
      mAppPropsModCount(0), mOutOfMemory(false),
      mPublicDirName(L"My Spore Creations/"), mPrivateDirName(L"Spore"),
      mBaseGameMode(false), mDevDirs(false),
      mPauseCount(0), mTimeScale(1.0f), mFixedStepping(0), mLockToDeviceCount(0),
      mMinimize(false), mToggleFullscreen(false), mToggleDisplay(false),
      mRunMediaCenter(false),
      mServerCheatsMutex(0, true),
      mDemo(false), mDev(true)
{
}

#ifdef SP_APP_SYSTEM_UNWIND
#pragma code_seg(pop)
#endif

// @ 0x007e78d0
cAppSystem::~cAppSystem()
{
}

// @ 0x007e7b50
void cAppSystem::InitLogging()
{
    EA::Trace::TraceServer* server = (EA::Trace::TraceServer*)EA::Trace::GetServer();
    if (!server)
        return;
    WStr configDir;
    GetDirString(0xa0214f, &configDir, 0);
    WStr configPath = StrConcat(configDir, L"LocalLogging.txt");
    if (!EA::IO::File::Exists(configPath.c_str()))
        configPath = StrConcat(configDir, L"Logging.txt");
    if (EA::IO::File::Exists(configPath.c_str())) {
        Str8 command;
        StrSprintf((BasicString8*)&command, "sinclude \"%ls\"", configPath.c_str());   // 0x00472fe0
        mCheatManager->Execute(command.mpBegin);
    }
    server->SetNames(L"", configDir.c_str(), L"Spore");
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
    FilePath exePath(((GetArgFn)FUN_0092b1b0)(cmd, 0)->c_str());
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
            if (!::FindDirectoryUp(&dataDir)) dataDir.appendC(L"./");
        }
    }
    if (!useRegistry) {
        if (cmd->FindSwitch(L"baseGame", 0, 0, 0) != -1) mBaseGameMode = true;
        if (mBaseGameMode) {
            dataDir.assignC(L"BaseData");
            if (!::FindDirectoryUp(&dataDir) && !dataDir.empty()) {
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
            if (!::FindDirectoryUp(&configDir)) configDir.appendC(L"./");
        }
    } else {
        if (mBaseGameMode) {
            configDir.assignC(L"BaseData/");
            if (!::FindDirectoryUp(&configDir)) configDir.appendC(L"Data/");
            if (!::FindDirectoryUp(&configDir)) configDir.appendC(L"./");
        } else {
            configDir.assignC(L"Data/");
            if (!::FindDirectoryUp(&configDir)) configDir.appendC(L"./");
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
        if (!::FindDirectoryUp(&dbDir)) {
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
    GetDirString(0xa02151, &tempDir, 0);
    tempDir.appendRaw(L"Temp/");
    RegisterDirectory(0x60ba02f, tempDir.mpBegin, 0);
    EnsureDirectoryExists(tempDir.mpBegin);
    if (cmd->FindSwitch(L"mce", 0, 0, 0) != -1) mRunMediaCenter = true;
}

// @ 0x007e8760
bool cAppSystem::LoadPlugins()
{
    WStr dir;
    if (!GetDirString(0x39b84d3, &dir, 0)) dir.assignC(SP::GetExecutableDir());
    const wchar_t* name = (const wchar_t*)EntryFindFirst(dir.mpBegin, gDllMask, 0, false);
    if (name) {
        do {
            if (_wcsnicmp(name, L"msvc", 4) != 0) {
                WStr full(dir);
                full.appendRaw(name);
                mPluginLibraries.AddLibrary(full.mpBegin, true);
            }
        } while (EntryFindNext((EntryFindData*)name, false));
        EntryFindFinish(name); // 0x0092e9b0
    }
    return true;
}

extern "C" RCObj** __cdecl CopyBackward(RCObj** first, RCObj** last, RCObj** destEnd); // 0x00ac97a0

inline void operator delete(void*, void*) {}
namespace port_007e89c0 {
extern "C" void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
extern "C" void __cdecl Deallocate(void* p); // 0x00f47380
static const char kAllocatorFile_s007e89c0[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char kAllocatorName_s007e89c0[] = "App";
struct RefObject_s007e89c0 {
    virtual void AddRef();
    virtual void Release();
};
struct Element_s007e89c0 {
    RefObject_s007e89c0* mpObject;
    Element_s007e89c0(const Element_s007e89c0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element_s007e89c0() { if (mpObject) mpObject->Release(); }
    Element_s007e89c0& operator=(const Element_s007e89c0& x)
    {
        RefObject_s007e89c0* const pNew = x.mpObject;
        RefObject_s007e89c0* const pOld = mpObject;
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
__forceinline Element_s007e89c0* CopyBackward(Element_s007e89c0* first, Element_s007e89c0* last, Element_s007e89c0* resultEnd)  // 0x00ac97a0
{ return (Element_s007e89c0*)::FUN_00ac97a0((::RCObj**)first, (::RCObj**)last, (::RCObj**)resultEnd); }
static __forceinline Element_s007e89c0* Relocate(Element_s007e89c0* first, Element_s007e89c0* last, Element_s007e89c0* dest)
{
    return (Element_s007e89c0*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}

// @ 0x007e89c0
void RCVec::DoInsertValue(RCObj** position, RCObj* const* value)
{
    typedef port_007e89c0::Element_s007e89c0 Element;
    if (mpEnd != mpCapacity) {
        const Element* pValue = (const Element*)value;
        if (pValue >= (Element*)position && pValue < (Element*)mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*((Element*)mpEnd - 1));
        port_007e89c0::CopyBackward((Element*)position, (Element*)mpEnd - 1, (Element*)mpEnd);
        *(Element*)position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)port_007e89c0::Allocate(nBytes, port_007e89c0::kAllocatorName_s007e89c0, 0, 0, port_007e89c0::kAllocatorFile_s007e89c0, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = port_007e89c0::Relocate((Element*)mpBegin, (Element*)position, pNewData);
        ::new ((void*)pNewEnd) Element(*(const Element*)value);
        ++pNewEnd;
        pNewEnd = port_007e89c0::Relocate((Element*)position, (Element*)mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            port_007e89c0::Deallocate(mpBegin);
        mpBegin = (RCObj**)pNewData;
        mpEnd = (RCObj**)pNewEnd;
        mpCapacity = (RCObj**)(pNewData + nNewSize);
    }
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
    AppInit::cGarbageMan* garbageMan = (AppInit::cGarbageMan*)FreeQueueCreate();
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

    if (!mJobManager->Start(mask, (void (*)())JobWorkerCallback))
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

    mResourceManager = (IResMgr*)new ("App", 0, 0, 0, 0) ManagerImpl(0);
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
    AssignRef((IRefObj*&)mApp.mpObject, CreateApp());
    IRefObj* appp = mApp;
    RegisterApp(appp);
    SetupDirectories(cmd);
    AssignRef((IRefObj*&)mCheatManager.mpObject, CreateCheatManager());
    mCheatManager->Init();
    IRefObj* cmp = (IRefObj*)mCheatManager.mpObject;
    RegisterCheatManager(cmp);
    NoOp();
    InitCheatManager();
    InitLogging();

    if (!EA::IO::Directory::Exists(SP::GetDataDir())) {
        SP::SporeAlert("Could not find the Data directory, we cannot run.", 0x3ec, 2);
        return false;
    }

    IPluginLibs* libs = (IPluginLibs*)&mPluginLibraries;
    if (libs->Enumerate((bool (*)())PluginEnumCallback, 0))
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
        ((eastl::string16*)&ddf)->sprintf(L"DDFLists/%ls", mDdfDir.c_str());
    const wchar_t* dir = SP::GetDirFromID(0x6cbed39);
    if (dir)
        Thunk_687590(mResourceManager, dir, -1000);
    WStr locale;
    WStr unusedTemp;   // constructed in the original but never used
    bool ok = GetDirString(0x3d1fee6, &locale, 0);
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

void SetEffectsManager(cIEffectsManager* manager);                 // 0x0067dff0
void SetEffectsParser(cIEffectsParser* parser);                    // 0x0067e000
namespace SP {
void ShutdownCacheSystem(IResMgr* manager);                        // 0x006ad850
void ShutdownAsyncStreams();                                       // 0x006b4780
void UnregisterSaveAreas();                                        // 0x006b3610
void ShutdownAppEffects();                                         // 0x007cdd80
bool UnregisterDropTarget(void* window, void* target);             // 0x006bbb10
bool RunProcess(const wchar_t* path, const wchar_t* args, int);    // 0x006bb4b0
}
namespace EA { namespace CallbackSystem { bool Shutdown(); } }     // 0x00929ca0

// @ 0x007e9450
bool cAppSystem::Shutdown()
{
    RegisterAppSystemGlobal(0);

    if (mResourceManager) {
        for (int i = 0; i < 3; ++i)
            mResourceManager->FlushCache(0, 0);
        SP::ShutdownCacheSystem(mResourceManager);
    }
    SP::ShutdownAsyncStreams();

    if (mEffectsManager) {
        SetEffectsManager(0);
        if (mEffectsParser)
            mEffectsManager->RemoveCollection(mEffectsParser->GetDefaultCollection());
        const int count = mLoadedCollections.size();
        for (int i = 0; i < count; ++i)
            mEffectsManager->RemoveCollection(mLoadedCollections[i]);
        mLoadedCollections.EraseAll();
        mEffectsManager->Shutdown();
        mEffectsManager = 0;
    }
    if (mEffectsParser) {
        SetEffectsParser(0);
        mEffectsParser->Shutdown();
        mEffectsParser = 0;
    }
    if (mGraphicsSystem) {
        mGraphicsSystem->Shutdown();
        mGraphicsSystem = 0;
    }
    if (mMainViewer) {
        mMainViewer->Shutdown();
        delete mMainViewer;
        mMainViewer = 0;
    }
    if (mCanvas) {
        SP::UnregisterDropTarget(((AppInit::AppCanvas*)mCanvas)->GetDropTarget(), mpDropTarget);
        while (mLockToDeviceCount)
            ((cIAppSystem*)this)->UnlockFromDevice();
        RegisterCanvas(0);
        mCanvas->Shutdown();
        delete mCanvas;
        mCanvas = 0;
    }
    if (mInputManager) {
        SetInputManagerGlobal(0);
        RegisterInputManager(0);
        mInputManager->Shutdown();
        delete mInputManager;
        mInputManager = 0;
    }
    if (mPackManager) {
        mPackManager->Shutdown();
        RegisterPackManager(0);
        delete mPackManager;
        mPackManager = 0;
    }
    if (mConfigManager) {
        RegisterConfigManager(0);
        mConfigManager->Shutdown();
        mConfigManager = 0;
    }
    SP::UnregisterSaveAreas();
    if (mLocaleManager)
        mLocaleManager->ReleaseResources();
    if (mResourceManager) {
        SetResourceManagerGlobal(0);
        RegisterResourceManager(0);
        mResourceManager->Shutdown();
        delete mResourceManager;
        mResourceManager = 0;
    }
    RegisterPreferences(0);
    mPreferences = 0;
    if (mPropertyManager) {
        RegisterPropertyManager(0);
        mPropertyManager->Shutdown();
        mPropertyManager = 0;
    }
    if (mTelemetry) {
        RegisterTelemetry(0);
        mTelemetry->Shutdown();
        mTelemetry = 0;
    }
    if (mCommandServer) {
        RegisterCommandServer(0);
        mCommandServer->Shutdown();
        delete mCommandServer;
        mCommandServer = 0;
    }
    if (mLocaleManager) {
        RegisterLocaleManager(0);
        mLocaleManager->Shutdown();
        mLocaleManager = 0;
    }
    if (mCheatManager) {
        RegisterCheatManager(0);
        mCheatManager->Shutdown();
        mCheatManager = 0;
    }
    if (mMessageServer) {
        SetMessageServerGlobal(0);
        RegisterMessageServer(0);
        mMessageServer->Shutdown();
        delete mMessageServer;
        mMessageServer = 0;
    }
    if (mJobManager) {
        mJobManager->Shutdown();
        delete mJobManager;
        mJobManager = 0;
        RegisterJobManager(0);
    }
    if (mGarbageMan) {
        mGarbageMan->Shutdown();
        RegisterGarbageMan(0);
        delete mGarbageMan;
        mGarbageMan = 0;
    }
    EA::CallbackSystem::Shutdown();
    if (mIDGen) {
        RegisterIDGen(0);
        delete mIDGen;
        mIDGen = 0;
    }
    NoOp();
    SP::ShutdownAppEffects();
    InitPluginLibraries(0);
    EA::SharedLibraryRegistry* plugins = &mPluginLibraries;
    plugins->RemoveAllLibraries(true);
    plugins->Shutdown();

    if (AppInit::SocketsGlobal* sockets = SetSocketsManager(0)) {
        sockets->Shutdown();
        delete sockets;
    }
    if (AppInit::SSLManager* ssl = GetSSLManager()) {
        ((EA::SSL::SSLManager*)ssl)->Shutdown();
        SetSSLManagerGlobal(0);
        delete ssl;
    }

    if (mRunMediaCenter) {
        WStr path;
        wchar_t windowsDir[256];
        GetSystemPath(2, windowsDir, 0);
        path.assignC(windowsDir);
        path.appendRaw(L"\\ehome\\ehshell.exe");
        SP::RunProcess(path.c_str(), L"", 0);
    }
    return true;
}

// a loaded effect collection: the resource object holds the collection interface at +0x14
struct EffectCollectionResource {
    virtual int AddRef();
    virtual int Release();
    uint32_t mResourceData[4];
    cICollection* mpCollection;
};
const uint32_t kEffectCollectionType = 0xea5118b0;
struct EffectKeyFilter {             // a key filter: ~0 matches everything
    virtual bool Matches(const EA::ResourceMan::Key& key);
    uint32_t mInstance, mGroup, mType, mTypeMask;
    EffectKeyFilter() : mInstance(~0u), mGroup(~0u), mType(~0u), mTypeMask(~0u) {}
    ~EffectKeyFilter() {}
};
struct EffectKeyVec {                // vector<Key, sp_vector_allocator>
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    uint32_t mAllocator[2];
    EffectKeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    static void Destroy(EA::ResourceMan::Key* p, EA::ResourceMan::Key* e) { for (; p != e; ++p) p->~Key(); }
    ~EffectKeyVec() { Destroy(mpBegin, mpEnd); if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { mpEnd -= (mpEnd - mpBegin); }
    EA::ResourceMan::Key& operator[](int i) { return mpBegin[i]; }
};
struct IEffectResourceMan {          // EA::ResourceMan::Manager, the slots used here
    virtual ~IEffectResourceMan();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool GetResource(const EA::ResourceMan::Key& key, EffectCollectionResource** resource, void* user,
                             void* database, void* factory, const EA::ResourceMan::Key* actualKey);   // +0x0c
    P4(a) P4(b) P1(c0) P1(c1)
    virtual unsigned GetKeyList(EffectKeyVec* keys, EffectKeyFilter* filter, bool all);               // +0x38
};

// @ 0x007e9a00
void cAppSystem::LoadEffectCollections()
{
    const int count = mLoadedCollections.size();
    for (int i = 0; i < count; ++i)
        mEffectsManager->RemoveCollection(mLoadedCollections[i]);
    mLoadedCollections.clear();

    IEffectResourceMan* manager = (IEffectResourceMan*)SP::ResourceManager();
    for (const uint32_t* collectionID = mEffectCollectionIDs; *collectionID; ++collectionID) {
        EA::ResourceMan::Key key(*collectionID, kEffectCollectionType, (mEffectLevel.f0 & 0xff) | 0x40450200);
        EA::AutoRefCount<EffectCollectionResource> resource;
        if (manager->GetResource(key, &resource.mpObject, 0, 0, 0, 0)) {
            cICollection* collection = resource->mpCollection;
            mEffectsManager->AddCollection(collection);
            mLoadedCollections.push_back(collection);
        }
    }

    EffectKeyFilter filter;
    EffectKeyVec keys;
    filter.mType = kEffectCollectionType;
    for (const uint32_t* group = mEffectCollections; *group; ++group) {
        filter.mGroup = (mEffectLevel.f0 & 0xff) | (*group & ~0xffu);
        keys.clear();
        manager->GetKeyList(&keys, &filter, false);
        EA::AutoRefCount<EffectCollectionResource> resource;
        const int keyCount = keys.size();
        for (int i = 0; i < keyCount; ++i) {
            if (manager->GetResource(keys[i], resource.AsPPTypeParam(), 0, 0, 0, 0)) {
                cICollection* collection = resource->mpCollection;
                mEffectsManager->AddCollection(collection);
                mLoadedCollections.push_back(collection);
            }
        }
        // Keep the last address-taken local scope inside resource's scope (outside the push_back temporary).
        { int scopeAnchor = 0; int& ref = scopeAnchor; }
    }
}

// @ 0x007e9d00
void cAppSystem::OpenURL(const wchar_t* url)
{
    {
        WString s(url);
        mURLsToOpen.push_back(s);
    }
    if (mLockToDeviceCount)
        SP_MessageServer()->SendMessage(0x462dde3, 0, 0, 0);
}

struct cDisplayInfo : SP::cScreenInfo {
    int   mUnknown18;
    float mPixelAspect;              // +0x1c
};
struct IEffectsRenderer {            // the renderer the effects manager draws with
    P4(a) P4(b) P4(c) P4(d) P4(e) P4(f) P4(g) P4(h) P1(i0)
    virtual void SetViewer(SP::cViewer* viewer, void* cameraManager);   // +0x84
    P1(i2)
    virtual void SetMouseState(int x, int y, bool left, bool middle, bool right);   // +0x8c
};
namespace SP { class cIEffectsRenderer; extern "C" cIEffectsRenderer* EffectsRenderer() throw(...); }  // 0x0067de00
namespace EA { namespace Process { bool OpenBrowser(const wchar_t* url, bool newWindow); } }   // 0x00935fb0
extern "C" bool IsMouseButtonDown(unsigned int button) throw(...);   // 0x008d2fb0
void SetCacheSize(int cache, int size);
namespace SP {
void SetFPUPrecision(int precision);                               // 0x006894d0
void SetFPURounding(int rounding);                                 // 0x00689510
void UpdateAppEffects();                                           // 0x007cddc0
void FlushAllSaveAreas();                                          // 0x006b1fc0
}
extern "C" int __cdecl memcmp(const void* a, const void* b, size_t n);
const float kGameTimeWrap = 43200.0f;                              // seconds

static inline void AdvanceTime(float& time, float step)
{
    time += step;
    if (time > kGameTimeWrap)
        time -= kGameTimeWrap;
}

// @ 0x007e9db0
void cAppSystem::Update(uint32_t elapsedMS)
{
    if (elapsedMS > 100)
        elapsedMS = 100;
    FUN_007e5e10();

    if (!mLockToDeviceCount) {
        if (mMinimize) {
            SP_Canvas()->v48(0);
            mMinimize = false;
            mToggleFullscreen = false;
            mToggleDisplay = false;
        } else if (mToggleFullscreen || mToggleDisplay) {
            SP::cIRenderer* renderer = SP::Renderer();
            int display = -1;
            bool fullscreen = renderer->GetScreenInfo().mFullScreen;
            if (mToggleFullscreen)
                fullscreen = !fullscreen;
            if (mToggleDisplay) {
                const int numDisplays = renderer->GetNumDisplays();
                display = (renderer->GetDisplay() + 1) % numDisplays;
            }
            SP::Renderer()->Flip(fullscreen, -1, -1, display);
            const cDisplayInfo& screen =
                (const cDisplayInfo&)SP::Renderer()->GetScreenInfo();
            mMainViewer->SetAspectRatio((float)screen.mWidth / (float)screen.mHeight * screen.mPixelAspect);
            mToggleFullscreen = false;
            mToggleDisplay = false;
        }
        if (!mURLsToOpen.empty()) {
            const int count = mURLsToOpen.size();
            for (int i = 0; i < count; ++i)
                EA::Process::OpenBrowser(mURLsToOpen[i].mpBegin, true);
            mURLsToOpen.clear();
            SP::SetFPUPrecision(0);
            SP::SetFPURounding(0);
        }
    }

    if (mFixedStepping > 0)
        elapsedMS = mFixedStepping;
    float timeScale = mTimeScale;
    if (mPauseCount > 0)
        timeScale = 0.0f;
    const float realTime = elapsedMS * 0.001f;
    const float gameTime = realTime * timeScale;
    AdvanceTime(mGameInfo.mRealTime, realTime);
    AdvanceTime(mGameInfo.mGameTime, gameTime);
    SseRoundToInt(gameTime * 1000.0f);         // the game time in ms, not used in the retail build

    AppPropList* properties = gAppProperties;
    if (properties->GetModificationCount() != mAppPropsModCount) {
        mAppPropsModCount = properties->GetModificationCount();
        if (mEffectsParser) {
            const bool enable = ((SP::cDirectPropertyList*)properties)->BoolProp(0x5e64da7);
            if (enable != mEffectsParser->Option(5)) {
                mEffectsParser->SetOption(5, enable);
                mEffectsParser->ReloadEffects();
            }
        }
        SetCacheSize(3, ((SP::cDirectPropertyList*)properties)->GetIntProperty(0x615d767));
        SetCacheSize(4, ((SP::cDirectPropertyList*)properties)->GetIntProperty(0x615d768));
        SetCacheSize(5, ((SP::cDirectPropertyList*)properties)->GetIntProperty(0x615d769));
    }
    if (((PropWatcher*)&mEffectLevel)->Check())
        LoadEffectCollections();

    if (mBaseThread) {
        int timeLimit = 2;
        const Variant* value;
        if (properties->GetProperty(0xceb47cc0, &value) && value->mTypeId == 9)
            timeLimit = *value->GetInt();
        ((cIAppSystem*)this)->RunJobs(timeLimit);
    }
    if (mGarbageMan)
        mGarbageMan->Update();

    if (mEffectsManager) {
        SP::UpdateAppEffects();
        EA::Swarm::cProperties previous = mEffectProperties;
        LoadGameInfoProperties(&mEffectProperties);
        if (memcmp(&previous, &mEffectProperties, sizeof(previous)) == 0)   // retail updates when nothing changed
            mEffectsManager->UpdateProperties(&mEffectProperties);
    }
    SP::FlushAllSaveAreas();

    if (mAppStateManager)
        mAppStateManager->Update();
    ICameraManager* cameras = mApp->CameraManager();
    if (!properties->DirectProps()[40] && cameras)
        cameras->Update(elapsedMS);
    if (IAppMode* mode = mApp->AppMode())
        mode->Update(gameTime, realTime);
    if (mConfigManager)
        mConfigManager->Update();
    if (mGraphicsSystem)
        mGraphicsSystem->UpdateManagers(gameTime, realTime);

    if (mEffectsManager) {
        const bool left = IsMouseButtonDown(1000);
        const bool middle = IsMouseButtonDown(1002);
        const bool right = IsMouseButtonDown(1001);
        const SP::cScreenInfo& screen = SP::Renderer()->GetScreenInfo();
        if (IEffectsRenderer* renderer = (IEffectsRenderer*)SP::EffectsRenderer()) {
            if (mMainWindowIsInFocus)
                renderer->SetMouseState(screen.mCursorX, screen.mCursorY, left, middle, right);
            else
                renderer->SetMouseState(0x7fffffff, 0x7fffffff, false, false, false);
        }
        mEffectsManager->DoUpdate(gameTime, realTime);
    }
    if (mGraphicsSystem)
        mGraphicsSystem->UpdateRendering(elapsedMS);
}

// the "app" cheat: application control
void __cdecl ArgOutput(EA::ArgScript::cIParser* parser, const char* format, ...);   // 0x00841000 EA::ArgScript::Output
__forceinline unsigned char IsWorldLayoutFlagSet(int index) { return FUN_00685520(index); }  // 0x00685520
int FUN_00685500(int index);
__forceinline int GetWorldLayoutValue(int index) { return FUN_00685500(index); }    // 0x00685500
WStr ConvertToString16(const char* text, int length);                       // 0x0093c5a0

struct AddOnNameVec {                // vector<wstring, sp_vector_allocator>
    WStr* mpBegin;
    WStr* mpEnd;
    WStr* mpCapacity;
    uint32_t mAllocator[2];
    AddOnNameVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AddOnNameVec()
    {
        Destroy(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    static void Destroy(WStr* first, WStr* last) { for (; first < last; ++first) first->~WStr(); }
    int size() const { return (int)(mpEnd - mpBegin); }
    WStr& operator[](int i) { return mpBegin[i]; }
};
struct IDVec {                       // vector<uint32_t, sp_vector_allocator>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    IDVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IDVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
struct VecWStr; struct VecU32;
extern "C" void Iterate2(VecWStr* names, VecU32* ids) throw(...);
__forceinline void GetAddOnNames(AddOnNameVec* names, IDVec* ids) { Iterate2((VecWStr*)names, (VecU32*)ids); }  // 0x00687a20

extern "C" bool GetPropertyAsKey_006a1250(const SP::cPropertyList* list, unsigned int id, EA::ResourceMan::Key* key) throw(...);
extern "C" bool GetPropertyAsText(const SP::cPropertyList* list, unsigned int id, SP::cString* text) throw(...);
namespace SP {
__forceinline bool GetPropertyAsKey(const cPropertyList* list, uint32_t id, EA::ResourceMan::Key* key)   // 0x006a1250
{ return GetPropertyAsKey_006a1250(list, id, key); }
__forceinline bool GetPropertyAsText(const cPropertyList* list, uint32_t id, cString* text)              // 0x006a1360
{ return ::GetPropertyAsText(list, id, text); }
}
template <typename T> inline const T& VariantValue(const Variant* value)
{
    return (value->mFlags & 0x30) ? *(const T*)value->mPointer.mpData : *(const T*)value;
}
inline bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t& out)
{
    const Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == Variant::kTypeUint32) {
        out = VariantValue<uint32_t>(value);
        return true;
    }
    return false;
}
inline bool IsPropertyTrue(const cPropertyList* list, uint32_t id)
{
    const Variant* value;
    return list && list->GetProperty(id, &value) && value->mTypeId == Variant::kTypeBool && VariantValue<bool>(value);
}

inline bool EA::ArgScript::cArgumentSpec::Flag(unsigned int flag) const { return ((mFlags >> flag) & 1) != 0; }

struct cAppControlCheat : EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {
    enum {
        kListPacks, kListAddOns, kPause, kUnPause, kQuit, kSpeed, kStep, kLock, kUnlock, kMinimize, kURL, kServer, kAlloc
    };
    EA::ArgScript::cArgumentSpec mSpec;   // +0x10
    float       mSpeed;                   // +0xd8
    int         mStep;                    // +0xdc
    const char* mURL;                     // +0xe0
    int         mAllocSize;               // +0xe4, megabytes
    cAppControlCheat();                   // 0x007ea2f0
    virtual void Execute(cArguments* args);
    virtual const char* Description(EA::ArgScript::tHelpType type) const;   // 0x007ea420
};

// @ 0x007ea440
void cAppControlCheat::Execute(cArguments* args)
{
    if (args->NumArguments() == 1) {
        ArgOutput(mParser, mSpec.HelpString((*args)[0], EA::ArgScript::kHelpFull));
        return;
    }
    mSpec.Parse(args, mParser);

    if (mSpec.Flag(kListAddOns)) {
        for (int i = 0; i < 3; ++i) {
            if (IsWorldLayoutFlagSet(i))
                ArgOutput(mParser, "%02d = 0x%08x\n", i, GetWorldLayoutValue(i));
        }
        AddOnNameVec names;
        IDVec ids;
        GetAddOnNames(&names, &ids);
        const int count = names.size();
        for (int i = 0; i < count; ++i)
            ArgOutput(mParser, "Add-on 0x%08x has key %ls\n", ids[i], names[i]);
    }

    if (mSpec.Flag(kListPacks)) {
        SP::cIPropertyManager* manager = SP::PropertyManager();
        IDVec ids;
        manager->GetPropertyListIDs(0x40404000, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&ids);
        EA::AutoRefCount<cPropertyList> list;
        const int count = ids.size();
        for (int i = 0; i < count; ++i) {
            if (ids[i] == 1)
                continue;
            if (manager->GetPropertyList(ids[i], 0x40404000, list.AsPPTypeParam())) {
                uint32_t packID = 0;
                EA::ResourceMan::Key key;
                SP::cString name;
                if (!GetPropertyAsUint32(list, 0x6ef59e7, packID) && SP::GetPropertyAsKey(list, 0x6ef59e7, &key))
                    packID = key.mInstance;
                SP::GetPropertyAsText(list, 0x6ef59e4, &name);
                ArgOutput(mParser, "%3d. 0x%08x  %ls (0x%08x)", i, ids[i], name.c_str(), packID);
                if (list->HasProperty(0))
                    ArgOutput(mParser, "[signed]");
                if (IsPropertyTrue(list, 0x6ef59e8))
                    ArgOutput(mParser, "[bless]");
                if (IsPropertyTrue(list, 0x6ef59eb))
                    ArgOutput(mParser, "[entitle]");
                ArgOutput(mParser, "\n");
            }
        }
    }

    if (mSpec.Flag(kPause))
        SP::AppSystem()->Pause();
    if (mSpec.Flag(kUnPause))
        SP::AppSystem()->UnPause();
    if (mSpec.Flag(kQuit))
        SP_MessageServer()->SendMessage(0x153c326, 0, 0, 0);
    if (mSpec.Flag(kSpeed))
        SP::AppSystem()->SetTimeScale(mSpeed);
    if (mSpec.Flag(kStep))
        SP::AppSystem()->SetFixedStepping(mStep);
    if (mSpec.Flag(kLock))
        SP::AppSystem()->LockToDevice();
    if (mSpec.Flag(kUnlock))
        SP::AppSystem()->UnlockFromDevice();
    if (mSpec.Flag(kMinimize))
        SP::AppSystem()->DeactivateApp();
    if (mSpec.Flag(kURL))
        SP::AppSystem()->OpenURL(ConvertToString16(mURL, -1).c_str());
    if (mSpec.Flag(kServer))
        SP::AppSystem()->CreateHTTPServer();
    if (mSpec.Flag(kAlloc))
        ::operator new(mAllocSize << 20, "App", 0, 0, 0, 0);   // never freed
}

__forceinline void SetDumpShadersToDisk(bool dump, bool forPIX) { ((void (*)(bool, bool))NoOp)(dump, forPIX); }        // 0x00c2e4e0 (empty in retail)
__forceinline void SetDumpDirectShadersToDisk(bool dump, bool forPIX) { ((void (*)(bool, bool))NoOp)(dump, forPIX); }  // 0x00c2e4e0 (empty in retail)
void SetGraphicsSystem(AppInit::cGraphicsSystem* system);          // 0x0067df50
struct IMaterialManager {            // SP::cIMaterialManager, the slot used here
    P4(a) P1(b0) P1(b1)
    virtual void LoadMaterials(const char* path);                  // +0x18
};
Str8 ConvertToString8(const WStr& text);                           // 0x0093c570
unsigned int EffectsResources();                                                   // 0x0067ddf0
cIEffectsManager* CreateEffectsManager();                          // 0x00a72bc0
void* CreateEffectCommand(cIEffectsManager* manager);              // 0x00a74fd0
void* CreateEffectsManagerCommand(cIEffectsManager* manager);      // 0x00a73ec0

// @ 0x007eaa10
bool cAppSystem::InitGraphics(CommandLine* cmd, const char* materials)
{
    if (cmd->FindSwitch(L"dumpShaders", 0, 0, 0) != -1) {
        SetDumpShadersToDisk(true, false);
        SetDumpDirectShadersToDisk(true, false);
    }
    if (cmd->FindSwitch(L"dumpShadersForPIX", 0, 0, 0) != -1 || cmd->FindSwitch(L"pix", 0, 0, 0) != -1) {
        SetDumpShadersToDisk(true, true);
        SetDumpDirectShadersToDisk(true, true);
    }
    if (cmd->FindSwitch(L"dumpFragmentShaders", 0, 0, 0) != -1)
        SetDumpShadersToDisk(true, false);
    if (cmd->FindSwitch(L"dumpDirectShaders", 0, 0, 0) != -1)
        SetDumpDirectShadersToDisk(true, false);

    bool noScripts = cmd->FindSwitch(L"noScripts", 0, 0, 0) != -1;
    bool noMaterialScripts = noScripts || cmd->FindSwitch(L"noMaterialScripts", 0, 0, 0) != -1;
    bool noEffectScripts = noScripts || cmd->FindSwitch(L"noEffectScripts", 0, 0, 0) != -1;   // retail ignores it

    SetGraphicsSystem(mGraphicsSystem);
    if (mGraphicsSystem)
        mGraphicsSystem->Configure();

    mMainViewer = new("App", 0, 0, 0, 0) SP::cViewer();
    mMainViewer->Init(false);
    mMainViewer->mTileRender = false;
    const cDisplayInfo& screen = (const cDisplayInfo&)SP::Renderer()->GetScreenInfo();
    float aspect = (float)screen.mWidth / (float)screen.mHeight;
    mMainViewer->SetAspectRatio(screen.mPixelAspect * aspect);
    mApp->Init();
    mApp->SetMainViewer(mMainViewer);

    WStr materialsPath;
    if (!noMaterialScripts && GetDirString(0xa0214e, &materialsPath, 0)) {
        if (materials)
            materialsPath.append_sprintf(L"%hs.smt", materials);
        else
            materialsPath += L"config.smt";
        if (EA::IO::File::Exists(materialsPath.c_str()))
            ((IMaterialManager*)SP::MaterialManager())->LoadMaterials(ConvertToString8(materialsPath).c_str());
    }

    mEffectsManager = CreateEffectsManager();
    mEffectsManager->SetResources((EA::Swarm::cIResources*)EffectsResources());
    mEffectsManager->Init();
    SetEffectsManager(mEffectsManager);
    LoadGameInfoProperties(&mEffectProperties);
    mEffectsManager->UpdateProperties(&mEffectProperties);

    IEffectsRenderer* renderer = (IEffectsRenderer*)SP::EffectsRenderer();
    renderer->SetViewer(mApp->MainViewer(), mApp->CameraManager());
    mEffectsManager->SetRenderer((EA::Swarm::cIRenderer*)renderer);

    ((PropWatcher*)&mEffectLevel)->Check();
    LoadEffectCollections();
    if (mEffectsParser && cmd->FindSwitch(L"noDevEffects", 0, 0, 0) != -1)
        mEffectsParser->SetOption(4, true);
    CreateEffectCommand(mEffectsManager);
    CreateEffectsManagerCommand(mEffectsManager);

    if (SP::cIRenderer* sceneRenderer = SP::Renderer())
        sceneRenderer->SetViewer(SP::kMainViewer, mApp->MainViewer());

    EA::Messaging::IHandlerRC* handler = this;
    mMessageServer->AddHandler(handler, 0xf62add);
    mMessageServer->AddHandler(handler, 0xae1cfe73);
    mMessageServer->AddHandler(handler, 0x255abf5);
    mMessageServer->AddHandler(handler, 0x212d3e7);

    QuitCheat* quit = new("App", 0, 0, 0, 0) QuitCheat();
    ((ICheatManager*)SP::CheatManager())->AddCheats((const char*)gCheatCmdA, quit, 0);
    new("App", 0, 0, 0, 0) cAppControlCheat();
    SP::CheatManager();                        // the control cheat is made but not registered in the retail build
    return true;
}

// @ 0x007eaef0
struct DateTime_s007eaef0 {
    int a; int b;
    __forceinline void Set(int kind) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)kind); }  // 0x0092e3d0
};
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

extern "C" int __cdecl tls1_change_cipher_state(void) { return 0; }

extern "C" int __cdecl tls1_setup_key_block(void) { return 0; }

extern "C" int __cdecl tls1_enc(void) { return 0; }

// @ 0x011bcef0
extern "C" int __cdecl tls1_mac(void) { return 0; }

extern "C" void __cdecl FUN_011bd440(...);


extern "C" int __cdecl ssl_set_pkey(void) { return 0; }

extern "C" int __cdecl SSL_use_PrivateKey(void) { return 0; }

extern "C" int __cdecl ssl_set_cert(void) { return 0; }

extern "C" int __cdecl SSL_use_certificate(void) { return 0; }

extern "C" int __cdecl EVP_VerifyFinal(void) { return 0; }

// @ 0x011bdaf0
extern "C" int __cdecl EVP_SignFinal(void) { return 0; }

typedef struct {
    unsigned long A, B, C, D, E;
    unsigned long Nl, Nh;
    unsigned long data[16];
    unsigned int  num;
} RIPEMD160_CTX_s011bdbf0;
extern "C" void __cdecl RIPEMD160_Update(struct RIPEMD160_CTX* c, const void* data, unsigned long len);
typedef struct {
    char pad[0xc];
    RIPEMD160_CTX_s011bdbf0* ctx;
} RIPEMD160_Holder_s011bdbf0;


extern "C" int __cdecl PKCS5_PBE_keyivgen(void) { return 0; }

// @ 0x011be020
extern "C" int __cdecl PKCS12_PBE_keyivgen(void) { return 0; }

extern "C" void __cdecl FUN_011d8bd0(...);


extern "C" void __cdecl FUN_011d90c0(...);


extern "C" void __cdecl FUN_011d9380(...);


extern "C" void __cdecl FUN_011c6c40(...);


extern "C" void __cdecl FUN_011da930(...);


extern "C" void __cdecl SHA256_Final(void) { }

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


extern "C" int __cdecl FUN_0117a8e0(...);
extern "C" int __cdecl FUN_0117ab40(...);
extern "C" void __cdecl FUN_0117ac20(...);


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


template<class HsT> __forceinline HsT& hs_bind_s011c8bf0(HsT& x) { HsT& r = x; return r; }


// OpenSSL functions below are compiled verbatim from upstream in their slices;
// see the migrate rows in nonmatching.txt until their bodies land here.

extern "C" int __cdecl UI_set_result(void) { return 0; }

extern "C" void* __cdecl UI_new(void) { return 0; }

extern "C" int __cdecl ASN1_GENERALIZEDTIME_check(void) { return 0; }

// Local stand-ins for the OpenSSL ASN.1 string and tm layouts (no header defines them here).
struct Asn1Str_s011c8ff0 { int length; int type; unsigned char* data; long flags; };
struct Tm_s011c8ff0 { int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst; };
extern "C" void* __cdecl ASN1_STRING_type_new(int type);
extern "C" void* __cdecl OPENSSL_gmtime(const void* timer, void* result); // 0x011c9300
extern "C" int __cdecl BIO_snprintf(char* buf, int size, const char* fmt, ...); // 0x0118a480
extern "C" unsigned int __cdecl strlen(const char* s);

// @ 0x011c8ff0
extern "C" void* __cdecl ASN1_GENERALIZEDTIME_set(void* s, long t)
{
    char* p;
    Tm_s011c8ff0* ts;
    Tm_s011c8ff0 data;
    unsigned len = 20;
    Asn1Str_s011c8ff0* asn = (Asn1Str_s011c8ff0*)s;
    if (asn == 0)
        asn = (Asn1Str_s011c8ff0*)ASN1_STRING_type_new(24);
    if (asn == 0)
        return 0;
    ts = (Tm_s011c8ff0*)OPENSSL_gmtime(&t, &data);
    if (ts == 0)
        return 0;
    p = (char*)asn->data;
    if (p == 0 || (unsigned)asn->length < len) {
        p = (char*)CRYPTO_malloc(len, ".\\crypto\\asn1\\a_gentm.c", 226);
        if (p == 0) {
            ERR_put_error(13, 185, 65, 0, 0);
            return 0;
        }
        if (asn->data != 0)
            CRYPTO_free(asn->data);
        asn->data = (unsigned char*)p;
    }
    BIO_snprintf(p, len, "%04d%02d%02d%02d%02d%02dZ", ts->tm_year + 1900,
                 ts->tm_mon + 1, ts->tm_mday, ts->tm_hour, ts->tm_min, ts->tm_sec);
    asn->length = (int)strlen(p);
    asn->type = 24;
    return asn;
}

extern "C" int __cdecl ASN1_UTCTIME_check(void) { return 0; }

// @ 0x011c9210
extern "C" void* __cdecl ASN1_UTCTIME_set(void* s, long t)
{
    char* p;
    Tm_s011c8ff0* ts;
    Tm_s011c8ff0 data;
    unsigned len = 20;
    Asn1Str_s011c8ff0* asn = (Asn1Str_s011c8ff0*)s;
    if (asn == 0)
        asn = (Asn1Str_s011c8ff0*)ASN1_STRING_type_new(23);
    if (asn == 0)
        return 0;
    ts = (Tm_s011c8ff0*)OPENSSL_gmtime(&t, &data);
    if (ts == 0)
        return 0;
    p = (char*)asn->data;
    if (p == 0 || (unsigned)asn->length < len) {
        p = (char*)CRYPTO_malloc(len, ".\\crypto\\asn1\\a_utctm.c", 206);
        if (p == 0) {
            ERR_put_error(13, 187, 65, 0, 0);
            return 0;
        }
        if (asn->data != 0)
            CRYPTO_free(asn->data);
        asn->data = (unsigned char*)p;
    }
    BIO_snprintf(p, len, "%02d%02d%02d%02d%02d%02dZ", ts->tm_year % 100,
                 ts->tm_mon + 1, ts->tm_mday, ts->tm_hour, ts->tm_min, ts->tm_sec);
    asn->length = (int)strlen(p);
    asn->type = 23;
    return asn;
}


// @ 0x011c9330
extern "C" void* __cdecl ec_pre_comp_new(void) { return 0; }

extern "C" unsigned char g_014f23a4[]; extern "C" int __cdecl FUN_011815d0(...); extern "C" int __cdecl FUN_011c9390(int a4);   // 0x011c9390: open-source library code, built from its published source

extern "C" void* __cdecl compute_wNAF(void) { return 0; }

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

extern "C" char g_015cf798[]; // 0x015cf798

// @ 0x011ca400
extern "C" void* __cdecl ENGINE_get_default_ECDSA(void)
{
    return (void*)g_015cf798;
}

extern "C" char g_016f22dc[]; // 0x016f22dc  ECDSA engine table
extern "C" void* __cdecl engine_table_select(void* table, int nid);

// @ 0x011cac10
extern "C" void* __cdecl ECDSA_OpenSSL(void)
{
    return engine_table_select(g_016f22dc, 1);
}

// @ 0x011cac20
extern "C" void* __cdecl ECDSA_METHOD_new(void* meth)
{
    return *(void**)((char*)meth + 24);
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
    ui->m_methods = s_openssl_ui_methods;
    ui->m_data = 0;
    return 1;
}

// @ 0x011ceda0
int ui_method_win32(UI_METHOD* ui)
{
    if (ui == 0)
        return 0;
    ui->m_name = (const char*)&s_WIN32_name;
    ui->m_methods = s_win32_ui_methods;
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

// ===========================================================================
// Declarations for the OpenSSL reconstructions below, copied from
// src/game/SPEngine/_at_011d0000.cpp (same types and callees as the slices).
// ===========================================================================
typedef unsigned int BN_ULONG;

struct EC_GROUP;
struct EC_METHOD;
struct EC_POINT {
    const void* meth;      // +0x00
    BIGNUM      X;         // +0x04
    BIGNUM      Y;         // +0x18
    BIGNUM      Z;         // +0x2c
    int         Z_is_one;  // +0x40
};
struct EC_METHOD {
    void* m00[0x80 / 4];
    int (*field_mul)(const EC_GROUP*, BIGNUM*, const BIGNUM*, const BIGNUM*, BN_CTX*);
    int (*field_sqr)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
    void* m88;
    int (*field_encode)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
    void* m90;
    int (*field_set_to_one)(const EC_GROUP*, BIGNUM*, BN_CTX*);
    int (*field_decode)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
};
struct EC_GROUP {
    const EC_METHOD* meth; // +0x00
    void*       generator;
    BIGNUM      order;
    BIGNUM      cofactor;
    int         curve_name;
    int         asn1_flag;
    int         asn1_form;
    u8*         seed;
    u32         seed_len;
    void*       extra_data;
    BIGNUM      field;     // +0x48
};
struct ECDH_METHOD {
    int (*compute_key)(u8* key, const BIGNUM* priv, const EC_POINT* pub, struct ECDH_DATA* ctx);
    const char* (*init)(struct ECDH_DATA* ctx);
    int (*finish)(struct ECDH_DATA* ctx);
    void* app_data;
    int flags;
};
struct ECDH_DATA {
    ECDH_METHOD* meth;
    void* engine;
    int (*init)(struct ECDH_DATA* ctx);
    int (*cleanup)(struct ECDH_DATA* ctx);
};
struct RIPEMD160_CTX {
    u32 A, B, C, D, E;
    u32 Nl, Nh;
    u32 data[16];
    u32 num;
};

extern "C" unsigned int __cdecl strlen(const char* s);
extern "C" void __cdecl CRYPTO_lock(int mode, int type, const char* file, int line);
extern "C" void* __cdecl OPENSSL_malloc(int n);
extern "C" void __cdecl OPENSSL_free(void* p);

#define BN_num_bytes(a) ((BN_num_bits(a) + 7) / 8)
int   __cdecl BN_bn2bin(const BIGNUM* a, u8* to);
BIGNUM* __cdecl BN_bin2bn(const u8* s, int len, BIGNUM* ret);
BIGNUM* __cdecl BN_new();
void  __cdecl BN_clear_free(BIGNUM* a);
int   __cdecl BN_mod_inverse(BIGNUM* ret, const BIGNUM* a, const BIGNUM* n, BN_CTX* ctx);
BIGNUM* __cdecl bn_expand2(BIGNUM* a, int words);
#define bn_wexpand(a, words) (((a)->dmax >= (words)) ? (a) : bn_expand2((a), (words)))
int   __cdecl bn_add_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n);
int   __cdecl bn_sub_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n);
int   __cdecl nist_cp_bn_0(BN_ULONG* buf, const BN_ULONG* a, int top, int max);
int   __cdecl EC_POINT_is_at_infinity(const EC_GROUP* group, const EC_POINT* point);
int   __cdecl EC_POINT_get_affine_coordinates_GFp(const EC_GROUP* g, const EC_POINT* p, BIGNUM* x, BIGNUM* y, BN_CTX* ctx);
int   __cdecl EC_POINT_set_affine_coordinates_GFp(const EC_GROUP* g, EC_POINT* p, const BIGNUM* x, const BIGNUM* y, BN_CTX* ctx);
int   __cdecl EC_POINT_set_compressed_coordinates_GFp(const EC_GROUP* g, EC_POINT* p, const BIGNUM* x, int y_bit, BN_CTX* ctx);
int   __cdecl EC_POINT_is_on_curve(const EC_GROUP* g, const EC_POINT* p, BN_CTX* ctx);
int   __cdecl EC_POINT_set_to_infinity(const EC_GROUP* g, EC_POINT* p);
int   __cdecl RIPEMD160_Transform(u32* state, const u8* block);
extern "C" const ECDH_METHOD* __cdecl ECDH_DATA_get_default_methods();
extern "C" int __cdecl PKCS5_PBKDF2_HMAC_SHA1(const char* pass, int passlen, const u8* salt, int saltlen, int iter, int keylen, u8* out);
extern "C" int __cdecl BN_sub_word(BIGNUM* a, BN_ULONG w);
extern "C" int __cdecl BN_sub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
extern "C" int __cdecl BN_mod_sqr(BIGNUM* r, const BIGNUM* a, const BIGNUM* m, BN_CTX* ctx);
extern "C" int __cdecl BN_mod_mul(BIGNUM* r, const BIGNUM* a, const BIGNUM* b, const BIGNUM* m, BN_CTX* ctx);

#define BN_NIST_256_TOP 8
#define BN_TBIT  ((BN_ULONG)0x80000000)
#define BN_MASK2 (0xffffffff)
#define bn_32_set_0(to, n) (to)[n] = 0
#define nist_cp_bn(buf, a, top) \
    { \
    int _i; \
    BN_ULONG* _tmp1 = (buf), *_tmp2 = (a); \
    for (_i = (top); _i != 0; _i--) \
        *_tmp1++ = *_tmp2++; \
    }
#define nist_set_256(to, from, a1, a2, a3, a4, a5, a6, a7, a8) \
    { \
    if (a8 != 0) to[0] = (from)[(a8) - 8]; else bn_32_set_0(to, 0); \
    if (a7 != 0) to[1] = (from)[(a7) - 8]; else bn_32_set_0(to, 1); \
    if (a6 != 0) to[2] = (from)[(a6) - 8]; else bn_32_set_0(to, 2); \
    if (a5 != 0) to[3] = (from)[(a5) - 8]; else bn_32_set_0(to, 3); \
    if (a4 != 0) to[4] = (from)[(a4) - 8]; else bn_32_set_0(to, 4); \
    if (a3 != 0) to[5] = (from)[(a3) - 8]; else bn_32_set_0(to, 5); \
    if (a2 != 0) to[6] = (from)[(a2) - 8]; else bn_32_set_0(to, 6); \
    if (a1 != 0) to[7] = (from)[(a1) - 8]; else bn_32_set_0(to, 7); \
    }

inline int BN_is_zero(const BIGNUM* a) { return a->top == 0; }
inline int BN_is_odd(const BIGNUM* a) { return a->top > 0 && (a->d[0] & 1); }

extern "C" const BN_ULONG _nist_p_256[8];      // 0x014f4c1c
extern BN_ULONG _256_data[8 * 6];              // 0x016f23c8, defined in _at_011d0000.cpp
extern int      _is_set_256_data;              // 0x016f2608, defined in _at_011d0000.cpp
void __cdecl _init_256_data();                 // 0x011de110: open-source library code, built from its published source

extern "C" void __cdecl FUN_011def30(int a4);   // 0x011def30: open-source library code, built from its published source

// ---- signal helpers for popsig/pushsig (moved from _at_011d0000.cpp) ----
typedef void (__cdecl *UiSigHandler)(int);
extern "C" UiSigHandler __cdecl signal(int sig, UiSigHandler handler);
typedef int UiJmpBuf[16];
extern "C" void __cdecl longjmp(UiJmpBuf env, int val);
static UiSigHandler old_ui_handler = 0;
static UiJmpBuf     ui_popjmp;

// ===========================================================================
// 0x011d01c0 -- ECDH_DATA_new_method
// ===========================================================================
// @ 0x011d01c0
extern "C" ECDH_DATA* __cdecl ECDH_DATA_new_method(void* engine)
{
    ECDH_DATA* ret = (ECDH_DATA*)OPENSSL_malloc((int)sizeof(ECDH_DATA));
    if (ret == 0)
        return 0;
    ret->init = 0;
    ret->cleanup = 0;
    ret->engine = engine;
    ret->meth = (ECDH_METHOD*)ECDH_DATA_get_default_methods();
    if (ret->meth == 0) {
        OPENSSL_free(ret);
        return 0;
    }
    return ret;
}

// ===========================================================================
// 0x011d1f30 -- RIPEMD160_Update (md32_common.h generated)
// ===========================================================================
// @ 0x011d1f30
extern "C" void __cdecl RIPEMD160_Update(struct RIPEMD160_CTX* c, const void* data_, unsigned long len)
{
    const u8* data = (const u8*)data_;
    u32 l = c->num;
    u32 nl = (u32)len;

    if (l != 0) {
        c->num = 0;
        if (l + nl >= 64) {
            unsigned int copy = 64 - l;
            memcpy((u8*)c->data + l, data, copy);
            RIPEMD160_Transform(&c->A, (const u8*)c->data);
            data += copy;
            nl -= copy;
            l = 0;
        }
    }
    while (nl >= 64) {
        RIPEMD160_Transform(&c->A, data);
        data += 64;
        nl -= 64;
    }
    if (nl != 0) {
        memcpy((u8*)c->data + l, data, nl);
        l += nl;
    }
    c->num = l;
    c->Nl += ((u32)len) << 3;
    c->Nh += ((u32)len) >> 29;
    if (c->Nl < (((u32)len) << 3))
        c->Nh++;
}

// ===========================================================================
// 0x011d7b50 -- PKCS5_v2_PBE_keyivgen
// ===========================================================================
// @ 0x011d7b50
extern "C" int __cdecl PKCS5_v2_PBE_keyivgen(void* ctx, const char* pass, int passlen,
                                             void* param, const void* cipher, const void* md,
                                             int en_de, u8* key, unsigned int* keylen)
{
    u32 saltlen = 8;
    int iter = 2048;
    const u8* salt = (const u8*)param;
    u8 out[64];
    int klen = (int)*keylen;

    if (pass == 0)
        passlen = 0;
    if (passlen < 0)
        passlen = (int)strlen(pass);
    if (salt == 0 || saltlen == 0 || iter <= 0) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    if (klen > (int)sizeof(out)) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    if (!PKCS5_PBKDF2_HMAC_SHA1(pass, passlen, salt, (int)saltlen, iter, klen, out)) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    memcpy(key, out, (unsigned int)klen);
    *keylen = (unsigned int)klen;
    return 1;
}

// ===========================================================================
// 0x011d7de0 -- PKCS12_key_gen_uni
// ===========================================================================
// @ 0x011d7de0
extern "C" int __cdecl PKCS12_key_gen_uni(u8* pass, int passlen, u8* salt, int saltlen,
                                          int id, int iter, int n, u8* out, const void* md_type)
{
    u32 Slen, Plen;
    int i, j, u, v;
    u8 AI[64];
    u8* B = 0;
    u8* D = 0;
    u8* I = 0;
    void* c2 = 0;

    Slen = (u32)saltlen;
    Plen = (u32)(passlen * 2);
    v = (int)((Slen + Plen + (Slen % 64)) / 64) * 64;
    B = (u8*)OPENSSL_malloc(v);
    if (B == 0)
        return 0;
    memcpy(B, salt, Slen);
    for (i = (int)Slen; i < v; i += (int)Slen)
        memcpy(B + i, salt, (unsigned int)((v - i < (int)Slen) ? (v - i) : (int)Slen));

    if (passlen > 0) {
        u = (int)(Plen + 2);
        I = (u8*)OPENSSL_malloc(u + 64);
        if (I == 0) {
            OPENSSL_free(B);
            return 0;
        }
        for (i = 0; i < passlen; i++) {
            I[i * 2] = (u8)(pass[i] >> 8);
            I[i * 2 + 1] = (u8)(pass[i] & 0xff);
        }
        I[Plen] = 0;
        I[Plen + 1] = 0;
        memcpy(B, I, (unsigned int)((u < v) ? u : v));
        OPENSSL_free(I);
    }

    v = (int)((Slen + 64 + 63) / 64) * 64;
    D = (u8*)OPENSSL_malloc(v + 64);
    if (D == 0) {
        OPENSSL_free(B);
        return 0;
    }
    for (i = 0; i < v; i++)
        D[i] = (u8)id;

    j = 0;
    while (j < n) {
        memcpy(AI, D, 64);
        if (!EVP_DigestUpdate(c2, AI, 64)) {
            OPENSSL_free(D);
            OPENSSL_free(B);
            return 0;
        }
        memcpy(I, B, (unsigned int)v);
        for (i = 0; i < iter; i++) {
            if (!EVP_DigestUpdate(c2, I, (unsigned int)v)) {
                OPENSSL_free(D);
                OPENSSL_free(B);
                return 0;
            }
        }
        if (j + 64 <= n) {
            memcpy(out + j, I, 64);
            j += 64;
        } else {
            memcpy(out + j, I, (unsigned int)(n - j));
            j = n;
        }
    }
    OPENSSL_free(D);
    OPENSSL_free(B);
    return 1;
}

// ===========================================================================
// 0x011db070 -- popsig
// ===========================================================================
// @ 0x011db070
void __cdecl popsig(int sig)
{
    signal(sig, old_ui_handler);
    longjmp(ui_popjmp, 1);
}

// ===========================================================================
// 0x011db130 -- pushsig
// ===========================================================================
// @ 0x011db130
void __cdecl pushsig(void)
{
    old_ui_handler = signal(2, popsig);
}

// ===========================================================================
// 0x011db7e0 -- ec_GFp_simple_group_check_discriminant
// ===========================================================================
// @ 0x011db7e0
extern "C" int __cdecl ec_GFp_simple_group_check_discriminant(const EC_GROUP* group, BN_CTX* ctx)
{
    BIGNUM *a = 0, *b = 0;
    BN_CTX* new_ctx = 0;
    int ret = 0;

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        a = BN_CTX_get(ctx);
        b = BN_CTX_get(ctx);
        if (b == 0)
            break;
        if (!BN_set_word(a, 3))
            break;
        if (!group->meth->field_sqr(group, b, &group->field, ctx))
            break;
        if (!BN_sub_word(b, 3))
            break;
        if (group->meth->field_encode != 0) {
            if (!group->meth->field_encode(group, b, b, ctx))
                break;
        }
        if (!BN_is_zero(b)) {
            if (!BN_mod_inverse(b, b, &group->field, ctx))
                break;
        }
        if (!group->meth->field_mul(group, a, &group->field, &group->field, ctx))
            break;
        if (!group->meth->field_mul(group, a, a, b, ctx))
            break;
        if (BN_is_zero(a)) {
            ERR_put_error(0x10, 0x6a, 0x6e, 0, 0);
            break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbc80 -- ec_GFp_simple_point_set_affine_coordinates
// ===========================================================================
// @ 0x011dbc80
extern "C" int __cdecl ec_GFp_simple_point_set_affine_coordinates(const EC_GROUP* group,
        EC_POINT* point, const BIGNUM* x, const BIGNUM* y, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    int ret = 0;

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        if (x != 0) {
            if (!group->meth->field_encode(group, &point->X, x, ctx))
                break;
        } else {
            if (!BN_set_word(&point->X, 0))
                break;
        }
        if (y != 0) {
            if (!group->meth->field_encode(group, &point->Y, y, ctx))
                break;
        } else {
            if (!BN_set_word(&point->Y, 0))
                break;
        }
        if (!BN_set_word(&point->Z, 1))
            break;
        point->Z_is_one = 1;
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbcd0 -- ec_GFp_simple_point_get_affine_coordinates
// ===========================================================================
// @ 0x011dbcd0
extern "C" int __cdecl ec_GFp_simple_point_get_affine_coordinates(const EC_GROUP* group,
        const EC_POINT* point, BIGNUM* x, BIGNUM* y, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM *tmp1 = 0, *tmp2 = 0, *z = 0, *z_inv = 0;
    int ret = 0;

    if (EC_POINT_is_at_infinity(group, point)) {
        ERR_put_error(0x10, 0x65, 0x72, 0, 0);
        return 0;
    }
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        if (point->Z_is_one) {
            if (x != 0) {
                if (!group->meth->field_decode(group, x, &point->X, ctx))
                    break;
            }
            if (y != 0) {
                if (!group->meth->field_decode(group, y, &point->Y, ctx))
                    break;
            }
            ret = 1;
            break;
        }
        tmp1 = BN_CTX_get(ctx);
        tmp2 = BN_CTX_get(ctx);
        z = BN_CTX_get(ctx);
        z_inv = BN_CTX_get(ctx);
        if (z_inv == 0)
            break;
        if (!BN_copy(z, &point->Z))
            break;
        if (!group->meth->field_decode(group, z, z, ctx))
            break;
        if (!BN_mod_inverse(z_inv, z, &group->field, ctx))
            break;
        if (!group->meth->field_sqr(group, tmp2, z_inv, ctx))
            break;
        if (x != 0) {
            if (!group->meth->field_mul(group, tmp1, &point->X, tmp2, ctx))
                break;
            if (!group->meth->field_decode(group, x, tmp1, ctx))
                break;
        }
        if (y != 0) {
            if (!group->meth->field_mul(group, tmp2, tmp2, z_inv, ctx))
                break;
            if (!group->meth->field_mul(group, tmp1, &point->Y, tmp2, ctx))
                break;
            if (!group->meth->field_decode(group, y, tmp1, ctx))
                break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbf60 -- ec_GFp_simple_set_compressed_coordinates
// ===========================================================================
// @ 0x011dbf60
extern "C" int __cdecl ec_GFp_simple_set_compressed_coordinates(const EC_GROUP* group,
        EC_POINT* point, const BIGNUM* x, int y_bit, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM *tmp1 = 0, *tmp2 = 0, *y = 0;
    int ret = 0;

    if (y_bit != 0 && y_bit != 1) {
        ERR_put_error(0x10, 0x64, 0x66, 0, 0);
        return 0;
    }
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        tmp1 = BN_CTX_get(ctx);
        tmp2 = BN_CTX_get(ctx);
        y = BN_CTX_get(ctx);
        if (y == 0)
            break;
        if (!group->meth->field_encode(group, tmp1, x, ctx))
            break;
        if (!group->meth->field_sqr(group, tmp2, tmp1, ctx))
            break;
        if (!BN_set_word(tmp1, 3))
            break;
        if (!group->meth->field_sqr(group, tmp1, tmp1, ctx))
            break;
        if (!BN_sub_word(tmp1, 3))
            break;
        if (!group->meth->field_encode(group, tmp1, tmp1, ctx))
            break;
        if (!BN_mod_inverse(tmp1, tmp1, &group->field, ctx))
            break;
        if (!group->meth->field_mul(group, tmp1, tmp2, tmp1, ctx))
            break;
        if (!BN_mod_sqr(y, tmp1, &group->field, ctx))
            break;
        if (!BN_mod_mul(y, y, tmp2, &group->field, ctx))
            break;
        if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
            break;
        if (BN_is_odd(y) != y_bit) {
            if (!BN_sub(y, &group->field, y))
                break;
            if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
                break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// @ 0x011dc2c0
u32 __cdecl ec_GFp_simple_point2oct(const EC_GROUP* group, const EC_POINT* point, int form,
                                    u8* buf, u32 len, BN_CTX* ctx)
{
    u32      ret;
    BN_CTX*  new_ctx = 0;
    int      used_ctx = 0;
    int      failed = 0;
    BIGNUM*  x, *y;
    u32      field_len, i, skip;

    if ((form != 2) && (form != 4) && (form != 6)) {
        ERR_put_error(0x10, 0x68, 0x68, 0, 0);
        return 0;
    }

    if (EC_POINT_is_at_infinity(group, point)) {
        if (buf != 0) {
            if (len < 1) {
                ERR_put_error(0x10, 0x68, 0x64, 0, 0);
                return 0;
            }
            buf[0] = 0;
        }
        return 1;
    }

    field_len = BN_num_bytes(&group->field);
    ret = (form == 2) ? 1 + field_len : 1 + 2 * field_len;

    if (buf != 0) {
        do {
            failed = 1;
            if (len < ret) {
                ERR_put_error(0x10, 0x68, 0x64, 0, 0);
                break;
            }

            if (ctx == 0) {
                ctx = new_ctx = BN_CTX_new();
                if (ctx == 0)
                    return 0;
            }

            BN_CTX_start(ctx);
            used_ctx = 1;
            x = BN_CTX_get(ctx);
            y = BN_CTX_get(ctx);
            if (y == 0) {
                break;
            }
            if (!EC_POINT_get_affine_coordinates_GFp(group, point, x, y, ctx)) {
                break;
            }

            if ((form == 2 || form == 6) && BN_is_odd(y))
                buf[0] = (u8)(form + 1);
            else
                buf[0] = (u8)form;

            i = 1;

            skip = field_len - BN_num_bytes(x);
            if (skip > field_len) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                break;
            }
            while (skip > 0) {
                buf[i++] = 0;
                skip--;
            }
            skip = BN_bn2bin(x, buf + i);
            i += skip;
            if (i != 1 + field_len) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                break;
            }

            if (form == 4 || form == 6) {
                skip = field_len - BN_num_bytes(y);
                if (skip > field_len) {
                    ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                    break;
                }
                while (skip > 0) {
                    buf[i++] = 0;
                    skip--;
                }
                skip = BN_bn2bin(y, buf + i);
                i += skip;
            }

            if (i != ret) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                break;
            }
            failed = 0;
        } while (0);
    }

    if (failed) {
        if (used_ctx) BN_CTX_end(ctx);
        if (new_ctx != 0) BN_CTX_free(new_ctx);
        return 0;
    }

    if (used_ctx)
        BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// @ 0x011dc560
int __cdecl ec_GFp_simple_oct2point(const EC_GROUP* group, EC_POINT* point,
                                    const u8* buf, u32 len, BN_CTX* ctx)
{
    int      form;
    int      y_bit;
    BN_CTX*  new_ctx = 0;
    BIGNUM*  x, *y;
    u32      field_len, enc_len;
    int      ret = 0;

    volatile const char* volatile field_base = (const char*)group;
    field_base += 0x48;
    volatile char keep_off5 = ((const char*)field_base)[-5];
    (void)keep_off5;
    const BIGNUM* field = (const BIGNUM*)(const char*)field_base;

    if (len == 0) {
        ERR_put_error(0x10, 0x67, 0x64, 0, 0);
        return 0;
    }
    form = buf[0];
    y_bit = form & 1;
    form = form & ~1U;
    if ((form != 0) && (form != 2) && (form != 4) && (form != 6)) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }
    if ((form == 0 || form == 4) && y_bit) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }

    if (form == 0) {
        if (len != 1) {
            ERR_put_error(0x10, 0x67, 0x66, 0, 0);
            return 0;
        }
        return EC_POINT_set_to_infinity(group, point);
    }

    field_len = BN_num_bytes(field);
    enc_len = (form == 2) ? 1 + field_len : 1 + 2 * field_len;

    if (len != enc_len) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }

    BN_CTX_start(ctx);
    x = BN_CTX_get(ctx);
    y = BN_CTX_get(ctx);
    do {
        if (y == 0)
            break;

        if (!BN_bin2bn(buf + 1, (int)field_len, x))
            break;
        if (BN_ucmp(x, field) >= 0) {
            ERR_put_error(0x10, 0x67, 0x66, 0, 0);
            break;
        }

        if (form == 2) {
            if (!EC_POINT_set_compressed_coordinates_GFp(group, point, x, y_bit, ctx))
                break;
        } else {
            if (!BN_bin2bn(buf + 1 + field_len, (int)field_len, y))
                break;
            if (BN_ucmp(y, field) >= 0) {
                ERR_put_error(0x10, 0x67, 0x66, 0, 0);
                break;
            }
            if (form == 6) {
                if (y_bit != BN_is_odd(y)) {
                    ERR_put_error(0x10, 0x67, 0x66, 0, 0);
                    break;
                }
            }
            if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
                break;
        }

        if (!EC_POINT_is_on_curve(group, point, ctx)) {
            ERR_put_error(0x10, 0x67, 0x6b, 0, 0);
            break;
        }

        ret = 1;
    } while (0);

    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// @ 0x011dd650
int __cdecl ec_GFp_simple_make_affine(const EC_GROUP* group, EC_POINT* point, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM* x, *y;
    int     ret = 0;

    if (point->Z_is_one || EC_POINT_is_at_infinity(group, point))
        return 1;

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }

    BN_CTX_start(ctx);
    x = BN_CTX_get(ctx);
    y = BN_CTX_get(ctx);
    do {
        if (y == 0)
            break;

        if (!EC_POINT_get_affine_coordinates_GFp(group, point, x, y, ctx))
            break;
        if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
            break;
        if (!point->Z_is_one) {
            ERR_put_error(0x10, 0x66, 0x44, 0, 0);
            break;
        }

        ret = 1;
    } while (0);

    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dd740 -- ec_GFp_simple_points_make_affine
// ===========================================================================
// @ 0x011dd740
extern "C" int __cdecl ec_GFp_simple_points_make_affine(const EC_GROUP* group, u32 num,
                                             EC_POINT** points, BN_CTX* ctx)
{
    BN_CTX*  new_ctx = 0;
    BIGNUM*  tmp0 = 0, *tmp1 = 0;
    u32      pow2 = 0;
    BIGNUM** heap = 0;
    u32      i;
    int      ret = 0;
    bool     ok;

    if (num == 0)
        return 1;
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    ok = true;
    do {
        tmp0 = BN_CTX_get(ctx);
        tmp1 = BN_CTX_get(ctx);
        if (tmp0 == 0 || tmp1 == 0) break;
        pow2 = 1;
        while (num > pow2) pow2 <<= 1;
        pow2 <<= 1;
        heap = (BIGNUM**)CRYPTO_malloc((int)(pow2 * sizeof(heap[0])), ".\\crypto\\ec\\ecp_smpl.c", 0x625);
        if (heap == 0) break;
        heap[0] = 0;
        for (i = pow2 / 2 - 1; i > 0; i--) heap[i] = 0;
        for (i = 0; i < num; i++) heap[pow2 / 2 + i] = &points[i]->Z;
        for (i = pow2 / 2 + num; i < pow2; i++) heap[i] = 0;
        for (i = pow2 / 2 - 1; i > 0; i--) {
            heap[i] = BN_new();
            if (heap[i] == 0) { ok = false; break; }
            if (heap[2 * i] != 0) {
                if ((heap[2 * i + 1] == 0) || BN_is_zero(heap[2 * i + 1])) {
                    if (!BN_copy(heap[i], heap[2 * i])) { ok = false; break; }
                } else {
                    if (BN_is_zero(heap[2 * i])) {
                        if (!BN_copy(heap[i], heap[2 * i + 1])) { ok = false; break; }
                    } else {
                        if (!group->meth->field_mul(group, heap[i], heap[2 * i], heap[2 * i + 1], ctx)) { ok = false; break; }
                    }
                }
            }
        }
        if (!ok) break;

        if (!BN_is_zero(heap[1])) {
            if (!BN_mod_inverse(heap[1], heap[1], &group->field, ctx)) {
                ERR_put_error(0x10, 0x89, 3, 0, 0);
                break;
            }
        }
        if (group->meth->field_encode != 0) {
            if (!group->meth->field_encode(group, heap[1], heap[1], ctx)) break;
            if (!group->meth->field_encode(group, heap[1], heap[1], ctx)) break;
        }
        for (i = 2; i < pow2 / 2 + num; i += 2) {
            if ((heap[i + 1] != 0) && !BN_is_zero(heap[i + 1])) {
                if (!group->meth->field_mul(group, tmp0, heap[i / 2], heap[i + 1], ctx)) { ok = false; break; }
                if (!group->meth->field_mul(group, tmp1, heap[i / 2], heap[i], ctx)) { ok = false; break; }
                if (!BN_copy(heap[i], tmp0)) { ok = false; break; }
                if (!BN_copy(heap[i + 1], tmp1)) { ok = false; break; }
            } else {
                if (!BN_copy(heap[i], heap[i / 2])) { ok = false; break; }
            }
        }
        if (!ok) break;

        for (i = 0; i < num; i++) {
            EC_POINT* p = points[i];

            if (!BN_is_zero(&p->Z)) {
                if (!group->meth->field_sqr(group, tmp1, &p->Z, ctx)) { ok = false; break; }
                if (!group->meth->field_mul(group, &p->X, &p->X, tmp1, ctx)) { ok = false; break; }

                if (!group->meth->field_mul(group, tmp1, tmp1, &p->Z, ctx)) { ok = false; break; }
                if (!group->meth->field_mul(group, &p->Y, &p->Y, tmp1, ctx)) { ok = false; break; }

                if (group->meth->field_set_to_one != 0) {
                    if (!group->meth->field_set_to_one(group, &p->Z, ctx)) { ok = false; break; }
                } else {
                    if (!BN_set_word(&p->Z, 1)) { ok = false; break; }
                }

                p->Z_is_one = 1;
            }
        }
        if (!ok) break;

        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    if (heap != 0) {
        pow2 >>= 1;
        while (pow2 = pow2 - 1, pow2 != 0) {
            if (heap[pow2] != 0)
                BN_clear_free(heap[pow2]);
        }
        CRYPTO_free(heap);
    }
    return ret;
}

// @ 0x011de160
int __cdecl BN_nist_mod_256(BIGNUM* r, const BIGNUM* a, const BIGNUM* field, BN_CTX* ctx)
{
    int       i, top = a->top;
    int       carry = 0;
    BN_ULONG* a_d = a->d, *r_d;
    BN_ULONG  t_d[BN_NIST_256_TOP],
              t_d2[BN_NIST_256_TOP],
              buf[BN_NIST_256_TOP];

    if (!_is_set_256_data) {
        CRYPTO_lock(9, 0x23, ".\\crypto\\bn\\bn_nist.c", 0x1c7);
        if (!_is_set_256_data)
            _init_256_data();
        CRYPTO_lock(10, 0x23, ".\\crypto\\bn\\bn_nist.c", 0x1cc);
    }

    i = BN_ucmp(field, a);
    if (i == 0) {
        BN_set_word(r, 0);
        return 1;
    } else if (i > 0)
        return (r == a) ? 1 : (BN_copy(r, a) != 0);

    if (top == BN_NIST_256_TOP)
        return BN_usub(r, a, field);

    if (r != a) {
        if (!bn_wexpand(r, BN_NIST_256_TOP))
            return 0;
        r_d = r->d;
        nist_cp_bn(r_d, a_d, BN_NIST_256_TOP);
    } else
        r_d = a_d;

    nist_cp_bn_0(buf, a_d + BN_NIST_256_TOP, top - BN_NIST_256_TOP, BN_NIST_256_TOP);

    nist_set_256(t_d, buf, 15, 14, 13, 12, 11, 0, 0, 0);
    nist_set_256(t_d2, buf, 0, 15, 14, 13, 12, 0, 0, 0);
    if (bn_add_words(t_d, t_d, t_d2, BN_NIST_256_TOP))
        carry = 2;
    {
        BN_ULONG* ap = t_d;
        BN_ULONG  t, c = 0;
        for (i = BN_NIST_256_TOP; i != 0; --i) {
            t = *ap;
            *(ap++) = ((t << 1) | c) & BN_MASK2;
            c = (t & BN_TBIT) ? 1 : 0;
        }
        if (c)
            ++carry;
    }

    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 15, 14, 0, 0, 0, 10, 9, 8);
    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 8, 13, 15, 14, 13, 11, 10, 9);
    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 10, 8, 0, 0, 0, 13, 12, 11);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 11, 9, 0, 0, 15, 14, 13, 12);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 12, 0, 10, 9, 8, 15, 14, 13);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 13, 0, 11, 10, 9, 0, 15, 14);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;

    if (carry) {
        if (carry > 0)
            bn_sub_words(r_d, r_d, _256_data + BN_NIST_256_TOP * --carry, BN_NIST_256_TOP);
        else {
            carry = -carry;
            bn_add_words(r_d, r_d, _256_data + BN_NIST_256_TOP * --carry, BN_NIST_256_TOP);
        }
    }

    r->top = BN_NIST_256_TOP;
    {
        BN_ULONG* rp = r->d + r->top - 1;
        while (r->top > 0 && *rp == 0) {
            r->top--;
            rp--;
        }
    }
    if (BN_ucmp(r, field) >= 0) {
        bn_sub_words(r_d, r_d, _nist_p_256, BN_NIST_256_TOP);
        {
            BN_ULONG* rp = r->d + r->top - 1;
            while (r->top > 0 && *rp == 0) {
                r->top--;
                rp--;
            }
        }
    }
    return 1;
}

// @ 0x01216960 __unwindfunclet$?Init@cAppSystem@@UAE_NPAVCommandLine@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007e67a0)

// @ 0x01216a90 __unwindfunclet$?Configure@cAppSystem@@UAE_NPAVCommandLine@EA@@@Z$0
// (the unwind funclets the compiler emits for Configure at 0x007e7380 and the constructor at 0x007e7630)

// @ 0x01216c00 __unwindfunclet$?InitLogging@cAppSystem@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x007e7b50)

// @ 0x01216cf0 __unwindfunclet$?PreInit@cAppSystem@@UAE_NPAVCommandLine@EA@@H@Z$0
// (the unwind funclet the compiler emits for the function at 0x007e8ba0)

// @ 0x01216df0 __unwindfunclet$?Execute@cAppControlCheat@@UAEXPAVcArguments@ArgScript@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007ea440)

// @ 0x01216e30 __unwindfunclet$?InitGraphics@cAppSystem@@UAE_NPAVCommandLine@EA@@PBD@Z$0
// (the unwind funclet the compiler emits for the function at 0x007eaa10)

// Globals this file owns
uint32_t kDefaultEffectCollectionGroups[1];   // 0x0141391c
uint32_t gAppPropertiesSlot;   // 0x01639470
extern "C" unsigned char g_016393a0[4] = {0};   // 0x016393a0
extern "C" char g_016f22dc[12] = {0};   // 0x016f22dc

// @ 0x01216c30 __unwindfunclet$?SetupDirectories@cAppSystem@@QAEXPAVCommandLine@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007e7d00)
