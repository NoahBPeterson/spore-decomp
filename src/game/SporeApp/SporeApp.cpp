// src/game/SporeApp/SporeApp.cpp -- migrated from slice(s) s00f47ed0, s00f47680, s00f46560 by tools/migrate/rewrite.py
// Object file: SporeApp/SporeApp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/EAString.h"
#include "game/types.h"
#include "EA/CommandLine.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/cString.h"
#include <xmmintrin.h>
#include "sse_helpers.h"
#include <intrin.h>
#include <stdlib.h>
#include "SP/EditorBaseHelpers.h"
#include "EA/AutoRefCount.h"
#include "EA/Hash/HashString.h"
extern const wchar_t kEmptyString16[];
extern wchar_t gEmptyString16[];
struct WStr6;
bool D3D9ShaderGeneric3DMorphingInitialize(wchar_t const *, WStr6 *);
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
void RegisterSmall(void *);
using EA::AutoRefCount;
struct WString;
struct WStringHolder {  // defined in UTFSpore_Win32/EACommandLine.cpp
    WStr6* GetArgs();  // 0x0092b6c0
};
struct IMainWin_s0077_f010 {  // defined in SPEngine/SmallFunctions.cpp
    void SetMode(int);  // 0x0077f010
};
namespace EA { namespace Thread { struct MutexParameters; } }
struct MainWin {  // defined in Spui/_at_00810000.cpp
    void Teardown(int);  // 0x00812d30
};
namespace EA {
namespace Thread {
class Mutex_s0092_15c0 {  // defined in UTFSpore_Win32/eathread_mutex.cpp
public:
    Mutex_s0092_15c0(EA::Thread::MutexParameters const* params, bool defaultParameters);  // 0x009222a0
    bool Init(EA::Thread::MutexParameters const*);  // 0x00922150
    char mData[0x30];
}; } }
struct IFocusTarget;
namespace EA { namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    unsigned int GetDriveAndDirectory(wchar_t*, unsigned int);  // 0x00930d20
    wchar_t* SetPath(wchar_t const*);  // 0x00930f60
}; } }
struct SPUIMainWin {  // defined in Spui/SPUIMainWin.cpp
    void SetFocusObj(IFocusTarget*);  // 0x00813260
};
struct Holder {  // defined in UTFSpore_Win32/ExceptionHandler.cpp
    void Set(int, int);  // 0x0091e020
};
struct ExceptionHandler_s0091_e650 {  // defined in UTFSpore_Win32/ExceptionHandler.cpp
    ExceptionHandler_s0091_e650();                                   // 0x0091e810
    ~ExceptionHandler_s0091_e650();                                  // 0x0091e8d0
    void SetBuildDescription(char const*);  // 0x0091e650
    char mData[0x24c];
};
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
struct WStrRange;
void EntrySet(int, unsigned char, int, WStrRange const*, WStrRange const*);  // 0x006884f0
void RegisterE300();  // 0x0082e470
unsigned __int64 GetStopwatchCycle();  // 0x00571e60
void RegList_Resolve();  // 0x00692ee0
void InitAlloc();  // 0x008054f0

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);

// ---- items of slice s00f46560 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
struct Timer { char pad[0x10]; long long last; float freq; int Elapsed(); };
// ---- items of slice s00f46560 end

// ---- items of slice s00f47680 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_006b4f30() throw(...);
extern "C" void* FUN_0067cb60() throw(...);
extern "C" void* FUN_0067e0c0(int) throw(...);
void RegList_Release();  // 0x00692f20
void ShutdownAlloc();  // 0x00808780
void* g_sAppProperties;
void* g_15fd928;
struct WString { int assign(unsigned int b, unsigned int e); };
#define VC0(p, off)        (*(void (__thiscall**)(void*))((*(char**)(p)) + (off)))(p)
#define VC1(p, off, a)     (*(void (__thiscall**)(void*, int))((*(char**)(p)) + (off)))(p, (a))
#define VC2i(p, off, a, b) (*(void (__thiscall**)(void*, int, int))((*(char**)(p)) + (off)))(p, (a), (b))
#define RVC2i(p, off, a, b) (*(int (__thiscall**)(void*, int, int))((*(char**)(p)) + (off)))(p, (a), (b))
struct IHandlerBase {
    virtual ~IHandlerBase() {}
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
    virtual void h1() = 0; virtual void h2() = 0; virtual void h3() = 0; virtual void h4() = 0;
};
struct RefCountBase {
    virtual ~RefCountBase() {}
    virtual void r0() = 0; virtual void r1() = 0; virtual void r2() = 0; virtual void r3() = 0;
};
struct IAppSystem;
struct IMainWin;
struct IAudioSystem;
struct IMovie;
struct IEditorSystem;
struct ITerrainSystem;
struct IGonzago;
struct cSporeApp : IHandlerBase, RefCountBase {
    char pad8[4];
    bool mAppRunning;                  // +0xc
    bool mbKeepRunning;                // +0xd (cleared by the quit message)
    char padE[2];
    uint64_t mReferenceCycle;          // +0x10
    float mMSPerCycle;                 // +0x18
    float mCyclesPerMS;                // +0x1c
    IAppSystem* mAppSystem;            // +0x20
    void* mFactoryRegistry;            // +0x24
    IMainWin* mUIMainWin;              // +0x28
    IAudioSystem* mAudioSystem;        // +0x2c
    IMovie* mMovieSystem;              // +0x30
    IEditorSystem* mEditorSystem;      // +0x34
    ITerrainSystem* mTerrainSystem;    // +0x38
    IGonzago* mGonzagoSystem;          // +0x3c
    int   mExitCode;                   // +0x40
    void* mProfiler;                   // +0x44

    virtual ~cSporeApp();
    bool Shutdown();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    void Update();
};
// ---- items of slice s00f47680 end

// The token translator the app hands the string detokenizer: "demo" expands to L" Demo" in the demo build
// (vtable 0x0148d7f4; its destructor only resets the vptr and runs the base one, 0x005725a0).
class cSporeAppTokenTranslator : public SP::cStringTokenTranslator {
 public:
  cSporeAppTokenTranslator(bool demo) : mbDemo(demo) {}
  virtual ~cSporeAppTokenTranslator() {}
  virtual bool TranslateToken(wchar_t const* token, eastl::basic_string<wchar_t, eastl::allocator>& result);  // 0x00f47c20
  bool mbDemo;                                                          // +0x8
};

