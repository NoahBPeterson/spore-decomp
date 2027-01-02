// src/game/SPEngine/SPAppSystem.cpp -- migrated from slice(s) s007ea440, s007e9a00, s007e8ba0, s007e7d00, s007e70b0, s007e6210, s007e5220 by tools/migrate/rewrite.py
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
int SetResourceManagerGlobal(int);
void ShutdownAppEffects();
void ShutdownAsyncStreams();
void InitCheatManager();
struct IUnknownStub;
int UnregisterDropTarget(void *, IUnknownStub *);
void UpdateAppEffects();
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
    InitCheatManager();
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
    InitCheatManager();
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
    SetResourceManagerGlobal((int)mResourceManager);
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
void UnregisterSaveAreas();                                        // 0x006b3610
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
    ShutdownAsyncStreams();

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
        UnregisterDropTarget(((AppInit::AppCanvas*)mCanvas)->GetDropTarget(), (IUnknownStub *)mpDropTarget);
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
    ShutdownAppEffects();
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
        UpdateAppEffects();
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
