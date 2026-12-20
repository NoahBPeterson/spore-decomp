// src/game/SPEngine/SPAccessor.cpp -- migrated from slice(s) s00b318d0, s0080d670, s004da330 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAccessor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Accessor.h"
#include "cSPUILayeredObject.h"
#include <intrin.h>
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cVarListSerializer.h"
#include <xmmintrin.h>
#include <new>
#include "SP/EditorBaseHelpers.h"
void operator delete[](void*);  // 0x00f47380
bool FUN_006ab760(void*, wchar_t const*);  // 0x006ab760
namespace EA { namespace Locale { int SetNumberString(double, wchar_t*, int, wchar_t const*); } }  // 0x00881ea0

// unnamed retail callees and globals (address in the comment)
extern void* GetManager();   // 0x0067dcd0
#pragma pack(push, 4)

// ---- items of slice s004da330 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* GetManager();   // 0x0067dcd0
struct IResourceManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(uint32_t a, int b, int c, int d, int e, int f);
};
// ---- items of slice s004da330 end

// ---- items of slice s0080d670 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
extern "C" void  __cdecl  VisitWindowTreeDepthFirst(void*, void*, void*) throw(...);    // 0x807d30 SPUIHelpers::VisitWindowTreeDepthFirst
// ---- items of slice s0080d670 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
u8 __cdecl FUN_0080d6b0(void* p, u8* p2)  // 0x0080d6b0 (stays in the slice: not this object's)
{
    VisitWindowTreeDepthFirst(p, 0, (void*)*(int*)(p2 + 4));
    return *p2;
}

