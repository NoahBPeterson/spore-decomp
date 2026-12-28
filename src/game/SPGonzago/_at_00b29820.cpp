// Functions near 0x00b29820 whose own source file is not known yet.
#include "types.h"
#include <stddef.h>
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cGameTimeManager.h"
#include "SP/cSPUIEventLog.h"
#include "EA/Messaging/Server.h"
#include "eastl/string.h"

// Callees, by the names their definitions have.
struct WideStr { void DeallocateSelf(); };                          // 0x00933960
void SP_SomethingAllSaveAreas();                                   // 0x006b2350
void __cdecl FUN_006b4840v();                                      // 0x006b4840
struct SimSingleton { void ShutdownEntries(); };                   // 0x00ae5930
extern SimSingleton* g_SimSingleton;                               // 0x0167a60c
namespace Ns00ae4fd0 { struct SimSingleton_s00ae4fd0 { SimSingleton_s00ae4fd0(); }; }   // 0x00ae5c30
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20);   // 0x00b21340
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();               // 0x00cd7d10
extern "C" void Fn_00d3d420() throw(...);                          // 0x00d3d420
struct Owner; struct Src;
void FUN_00acdff0(Owner*, Src*);                                   // 0x00acdff0
extern "C" void FUN_00b1e500() throw(...);                         // 0x00b1e500
struct cSPUICursorManager {
    int  FUN_008013b0();                                           // 0x008013b0, the current cursor
    bool FindGlobal(uint32_t cursor);                              // 0x00801b60, sets it
};
extern "C" char __cdecl FUN_00809db0(void* where, const void* key) throw(...);   // 0x00809db0
namespace SP { extern "C" void* StatusDisplay() throw(...); }      // 0x0067de40
void* GetPlayerHomePlanet();                                       // 0x01021370
int GetUniverseContext();                                          // 0x01021080
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };      // 0x00ecdba0
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int mode); };           // 0x00bb9ad0
namespace n00bb9950 {
struct cStarRecord { void SetFlags(uint32_t mask, bool on); };     // 0x00bb9b00
class cStarManager { public: void* GetCachedInventoryItem(); };    // 0x00bb9950
}
class cSPUILayoutManager_s00ba_a930 { public: uint8_t MergeFeedback(); };        // 0x00baad00
namespace s00b25c30 { class cSPUITimeline { public: void FUN_00b26790(); }; }     // 0x00b26790
namespace s00b27ee0 { struct GameModeSave { uint8_t FUN_00b282e0(); uint8_t FUN_00b28750(); }; }   // 0x00b282e0, 0x00b28750
namespace s00b28da0 { void __fastcall FUN_00b28ec0(void* self, void* dummy, const void* name, uint8_t flag); }   // 0x00b28ec0
namespace eastl {
struct allocator_s0057_bfb0;
template <typename T, typename A> class basic_string_s0057_bfb0;
basic_string_s0057_bfb0<wchar_t, allocator_s0057_bfb0> operator+(const basic_string_s0057_bfb0<wchar_t, allocator_s0057_bfb0>&, const wchar_t*);   // 0x0057cba0
struct string16_s00d18860;
}
typedef eastl::string16_s00d18860 wstring;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void  operator delete[](void* p);                                                                            // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }

