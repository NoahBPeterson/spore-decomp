// src/game/SPEngine/SPAccessor.cpp -- migrated from slice(s) s00b318d0, s0080d670, s004da330 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAccessor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/AutoRefCount.h"
#include "cSPUILayeredObject.h"
#include <intrin.h>
#include "EA/ArgScript/cArguments.h"
#include <math.h>
#include <new.h>
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSubsystem.h"
#include <float.h>
#include "SP/cVarListSerializer.h"
#include <xmmintrin.h>
#include <new>
#include "SP/EditorBaseHelpers.h"
#include "EA/Stopwatch.h"
#include "SPGonzago/LayoutTables.h"
#include "SP/GonzagoSystems.h"
namespace SP { void* ObjectTemplateDB(); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" void* CivModeStrategy();
extern "C" void* CreatureModeStrategy();
bool LanguageEquals(void const *, wchar_t const *);
void CallHolder18();
void DestroyVarList();
namespace SP { void * TribeModeStrategy(); }
int ShutdownBackgroundSimulator();
void StartBackgroundSim();
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Locale { int SetNumberString(double, wchar_t*, int, wchar_t const*); } }  // 0x00881ea0

// unnamed retail callees and globals (address in the comment)

#pragma pack(push, 4)

// ---- items of slice s004da330 begin (TODO(rewrite): local stubs, replace by canonical classes)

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
u8 __cdecl FUN_0080d6b0(void* p, u8* p2);  // 0x0080d6b0, defined in Spui/_at_00800000.cpp

// ---- items of slice s00b318d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
#pragma intrinsic(_ReadWriteBarrier)
#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))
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
namespace SP { class cStringManager; cStringManager* StringManager(); }        // 0067de50
namespace SP { class cPropertyList; bool GetFloatProperty(const cPropertyList* list, uint32_t id, float& out); }  // 0x0040cf10
extern "C" bool __cdecl TryGetUIntProperty(void* plist, unsigned id, unsigned* out) throw(...); // 00410370
namespace EA { namespace Locale { int SetNumberString(__int64 value, wchar_t* buf, int cap); } }  // 0x00881ae0
extern wchar_t gEmptyString16[];                                 // 0x01667bac
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
struct TokenTranslatorSlots {                                    // the vtable of a string token translator
    virtual ~TokenTranslatorSlots();
    virtual int AddRef();
    virtual int Release();
    virtual int GetRefCount() const;
    virtual bool TranslateToken(const wchar_t* token, void* out);   // slot 4
};
struct TokenServiceSlots {                                       // what 0x0067de50 returns
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual TokenTranslatorSlots* Translator();                  // slot 4
};
struct cTokenTranslator : cTranslatorBase {
    EA::AutoRefCount<SP::cPropertyList> mpPropList;              // +8
    virtual ~cTokenTranslator();
    virtual bool Lookup(const wchar_t* tok, void* outStr);       // slot 0x10 (approx.)
    bool Translate(const wchar_t* tok, WStr* out);
    void* FUN_00b324b0(unsigned int flags);
};
// ---- items of slice s00b318d0 end