// ---- items of slice s00b318d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
#pragma intrinsic(_ReadWriteBarrier)
#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))
struct IRef { virtual void r0(); virtual void Release(); };
struct cTranslatorBase {
    int mBase4;
    cTranslatorBase();
    ~cTranslatorBase() throw();                                  // 005725a0
    virtual void t0();
};
struct WStr {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStr(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCap(0) { ((cWString*)this)->RangeInitialize(s); }
    ~WStr() { if (((unsigned)((char*)mpCap - (char*)mpBegin) & ~1u) > 2 && mpBegin) operator delete[](mpBegin); }
    void append(const wchar_t* s);                               // 005c3d90
    void assign(const wchar_t* b, const wchar_t* e);             // 00423650
    unsigned size() const { return mpEnd - mpBegin; }
};
struct WStrEmpty {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStrEmpty() : mpBegin((wchar_t*)0x1667bac), mpEnd((wchar_t*)0x1667bac), mpCap((wchar_t*)0x1667bae) {}
    ~WStrEmpty() { if (((unsigned)((char*)mpCap - (char*)mpBegin) & ~1u) > 2 && mpBegin) operator delete[](mpBegin); }
};
extern "C" void* __cdecl FUN_0067de50() throw(...);                            // 0067de50
void* __cdecl SP_PropertyManager();                              // 0067de30
bool __cdecl GetFloatProperty(void* plist, unsigned id, float* out);   // 0040cf10
extern "C" bool __cdecl TryGetUIntProperty(void* plist, unsigned id, unsigned* out) throw(...); // 00410370
void __cdecl SetNumberStringI(__int64 v, wchar_t* buf, unsigned cap);             // 00881ae0
struct cTokenTranslator : cTranslatorBase {
    IRef* mpPropList;                                            // +8
    virtual ~cTokenTranslator();
    virtual bool Lookup(const wchar_t* tok, void* outStr);       // slot 0x10 (approx.)
    bool Translate(const wchar_t* tok, WStr* out);
    void* FUN_00b324b0(unsigned int flags);
};
// ---- items of slice s00b318d0 end

// @ 0x004da3a0
void ResourceManager(uint32_t param)
{
    IResourceManager* p = (IResourceManager*)GetManager();
    p->v0c(param, 0, 0, 0, 0, 0);
}

// @ 0x0080d710
extern "C" void __stdcall SetHighlight(void* a, int b, u8 c) throw(...)
{
    u8 local[8];
    local[0] = c;
    *(int*)(local + 4) = b;
    VisitWindowTreeDepthFirst(a, (void*)FUN_0080d6b0, local);
}

// @ 0x00b324f0
bool cTokenTranslator::Translate(const wchar_t* tok, WStr* out)
{
    bool result = false;
    if (wcsncmp(tok, L"^p", 2) == 0) {
        WStr s(tok);
        int idx[3];
        int count = 0;
        int pos = 1;
        while (count < 3) {
            ++pos;
            wchar_t* p = 0;
            if ((unsigned)pos < s.size()) {
                for (p = s.mpBegin + pos; p != s.mpEnd; ++p)
                    if (*p == L'^') break;
                if (p == s.mpEnd) p = 0;
            }
            if (!p) { pos = -1; }
            else pos = (int)(p - s.mpBegin);
            if (pos == -1) break;
            idx[count] = pos;
            s.mpBegin[pos] = 0;
            ++count;
        }
        if (count != 3)
            return false;
        WStrEmpty str2;
        const wchar_t* t2 = s.mpBegin + idx[0] + 1;
        if (!Lookup(t2, &str2)) {
            void* det = FUN_0067de50();
            void* d2 = VFN(det, 0x10, void*(__thiscall*)(void*))(det);
            if (!VFN(d2, 0x10, bool(__thiscall*)(void*, const wchar_t*, void*))(d2, t2, &str2))
                return result;
        }
        if (FUN_006ab760(&str2, L"1"))
            out->append(s.mpBegin + idx[1] + 1);
        else
            out->append(s.mpBegin + idx[2] + 1);
        result = true;
        return result;
    }
    if (wcsncmp(tok, L"prop_file:1", 10) == 0) {
        const wchar_t* bang = wcschr(tok + 10, L'!');
        if (bang) {
            unsigned a = wcstoul(tok + 10, 0, 16);
            unsigned b = wcstoul(bang + 1, 0, 16);
            void* pm = SP_PropertyManager();
            IRef** ref = &mpPropList;
            if (*ref) {
                IRef* old = *ref;
                *ref = 0;
                old->Release();
            }
            result = VFN(pm, 0x2c, bool(__thiscall*)(void*, unsigned, unsigned, IRef**))(pm, b, a, ref);
        }
    }
    if (mpPropList) {
        wchar_t buf[256];
        if (wcsncmp(tok, L"tuning_float:", 13) == 0) {
            unsigned id = wcstoul(tok + 13, 0, 16);
            float fv;
            if (GetFloatProperty(mpPropList, id, &fv)) {
                EA::Locale::SetNumberString((double)fv, buf, 0x100, 0);
                out->append(buf);
                result = true;
            }
        } else if (wcsncmp(tok, L"tuning_int:", 11) == 0) {
            unsigned id = wcstoul(tok + 11, 0, 16);
            unsigned iv;
            if (TryGetUIntProperty(mpPropList, id, &iv)) {
                SetNumberStringI((int)iv, buf, 0x100);
                out->append(buf);
                result = true;
            }
        }
    }
    wchar_t brk[3];
    wchar_t nl[2];
    brk[0] = 0x62; brk[1] = 0x72; brk[2] = 0;
    nl[0] = 0xa; nl[1] = 0;
    const wchar_t* a = tok;
    const wchar_t* b = brk;
    int cmp = 0;
    for (;;) {
        if (*a != *b) { cmp = (*a < *b) ? -1 : 1; break; }
        if (*a == 0) break;
        ++a; ++b;
    }
    if (cmp != 0)
        return result;
    const wchar_t* e = nl;
    while (*e) ++e;
    out->assign(nl, e);
    return true;
}

// The engine's managers.
EA::Messaging::Server* gpMessageServer;
EA::ResourceMan::Manager* gpResourceManager;
SP::cIAppSystem* gpAppSystem;
SP::cIApp* gpApp;
SP::cIAppStateManager* gpStateManager;
SP::cIConfigManager* gpConfigManager;
SP::cIMaterialManager* gpMaterialManager;
SP::cIModelManager* gpModelManager;
SP::cILightingManager* gpLightingManager;
EA::Swarm::cIEffectsManager* gpEffectsManager;
SP::cICheatManager* gpCheatManager;
SP::cIPropertyManager* gpPropertyManager;
EA::UTFWin::IWindowMgr* gpWindowManager;
SP::Audio::cISystem* gpAudioSystem;
SP::cIMovieSystem* gpMovieSystem;

// @ 0x0067caa0
EA::UTFWin::IWindowMgr* SP::WindowManager()
{
    return gpWindowManager;
}

// @ 0x0067cb00
SP::Audio::cISystem* SP::AudioSystem()
{
    return gpAudioSystem;
}

// @ 0x0067cb10
SP::cIMovieSystem* SP::MovieSystem()
{
    return gpMovieSystem;
}

// @ 0x0067dcc0
EA::Messaging::Server* SP::MessageServer()
{
    return gpMessageServer;
}

// @ 0x0067dcd0
EA::ResourceMan::Manager* SP::ResourceManager()
{
    return gpResourceManager;
}

// @ 0x0067dd00
SP::cIAppSystem* SP::AppSystem()
{
    return gpAppSystem;
}

// @ 0x0067dd10
SP::cIApp* SP::App()
{
    return gpApp;
}

// @ 0x0067dd20
SP::cIAppStateManager* SP::StateManager()
{
    return gpStateManager;
}

// @ 0x0067dd30
SP::cIConfigManager* SP::ConfigManager()
{
    return gpConfigManager;
}

// @ 0x0067dd70
SP::cIMaterialManager* SP::MaterialManager()
{
    return gpMaterialManager;
}

// @ 0x0067dd80
SP::cIModelManager* SP::ModelManager()
{
    return gpModelManager;
}

// @ 0x0067dd90
SP::cILightingManager* SP::LightingManager()
{
    return gpLightingManager;
}

// @ 0x0067ddd0
EA::Swarm::cIEffectsManager* SP::EffectsManager()
{
    return gpEffectsManager;
}

// @ 0x0067de20
SP::cICheatManager* SP::CheatManager()
{
    return gpCheatManager;
}

// @ 0x0067de30
SP::cIPropertyManager* SP::PropertyManager()
{
    return gpPropertyManager;
}

void* gCanvas;  // 0x015fcc58
namespace SP { extern "C" void* Canvas_0067cad0() throw(...); }

// @ 0x0067cad0
void* SP::Canvas_0067cad0()
{
    return gCanvas;
}

void* gCursorManager;  // 0x015fcc60
namespace SP { extern "C" void* CursorManager_0067caf0() throw(...); }

// @ 0x0067caf0
void* SP::CursorManager_0067caf0()
{
    return gCursorManager;
}

void* gShadowWorld;  // 0x015fcc6c
namespace SP { extern "C" void* ShadowWorld() throw(...); }

// @ 0x0067cb20
void* SP::ShadowWorld()
{
    return gShadowWorld;
}

namespace SP { class cPollinator; }
SP::cPollinator* gPollinator;  // 0x015fcc70
namespace SP { extern "C" SP::cPollinator* Pollinator_0067cb30() throw(...); }

// @ 0x0067cb30
SP::cPollinator* SP::Pollinator_0067cb30()
{
    return gPollinator;
}

void* gObjectTemplateDB;  // 0x015fcc74
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); }