struct wstringO;
struct eastl::string16_s00d18860 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    typedef eastl::basic_string<wchar_t, eastl::allocator> RealString;
    __forceinline wstring& assign(const wchar_t* b, const wchar_t* e) { ((RealString*)this)->assign(b, e); return *this; }
    // noalias: retail's compiler saw that the call does not keep the result's address
    __declspec(noalias) wstring substr(unsigned pos, unsigned n) const;   // 0x00453d20 (sret, thiscall, ret 0xc)
    // operator=, out of line
    __forceinline void assignO(const wstring& x) { ((RealString*)this)->assign((const RealString&)x); }
    __forceinline void assignO(const wstringO& x) { ((RealString*)this)->assign((const RealString&)x); }
    ~string16_s00d18860() {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    wstring& operator=(const wstring& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline wstring& operator=(const wchar_t* p) {
        const wchar_t* e = p;
        while (*e)
            ++e;
        return assign(p, p + (e - p));
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
    const wchar_t* c_str() const { return mpBegin; }
};

struct wstringO {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    ~wstringO() { ((WideStr*)this)->DeallocateSelf(); }
    const wchar_t* c_str() const { return mpBegin; }
};
// The same callees with a result whose destructor stays out of line, as at the timed save.
typedef void (wstring::*SubstrFn)(wstringO* result, unsigned, unsigned) const;
typedef eastl::basic_string_s0057_bfb0<wchar_t, eastl::allocator_s0057_bfb0> PlusString;
typedef PlusString (__cdecl* PlusDecl)(const PlusString&, const wchar_t*);
typedef wstring (__cdecl* PlusFn)(const wstring&, const wchar_t*);
typedef wstringO (__cdecl* PlusOFn)(const wstring&, const wchar_t*);

extern char gSaveEnabled;                                          // 0x015689ac
extern int  gSavedCursor;                                          // 0x0167df10
extern wstring sDefaultSavedGameFilename;                          // 0x0167df60
extern const wchar_t* const sSaveExtension;                        // 0x015689a8 (L".spo")

namespace EA {
class Stopwatch {
public:
    __int64 GetElapsedTimeCycles() const;                              // 0x0093a3a0 (PDB name uncertain)
    float GetElapsedTimeFloat() const { return (float)(int64_t)GetElapsedTimeCycles() * mfStopwatchCyclesToUnitsCoefficient; }
    void Restart();                                                // 0x00571e80
    void Stop();                                                   // 0x0093a2e0
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};
}
extern EA::Stopwatch gSaveDelayTimer;                              // 0x0167df88 (1500 ms)
extern EA::Stopwatch gSaveTimer;                                   // 0x0167df70 (1000 ms, ticks until the save)

struct cPlanetRecord {
    uint32_t pad00[6];
    wstring  mName;                                                // +0x18 (what 0x00ecdba0 returns)
    uint32_t pad28;
    uint32_t mFlags;                                               // +0x2c
    __forceinline const wstring& GetName() const { return *(const wstring*)((AvatarNameObj_s00ec_dba0*)this)->GetName(); }
};

struct cSPLivingUniverse {
    static __forceinline cPlanetRecord* GetPlayerHomePlanet() { return (cPlanetRecord*)::GetPlayerHomePlanet(); }
    static __forceinline int GetUniverseContext() { return ::GetUniverseContext(); }
};

using SP::GetCurrentGameMode;

struct IMessageServer {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void Send(uint32_t id, const void* data, int flags);   // +0x14
    virtual void Post(uint32_t id, int a, int b, int c);           // +0x18
};
__forceinline IMessageServer* MessageServer() { return (IMessageServer*)SP::MessageServer(); }

cSPUICursorManager* UIManagerAccessor();                           // 0x0067cab0
struct ICaptionService {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void c10(); virtual void c11(); virtual void c12();
    virtual void SetText(const wchar_t* text, int flag);           // +0x34
};
struct IServiceRoot {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4();
    virtual void r5(); virtual void r6(); virtual void r7();
    virtual ICaptionService* GetCaptionService();                  // +0x20
};
__forceinline IServiceRoot* GetStatusDisplay() { return (IServiceRoot*)SP::StatusDisplay(); }

struct cStarRecord {
    __forceinline void SetStage(int mode) { ((cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(mode); }
    __forceinline void SetFlags(uint32_t mask, bool on) { ((n00bb9950::cStarRecord*)this)->SetFlags(mask, on); }
};
struct cStarManager {
    __forceinline bool CanSave() { return (bool&)(const uint8_t&)((cSPUILayoutManager_s00ba_a930*)this)->MergeFeedback(); }
    __forceinline cStarRecord* CurrentStar() { return (cStarRecord*)((n00bb9950::cStarManager*)this)->GetCachedInventoryItem(); }
};
__forceinline cStarManager* StarManager() { return (cStarManager*)SP::StarManager(); }

namespace SP { cGameNounManager* NounManager(); }                    // 0x00b3d300
struct GameDataVectorHeader { uint32_t mUnknown00; uint32_t* mpBegin; uint32_t* mpEnd; };

#define V(n) virtual void s##n();
struct IPlanetObject {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    virtual void Refresh();                                        // slot 33 (+0x84)
};
#undef V
struct cPlanetModelObj {
    uint32_t pad0[9];
    IPlanetObject* mpObject;                                       // +0x24
};
__forceinline cPlanetModelObj* PlanetModel() { return (cPlanetModelObj*)SP::PlanetModel(); }

struct tCalloutConfig;
struct tResultKey;
namespace UI { __forceinline void CalloutMessageBox(tCalloutConfig* cfg, tResultKey* key) { FUN_00809db0(cfg, key); } }

extern tCalloutConfig gCalloutConfigTimer;                         // 0x01568a7c
extern tCalloutConfig gCalloutConfigQuick;                         // 0x01568a84
extern tResultKey gResultOk;                                       // 0x01568a64
extern tResultKey gResultFail;                                     // 0x01568a70

namespace {

class cSaveGameHandler {
public:
    uint8_t pad00[0x45];
    bool    mbBusy;                                                // +0x45
    bool    mbLastSaveFailed;                                      // +0x46

    __forceinline void FUN_00b26790() { ((s00b25c30::cSPUITimeline*)this)->FUN_00b26790(); }
    __forceinline bool FUN_00b282e0() { return (bool&)(const uint8_t&)((s00b27ee0::GameModeSave*)this)->FUN_00b282e0(); }
    __forceinline bool FUN_00b28750() { return (bool&)(const uint8_t&)((s00b27ee0::GameModeSave*)this)->FUN_00b28750(); }
    __forceinline void FUN_00b28ec0(const wchar_t* name, bool flag)
    {
        ((void (__thiscall*)(void*, const wchar_t*, bool))&s00b28da0::FUN_00b28ec0)(this, name, flag);
    }

    static __forceinline unsigned CountGameData() {
        typedef GameDataVectorHeader* (__thiscall* GetVectorFn)(SP::cGameNounManager*, void*, void*, void*, void*, uint32_t);
        SP::cGameNounManager* const nounManager = SP::NounManager();
        GameDataVectorHeader* const vector = ((GetVectorFn)&FUN_00b21340)(nounManager, (void*)&CreateGameDataVector,
            (void*)&Fn_00d3d420, (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x018c43e8);
        uint32_t*& begin = vector->mpBegin;
        return (unsigned)((&begin)[1] - (&begin)[0]);
    }

    // Builds the save name from the home planet's name and appends the extension.
    static __forceinline void SetNameFromPlanet(cPlanetRecord* planet) {
        sDefaultSavedGameFilename = planet->GetName();
        sDefaultSavedGameFilename = ((PlusFn)(PlusDecl)&eastl::operator+)(sDefaultSavedGameFilename, sSaveExtension);
    }

    // Everything between the busy-cursor restore and the result callout; returns true when saved.
    __forceinline bool PerformSave() {
        const wchar_t* name = sDefaultSavedGameFilename.c_str();
        bool saved;
        if (StarManager()->CanSave() && FUN_00b282e0()) {
            if (name == 0)
                SetNameFromPlanet(cSPLivingUniverse::GetPlayerHomePlanet());
            else
                sDefaultSavedGameFilename = name;
            for (unsigned i = 0; i < sDefaultSavedGameFilename.size(); ++i) {
                if (sDefaultSavedGameFilename[i] == L'\\' || sDefaultSavedGameFilename[i] == L'/')
                    sDefaultSavedGameFilename[i] = L'_';
            }
            MessageServer()->Send(0x680c633, sDefaultSavedGameFilename.c_str(), 0);
            if (GetCurrentGameMode() != 0x1654c04 || CountGameData() > 1) {
                typedef Ns00ae4fd0::SimSingleton_s00ae4fd0 Instance;
                if (!g_SimSingleton) {
                    void* const memory = operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
                    g_SimSingleton = (SimSingleton*)(memory ? new (memory) Instance : 0);
                }
                g_SimSingleton->ShutdownEntries();
            }
            SP_SomethingAllSaveAreas();
            cStarRecord* star = StarManager()->CurrentStar();
            switch (GetCurrentGameMode()) {
            case 0x1654c00:
                star->SetStage(1);
                star->SetFlags(0x80, true);
                break;
            case 0x1654c01:
                star->SetStage(1);
                star->SetFlags(0x80, false);
                break;
            case 0x1654c02:
                star->SetStage(2);
                star->SetFlags(0x80, false);
                break;
            case 0x1654c04:
                star->SetStage(4);
                star->SetFlags(0x80, false);
                break;
            case 0x1654c05:
                star->SetStage(5);
                star->SetFlags(0x80, false);
                break;
            }
            star->SetFlags(2, true);
            cPlanetRecord* home = cSPLivingUniverse::GetPlayerHomePlanet();
            if (home)
                home->mFlags |= 1;
            FUN_006b4840v();
            if (PlanetModel()->mpObject) {
                cPlanetModelObj* pm = PlanetModel();
                IPlanetObject* obj = pm->mpObject;
                obj->Refresh();
            }
            FUN_00b28ec0(sDefaultSavedGameFilename.c_str(), true);
            FUN_006b4840v();
            saved = StarManager()->CanSave() ? FUN_00b28750() : false;
        } else {
            saved = false;
        }
        return saved;
    }

    // Saving is off in the space game while no universe is loaded.
    static __forceinline bool CannotSave() { return GetCurrentGameMode() == 0x1654c05 && !cSPLivingUniverse::GetUniverseContext(); }
    static __forceinline void PostCannotSave() { SP::EventLog()->PostFeedbackEvent(0x6251278c, 0x131a9f54, 0, 0, 1, 0); }

    bool HandleMessage(uint32_t messageID, void* data);
};

// @ 0x00b29820
// Saves the game: a save request starts a short timer with a busy cursor, whose tick then saves; the quick save does it at once.
bool cSaveGameHandler::HandleMessage(uint32_t messageID, void* data)
{
    switch (messageID) {
    case 0x62d91c2:
        FUN_00b26790();
        return false;
    case 0x1cd20f0:
        if (gSaveTimer.mnStartTime == 0 && gSaveEnabled && !mbBusy) {
            if (!CannotSave()) {
                gSaveEnabled = 0;
                gSaveTimer.Restart();
                gSavedCursor = UIManagerAccessor()->FUN_008013b0();
                UIManagerAccessor()->FindGlobal(0x1003);
                MessageServer()->Post(0x685dbfa, 0, 0, 0);
                SP::cGameTimeManager* const gates = SP::GameTimeManager();
                gates->IncPauseGate(0x4bf38a7);
                return false;
            }
            PostCannotSave();
            break;
        }
        return false;
    case 0x685dbfa: {
        if (gSaveDelayTimer.mnStartTime != 0) {
            if (gSaveDelayTimer.GetElapsedTimeFloat() < 1500.0f) {
                MessageServer()->Post(0x685dbfa, 0, 0, 0);
                return false;
            }
            gSaveDelayTimer.Stop();
            gSaveEnabled = 1;
        }
        if (gSaveTimer.mnStartTime == 0)
            return false;
        if (gSaveTimer.GetElapsedTimeFloat() < 1000.0f) {
            MessageServer()->Post(0x685dbfa, 0, 0, 0);
            return false;
        }
        gSaveTimer.Stop();
        UIManagerAccessor()->FindGlobal(gSavedCursor);
        SP::cGameTimeManager* const gates = SP::GameTimeManager();
        gates->DecPauseGate(0x4bf38a7);
        if (cSPLivingUniverse::GetPlayerHomePlanet()) {
            sDefaultSavedGameFilename.assignO(cSPLivingUniverse::GetPlayerHomePlanet()->GetName());
            sDefaultSavedGameFilename.assignO(((PlusOFn)(PlusDecl)&eastl::operator+)(sDefaultSavedGameFilename, sSaveExtension));
        }
        const bool saved = PerformSave();
        {
            wstringO shown;
            (sDefaultSavedGameFilename.*(SubstrFn)&wstring::substr)(&shown, 0, sDefaultSavedGameFilename.size() - 4);
            GetStatusDisplay()->GetCaptionService()->SetText(shown.c_str(), 0);
            if (saved) {
                mbLastSaveFailed = false;
                UI::CalloutMessageBox(&gCalloutConfigTimer, &gResultOk);
            } else {
                mbLastSaveFailed = true;
                UI::CalloutMessageBox(&gCalloutConfigTimer, &gResultFail);
            }
        }
        return false;
    }
    case 0x689c9b9: {
        if (CannotSave()) {
            PostCannotSave();
            break;
        }
        if (cSPLivingUniverse::GetPlayerHomePlanet())
        {
            sDefaultSavedGameFilename = cSPLivingUniverse::GetPlayerHomePlanet()->GetName();
            sDefaultSavedGameFilename = ((PlusFn)(PlusDecl)&eastl::operator+)(sDefaultSavedGameFilename, sSaveExtension);
        }
        const bool saved = PerformSave();
        {
            wstring shown = sDefaultSavedGameFilename.substr(0, sDefaultSavedGameFilename.size() - 4);
            GetStatusDisplay()->GetCaptionService()->SetText(shown.c_str(), 0);
            if (saved) {
                mbLastSaveFailed = false;
                if (data == 0)
                    UI::CalloutMessageBox(&gCalloutConfigQuick, &gResultOk);
            } else {
                mbLastSaveFailed = true;
                UI::CalloutMessageBox(&gCalloutConfigQuick, &gResultFail);
            }
        }
        return false;
    }
    }
    return false;
}

bool (cSaveGameHandler::*gKeepHandleMessage)(uint32_t, void*) = &cSaveGameHandler::HandleMessage;

}  // namespace

void __stdcall FUN_00b294c0(const wchar_t* name, int flag);                 // 0x00b294c0 (ret 8)

struct SgTarget;
struct SgVec3 {
    float x, y, z;
    int IsCloser(const SgTarget& a, const SgTarget& b) const;              // 0x00b2a540 (ret 8)
};

struct SgModel;

namespace SP {  }                                          // 0x00b3d3c0

struct SgObstacleMgr {
    uint64_t FUN_00b72410(uint32_t a, uint32_t b);                         // 0x00b72410 (ret 8)
    void*    FindById(uint32_t a, uint32_t b, uint32_t c);                 // 0x00b74e90 (ret 0xc)
    void     FUN_00b74ef0(void* obj);                                      // 0x00b74ef0 (ret 4)
};

struct SgRefObj {
    virtual void AddRef();
    virtual void Release();
};

struct SgSmartPtr {
    SgRefObj* p;
    SgSmartPtr() : p(0) {}
    SgSmartPtr(SgRefObj* q) : p(q) { if (p) p->AddRef(); }
    ~SgSmartPtr() { if (p) p->Release(); }
    void Reset() { if (SgRefObj* q = p) { p = 0; q->Release(); } }
};

struct SgEntry {
    uint32_t   m0;                                                         // +0x00
    uint32_t   m4;                                                         // +0x04
    uint32_t   m8;                                                         // +0x08
    uint32_t   mC;                                                         // +0x0c
    SgSmartPtr mObj;                                                       // +0x10
    uint32_t   m14;                                                        // +0x14
    SgEntry(uint32_t a, uint32_t b, uint32_t c, SgRefObj* o);
    ~SgEntry();
};

struct SgEntryList {
    char     pad[0x15c];
    SgEntry* mBegin;                                                       // +0x15c
    SgEntry* mEnd;                                                         // +0x160
    SgEntry* FUN_00b2a690(uint32_t a, uint32_t b, uint32_t c);             // 0x00b2a690 (ret 0xc)
};

struct SgElement24 {
    virtual ~SgElement24();                                                // scalar deleting dtor 0x00b2a4b0
    SgElement24(const SgElement24& o);                                     // 0x00b2a460 (ret 4)
    SgElement24& operator=(const SgElement24& o);
    int   m4, m8, mC;
    float f10, f14, f18;
    int   m1c, m20;
};

SgElement24* FUN_00b2a3b0(SgElement24* first, SgElement24* last, SgElement24* dst);   // 0x00b2a3b0
SgElement24* FUN_00b2a400(SgElement24* first, SgElement24* last, SgElement24* dst);   // 0x00b2a400

struct SgIPoint {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10();
    virtual const SgVec3* GetPoint() const;                                // +0x2c
};

struct SgTarget {
    char     pad[0x34];
    SgIPoint m34;                                                          // +0x34 embedded object (vptr at +0x34)
};

SgElement24* FUN_00b2a3b0(SgElement24* first, SgElement24* last, SgElement24* dst);

SgElement24* FUN_00b2a400(SgElement24* first, SgElement24* last, SgElement24* dst);

SgElement24& SgElement24::operator=(const SgElement24& o)
{
    m4 = o.m4;
    m8 = o.m8;
    mC = o.mC;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    m1c = o.m1c;
    m20 = o.m20;
    return *this;
}

// @ 0x00b2a690
SgEntry* SgEntryList::FUN_00b2a690(uint32_t a, uint32_t b, uint32_t c)
{
    SgEntry* result = 0;
    uint64_t key = ((SgObstacleMgr*)SP::ObstacleManager())->FUN_00b72410(a, b);
    for (SgEntry* e = mBegin; e != mEnd; ++e)
    {
        if (*(uint64_t*)&e->m8 == key && e->m0 == c)
        {
            result = e;
            break;
        }
    }
    return result;
}

void __stdcall FUN_00b2a6f0(SgEntry* e);

struct NearVec3 {
    float x, y, z;
    NearVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    NearVec3(const NearVec3& v) : x(v.x), y(v.y), z(v.z) {}
    NearVec3 operator-(const NearVec3& v) const { return NearVec3(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct NearObj {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2a920 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const NearVec3& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct NearRef {
    NearObj* mpObject;
    NearRef(const NearRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~NearRef() { if (mpObject) mpObject->Release(); }
    NearRef& operator=(const NearRef& x) { return operator=(x.mpObject); }
    NearRef& operator=(NearObj* pObject) {
        if (pObject != mpObject) {
            NearObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator NearObj*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct NearCmp {
    NearVec3 mP;
    bool operator()(NearObj* a, NearObj* b) const
    {
        const NearVec3 da(mP - a->mLoc.GetPosition());
        const NearVec3 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x00b2a920
void InsertionSort_b2a920(NearRef* first, NearRef* last, NearCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        NearRef *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const NearRef temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x00b2aab0
void InsertionSortSimple_b2aab0(NearRef* first, NearRef* last, NearCmp compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (NearRef* current = first; current != last; ++current) {
        NearRef* end = current;
        NearRef* prev = current;
        const NearRef temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