// The compiler emits its scalar deleting destructor with the vtable:
//   @ 0x00f47520 ??_GcSporeAppTokenTranslator@@UAEPAXI@Z

// ---- items of slice s00f47ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char gSinclude[];                                            // 0x0148d858 "sinclude \""
extern "C" void* memcpy(void* d, const void* s, unsigned n);
extern "C" char gUnk148d7c8;                                            // 0x0148d7c8
extern "C" char gUnk148d7e0;                                            // 0x0148d7e0
extern "C" char gUnk15b0834;                                            // 0x015b0834
extern const float g_c1000;                                            // 0x013ec5b4
extern float gk_13f9428;                                                // 0x013f9428
#pragma intrinsic(memcpy)
struct WString_s00f4_7ed0;
struct Splitable3 {  // defined in UTFSpore_Win32/EACommandLine.cpp
    Splitable3(const char* s) throw();                                                // 0x0092c1b0
};
struct CommandLine : Splitable3 {
    CommandLine(const char* cmdLine) throw() : Splitable3(cmdLine) {}
    ~CommandLine() throw();
    unsigned int FindSwitch(const wchar_t* name, bool exact = false,
                            eastl::basic_string<wchar_t, eastl::allocator>* value = 0, unsigned int start = 0);   // 0x0092b300
    wchar_t** GetArgs() { return (wchar_t**)((WStringHolder*)this)->GetArgs(); }     // 0x0092b6c0
    WString_s00f4_7ed0* GetArg(int index);                                            // 0x0092b1b0
    uint32_t pad[0x38 / 4];
};
extern "C" int __fastcall FUN_0092b1b0(char* self, int edx_unused, int a4);          // 0x0092b1b0
int EAMain(CommandLine* cmdLine) throw();
void __cdecl operator delete[](void* p);                            // 0x00f47380
void* operator new[](unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);    // 0x00f473a0
inline void* operator new(unsigned int size, void* p) throw() { return p; }
struct EASTLAllocator {};                                           // empty allocator (name stripped in retail)
struct UrlString_s0059_9bb0 { void AppendString(const wchar_t* s); };  // defined in SPEditors/SmallFunctions.cpp
namespace eastl {
struct allocator_s0060_b730;
template <class T, class Allocator> struct basic_string_s0060_b730 {  // defined in SPEditors/SPHTTPPostBodyStream.cpp
    basic_string_s0060_b730& append(const T* p);                      // 0x0060c4e0
};
}
struct WString_s00f4_7ed0 {                                                    // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    EASTLAllocator mAllocator;
    WString_s00f4_7ed0() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    WString_s00f4_7ed0(const wchar_t* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(p);
    }
    ~WString_s00f4_7ed0() { DeallocateSelf(); }
    void operator+=(const wchar_t* p) { ((UrlString_s0059_9bb0*)this)->AppendString(p); }   // 0x00599bb0
    void DeallocateSelf()
    {
        if (((((char*)mpCapacity - (char*)mpBegin)) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct BasicString { BasicString* append(const char* first, const char* last); };   // 0x00455d60, SPGonzago/InteractionAgent.cpp
struct NString {                                                    // eastl::basic_string<char>
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    EASTLAllocator mAllocator;
    ~NString();                                                     // 0x00530670
    __forceinline void RangeInitialize(const char* b, const char* e)
    {
        unsigned n = (unsigned)(e - b);
        unsigned sz = n + 1;
        char* p = (char*)operator new[](sz, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpBegin = p;
        mpCapacity = p + sz;
        // The ten-byte literal is copied piecewise; sizes written as n - k keep cl from turning the pieces into plain
        // int stores (which would load the destination before the source).
        memcpy(mpBegin, b, 4);
        memcpy(mpBegin + 4, b + 4, n - 6);
        memcpy(mpBegin + 8, b + 8, n - 8);

        mpEnd = p + n;
        *mpEnd = 0;
    }
    void append(const char* p)                                      // 0x0060c4e0
    {
        ((eastl::basic_string_s0060_b730<char, eastl::allocator_s0060_b730>*)this)->append(p);
    }
};
// Reinterpret a local stand-in's pointer as the real class the accessor or string function declares; the layouts agree.
template <class T, class U> static inline T* AsRetail(U* p)
{
    union { U* mFrom; T* mTo; } u;
    u.mFrom = p;
    return u.mTo;
}
template <> EA::Variant::Variant(const WString_s00f4_7ed0& s);   // 0x005a74a0
struct IAppObj;
struct IProfiler {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Begin(const char* name, int a, int b, int c, int d);  // +0x20
};
struct IAppSystem {
    virtual void AddRef();  // +0x0
    virtual void Release();  // +0x4
    virtual void s08();
    virtual void SetDirs(const wchar_t* playerDir, const wchar_t* appDir);  // +0xc
    virtual bool InitDDF(CommandLine* cmd, const wchar_t* ddfList);  // +0x10
    virtual bool Init14(CommandLine* cmd);  // +0x14
    virtual void Init18(CommandLine* cmd);  // +0x18
    virtual bool Init1c(CommandLine* cmd);  // +0x1c
    virtual bool Init20(CommandLine* cmd, int a);  // +0x20
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual bool Fn44();  // +0x44
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void Fn74(const void* a, const void* b);  // +0x74
    virtual void Update(int ms);  // +0x78
    virtual void PostUpdate();  // +0x7c
    virtual void Fn80();  // +0x80
    virtual void Idle(int ms);  // +0x84
    virtual IProfiler* GetProfiler();  // +0x88
};
struct IAudioSystem {
    virtual bool Init0(CommandLine* cmd);  // +0x0
    virtual bool Init4(CommandLine* cmd);  // +0x4
    virtual void s08();
    virtual void s0c();
    virtual void AddRef();  // +0x10
    virtual void Release();  // +0x14
    virtual void Update(float seconds);  // +0x18
};
struct IEditorSystem {
    virtual void s00();
    virtual void s04();
    virtual void AddRef();  // +0x8
    virtual void Release();  // +0xc
    virtual bool Init10(CommandLine* cmd);  // +0x10
    virtual bool Init14(CommandLine* cmd);  // +0x14
    virtual void s18();
    virtual void s1c();
    virtual void Update(int ms);  // +0x20
};
struct ITerrainSystem {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual bool Init0c(CommandLine* cmd);  // +0xc
    virtual bool Init10(CommandLine* cmd);  // +0x10
    virtual void s14();
    virtual void s18();
    virtual void Update(int ms);  // +0x1c
};
struct IGonzago {
    void Fn5d870(unsigned a);                          // 0x00b5d870
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void Fn10();  // +0x10
    virtual void Fn14();  // +0x14
    virtual void Fn18();  // +0x18
    virtual void s1c();
    virtual void s20();
    virtual void Fn24();  // +0x24
    virtual void Update(int ms);  // +0x28
};
struct IMessageServer {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void Fn14(unsigned id, int a, int b);  // +0x14
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void AddListener(void* handler, unsigned id);  // +0x24
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void Dispatch();  // +0x38
};
struct ICameraMgr {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void RegisterFactory(unsigned id, void (*fn)());  // +0x20
    virtual void RegisterController(unsigned id, void* ctl, const wchar_t* name);  // +0x24
    virtual void Fn28();  // +0x28
    virtual void s2c();
    virtual void s30();
    virtual void Fn34(unsigned id);  // +0x34
};
struct IAppObj {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void Fn14();  // +0x14
    virtual void Fn18();  // +0x18
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void Fn40(int a);  // +0x40
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual ICameraMgr* GetSub50();  // +0x50
};
struct ICanvas {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void Fn30(const wchar_t* s);  // +0x30
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void Fn84();  // +0x84
};
struct IConfigManager {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Fn20(int a);  // +0x20
};
struct IMaterialManager {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual bool Fn1c();  // +0x1c
};
struct IObj67dde0 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Fn20();  // +0x20
};
struct IObj67dd20 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void Fn1c(unsigned id, int a, CommandLine* cmd, int b);  // +0x1c
};
struct ICheatManager {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void RunScript(const char* text);  // +0x20
};
struct IMainWin {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void Fn18();  // +0x18
};
struct IMovie {
    virtual void s00();
    virtual void Fn04();
    virtual void s08();
    virtual void Update(int ms);  // +0xc
};
struct AudioRef {
    IAudioSystem* mpObject;
    AudioRef& operator=(IAudioSystem* p);                           // 0x00f475f0
};
struct EditorRef {
    IEditorSystem* mpObject;
    EditorRef& operator=(IEditorSystem* p);                         // 0x00f47630
};
struct GonzagoRef {
    IGonzago* mpObject;
    void operator=(IGonzago* p);                                    // 0x00f47630
};
struct TerrainRef {
    ITerrainSystem* mpObject;
    void operator=(ITerrainSystem* p);                              // 0x00b5f950
};
struct MainWinRef {
    IMainWin* mpObject;
    void operator=(IMainWin* p);                                    // 0x00b5f950
};
struct FactoryRegistry {
    FactoryRegistry();                                              // 0x009206d0
    char pad[0x148];
};
namespace SP {
struct cEditorSystem_s005d_61b0 : IEditorSystem {  // defined in SPEditors/SPEditorSystem.cpp
    cEditorSystem_s005d_61b0();                                     // 0x005d67f0
    char pad[0x48 - 4];
};
}
namespace SP { class cPropertyList; }
struct cMouseCameraController {
    cMouseCameraController(SP::cPropertyList* config);              // 0x007d9fb0
    char pad[0x124];
};
class cSPUIMainWin : public IMainWin { public:
    cSPUIMainWin();                                                 // 0x008141b0
    char pad[0x2e0 - 4];
};
struct RandomOwner {
    RandomOwner();                                                // 0x006249b0
    char pad[4];
};
extern "C" bool FUN_006b4f20() throw(...);                                               // 0x006b4f20 (import thunk)
void NoOp();                                                        // 0x00c2e4e0 (empty)
extern "C" bool __cdecl FUN_0081d470(void (*fn)(), void* ctx) throw(...);          // 0x0081d470
extern "C" void __cdecl FUN_009200a0(FactoryRegistry* r) throw(...);                // 0x009200a0
void __cdecl SetFactoryRegistry2(FactoryRegistry* r);               // 0x0067cb90
extern "C" void __cdecl Thunk_687a00(int a, const void* b) throw(...);                        // 0x00687a00
namespace SP { void ProfEnableAffinityMasks(); }                    // 0x00687c20
IAppSystem* GetAppSystem();                                         // 0x007e8950
void FUN_00685540();                                                    // 0x00685540
extern "C" void __cdecl IteratePackages(void* mgr) throw(...);                            // 0x006875b0
extern "C" IAudioSystem* __cdecl AudioSystem_Create(CommandLine* cmd) throw(...);          // 0x00a45f30
namespace SP { ITerrainSystem* CreateTerrainSystem() throw(...); }                              // 0x00fc1e10
extern "C" void* FUN_00fc1e10() throw(...);                                                   // 0x00fc1e10
extern "C" IGonzago* FUN_00b5e020() throw(...);                                          // 0x00b5e020
extern "C" IGonzago** FUN_00b3d220() throw(...);                                      // 0x00b3d220
static inline IAppObj* AppObj() { return AsRetail<IAppObj>(SP::App()); }
namespace SP { class ICanvas; ICanvas* Canvas(); }                 // 0x0067dcf0
static inline ICanvas* MainCanvas() { return AsRetail<ICanvas>(SP::Canvas()); }
static inline IMessageServer* MessageServer_s00f4_7ed0() { return AsRetail<IMessageServer>(SP::MessageServer()); }
void __cdecl SetAudioGlobal(IAudioSystem* a);                       // 0x0067cc00
namespace SP { IMovie* CreateMovieSystem() throw(...); }                                             // 0x00fd8140
extern "C" void* FUN_00fd8140() throw(...);                                                       // 0x00fd8140
void __cdecl SetMovieGlobal(IMovie* a);                               // 0x0067cc10
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);                       // 0x009512c0
extern "C" void __cdecl FUN_0067cc60(RandomOwner* p) throw(...);                   // 0x0067cc60
extern "C" IObj67dde0* FUN_0067dde0() throw(...);                                             // 0x0067dde0
static inline IObj67dd20* Fn67dd20() { return AsRetail<IObj67dd20>(SP::StateManager()); }
unsigned __int64 GetStopwatchFrequency();                           // 0x0093a470
extern "C" void __cdecl GetDirString(unsigned id, WString_s00f4_7ed0* out, int a) throw(...);       // 0x00688830
__declspec(noinline) void BuildStringTokenTranslator(bool demo, eastl::basic_string<wchar_t, eastl::allocator>& result);  // 0x00f47ca0
extern "C" void SP_CreateMouseCameraController() throw(...);                                 // 0x007da790
struct cSmoothCameraController;
struct cPropertyList;
cSmoothCameraController* CreateSmoothCameraController(cPropertyList* config);  // 0x007df710
namespace SP { extern cDirectPropertyList* sAppProperties; }        // 0x015fd918
extern CommandLine* gCommandLine;                                   // 0x015fd920
// The app's message-handler interface (cSporeApp's primary base, vptr at +0x0).
struct __declspec(novtable) IAppMessageHandler {
    virtual ~IAppMessageHandler() {}
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};
// EA::RefCountVTemplate<int> (vtable 0x013ec458) as cSporeApp inherits it: a vptr and an int count, AddRef/Release
// in slots 1 and 2 (the shared header has no constructor; this copy keeps the inline one the app's constructor runs).
class AppRefCount {
 public:
  AppRefCount() : mRefCount(0) {}
  virtual ~AppRefCount() {}
  virtual int AddRef();
  virtual int Release();
  int mRefCount;                        // +0x04
};
struct cSporeApp_s00f4_7ed0 : IAppMessageHandler, AppRefCount {
    bool mAppRunning;                   // +0x0c
    bool mFlag0d;                       // +0x0d
    unsigned __int64 mReferenceCycle;   // +0x10
    float mMSPerCycle;                  // +0x18
    float mCyclesPerMS;                 // +0x1c
    AutoRefCount<IAppSystem> mAppSystem;    // +0x20
    FactoryRegistry* mFactoryRegistry;  // +0x24
    MainWinRef mUIMainWin;              // +0x28
    AudioRef mAudioSystem;              // +0x2c
    IMovie* mMovieSystem;               // +0x30
    EditorRef mEditorSystem;            // +0x34
    TerrainRef mTerrainSystem;          // +0x38
    GonzagoRef mGonzagoSystem;          // +0x3c
    int mExitCode;                      // +0x40
    void* mProfiler;                    // +0x44

    __forceinline cSporeApp_s00f4_7ed0()
        : mAppRunning(false), mFlag0d(false), mReferenceCycle(0), mMSPerCycle(0.0f), mCyclesPerMS(0.0f),
          mAppSystem(), mFactoryRegistry(0), mUIMainWin(), mAudioSystem(), mMovieSystem(0), mEditorSystem(),
          mTerrainSystem(), mGonzagoSystem(), mExitCode(0)
    {
    }
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    bool Init(CommandLine* cmdLine);  // 0x00f47ed0 (cSporeApp::Init)
    __declspec(noinline) void Run();        // 0x00f47580
    void SetupShipDirsFromCommandLine();    // 0x00f47d80
    __declspec(noinline) void Fn47550();    // 0x00f47550
};
namespace EA {
namespace Thread {
struct MutexParameters {
    MutexParameters(bool intraprocess, const char* name);           // 0x00921e00
    char mData[0x14];
};
class Mutex : public Mutex_s0092_15c0 {
 public:
  Mutex(const MutexParameters* params, bool defaultParameters) : Mutex_s0092_15c0(params, defaultParameters) {}
  ~Mutex();                                                         // 0x00922130
  int Lock(const unsigned& timeout);                                // 0x009221b0
  int Unlock();                                                     // 0x00922270
};
static const unsigned kTimeoutImmediate = 0;
}  // namespace Thread
}  // namespace EA
struct ExceptionHandler : ExceptionHandler_s0091_e650 {
    void SetReportDirectory(wchar_t* dir);                          // 0x0091e040
};
namespace EA {
namespace IO {
struct FilePath {
    wchar_t mPath[0x208];
};
}  // namespace IO
}  // namespace EA
namespace SP {
void SporeAlert(const char* message, int timeout, int flags);       // 0x006baff0
}
// ---- items of slice s00f47ed0 end

// @ 0x00f475f0
AudioRef& AudioRef::operator=(IAudioSystem* p)
{
    if (p != mpObject) {
        IAudioSystem* const old = mpObject;
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

// @ 0x00f47630
EditorRef& EditorRef::operator=(IEditorSystem* p)
{
    if (p != mpObject) {
        IEditorSystem* const old = mpObject;
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

// Callees of the app-wide frame resync fan-out (addresses in the comments).
extern void __cdecl cdecl_f57f3e0(void*);   // 0x00f57f3e0
extern void __cdecl cdecl_feb2e70(void*);   // 0x00feb2e70
extern void __cdecl cdecl_fef1950(void*);   // 0x00fef1950

// @ 0x00f47550
void cSporeApp_s00f4_7ed0::Fn47550()
{
    void* a = SP::App();
    RegisterSmall(a);
    cdecl_f57f3e0(a);
    cdecl_feb2e70(a);
    cdecl_fef1950(a);
}

// The canvas loop's accessor (address in the comment).
namespace SP { class ICanvas; ICanvas* Canvas(); }

// The canvas loop's view of Canvas(): virtual slot 0x84 returns a flag byte.
struct CanvasProcCanvas_s00f47580 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80();
    virtual char Fn84();  // +0x84
};
// @ 0x00f47580
void cSporeApp_s00f4_7ed0::Run()
{
    char c = mFlag0d;
    while (true) {
        if (!c) return;
        void* cv = SP::Canvas();
        if (!((CanvasProcCanvas_s00f47580*)cv)->Fn84()) break;
        c = mFlag0d;
    }
}

// @ 0x00f475b0
int Timer::Elapsed()
{
    float elapsed;
    {
        long long t;
        QueryPerformanceCounter(&t);
        long long d = t - last;
        elapsed = (float)d * freq;
    }
    return SseTruncToInt(elapsed);
}

// The compiler emits cSporeApp's scalar deleting destructor (??_G) with the vtable, and the thunk the
// RefCountBase vtable at +4 uses (this -= 4, then ??_G):
//   @ 0x00f47af0 ??_GcSporeApp@@UAEPAXI@Z
//   @ 0x00f47670 ??_EcSporeApp@@W3AEPAXI@Z

// @ 0x00f47680
cSporeApp::~cSporeApp()
{
    _ReadWriteBarrier();
    if (mGonzagoSystem) VC0(mGonzagoSystem, 0xc);
    if (mTerrainSystem) VC0(mTerrainSystem, 0x4);
    if (mEditorSystem)  VC0(mEditorSystem, 0xc);
    if (mAudioSystem)   VC0(mAudioSystem, 0x14);
    if (mUIMainWin)     VC0(mUIMainWin, 0x4);
    if (mAppSystem)     VC0(mAppSystem, 0x4);
}

// @ 0x00f47700
bool cSporeApp::Shutdown()
{
    mAppRunning = false;
    void* appSys = mAppSystem;
    void* x = (*(void* (__thiscall**)(void*))(*(char**)appSys + 0x88))(appSys);
    (*(void (__thiscall**)(void*, int, int, int, int, int))(*(char**)x + 0x20))(
        x, (int)"AppShutdown", 0, 0, 0, 0);

    void* ms = SP::MessageServer();
    (*(void (__thiscall**)(void*, int, int, int))(*(char**)ms + 0x14))(ms, 0x238de9c, 0, 0);
    (*(void (__thiscall**)(void*, int, int, int))(*(char**)ms + 0x2c))(ms, (int)(void*)this, 0x153c326, -9999);
    (*(void (__thiscall**)(void*, int, int, int))(*(char**)ms + 0x2c))(ms, (int)(void*)this, 0x1ee100a, -9999);
    (*(void (__thiscall**)(void*, int, int, int))(*(char**)ms + 0x2c))(ms, (int)(void*)this, 0x1ee1003, -9999);
    (*(void (__thiscall**)(void*, int, int, int))(*(char**)ms + 0x2c))(ms, (int)(void*)this, 0x44edd9c, -9999);
    FUN_006b4f30();
    (*(void (__thiscall**)(void*))(*(char**)ms + 0x38))(ms);

    VC0(mEditorSystem, 0x18);
    VC0(mTerrainSystem, 0x14);
    VC0(mAppSystem, 0x24);

    if (mGonzagoSystem) {
        VC0(mGonzagoSystem, 0x1c);
        if (mGonzagoSystem) {
            void* a = mGonzagoSystem;
            mGonzagoSystem = 0;
            VC0(a, 0xc);
        }
    }
    if (mEditorSystem) {
        VC0(mEditorSystem, 0x1c);
        if (mEditorSystem) {
            void* a = mEditorSystem;
            mEditorSystem = 0;
            VC0(a, 0xc);
        }
    }
    if (mTerrainSystem) {
        VC0(mTerrainSystem, 0x18);
        if (mTerrainSystem) {
            void* a = mTerrainSystem;
            mTerrainSystem = 0;
            VC0(a, 0x4);
        }
    }
    if (mMovieSystem) {
        SetMovieGlobal(0);
        VC0(mMovieSystem, 0x8);
        if (mMovieSystem) {
            (*(void (__thiscall**)(void*, int))(*(char**)mMovieSystem + 0x0))(mMovieSystem, 1);
        }
        mMovieSystem = 0;
    }
    if (mUIMainWin) {
        VC0(mUIMainWin, 0x1c);
        if (mUIMainWin) {
            void* a = mUIMainWin;
            mUIMainWin = 0;
            VC0(a, 0x4);
        }
    }
    if (mAudioSystem) {
        VC0(mAudioSystem, 0x8);
        if (mAudioSystem) {
            void* a = mAudioSystem;
            mAudioSystem = 0;
            VC0(a, 0x14);
        }
        SetAudioGlobal(0);
    }
    void* test = g_15fd928;
    if (test) {
        VC0(test, 0x8);
        FUN_0067e0c0(0);
        (*(void (__thiscall**)(void*, int))(*(char**)test + 0x0))(test, 1);
    }
    if (mAppSystem) {
        VC0(mAppSystem, 0x28);
        if (mAppSystem) {
            void* a = mAppSystem;
            mAppSystem = 0;
            VC0(a, 0x4);
        }
    }
    void* p = FUN_0067cb60();
    if (p) {
        FUN_0067cc60(0);
        (*(void (__thiscall**)(void*, int))(*(char**)p + 0x0))(p, 1);
    }
    if (mFactoryRegistry) {
        RegList_Release();
        FUN_009200a0(0);
        SetFactoryRegistry2(0);
        if (mFactoryRegistry) {
            void* a = mFactoryRegistry;
            (*(void (__thiscall**)(void*, int))(*(char**)a + 0x0))(a, 1);
        }
        mFactoryRegistry = 0;
    }
    ShutdownAlloc();
    return 1;
}

struct IFrameLimiter {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30();
    virtual bool CanIdle(int timeout);  // +0x34
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }  // 0x0068f4d0
struct ThreadTime { int mMS; };

// @ 0x00f47930
void cSporeApp::Update()
{
    if (!mAppRunning)
        return;
    int elapsed;
    {
        long long t;
        QueryPerformanceCounter(&t);
        long long d = t - (long long)mReferenceCycle;
        elapsed = SseTruncToInt((float)d * mMSPerCycle);
    }
    int frameMS = SP::sAppProperties->mDirectProps[44];
    if (mAppSystem->Fn44() && frameMS < 45) {
        if (frameMS < 0) {
            frameMS = abs(frameMS + 1);
        } else {
            frameMS = 45;
        }
    }
    if (frameMS > 0) {
        if (AsRetail<IFrameLimiter>(SP::GetJobManager())->CanIdle(-1)) {
            if (frameMS - elapsed < 3)
                frameMS = elapsed + 3;
            if (elapsed < frameMS - 1) {
                mAppSystem->Idle(frameMS - elapsed - 1);
                elapsed = ((Timer*)this)->Elapsed();
            }
        }
        int sleepMS = frameMS - elapsed;
        if (sleepMS > 0) {
            ThreadTime wait;
            wait.mMS = sleepMS;
            EA::Thread::ThreadSleep((const unsigned int &)wait);
            elapsed = ((Timer*)this)->Elapsed();
        }
    }

    float elapsedF = (float)elapsed;
    float cyclesPerMS = mCyclesPerMS;
    float cycles = cyclesPerMS * elapsedF;
    mReferenceCycle += X87RoundToInt64(cycles);

    MessageServer_s00f4_7ed0()->Dispatch();

    if (mUIMainWin)
        ((MainWin*)mUIMainWin)->Teardown(elapsed);
    if (mEditorSystem)
        mEditorSystem->Update(elapsed);
    if (mTerrainSystem)
        mTerrainSystem->Update(elapsed);
    if (mGonzagoSystem)
        mGonzagoSystem->Update(elapsed);
    if (mMovieSystem)
        mMovieSystem->Update(elapsed);
    mAppSystem->Update(elapsed);
    if (mAudioSystem)
        mAudioSystem->Update(elapsedF * 0.001f);
    mAppSystem->PostUpdate();
}

// a window of the main canvas: what it hands the renderer on a resize
struct IMainCanvasWindow {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void* GetRenderWindow();  // +0x94
};
struct WindowEvent {
    int mType;          // 0x22: resized
    int mLeft;
    int mTop;
    int mRight;
    int mBottom;
};
struct WindowMessage {
    uint32_t mID;
    IMainCanvasWindow* mpWindow;   // +0x4
    WindowEvent* mpEvent;          // +0x8
};
struct QuitMessage {
    uint32_t mID;
    uint32_t mPad4;
    int mExitCode;                 // +0x8
};
void __cdecl D3D9WindowResize(void *window, unsigned short width, unsigned short height);     // 0x011f8070 rw::graphics::Device::D3D9WindowResize

// @ 0x00f47b10
bool cSporeApp::HandleMessage(uint32_t messageID, void* pMessage)
{
    switch (messageID) {
    case 0x1ee1003: {
        WindowMessage* msg = (WindowMessage*)pMessage;
        if (msg->mpEvent->mType == 0x22 && SP::sAppProperties->BoolProp(0x153c178)) {
            WindowEvent* e = msg->mpEvent;
            int height = e->mBottom - e->mTop;
            int width = e->mRight - e->mLeft;
            D3D9WindowResize(msg->mpWindow->GetRenderWindow(), width, height);
        }
        return true;
    }
    case 0x153c326:
    {
        int exitCode = 0;
        if (pMessage)
            exitCode = ((QuitMessage*)pMessage)->mExitCode;
        mExitCode = exitCode;
        mbKeepRunning = false;
        return true;
    }
    case 0x1ee100a:
        Update();
        mAppSystem->Fn80();
        return true;
    case 0x44edd9c:
    {
        float elapsed = (float)((Timer*)this)->Elapsed();
        float cyclesPerMS = mCyclesPerMS;
        float cycles = cyclesPerMS * elapsed;
        mReferenceCycle += X87RoundToInt64(cycles);
    }
        return true;
    }
    return false;
}

static inline unsigned int WStrLen(const unsigned short* s)
{
    const unsigned short* p = s;
    while (*++p) {}
    return (unsigned int)(p - s);
}

// @ 0x00f47c20
bool cSporeAppTokenTranslator::TranslateToken(wchar_t const* token, eastl::basic_string<wchar_t, eastl::allocator>& out)
{
    bool result = true;
    if (EA::Hash::FNV1_String16(token, 0x811c9dc5, 1) != 0x81041658) {
        result = false;
    } else if (mbDemo) {
        const unsigned short* p = (const unsigned short*)L" Demo";
        out.assign((wchar_t const*)((unsigned int)p), (wchar_t const*)((unsigned int)(p + WStrLen(p))));
    } else {
        out.assign((wchar_t const*)((unsigned int)((const unsigned short*)kEmptyString16)), (wchar_t const*)((unsigned int)((const unsigned short*)kEmptyString16)));
    }
    return result;
}

// App::cStringDetokenizer (vtable 0x01400f40; this file's AppObj() accessor hides the namespace), itself an
// SP::cStringTokenTranslator
namespace App {
class cStringDetokenizer : public SP::cStringTokenTranslator {
 public:
  cStringDetokenizer();                                                                   // 0x006b6490
  virtual void func18h();                                                                 // +0x18
  virtual void AddTranslator(SP::cStringTokenTranslator* translator);                     // +0x1c
  virtual void RemoveTranslator(SP::cStringTokenTranslator* translator);                  // +0x20
  virtual bool HasTokens(wchar_t const* text);                                            // +0x24
  virtual bool Detokenize(SP::cString* text, eastl::basic_string<wchar_t, eastl::allocator>& result);  // +0x28
  char mPad[0x5c - 8];
};
}  // namespace App

static inline const wchar_t* WStrEnd(const wchar_t* p)
{
    while (*p)
        ++p;
    return p;
}

// @ 0x00f47ca0
void BuildStringTokenTranslator(bool demo, eastl::basic_string<wchar_t, eastl::allocator>& result)
{
    const wchar_t* name = L"SPORE(TM)";
    result.assign(name, name + (WStrEnd(name) - name));
    SP::cString text;
    cSporeAppTokenTranslator* translator = new cSporeAppTokenTranslator(demo);
    App::cStringDetokenizer* detokenizer = new App::cStringDetokenizer();
    detokenizer->RemoveTranslator(detokenizer);
    detokenizer->AddTranslator(translator);
    if (text.Load(0x40e05d38, 0x319ad21d, 0))
        detokenizer->Detokenize(&text, result);
    delete detokenizer;
}

namespace EA { namespace IO {
extern "C" wchar_t* FUN_009309b0(wchar_t* out, const wchar_t* path, const wchar_t* base, int flags) throw(...);   // 0x009309b0
} }
namespace SP { extern "C" const wchar_t* GetDataDir() throw(...); }                                                   // 0x00688cb0

// @ 0x00f47d80
void cSporeApp_s00f4_7ed0::SetupShipDirsFromCommandLine()
{
    CommandLine* cmdLine = gCommandLine;
    if (cmdLine->FindSwitch(L"shipDirs", 0, 0, 0) == -1 && cmdLine->FindSwitch(L"bp1", 0, 0, 0) != -1) {
        WString_s00f4_7ed0 relative;
        AsRetail<eastl::string16>(&relative)->sprintf(L"%hs", "../BP1Data/");
        const wchar_t* rel = relative.mpBegin;
        wchar_t path[0x104];
        EA::IO::FUN_009309b0(path, rel, SP::GetDataDir(), 4);
        WString_s00f4_7ed0 dir(path);
        WString_s00f4_7ed0 none;
        EntrySet(1, 1, 0x6f4b5d1, (WStrRange const*)&dir, (WStrRange const*)&none);
    }
}

// @ 0x00f47ed0
bool cSporeApp_s00f4_7ed0::Init(CommandLine* cmdLine)
{
    if (!FUN_006b4f20()) {
        NoOp();
        return false;
    }
    if (!FUN_0081d470(NoOp, this))
        return false;
    mFlag0d = true;
    bool demo = cmdLine->FindSwitch(L"demo", 0, 0, 0) != -1;
    InitAlloc();
    FactoryRegistry* registry = new("App", 0, 0, 0, 0) FactoryRegistry();
    mFactoryRegistry = registry;
    FUN_009200a0(registry);
    SetFactoryRegistry2(mFactoryRegistry);
    RegList_Resolve();
    Thunk_687a00(5, &gUnk148d7e0);

    bool noDevDirs = true;
    if (cmdLine->FindSwitch(L"devDirs", 0, 0, 0) != -1)
        noDevDirs = false;
    int shipDirs = cmdLine->FindSwitch(L"shipDirs", 0, 0, 0);
    if (shipDirs != -1 || noDevDirs)
        SP::ProfEnableAffinityMasks();

    mAppSystem = GetAppSystem();
    mAppSystem.mpObject->Fn74(&gUnk148d7c8, &gUnk15b0834);

    WString_s00f4_7ed0 playerDir(L"My Spore Creations");
    WString_s00f4_7ed0 appDir(L"Spore");
    D3D9ShaderGeneric3DMorphingInitialize(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\PlayerDir", (WStr6 *)&playerDir);
    D3D9ShaderGeneric3DMorphingInitialize(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\AppDir", (WStr6 *)&appDir);
    mAppSystem.mpObject->SetDirs(playerDir.mpBegin, appDir.mpBegin);
    if (!mAppSystem.mpObject->InitDDF(cmdLine, L"Spore_DDFList.txt"))
        return false;

    SP::cDirectPropertyList* props = SP::sAppProperties;
    props->SetBoolProperty(0x46, false);
    SetupShipDirsFromCommandLine();
    NoOp();
    if (gCommandLine->FindSwitch(L"baseGame", 0, 0, 0) != -1)
        FUN_00685540();
    IteratePackages(SP::ResourceManager());
    mAudioSystem = AudioSystem_Create(cmdLine);
    if (!mAudioSystem.mpObject->Init0(cmdLine)) {
        IAudioSystem* old = mAudioSystem.mpObject;
        if (old) {
            mAudioSystem.mpObject = 0;
            old->Release();
        }
    }
    mEditorSystem = new("Editor", 0, 0, 0, 0) SP::cEditorSystem_s005d_61b0();
    if (!mEditorSystem.mpObject->Init10(cmdLine))
        return false;
    mTerrainSystem = (ITerrainSystem*)FUN_00fc1e10();
    if (!mTerrainSystem.mpObject->Init0c(cmdLine))
        return false;
    mAppSystem.mpObject->Init18(cmdLine);
    Fn47550();
    mGonzagoSystem = FUN_00b5e020();
    IGonzago* gonzago = mGonzagoSystem.mpObject;
    *FUN_00b3d220() = gonzago;
    mGonzagoSystem.mpObject->Fn10();
    mGonzagoSystem.mpObject->Fn24();
    AppObj()->Fn14();
    if (!mAppSystem.mpObject->Init14(cmdLine))
        return false;

    ICanvas* canvas = MainCanvas();
    WString_s00f4_7ed0 tokens;
    BuildStringTokenTranslator(demo, *AsRetail<eastl::string16>(&tokens));
    canvas->Fn30(tokens.mpBegin);
    if (cmdLine->FindSwitch(L"automation", 0, 0, 0) == -1)
        ((IConfigManager*)SP::ConfigManager())->Fn20(1);
    if (!mAppSystem.mpObject->Init1c(cmdLine)) {
        ((cSporeApp*)this)->Shutdown();
        return false;
    }
    IMessageServer* server = MessageServer_s00f4_7ed0();
    server->AddListener(this, 0x1ee100a);
    server->AddListener(this, 0x1ee1003);
    server->AddListener(this, 0x44edd9c);
    if (!mAppSystem.mpObject->Init20(cmdLine, 0)) {
        ((cSporeApp*)this)->Shutdown();
        return false;
    }
    RegisterE300();
    if (!((IMaterialManager*)SP::MaterialManager())->Fn1c())
        return false;

    IAppObj* app = AppObj();
    ICameraMgr* cameras = app->GetSub50();
    if (cameras) {
        cMouseCameraController* mouse = new("App", 0, 0, 0, 0) cMouseCameraController(0);
        cameras->RegisterController(0xa2f095, mouse, L"mouse");
        cameras->Fn34(0xa2f095);
        cameras->RegisterFactory(0xedd3bb, SP_CreateMouseCameraController);
        cameras->RegisterFactory(0xf47a49, (void (*)())CreateSmoothCameraController);
    }
    if (mAudioSystem.mpObject) {
        bool ok = mAudioSystem.mpObject->Init4(cmdLine);
        IAudioSystem* audio = mAudioSystem.mpObject;
        if (ok) {
            SetAudioGlobal(audio);
        } else if (audio) {
            mAudioSystem.mpObject = 0;
            audio->Release();
        }
    }
    mMovieSystem = (IMovie*)FUN_00fd8140();
    if (mMovieSystem) {
        mMovieSystem->Fn04();
        SetMovieGlobal(mMovieSystem);
    }
    mUIMainWin = new (AllocAligned(sizeof(cSPUIMainWin), 8, "UI/MainWin", GetDefaultAllocator_009512c0())) cSPUIMainWin();
    ((IMainWin_s0077_f010*)mUIMainWin.mpObject)->SetMode(3);
    mUIMainWin.mpObject->Fn18();
    ((SPUIMainWin*)mUIMainWin.mpObject)->SetFocusObj((IFocusTarget*)app);
    MainCanvas()->Fn84();
    if (!mEditorSystem.mpObject->Init14(cmdLine))
        return false;
    if (!mTerrainSystem.mpObject->Init10(cmdLine))
        return false;
    server->AddListener(this, 0x153c326);
    mGonzagoSystem.mpObject->Fn14();
    mGonzagoSystem.mpObject->Fn5d870((unsigned)*cmdLine->GetArgs());
    FUN_0067cc60(new("App", 0, 0, 0, 0) RandomOwner());
    mAppSystem.mpObject->GetProfiler()->Begin("AppInit", 0, 0, 0, 0);
    app->Fn18();
    app->GetSub50()->Fn28();
    IObj67dde0* o = FUN_0067dde0();
    if (o)
        o->Fn20();
    mGonzagoSystem.mpObject->Fn18();
    app->Fn40(0);
    Fn67dd20()->Fn1c(0xd6396913, 0, cmdLine, 1);
    props->SetBoolProperty(0x2a, false);
    mReferenceCycle = GetStopwatchCycle();
    double freq1 = (double)GetStopwatchFrequency();
    mMSPerCycle = (float)(g_c1000 / freq1);
    double freq2 = (double)GetStopwatchFrequency();
    mCyclesPerMS = (float)(freq2 * gk_13f9428);

    WString_s00f4_7ed0 hostIP;
    WString_s00f4_7ed0 clientIP;
    props->SetBoolProperty(0x3d, false);
    props->SetBoolProperty(0x3e, false);
    if (cmdLine->FindSwitch(L"hostIP", false, AsRetail<eastl::string16>(&hostIP), 0) != -1) {
        props->SetBoolProperty(0x3e, true);
        EA::Variant v(hostIP);
        props->SetProperty(0x3cf54da, v);
    }
    if (cmdLine->FindSwitch(L"clientIP", false, AsRetail<eastl::string16>(&clientIP), 0) != -1) {
        props->SetBoolProperty(0x3e, true);
        EA::Variant v(clientIP);
        props->SetProperty(0x3cf54eb, v);
    }
    if (cmdLine->FindSwitch(L"isHost", 0, 0, 0) != -1)
        props->SetBoolProperty(0x3d, true);

    ICheatManager* cheats = (ICheatManager*)SP::CheatManager();
    if (cheats) {
        WString_s00f4_7ed0 cheatFile;
        GetDirString(0xa0214f, &cheatFile, 0);
        cheatFile += L"localCheats.txt";
        NString script;
        script.mpBegin = 0;
        script.mpEnd = 0;
        script.mpCapacity = 0;
        script.RangeInitialize(gSinclude, gSinclude + 10);
        {
            NString narrow;
            eastl::string8* conv = EA::ConvertToString8(AsRetail<eastl::string8>(&narrow), *AsRetail<eastl::string16>(&cheatFile));
            ((BasicString*)&script)->append(conv->mpBegin, conv->mpEnd);   // 0x00455d60
        }
        script.append("\"");
        cheats->RunScript(script.mpBegin);
    }
    server->Fn14(0x49790b2, 0, 0);
    mAppRunning = true;
    return true;
}

// @ 0x00f48850
int EAMain(CommandLine* cmdLine) throw()
{
    bool multipleInstances = cmdLine->FindSwitch(L"multipleInstances", 0, 0, 0) != -1;
    EA::Thread::Mutex mutex(0, true);
    if (!multipleInstances) {
        EA::Thread::MutexParameters params(false, "Global\\SporeEditorOrGame");
        mutex.Init(&params);
        if (mutex.Lock(EA::Thread::kTimeoutImmediate) == -2) {
            SP::SporeAlert("Another instance of the game is already running", 1000, 2);
            return -1;
        }
    }

    ExceptionHandler handler;
    handler.SetBuildDescription("Spore");
    wchar_t reportDirectory[0x104];
    EA::IO::FilePath exePath;
    typedef WString_s00f4_7ed0* (__thiscall* GetArgFn)(CommandLine*, int);
    ((EA::IO::FilePath_s0093_0180*)&exePath)->SetPath(((GetArgFn)FUN_0092b1b0)(cmdLine, 0)->mpBegin);
    ((EA::IO::FilePath_s0093_0180*)&exePath)->GetDriveAndDirectory(reportDirectory, 0x104);
    handler.SetReportDirectory(reportDirectory);
    ((Holder*)&handler)->Set(2, -1);

    cSporeApp_s00f4_7ed0* app = new("App", 0, 0, 0, 0) cSporeApp_s00f4_7ed0();
    if (app)
        app->AddRef();
    if (app->Init(cmdLine)) {
        app->Run();
        ((cSporeApp*)app)->Shutdown();
    }
    int exitCode = app->mExitCode;
    app->Release();
    if (!multipleInstances)
        mutex.Unlock();
    return exitCode;
}

// @ 0x00f48a20
int __stdcall WinMainThunk(void* hInstance, void* hPrevInstance, const char* lpCmdLine, int nCmdShow)
{
    CommandLine cmdLine(lpCmdLine);
    return EAMain(&cmdLine);
}

extern unsigned int g_16c9f50;                                               // 0x016c9f50

// @ 0x01391690
void FUN_01391690() { g_16c9f50 = EA::Hash::FNV1_String8("Planet", 0x811c9dc5, 1); }

// globals this file uses, with the values the game starts with
CommandLine* gCommandLine = 0;  // 0x015fd920
extern "C" char gUnk148d7c8 = -106;  // 0x0148d7c8
extern "C" char gUnk148d7e0 = -26;  // 0x0148d7e0
extern "C" char gUnk15b0834 = 0;  // 0x015b0834

// Globals this file owns
unsigned int g_16c9f50;   // 0x016c9f50