// @ 0x0067cb40
void* SP::ObjectTemplateDB_0067cb40()
{
    return gObjectTemplateDB;
}

void* gRenderer;  // 0x015fd8c0
namespace SP { extern "C" void* Renderer_0067dd50() throw(...); }

// @ 0x0067dd50
void* SP::Renderer_0067dd50()
{
    return gRenderer;
}

namespace SP { class cIGraphicsSystem; }
SP::cIGraphicsSystem* gGraphicsSystem;  // 0x015fd8d4
namespace SP { extern "C" SP::cIGraphicsSystem* GraphicsSystem_0067dda0() throw(...); }

// @ 0x0067dda0
SP::cIGraphicsSystem* SP::GraphicsSystem_0067dda0()
{
    return gGraphicsSystem;
}

void* gTextureManager;  // 0x015fd8dc
namespace SP { extern "C" void* TextureManager_0067ddc0() throw(...); }

// @ 0x0067ddc0
void* SP::TextureManager_0067ddc0()
{
    return gTextureManager;
}

namespace SP { class cIEffectsRenderer; }
SP::cIEffectsRenderer* gEffectsRenderer;  // 0x015fd8f4
namespace SP { extern "C" SP::cIEffectsRenderer* EffectsRenderer() throw(...); }

// @ 0x0067de00
SP::cIEffectsRenderer* SP::EffectsRenderer()
{
    return gEffectsRenderer;
}

void* gStatusDisplay;  // 0x015fd8f8
namespace SP { extern "C" void* StatusDisplay() throw(...); }

// @ 0x0067de40
void* SP::StatusDisplay()
{
    return gStatusDisplay;
}

void* gIDGenerator;  // 0x015fd900
namespace SP { extern "C" void* IDGenerator_0067de60() throw(...); }

// @ 0x0067de60
void* SP::IDGenerator_0067de60()
{
    return gIDGenerator;
}

void* gOnlineSystem;  // 0x015fd910
namespace SP { extern "C" void* OnlineSystem() throw(...); }

// @ 0x0067de90
void* SP::OnlineSystem()
{
    return gOnlineSystem;
}

// ===========================================================================
// Functions migrated from match/slices (appended in address order).
// ===========================================================================


// ---- support for 0x00b322c0 (slice s00b318d0) ----
// The slice's structs use MSVC's default 8-byte packing; this file is under pack(4).
#pragma pack(push, 8)
#include "sse_helpers.h"
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
void  __cdecl operator_delete__(void* p);                    // 00f47380
struct AppSystemObj_s00b318d0;
AppSystemObj_s00b318d0* __cdecl SP_AppSystem();              // 0067dd00