// @ 0x004da3a0
void ResourceManager(uint32_t param)
{
    IResourceManager* p = (IResourceManager*)SP::ResourceManager();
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

static inline const wchar_t* FindCharacter(const wchar_t* first, const wchar_t* last, wchar_t c)
{
    while (first != last) {
        if (*first == c)
            return first;
        ++first;
    }
    return first;
}
static inline size_t WideLength(const wchar_t* p)
{
    const wchar_t* e = p;
    for (; *e; ++e) {}
    return (size_t)(e - p);
}
struct TokenString {                                              // eastl::basic_string<wchar_t>, with its allocator word
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; unsigned mAllocator;
    TokenString(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCap(0) { ((cWString*)this)->RangeInitialize(s); }
    ~TokenString() { if (mpCap - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    unsigned size() const { return mpEnd - mpBegin; }
    unsigned find(wchar_t c, unsigned position) const
    {
        const wchar_t* p;
        if (position < size() && (p = FindCharacter(mpBegin + position, mpEnd, c)) != mpEnd)
            return (unsigned)(p - mpBegin);
        return (unsigned)-1;
    }
};
struct EmptyString {                                              // the same string, default constructed
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; unsigned mAllocator;
    EmptyString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCap(gEmptyString16 + 1) {}
    ~EmptyString() { if (mpCap - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};

// Replaces a token of a localized string:
//   ^p<token>^<singular>^<plural>       the singular text when the token (looked up here or in the app's translator) is "1"
//   prop_file:<instance>!<group>        loads the property list the tuning tokens read
//   tuning_float:<id>, tuning_int:<id>  a number from that list
//   br                                  a line break
// @ 0x00b324f0
bool cTokenTranslator::Translate(const wchar_t* tok, WStr* out)
{
    bool result = false;
    static const wchar_t pluralPrefix[2] = { L'^', L'p' };
    if (wcsncmp(tok, pluralPrefix, 2) == 0) {
        TokenString s(tok);
        unsigned positions[3];
        int position = 1;
        int count = 0;
        do {
            if (count >= 3)
                break;
            const unsigned found = s.find(L'^', position + 1);
            if (found != (unsigned)-1) {
                positions[count] = found;
                s.mpBegin[found] = 0;
                ++count;
            }
            position = found;
        } while (position != (unsigned)-1);
        if (count != 3)
            return false;
        EmptyString value;
        const wchar_t* const token = s.mpBegin + positions[0] + 1;
        if (((TokenTranslatorSlots*)this)->TranslateToken(token, &value)
            || ((TokenServiceSlots*)SP::StringManager())->Translator()->TranslateToken(token, &value)) {
            if (LanguageEquals(&value, L"1"))
                out->append(s.mpBegin + positions[1] + 1);
            else
                out->append(s.mpBegin + positions[2] + 1);
            result = true;
        }
        return result;
    }
    if (wcsncmp(tok, L"prop_file:1", 10) == 0) {
        const wchar_t* const file = tok + 10;
        const wchar_t* const separator = wcschr(file, L'!');
        if (separator) {
            const unsigned instance = wcstoul(file, 0, 16);
            const unsigned group = wcstoul(separator + 1, 0, 16);
            result = SP::PropertyManager()->GetPropertyList(group, instance, mpPropList.AsPPTypeParam());
        }
    }
    if (mpPropList) {
        wchar_t buffer[256];
        if (wcsncmp(tok, L"tuning_float:", 13) == 0) {
            const unsigned id = wcstoul(tok + 13, 0, 16);
            float number;
            if (SP::GetFloatProperty(mpPropList.get(), id, number)) {
                EA::Locale::SetNumberString(number, buffer, 256, 0);
                out->append(buffer);
                result = true;
            }
        } else if (wcsncmp(tok, L"tuning_int:", 11) == 0) {
            const unsigned id = wcstoul(tok + 11, 0, 16);
            int number;
            if (TryGetUIntProperty(mpPropList.get(), id, (unsigned*)&number)) {
                EA::Locale::SetNumberString((__int64)number, buffer, 256);
                out->append(buffer);
                result = true;
            }
        }
    }
    const wchar_t lineBreak[] = {L'b', L'r', 0};
    const wchar_t newLine[] = {L'\n', 0};
    if (wcscmp(tok, lineBreak) == 0) {
        out->assign(newLine, newLine + WideLength(newLine));
        return true;
    }
    return result;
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
__declspec(noinline) EA::UTFWin::IWindowMgr* SP::WindowManager()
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
__declspec(noinline) SP::cIPropertyManager* SP::PropertyManager()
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
#include "assign_vector_range.h"
#include "sse_helpers.h"
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
struct AppSystemObj_s00b318d0;
AppSystemObj_s00b318d0* __cdecl SP_AppSystem();              // 0067dd00

struct Stopwatch_s00b318d0 {
    unsigned __int64 mnStartTime;          // 0167e908
    unsigned __int64 mnTotalElapsedTime;   // 0167e910
    int   mnUnits;                         // 0167e918
    float mfCoeff;                         // 0167e91c
    __forceinline __int64 GetElapsedTimeCycles() const { return ((const EA::Stopwatch*)this)->GetElapsedTimeCycles(); }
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
#include "SP/cSPUIEventLog.h"
#include "SP/cDirectPropertyList.h"
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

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
    ~PauseGateVec_s00b318d0() { if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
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
    void UpdatePauseState();
    int    GetPauseGateCount(unsigned id);
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, tPauseBits_s00b318d0 bits, const char* name);
    int    IncPauseGate(unsigned id);
    int    DecPauseGate(unsigned id);
    bool   TogglePauseGate(unsigned id);
    __declspec(noinline) void SetTimeFlowRate(float rate);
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

// Declarations the functions below use (from _at_00b30000.cpp).

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b318d0 {
struct IRef_s00b318d0 { virtual void r0(); virtual void Release(); };
}

namespace ns00b318d0 {
struct cTranslatorBase_s00b318d0 {
    int mBase4;
    cTranslatorBase_s00b318d0();
    ~cTranslatorBase_s00b318d0() throw();                 // 005725a0
    virtual void t0() = 0;
};
}

namespace ns00b318d0 {
struct WStr_s00b318d0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStr_s00b318d0(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCap(0) { RangeInit(s); }
    ~WStr_s00b318d0() { if (((unsigned)((char*)mpCap - (char*)mpBegin) & ~1u) > 2 && mpBegin) ::operator delete[](mpBegin); }
    void RangeInit(const wchar_t* s);                     // 00579a90
    void append(const wchar_t* s);                        // 005c3d90
    void assign(const wchar_t* b, const wchar_t* e);      // 00423650
    unsigned size() const { return mpEnd - mpBegin; }
};
}

namespace ns00b318d0 {
struct CommSingletonBase : cTranslatorBase_s00b318d0 {
    IRef_s00b318d0* mpPropList;
    virtual ~CommSingletonBase();
    virtual bool Lookup(const wchar_t* tok, void* outStr) = 0;
    bool Translate(const wchar_t* tok, WStr_s00b318d0* out);
    void* FUN_00b324b0(unsigned int flags);
};
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b318d0 {
extern void* vtbl_01460460;
}

// @ 0x00b324b0
void* ns00b318d0::CommSingletonBase::FUN_00b324b0(unsigned int flags)
{
    *(void**)this = &vtbl_01460460;
    _ReadWriteBarrier();
    if (mpPropList)
        mpPropList->Release();
    cTranslatorBase_s00b318d0::~cTranslatorBase_s00b318d0();
    if (flags & 1)
        ::operator delete[](this);
    return this;
}

// @ 0x00b32490
ns00b318d0::CommSingletonBase::~CommSingletonBase()
{
    _ReadWriteBarrier();
    if (mpPropList)
        mpPropList->Release();
}

namespace ns00b318d0 {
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
}

namespace ns00b318d0 {
struct cRefCountBase_s00b318d0 { virtual ~cRefCountBase_s00b318d0(); int mnRefCount; };
}

namespace ns00b318d0 {
struct cGonzagoSubsystem_s00b318d0 : cGonzagoSubsystemBase_s00b318d0, cRefCountBase_s00b318d0 {
    int mPre, mPost, mCurTrans, mPhase;
    cGonzagoSubsystem_s00b318d0();           // 00b5b960
    ~cGonzagoSubsystem_s00b318d0();          // 00b5b9a0
};
}

namespace ns00b318d0 {
struct MapNode_s00b318d0 { MapNode_s00b318d0* right; MapNode_s00b318d0* left; MapNode_s00b318d0* parent; char color; unsigned key; unsigned val; };
}

namespace ns00b318d0 {
struct MapIter_s00b318d0 { MapNode_s00b318d0* mpNode; MapIter_s00b318d0(const MapIter_s00b318d0& o) : mpNode(o.mpNode) {} };
}

namespace ns00b318d0 {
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
    MapIter_s00b318d0   find(const unsigned& key);        // 00e5c780
    unsigned& operator[](const unsigned& key);          // 00643a40
    void      DoNuke(MapNode_s00b318d0* n);               // 009a9600
    MapNode_s00b318d0*  anchor() { return (MapNode_s00b318d0*)&mRight; }
};
}

namespace ns00b318d0 {
struct tPauseGate_s00b318d0 { int count; unsigned bits; };
}

namespace ns00b318d0 {
struct PauseGateVec_s00b318d0 {
    tPauseGate_s00b318d0* mpBegin; tPauseGate_s00b318d0* mpEnd; tPauseGate_s00b318d0* mpCap;
    PauseGateVec_s00b318d0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PauseGateVec_s00b318d0() { if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
    unsigned size() const { return mpEnd - mpBegin; }
    tPauseGate_s00b318d0& operator[](unsigned n) { return mpBegin[n]; }
    void Realloc(tPauseGate_s00b318d0* at, const unsigned* v);  // 00b534c0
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
}

namespace ns00b318d0 {
struct tPauseBits { unsigned v; };
}

namespace ns00b318d0 {
struct cGameTimeManager_s00b318d0 : cGonzagoSubsystem_s00b318d0 {
    float             mTimeFlowRates[4];
    unsigned __int64  mBaseTimeElapsed;
    unsigned __int64  mTimeAtStartOfFrame;
    float             mTimeFlowRate;
    int               mTimeFlowSetting;
    unsigned          mCachedPauseState;
    PauseMap_s00b318d0 mPauseGateIndexMap;
    PauseGateVec_s00b318d0 mPauseGates;
    cGameTimeManager_s00b318d0();
    virtual ~cGameTimeManager_s00b318d0() {}
    void   UpdateTimeAtStartOfFrame();
    void   Serialize(void* stream);
    unsigned CeilScaledTime(unsigned v);
    void UpdatePauseState();
    int    GetPauseGateCount(unsigned id);
    void   ClearPauseGates();
    void   RegisterPauseGate(unsigned id, tPauseBits bits, const char* name);
    int    IncPauseGate(unsigned id);
    int    DecPauseGate(unsigned id);
    bool   TogglePauseGate(unsigned id);
    __forceinline void SetTimeFlowRate(float rate) { ((::cGameTimeManager_s00b318d0*)this)->SetTimeFlowRate(rate); }
    void   RegisterDefaultPauseGates();
    void   SetTimeFlowSetting(int idx);
};
}

// @ 0x00b32450
void ns00b318d0::cGameTimeManager_s00b318d0::SetTimeFlowSetting(int idx)
{
    mTimeFlowSetting = idx;
    SetTimeFlowRate(mTimeFlowRates[idx]);
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b318d0 {
extern "C" char g_146042c[];
}

namespace ns00b318d0 {
extern "C" char g_1460420[];
}

namespace ns00b318d0 {
extern "C" char g_1460414[];
}

namespace ns00b318d0 {
extern "C" char g_1460404[];
}

// @ 0x00b323f0
void ns00b318d0::cGameTimeManager_s00b318d0::RegisterDefaultPauseGates()
{
    tPauseBits all = { 7 };
    RegisterPauseGate(0x04bf38a8, all, g_146042c);
    tPauseBits some = { 3 };
    RegisterPauseGate(0x04bf38a7, some, g_1460420);
    RegisterPauseGate(0x04bf38a4, some, g_1460414);
    RegisterPauseGate(0x04bf38a9, some, g_1460404);
}

// @ 0x00b32280
bool ns00b318d0::cGameTimeManager_s00b318d0::TogglePauseGate(unsigned id)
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
    __declspec(align(8)) __int64 d = sBaseTimer.GetElapsedTimeCycles();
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
    ITextureMgr_s00fb9420* o = (ITextureMgr_s00fb9420*)((int*)SP::TextureManager());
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
// The classes whose members define the calls made through SpaceTool below.
struct cGameNounManager_s00b2_5c30 { void FUN_00b26320(); void FUN_00b26600(); };
namespace s00b2e940 { struct SpaceTool { void FUN_00b2f710(); }; }
struct S { void FUN_00b8ff60(); };
namespace mig_s00b90480 { struct Obj90480_s00b90480 { void F(); }; }
struct W { void __thiscall Run_00ba3310(); };
struct WE;
void __fastcall FUN_00bc8040(WE** ppEvents);
void __fastcall FUN_00bc8200(WE** ppEvents);
namespace s00b27ee0 { struct GameModeSave { int FUN_00b28c20(); }; }
namespace Ns00aeb3e0 { struct SpaceTool {
    void FUN_00b7dec0();
    void FUN_00ac7080();
    void FUN_00ac4f50();
    void FUN_00ac1500();
    void FUN_00acd210();
    void FUN_00ad0bd0();
    void FUN_00ad2560(u32_s00b328e0 mode);
    void FUN_00ae7de0();
    void FUN_00ae7df0(u32_s00b328e0 mode);
    void FUN_00aeb680(int mode);
    void FUN_00aeb700();
    void FUN_00b0c190(u32_s00b328e0 unload);
    void FUN_00b0c520(u32_s00b328e0 key);
    __forceinline void FUN_00b26320() { ((cGameNounManager_s00b2_5c30*)this)->FUN_00b26320(); }
    __forceinline void FUN_00b26600() { ((cGameNounManager_s00b2_5c30*)this)->FUN_00b26600(); }
    void FUN_00b267c0(u32_s00b328e0 mode);
    void FUN_00b2f680(u32_s00b328e0 mode);
    __forceinline void FUN_00b2f710() { ((s00b2e940::SpaceTool*)this)->FUN_00b2f710(); }
    void FUN_00b33d00();
    void FUN_00b33d40(u32_s00b328e0 mode);
    void FUN_00b33dd0();
    void FUN_00b4b7b0();
    void FUN_00b3d7a0();
    void FUN_00b79a50();
    void FUN_00b79aa0();
    void FUN_00b7f390(u32_s00b328e0 mode);
    void FUN_00b8d2f0();
    __forceinline void FUN_00b8ff60() { ((S*)this)->FUN_00b8ff60(); }
    __forceinline void FUN_00b90480() { ((mig_s00b90480::Obj90480_s00b90480*)this)->F(); }
    __forceinline void Run_00ba3310() { ((W*)this)->Run_00ba3310(); }
    void FUN_00ba70b0();
    void SetIfType(u32_s00b328e0 mode);
    void FUN_00bad810();
    void FUN_00bb7620();
    void FUN_00bb8b20();
    void FUN_00bbfe80();
    void SetSubject(u32_s00b328e0 subject);
    __forceinline void FUN_00bc8040() { ::FUN_00bc8040((WE**)this); }
    __forceinline void FUN_00bc8200() { ::FUN_00bc8200((WE**)this); }
    void FUN_00bc83f0();
    void FUN_00c2e4e0();
    void FUN_00cd56e0();
    void FUN_00cf8fd0();
    void FUN_00d392f0();
    void FUN_00dd8da0(u32_s00b328e0 visible);
    void FUN_00e15a10(u32_s00b328e0 mode);
    void FUN_00e180d0();
    void FUN_00e18340();
    void FUN_00fdbee0();
    void FUN_00fdc710();
    void FUN_00fe0160();
    void FUN_00fe0570();
    void TransitionFromLoadToSolar();
    SpaceTool* FUN_00ac79d0();
    void FUN_00ac7a40(u32_s00b328e0 container);
}; } using ::Ns00aeb3e0::SpaceTool;
static __forceinline SpaceTool* GamePersistenceManagerOps() { return (SpaceTool*)::SP::GamePersistenceManager(); }
static __forceinline SpaceTool* StarManagerOps() { return (SpaceTool*)::SP::StarManager(); }
static __forceinline SpaceTool* PlanetModelOps() { return (SpaceTool*)::SP::PlanetModel(); }
static __forceinline SpaceTool* FruitManagerOps() { return (SpaceTool*)::SP::FruitManager(); }
static __forceinline SpaceTool* SpeciesRelationshipManagerOps() { return (SpaceTool*)::SP::SpeciesRelationshipManager(); }
static __forceinline SpaceTool* GonzagoPhysicsOps() { return (SpaceTool*)::SP::GonzagoPhysics(); }
static __forceinline SpaceTool* NounManagerOps() { return (SpaceTool*)::SP::NounManager(); }
static __forceinline SpaceTool* GameViewManagerOps() { return (SpaceTool*)::SP::GameViewManager(); }
static __forceinline SpaceTool* PlantSpeciesManagerOps() { return (SpaceTool*)::SP::PlantSpeciesManager(); }
static __forceinline SpaceTool* BundleManagerOps() { return (SpaceTool*)::SP::BundleManager(); }
static __forceinline SpaceTool* CastingManagerOps() { return (SpaceTool*)::SP::CastingManager(); }
static __forceinline SpaceTool* TerraformingManagerOps() { return (SpaceTool*)::SP::TerraformingManager(); }
static __forceinline SpaceTool* TimelineOps() { return (SpaceTool*)::SP::Timeline(); }
static __forceinline SpaceTool* ObstacleManagerOps() { return (SpaceTool*)::SP::ObstacleManager(); }
static __forceinline SpaceTool* GamePlantManagerOps() { return (SpaceTool*)::SP::GamePlantManager(); }
static __forceinline SpaceTool* GamePathManagerOps() { return (SpaceTool*)::SP::GamePathManager(); }
static __forceinline SpaceTool* GetCommManagerOps() { return (SpaceTool*)::SP::GetCommManager(); }
static __forceinline SpaceTool* PlanetImpostorManagerOps() { return (SpaceTool*)::SP::PlanetImpostorManager(); }
static __forceinline SpaceTool* EventLogOps() { return (SpaceTool*)::SP::EventLog(); }
// getters defined in SPLinkAccessors.cpp and SPClassGetters.cpp
namespace SP {
extern "C" void* GetUiCtl() throw(...);                   // 0x00b3d490
extern "C" void* TribeMissionManager() throw(...);        // 0x00cd3440
extern "C" void* GetCreatureMissionManager() throw(...);  // 0x00d37cb0
extern "C" void* AppModeSpace() throw(...);               // 0x00fd9c60
}
SpaceTool* FUN_0067dcc0();                             // 0x0067dcc0
static __forceinline SpaceTool* UiCtlOps() { return (SpaceTool*)::SP::GetUiCtl(); }
static __forceinline SpaceTool* TribeMissionOps() { return (SpaceTool*)::SP::TribeMissionManager(); }
static __forceinline SpaceTool* CreatureMissionOps() { return (SpaceTool*)::SP::GetCreatureMissionManager(); }
static __forceinline SpaceTool* AppModeSpaceOps() { return (SpaceTool*)::SP::AppModeSpace(); }
SpaceTool* FUN_00bc8000();
void FUN_00ba51f0();
void FUN_00e3c760();
void FUN_01021960(int mode);
struct BioElemSort_010219b0;
void FUN_010219b0(int a, BioElemSort_010219b0* b);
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

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
typedef unsigned int u32_s00b328e0;
}

namespace ns00b328e0 {
enum {
    kMode00 = 0x1654c00, kMode01 = 0x1654c01, kMode02 = 0x1654c02,
    kMode03 = 0x1654c03, kMode04 = 0x1654c04, kMode05 = 0x1654c05,
    kMode10 = 0x1654c10, kNoMode = 0xdbdba1
};
}

namespace ns00b328e0 {
void FUN_00b328e0(int mode);
}

// @ 0x00b328e0
__declspec(noinline) void ns00b328e0::FUN_00b328e0(int mode)
{
    if (::SP::sAppProperties->BoolProp(0x66439bf9)) {
        bool active;
        switch ((u32_s00b328e0)mode - kMode00) {
        case 0:
        case 1:
        case 2:
            active = true;
            break;
        case 3:
        case 4:
        case 5:
            active = false;
            break;
        default:
            active = false;
            break;
        }
        ::SP::sAppProperties->SetBoolProperty(0xc3f9e250, active);
    }
    UiCtlOps()->FUN_00ae7df0((u32_s00b328e0)mode);
    EventLogOps()->FUN_00dd8da0(0);
}

// @ 0x00b32970
void FUN_00b32970(u32_s00b328e0 fromMode, int mode)
{
    vcall0_s00b328e0(((int*)SP::TextureManager()), 0x18);

    if (EventLogOps() != 0) {
        EventLogOps()->FUN_00dd8da0(1);
        if (fromMode != kNoMode_s00b328e0)
            (::SP::EventLog())->clear_events();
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

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
SpaceTool* FUN_00bc8000();
}

namespace ns00b328e0 {
void FUN_00b32a10(u32_s00b328e0 prevMode, u32_s00b328e0 nextMode);
}

// @ 0x00b32a10
__declspec(noinline) void ns00b328e0::FUN_00b32a10(u32_s00b328e0 prevMode, u32_s00b328e0 nextMode)
{
    if (::SP::sAppProperties->BoolProp(0x66439bf9))
        ::SP::sAppProperties->SetBoolProperty(0xc3f9e250, false);
    PlanetImpostorManagerOps()->FUN_00b7dec0();
    ((SpaceTool*)::SP::BlobShadowManager())->FUN_00ac7080();
    FUN_00bc8000()->FUN_00bc83f0();
    UiCtlOps()->FUN_00ae7de0();
    if (prevMode != kNoMode && nextMode != kNoMode && prevMode != kMode10 && nextMode != kMode10)
        GetCommManagerOps()->FUN_00aeb700();
}

// Declarations the functions below use (from _at_00b30000.cpp).
extern float g_15695fc;

extern float DAT_0167ec30;

extern float DAT_0167ec34;

extern float DAT_0167ec38;

extern float DAT_0167ec3c;

extern float DAT_0167ec40;

extern float DAT_0167ec44;

extern float DAT_0167ec48;

extern float DAT_0167ec4c;

extern float DAT_0167eb90;

extern float DAT_0167eb94;

extern float kEmptyBoundsMin;

extern float DAT_01461154;

extern float DAT_013f51ac;

namespace ns00b328e0 {
struct VObj_s00b328e0 { };
}

namespace ns00b328e0 {
static inline void* vcall0_s328(void* p, int slot)
{
    typedef void* (VObj_s00b328e0::*PMF)();
    PMF f; *(void**)&f = ((void**)*(void***)p)[slot / 4];
    return (((VObj_s00b328e0*)p)->*f)();
}
}

namespace ns00b328e0 {
void FUN_00b32aa0();
}

extern float DAT_0167eb8c;

// @ 0x00b32aa0
__declspec(noinline) void ns00b328e0::FUN_00b32aa0()
{
    PlanetImpostorManagerOps()->FUN_00b7dec0();
    GamePathManagerOps()->FUN_00ac4f50();
    GamePathManagerOps()->FUN_00ac1500();
    vcall0_s328(SP::BehaviorManager(), 0x30);
    GetCommManagerOps()->FUN_00aeb700();
    GamePlantManagerOps()->FUN_00b2f710();
    ObstacleManagerOps()->FUN_00b79a50();
    TimelineOps()->FUN_00e18340();
    if (EventLogOps() != 0) (::SP::EventLog())->clear_events();
}

// @ 0x00b32b20
void FUN_00b32b20()
{
    char* p = ((WindowManager_s00b328e0*)::SP::WindowManager())->FUN_04();
    Window_s00b328e0* win = p ? (Window_s00b328e0*)(p - 4) : 0;
    win->mWindowClosed = 0;

    FUN_00ba51f0();
    FUN_00e3c760();
    TerraformingManagerOps()->FUN_00bbfe80();
    CastingManagerOps()->FUN_00acd210();
    CastingManagerOps()->FUN_00ad0bd0();
    vcall0_s00b328e0(BundleManagerOps(), 0x64);
    PlantSpeciesManagerOps()->FUN_00b8ff60();
    GameViewManagerOps()->FUN_00b33dd0();
    (::SP::EventLog())->clear_events();
    NounManagerOps()->FUN_00b26600();
    vcall0_s00b328e0(GonzagoPhysicsOps(), 0x10);
    SpeciesRelationshipManagerOps()->Run_00ba3310();
    FruitManagerOps()->FUN_00b0c190(1);
    PlanetModelOps()->FUN_00b8d2f0();

    ShutdownBackgroundSimulator();
    FUN_01021960(-1);
    FUN_010219b0(0, 0);

    StarManagerOps()->FUN_00ba70b0();
    FUN_00bc8000()->FUN_00bc8040();
    CreateLayoutManager()->ClearBucketChains();
    StarManagerOps()->FUN_00bad810();
    StarManagerOps()->FUN_00bb8b20();
    StarManagerOps()->FUN_00bb7620();
    DestroyVarList();
    GamePersistenceManagerOps()->FUN_00b267c0(0);
}

// ---- support for 0x00b338f0 / 0x00b33970 (slice s00b335d0) ----
typedef unsigned int u32_s00b335d0;

struct TFn1_s00b335d0 { void f(); };                       // 0x00bb8b20
struct TFn2_s00b335d0 { int f(); };                        // 0x00bb9b80
struct StarManager_s00b335d0 {
    char  mPad[0xf0];
    int*  mpBegin;                    // +0xf0
    int*  mpEnd;                      // +0xf4
};
struct cModeTuning {
    void FUN_00e44200(int);
    void UpdateFromGameMode(void*);
    void SetSubject(void*);
};
#define VSLOT_s00b335d0(p, off, T) ((T)(*(void***)(p))[(off) / 4])
#define TCV_s00b335d0(fn)    ((void (__thiscall*)(void*))(fn))
#define TCVp_s00b335d0(fn)    ((void (__thiscall*)(void*, void*))(fn))
void __cdecl FUN_00e15b60();
extern void* gEditorModeInstance;                                   // 0x015e4ef0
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
// The state after v. Static as in SPGonzago/_at_00b318d0_b.cpp (0x00b32890): cl passes v in eax.
static int NextStateEnum(int v)
{
    switch (v) {
    case 0x1654c00: return 0x1654c01;
    case 0x1654c01: return 0x1654c02;
    case 0x1654c02: return 0x1654c04;
    case 0x1654c04: return 0x1654c05;
    default:        return -1;
    }
}
// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
} void FUN_00e4bc70(); namespace ns00b328e0 { using ::FUN_00e4bc70;
}

namespace ns00b328e0 {
void FUN_00b32c60(int mode);
}

// @ 0x00b32c60
__declspec(noinline) void ns00b328e0::FUN_00b32c60(int mode)
{
    if (mode == kMode10) FUN_00e4bc70();
    PlanetImpostorManagerOps()->FUN_00b7dec0();
    GamePathManagerOps()->FUN_00ac4f50();
    GamePathManagerOps()->FUN_00ac1500();
    vcall0_s328(SP::BehaviorManager(), 0x30);
    GetCommManagerOps()->FUN_00aeb700();
    GamePlantManagerOps()->FUN_00b2f710();
    ObstacleManagerOps()->FUN_00b79a50();
    TimelineOps()->FUN_00e18340();
}

// Declarations the functions below use (from _at_00b30000.cpp).

namespace ns00b328e0 {
using ::FUN_00ba51f0;
}

namespace ns00b328e0 {
using ::FUN_00e3c760;
}

namespace ns00b328e0 {
using ::FUN_01021960;
}

namespace ns00b328e0 {
using ::FUN_010219b0;
}

namespace ns00b328e0 {
void FUN_00b32ce0();
}

// @ 0x00b32ce0
void ns00b328e0::FUN_00b32ce0()
{
    FUN_00ba51f0();
    FUN_00e3c760();
    TerraformingManagerOps()->FUN_00bbfe80();
    CastingManagerOps()->FUN_00acd210();
    CastingManagerOps()->FUN_00ad0bd0();
    vcall0_s328(BundleManagerOps(), 0x64);
    PlantSpeciesManagerOps()->FUN_00b8ff60();
    GameViewManagerOps()->FUN_00b33dd0();
    (::SP::EventLog())->clear_events();
    NounManagerOps()->FUN_00b26600();
    vcall0_s328(GonzagoPhysicsOps(), 0x10);
    SpeciesRelationshipManagerOps()->Run_00ba3310();
    FruitManagerOps()->FUN_00b0c190(1);
    PlanetModelOps()->FUN_00b8d2f0();
    ShutdownBackgroundSimulator();
    FUN_01021960(-1);
    FUN_010219b0(0, 0);
    StarManagerOps()->FUN_00ba70b0();
    FUN_00bc8000()->FUN_00bc8040();
    CreateLayoutManager()->ClearBucketChains();
    DestroyVarList();
}

// Declarations the functions below use (from _at_00b30000.cpp).
extern float g_15695fc;

extern float DAT_0167ec30;

extern float DAT_0167ec34;

extern float DAT_0167ec38;

extern float DAT_0167ec3c;

extern float DAT_0167ec40;

extern float DAT_0167ec44;

extern float DAT_0167ec48;

extern float DAT_0167ec4c;

extern float DAT_0167eb90;

extern float DAT_0167eb94;

extern float kEmptyBoundsMin;

extern float DAT_01461154;

extern float DAT_013f51ac;

namespace ns00b328e0 {
void FUN_00bcb6c0();
}

namespace ns00b328e0 {
static inline void vcall1_s328(void* p, int slot, u32_s00b328e0 a)
{
    typedef void (VObj_s00b328e0::*PMF)(u32_s00b328e0);
    PMF f; *(void**)&f = ((void**)*(void***)p)[slot / 4];
    (((VObj_s00b328e0*)p)->*f)(a);
}
}

namespace ns00b328e0 {
void FUN_00b32dd0(u32_s00b328e0 mode);
}

extern float DAT_0167eb8c;

// @ 0x00b32dd0
__declspec(noinline) void ns00b328e0::FUN_00b32dd0(u32_s00b328e0 mode)
{
    FUN_00bcb6c0();
    StarManagerOps()->SetIfType(mode);
    StartBackgroundSim();
    GetCommManagerOps()->FUN_00aeb680(mode);
    if (mode != kMode10) CastingManagerOps()->FUN_00ad2560(mode);
    TimelineOps()->FUN_00e15a10(mode);
    if (mode != kMode00) GameViewManagerOps()->FUN_00b33d40(mode);
    vcall1_s328(GonzagoPhysicsOps(), 0x14, mode);
    PlantSpeciesManagerOps()->FUN_00b90480();
    vcall0_s328(gEditorModeInstance, 0x50);
    FUN_00bc8000()->FUN_00bc8200();
    CreateLayoutManager()->BuildTables();
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
typedef unsigned char u8_s00b328e0;
}


namespace ns00b328e0 {
struct AppMode_s00b328e0 { u8_s00b328e0 pad00[0x88]; u8_s00b328e0 mSpacePending; };
}

namespace ns00b328e0 {
void FUN_00b32e80(int mode);
}

// @ 0x00b32e80
void ns00b328e0::FUN_00b32e80(int mode)
{
    PlanetImpostorManagerOps()->FUN_00b7dec0();
    vcall0_s328(BundleManagerOps(), 0x60);
    GamePathManagerOps()->FUN_00ac1500();
    if (mode != kMode00) GameViewManagerOps()->FUN_00b33d40((u32_s00b328e0)mode);
    PlanetModelOps()->FUN_00b7f390((u32_s00b328e0)mode);
    TerraformingManagerOps()->SetSubject((u32_s00b328e0)mode);
    GamePlantManagerOps()->FUN_00b2f680((u32_s00b328e0)mode);
    FruitManagerOps()->FUN_00b0c520((u32_s00b328e0)mode);
    GamePersistenceManagerOps()->FUN_00b267c0(0);
    switch ((u32_s00b328e0)mode - kMode00) {
    case 0x1654c01 - kMode00: case 0x1654c02 - kMode00: case 0x1654c04 - kMode00:
        ObstacleManagerOps()->FUN_00b79aa0(); break;
    case 0x1654c05 - kMode00:
        ((AppMode_s00b328e0*)::SP::AppModeSpace())->mSpacePending = 0;
        AppModeSpaceOps()->FUN_00fe0570();
        ObstacleManagerOps()->FUN_00b79aa0(); break;
    case 0x1654c03 - kMode00: case 0: return;
    }
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b32f60(int mode);
}

// @ 0x00b32f60
__declspec(noinline) void ns00b328e0::FUN_00b32f60(int mode)
{
    StartBackgroundSim();
    u32_s00b328e0 mapped;
    switch (mode) {
    case kMode00: mapped = kMode01; break;
    case kMode01: mapped = kMode02; break;
    case kMode02: mapped = kMode04; break;
    case kMode04: mapped = kMode05; break;
    default: mapped = 0xffffffff; break;
    }
    GetCommManagerOps()->FUN_00aeb680(mapped);
    CastingManagerOps()->FUN_00ad2560(mapped);
    GameViewManagerOps()->FUN_00b33d40(mapped);
    PlantSpeciesManagerOps()->FUN_00b90480();
    vcall1_s328(GonzagoPhysicsOps(), 0x14, mapped);
    StarManagerOps()->SetIfType(mapped);
    TimelineOps()->FUN_00e180d0();
    SpaceTool* editor = BundleManagerOps();
    u32_s00b328e0 nouns = (u32_s00b328e0)editor->FUN_00ac79d0();
    BundleManagerOps()->FUN_00ac7a40(nouns);
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b33030(int mode);
}

// @ 0x00b33030
void ns00b328e0::FUN_00b33030(int mode)
{
    PlanetModelOps()->FUN_00b7f390((u32_s00b328e0)mode);
    TerraformingManagerOps()->SetSubject((u32_s00b328e0)mode);
    GamePlantManagerOps()->FUN_00b2f680((u32_s00b328e0)mode);
    FruitManagerOps()->FUN_00b0c520((u32_s00b328e0)mode);
    if (mode > kMode01) vcall0_s328(BundleManagerOps(), 0x60);
    switch (mode) {
    case kMode01: case kMode02: case kMode04:
        ObstacleManagerOps()->FUN_00b79aa0(); break;
    case kMode05:
        ObstacleManagerOps()->FUN_00b79aa0();
        ((AppMode_s00b328e0*)::SP::AppModeSpace())->mSpacePending = 1;
        AppModeSpaceOps()->FUN_00fe0160(); break;
    }
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b330e0(u32_s00b328e0 mode);
}

// @ 0x00b330e0
__declspec(noinline) void ns00b328e0::FUN_00b330e0(u32_s00b328e0 mode)
{
    FUN_00bcb6c0();
    GetCommManagerOps()->FUN_00aeb680(mode);
    GameViewManagerOps()->FUN_00b33d40(mode);
    PlantSpeciesManagerOps()->FUN_00b90480();
    vcall1_s328(GonzagoPhysicsOps(), 0x14, mode);
    TimelineOps()->FUN_00e15a10(mode);
}

// Declarations the functions below use (from _at_00b30000.cpp).

namespace ns00b328e0 {

}


namespace ns00b328e0 {
} unsigned int FUN_00d004b0(); namespace ns00b328e0 { using ::FUN_00d004b0;
}

namespace ns00b328e0 {

}

int GetUniverseContext();   // 0x01021080

namespace ns00b328e0 {
void FUN_00b33130(int mode);
}

// @ 0x00b33130
void ns00b328e0::FUN_00b33130(int mode)
{
    (::SP::EventLog())->clear_events();
    if (mode != kMode05) StartBackgroundSim();
    GamePathManagerOps()->FUN_00ac1500();
    FruitManagerOps()->FUN_00b0c520((u32_s00b328e0)mode);
    TerraformingManagerOps()->SetSubject((u32_s00b328e0)mode);
    GamePlantManagerOps()->FUN_00b2f680((u32_s00b328e0)mode);
    PlanetModelOps()->FUN_00b7f390((u32_s00b328e0)mode);
    switch (mode) {
    case kMode01: {
        CastingManagerOps()->FUN_00ad2560((u32_s00b328e0)mode);
        GonzagoPhysicsOps()->FUN_00b3d7a0();
        ObstacleManagerOps()->FUN_00b79aa0();
        SpaceTool* owner = CreatureMissionOps();
        SpaceTool* strategy = ((SpaceTool*)CreatureModeStrategy());
        if (owner == 0 && strategy != 0) strategy->FUN_00d392f0();
        break;
    }
    case kMode02: {
        CastingManagerOps()->FUN_00ad2560((u32_s00b328e0)mode);
        GonzagoPhysicsOps()->FUN_00b3d7a0();
        ObstacleManagerOps()->FUN_00b79aa0();
        SpaceTool* owner = TribeMissionOps();
        SpaceTool* strategy = (SpaceTool *)SP::TribeModeStrategy();
        if (owner == 0 && strategy != 0) strategy->FUN_00cd56e0();
        break;
    }
    case kMode04: {
        CastingManagerOps()->FUN_00acd210();
        CastingManagerOps()->FUN_00ad2560((u32_s00b328e0)mode);
        GonzagoPhysicsOps()->FUN_00b3d7a0();
        ObstacleManagerOps()->FUN_00b79aa0();
        SpaceTool* owner = (SpaceTool *)FUN_00d004b0();
        SpaceTool* strategy = ((SpaceTool*)CivModeStrategy());
        if (owner == 0 && strategy != 0) strategy->FUN_00cf8fd0();
        break;
    }
    case kMode05: {
        CastingManagerOps()->FUN_00acd210();
        CastingManagerOps()->FUN_00ad2560((u32_s00b328e0)mode);
        int ctx = GetUniverseContext();
        switch (ctx) {
        case 0: AppModeSpaceOps()->FUN_00fdc710(); break;
        case 1: AppModeSpaceOps()->TransitionFromLoadToSolar(); break;
        case 2: AppModeSpaceOps()->FUN_00fdbee0(); break;
        }
        break;
    }
    case kMode10:
        GonzagoPhysicsOps()->FUN_00b3d7a0();
        ObstacleManagerOps()->FUN_00b79aa0();
        break;
    }
    vcall0_s328(BundleManagerOps(), 0x60);
    GamePersistenceManagerOps()->FUN_00b267c0(0);
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b33350(int mode);
}

// @ 0x00b33350
__declspec(noinline) void ns00b328e0::FUN_00b33350(int mode)
{
    FUN_00ba51f0();
    FUN_00e3c760();
    GamePathManagerOps()->FUN_00ac4f50();
    vcall0_s328(BundleManagerOps(), 0x5c);
    GetCommManagerOps()->FUN_00aeb700();
    GameViewManagerOps()->FUN_00b33d00();
    (::SP::EventLog())->clear_events();
    GonzagoPhysicsOps()->FUN_00b4b7b0();
    ((SpaceTool*)::SP::Adjectives())->FUN_00c2e4e0();
    TimelineOps()->FUN_00e18340();
    switch ((u32_s00b328e0)mode - kMode00) {
    case 0: case 1: case 2: case 4: case 5: case 16:
        PlantSpeciesManagerOps()->FUN_00b8ff60();
        GamePlantManagerOps()->FUN_00b2f710();
        ObstacleManagerOps()->FUN_00b79a50();
        TerraformingManagerOps()->FUN_00bbfe80();
        PlanetModelOps()->FUN_00b8d2f0(); break;
    case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
    }
    NounManagerOps()->FUN_00b26320();
    switch ((u32_s00b328e0)mode - kMode00) {
    case 0: case 1: case 2: case 4: case 5: case 16:
        FruitManagerOps()->FUN_00b0c190(1); break;
    case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
    }
    ShutdownBackgroundSimulator();
    switch (mode) {
    case kMode01: case kMode02: case kMode04:
        FUN_01021960(-1); FUN_010219b0(0, 0); break;
    }
    vcall0_s328(StarManagerOps(), 0x50);
    FUN_00bc8000()->FUN_00bc8200();
    CreateLayoutManager()->BuildTables();
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b334e0();
}

// @ 0x00b334e0
__declspec(noinline) void ns00b328e0::FUN_00b334e0()
{
    FUN_00bcb6c0();
    GameViewManagerOps()->FUN_00b33d40(kMode10);
    vcall1_s328(GonzagoPhysicsOps(), 0x14, kMode10);
    PlantSpeciesManagerOps()->FUN_00b90480();
    vcall0_s328(gEditorModeInstance, 0x50);
    FUN_00bc8000()->FUN_00bc8200();
    CreateLayoutManager()->BuildTables();
}

// Declarations the functions below use (from _at_00b30000.cpp).
namespace ns00b328e0 {
void FUN_00b33540();
}

// @ 0x00b33540
void ns00b328e0::FUN_00b33540()
{
    PlanetImpostorManagerOps()->FUN_00b7dec0();
    vcall0_s328(BundleManagerOps(), 0x60);
    GamePathManagerOps()->FUN_00ac1500();
    GameViewManagerOps()->FUN_00b33d40(kMode10);
    PlanetModelOps()->FUN_00b7f390(kMode10);
    TerraformingManagerOps()->SetSubject(kMode10);
    GamePlantManagerOps()->FUN_00b2f680(kMode10);
    FruitManagerOps()->FUN_00b0c520(kMode10);
    GamePersistenceManagerOps()->FUN_00b267c0(0);
}
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cGamePersistenceManager; }
namespace SP { SP::cGamePersistenceManager * GamePersistenceManager(); }
void __cdecl FUN_00b338f0();   // SPEngine/_at_00b338f0.cpp

// @ 0x00b33970
void __cdecl FUN_00b33970(void* from, void* to)
{
    int fromv = (int)from;
    int tov = (int)to;
    bool dl = IsFrontState_s00b335d0(fromv);
    bool cl = IsFrontState_s00b335d0(tov);
    bool f1c = dl && tov == 0xdbdba1;
    bool f20 = cl && fromv == 0xdbdba1;
    bool f0f = fromv == 0x2ccd1d2 && tov == 0xdbdba1;
    bool f10 = fromv == 0xdbdba1 && tov == 0x2ccd1d2;
    bool f16 = tov == 0x1654c08;
    bool f17 = fromv == 0x1654c08;
    bool f12 = dl && cl && tov == NextStateEnum(fromv);
    bool f13 = ((fromv == 0x2ccd1d2 || fromv == -1) && cl) || (fromv == 0x1654c11 && tov == 0x1654c00);
    bool f14 = dl && tov == 0x2ccd1d2;
    bool f15 = dl && tov == -1;
    bool fbl = fromv == -1;
    bool f11 = fromv == 0x1654c05 && tov == 0x1654c10;

    ns00b328e0::FUN_00b32a10(fromv, tov);
    ns00b328e0::FUN_00b328e0(tov);
    ((cModeTuning*)::SP::Adjectives())->FUN_00e44200(0);
    ((cModeTuning*)::SP::ObstacleManager())->UpdateFromGameMode(to);
    TCV_s00b335d0(CallHolder18)(SP::GameInputManager());
    if (fbl)
        FUN_00b338f0();
    if (f1c) {
        if (fromv != 0x1654c00) {
            void* o = ::SP::GameViewManager();
            VSLOT_s00b335d0(o, 0x18, void(__thiscall*)(void*))(o);
        }
        TCV_s00b335d0(FUN_00e15b60)(TimelineOps());
    }
    if (f20) {
        if (tov != 0x1654c00) {
            void* o = ::SP::GameViewManager();
            VSLOT_s00b335d0(o, 0x14, void(__thiscall*)(void*))(o);
        }
    }
    if (f0f)
        VSLOT_s00b335d0(gEditorModeInstance, 0x58, void(__thiscall*)(void*))(gEditorModeInstance);
    if (f10)
        VSLOT_s00b335d0(gEditorModeInstance, 0x54, void(__thiscall*)(void*))(gEditorModeInstance);
    if (f11)
        ns00b328e0::FUN_00b334e0();
    if (f16)
        ns00b328e0::FUN_00b33350(fromv);
    if (f17)
        ns00b328e0::FUN_00b330e0(tov);
    if (f12)
        ns00b328e0::FUN_00b32f60(fromv);
    if (f13)
        ns00b328e0::FUN_00b32dd0(tov);
    if (f14)
        ((void (__cdecl*)(int))ns00b328e0::FUN_00b32aa0)(fromv);  // takes the state but ignores it
    if (f15)
        ns00b328e0::FUN_00b32c60(fromv);
}