struct Stopwatch_s00b318d0 {
    unsigned __int64 mnStartTime;          // 0167e908
    unsigned __int64 mnTotalElapsedTime;   // 0167e910
    int   mnUnits;                         // 0167e918
    float mfCoeff;                         // 0167e91c
    __int64 GetElapsedTimeFloat();         // 0093a3a0
    void SetUnits(int units);              // 0093a1a0
    void Stop();                           // 0093a2e0
    __forceinline void StartIfStopped()
    {
        if (mnStartTime == 0) {
            if (mnUnits == 1) {
                unsigned __int64 t = __rdtsc();
                ((unsigned int*)&mnStartTime)[1] = (unsigned int)(t >> 32);
                ((unsigned int*)&mnStartTime)[0] = (unsigned int)t;
            } else {
                __int64 t;
                QueryPerformanceCounter(&t);
                mnStartTime = t;
            }
        }
    }
    __forceinline void RestartIfRunning()
    {
        if (mnStartTime != 0) {
            if (mnUnits == 1) {
                mnStartTime = __rdtsc();
                mnTotalElapsedTime = 0;
                return;
            }
            __int64 counter;
            QueryPerformanceCounter(&counter);
            mnStartTime = (unsigned __int64)counter;
            mnTotalElapsedTime = 0;
            return;
        }
        mnStartTime = 0;
        mnTotalElapsedTime = 0;
    }
    __forceinline void Restart()
    {
        if (mnUnits == 1) {
            unsigned __int64 t = __rdtsc();
            ((unsigned int*)&mnStartTime)[1] = (unsigned int)(t >> 32);
            ((unsigned int*)&mnStartTime)[0] = (unsigned int)t;
        } else {
            __int64 t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsedTime = 0;
    }
};
extern Stopwatch_s00b318d0 sBaseTimer;                       // 0167e908
#include "SP/cGameTimeManager.h"

struct cGonzagoSubsystemBase_s00b318d0 {
    virtual int  AddRef();                  // 0x00c6a960
    virtual int  Release();                 // 0x007b86e0
    virtual void s02();                     // 0x00b31bc0
    virtual void s03();                     // 0x00c2e4e0
    virtual void s04();                     // 0x00b31f30
    virtual void s05();                     // 0x00b5b930
    virtual void s06();                     // 0x00b5b900
    virtual void s07();                     // 0x00fc7e50
    virtual void s08();                     // 0x007f54d0
    virtual void s09();                     // 0x00b5b840
    virtual void s10();                     // 0x00b31ae0
    virtual void s11();                     // 0x00b31740
    virtual void s12();                     // 0x010829f0
    virtual void s13();                     // 0x00b31f40
    virtual void s14();                     // 0x00b267f0
    virtual void s15();                     // 0x00b267f0
    virtual void s16();                     // 0x00b5b880
    virtual void s17();                     // 0x00b5b8a0
    virtual void s18();                     // 0x00b5b8c0
    virtual void s19();                     // 0x00b5b8e0
};
struct cRefCountBase_s00b318d0 { virtual ~cRefCountBase_s00b318d0(); int mnRefCount; };
struct cGonzagoSubsystem_s00b318d0 : cGonzagoSubsystemBase_s00b318d0, cRefCountBase_s00b318d0 {
    int mPre, mPost, mCurTrans, mPhase;
    cGonzagoSubsystem_s00b318d0();
    ~cGonzagoSubsystem_s00b318d0();
};
struct MapNode_s00b318d0 { MapNode_s00b318d0* right; MapNode_s00b318d0* left; MapNode_s00b318d0* parent; char color; unsigned key; unsigned val; };
struct MapIter_s00b318d0 { MapNode_s00b318d0* mpNode; MapIter_s00b318d0(const MapIter_s00b318d0& o) : mpNode(o.mpNode) {} };
struct PauseMap_s00b318d0 {
    int       mpad4c;
    MapNode_s00b318d0*  mRight;
    MapNode_s00b318d0*  mLeft;
    MapNode_s00b318d0*  mParent;
    union { char mColor; int mColorDw; };
    int       mnSize;
    int       mpad64;
    PauseMap_s00b318d0() : mLeft(0), mParent(0), mColorDw(0) { mRight = (MapNode_s00b318d0*)&mRight; mLeft = (MapNode_s00b318d0*)&mRight; mParent = 0; mColor = 0; mnSize = 0; }
    ~PauseMap_s00b318d0() { DoNuke(mParent); }
    MapIter_s00b318d0   find(const unsigned& key);                // 00e5c780
    unsigned& operator[](const unsigned& key);          // 00643a40
    void      DoNuke(MapNode_s00b318d0* n);                       // 009a9600
    MapNode_s00b318d0*  anchor() { return (MapNode_s00b318d0*)&mRight; }
};
struct tPauseGate_s00b318d0 {
    int      count;
    unsigned bits;
};
struct PauseGateVec_s00b318d0 {
    tPauseGate_s00b318d0* mpBegin; tPauseGate_s00b318d0* mpEnd; tPauseGate_s00b318d0* mpCap;
    PauseGateVec_s00b318d0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PauseGateVec_s00b318d0() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    unsigned size() const { return mpEnd - mpBegin; }
    tPauseGate_s00b318d0& operator[](unsigned n) { return mpBegin[n]; }
    void Realloc(tPauseGate_s00b318d0* at, const unsigned* v);     // 00b534c0
    void push_back_zero()
    {
        if (mpEnd < mpCap) {
            tPauseGate_s00b318d0* p = mpEnd++;
            if (p) p->bits = 0;
        } else {
            unsigned z = 0;
            Realloc(mpEnd, &z);
        }
    }
};
struct tPauseBits_s00b318d0 { unsigned v; };
struct cGameTimeManager_s00b318d0 : cGonzagoSubsystem_s00b318d0 {
    float             mTimeFlowRates[4];                    // +0x1c
    unsigned __int64  mBaseTimeElapsed;                     // +0x30
    unsigned __int64  mTimeAtStartOfFrame;                  // +0x38
    float             mTimeFlowRate;                        // +0x40
    int               mTimeFlowSetting;                     // +0x44
    unsigned          mCachedPauseState;                    // +0x48
    PauseMap_s00b318d0          mPauseGateIndexMap;                   // +0x4c
    PauseGateVec_s00b318d0      mPauseGates;                          // +0x68

    cGameTimeManager_s00b318d0();
    virtual ~cGameTimeManager_s00b318d0() {}
    void   UpdateTimeAtStartOfFrame();
    void   Serialize(void* stream);
    unsigned CeilScaledTime(unsigned v);
    void   UpdatePauseState();
    int    GetPauseGateCount(unsigned id);
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, tPauseBits_s00b318d0 bits, const char* name);
    int    IncPauseGate(unsigned id);
    int    DecPauseGate(unsigned id);
    bool   TogglePauseGate(unsigned id);
    void   SetTimeFlowRate(float rate);
    void   RegisterDefaultPauseGates();
    void   SetTimeFlowSetting(int idx);
};

// cGameTimeManager::TogglePauseGate (defined here so it can inline into SetTimeFlowRate)
bool cGameTimeManager_s00b318d0::TogglePauseGate(unsigned id)
{
    tPauseGate_s00b318d0* g = &mPauseGates[mPauseGateIndexMap[id]];
    if (g->count == 0 || g->count == 1) {
        g->count = (g->count == 0);
        UpdatePauseState();
    }
    return g->count != 0;
}

// @ 0x00b322c0
void cGameTimeManager_s00b318d0::SetTimeFlowRate(float rate)
{
    // Preserve the full cached-state read before extracting the saved pause flag.
    unsigned pauseState = mCachedPauseState;
    _ReadWriteBarrier();
    bool wasPaused = (pauseState & 1) != 0;
    if (wasPaused)
        TogglePauseGate(0x04bf38a8);
    // Reuse the elapsed-time slot for the rounded count, as in the frame update.
    __declspec(align(8)) __int64 d = sBaseTimer.GetElapsedTimeFloat();
    float f = (float)d * sBaseTimer.mfCoeff * mTimeFlowRate;
    d = X87RoundToInt64(f);
    mBaseTimeElapsed += d;
    sBaseTimer.Restart();
    mTimeFlowRate = rate;
    AppSystemObj_s00b318d0* app = SP_AppSystem();
    VFN(app, 0x38, void(__thiscall*)(void*, float))(app, rate);
    if (wasPaused)
        TogglePauseGate(0x04bf38a8);
}
#pragma pack(pop)

// ---- support for 0x00fba2f0 (slice s00fb9420) ----
int* __cdecl FUN_0067dd60();                                // 0x0067dd60
namespace SP { bool TextureManager(int, int, int, int); }
struct Arg12_s00fb9420 { int a, b, c; };
struct ITextureMgr_s00fb9420 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(Arg12_s00fb9420 s, int z);
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual void v13(void* o);
};
struct IResOwner_s00fb9420 { bool GetImageResource(int res); };

// @ 0x00fba2f0
bool SP::TextureManager(int param_1, int param_2, int param_3, int param_4) {
    ITextureMgr_s00fb9420* o = (ITextureMgr_s00fb9420*)FUN_0067dd60();
    // The three dwords at &param_2 ARE the 12-byte aggregate for the virtual call.
    int r = o->v7(*(Arg12_s00fb9420*)&param_2, 0);
    if (r != 0) {
        ((IResOwner_s00fb9420*)param_1)->GetImageResource(r);
        return true;
    }
    return false;
}

// ---- support for 0x00b32970 / 0x00b32b20 (slice s00b328e0) ----
typedef unsigned int u32_s00b328e0;
struct Obj_s00b328e0 {
    void FUN_00b7dec0();
    void FUN_00ac7080();
    void FUN_00ac4f50();
    void FUN_00ac1500();
    void FUN_00acd210();
    void FUN_00ad0bd0();
    void FUN_00ad2560(u32_s00b328e0 mode);
    void FUN_00ae7de0();
    void FUN_00af0f30();
    void FUN_00af1020();
    void FUN_00ae7df0(u32_s00b328e0 mode);
    void FUN_00aeb680(u32_s00b328e0 mode);
    void FUN_00aeb700();
    void FUN_00b0c190(u32_s00b328e0 unload);
    void FUN_00b0c520(u32_s00b328e0 key);
    void FUN_00b26320();
    void FUN_00b26600();
    void FUN_00b267c0(u32_s00b328e0 mode);
    void FUN_00b2f680(u32_s00b328e0 mode);
    void FUN_00b2f710();
    void FUN_00b33d00();
    void FUN_00b33d40(u32_s00b328e0 mode);
    void FUN_00b33dd0();
    void FUN_00b4b7b0();
    void FUN_00b3d7a0();
    void FUN_00b79a50();
    void FUN_00b79aa0();
    void FUN_00b7f390(u32_s00b328e0 mode);
    void FUN_00b8d2f0();
    void FUN_00b8ff60();
    void FUN_00b90480();
    void FUN_00ba3310();
    void FUN_00ba70b0();
    void FUN_00ba8160(u32_s00b328e0 mode);
    void FUN_00bad810();
    void FUN_00bb7620();
    void FUN_00bb8b20();
    void FUN_00bbfe80();
    void FUN_00bc20e0(u32_s00b328e0 subject);
    void FUN_00bc8040();
    void FUN_00bc8200();
    void FUN_00bc83f0();
    void FUN_00bcb700();
    void FUN_00c2e4e0();
    void FUN_00cd56e0();
    void FUN_00cf8fd0();
    void FUN_00d392f0();
    void FUN_00dd6d70();
    void FUN_00dd8da0(u32_s00b328e0 visible);
    void FUN_00e15a10(u32_s00b328e0 mode);
    void FUN_00e180d0();
    void FUN_00e18340();
    void FUN_00fdbee0();
    void FUN_00fdc710();
    void FUN_00fe0160();
    void FUN_00fe0570();
    void FUN_00fe19a0();
    Obj_s00b328e0* FUN_00ac79d0();
    void FUN_00ac7a40(u32_s00b328e0 container);
};
Obj_s00b328e0* FUN_0067caa0();                             // 0x0067caa0
Obj_s00b328e0* FUN_0067dcc0();                             // 0x0067dcc0
Obj_s00b328e0* FUN_00b3d240();
Obj_s00b328e0* FUN_00b3d260();
Obj_s00b328e0* FUN_00b3d290();
Obj_s00b328e0* FUN_00b3d2a0();
Obj_s00b328e0* FUN_00b3d2b0();
Obj_s00b328e0* FUN_00b3d300();
Obj_s00b328e0* FUN_00b3d310();
Obj_s00b328e0* FUN_00b3d340();
Obj_s00b328e0* FUN_00b3d350();
Obj_s00b328e0* FUN_00b3d360();
Obj_s00b328e0* FUN_00b3d370();
Obj_s00b328e0* FUN_00b3d3b0();
Obj_s00b328e0* FUN_00b3d3c0();
Obj_s00b328e0* FUN_00b3d3e0();
Obj_s00b328e0* FUN_00b3d400();
Obj_s00b328e0* FUN_00b3d410();
Obj_s00b328e0* FUN_00b3d420();
Obj_s00b328e0* FUN_00b3d430();
Obj_s00b328e0* FUN_00b3d440();
Obj_s00b328e0* FUN_00b3d480();
Obj_s00b328e0* FUN_00b3d490();
Obj_s00b328e0* FUN_00b3d4a0();
Obj_s00b328e0* FUN_00b3d4c0();
Obj_s00b328e0* FUN_00bc8000();
Obj_s00b328e0* FUN_00af13b0();
void FUN_00ba51f0();
void FUN_00e3c760();
void FUN_00bcb700();
void FUN_01022460();
void FUN_01021960(int mode);
void FUN_010219b0(int a, int b);
struct Window_s00b328e0 {
    u8 pad00[0x28d];
    u8 mWindowClosed;
};
struct WindowManager_s00b328e0 {
    virtual void*  FUN_00(void);
    virtual char*  FUN_04(void);
};
struct VObj_s00b328e0 { };
static inline void* vcall0_s00b328e0(void* p, int slot)
{
    typedef void* (VObj_s00b328e0::*PMF)();
    PMF f;
    *(void**)&f = ((void**)*(void***)p)[slot / 4];
    return (((VObj_s00b328e0*)p)->*f)();
}
static inline void vcall3_s00b328e0(void* p, int slot, u32_s00b328e0 a, u32_s00b328e0 b, u32_s00b328e0 c)
{
    typedef void (VObj_s00b328e0::*PMF)(u32_s00b328e0, u32_s00b328e0, u32_s00b328e0);
    PMF f;
    *(void**)&f = ((void**)*(void***)p)[slot / 4];
    (((VObj_s00b328e0*)p)->*f)(a, b, c);
}
enum {
    kMode01_s00b328e0 = 0x1654c01,
    kMode02_s00b328e0 = 0x1654c02,
    kMode04_s00b328e0 = 0x1654c04,
    kMode05_s00b328e0 = 0x1654c05,
    kNoMode_s00b328e0 = 0xdbdba1
};

// @ 0x00b32970
void FUN_00b32970(u32_s00b328e0 fromMode, int mode)
{
    vcall0_s00b328e0(FUN_0067dd60(), 0x18);

    if (FUN_00b3d3e0() != 0) {
        FUN_00b3d3e0()->FUN_00dd8da0(1);
        if (fromMode != kNoMode_s00b328e0)
            FUN_00b3d3e0()->FUN_00dd6d70();
    }

    u32_s00b328e0 event;
    switch (mode) {
    case kMode01_s00b328e0: event = 0x26b05664; break;
    case kMode02_s00b328e0: event = 0x24947c07; break;
    case kMode04_s00b328e0: event = 0x2ab05c28; break;
    case kMode05_s00b328e0: event = 0x2887b6de; break;
    default:
        return;
    }

    vcall3_s00b328e0(FUN_0067dcc0(), 0x14, 0x6579712, event, 0);
}

// @ 0x00b32b20
void FUN_00b32b20()
{
    char* p = ((WindowManager_s00b328e0*)FUN_0067caa0())->FUN_04();
    Window_s00b328e0* win = p ? (Window_s00b328e0*)(p - 4) : 0;
    win->mWindowClosed = 0;

    FUN_00ba51f0();
    FUN_00e3c760();
    FUN_00b3d430()->FUN_00bbfe80();
    FUN_00b3d480()->FUN_00acd210();
    FUN_00b3d480()->FUN_00ad0bd0();
    vcall0_s00b328e0(FUN_00b3d2b0(), 0x64);
    FUN_00b3d420()->FUN_00b8ff60();
    FUN_00b3d240()->FUN_00b33dd0();
    FUN_00b3d3e0()->FUN_00dd6d70();
    FUN_00b3d300()->FUN_00b26600();
    vcall0_s00b328e0(FUN_00b3d310(), 0x10);
    FUN_00b3d4c0()->FUN_00ba3310();
    FUN_00b3d440()->FUN_00b0c190(1);
    FUN_00b3d350()->FUN_00b8d2f0();

    FUN_01022460();
    FUN_01021960(-1);
    FUN_010219b0(0, 0);

    FUN_00b3d2a0()->FUN_00ba70b0();
    FUN_00bc8000()->FUN_00bc8040();
    FUN_00af13b0()->FUN_00af0f30();
    FUN_00b3d2a0()->FUN_00bad810();
    FUN_00b3d2a0()->FUN_00bb8b20();
    FUN_00b3d2a0()->FUN_00bb7620();
    FUN_00bcb700();
    FUN_00b3d340()->FUN_00b267c0(0);
}

// ---- support for 0x00b338f0 / 0x00b33970 (slice s00b335d0) ----
typedef unsigned int u32_s00b335d0;
void* __cdecl SP_ObjectTemplateDB();
struct TFn0_s00b335d0 { void f(); };                       // 0x00b28c20
struct TFn1_s00b335d0 { void f(); };                       // 0x00bb8b20
struct TFn2_s00b335d0 { int f(); };                        // 0x00bb9b80
struct StarManager_s00b335d0 {
    char  mPad[0xf0];
    int*  mpBegin;                    // +0xf0
    int*  mpEnd;                      // +0xf4
};
struct SingletonOps_s00b335d0 {
    void FUN_00dd6d70();
    void FUN_00e30680();
    void FUN_00b225b0();
    void FUN_00b28990();
    void FUN_01035900();
    void FUN_00e15b70();
    void FUN_00b1dfc0();
    void FUN_00fdf8e0();
    void FUN_00e44200(int);
    void FUN_00b72640(void*);
    void FUN_00bc20e0(void*);
    void FUN_010829f0(int);
};
#define VSLOT_s00b335d0(p, off, T) ((T)(*(void***)(p))[(off) / 4])
#define TCV_s00b335d0(fn)    ((void (__thiscall*)(void*))(fn))
#define TCVp_s00b335d0(fn)    ((void (__thiscall*)(void*, void*))(fn))
void __cdecl FUN_00b32a10(void*, void*);
void __cdecl FUN_00b328e0(void*);
void __cdecl FUN_00b33540();
void __cdecl FUN_00b33130(void*);
void __cdecl FUN_00b33030(void*);
void __cdecl FUN_00b32e80(void*);
void __cdecl FUN_00b32ce0(void*);
void __cdecl FUN_00b334e0();
void __cdecl FUN_00b33350(void*);
void __cdecl FUN_00b330e0(void*);
void __cdecl FUN_00b32f60(void*);
void __cdecl FUN_00b32dd0(void*);
void __cdecl FUN_00b32aa0(void*);
void __cdecl FUN_00b32c60(void*);
void __cdecl FUN_006b2350();
void __cdecl FUN_006ad800(int);
void __cdecl FUN_00bca6f0();
void* __cdecl FUN_00b3d250();
void* __cdecl FUN_00b3d4f0();
void* __cdecl FUN_00b3d4b0();
void* __cdecl FUN_00b3d470();
void* __cdecl FUN_00b3d320();
void* __cdecl FUN_00b3d330();
void* __cdecl FUN_00fd9c60();
void __cdecl FUN_00d00440();
void __cdecl FUN_00e15b60();
void __cdecl FUN_00b5a390();
void __cdecl FUN_00b18dd0();
extern "C" int __cdecl FUN_00b32890(int);                  // 0x00b32890
extern void* g_015e4ef0;                                   // 0x015e4ef0
static bool IsFrontState_s00b335d0(int v)
{
    switch (v) {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c10:
        return true;
    default:
        return false;
    }
}
static volatile int g_stateArg_s00b335d0;
static volatile int g_stateNext_s00b335d0;

// @ 0x00b338f0
void __cdecl FUN_00b338f0()
{
    void* a = (void*)FUN_00b3d340();
    ((TFn0_s00b335d0*)a)->f();
    StarManager_s00b335d0* sm = (StarManager_s00b335d0*)FUN_00b3d2a0();
    ((TFn1_s00b335d0*)sm)->f();
    StarManager_s00b335d0* sm2 = (StarManager_s00b335d0*)FUN_00b3d2a0();
    int count = (int)(sm2->mpEnd - sm2->mpBegin);
    for (int i = 0; i < count; i++) {
        int* db = (int*)SP_ObjectTemplateDB();
        int obj = sm2->mpBegin[i];
        int v = ((TFn2_s00b335d0*)(void*)obj)->f();
        typedef void (__thiscall* Fn)(void*, int);
        (*(Fn)(*(char**)db + 0x60))(db, v);
    }
}

// @ 0x00b33970
void __cdecl FUN_00b33970(void* from, void* to)
{
    int fromv = (int)from;
    int tov = (int)to;
    u8 dl = IsFrontState_s00b335d0(fromv);
    u8 cl = IsFrontState_s00b335d0(tov);

    u8 f1c = (dl && tov == 0xdbdba1);
    u8 f20 = (cl && fromv == 0xdbdba1);
    u8 f0f = (fromv == 0x2ccd1d2 && tov == 0xdbdba1);
    u8 f10 = (fromv == 0xdbdba1 && tov == 0x2ccd1d2);
    u8 f16 = (tov == 0x1654c08);
    u8 f17 = (fromv == 0x1654c08);

    u8 f12 = 0;
    if (dl && cl) {
        // The original calls FUN_00b32890 with its argument in eax; the
        // plain C++ call is equivalent here (this function is nonmatching).
        g_stateArg_s00b335d0 = fromv;
        g_stateNext_s00b335d0 = FUN_00b32890(g_stateArg_s00b335d0);
        f12 = (tov == g_stateNext_s00b335d0);
    }
    u8 f13 = ((fromv == 0x2ccd1d2 || fromv == -1) && cl)
             || (fromv == 0x1654c11 && tov == 0x1654c00);
    u8 f14 = (dl && tov == 0x2ccd1d2);
    u8 f15 = (dl && tov == -1);
    u8 f11 = (fromv == 0x1654c05 && tov == 0x1654c10);

    FUN_00b32a10(from, to);
    FUN_00b328e0(to);
    ((SingletonOps_s00b335d0*)FUN_00b3d410())->FUN_00e44200(0);
    ((SingletonOps_s00b335d0*)FUN_00b3d3c0())->FUN_00b72640(to);
    TCV_s00b335d0(FUN_00b18dd0)(FUN_00b3d250());
    if (fromv == -1)
        FUN_00b338f0();
    if (f1c) {
        if (fromv != 0x1654c00) {
            void* o = (void*)FUN_00b3d240();
            VSLOT_s00b335d0(o, 0x18, void(__thiscall*)(void*))(o);
        }
        TCV_s00b335d0(FUN_00e15b60)(FUN_00b3d400());
    }
    if (f20) {
        if (tov != 0x1654c00) {
            void* o = (void*)FUN_00b3d240();
            VSLOT_s00b335d0(o, 0x14, void(__thiscall*)(void*))(o);
        }
    }
    if (f0f)
        VSLOT_s00b335d0(g_015e4ef0, 0x58, void(__thiscall*)(void*))(g_015e4ef0);
    if (f10)
        VSLOT_s00b335d0(g_015e4ef0, 0x54, void(__thiscall*)(void*))(g_015e4ef0);
    if (f11)
        FUN_00b334e0();
    if (f16)
        FUN_00b33350(from);
    if (f17)
        FUN_00b330e0(to);
    if (f12)
        FUN_00b32f60(from);
    if (f13)
        FUN_00b32dd0(to);
    if (f14)
        FUN_00b32aa0(from);
    if (f15)
        FUN_00b32c60(from);
}
