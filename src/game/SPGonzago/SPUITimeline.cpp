// src/game/SPGonzago/SPUITimeline.cpp -- migrated from slice(s) s00e3dca0, s00e44200, s00e43270, s00e3eca0, s00e3cf60, s00e423a0, s00e42100, s00e40700, s00e3b9e0, s00e3a990, s00e39ab0, s00e38ce0, s00e37f90, s00e36ff0, s00e36150 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUITimeline.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
unsigned int gTimelineWindowIds[5] = { 0x05cbcd68u, 0x064d0b58u, 0x064cf2a8u, 0x064d0818u, 0x064d0819u };  // 0x015a5a54

#include "SP/eGameMode.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SPGonzago/CatmullRom2D.h"
#include "map_index.h"
#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector4Template<float, 0> RwVector4;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
using SP::sMathRandom;
#include "sse_helpers.h"
#include "SP/cTelemetry.h"
#include "EA/Stopwatch.h"
#include "Spui/SPUIHelpers.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/LimitStopwatch.h"
#include "SP/cCameraManager.h"
#include "SP/cString.h"
#include "SP/cTextProperty.h"
#include "EA/Text/TextStyle.h"
#include "SP/cIPropertyManager.h"
using SP::cString;
#include <math.h>
#include <float.h>
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include <new>
#define GAME_STANDIN_ANIMATOR_CLEAR
#define GAME_STANDIN_ROLLOVER
#include "SPGonzago/StandInCallees.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/Server.h"
#include <stddef.h>
#include <intrin.h>
#include "SP/cEmpire.h"
#include "SP/cPlanetRecord.h"
#include "cSPUILayoutManager.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "SP/cCivilization.h"
#include "SP/cGameNounManager.h"
#include "SP/cIGonzagoSubsystem.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cConfigManager.h"
#include "SP/cSPPaletteItem.h"
#include "cSPUIPropertyLayout.h"
using SP::cPropertyList;
using EA::Stopwatch;
#include "rw/math/vpu/Vector4.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "EA/Variant.h"
#include "eastl/string.h"
#include "EA/Hash/HashString.h"
#include "EA/AutoRefCount.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/IWindow.h"
#include "eastl/map.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
float FUN_00cdb8b0();  // 0x00cdb8b0
unsigned int GetGameModeHash();  // 0x00e36c80
unsigned int GetGameModeIndex(unsigned int);  // 0x00e36f50
float RandomRange(float, float);  // 0x00572a10
float FUN_00d386a0();  // 0x00d386a0
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using rw::math::vpu::Vector4;
using SP::cSPPaletteItem;
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/cTelemetryItem.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/EditorAccessors.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cGameTimeManager.h"
#include "SP/SlotMessage.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/cDirectPropertyList.h"
#include "SPGonzago/SpeciesPanelCallees.h"
#include "SP/cPlayerViews.h"
#include "EA/Locale/EALocale.h"
namespace EA { namespace ResourceMan { class Key; }}
void sort(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
namespace SP { void * GetActivePlanet(); }

// ---- items of slice s00e36150 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RectF {
    float x0;
    float y0;
    float x1;
    float y1;
};
struct cTooltipSlot {
    float m_fX;
    float m_fY;
    float m_fW;
};
class IBase {
public:
    virtual void* Slot00() = 0;
    virtual void* Slot04() = 0;
    virtual void* Slot08() = 0;
    virtual void* Slot0c() = 0;
    virtual void* Slot10() = 0;
    virtual void* Slot14() = 0;
    virtual void* Slot18() = 0;
    virtual void* Slot1c() = 0;
    virtual void* Slot20() = 0;
    virtual void* Slot24() = 0;
    virtual void* Slot28() = 0;
    virtual void* Slot2c() = 0;
    virtual void* Slot30() = 0;
    virtual void* Slot34() = 0;
    virtual void* Slot38() = 0;
    virtual void* Slot3c() = 0;
    virtual void* Slot40() = 0;
    virtual void* Slot44() = 0;
    virtual void* Slot48() = 0;
    virtual void* Slot4c() = 0;
    virtual void* Slot50() = 0;
    virtual void* Slot54() = 0;
    virtual void* Slot58() = 0;
    virtual void* Slot5c() = 0;
    virtual ~IBase() {}
};
namespace EA {
class Stopwatch_s00e3_6150 {
public:
    Stopwatch_s00e3_6150() {}
    Stopwatch_s00e3_6150(int32_t nSource, bool bStart);     // 0x0093a560
    void Restart();                              // 0x00571e80
    int64_t GetElapsedTime();                    // 0x0093a5e0
    int64_t GetElapsedTimeFloat();               // 0x0093a3a0
    void SetBoolProperty() { ((EA::Stopwatch*)this)->Stop(); }   // 0x0093a2e0

    int64_t m_nStart;                            // +0x00
    int64_t m_nStop;                             // +0x08
    int32_t m_nSource;                           // +0x10
    float m_fRate;                               // +0x14
};
}
class cSPUILayout_s00e3_6150 {
public:
    virtual void AddRef0();                      // +0x00
    virtual void Release1();                     // +0x04
    virtual void Release2();                     // +0x08
    void Shutdown(uint32_t nFlags);              // 0x00811ad0
    void SetVisibility(bool bVisible);           // 0x00810590
    bool IsVisible();                            // 0x00810070
    void* FindWindowByID(uint32_t nId, bool bFlag);            // 0x008105b0
    bool SetParentWin(void* pWin, bool bFlag, uint32_t nId);   // 0x008121b0
    bool Init(const void* pKey, bool bFlag, uint32_t nId);     // 0x008120d0
    void SetReloadCallback(void (__cdecl* pCallback)(void*, cSPUILayout_s00e3_6150*,
                                                     bool),
                           void* pUser);                       // 0x00810090
    void* GetWindow();                                         // 0x00810570
    cSPUILayout_s00e3_6150* InitDocument();                               // 0x00810000
};
class IWin {
public:
    virtual void AddRef0();                      // +0x00
    virtual void Release1();                     // +0x04
    virtual void SetVisible2(bool bVisible);     // +0x08
virtual void W0c();
virtual void W10();
virtual void W14();
virtual void W18();
virtual void W1c();
virtual void W20();
virtual void W24();
virtual void W28();
virtual void W2c();
virtual void W30();
virtual void W34();
virtual void W38();
virtual void W3c();
virtual void W40();
virtual void W44();
virtual void W48();
virtual void W4c();
virtual void W50();
virtual void W54();
virtual void W58();
virtual void W5c();
virtual void W60();
virtual void W64();
virtual void W68();
    virtual void SetRect6c(RectF* pRect);        // +0x6c
virtual void W70();
virtual void W74();
virtual void W78();
    virtual void SetFlags7c(bool bFlag, bool bOther);          // +0x7c
virtual void W80();
virtual void W84();
virtual void W88();
virtual void W8c();
virtual void W90();
virtual void W94();
virtual void W98();
virtual void W9c();
virtual void Wa0();
virtual void Wa4();
virtual void Wa8();
virtual void Wac();
virtual void Wb0();
virtual void Wb4();
virtual void Wb8();
virtual void Wbc();
virtual void Wc0();
virtual void Wc4();
virtual void Wc8();
virtual void Wcc();
virtual void Wd0();
virtual void Wd4();
    virtual void SetParentd8(IWin* pParent);     // +0xd8
};
class cEditor {
public:
    uint8_t mPad000[0x284];                      // +0x000
    int32_t m_nState;                            // +0x284
};
uint32_t __cdecl GetGameModeHash();              // 0x00e36c80
class cUITimedTooltip : public IBase {
public:
    cUITimedTooltip();                                          // 0x00e36480
    ~cUITimedTooltip();                                         // 0x00e364d0
    void Shutdown();                                            // 0x00e36500
    void UpdateTimeoutA();                                      // 0x00e36540
    void UpdateTimeoutB(IWin* pWindow);                         // 0x00e365a0
    void Hide();                                                // 0x00e36620
    void* FindWindow(uint32_t nId, bool bFlag);                 // 0x00e36650
    void* DestroyDeleting(bool bDelete);                        // 0x00e36890
    void UpdateLayout();                                        // 0x00e369f0
    bool Init(const uint32_t& nKey, uint32_t nId, uint32_t nWidth,
              uint32_t nHeight, uint32_t a5, uint32_t a6);      // 0x00e36b30
    void ResetState();                                          // 0x00e36de0
    bool UpdateA();                                             // 0x00e36cd0
    bool UpdateB();                                             // 0x00e36d30
    bool UpdateC();                                             // 0x00e36d80
    __declspec(noinline) bool UpdateD();                                             // 0x00e36e20
    __declspec(noinline) bool UpdateE();                                             // 0x00e36e80
    cTooltipSlot* GetSlot(int32_t nIndex);                      // 0x00e36fb0

    uint32_t m_nPad04;                           // +0x004
    uint32_t m_nKey08;                           // +0x008
    cSPUILayout_s00e3_6150* m_pLayout;                      // +0x00c
    IWin* m_pWindow;                             // +0x010
    uint8_t mPad14[0x4];                         // +0x014
    EA::Stopwatch_s00e3_6150 m_swA;                         // +0x018
    EA::Stopwatch_s00e3_6150 m_swB;                         // +0x030
    uint32_t m_nTimeoutA;                        // +0x048
    uint32_t m_nTimeoutB;                        // +0x04c
    float m_f50;                                 // +0x050
    float m_f54;                                 // +0x054
    float m_f58;                                 // +0x058
    float m_f5c;                                 // +0x05c
    uint8_t mPad60[0x390];                       // +0x060
    uint32_t m_nMode3f0;                         // +0x3f0
    uint8_t mPad3f4[0x4];                        // +0x3f4
    EA::Stopwatch_s00e3_6150 m_sw3f8;                       // +0x3f8
    float m_fThreshold410;                       // +0x410
    uint8_t mPad414[0x4];                        // +0x414
    EA::Stopwatch_s00e3_6150 m_sw418;                       // +0x418
    float m_fThreshold430;                       // +0x430
    uint8_t mPad434[0x4];                        // +0x434
    EA::Stopwatch_s00e3_6150 m_sw438;                       // +0x438
    float m_fThreshold450;                       // +0x450
    bool m_bFlag454;                             // +0x454
    uint8_t mPad455[0x3];                        // +0x455
    cSPUIAnimator* m_pAnimator458;               // +0x458
    uint8_t mPad45c[0x4c];                       // +0x45c
    EA::Stopwatch_s00e3_6150 m_sw4a8;                       // +0x4a8
    float m_fThreshold4c0;                       // +0x4c0
    uint8_t mPad4c4[0x4];                        // +0x4c4
    EA::Stopwatch_s00e3_6150 m_sw4c8;                       // +0x4c8
    float m_fThreshold4e0;                       // +0x4e0
    uint8_t mPad4e4[0x9c];                       // +0x4e4
    cTooltipSlot m_slots[4];                     // +0x580
};
// ---- items of slice s00e36150 end

// ---- items of slice s00e36ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl Snprintf16(wchar_t* buf, unsigned int count, const wchar_t* fmt, ...); // 0x00939a30
extern "C" int __cdecl Sprintf16(wchar_t* buf, const wchar_t* fmt, ...);                     // 0x009399c0
int  gStageTime0;
int  gStageTime1;
int  gStageTime2;
int  gStageTime3;
int  gStageTime4;
int  gStageT40;
int  gStageT50;
int  gStageT60;
int  gStageT70;
float gScreenEdgeBufferPercent = 0.0f;                               // 0x016ace10 pow constant
float gScreenEdgeExponent = 0.0f;                               // 0x016ace20 pow exponent
struct Object {
    virtual int  AddRef();                 // +0x00
    virtual int  Release();                // +0x04
    virtual void ScalarDeletingDtor();     // +0x08
};
struct Rect  { float left, top, right, bottom; };
struct Point { float x; float y; };
struct IWinProc_s00e3_7910 { virtual void v00(); };              // window-proc interface (cSPUITimeline +0x04)
struct IWindow : Object {
    virtual void pad0c();
    virtual IWindow* GetParent();
    virtual void pad14();
    virtual void pad18();
    virtual void pad1c();
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2c();
    virtual void pad30();
    virtual const Rect* GetArea();                     // +0x34
    virtual const Rect* GetRealArea();                 // +0x38
    virtual void pad3c();
    virtual void pad40();
    virtual void pad44();
    virtual void pad48();
    virtual void pad4c();
    virtual void pad50();
    virtual void DrawStyle(void*, int, uint32_t);
    virtual void pad58();
    virtual void pad5c();
    virtual void pad60();
    virtual void pad64();
    virtual void pad68();
    virtual void pad6c();
    virtual void SetLayoutLocation(float x, float y);  // +0x70
    virtual void pad74();
    virtual void pad78();
    virtual void SetVisible(bool visible, bool recursive);  // +0x7c
    virtual void SetText(const wchar_t* s);            // +0x80
    virtual void pad84();
    virtual void pad88();
    virtual void pad8c();
    virtual void pad90();
    virtual void pad94();
    virtual void pad98();
    virtual void pad9c();
    virtual void padA0();
    virtual void padA4();
    virtual void padA8();
    virtual void padAc();
    virtual void padB0();
    virtual void padB4();
    virtual void padB8();
    virtual void padBc();
    virtual Point ToGlobalCoordinates(Point p);        // +0xc0
    virtual Point ToLocalCoordinates(Point p);         // +0xc4
    virtual void padC8();
    virtual void padCc();
    virtual void padD0();
    virtual void padD4();
    virtual void padD8();
    virtual void padDc();
    virtual void padE0();
    virtual void padE4();
    virtual void padE8();
    virtual void padEc();
    virtual void padF0();
    virtual void padF4();
    virtual void padF8();
    virtual void padFc();
    virtual void pad100();
    virtual void AddWinProc(IWinProc_s00e3_7910* proc); // +0x104
};
class cSPUILayout_s00e3_6ff0 : public Object { public:
    IWindow* FindWindowByID(uint32_t id, bool recursive) {
        return (IWindow*)((cSPUILayout*)this)->FindWindowByID(id, recursive);
    }
};
struct LimitStopwatch {
    uint8_t pad[0x1c];
    void SetTimeLimit(uint32_t ms, bool start);             // 0x0093a480
};
struct IAudioSystem {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual int  GetRecorderState();                        // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void v34();
    virtual void PlayRoutedSound(uint32_t id);              // +0x38
    virtual void v3c();
    virtual void SetSoundParam(uint32_t id, int value);     // +0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
    virtual void v54();
    virtual void StopAllSounds();                           // +0x58
};
extern "C" void* GetSystemAT();                             // 0x00a206f0 (EA::Audio::GetSystemAT)
struct Vec2 { float x, y; Vec2() {} Vec2(const Vec2& o) : x(o.x), y(o.y) {} };
struct C { void Setup(); void Shutdown(); void SetOwner(int a, int b, int c, int d); void ShutdownRecursive(); };
struct EventTree { void Nuke(int* node); };                                   // 0x00f240d0
struct SPUIPropertyLayout { void* FUN_00e471e0(); };                          // 0x00e471e0
struct PtrVec;
struct PL { void FUN_00e47700(PtrVec* src); void FUN_00e47520(int flag, PL* t); };   // 0x00e47700, 0x00e47520
struct VisNode {
    void SetVisibleRecursive(char on);                      // 0x00e46020
};
struct Timeline {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    void FUN_00e46d80(float a, float b, bool c, float d, float e, bool f);  // 0x00e46d80
    void FUN_00e46600(void* p2, int p3, uint32_t p4, uint32_t p5);          // 0x00e46600
    void FUN_00e46880(int p2);                                             // 0x00e46880
    Vec2 FUN_00e470a0();                                                   // 0x00e470a0
    bool FUN_00e47100(void* out);                                          // 0x00e47100
    void FUN_00e47460();                                                   // 0x00e47460
};
union FloatBits { float f; uint32_t u; };
struct TimelineMarkerState { uint32_t value; };

struct TimelineNode {
    uint8_t   pad00[0x1c];
    IWindow*  p1c;                                          // +0x1c (window)
    uint32_t  pad20[0x14];                                  // +0x20 .. +0x6f
    float     mf70;                                         // +0x70
    FloatBits m74;                                          // +0x74
    uint32_t  pad78[0x1e];                                  // +0x78 .. +0xef
    TimelineMarkerState mMarkerState;                       // +0xf0
    uint32_t  padF4;                                        // +0xf4
    float     fF8;                                          // +0xf8
    float     fFC;                                          // +0xfc

    TimelineMarkerState MarkerState() const { return mMarkerState; }
};

struct MarkerNodeRef {
    TimelineNode* ptr;
};

struct MarkerNodes {
    MarkerNodeRef* mpBegin;
    MarkerNodeRef* mpEnd;

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    MarkerNodeRef operator[](uint32_t i) const {
        return mpBegin[i];
    }
};

struct cCameraManager_s0098_f940 {
    void* ActiveControllerIndex();                          // 0x0098f940
};
Vector2 gVacc90;                                     // 0x016acc90
static inline int ClampLoHi(int v, int lo, int hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}
struct VecContainer { bool IsMember(int id); };             // 0x00e45fe0
struct cSPUITimelineBase_s00e3_7910 { virtual void v00(); };     // primary base, +0x00
namespace SP {
struct cSPUITimeline : cSPUITimelineBase_s00e3_7910, IWinProc_s00e3_7910 {
    uint32_t      mEmbedded[0x0a];                            // +0x08
    cSPUILayout_s00e3_6ff0*  mpLayout;                                   // +0x30
    uint32_t      pad34;                                      // +0x34
    IWindow*      mpWin38;                                    // +0x38
    IWindow*      mpWin3c;                                    // +0x3c
    uint32_t      pad40[3];                                   // +0x40
    IWindow*      mpWin4c;                                    // +0x4c
    uint32_t      pad50;                                      // +0x50
    IWindow*      mpWin54;                                    // +0x54
    IWindow*      mpWin58;                                    // +0x58
    uint32_t      pad5c;                                      // +0x5c
    IWindow*      mpWin60;                                    // +0x60
    int           mSelectedIdx;                               // +0x64
    uint32_t      pad68[3];                                   // +0x68
    FloatBits     m74;                                        // +0x74
    float         mf78;                                       // +0x78
    uint32_t      pad7c;                                      // +0x7c
    float         mf80;                                       // +0x80
    float         mf84;                                       // +0x84
    uint32_t      pad88[0x3f];                                // +0x88 .. +0x183
    MarkerNodes   mNodes;                                     // +0x184
    uint32_t      pad18c[0x0f];                               // +0x18c .. +0x1c7
    int           mnState1c8;                                 // +0x1c8
    uint32_t      pad1cc[0x1f];                               // +0x1cc .. +0x247
    uint8_t       mb248;                                      // +0x248
    uint8_t       pad249[0x37];                               // +0x249 .. +0x27f
    int           mn280;                                      // +0x280
    unsigned      mn284;                                      // +0x284
    uint32_t      pad288[0x17];                               // +0x288 .. +0x2e3
    wchar_t       mText[12];                                  // +0x2e4
    uint32_t      pad2fc;                                     // +0x2fc
    uint64_t      mTime;                                      // +0x300
    uint32_t      mT308;                                      // +0x308
    uint32_t      mT30c;                                      // +0x30c
    uint32_t      mT310;                                      // +0x310
    uint32_t      mT314;                                      // +0x314
    uint32_t      mT318;                                      // +0x318
    uint32_t      mT31c;                                      // +0x31c
    uint32_t      mT320;                                      // +0x320
    uint32_t      mT324;                                      // +0x324
    uint32_t      mT328;                                      // +0x328
    uint32_t      mT32c;                                      // +0x32c
    uint32_t      pad330[8];                                  // +0x330 .. +0x34f
    LimitStopwatch mStopwatch;                                // +0x350
    uint8_t       pad36c[5];                                  // +0x36c .. +0x370
    uint8_t       mb371;                                      // +0x371
    uint32_t      pad372[0x63];                               // +0x372 .. +0x4ff

    int64_t       GetTimelineTime(void* controller);          // 0x00e36ff0
    void          SetTimelineTime(uint64_t time);             // 0x00e372b0
    bool          FUN_00e37750();                             // 0x00e37750
    int           FUN_00e37780(void* node);                   // 0x00e37780
    void          FUN_00e37840(IWindow* target, float a, float b,
                               float c, float d, float e, float f,
                               float g, float h);             // 0x00e37840
    void          FUN_00e37910();                             // 0x00e37910
    void          BeginCloseTimeline();                       // 0x00e37970
    __declspec(noinline) double FUN_00e37b40(TimelineNode* n, float a, int b);// 0x00e37b40
    void          FUN_00e37be0();                             // 0x00e37be0
    double        FUN_00e37d70(float v);                      // 0x00e37d70
    TimelineNode* FUN_00e37e50(int idx, int which);           // 0x00e37e50
    double        FUN_00e37f30(int idx);                      // 0x00e37f30
};
}  // namespace SP
struct Controller {
    uint32_t pad00[0x39];                                     // +0x00 .. +0xe3
    uint32_t mModeE4;                                         // +0xe4
};
static inline bool TimelineKeyValid(int k)
{
    switch (k) {
    case 0x3e2a3040:
    case 0xade76cce:
    case 0xdbd1b537:
    case 0x6701aff5:
        return true;
    default:
        return false;
    }
}
static float cSPUITimeline_GetScreenWidth();
static float cSPUITimeline_GetScreenWidth()
{
    int* p = (int*)SP::WindowManager();
    p = (int*)((int (__thiscall*)(int*))(*(void**)(*p + 4)))(p);
    float* r = (float*)((float* (__thiscall*)(int*))(*(void**)(*p + 0x38)))(p);
    return r[2] - r[0];
}
// ---- items of slice s00e36ff0 end

// ---- items of slice s00e37f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool gbCardInitialised = false;                   // 0x016acc58
static bool gbBackgroundLayoutSeeded = false;            // 0x016acc5c
#define nullptr 0
struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};
struct Key_s00e3_7f90 {
    uint32_t m_nGroup;
    uint32_t m_nType;
    uint32_t m_nInstance;
};
namespace EA {
class Stopwatch_s00e3_7f90 {
public:
    Stopwatch_s00e3_7f90() {}
    Stopwatch_s00e3_7f90(int32_t nSource, bool bStart);     // 0x0093a560
    void Restart();                              // 0x00571e80

    int64_t m_nStart;                            // +0x00
    int64_t m_nStop;                             // +0x08
    int32_t m_nSource;                           // +0x10
    float m_fRate;                               // +0x14
};
}
class IWindow_s00e3_7f90 {
public:
virtual void T00();
virtual void T04();
virtual void T08();
virtual void T0c();
virtual void T10();
virtual void T14();
virtual void T18();
    virtual void SetContent1c(void* pItem, void* pData, uint32_t a, uint32_t b);  // +0x1c
    virtual void Reset20();                      // +0x20
    virtual void T24();
    virtual void SetFlag28(bool bFlag);          // +0x28
    virtual void T2c();
    virtual void SetFlag30(bool a, bool b);      // +0x30
    virtual RectF* GetRect34();                  // +0x34
    virtual RectF* GetRect38();                  // +0x38
virtual void T3c();
virtual void T40();
virtual void T44();
virtual void T48();
virtual void T4c();
virtual void T50();
virtual void T54();
virtual void T58();
    virtual void T5c();
    virtual void SetRect60(const RectF* pRect);  // +0x60
    virtual void SetPos64(float fX, float fY);   // +0x64
    virtual void SetSize68(float fWidth, float fHeight);          // +0x68
virtual void T6c();
virtual void T70();
virtual void T74();
virtual void T78();
    virtual void SetFlags7c(bool a, bool b);     // +0x7c
};
class cSPUILayout_s00e3_7f90 {
public:
virtual void L00();
virtual void L04();
virtual void L08();
    void* FindWindowByID(uint32_t nId, bool bFlag);            // 0x008105b0
};
struct AnimRaw {
    float m_fa;
    float m_fb;
    float m_fc;
    float m_fd;
    float m_fe;
};
class cSPUIAnimator_s00e3_7f90 {
public:
    void AddAnimation(void* pAnim, void* pRef, int32_t nFlag);   // 0x007f8d10
};
class cAutoRef {
public:
    void* m_pObject;                             // +0x00
};
class cTrackNode {
public:
    Vector2* LookupKey(Vector2* pKey);           // 0x00e470a0

    uint8_t mPad000[0xf0];                       // +0x000
    uint32_t m_nKeyCount;                        // +0x0f0
};
class cSporepediaCardData {
public:
    virtual void D00();                          // +0x00
    virtual void Get(void* pOut);                // +0x04
    virtual void Release();                      // +0x08
    void* Construct();                           // 0x00642100
};
class cSporepediaCardView {
public:
    void* Construct();                           // 0x00657f70
};
float __cdecl SPUIHelpers_GetElapsedSeconds(float fTime, int32_t nMode,
                                            IWindow_s00e3_7f90* pWindow, int32_t nFlag);
void* __stdcall SPUICreateWindowAnimationTargetPosition(
    Vector2* pOut, IWindow_s00e3_7f90* pWindow, const Vector2* pOffset, float fTime,
    float fDelay);                               // 0x007f80d0
AnimRaw* __stdcall SPUICreateWindowAnimationRotation(
    AnimRaw* pOut, IWindow_s00e3_7f90* pWindow, float fA, float fB, float fC, float fD,
    float fE);                                   // 0x007f8140
void __stdcall SetWindowImage(void* pImage, const Key_s00e3_7f90* pKey,
                              int32_t nFlag);   // 0x00807bb0
bool __cdecl IsWorldLayoutFlagSet(int32_t nFlag);                      // 0x00685520
int GetSetting1();                               // 0x00401010
void* __cdecl FUN_004df400();                    // 0x004df400
namespace EA { namespace ResourceMan { bool operator!=(const Key& a, const Key& b); } }        // 0x005f78f0
void __stdcall FUN_006428c0(void* pData);        // 0x006428c0
void __stdcall AssignCardView(cAutoRef* pRef, void* pView);            // 0x00b5f950
void* __stdcall operator_new(uint32_t nSize, const char* pType,
                             uint32_t a, uint32_t b, uint32_t c,
                             uint32_t d);        // 0x00f473a0
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }          // 0x015fd918
Key_s00e3_7f90 gKeyCardData;                         // 0x016acc4c
class Timeline_s00e3_7f90 {
public:
    Vector2 GetKeyPair(uint32_t nX, int32_t nOffset);           // 0x00e37f90
    __declspec(noinline) bool ClipTracks(Vector2* pFirst, Vector2* pSecond, Vector2* pThird,
                    Vector2* pFourth, bool bFlip);              // 0x00e38020
    bool StepBack();                                            // 0x00e38bb0
    bool Step();                                                // 0x00e38c90
    void PlayIconAnimation();                                   // 0x00e389e0

    cTrackNode* FindNode(uint32_t nX, int32_t nOffset);         // 0x00e37e50

    uint8_t mPad000[0x3c];                       // +0x000
    IWindow_s00e3_7f90* m_pHolder;                          // +0x03c
    uint8_t mPad040[0x144];                      // +0x040
    cTrackNode** m_apNodes;                      // +0x184
    uint8_t mPad188[0x1c0];                      // +0x188
    cSPUILayout* m_pLayout;                                // +0x348
    uint8_t mPad34c[0x28];                       // +0x34c
    IWindow_s00e3_7f90* m_apTracks[39];                     // +0x374
    float m_fDelay410;                           // +0x410
    uint8_t mPad414[0x24];                       // +0x414
    EA::Stopwatch_s00e3_7f90 m_sw438;                       // +0x438
    float m_f450;                                // +0x450
    uint8_t mPad454[0x4];                        // +0x454
    cSPUIAnimator_s00e3_7f90* m_pAnimator;                  // +0x458
    uint8_t mPad45c[0x2c];                       // +0x45c
    uint32_t m_nTrackCount;                      // +0x488
    uint8_t mPad48c[0x4];                        // +0x48c
    uint32_t m_nIndex;                           // +0x490
    uint8_t mPad494[0x8];                        // +0x494
    bool m_bLast;                                // +0x49c
};
class TimelineCards {
public:
    void UpdateCard();                           // 0x00e38240
    void Layout();                               // 0x00e38450
    void AnimateIcon();                          // 0x00e389e0

    uint8_t mPad000[0x348];                      // +0x000
    cSPUILayout* m_pLayout;                                // +0x348
    cSPUILayout* m_pOverlayLayout;                         // +0x34c
    uint8_t mPad350[0x24];                       // +0x350
    EA::AutoRefCount<IWindow_s00e3_7f90> m_apTracks[10];                     // +0x374
    EA::AutoRefCount<IWindow_s00e3_7f90> m_apImages[10];                        // +0x39c
    cAutoRef m_cardData;                         // +0x3c4
    cAutoRef m_apCardViews[10];                  // +0x3c8
    uint8_t mPad3f0[0x8];                        // +0x3f0
    EA::Stopwatch_s00e3_7f90 m_sw3f8;                       // +0x3f8
    float m_fDelay410;                           // +0x410
    uint8_t mPad414[0x4];                        // +0x414
    EA::Stopwatch_s00e3_7f90 m_sw418;                       // +0x418
    uint8_t mPad430[0x8];                        // +0x430
    EA::Stopwatch_s00e3_7f90 m_sw438;                       // +0x438
    float m_f450;                                // +0x450
    uint8_t mPad454[0x4];                        // +0x454
    cSPUIAnimator_s00e3_7f90* m_pAnimator;                  // +0x458
    uint8_t mPad45c[0x2c];                       // +0x45c
    uint32_t m_nTrackCount;                      // +0x488
    uint8_t mPad48c[0x4];                        // +0x48c
    uint32_t m_nIndex;                           // +0x490
    float m_fScroll;                             // +0x494
    float m_fCell;                               // +0x498
};
__declspec(noinline) void Timeline_s00e3_7f90::PlayIconAnimation()
{
    ((TimelineCards*)this)->AnimateIcon();
}
// ---- items of slice s00e37f90 end

// ---- items of slice s00e38ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef          int   s32;
typedef unsigned long long u64_s00e3_8ce0;
struct cSPUILayout_s00e3_8ce0;
struct cSPUIAnimator_s00e3_8ce0;
struct AnimRaw_s00e3_8ce0;
struct AssetDir;
struct Pool;
namespace SP { class cPollinator; extern "C" cPollinator* Pollinator_0067cb30(); }   // 0x0067cb30
extern "C" void* OnlineSystem();                             // 0x0067de90
float        __cdecl SPUIHelpers_GetElapsedSeconds(float a, s32 b, void* c, s32 d); // 0x00805080
AnimRaw_s00e3_8ce0*     __cdecl SPUICreateWindowAnimationTargetPosition(AnimRaw_s00e3_8ce0* buf, void* wnd,
                                                             float a, float b, float c,
                                                             float d, s32 e); // 0x007f80d0
s32   __cdecl Time_Current();        // 0x00e5c520
float __cdecl Time_SourceLevel();    // 0x00e5c530
struct AnimRaw_s00e3_8ce0 { u32 w[0x1a]; };
struct Wnd {
  void* GetRect();                       // 0x38
  void  SetRect(float a, float b);       // 0x64
  void  SetText(const u16* s);           // 0x80
  bool  IsVisible();                     // 0x00810070
};
struct WndVt {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
  virtual void* GetRect();               // 0x38
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
  virtual void SetRect(float a, float b); // 0x64
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
  virtual void v30();
  virtual void SetVisible(s32 a, s32 b);  // 0x7c
  virtual void SetText(const wchar_t* s);     // 0x80
};
struct cSPUILayout_s00e3_8ce0 {
  Wnd* FindWindowByID(u32 id, s32 flag) { return (Wnd*)((cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
struct cSPUIAnimator_s00e3_8ce0 {
  void RemoveAnimation(void* wnd, s32 id) { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)wnd, id); }   // 0x007f6210
  void AddAnimation(void* target, void* ref, s32 a);  // 0x007f8d10
};
struct IVec {
  u8    pad00[0x0c];
  u32*  data;                            // +0x0c
  void  resize(u32 n) { ((SP::cTelemetryItem*)this)->SetDataSize((int)n); }   // 0x007eb820
};
struct Pool {
  IVec* New(u32 size, u32 flags) { return (IVec*)((SP::cTelemetry*)this)->AddStat(size, flags); }   // 0x007ec160
};
struct AssetOwner {
  u8        pad00[0x58];
  SP::Pollen::PollinatorAssetDirectory* dir;    // +0x58
};
struct GameTimeMgr {
  u64_s00e3_8ce0 GetTicks() { return ((SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); }   // 0x00b316c0
};
struct Timeline_s00e3_8ce0 {
  u8          pad00[0x30];
  cSPUILayout* p30;                      // +0x030
  u8          pad34[0x348 - 0x34];
  cSPUILayout_s00e3_8ce0* p348;                     // +0x348
  cSPUILayout_s00e3_8ce0* p34c;                     // +0x34c
  u8          pad350[0x370 - 0x350];
  u8          b370;                      // +0x370
  u8          pad371[0x458 - 0x371];
  cSPUIAnimator_s00e3_8ce0* anim;                   // +0x458
  u8          pad45c[0x488 - 0x45c];
  u32         n488;                      // +0x488
  u8          pad48c[0x4a8 - 0x48c];
  Stopwatch   sw4a8;                     // +0x4a8
  float       f4c0;                      // +0x4c0
  u8          pad4c4[0x4e8 - 0x4c4];
  u8          b4e8;                      // +0x4e8
  u8          pad4e9[0x530 - 0x4e9];
  Stopwatch   sw530;                     // +0x530
};
// The jokes shown while the Timeline moves to another stage ("Reticulating Spines"): text IDs, one list for each stage.
extern const u32 kTribeLoadingMessages[], kCivLoadingMessages[], kSpaceLoadingMessages[], kDefaultLoadingMessages[];
void __fastcall FUN_00e38ce0(Timeline_s00e3_8ce0* self, void* dummy, u32 mode);
extern "C" u32 g_16acc60;
static u32 NowMs(void)
{
  GameTimeMgr* m = (GameTimeMgr*)SP::GameTimeManager();
  u64_s00e3_8ce0 t = m->GetTicks();
  return (u32)(t / 1000);
}
// ---- items of slice s00e38ce0 end

// ---- items of slice s00e39ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_defaultInt;   // 0x015d9c68
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
class IPropertyList {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool GetProperty(uint32_t id, EA::Variant** ppValue);   // +0x24
};
struct IntPropertyBinding {
    void*    mpVtbl;           // +0x00
    uint32_t mPropertyId;      // +0x04
    uint32_t mField08;         // +0x08
    int32_t  mValue;           // +0x0c
    bool SetValue(IPropertyList* pList);
};
struct ValueTriple {
    uint32_t m0, m1, m2;
};
struct ChangePayload {
    uint32_t     mReserved0;   // +0x00
    uint32_t     mReserved1;   // +0x04
    uint32_t     mValue;       // +0x08
    ValueTriple  mFirst;       // +0x0c
    ValueTriple  mSecond;      // +0x18
};
struct ChangeMessage {
    uint32_t        mId;        // +0x00
    uint32_t        mReserved[2];// +0x04
    ChangePayload*  mpPayload;  // +0x0c
};
struct KeyValue {
    uint32_t mKey0;            // +0x00   compared against triple component 1
    uint32_t mKey1;            // +0x04   compared against triple component 0
    uint32_t mKey2;            // +0x08   compared against triple component 2
    uint32_t mVal0;            // +0x0c   stored to component 1
    uint32_t mVal1;            // +0x10   stored to component 0
    uint32_t mVal2;            // +0x14   stored to component 2
    void ApplyTo(ChangeMessage* msg);
};
struct cSPUILayout_s00e3_9ab0 {
    bool IsVisible() { return ((cSPUILayout*)this)->IsVisible(); }
    void* FindWindowByID(uint32_t id, int flags) { return ((cSPUILayout*)this)->FindWindowByID(id, flags != 0); }
};
struct Image {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
    virtual void v2();
    virtual void v3();
    virtual void v4();
    Image* Init();                                                  // 0x006775f0 (construct in place)
    void Setup(void* pWindow, int a, int b);                        // 0x00677220
    void SetFlags(int a, const int* pColors, int b);                // 0x00677700
    void BindA(void* pWindow, void* pVector, int index);            // 0x00677df0
    void BindB(void* pWindow, void* pVector, uint32_t key, int index); // 0x00677d90
};
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct IEditorData {
    PV2 PV                         // slots 0..2
    virtual void* FindService(uint32_t id);         // slot 3  (+0x0c)
};
struct IImageOwner {
    PV4 PV                         // slots 0..4
    virtual void SetImage(void* pImage);           // slot 5  (+0x14)
};
struct IEditorHost {
    PV8 PV8 PV8 PV8 PV8 PV2        // slots 0..41
    virtual IEditorData* GetEditorData();          // slot 42 (+0xa8)
};
extern "C" bool CreateImageFromResource2(const void* pKey, void** ppImage, int a, int b, int c);   // 0x00806230
struct cCellRecord {
    uint8_t  mPad000[0xe4];
    uint32_t mTerrainKey;      // +0x0e4
    uint8_t  mPad0e8[0x08];
    uint32_t mTerrainKind;     // +0x0f0
};
struct cTerrainSphere {
    uint8_t  mPad0000[0x10fc];
    uint32_t mField10fc;       // +0x10fc
    uint32_t mField1100;       // +0x1100
    uint32_t mField1104;       // +0x1104
    uint32_t mField1108;       // +0x1108
    uint32_t GetTerrainIndex(uint32_t key);        // 0x00c756e0
};
namespace SP { namespace W1G2_55 { unsigned int KeyCombine(int a, int b, int c, int d); } }  // 0x00556440
void     FUN_00e39420(void* node, int index, Vector3* pOut);             // 0x00e39420
template<class T>
struct Vec {
    T*       mpBegin;          // +0x00
    T*       mpEnd;            // +0x04
    uint32_t mPad08[2];        // +0x08
    T*       mpCapacity;       // +0x10
};
struct RefPtrImage {
    Image* mpObject;           // +0x00
};
struct UIVec3 {
    uint32_t m0, m1, m2;
};
struct EA_ResourceKey {
    uint32_t mInstanceID;      // +0x00
    uint32_t mGroupID;         // +0x04
    uint32_t mTypeID;          // +0x08
};
struct SubObject24 {
    void*        mpVtbl;       // +0x00  (object +0x24)
    uint32_t     mField04;     // +0x04  (object +0x28)
    cSPUILayout_s00e3_9ab0* mpLayout;     // +0x08  (object +0x2c)
};
struct cBigEditorObject {
    void*        mpVtbl00;     // +0x000
    void*        mpVtbl04;     // +0x004
    void*        mpVtbl08;     // +0x008
    void*        mpVtbl0c;     // +0x00c
    uint8_t      mPad010[0x14];// +0x010
    SubObject24  mSub24;       // +0x024
    cSPUILayout_s00e3_9ab0* mpLayout30;   // +0x030
    uint8_t      mPad034[0x150];// +0x034
    Vec<cCellRecord*> mCells;  // +0x184
    Vec<RefPtrImage>  mImages; // +0x198
    uint8_t      mPad1ac[0x1c];// +0x1ac
    void*        mpRef1c8;     // +0x1c8
    void*        mpRef1cc;     // +0x1cc
    void*        mpRef1d0;     // +0x1d0
    void*        mpRef1d4;     // +0x1d4
    void*        mpRef1d8;     // +0x1d8
    EA_ResourceKey mTerrainKey;// +0x1dc
    uint8_t      mPad1e8[0xb4];// +0x1e8
    UIVec3       mVecs[5];     // +0x29c..0x2d7
    uint8_t      mPad2d8[0x30];// +0x2d8
    uint32_t     m308;         // +0x308
    uint32_t     m30c;         // +0x30c
    uint32_t     m310;         // +0x310
    uint32_t     m314;         // +0x314
    uint32_t     m318;         // +0x318
    uint32_t     m31c;         // +0x31c
    uint32_t     m320;         // +0x320
    uint32_t     m324;         // +0x324
    uint32_t     m328;         // +0x328
    int32_t      mGameMode;    // +0x32c
    uint8_t      mPad330[0x3c];// +0x330
    bool         mFlag36c;     // +0x36c

    int GetDrawPriority();
    void OnChange(uint32_t messageId, ChangeMessage* msg);
    Image* GetTerrainImage(uint32_t key, bool bRecompute);
    void RefreshTerrainImages();
};
// ---- items of slice s00e39ab0 end

// ---- items of slice s00e3a990 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
namespace EA {
class Stopwatch_s00e3_a990 {
public:
    uint8_t mnPad00[0x18];              // +0x00
    void Restart();                     // 0x00571e80
    float GetElapsedTimeFloat() const;  // 0x005ff1a0
};  // namespace EA
}
class cUIWindow {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14)
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21)
    VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    VSLOT(29) VSLOT(30)
    virtual void SetVisible(int32_t nState, int32_t nFlags); // +0x7c
};
class cSPUILayout_s00e3_a990 {
public:
    cUIWindow* FindWindowByID(uint32_t nId, int32_t nParam) { return (cUIWindow*)((cSPUILayout*)this)->FindWindowByID(nId, nParam != 0); }
};
class cSPUIAnimator_s00e3_a990 {
public:
    void ClearAll();                    // 0x007f8f00
};
class cTimelinePlayItem {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14)
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21)
    VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    VSLOT(29) VSLOT(30)
    virtual void SetVisible(int32_t nState, int32_t nFlags); // +0x7c
};
class cSPUITimeline_s00e3_a990 {
public:
    // a window of one strip of the timeline -> the window that stands for it in the other strip
    typedef EA::AutoRefCount<EA::UTFWin::IWindow> WindowRef;
    typedef eastl::map<WindowRef, WindowRef> WindowMap;

    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    uint8_t mnPad04[0x30];              // +0x004
    void* mpSourceLayout;               // +0x034
    uint8_t mnPad38[4];                 // +0x038
    EA::UTFWin::IWindow* mpClipWindow;  // +0x03c
    uint8_t mnPad40[0x0c];              // +0x040
    EA::UTFWin::IWindow* mpOverviewWindow;  // +0x04c
    uint8_t mnPad50[0x94];              // +0x050
    WindowMap mTrackToOverview;  // +0x0e4
    uint8_t mnPad100[0x1c];             // +0x100
    WindowMap mOverviewToTrack;  // +0x11c
    uint8_t mnPad138[0x160];            // +0x138
    uint32_t mnCachedPaletteId;         // +0x298
    uint8_t mnPad29c[0xac];             // +0x29c
    cSPUILayout_s00e3_a990* mpLeftLayout;          // +0x348
    cSPUILayout_s00e3_a990* mpRightLayout;         // +0x34c
    uint8_t mnPad350[0x24];             // +0x350
    cTimelinePlayItem* mPlayItems[31];  // +0x374
    uint32_t mnMode;                    // +0x3f0
    uint8_t mnPad3f4[0x64];             // +0x3f4
    cSPUIAnimator_s00e3_a990* mpAnimator;          // +0x458
    uint32_t mnGameMode;                // +0x45c  the mode the Timeline is moving to
    uint8_t mnPad460[0x28];             // +0x460
    uint32_t mnPlayItemCount;           // +0x488
    uint8_t mnPad48c[4];                // +0x48c
    uint32_t mnPlayIndex;               // +0x490
    uint8_t mnPad494[0x0c];             // +0x494
    uint32_t mnState;                   // +0x4a0
    uint8_t mnPad4a4[0x24];             // +0x4a4
    EA::Stopwatch_s00e3_a990 mStopwatch;           // +0x4c8
    float mFadeDelay;                   // +0x4e0
    float mFadeTime;                    // +0x4e4
    bool mbFadeActive;                  // +0x4e8
    uint8_t mnPad4e9[7];                // +0x4e9
    uint32_t mnTimerStartLow;           // +0x4f0
    uint32_t mnTimerStartHigh;          // +0x4f4
    uint32_t mnTimerEndLow;             // +0x4f8
    uint32_t mnTimerEndHigh;            // +0x4fc
    uint32_t mnTimerMode;               // +0x500
    uint8_t mnPad504[4];                // +0x504
    bool mbTimerReset;                  // +0x508
    uint8_t mnPad509[7];                // +0x509
    uint32_t mnExtraStartLow;           // +0x510
    uint32_t mnExtraStartHigh;          // +0x514
    uint32_t mnExtraEndLow;             // +0x518
    uint32_t mnExtraEndHigh;            // +0x51c
    uint32_t mnExtraMode;               // +0x520
    uint8_t mnPad524[4];                // +0x524
    bool mbExtraReset;                  // +0x528

    // out-of-slice members
    void UpdateTransition(int32_t nGameMode);           // 0x00e3abf0
    void UpdatePlayback() { ((TimelineCards*)this)->AnimateIcon(); }   // 0x00e389e0
    void ResetClip() { ((TimelineCards*)this)->Layout(); }              // 0x00e38450
    void FinishTransition();                            // 0x00e38fd0
    void SetRunning(int32_t nRunning);                  // 0x00e39300
    void InitGonzagoSubsystem(int32_t nFlag);           // 0x00e39350
    void ShowLoadingMessage(uint32_t nGameMode) { ((void (__thiscall*)(void*, uint32_t))&FUN_00e38ce0)(this, nGameMode); }

    EA::UTFWin::IWindow* FindNextTrack(float fScreenX, float* pProgress);  // 0x00e3a990
    EA::UTFWin::IWindow* FindPreviousTrack(float fScreenX, float* pProgress);  // 0x00e3aac0
    bool ShowNextPlayItem();  // 0x00e3b0b0 (cSPUITimeline::ShowNextPlayItem)
    void StartPlayback();
    void RestorePlayback();  // 0x00e3b180 (cSPUITimeline::RestorePlayback)
    void HidePanels();
    void ShowPanels();
    bool LoadImage(cUIWindow* pWindow, void* pResource);
    void HandleMessage(int flag, int message, int unused);
    uint32_t GetSelectedPaletteId();
    void UpdateState();  // 0x00e3afb0 (cSPUITimeline::UpdateState)
};
// ---- items of slice s00e3a990 end

// ---- items of slice s00e3b9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned int  gInitGuardMask;                            // 0x016acc84  one-time-init bits of the point statics below
float gTransformedPoint[4][2];   // 0x016acc64  the four points FUN_00e3be20 maps through the transform, last one first
// durations of the intro states
extern unsigned int  gCinematicStatePauseTimeMS;  // 0x016acd90
extern unsigned int  gCinematicStateScrollTimeMS;  // 0x016acda0
extern unsigned int  gCinematicStatePauseAfterScrollTimeMS;  // 0x016acdb0
extern unsigned int  gCinematicStateShowEarnedTraitTimeMS;  // 0x016acdc0
extern unsigned int  gCinematicStateShowSpaceTraitTimeMS;  // 0x016acdd0
extern "C" float gLineThickness = 0.0f;                       // 0x016acecc
extern "C" float gCinematicPageOffset = 0.0f;                       // 0x016acde0
extern "C" float gLineEventCircleRadius = 0.0f;                       // 0x016acf0c
float          gHalfPi = 1.57079637f;  // 0x015a5890
// a resource key (id, type, group) per game mode
unsigned int  gModeHintKeys[12] = { 0xbf826d2au, 0x00b1b104u, 0x3629f036u, 0xe8c00705u, 0x00b1b104u, 0x3629f036u, 0xbb0a7e62u, 0x00b1b104u, 0x3629f036u, 0xa9a6bab4u, 0x00b1b104u, 0x3629f036u };  // 0x015a5984
extern "C" unsigned int  PTR_PTR_015a59b4;                   // 0x015a59b4
extern "C" unsigned int  DAT_013eb844;                       // 0x013eb844  vtable
namespace SP { extern "C" void* CursorManager_0067caf0(); }  // 0x0067caf0
namespace mig_0067a590 {                                    // SPEngine/_at_00670000.cpp
struct HintPosition { float x, y, z; };                    // the hint's resource key, passed as three words
struct HintObject;
struct HMAdd { void add(HintPosition position, int d, HintObject* p6, float f7, float f8, float f9, int i10, HintObject* p11); };   // 0x0067aaf0
}
void  SP_cTelemetry_Reset(void*);                           // 0x007ebb60
void  eastl_rbtree_DoNukeSubtree(unsigned int);             // 0x009a9600
void  FUN_00e37840(unsigned int, ...);                      // 0x00e37840
void  SlotMessage_Destruct(void*);                          // 0x00421cf0
#define MEM(T, o) (*(T*)((char*)this + (o)))
// items of slice s00e3b9e0: node types used by FUN_00e3c000
struct TimelineNode_s00e3_b9e0
{
    virtual void AddRef();                                  // slot 0
    virtual void Release();                                 // slot 1
    TimelineNode_s00e3_b9e0* FUN_00e471e0() { return (TimelineNode_s00e3_b9e0*)((SPUIPropertyLayout*)this)->FUN_00e471e0(); }   // 0x00e471e0
    void  FUN_00e46600(unsigned int a, unsigned int b, int c, int d) { ((Timeline*)this)->FUN_00e46600((void*)a, b, c, d); }   // 0x00e46600
    void  FUN_00e48dc0() { ((C*)this)->Setup(); }           // 0x00e48dc0
};
struct VisNode_s00e3_b9e0
{
    void  FUN_00e46020(char on) { ((VisNode*)this)->SetVisibleRecursive(on); }   // 0x00e46020
};
extern "C" const char kAllocNameUI[];
extern "C" unsigned int DAT_01481d84[8];    // 0x01481d84  mode -> palette table
struct cUIManager
{
    int   FUN_00e3b5d0();   // @0x00e3b5d0 helper (defined in the binary; declaration only here)
    float FUN_00e37b40(TimelineNode_s00e3_b9e0* node, float t, int flag) { return (float)((SP::cSPUITimeline*)this)->FUN_00e37b40((TimelineNode*)node, t, flag); }   // 0x00e37b40
    void  FUN_00e3b9e0(int dt);
    void  FUN_00e3be20(unsigned int p2, float a, float b, float c, float d, float e,
                       float f, float g, float h, float i, char p8);
    void  FUN_00e3c000();
    float FUN_00e3c100(float x);
    bool  FUN_00e3c1a0(const EA::Point2DT<float>& p0, const EA::Point2DT<float>& p1, const EA::Point2DT<float>& p2, const EA::Point2DT<float>& p3,
                       struct Batch2D* pBatch, bool bFlip, bool bSelected, float width);
};
// ---- items of slice s00e3b9e0 end

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(uint64_t* count);

// ---- items of slice s00e42100 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
#pragma warning(disable : 4244)
typedef unsigned __int64 u64;
class IRangeObj {
public:
virtual void   r00();
virtual void r04();
virtual void r08();
virtual void r0C();
virtual void   r10();
virtual void r14();
virtual void r18();
virtual void r1C();
virtual void   r20();
virtual void r24();
virtual void r28();
virtual void r2C();
virtual void   r30();
virtual void r34();
virtual float* r38();
virtual void   r3C();
virtual void r40();
virtual void r44();
virtual void r48();
virtual void r4C();
virtual void   r50();
virtual void r54();
virtual void r58();
virtual void r5C();
    virtual void   r60(void* buf);
virtual void   r64();
virtual void r68();
    virtual void   r6C(void* buf);
virtual void   r70();
virtual void r74();
virtual void r78();
    virtual void   r7C(u32 mode, bool flag);
};
class CKeyMap {
public:
    IRangeObj** Find(u32* key) { return &(*(MapIndex::Map<int, IRangeObj*>*)this)[*(int*)key]; }   // 0x00e3ec20
    u32         m00;                // +0x0
};
struct Sub184 {
    u8          pad00[0x1c];
    IRangeObj*  m1c;                // +0x1c
    u8          pad20[0xe4 - 0x20];
    u32         mE4;                // +0xe4
    u8          padE8[0xf0 - 0xe8];
    u32         mF0;                // +0xf0
};
struct Holder184 {
    Sub184* m00;                    // +0x0
};
class cRangePanel {
public:
    void Update();                                  // 0x00e42100

    void Refresh();                                 // 0x00e3f970 (defined below)
    u64  Step(void* p) { return ((SP::cSPUITimeline*)this)->GetTimelineTime(p); }   // 0x00e36ff0
    void Apply(u64 time) { ((SP::cSPUITimeline*)this)->SetTimelineTime(time); }   // 0x00e372b0

    u8          pad000[0x3c];
    IRangeObj*  mpSource3c;                         // +0x3c
    IRangeObj*  mpTarget40;                         // +0x40
    u8          pad044[0x58 - 0x44];
    IRangeObj*  mpSlider58;                         // +0x58
    u8          pad05c[0x60 - 0x5c];
    IRangeObj*  mpRange60;                          // +0x60
    u8          pad064[0xa8 - 0x64];
    void*       mpStepArg;                          // +0xa8
    u8          pad0ac[0xc8 - 0xac];
    CKeyMap     mKeyMap;                            // +0xc8
    u8          pad0cc[0x184 - 0xcc];
    Holder184*  mpHolder184;                        // +0x184
    Sub184**    mppOwner188;                        // +0x188
    u8          pad18c[0x270 - 0x18c];
    float       m270;                               // +0x270
    float       m274;                               // +0x274
    float       m278;                               // +0x278
};
extern u8   g_1654c05;                  // 0x01654c05  "no game mode" sentinel
// ---- items of slice s00e42100 end

// ---- items of slice s00e423a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float    gTintAlpha;
extern int gLineIntroTimeMS;       // 0x016acf2c  last time on the timeline, in the unit of mTime
float    gEventLoadScreenBufferPercentage;
extern int      gEventLoadIntervalMS;
float    gMoveVerticalMarkerTimeSeconds;
template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
struct cVector2_s00e3 {
    float x, y;
    cVector2_s00e3() {}
    cVector2_s00e3(const cVector2_s00e3& o) { x = o.x; y = o.y; }
    cVector2_s00e3(float a, float b) : x(a), y(b) {}
    cVector2_s00e3& operator=(const cVector2_s00e3& o) { x = o.x; y = o.y; return *this; }
};
typedef cVector2_s00e3 Point_s00e4_23a0;
struct Rect_s00e4_23a0 {
    float x1, y1, x2, y2;
    Rect_s00e4_23a0() {}
    Rect_s00e4_23a0(float a, float b, float c, float d) : x1(a), y1(b), x2(c), y2(d) {}
    Rect_s00e4_23a0(const Rect_s00e4_23a0& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    Rect_s00e4_23a0& operator=(const Rect_s00e4_23a0& o) { x1 = o.x1; y1 = o.y1; x2 = o.x2; y2 = o.y2; return *this; }
};
inline void OffsetRect(Rect_s00e4_23a0& r, float dx) { r.x1 += dx; r.x2 += dx; }
inline float Width(const Rect_s00e4_23a0& r) { return r.x2 - r.x1; }
struct ColorRGB { float r, g, b; };
struct ColorRGBA {
    float r, g, b, a;
    ColorRGBA() {}
    ColorRGBA(const ColorRGB& c, float alpha) : r(c.r), g(c.g), b(c.b), a(alpha) {}
    ColorRGBA(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};
uint32_t ColorRGBAToU32(const float* c);         // SP::ColorRGBAToU32 0x004580c0
struct Object_s00e4_23a0 {
    virtual int AddRef();
    virtual int Release();
};
struct IWindow_s00e4_23a0 : Object_s00e4_23a0 {
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual uint32_t GetFlags();                         // +0x28
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual const Rect_s00e4_23a0& GetRealArea();                   // +0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void SetShadeColor(uint32_t c);              // +0x5c
virtual void v60();
virtual void v64();
virtual void v68();
    virtual void SetLayoutArea(const Rect_s00e4_23a0& r);           // +0x6c
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(uint32_t flag, bool value);     // +0x7c
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual int Invalidate();                            // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual Point_s00e4_23a0 ToGlobalCoordinates(Point_s00e4_23a0 p);          // +0xc0
    virtual Point_s00e4_23a0 ToLocalCoordinates(Point_s00e4_23a0 p);           // +0xc4
};
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }   // 0x0067caa0
struct IWindowManager {
    virtual void v00();
    virtual IWindow_s00e4_23a0* GetMainWindow();                    // +0x04
};
class cSPUILayout_s00e4_23a0 { public:
    bool IsVisible() { return ((::cSPUILayout*)this)->IsVisible(); }   // 0x00810070
    IWindow_s00e4_23a0* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s00e4_23a0*)((::cSPUILayout*)this)->FindWindowByID(id, recursive); }   // 0x008105b0
};
struct cSPUIAnimBase0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1 { virtual void f1(); };
struct __declspec(align(16)) cSPUIWindowAnimation : cSPUIAnimBase0, cSPUIAnimBase1 {
    Object_s00e4_23a0* mpTarget;                                    // +0x0c
    uint32_t mData[0x1c];
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation() { if (mpTarget) mpTarget->Release(); }
};
cSPUIWindowAnimation SPUICreateWindowAnimationTargetPosition_007f80d0(IWindow_s00e4_23a0* w, Point_s00e4_23a0 target, float seconds);
float GetElapsedSeconds_00805080(float base, int a, IWindow_s00e4_23a0* w, int b);   // SPUIHelpers::GetElapsedSeconds
class cSPUIAnimator_s00e4_23a0 { public:
    void AddAnimation_007f8d10(const cSPUIWindowAnimation& anim);
    void Update() { ((::cSPUIAnimator*)this)->Update(); }   // 0x007f63b0
};
struct Stopwatch_s00e4_23a0 {
    uint64_t mStart;                 // +0x00
    uint64_t mTotal;                 // +0x08
    int      mCounterType;           // +0x10
    uint64_t GetElapsedTime() { return ((EA::Stopwatch*)this)->GetElapsedTime(); }   // 0x0093a5e0
    void Restart()
    {
        if (mCounterType == 1) {
            mStart = __rdtsc();
        } else {
            uint64_t time;
            QueryPerformanceCounter(&time);
            mStart = time;
        }
        mTotal = 0;
    }
};
struct cTimelineEntry {
    char pad0[0x1c];
    EA::AutoRefCount<IWindow_s00e4_23a0> mpIcon;                 // +0x1c
    EA::AutoRefCount<IWindow_s00e4_23a0> mpBoundsWindow;         // +0x20
    char pad24[0x6d - 0x24];
    bool  mbShown;                   // +0x6d
    char pad6e[0x70 - 0x6e];
    float mHeight;                   // +0x70
    float mWidth;                    // +0x74
    char pad78[0xf8 - 0x78];
    float mX;                        // +0xf8
    float mY;                        // +0xfc
    int  ActiveControllerIndex_0098f940();
    void Show() { ((C*)this)->Setup(); }        // 0x00e48dc0
    void Hide() { ((C*)this)->Shutdown(); }     // 0x00e48bb0
    void Update(uint32_t dt) { ((Timeline*)this)->FUN_00e46880(dt); }   // 0x00e46880
};
struct cSPUITimeline_s00e4_5760 { void SetItemColor(uint32_t idx, unsigned char on); };   // 0x00e46210
struct cColorPicker {
    ColorRGB GetColor_00e461c0(int index);
    void SetItemColor(int index, int selected) { ((cSPUITimeline_s00e4_5760*)this)->SetItemColor(index, selected); }   // 0x00e46210
};
struct WindowPairNode { void* links[4]; EA::AutoRefCount<IWindow_s00e4_23a0> first; EA::AutoRefCount<IWindow_s00e4_23a0> second; };
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);                                   // 0x00921580
struct cTimelinePanelData {
    char pad0[0x2c];
    cSPUIAnimator_s00e4_23a0* mpAnimator;       // +0x2c
    cSPUILayout_s00e4_23a0*   mpLayout;         // +0x30
    char pad34[0x3c - 0x34];
    EA::AutoRefCount<IWindow_s00e4_23a0> mpClipWindow;           // +0x3c
    EA::AutoRefCount<IWindow_s00e4_23a0> mpScrollWindow;         // +0x40
    EA::AutoRefCount<IWindow_s00e4_23a0> mpMirrorWindow;         // +0x44
    char pad48[0x54 - 0x48];
    EA::AutoRefCount<IWindow_s00e4_23a0> mpInvalidateWindow;     // +0x54
    EA::AutoRefCount<IWindow_s00e4_23a0> mpSlider;               // +0x58
    EA::AutoRefCount<IWindow_s00e4_23a0> mpSliderHandle;         // +0x5c
    char pad60[4];
    EA::AutoRefCount<IWindow_s00e4_23a0> mpFirstVisible;         // +0x64
    EA::AutoRefCount<IWindow_s00e4_23a0> mpLastVisible;          // +0x68
    char pad6c[0x88 - 0x6c];
    float mMouseX;                   // +0x88
    char pad8c[4];
    Point_s00e4_23a0 mSliderMin;                // +0x90
    float mMaxScroll;                // +0x98
    char pad9c[4];
    Point_s00e4_23a0 mSliderMax;                // +0xa0
    char pada8[0xb0 - 0xa8];
    Stopwatch_s00e4_23a0 mHoverTimer;           // +0xb0
    char padc8[0x100 - 0xc8];
    char mWindowMapHeader[4];        // +0x100
    WindowPairNode mWindowMapAnchor; // +0x104
    char pad11c[0x170 - 0x11c];
    EA::AutoRefCount<IWindow_s00e4_23a0>* mWindowsBegin;         // +0x170
    EA::AutoRefCount<IWindow_s00e4_23a0>* mWindowsEnd;           // +0x174
    char pad178[0x184 - 0x178];
    cTimelineEntry** mEntriesBegin;  // +0x184
    cTimelineEntry** mEntriesEnd;    // +0x188
    char pad18c[0x1c8 - 0x18c];
    cColorPicker* mpColorPicker;     // +0x1c8
    char pad1cc[0x1e8 - 0x1cc];
    ColorRGBA mTargetColor[3][2];    // +0x1e8: {target, current} x 3 (0x1e8/0x1f8, 0x208/0x218, 0x228/0x238)
    bool  mbColorTracking;           // +0x248
    char pad249[0x270 - 0x249];
    float mScroll;                   // +0x270
    char pad274[4];
    float mScrollSmoothed;           // +0x278
    char pad27c[4];
    int   mTime;                     // +0x280
    int   mMode;                     // +0x284

};
struct cTimelinePanel : cTimelinePanelData {
    __forceinline bool DelayElapsed() { return mHoverTimer.GetElapsedTime() > (uint64_t)(int64_t)gEventLoadIntervalMS; }
    void Update(uint32_t dt);
};
// a colour as four floats read by index, the way the colour maths does
struct ColorFloats_s00e4_23a0 {
    float v[4];
    ColorFloats_s00e4_23a0(float r, float g, float b, float a) { v[0] = r; v[1] = g; v[2] = b; v[3] = a; }
    float& operator[](int i) { return v[i]; }
    const float& operator[](int i) const { return v[i]; }
};
inline ColorFloats_s00e4_23a0 operator-(const ColorFloats_s00e4_23a0& a, const ColorFloats_s00e4_23a0& b)
{
    return ColorFloats_s00e4_23a0(a[0] - b[0], a[1] - b[1], a[2] - b[2], a[3] - b[3]);
}
inline ColorFloats_s00e4_23a0 operator*(const ColorFloats_s00e4_23a0& a, float f)
{
    return ColorFloats_s00e4_23a0(a[0] * f, a[1] * f, a[2] * f, a[3] * f);
}
inline void FadeColor(ColorFloats_s00e4_23a0& color, const ColorFloats_s00e4_23a0& target, float t)
{
    const ColorFloats_s00e4_23a0 step = (target - color) * t;
    float* const pColor = &color[0];
    const float r = pColor[0] + step[0];
    const float g = pColor[1] + step[1];
    const float b = pColor[2] + step[2];
    const float a = pColor[3] + step[3];
    pColor[0] = r;
    pColor[1] = g;
    pColor[2] = b;
    pColor[3] = a;
}
inline void SetWindowShadeColor(IWindow_s00e4_23a0* pWindow, const ColorRGBA& color)
{
    pWindow->SetShadeColor(ColorRGBAToU32((const float*)&color));
}
// ---- items of slice s00e423a0 end

// ---- items of slice s00e3cf60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    __forceinline ResourceKey() {}
    __forceinline ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
namespace ImageCursorProvider {
struct CursorData;
}
namespace ImageCursorProvider {
struct CursorNodeValue {
    uint32_t mID;                       // +0x00
    uint32_t mPad04;                    // +0x04
    uint32_t mPad08;                    // +0x08
    CursorData* mpData;                 // +0x0c
};
}
namespace ImageCursorProvider {
struct CursorListNode {
    CursorListNode* mpNext;             // +0x00
    CursorListNode* mpPrev;             // +0x04
    CursorNodeValue mValue;             // +0x08
};
}
namespace ImageCursorProvider {
struct CursorBucket {
    uint32_t mKey;                      // +0x00
    CursorListNode mAnchor;             // +0x04 (anchor.mpNext is the first record)
};
}
namespace ImageCursorProvider {
struct CursorKey {                      // resource key as stored on a cursor object
    uint32_t typeID;                    // +0x00
    uint32_t instanceID;                // +0x04
    uint32_t groupID;                   // +0x08
};
}
namespace ImageCursorProvider {
struct CursorData {
    uint32_t mPad00[3];                 // +0x00
    CursorKey mKeyA;                    // +0x0c
    CursorKey mKeyB;                    // +0x18
};
}
namespace ImageCursorProvider {
struct CursorKeys {
    ResourceKey mSearch;                // +0x00
    ResourceKey mReplace;               // +0x0c
    void Apply(CursorNodeValue* value); // 0x00e39de0
};
}
namespace ImageCursorProvider {
class CursorMap {
public:
    struct Iterator {
        CursorBucket* mpNode;           // +0x00
        CursorBucket** mpBucket;        // +0x04
    };
    void find(Iterator& out, const uint32_t& key);   // 0x00db4780

    uint32_t mPad00;                    // +0x00
    CursorBucket** mpBuckets;           // +0x04
    uint32_t mnBucketCount;             // +0x08
};
}
namespace ImageCursorProvider {
class CursorProvider {
public:
    void RemapCursorKeys(uint32_t key, CursorKeys keys);

    uint32_t mPad00[3];                 // +0x00
    CursorMap mCursorMap;               // +0x0c
};
}
// ---- items of slice s00e3cf60 end

// ---- items of slice s00e3eca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RBNodeBase {
    RBNodeBase* mpGreater;    // +0x00
    RBNodeBase* mpLess;       // +0x04
    RBNodeBase* mpParent;     // +0x08
    uint8_t     mColor;       // +0x0c
    uint8_t     mPad0d[3];    // +0x0d
};
struct RBAnchor {
    RBNodeBase* mpLeft;       // +0x00  anchor address == end()
    RBNodeBase* mpRight;      // +0x04
    RBNodeBase* mpParent;     // +0x08  root
    uint8_t     mColor;       // +0x0c
    uint8_t     mPad0d[3];    // +0x0d
    uint32_t    mLength;      // +0x10
};
// A new entry of the two maps below is not initialised.
struct ModelSize {
    float mWidth;
    float mHeight;
    ModelSize() {}
    ModelSize(const ModelSize& other) : mWidth(other.mWidth), mHeight(other.mHeight) {}
};
struct ModelBounds {
    float mLeft;
    float mTop;
    float mRight;
    float mBottom;
    ModelBounds() {}
    ModelBounds(const ModelBounds& other) : mLeft(other.mLeft), mTop(other.mTop), mRight(other.mRight), mBottom(other.mBottom) {}
};
struct BoundsIter_s00e3_f7a0 {   // has a user ctor, so find() returns it through a hidden pointer
    RBNodeBase* mpNode;
    BoundsIter_s00e3_f7a0() {}
};
struct ModelTree {
    void*       mpAllocator;  // +0x00
    RBAnchor    mAnchor;      // +0x04
    uint32_t    mPad18;       // +0x18

    BoundsIter_s00e3_f7a0 find(const uint32_t& key);  // 0x00e5c780
    float* WorldAt(const uint32_t* pKey) { return &(*(MapIndex::Map<uint32_t, ModelSize>*)this)[*pKey].mWidth; }
    float* BoundsAt(const uint32_t* pKey) { return &(*(MapIndex::Map<uint32_t, ModelBounds>*)this)[*pKey].mLeft; }
};
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12* first, T12* last);
};
struct KeyVector {
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value);   // 0x004e3e10, SPGonzago/SPStarManager.cpp
    uint32_t* mpBegin;        // +0x00
    uint32_t* mpEnd;          // +0x04
    uint32_t* mpCapacity;     // +0x08
    uint32_t* begin() { return mpBegin; }
    uint32_t* end()   { return mpEnd; }
    uint32_t* erase(uint32_t* pFirst, uint32_t* pLast) { return (uint32_t*)((Vec12*)this)->erase((T12*)pFirst, (T12*)pLast); }   // 0x0050f740
};
struct ModelSelector { void __thiscall Select(KeyVector* pKeys); };// 0x00acc800 (thiscall)
EA::ResourceMan::Key* unique(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);   // 0x004f6830 (eastl::unique)
struct ResourceKey_s00e3_eca0 {
    uint32_t mType;           // +0x00
    uint32_t mInstance;       // +0x04
    uint32_t mGroup;          // +0x08
};
struct KeyInstance {
    uint32_t mId;             // +0x00
    float    mValue;          // +0x04
    uint32_t mExtra;          // +0x08
};
struct Property {
    virtual void v00();            // +0x00
    virtual void Release();        // +0x04
    uint8_t  mPad08[0x0a];         // +0x08
    uint16_t mValueType;           // +0x12
    bool*    GetBool();            // 0x0041e920
    int*     GetInt();             // 0x0041e990
};
struct PropertyManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual bool GetPropertyByKey(uint32_t key, uint32_t prop, Property** ppOut);   // +0x24
    virtual void v0a();                                                              // +0x28
    virtual bool GetProperty(uint32_t key, uint32_t prop, Property** ppOut);          // +0x2c
};
struct ModelKeyVector {
    EA::ResourceMan::Key* mpBegin;     // +0x00
    EA::ResourceMan::Key* mpEnd;       // +0x04
    EA::ResourceMan::Key* mpCapacity;  // +0x08
    uint32_t mAllocator[2];            // +0x0c
    ModelKeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ModelKeyVector() { if (mpBegin != 0 && ((uint32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct KeyFilterByTypeAndGroup : EA::ResourceMan::KeyFilter {      // table 0x013f662c
    uint32_t mType;                    // +0x04
    uint32_t mGroup;                   // +0x08
    KeyFilterByTypeAndGroup(uint32_t type, uint32_t group) : mType(type), mGroup(group) {}
    virtual bool IsKeyIncluded(EA::ResourceMan::Key const& key);
};
struct ModelManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void GetModels(ModelKeyVector* pOut, const EA::ResourceMan::KeyFilter* pFilter, int bFlag);  // +0x38
};
struct IWin_s00e3_eca0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual float* GetRect();                                                      // +0x38
};
struct cSPUILayout_s00e3_eca0 {
    cSPUILayout_s00e3_eca0();                                                // 0x00810000
    bool Init(const ResourceKey_s00e3_eca0& key, bool bFlag, uint32_t id);   // 0x008120d0
    IWin_s00e3_eca0* FindWindowByID(uint32_t id, int bFlag) { return (IWin_s00e3_eca0*)((cSPUILayout*)this)->FindWindowByID(id, bFlag != 0); }
    void Shutdown(uint32_t flags);                                // 0x00811ad0
    ~cSPUILayout_s00e3_eca0();                                               // 0x00811fe0
};
struct ModelKeySet {
    uint32_t   mPad00[2];           // +0x00
    void**     mppBuckets;          // +0x08
    uint32_t   mBucketCount;        // +0x0c
};
struct BoundsStringTree {
    void*    mpAllocator;         // +0x00
    RBAnchor mAnchor;             // +0x04
    uint32_t mPad18;              // +0x18
    BoundsIter_s00e3_f7a0 find(const uint32_t* pKey);                            // 0x00e39fb0
    float* get(const uint32_t* pKey);                                            // 0x00be0790 operator[]
};
struct cSPUILayoutManager_s00e3_eca0 {
    uint32_t         mPad000[0x10];       // +0x000
    IWin_s00e3_eca0*            mpSelectionTarget;   // +0x040
    uint32_t         mPad044[0x3D];       // +0x044
    ModelTree        m_worlds;            // +0x138
    ModelTree        m_bounds;            // +0x154
    uint32_t         mPad170[0x38];       // +0x170
    BoundsStringTree m_boundsTree;        // +0x250
    uint32_t         mPad26c[0xBD];       // +0x26c
    ModelKeySet      m_keySet;            // +0x560
    uint32_t         mPad570[0x04];       // +0x570

    void ResetTree(ModelTree& tree);
    void PreloadModelBounds();
};
namespace SP { bool GetPropertyAsKeyInstance(const cPropertyList* pList, unsigned int prop, unsigned int* pOut); }  // 0x006a12a0
float*   SPUIHelpers_GetBoundingScreenRect(float* pRect, IWin_s00e3_eca0* pWin,
                                           char bFlag);           // 0x00808d20
uint32_t g_layoutKeyGroup;                                        // 0x015a5930
void cSPUILayoutManager_s00e3_eca0::ResetTree(ModelTree& tree)
{
    ((WorldMapStorage*)&tree)->DoNukeSubtree((eastl::rbtree_node_base*)tree.mAnchor.mpParent);
    RBNodeBase* pAnchor = (RBNodeBase*)&tree.mAnchor;
    tree.mAnchor.mpLeft   = pAnchor;
    tree.mAnchor.mpRight  = pAnchor;
    tree.mAnchor.mpParent = 0;
    tree.mAnchor.mColor   = 0;
    tree.mAnchor.mLength  = 0;
}
struct SizeKeyVector {
    uint32_t* mpBegin;              // +0x00
    uint32_t* mpEnd;                // +0x04
    uint32_t* mpCapacity;           // +0x08
    void DoInsertKey4(uint32_t* pWhere, const uint32_t& value);   // 0x00b96600
};
void  SP_GetPropertyVector(Property* pProp, uint32_t id,
                           void* pOutA, void* pOutB);                            // 0x006a0ae0
float  FUN_00e37d70(void* pThis, float fValue);                    // 0x00e37d70
struct TelItem_s00e3_f7a0 {
    uint32_t     mPad00[3];          // +0x00
    KeyInstance* mpKeyInstance;      // +0x0c
};
struct TelNode_s00e3_f7a0 {
    TelNode_s00e3_f7a0* mpNext;      // +0x00
    TelNode_s00e3_f7a0* mpPrev;      // +0x04
    TelItem_s00e3_f7a0  mValue;      // +0x08
};
struct PropPtr_s00e3_f7a0 {
    Property* mp;
    PropPtr_s00e3_f7a0() : mp(0) {}
    ~PropPtr_s00e3_f7a0() { if (mp) mp->Release(); }
    void operator=(Property* p)
    {
        if (p != mp) {
            Property* old = mp;
            mp = p;
            if (old) old->Release();
        }
    }
};
void*  FUN_0067de90(int nSize);                                   // pool alloc (sized)
float  gEndOfLevelDispositionClamp;                                           // 0x016ace30
// ---- items of slice s00e3eca0 end

// ---- items of slice s00e43270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kTimelineF_0_5 = 0.5f;           // 0x01471064 = 0.5
extern const float kTimelineF_8 = 8.0f;             // 0x013eeda0 = 8.0
extern const float kTimelineF_0_25 = 0.25f;          // 0x013eb8a0 = 0.25
extern const float kTimelineF_5 = 5.0f;             // 0x01481c9c = 5.0
extern const float kTimelineF_0_3 = 0.3f;           // 0x01481cd0 = 0.3
static const float kTimelineF_1 = 1.0f;             // 0x01485720 = 1.0
extern const float kTimelineF_2 = 2.0f;             // 0x01470f1c = 2.0
namespace EA {
}
namespace EA {
class LimitStopwatch_s00e4_3270 : public EA::Stopwatch { public:
    uint64_t mnEndTime;                    // +0x18
    LimitStopwatch_s00e4_3270(int units, uint32_t nLimit = 0, bool bStartImmediately = false)
        : EA::Stopwatch(units, false) { SetTimeLimit(nLimit, bStartImmediately); }
    void SetTimeLimit(uint32_t nLimit, bool bStartImmediately);  // 0x0093a480
};
}
namespace eastl {
template <typename T> struct less_s00e4_3270 { less_s00e4_3270() {} };
}
namespace eastl {
struct rbtree_node_base_s00e4_3270 {
    rbtree_node_base_s00e4_3270* mpNodeRight;
    rbtree_node_base_s00e4_3270* mpNodeLeft;
    rbtree_node_base_s00e4_3270* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template <typename K>
class rbtree_s00e4_3270 { public:
    less_s00e4_3270<K> mCompare;                      // +0x00
    rbtree_node_base_s00e4_3270 mAnchor;              // +0x04
    uint32_t mnSize;                       // +0x14
    uint32_t mAllocator;                   // +0x18 (EASTL allocator; nothing to construct)

    rbtree_s00e4_3270() : mAnchor(), mnSize(0) { reset(); }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}
extern wchar_t gEmptyString16[];           // 0x01667bac
namespace eastl {
struct string16_s00e4_3270 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    string16_s00e4_3270() : mpBegin(&gEmptyString16[0]), mpEnd(&gEmptyString16[0]), mpCapacity(&gEmptyString16[1]) {}
};
}
struct RefObject {
    virtual void Slot00();                 // +0x00
    virtual void Release();                // +0x04
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();                 // +0x24
};
struct cTimelineTrack_s00e4_3270 {
    virtual void Slot00();                 // +0x00
    virtual void Release();                // +0x04
    void Flush() { ((C*)this)->ShutdownRecursive(); }   // 0x00e48f60
};
struct TraceVector {
    cTimelineTrack_s00e4_3270** mpBegin;              // +0x00
    cTimelineTrack_s00e4_3270** mpEnd;                // +0x04
    cTimelineTrack_s00e4_3270** mpCapacity;           // +0x08
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(cTimelineTrack_s00e4_3270** first, cTimelineTrack_s00e4_3270** last);   // 0x00e25bd0 (thiscall, pops 8)
};
RefObject** DoCopyRefPtrs(RefObject** srcFirst, RefObject** srcLast, RefObject** dest);
struct fixed_vector_allocator {
    uint32_t mOverflowAllocator;           // +0x00
    void* mpPoolBegin;                     // +0x04
    fixed_vector_allocator(void* pNodeBuffer) : mpPoolBegin(pNodeBuffer) {}
};
struct RefPtrFixedVector6 {
    RefObject** mpBegin;                   // +0x00
    RefObject** mpEnd;                     // +0x04
    RefObject** mpCapacity;                // +0x08
    fixed_vector_allocator mAllocator;     // +0x0c
    uint32_t mPad14;                       // +0x14
    RefObject* mBuffer[6];                 // +0x18

    // vector::DoInsertValues(position, n, value) instance @ 0x00cbc200
    void DoInsertValues(RefObject** position, uint32_t n, RefObject* const& value);
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void resize(uint32_t n) {
        RefObject* value = 0;
        if (n > size())
            DoInsertValues(mpEnd, n - size(), value);
        else
            mpEnd = mpBegin + n;
    }
    // eastl::vector::erase(first, last): shift the tail down, release the tail slots, fix the end.
    void erase(RefObject** first, RefObject** last) {
        RefObject** pCursor = DoCopyRefPtrs(last, mpEnd, first);
        while (pCursor < mpEnd) {
            RefObject* pOld = *pCursor;
            if (pOld != 0)
                pOld->Release();
            ++pCursor;
        }
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }

    explicit RefPtrFixedVector6(uint32_t n) : mAllocator(&mBuffer[0]) {
        RefObject* const value = 0;
        mpBegin = mpEnd = &mBuffer[0];
        mpCapacity = mpBegin + 6;
        DoInsertValues(mpEnd, n - size(), value);
    }
};
struct TimelineColor {
    float r, g, b, a;
    TimelineColor(const TimelineColor& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
extern const TimelineColor kTimelineColorDefault;  // 0x015a5880 = (1, 1, 1, 0)
struct TimelineStaticInfo;                   // 0x0154df28 (static object)
extern TimelineStaticInfo gTimelineStaticInfo;
struct TimelineSub560 {
    uint32_t m00;                            // +0x00
    TimelineStaticInfo* mpInfo;              // +0x04
    uint32_t mCount;                         // +0x08
    uint32_t m0c;                            // +0x0c
    float mf10, mf14;                        // +0x10
    TimelineSub560() : mf10(kTimelineF_1), mf14(kTimelineF_2) {
        mCount = 1;
        mpInfo = &gTimelineStaticInfo;
        m0c = 0;
    }
};
struct ITimelineIfc0 {                       // vptr at +0
    virtual void Ifc0Slot0();
    virtual void Ifc0Slot1() = 0;
};
struct ITimelineIfc1 {                       // vptr at +4
    virtual void Ifc1Slot0() = 0;
    virtual void Ifc1Slot1() = 0;
    virtual void Ifc1Slot2();
};
namespace SP {
class cIGonzagoSubsystem_s00e4_3270 { public: virtual void GonzagoSlot0(); };
}
namespace SP {
struct RefCountTemplateInt { virtual void RefSlot0(); int mnRefCount; };
}
namespace SP {
class cGonzagoSubsystem_s00e4_3270 : public cIGonzagoSubsystem_s00e4_3270, public RefCountTemplateInt { public:
    int mPreModeTransitionState;
    int mPostModeTransitionState;
    int mCurrentTransition;
    int mCurrentTransitionPhase;
    cGonzagoSubsystem_s00e4_3270();                     // 0x00b5b960
};
}
namespace SP {
class cStringTokenTranslator_s00e4_3270 { public:
    virtual void TokenSlot0();
    int mnRefCount;
    cStringTokenTranslator_s00e4_3270();                // 0x006b5870
};
}
// A counted pointer member of the timeline; the subsystem only ever starts them empty.
struct TimelinePointer { void* p; __forceinline TimelinePointer(RefObject* object) : p(object) { if (object) object->Release(); } };
class cUITimelineSubsystem
    : public ITimelineIfc0, public ITimelineIfc1, public SP::cGonzagoSubsystem_s00e4_3270,
      public SP::cStringTokenTranslator_s00e4_3270 {
public:
    cUITimelineSubsystem();
    void Reset();                            // 0x00e43280
    virtual void Ifc0Slot0();
    virtual void Ifc0Slot1();
    virtual void Ifc1Slot0();
    virtual void Ifc1Slot1();
    virtual void Ifc1Slot2();
    virtual void GonzagoSlot0();
    virtual void RefSlot0();
    virtual void TokenSlot0();

    TimelinePointer m02c, m030, m034, m038, m03c, m040, m044, m048, m04c, m050, m054, m058, m05c, m060,
        m064;                          // +0x02c
    TimelinePointer m068, m06c, m070, m074;  // +0x068
    uint32_t m078[4];                        // +0x078 (not initialised)
    EA::Point2DT<float> m088, m090, m098, m0a0;  // +0x088
    TimelinePointer m0a8;                    // +0x0a8
    EA::Stopwatch mStopwatch0b0;             // +0x0b0
    eastl::rbtree_s00e4_3270<uint32_t> mMap0c8;         // +0x0c8
    eastl::rbtree_s00e4_3270<uint32_t> mMap0e4;         // +0x0e4
    eastl::rbtree_s00e4_3270<uint32_t> mMap100;         // +0x100
    eastl::rbtree_s00e4_3270<uint32_t> mMap11c;         // +0x11c
    eastl::rbtree_s00e4_3270<uint32_t> mMap138;         // +0x138
    eastl::rbtree_s00e4_3270<uint32_t> mMap154;         // +0x154
    uint32_t m170, m174;
    TimelinePointer m178;               // +0x170
    uint32_t m17c, m180;                     // +0x17c (not initialised)
    uint32_t m184, m188, m18c;               // +0x184
    uint32_t m190, m194;                     // +0x190 (not initialised)
    RefPtrFixedVector6 mRefVec198;           // +0x198
    uint32_t m1c8, m1cc, m1d0, m1d4, m1d8, m1dc, m1e0, m1e4;  // +0x1c8
    TimelineColor mColor1e8, mColor1f8, mColor208, mColor218, mColor228, mColor238;  // +0x1e8
    bool m248, m249;                         // +0x248
    float m24c;                              // +0x24c
    eastl::rbtree_s00e4_3270<uint32_t> mMap250;         // +0x250
    bool m26c, m26d;                         // +0x26c
    float m270, m274, m278;                  // +0x270
    bool m27c;                               // +0x27c
    uint32_t m280, m284, m288;               // +0x280
    float m28c, m290;                        // +0x28c
    TimelinePointer m294, m298, m29c, m2a0, m2a4, m2a8, m2ac, m2b0, m2b4, m2b8, m2bc, m2c0, m2c4, m2c8,
        m2cc, m2d0, m2d4, m2d8, m2dc, m2e0;  // +0x294
    uint32_t m2e4[7];                        // +0x2e4 (not initialised)
    int m300, m304;                          // +0x300
    uint32_t m308, m30c, m310, m314, m318, m31c, m320, m324, m328;  // +0x308
    int m32c;                                // +0x32c
    TimelinePointer m330, m334, m338, m33c, m340, m344, m348, m34c;  // +0x330
    EA::LimitStopwatch_s00e4_3270 mLimitStopwatch350;   // +0x350
    bool m370, m371;                         // +0x370
    TimelinePointer m374, m378, m37c, m380, m384, m388, m38c, m390, m394, m398, m39c, m3a0, m3a4, m3a8,
        m3ac, m3b0, m3b4, m3b8, m3bc, m3c0, m3c4;  // +0x374
    uint32_t m3c8, m3cc, m3d0, m3d4, m3d8, m3dc, m3e0, m3e4, m3e8, m3ec;  // +0x3c8
    TimelinePointer m3f0;                    // +0x3f0
    EA::Stopwatch mStopwatch3f8;             // +0x3f8
    float m410;                              // +0x410
    EA::Stopwatch mStopwatch418;             // +0x418
    float m430;                              // +0x430
    EA::Stopwatch mStopwatch438;             // +0x438
    float m450;                              // +0x450
    bool m454;                               // +0x454
    uint32_t m458;                           // +0x458
    int m45c;                                // +0x45c
    uint32_t m460, m464, m468;               // +0x460
    uint32_t m46c, m470;                     // +0x46c (not initialised)
    uint32_t m474, m478, m47c;               // +0x474
    uint32_t m480, m484;                     // +0x480 (not initialised)
    uint32_t m488;                           // +0x488
    bool m48c;                               // +0x48c
    uint32_t m490;                           // +0x490
    float m494, m498;                        // +0x494
    bool m49c;                               // +0x49c
    uint32_t m4a0;                           // +0x4a0
    EA::Stopwatch mStopwatch4a8;             // +0x4a8
    float m4c0;                              // +0x4c0
    EA::Stopwatch mStopwatch4c8;             // +0x4c8
    float m4e0, m4e4;                        // +0x4e0
    bool m4e8;                               // +0x4e8
    EA::Stopwatch mStopwatch4f0;             // +0x4f0
    bool m508;                               // +0x508
    EA::Stopwatch mStopwatch510;             // +0x510
    bool m528;                               // +0x528
    EA::Stopwatch mStopwatch530;             // +0x530
    EA::Stopwatch mStopwatch548;             // +0x548
    TimelineSub560 mSub560;                  // +0x560
    uint32_t m578;                           // +0x578
    uint32_t m57c;                           // +0x57c (not initialised)
    uint32_t m580, m584, m588, m58c, m590, m594, m598, m59c, m5a0, m5a4, m5a8, m5ac, m5b0,
        m5b4, m5b8, m5bc, m5c0, m5c4, m5c8, m5cc, m5d0;  // +0x580
    eastl::string16_s00e4_3270 mStr5d4, mStr5e4, mStr5f4, mStr604, mStr614, mStr624, mStr634, mStr644,
        mStr654, mStr664, mStr674, mStr684, mStr694, mStr6a4, mStr6b4, mStr6c4, mStr6d4,
        mStr6e4, mStr6f4;                    // +0x5d4
};
struct cTimelinePageHost {
    void Update(uint32_t arg0, uint32_t arg1);
};
struct TimelineHintSink {
    void Notify(int a, int b) {
        uint32_t* pVtable = *(uint32_t**)this;
        typedef void (__thiscall* Fn)(TimelineHintSink*, int, int);
        ((Fn)pVtable[0x7c / 4])(this, a, b);
    }
};
struct TimelineEntry {
    uint32_t m00, m04, m08;
};
struct KeyInsertVector;
struct KeyVector_s00e4_3270 {
    EA::ResourceMan::Key* mpBegin;                  // +0x00
    EA::ResourceMan::Key* mpEnd;                    // +0x04
    EA::ResourceMan::Key* mpCapacity;               // +0x08
    int size() const { return (int)(mpEnd - mpBegin); }
    EA::ResourceMan::Key* end() const { return mpEnd; }
    void reserve(int n);                   // 0x0041e4d0 (thiscall, pops 4)
    void DoInsertKey(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& key);   // 0x004e3e10
    void push_back(const EA::ResourceMan::Key& key) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) EA::ResourceMan::Key(key);
        else
            DoInsertKey(mpEnd, key);
    }
    void erase(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);
};
__forceinline void KeyVector_s00e4_3270::erase(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last)
{
    EA::ResourceMan::Key* pOldEnd = mpEnd;
    EA::ResourceMan::Key* pTarget = first;
    for (EA::ResourceMan::Key* pSource = last; pSource != pOldEnd; ++pSource)
        *pTarget++ = *pSource;
    EA::ResourceMan::Key* pNewEnd = pTarget;
    for (EA::ResourceMan::Key* pIt = pNewEnd; pIt != mpEnd; ++pIt) {
        // ResourceKey is a POD: nothing to destroy.
    }
    mpEnd -= (last - first);
}
struct cSpeciesProfile_s00e4_3270 {
    uint8_t mPad00[0x504];                 // +0x000
    EA::ResourceMan::Key mModelKey;                 // +0x504
};
struct cGameNoun {
    uint8_t mPad00[0xa4];                  // +0x000
    cSpeciesProfile_s00e4_3270* mpProfile;            // +0x0a4
    bool HasProperty(uint32_t propertyID);              // 0x00bf2cb0 (thiscall, pops 4)
    EA::ResourceMan::Key* GetModelTypeKey(uint32_t propertyID);  // 0x00bf9770 (thiscall, pops 4)
};
struct SpVectorAllocatorBase {
    void* mpAllocator;                     // +0x00
};
struct GameDataList {
    cGameNoun** mpBegin;                   // +0x00
    cGameNoun** mpEnd;                     // +0x04
    cGameNoun** mpCapacity;                // +0x08
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct GameDataVector : SpVectorAllocatorBase {
    GameDataList mList;                    // +0x04
    int count() const { return mList.size(); }
};
struct cTerrainSphere_s00e4_3270 {
    uint8_t mPad00[0x1168];                // +0x0000
    EA::ResourceMan::Key mKey1168;                  // +0x1168
};
class cGameNounManager_s00e4_3270 {
public:
    SpVectorAllocatorBase* GetGameDataVector(void* p0, void* p1, void* p2, void* p3, void* p4);  // 0x00b21340
};
struct cKeyCollector { void FUN_00acc800(KeyVector_s00e4_3270* keys); };   // 0x00acc800 (thiscall, ret 4)
class cSPEditorSpeciesManager_s00e4_3270 {
public:
    cSpeciesProfile_s00e4_3270* GetAvatarProfile();                   // 0x004df420 (thiscall)
};
void* GetActivePlanet();
class cSimSingleton {
public:
    uint8_t mData[0x100];                  // +0x000 (0x100-byte singleton)
    cSimSingleton();                       // 0x00cc5a70
    void FUN_00cc5bc0(KeyVector_s00e4_3270* keys);    // 0x00cc5bc0 (thiscall, pops 4)
};
extern cSimSingleton* gSimSingleton;       // 0x0169b054
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
const uint32_t gCreaturePropertyIDs[7] = {
    0x99e92f05, 0x4e3f7777, 0x47c10953, 0x72c49181, 0x2090a11b, 0xbc1041e6, 0xc15695da
};
// ---- items of slice s00e43270 end

// ---- items of slice s00e44200 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Object_s00e4_4200 {
    virtual int  AddRef();                                 // +0x00 0x00432a50
    virtual int  Release();                                // +0x04
    virtual void Delete();                                 // +0x08
};
#define IOFF(n) virtual void v##n();
struct IWindow_s00e4_4200 : Object_s00e4_4200 {
    IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual void BeforeRelease();                          // +0x20
    virtual void Unload();                                 // +0x24
    IOFF(28) IOFF(2c) IOFF(30) IOFF(34) IOFF(38) IOFF(3c) IOFF(40)
    IOFF(44) IOFF(48) IOFF(4c) IOFF(50) IOFF(54) IOFF(58)
    virtual void SetShadeColor(uint32_t color);            // +0x5c
    virtual void SetLayoutData(const RwVector4* data);       // +0x60
    IOFF(64) IOFF(68) IOFF(6c) IOFF(70) IOFF(74) IOFF(78)
    virtual void SetVisible(int visible, int recursive);   // +0x7c
    IOFF(80) IOFF(84) IOFF(88) IOFF(8c) IOFF(90) IOFF(94) IOFF(98) IOFF(9c)
    IOFF(a0) IOFF(a4) IOFF(a8) IOFF(ac) IOFF(b0) IOFF(b4) IOFF(b8) IOFF(bc)
    IOFF(c0) IOFF(c4) IOFF(c8) IOFF(cc) IOFF(d0) IOFF(d4) IOFF(d8) IOFF(dc)
    IOFF(e0) IOFF(e4) IOFF(e8) IOFF(ec) IOFF(f0) IOFF(f4) IOFF(f8) IOFF(fc)
    IOFF(100) IOFF(104)
    virtual void SetParent(void* parent);                  // +0x108
};
class cSPUILayout_s00e4_4200 : public IWindow_s00e4_4200 {
public:
    bool IsVisible() { return ((cSPUILayout*)this)->IsVisible(); }
    void SetVisibility(int visible) { ((cSPUILayout*)this)->SetVisibility(visible != 0); }
    IWindow_s00e4_4200* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s00e4_4200*)((cSPUILayout*)this)->FindWindowByID(id, recursive); }
    void      Shutdown(int everything);                    // 0x00811ad0
};
struct RefCountBase {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
};
struct cTwoBaseObj {
    virtual int  AddRef();                                 // +0x00
    virtual int  Release();                                // +0x04
    virtual void Delete();                                 // +0x08
    uint32_t     mPad04[3];                                // +0x04 .. +0x0f
    RefCountBase mSecond;                                  // +0x10
};
struct IFlaggedRelease {
    virtual void Release(int keep);                        // +0x00
};
struct IEffectsHandler {
    virtual void AddRef();                                 // +0x00
    virtual void Release();                                // +0x04
    virtual void Delete(int unused);                       // +0x08
    virtual void SetEnabled(int enabled);                  // +0x0c
};
struct KeyVec {
    void* mpBegin;                                         // +0x00
    void* mpEnd;                                           // +0x04
    void* mpCap;                                           // +0x08
    void  DoCopy(void* first, void* last);                 // 0x0050f740
};
struct IMessageServer {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10)
    virtual void BeginModal(uint32_t id, int a, int b);    // +0x14
    virtual void SendMessage(uint32_t id, int a, int b, int c); // +0x18
};
struct cEffectsManager {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18)
    IOFF(1c) IOFF(20) IOFF(24) IOFF(28)
    virtual bool AddMessageHandler(uint32_t id, int priority,
                                   IEffectsHandler** handlerOut); // +0x2c
};
struct cNotifier67dd50 {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    IOFF(20) IOFF(24) IOFF(28) IOFF(2c) IOFF(30) IOFF(34) IOFF(38) IOFF(3c)
    IOFF(40) IOFF(44) IOFF(48) IOFF(4c) IOFF(50) IOFF(54) IOFF(58)
    virtual void SetNotificationA(uint32_t id, int value); // +0x5c
    virtual void SetNotificationB(uint32_t id, int value); // +0x60
};
struct cWindowManager {                                    // 0x0067caa0
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    IOFF(20) IOFF(24) IOFF(28) IOFF(2c) IOFF(30) IOFF(34) IOFF(38) IOFF(3c)
    IOFF(40) IOFF(44) IOFF(48) IOFF(4c) IOFF(50) IOFF(54) IOFF(58)
    virtual void ShowWindow(int show, IWindow_s00e4_4200* window);    // +0x5c
};
struct cUIHints {
    int  SetEnabled(char flag, int value);                 // 0x0067c420
};
struct IAudioSystem_s00e4_4200 {                                      // EA::Audio::GetSystemAT result
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual void* GetListener();                           // +0x20
};
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }   // 0x00805070
void RecordEvent2(unsigned int id, unsigned int system);   // 0x00435ed0
namespace SP { extern "C" void* Renderer_0067dd50(); }       // 0x0067dd50
extern "C" cUIHints*        FUN_0067cac0();                // 0x0067cac0
struct cSPUITimeline_s00e4_4200 {
    uint32_t         mVtbl;                                // +0x00
    uint32_t         mSelfWindow;                          // +0x04 head of the embedded window subobject
    uint32_t         mPad08[3];                            // +0x08 .. +0x13
    void*            mpCallbackTarget;                     // +0x14 handed to the render targets
    uint32_t         mPad18;                               // +0x18
    IFlaggedRelease* mpAnimatorA;                          // +0x1c
    cSPUILayout_s00e4_4200*     mpLayoutA;                            // +0x20
    cSPUILayout_s00e4_4200*     mpLayoutB;                            // +0x24
    IWindow_s00e4_4200*         mpWindowA;                            // +0x28
    IWindow_s00e4_4200*         mpWindowB;                            // +0x2c
    cSPUILayout_s00e4_4200*     mpLayout;                             // +0x30 the timeline layout Show() drives
    uint32_t         mPad34;                               // +0x34
    IWindow_s00e4_4200*         mpModalOwner;                         // +0x38
    IWindow_s00e4_4200*         mpCreatureWindow;                     // +0x3c
    uint32_t         mPad40;                               // +0x40
    IWindow_s00e4_4200*         mpTribeWindow;                        // +0x44
    uint32_t         mPad48;                               // +0x48
    IWindow_s00e4_4200*         mpCivWindow;                          // +0x4c
    uint32_t         mPad50[2];                            // +0x50 .. +0x57
    IWindow_s00e4_4200*         mpCreatureButton;                     // +0x58
    uint32_t         mPad5c;                               // +0x5c
    IWindow_s00e4_4200*         mpTribeButton;                        // +0x60
    uint32_t         mPad64[0x56];                         // +0x64 .. +0x1bb
    cSPPaletteItem*  mpPaletteItem;                        // +0x1bc
    Object_s00e4_4200*          mpPaletteInfo;                        // +0x1c0
    IWindow_s00e4_4200*         mpPaletteRollover;                    // +0x1c4
    IWindow_s00e4_4200*         mpEventRollover;                      // +0x1c8
    uint32_t         mPad1cc[0x28];                        // +0x1cc .. +0x26b
    bool             mbCreatureWindowShown;                // +0x26c
    bool             mbTribeWindowShown;                   // +0x26d
    uint8_t          mPad26e[0x0e];                        // +0x26e .. +0x27b
    bool             mbPanelReady;                         // +0x27c
    uint8_t          mPad27d[3];                           // +0x27d .. +0x27f
    int              mnPanelState;                         // +0x280
    int              mnShowMode;                           // +0x284
    uint32_t         mPad288[3];                           // +0x288 .. +0x293
    int              mnGameLevel;                          // +0x294
    uint32_t         mPad298[0x23];                        // +0x298 .. +0x323
    void*            mpMsgServer;                          // +0x324
    void*            mpMsgOwner;                           // +0x328
    void*            mpMsgIDs;                             // +0x32c
    IEffectsHandler* mpEffectsHandler;                     // +0x330
    unsigned         mMsgFlags;                            // +0x334
    cSPUILayout_s00e4_4200*     mpLayoutC;                            // +0x338
    cSPUILayout_s00e4_4200*     mpLayoutD;                            // +0x33c
    uint32_t         mPad340[9];                           // +0x340 .. +0x363
    IWindow_s00e4_4200*         mpRowWindows[10];                     // +0x364
    IWindow_s00e4_4200*         mpRowIcons[10];                       // +0x38c
    cTwoBaseObj*     mpRowData;                            // +0x3b4
    IWindow_s00e4_4200*         mpRowExtras[10];                      // +0x3b8
    uint32_t         mPad3e0[26];                          // +0x3e0 .. +0x447
    IFlaggedRelease* mpAnimatorB;                          // +0x448
    uint32_t         mPad44c;                              // +0x44c
    KeyVec           mCellKeys;                            // +0x450
    uint32_t         mPad45c[2];                           // +0x45c .. +0x463
    KeyVec           mCreatureKeys;                        // +0x464

    IWindow_s00e4_4200* Self() { return (IWindow_s00e4_4200*)&mSelfWindow; }     // the embedded window at +0x04

    void Show(bool show);                                  // 0x00e44200
    bool HandleTimelineMessage(uint32_t msgID, void* payload); // 0x00e449b0
    void FUN_00e37910() { ((SP::cSPUITimeline*)this)->FUN_00e37910(); }   // 0x00e37910
};
// ---- items of slice s00e44200 end

// ---- items of slice s00e3dca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server* pServer, IHandler* pHandler, const unsigned int* pIds, unsigned int nCount, int nPriority); } }  // 0x00571db0
extern char gVt_1481eb4[], gVt_1481e98[], gVt_1481e48[], gVt_1481e44[], gVt_1481e2c[];
extern "C" char vtbl_cEditorResource[];
extern "C" void* g_13eb394[];
extern "C" void* __cdecl FUN_0067de40();                                             // 0x0067de40
extern "C" void* __cdecl FUN_0067cab0();                                             // 0x0067cab0
bool CreateAndBindEditorImage(void* pHost, void* pKey);  // 0x00e3a6b0
extern "C" void* __cdecl RandomUint32Uniform(void* self, uint32_t n);                // 0x00a68fb0
extern "C" void* __cdecl GetCities(void* pCivData);                                  // 0x005c65e0
extern EA::ResourceMan::Key gKeyA_15accc8;   // 0x015accc8
extern EA::ResourceMan::Key gKeyB_15accd4;   // 0x015accd4
extern EA::ResourceMan::Key gKeyC_15acce0;   // 0x015acce0
extern "C" void  __cdecl QualifyNameWithGroup(void* pOut, void* pIn, int n, uint32_t grp, void* pDst); // 0x00b6ec50
typedef unsigned short char16;
struct WideStr { void DeallocateSelf(); };   // defined in UTFSpore_Win32/EAInifile.cpp
struct WideHashtable { void __thiscall DoFreeNodes(void** ppBuckets, unsigned nBuckets); };  // 0x00693230
struct IRel4 { virtual void v0(); virtual void Release(); };                    // Release at +4
struct IRel8 { virtual void v0(); virtual void v1(); virtual void Release(); }; // Release at +8
struct string16 {
    char16* mpBegin; char16* mpEnd; char16* mpCapacity; uint32_t mAllocator;
    void assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
    ~string16() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
};
struct KeyTriple {
    uint32_t mInstance;             // 0x00
    uint32_t mType;                 // 0x04
    uint32_t mGroup;                // 0x08
};
struct WStr {
    const char16* mpBegin;          // 0x00
    const char16* mpEnd;            // 0x04
    const char16* mpCap;            // 0x08
};
struct KeyVec_s00e3_dca0 {
    KeyTriple* mpBegin;             // 0x00
    KeyTriple* mpEnd;               // 0x04
    KeyTriple* mpCapacity;          // 0x08
    void Clear();                   // 0x0050f740 do_copy(mpBegin, mpEnd)
    KeyTriple* begin() { return mpBegin; }
    KeyTriple* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    KeyTriple& operator[](uint32_t n) { return *(mpBegin + n); }
    void push_back(const KeyTriple& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) KeyTriple(value);
        else
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)value);   // 0x004e3e10
    }
};
struct FixedPtrVec { void Free(); };                  // defined in UTFSpore_Win32/Document.cpp
struct cStarRecordVector_s00ae_6970 { void Destroy(); };   // defined in SPGonzago/SmallFunctions.cpp
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930* n); };      // defined in SPGonzago/SPLinkMissingB.cpp
struct Sub24 { void* vtbl; uint32_t d[2]; void Dtor(); };                       // 0x005725a0
struct GonzagoBase { uint32_t d[7]; void Dtor(); };                             // 0x00b5b9a0 ~cGonzagoSubsystem
struct StrMapA { uint32_t d[3]; void* mpRoot; uint32_t e[3]; void Nuke(void* root) { ((Tree00d0c930*)this)->Erase((Node00d0c930*)root); } ~StrMapA() { Nuke(mpRoot); } };                       // 0x00d0c930
struct StrMapB { uint32_t d[3]; void* mpRoot; uint32_t e[3]; void Nuke(void* root) { ((EventTree*)this)->Nuke((int*)root); } ~StrMapB() { Nuke(mpRoot); } };                       // 0x00f240d0
struct StrMapC { uint32_t d[3]; void* mpRoot; uint32_t e[3]; void Nuke(void* root) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)root); } ~StrMapC() { Nuke(mpRoot); } };                       // 0x009a9600 rbtree::DoNukeSubtree
struct Blk170 { uint32_t d[5]; void Dtor(); };                                  // 0x004b5440
struct StarVec { uint32_t d[5]; void Dtor() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); } };                                 // 0x00ae6970 vector<AutoRefCount<cStarRecord>>::~vector
struct Blk198 { uint32_t d[12]; void Dtor() { ((FixedPtrVec*)this)->Free(); } };                                 // 0x008e2b20
struct StrHashtable {                                                           // hashtable<wchar_t const*, ...>
    void* mTraits;
    void** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    void DoFreeNodes(void** buckets, uint32_t n) { ((WideHashtable*)this)->DoFreeNodes(buckets, n); }   // 0x00693230
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~StrHashtable() {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct Obj3c4 { uint32_t pad[4]; IRel4 sec; };                                  // released via secondary base at +0x10
struct MsgHandlerReg {                                                          // EA::Messaging registration
    void* mpServer; void* mA; void* mB; void* mC; void* mD;
    ~MsgHandlerReg() {
        void* h = mpServer;
        if (h) {
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mA, (const unsigned int*)mB, (unsigned int)mC, (int)mD);
        }
    }
};
struct cBigEditorObject_s00e3_dca0 {
    void* vtbl0;                    // 0x000
    void* vtbl4;                    // 0x004
    GonzagoBase gonzago;            // 0x008 (0x1c bytes; its vtables live at +8 and +0xc)
    Sub24 sub24;                    // 0x024
    IRel8* r30; IRel8* r34;         // 0x030, 0x034
    IRel4* r38[16];                 // 0x038 .. 0x074
    uint32_t pad78[12];             // 0x078
    IRel4* ra8;                     // 0x0a8
    uint32_t padac[7];              // 0x0ac
    StrMapA mapC8;                  // 0x0c8
    StrMapB mapE4;                  // 0x0e4
    StrMapB map100;                 // 0x100
    StrMapB map11c;                 // 0x11c
    StrMapC map138;                 // 0x138
    StrMapC map154;                 // 0x154
    Blk170 blk170;                  // 0x170
    StarVec stars184;               // 0x184
    Blk198 blk198;                  // 0x198
    IRel4* r1c8; IRel8* r1cc; IRel8* r1d0; IRel4* r1d4; IRel4* r1d8; // 0x1c8 .. 0x1d8
    uint32_t v1dc;                  // 0x1dc  asset-key triple loaded by PrepareBuildingMenu
    uint32_t v1e0;                  // 0x1e0
    uint32_t v1e4;                  // 0x1e4
    uint32_t pad1e8[(0x250 - 0x1e8) / 4]; // 0x1e8 .. 0x24f
    StrMapC map250;                 // 0x250
    uint32_t pad26c[(0x330 - 0x26c) / 4];
    IRel4* r330;                    // 0x330
    MsgHandlerReg reg334;           // 0x334
    IRel8* r348; IRel8* r34c;       // 0x348, 0x34c
    uint32_t pad350[(0x370 - 0x350) / 4];
    uint8_t  mb370;                 // 0x370  space-trading panel active
    uint8_t  pad371[3];
    IRel4* arrA[10];                // 0x374
    IRel4* arrB[10];                // 0x39c
    Obj3c4* o3c4;                   // 0x3c4
    IRel4* arrC[10];                // 0x3c8
    uint32_t mn3f0;                 // 0x3f0  cleared on activation
    uint32_t pad3f4[(0x45c - 0x3f4) / 4];
    int32_t  mn45c;                 // 0x45c  active window id (-1 = none)
    KeyVec_s00e3_dca0   vec460;                // 0x460
    uint32_t pad46c[2];             // 0x46c
    KeyVec_s00e3_dca0   vec474;                // 0x474
    uint32_t pad480[2];             // 0x480
    uint32_t mn488;                 // 0x488  attempt budget
    uint8_t  mb48c;                 // 0x48c
    uint8_t  pad48d[3];
    uint32_t pad490[(0x560 - 0x490) / 4];
    StrHashtable ht560;             // 0x560
    uint32_t pad570[(0x5d4 - 0x570) / 4];
    string16 str0;
    string16 str1;
    string16 str2;
    string16 str3;
    string16 str4;
    string16 str5;
    string16 str6;
    string16 str7;
    string16 str8;
    string16 str9;
    string16 str10;
    string16 str11;
    string16 str12;
    string16 str13;
    string16 str14;
    string16 str15;
    string16 str16;
    string16 str17;
    string16 str18;

    void Dtor();                    // @ 0x00e3dca0
    void Activate(char bOn, const void* pKey, char bFlag);          // @ 0x00e3e350
    void FUN_00e3abf0(const void* pKey);                            // 0x00e3abf0
    void PrepareBuildingMenu();                                      // @ 0x00e3e7f0
    void RandomKey(KeyTriple* out);                                  // @ 0x00e3ea70
};
static inline void FreeCounted(char* p) {
    if (p) {
        if (((int*)p)[-1] != 0)
            operator delete[](p);
    }
}
static inline void ReleaseAll(IRel4* (&a)[10]) {
    IRel4** p = a + 10;
    for (int n = 9; n >= 0; --n) {
        IRel4* o = *--p;
        if (o) o->Release();
    }
}
struct IWindow_s00e3_dca0 {
    virtual void v00();   // +0x00
    virtual void v04();   // +0x04
    virtual void v08();   // +0x08
    virtual void v0c();   // +0x0c
    virtual void v10();   // +0x10
    virtual void v14();   // +0x14
    virtual void v18();   // +0x18
    virtual void v1c();   // +0x1c
    virtual void v20();   // +0x20
    virtual void v24();   // +0x24
    virtual void v28();   // +0x28
    virtual void v2c();   // +0x2c
    virtual void v30();   // +0x30
    virtual void v34();   // +0x34
    virtual void v38();   // +0x38
    virtual void v3c();   // +0x3c
    virtual void v40();   // +0x40
    virtual void v44();   // +0x44
    virtual void v48();   // +0x48
    virtual void v4c();   // +0x4c
    virtual void v50();   // +0x50
    virtual void v54();   // +0x54
    virtual void v58();   // +0x58
    virtual void v5c();   // +0x5c
    virtual void v60();   // +0x60
    virtual void v64();   // +0x64
    virtual void v68();   // +0x68
    virtual void v6c();   // +0x6c
    virtual void v70();   // +0x70
    virtual void v74();   // +0x74
    virtual void v78();   // +0x78
    virtual void SetVis(int a, int b);  // +0x7c
    virtual void SetText(const void* pText); // +0x80
};
static IWindow_s00e3_dca0* FindWindowByID_dca0(cSPUILayout* pThis, uint32_t id, int recursive)
{
    return (IWindow_s00e3_dca0*)pThis->FindWindowByID(id, recursive != 0);
}
static void SetVisibility_dca0(cSPUILayout* pThis, int bVisible)
{
    pThis->SetVisibility(bVisible != 0);
}
#define SP_8SLOTS virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); \
                  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c()
struct IArrC {
    virtual void v00();       // +0x00
    virtual void Release();   // +0x04
    virtual void v08();       // +0x08
    virtual void v0c();       // +0x0c
    virtual void v10();       // +0x10
    virtual void v14();       // +0x14
    virtual void v18();       // +0x18
    virtual void v1c();       // +0x1c
    virtual void v20();       // +0x20
};
struct ISlot20 {
    SP_8SLOTS;
    virtual void* v20();      // +0x20
};
struct ISlot34 {
    SP_8SLOTS;
    virtual void v20();             // +0x20
    virtual void v24();             // +0x24
    virtual void v28();             // +0x28
    virtual void v2c();             // +0x2c
    virtual void v30();             // +0x30
    virtual void v34(const char16*, int); // +0x34
};
struct IRef104 {
    SP_8SLOTS;
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
    virtual void v100();                       // +0x100
    virtual void Notify(void* pBase);          // +0x104
};
struct IRefCounted {
    virtual void     Obj0();        // +0x00
    virtual void     Release();     // +0x04
    virtual void*    Obj8();        // +0x08
    virtual void*    ObjC(void*);   // +0x0c
};
struct AssetMeta {
    virtual void      AddRef();      // +0x00
    virtual void      Release();     // +0x04
    virtual void      Obj8();        // +0x08
    virtual AssetMeta* ObjC(uint32_t); // +0x0c
    const char16* GetName();         // 0x00414e10
    const char16* GetSummary();      // 0x005508c0
};
struct IMessageServer_s00e3_dca0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Post(uint32_t msg, void* p1, int p2);  // +0x14
};
struct Triple {
    uint32_t a; // 0x00
    uint32_t b; // 0x04
    uint32_t c; // 0x08
};
struct SixDwords {
    uint32_t a; uint32_t b; uint32_t c;
    uint32_t d; uint32_t e; uint32_t f;
};
struct Builder { void Init(int n, SixDwords v); };                                   // 0x00e3d9e0 __thiscall, ret 0x1c
extern "C" void* __cdecl WStr_Ctor(void* pOut, const char16* pSrc);                  // 0x0041df50
extern "C" void* __cdecl eastl_wstring_appendAssign(void* pStr, const char16* pSrc); // 0x005c3d90
extern "C" const char16* __cdecl cString_GetText(void* pStr);                        // 0x006b55c0
void KeyVec_s00e3_dca0::Clear() {
    ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd);
}
struct IAssetKey { uint32_t mInstance; uint32_t mType; uint32_t mGroup; };
struct IResourceManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual char Find(const IAssetKey* pKey, void** ppOut, int a, int b, int c, int d); // +0x0c
};
struct IAssetRecord {
    virtual void  v00();                 // +0x00
    virtual void  Release();             // +0x04
    virtual void  v08();                 // +0x08
    virtual void* ObjC(uint32_t group);  // +0x0c
    const char16* GetName();             // 0x00414e10
    const char16* GetSummary();          // 0x005508c0
};
struct CStr16 { uint32_t mBlob[6]; };
// ---- items of slice s00e3dca0 end

// @ 0x00e36c80
uint32_t __cdecl GetGameModeHash()
{
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c00:
        return 0xa426730b;
    case 0x1654c01:
        return 0xad56080c;
    case 0x1654c02:
        return 0xf71fa311;
    case 0x1654c04:
        return 0xbeb528cb;
    case 0x1654c05:
        return 0x2db6dad3;
    default:
        return 0;
    }
}

// @ 0x00e36cd0
bool cUITimedTooltip::UpdateA()
{    EA::Stopwatch_s00e3_6150& sw = m_sw418;
    bool result = (double)sw.GetElapsedTimeFloat() * sw.m_fRate > m_fThreshold430
        && ((cSPUIAnimator*)m_pAnimator458)->Empty();
    if (result) {
        ((EA::Stopwatch*)&sw)->Stop();
    }
    return result;
}

// @ 0x00e36d30
bool cUITimedTooltip::UpdateB()
{    EA::Stopwatch_s00e3_6150& sw = m_sw3f8;
    bool result = (double)sw.GetElapsedTimeFloat() * sw.m_fRate > m_fThreshold410;
    if (result) {
        ((EA::Stopwatch*)&sw)->Stop();
    }
    return result;
}

// @ 0x00e36d80
bool cUITimedTooltip::UpdateC()
{    EA::Stopwatch_s00e3_6150& sw = m_sw438;
    bool result = (double)sw.GetElapsedTimeFloat() * sw.m_fRate > m_fThreshold450;
    if (result) {
        ((EA::Stopwatch*)&sw)->Stop();
    }
    return result;
}

// @ 0x00e36de0
void cUITimedTooltip::ResetState()
{
    m_nMode3f0 = 9;
    m_bFlag454 = false;
}

// @ 0x00e36e20
bool cUITimedTooltip::UpdateD()
{    EA::Stopwatch_s00e3_6150& sw = m_sw4c8;
    bool result = (double)sw.GetElapsedTimeFloat() * sw.m_fRate > m_fThreshold4e0
        && m_pAnimator458->Empty();
    if (result) {
        sw.SetBoolProperty();
    }
    return result;
}

// @ 0x00e36e80
bool cUITimedTooltip::UpdateE()
{    EA::Stopwatch_s00e3_6150& sw = m_sw4a8;
    bool result = (double)sw.GetElapsedTimeFloat() * sw.m_fRate > m_fThreshold4c0;
    if (result) {
        sw.SetBoolProperty();
    }
    return result;
}

// @ 0x00e36ed0
int32_t __cdecl GetGameLevel(int32_t nGameMode)
{    int32_t nMode = nGameMode;
    if (nMode == -1)
        nMode = (int32_t)SP::GetCurrentGameMode();
    switch (nMode) {
    case 0x1654c00:
        return 0;
    case 0x1654c01:
        return 1;
    case 0x1654c02:
        return 2;
    case 0x1654c04:
        return 3;
    case 0x1654c05:
        return 4;
    case 0x1654c10:
        return 5;
    default:
        return *(volatile int32_t*)&nGameMode;
    }}

// @ 0x00e36f50
uint32_t __cdecl GetGameModeIndex(uint32_t nHash)
{
    uint32_t nIndex = 0;
    switch ((int32_t)nHash) {
    case (int32_t)0xa426730b:
        nIndex = 0;
        break;
    case (int32_t)0xad56080c:
        nIndex = 1;
        break;
    case (int32_t)0xf71fa311:
        nIndex = 2;
        break;
    case (int32_t)0xbeb528cb:
        nIndex = 3;
        break;
    case (int32_t)0x2db6dad3:
        nIndex = 4;
        break;
    }
    return nIndex;
}

// @ 0x00e36fb0
cTooltipSlot* cUITimedTooltip::GetSlot(int32_t nIndex)
{
    return &m_slots[nIndex];
}

// @ 0x00e36fd0
void __cdecl SetEditorState()
{
    cEditor* pEditor = (cEditor*)SP::Adjectives();
    if (pEditor->m_nState == 1)
        pEditor->m_nState = 2;
}

// The game modes of the five stages.
enum { kStageCell = 0x1654c00, kStageCreature = 0x1654c01, kStageTribe = 0x1654c02, kStageCivilization = 0x1654c04, kStageSpace = 0x1654c05 };

// @ 0x00e36ff0  the time on the timeline of the controller's current entry, rounded down to its stage's step.
int64_t SP::cSPUITimeline::GetTimelineTime(void* controller)
{
    uint64_t total = 0;
    if (controller) {
        int* const active = (int*)((::cCameraManager_s0098_f940*)controller)->ActiveControllerIndex();
        if (active) {
            uint32_t entry = *(uint32_t*)(active[3] + 8);
            int stage = -1;
            switch ((int)((Controller*)controller)->mModeE4) {
            case (int)0xa426730b: stage = kStageCell; break;
            case (int)0xad56080c: stage = kStageCreature; break;
            case (int)0xf71fa311: stage = kStageTribe; break;
            case (int)0xbeb528cb: stage = kStageCivilization; break;
            case (int)0x2db6dad3: stage = kStageSpace; break;
            }
            if (stage > kStageCell) {
                const int reached = (int)mT32c;
                if (reached > kStageCell)
                    total = (int64_t)(int)gStageT40 * (int)gStageTime0;
                else if (mT310 != 0)
                    total = (int64_t)(int)(mT30c - mT308) * (int)gStageTime0;
                if (stage > kStageCreature) {
                    if (reached > kStageCreature)
                        total += (int64_t)(int)(gStageT50 - gStageT40) * (int)gStageTime1;
                    else if (mT318 != 0)
                        total += (int64_t)(int)(mT314 - mT310) * (int)gStageTime1;
                }
                if (stage > kStageTribe) {
                    if (reached > kStageTribe)
                        total += (int64_t)(int)(gStageT60 - gStageT50) * (int)gStageTime2;
                    else if (mT320 != 0)
                        total += (int64_t)(int)(mT31c - mT318) * (int)gStageTime2;
                }
                if (stage > kStageCivilization) {
                    if (reached > kStageCivilization)
                        total += (int64_t)(int)(gStageT70 - gStageT60) * (int)gStageTime3;
                    else if (mT328 != 0)
                        total += (int64_t)(int)(mT324 - mT320) * (int)gStageTime3;
                }
            }
            uint32_t step = 0;
            switch (stage) {
            case kStageCell:
                total += (uint64_t)(entry - mT308) * (int)gStageTime0;
                step = 100000000;
                break;
            case kStageCreature:
                total += (uint64_t)(entry - mT310) * (int)gStageTime1;
                step = 1000000;
                break;
            case kStageTribe:
                total += (uint64_t)(entry - mT318) * (int)gStageTime2;
                step = 10000;
                break;
            case kStageCivilization:
                total += (uint64_t)(entry - mT320) * (int)gStageTime3;
                step = 100;
                break;
            case kStageSpace:
                total += (uint64_t)(entry - mT328) * (int)gStageTime4;
                step = 100;
                break;
            }
            if (step != 0)
                total = total / step * step;
        }
    }
    return total;
}

// @ 0x00e372b0
void SP::cSPUITimeline::SetTimelineTime(uint64_t time)
{
    if (time > 999999999999ULL)
        time = 999999999999ULL;
    if (time == mTime)
        return;

    mTime = time;
    Snprintf16(mText, 13, L"%012I64u", mTime);

    uint64_t billions = mTime / 1000000000;
    if (EA::UTFWin::IWindow* window = ((cSPUILayout*)mpLayout)->FindWindowByID(0x55496b13, true)) {
        wchar_t digits[4];
        if (mText[0] == L'0') {
            if (mText[1] == L'0')
                Sprintf16(digits, L"%c", mText[2]);
            else
                Sprintf16(digits, L"%c%c", mText[1], mText[2]);
        } else {
            Sprintf16(digits, L"%c%c%c", mText[0], mText[1], mText[2]);
        }
        window->SetText(digits);
        cSPUILayout* layout = (cSPUILayout*)mpLayout;
        if (EA::UTFWin::IWindow* caption = layout->FindWindowByID(0x6942910, true)) {
            uint32_t id = 0x694179e;
            if (billions == 0)
                id = 0x6941dc0;
            else if (billions == 1)
                id = 0x55496321;
            cString text(0x9a5acf10, id, 0);
            caption->SetText(text.c_str());
        }
    }

    uint64_t millions = mTime / 1000000 - billions * 1000;
    if (EA::UTFWin::IWindow* window = ((cSPUILayout*)mpLayout)->FindWindowByID(0x55496b14, true)) {
        wchar_t digits[4];
        Sprintf16(digits, L"%c%c%c", mText[3], mText[4], mText[5]);
        window->SetText(digits);
        cSPUILayout* layout = (cSPUILayout*)mpLayout;
        if (EA::UTFWin::IWindow* caption = layout->FindWindowByID(0x6942911, true)) {
            uint32_t id = 0x694179f;
            if (millions == 0)
                id = 0x6941dc1;
            else if (millions == 1)
                id = 0x55496322;
            cString text(0x9a5acf10, id, 0);
            caption->SetText(text.c_str());
        }
    }

    uint64_t thousands = mTime / 1000 - (billions * 1000 + millions) * 1000;
    if (EA::UTFWin::IWindow* window = ((cSPUILayout*)mpLayout)->FindWindowByID(0x55496b15, true)) {
        wchar_t digits[4];
        Sprintf16(digits, L"%c%c%c", mText[6], mText[7], mText[8]);
        window->SetText(digits);
        cSPUILayout* layout = (cSPUILayout*)mpLayout;
        if (EA::UTFWin::IWindow* caption = layout->FindWindowByID(0x6942912, true)) {
            uint32_t id = 0x69417a0;
            if (thousands == 0)
                id = 0x6941dc2;
            else if (thousands == 1)
                id = 0x55496323;
            cString text(0x9a5acf10, id, 0);
            caption->SetText(text.c_str());
        }
    }

    uint64_t ones = mTime - ((billions * 1000 + millions) * 1000 + thousands) * 1000;
    if (EA::UTFWin::IWindow* window = ((cSPUILayout*)mpLayout)->FindWindowByID(0x55496b16, true)) {
        wchar_t digits[4];
        Sprintf16(digits, L"%c%c%c", mText[9], mText[10], mText[11]);
        window->SetText(digits);
        cSPUILayout* layout = (cSPUILayout*)mpLayout;
        if (EA::UTFWin::IWindow* caption = layout->FindWindowByID(0x6942913, true)) {
            uint32_t id = 0x69417a1;
            if (ones == 0)
                id = 0x6941dc3;
            else if (ones == 1)
                id = 0x55496324;
            cString text(0x9a5acf10, id, 0);
            caption->SetText(text.c_str());
        }
    }
}

// @ 0x00e37750
bool SP::cSPUITimeline::FUN_00e37750()
{
    if (mn280 < gLineIntroTimeMS)
        return true;
    unsigned v = mn284;
    return v != 0 && v != 8;
}

// @ 0x00e37780
int SP::cSPUITimeline::FUN_00e37780(void* p)
{
    int result = 0;
    if (p != 0 && TimelineKeyValid(*(int*)((char*)p + 0x68))) {
        int n = (int)(mNodes.mpEnd - mNodes.mpBegin);
        result = 1;
        for (int i = 0; i < n; ++i) {
            VecContainer* node = (VecContainer*)mNodes.mpBegin[i].ptr;
            if ((void*)node == p)
                break;
            if (node->IsMember((int)p))
                break;
            VecContainer* cur = (VecContainer*)mNodes.mpBegin[i].ptr;
            _ReadWriteBarrier();
            if (cur != 0 && TimelineKeyValid(*(int*)((char*)cur + 0x68)))
                ++result;
        }
    }
    return result;
}

// @ 0x00e37840
void SP::cSPUITimeline::FUN_00e37840(IWindow* target, float a, float b, float c, float d, float e, float f, float g, float h)
{
    struct Style {
        float f0, f1;
        int   i2;
        float f3, f4, f5, f6;
        int   i7;
        float f8, f9, f10, f11;
        int   i12;
        float f13, f14, f15, f16;
        int   i17;
        float f18, f19;
    } st;
    static const float _HK_REAL_ONE = 1.0f;
    uint32_t color = m74.u;
    st.i2 = -1;
    st.i7 = -1;
    st.i12 = -1;
    st.i17 = -1;
    st.f0  = a;
    st.f1  = b;
    st.f3  = 0.0f;
    st.f4  = 0.0f;
    st.f5  = e;
    st.f6  = f;
    st.f8  = _HK_REAL_ONE;
    st.f9  = 0.0f;
    st.f10 = g;
    st.f11 = h;
    st.f13 = _HK_REAL_ONE;
    st.f14 = _HK_REAL_ONE;
    st.f15 = c;
    st.f16 = d;
    st.f18 = 0.0f;
    st.f19 = _HK_REAL_ONE;
    target->DrawStyle(&st, 1, color);
}

// @ 0x00e37910
void SP::cSPUITimeline::FUN_00e37910()
{
    if (IWindow* w = mpWin3c)
        w->AddWinProc(this);
    if (IWindow* w = mpWin4c)
        w->AddWinProc(this);
    if (IWindow* w = mpWin54)
        w->AddWinProc(this);
    if (IWindow* w = mpWin38)
        w->AddWinProc(this);
}

// @ 0x00e37970
void SP::cSPUITimeline::BeginCloseTimeline()
{
    int v;
    if (IAudioSystem* at = (IAudioSystem*)GetSystemAT())
        v = at->GetRecorderState();
    else
        v = 0;

    if (IAudioSystem* at2 = (IAudioSystem*)GetSystemAT()) {
        at2->PlayRoutedSound(0x3475365);
        at2->SetSoundParam(0x3475381, 0x9694e9ca);
        at2->SetSoundParam(0x3475385, v);
        at2->StopAllSounds();
    }

    mb371 = 1;
    mStopwatch.SetTimeLimit(500, true);

    if (IWindow* w = mpWin58)
        w->SetVisible(1, 0);
    if (IWindow* w = mpWin60)
        w->SetVisible(1, 0);

    if (IWindow* w = mpLayout->FindWindowByID(0x4486ae8, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x4486b30, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x54e53d9d, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0xf54a5ddc, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x61388da, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x61388db, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x694d94c, true))
        w->SetVisible(1, 0);
    if (IWindow* w = mpLayout->FindWindowByID(0x694d94b, true))
        w->SetVisible(1, 0);

    int n = (int)(mNodes.mpEnd - mNodes.mpBegin);
    for (int i = 0; i < n; ++i)
        ((VisNode*)mNodes.mpBegin[i].ptr)->SetVisibleRecursive(0);
}

struct Vec2_e37b40 {
    float x, y;
    Vec2_e37b40(float ax, float ay) : x(ax), y(ay) {}
    Vec2_e37b40(const Vec2_e37b40& o) : x(o.x), y(o.y) {}
};
struct TimelineX_e37b40 {
    void FUN_00e46d80(Vec2_e37b40 a, int b, Vec2_e37b40 d, bool f);  // 0x00e46d80
};
struct RectSrc_e37b40 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual const Rect* GetRect();                                   // +0x38
};

// @ 0x00e37b40
double SP::cSPUITimeline::FUN_00e37b40(TimelineNode* n, float a, int b)
{
    float f74 = n->m74.f;
    float f70 = n->mf70;
    if (RectSrc_e37b40* src = (RectSrc_e37b40*)n->p1c) {
        const Rect* r = src->GetRect();
        float y = ((r->bottom - r->top) - f70) * 0.5f;
        ((TimelineX_e37b40*)n)->FUN_00e46d80(Vec2_e37b40(a, y), b, *(Vec2_e37b40*)&gVacc90, false);
    }
    return f74 + a + 5.0f;
}

// The parts of a window that the marker needs.
struct TimelineArea {
    float left, top, right, bottom;
    TimelineArea() {}
    TimelineArea(const TimelineArea& o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; }
};
struct MarkerPoint {
    float x, y;
    MarkerPoint(float px, float py) { x = px; y = py; }
    MarkerPoint() {}
    MarkerPoint(const MarkerPoint& o) { x = o.x; y = o.y; }
};
struct TimelineWindow {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual const TimelineArea& GetArea();                       // +0x38
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void SetLocation(float x, float y);                  // +0x70
    virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual MarkerPoint ToParent(MarkerPoint point);         // +0xc0
};

// @ 0x00e37be0
// Places the marker window at the last node that is shown, kept between the two ends of the timeline.
void SP::cSPUITimeline::FUN_00e37be0()
{
    TimelineWindow* const frame = (TimelineWindow*)mpWin3c;
    const TimelineArea area = frame ? frame->GetArea() : TimelineArea();
    if (!mpWin60 || !mnState1c8 || mb371)
        return;

    const TimelineArea& marker = ((TimelineWindow*)mpWin60)->GetArea();
    const float width = marker.right - marker.left;

    TimelineNode* last = 0;
    if (mNodes.size() >= 2) {
        for (int i = mNodes.size() - 2; i >= 0; --i) {
            if (mNodes[i].ptr->MarkerState().value != 0) {
                last = mNodes[i].ptr;
                break;
            }
        }
    }

    float x = 0.0f;
    if (last) {
        TimelineWindow* const window = (TimelineWindow*)last->p1c;
        if (window) {
            const float offset = last->m74.f;
            _ReadWriteBarrier();
            MarkerPoint point;
            point.x = last->fF8 + offset;
            point.y = last->fFC;
            x = window->ToParent(point).x;
        }
    }

    mb248 = 0;
    TimelineWindow* const window = (TimelineWindow*)mpWin60;
    if (mf78 > x) {
        window->SetLocation(mf80, mf84);
        mb248 = 1;
    } else if (x >= area.right - area.left) {
        window->SetLocation(mf80 + width, mf84);
    } else {
        window->SetLocation(x - mf78 + mf80, mf84);
    }
}

// @ 0x00e37d70
double SP::cSPUITimeline::FUN_00e37d70(float v)
{
    float x = SseClamp(v, -1.0f, 1.0f);
    volatile float ret = x;
    if (x > 1.0f / 3.0f) {
        return powf((x - (1.0f / 3.0f)) * 1.5f, gScreenEdgeExponent) * gScreenEdgeBufferPercent * 0.6666666f + (1.0f / 3.0f);
    }
    if (x < -1.0f / 3.0f) {
        return (-1.0f / 3.0f) - powf((x - (-1.0f / 3.0f)) * -1.5f, gScreenEdgeExponent) * gScreenEdgeBufferPercent * 0.6666666f;
    }
    return ret;
}

// @ 0x00e37e50
TimelineNode* SP::cSPUITimeline::FUN_00e37e50(int idx, int which)
{
    int last = (int)(mNodes.mpEnd - mNodes.mpBegin) - 1;
    if (idx < 0)
        idx = 0;
    else if (idx > last)
        idx = last;

    int current = idx;
    const int step = which > 0 ? 1 : -1;
    for (;;) {
        last = (int)(mNodes.mpEnd - mNodes.mpBegin) - 1;
        const int next = current + step;
        const int index = ClampLoHi(next, 0, last);
        TimelineNode* node = static_cast<MarkerNodeRef* volatile&>(mNodes.mpBegin)[index].ptr;
        if (!((::cCameraManager_s0098_f940*)node)->ActiveControllerIndex() || current == idx + which)
            break;
        current = next;
    }

    last = (int)(mNodes.mpEnd - mNodes.mpBegin) - 1;
    return static_cast<MarkerNodeRef* volatile&>(mNodes.mpBegin)[ClampLoHi(current, 0, last)].ptr;
}

// @ 0x00e37f30
double SP::cSPUITimeline::FUN_00e37f30(int idx)
{
    static float s_width = cSPUITimeline_GetScreenWidth();
    if (idx == mSelectedIdx)
        return (double)s_width;
    return 0.0;
}

// @ 0x00e37f90
Vector2 Timeline_s00e3_7f90::GetKeyPair(uint32_t nX, int32_t nOffset)
{
    Vector2 result;
    result.x = 0.0f;
    result.y = 0.0f;

    cTrackNode* pNode = FindNode(nX, nOffset);
    if (pNode != nullptr) {
        Vector2 key;
        if (pNode->m_nKeyCount != 0) {
            Vector2* pKey = pNode->LookupKey(&key);
            result.x = pKey->x;
            result.y = FindNode(nX, nOffset - 1)->LookupKey(&key)->y;
            return result;
        }
        result = *pNode->LookupKey(&key);
    }
    return result;
}

static __forceinline float Halfway(float from, float to) { return (to - from) * 0.5f + from; }

// A path of four points that jumps from one edge of the holder to the other is cut there: the point after or before the
// jump moves half way to its neighbour, onto the edge. Points near the middle of the path take the outer point along.
// Returns true when the cut is between the second and the third point.
// @ 0x00e38020
bool Timeline_s00e3_7f90::ClipTracks(Vector2* pFirst, Vector2* pSecond, Vector2* pThird, Vector2* pFourth, bool bFlip)
{
    bool bCutInMiddle = false;
    IWindow_s00e3_7f90* const pHolder = m_pHolder;
    if (pHolder) {
        const RectF* const pArea = pHolder->GetRect38();
        const float fHeight = pArea->y1 - pArea->y0;
        const float fTop = ((EA::UTFWin::IWindow*)m_pHolder)->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f)).y;
        const float fBottom = ((EA::UTFWin::IWindow*)m_pHolder)->WindowToScreen(EA::Point2DT<float>(0.0f, fHeight)).y;
        const float fUpper = (fBottom - fTop) * 0.375f + fTop;
        const float fLower = (fBottom - fTop) * 0.625f + fTop;

        if (fUpper > pFourth->y && pThird->y > fLower) {
            pFourth->x = Halfway(pThird->x, pFourth->x);
            pFourth->y = fBottom;
        } else if (pFourth->y > fLower && fUpper > pThird->y) {
            pFourth->x = Halfway(pThird->x, pFourth->x);
            pFourth->y = fTop;
        }

        if (fUpper > pThird->y && pSecond->y > fLower) {
            if (bFlip) {
                pThird->x = Halfway(pSecond->x, pThird->x);
                pThird->y = fBottom;
                *pFourth = *pThird;
            } else {
                pSecond->x = Halfway(pSecond->x, pThird->x);
                pSecond->y = fTop;
                *pFirst = *pSecond;
            }
            bCutInMiddle = true;
        } else if (pThird->y > fLower && fUpper > pSecond->y) {
            if (bFlip) {
                pThird->x = Halfway(pSecond->x, pThird->x);
                pThird->y = fTop;
                *pFourth = *pThird;
            } else {
                pSecond->x = Halfway(pSecond->x, pThird->x);
                pSecond->y = fBottom;
                *pFirst = *pSecond;
            }
            bCutInMiddle = true;
        }

        if (fUpper > pSecond->y && pFirst->y > fLower) {
            pFirst->x = Halfway(pFirst->x, pSecond->x);
            pFirst->y = fTop;
        } else if (pSecond->y > fLower && fUpper > pFirst->y) {
            pFirst->x = Halfway(pFirst->x, pSecond->x);
            pFirst->y = fBottom;
        }
    }
    return bCutInMiddle;
}
namespace mig_006775f0 { struct cSpaceInventory { cSpaceInventory(); }; }
int GetSetting1();
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { bool operator!=(EA::ResourceMan::Key const &, EA::ResourceMan::Key const &); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { namespace W1G2_55 { unsigned int KeyCombine(int, int, int, int); } }
namespace EA { namespace UTFWin { class IWindow; } }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
unsigned int GetGameModeIndex(unsigned int);
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
struct cSPUIHost_s00677220 { void SetWindowEnabled(bool enabled); bool Setup(EA::UTFWin::IWindow *, bool, bool); };

struct il2c_vc0_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int);
};
struct il2c_vc1_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00e38240 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc3_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc4_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int, int, int, int);
};
struct il2c_vc5_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc6_s00e38240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
extern "C" unsigned char g_01481de0[];
extern "C" unsigned char g_01481e00[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016acc4c[];
extern "C" unsigned char g_016acc50[];
extern "C" unsigned char g_016acc54[];
extern "C" unsigned char g_016acc58[];
struct C_004df400_s00e38240 { int FUN_004df400(); };
struct cTimelineSporepediaCardData {
    virtual void D00();                          // +0x00
    virtual void SetAsset(const void* assetId);  // +0x04
    virtual void Reset();                        // +0x08
    cTimelineSporepediaCardData() throw();        // 0x00642100
    char mPad04[0x78 - 0x04];
};
struct AssetView_fa20 {                          // defined in SPEditors/SPUIAssetView.cpp
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18();
    virtual void SetContent(IWindow_s00e3_7f90* window, cTimelineSporepediaCardData* data, int a, int b);   // +0x1c
    virtual void Reset();                        // +0x20
    virtual void V24();
    virtual void SetVisible(bool visible);       // +0x28
    virtual void V2c();
    virtual void SetFlags(bool a, bool b);       // +0x30
    AssetView_fa20() throw();        // 0x00657f70
    char mPad04[0x108 - 0x04];
};
struct C_006428c0_s00e38240 { void FUN_006428c0(unsigned int); };
struct C_00b5f950_s00e38240 { void FUN_00b5f950(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e38240
void TimelineCards::UpdateCard()
{
    int v_l28[3];
    int v_l16[4];
    int t1050;
    int t1076;
    int t1002 = (int)this;
    if ((unsigned char)((int)((SP::cDirectPropertyList*)(int)(*(int*)g_015fd918))->BoolProp(1842718300)) == (unsigned char)0) {
        int t1007 = *(int*)((char*)t1002 + 1168);
        if ((unsigned int)t1007 < (unsigned int)*(int*)((char*)t1002 + 1160)) {
            int t1009 = 0;
            if (*(int*)((char*)t1002 + t1007*4 + 884) != t1009) {
                (v_l28[0]) = t1009;
                (v_l28[1]) = t1009;
                (v_l28[2]) = t1009;
                if ((unsigned char)((int)((il2c_vc0_s00e38240*)(int)GetSetting1())->s11(((int)&v_l28))) != (unsigned char)0) {
                    if ((unsigned char)((unsigned char)(*(unsigned char*)g_016acc58) & (unsigned char)1) == (unsigned char)0) {
                        *(int*)g_016acc58 = (int)((int)(*(int*)g_016acc58) | 1);
                        *(int*)g_016acc4c = t1009;
                        *(int*)g_016acc50 = t1009;
                        *(int*)g_016acc54 = t1009;
                    }
                    if ((unsigned char)(int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)((unsigned int)&v_l28), *(EA::ResourceMan::Key const*)g_016acc4c) != 0) {
                        if ((v_l28[1]) != 1198168263) {
                            int t1031 = (int)&v_l28;
                            int t1032 = (int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)t1031, *(EA::ResourceMan::Key const*)((int)((C_004df400_s00e38240*)(int)SP::GetSpeciesManagerInstance())->FUN_004df400()));
                            if ((unsigned char)t1032 != (unsigned char)0) {
                                int t1035 = (v_l28[1]);
                                int t1036 = (v_l28[0]);
                                int t1037 = (v_l28[2]);
                                int t1039 = t1002 + 964;
                                *(int*)g_016acc4c = t1036;
                                *(int*)g_016acc50 = t1035;
                                *(int*)g_016acc54 = t1037;
                                (v_l16[1]) = t1035;
                                int t1040 = *(int*)t1039;
                                (v_l16[3]) = t1009;
                                (v_l16[0]) = t1036;
                                (v_l16[2]) = t1037;
                                if (t1040 != t1009) {
                                    ((il2c_vc1_s00e38240*)t1040)->s2();
                                }
                                if (*(int*)t1039 == t1009) {
                                    int t1046 = (int)operator new[](120, (char const *)g_01481e00, (int)t1009, (unsigned int)t1009, (char const *)t1009, (int)t1009);
                                    if (t1046 != t1009) {
                                        t1050 = (int)new ((void*)t1046) cTimelineSporepediaCardData();
                                    } else {
                                        t1050 = 0;
                                    }
                                    ((C_006428c0_s00e38240*)t1039)->FUN_006428c0(t1050);
                                }
                                ((il2c_vc2_s00e38240*)*(int*)t1039)->s1(((int)&v_l16));
                                int t1065 = *(int*)((char*)t1002 + *(int*)((char*)t1002 + 1168)*4 + 968);
                                if (t1065 != t1009) {
                                    ((il2c_vc3_s00e38240*)t1065)->s8();
                                }
                                if (*(int*)((char*)t1002 + *(int*)((char*)t1002 + 1168)*4 + 968) == t1009) {
                                    int t1072 = (int)operator new[](264, (char const *)g_01481de0, (int)t1009, (unsigned int)t1009, (char const *)t1009, (int)t1009);
                                    if (t1072 != t1009) {
                                        t1076 = (int)new ((void*)t1072) AssetView_fa20();
                                    } else {
                                        t1076 = 0;
                                    }
                                    ((C_00b5f950_s00e38240*)((t1002 + (*(int*)((char*)t1002 + 1168) * 4)) + 968))->FUN_00b5f950(t1076);
                                }
                                int t1084 = *(int*)((char*)t1002 + 1168);
                                ((il2c_vc4_s00e38240*)*(int*)((char*)t1002 + t1084*4 + 968))->s7(*(int*)((char*)t1002 + t1084*4 + 884), *(int*)t1039, t1009, t1009);
                                ((il2c_vc5_s00e38240*)*(int*)((char*)t1002 + *(int*)((char*)t1002 + 1168)*4 + 968))->s12(t1009, t1009);
                                ((il2c_vc6_s00e38240*)*(int*)((char*)t1002 + *(int*)((char*)t1002 + 1168)*4 + 968))->s10(1);
                            }
                        }
                    }
                }
            }
        }
    }
}

struct cRect_s00e3 {
    float x0, y0, x1, y1;
    cRect_s00e3(const RectF& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
    cRect_s00e3() {}
    const RectF* ToRectF() const { return (const RectF*)this; }
    cRect_s00e3& operator=(const RectF& r) { x0 = r.x0; y0 = r.y0; x1 = r.x1; y1 = r.y1; return *this; }
    float Width() const { return x1 - x0; }
    float Height() const { return y1 - y0; }
    __forceinline void Scale(float s)
    {
        const float w = x1 - x0;
        const float h = y1 - y0;
        x0 *= s;
        y0 *= s;
        x1 = w * s + x0;
        y1 = h * s + y0;
    }
};
inline float MainWindowHeight() { WindowAreaVec4 area; const WindowAreaVec4* const p = SPUIHelpers_GetMainWindowArea(&area); return p->w - p->y; }
inline float MainWindowWidth() { WindowAreaVec4 area; const WindowAreaVec4* const p = SPUIHelpers_GetMainWindowArea(&area); return p->z - p->x; }

// @ 0x00e38450
void TimelineCards::Layout()
{
    const float fHeight = MainWindowHeight();
    const float fWidth = MainWindowWidth();

    float fCardHeight = cRect_s00e3(*((IWindow_s00e3_7f90*)m_pLayout->FindWindowByID(0x64d0819, true))->GetRect38()).Height();
    const RectF* const pCard = m_apTracks[0]->GetRect34();
    const float fAspect = (pCard->x1 - pCard->x0) / (pCard->y1 - pCard->y0);
    float fCardWidth = fAspect * fCardHeight;
    const float fStep = fWidth / (float)m_nTrackCount;
    m_fCell = fStep - fCardWidth;
    if (m_fCell <= 0.0f) {
        fCardWidth = fStep;
        fCardHeight = fStep / fAspect;
    } else {
        m_fCell = (m_fCell / 3.0f) * 2.0f;
    }

    for (uint32_t i = 0; i < m_nTrackCount; ++i)
        m_apTracks[i]->SetSize68(fCardWidth, fCardHeight);

    cRect_s00e3 frame;
    const cRect_s00e3 line(*((IWindow_s00e3_7f90*)m_pLayout->FindWindowByID(0x64d0818, true))->GetRect38());
    frame = *((IWindow_s00e3_7f90*)m_pLayout->FindWindowByID(0x6456c48, true))->GetRect38();
    frame.y0 = line.Height() * 0.8f;
    ((IWindow_s00e3_7f90*)m_pLayout->FindWindowByID(0x6456c48, true))->SetRect60(frame.ToRectF());

    if (IsWorldLayoutFlagSet(2)) {
        IWindow_s00e3_7f90* const pBackground = (IWindow_s00e3_7f90*)m_pOverlayLayout->FindWindowByID(0x762350f, true);
        if (pBackground && !gbBackgroundLayoutSeeded) {
            gbBackgroundLayoutSeeded = true;
            float fScale = fWidth * 0.00125f;
            cRect_s00e3 back(*pBackground->GetRect34());
            back.x0 *= fScale;
            back.x1 = (back.x1 - back.x0) * fScale + back.x0;
            fScale = fHeight * 0.0016666667f;
            const float fBackHeight = back.Height();
            back.y0 *= fScale;
            back.y1 = back.y0 + fBackHeight;
            pBackground->SetRect60(back.ToRectF());

            IWindow_s00e3_7f90* const pInner = (IWindow_s00e3_7f90*)m_pOverlayLayout->FindWindowByID(0x765e17a, true);
            cRect_s00e3 inner;
            float fInnerWidth = 0.0f;
            float fInnerHeight = 0.0f;
            if (pInner) {
                inner = *pInner->GetRect34();
                fInnerWidth = inner.Width() * fScale;
                fInnerHeight = inner.Height() * fScale;
                inner.y1 = inner.y0 + fInnerHeight;
                inner.x1 = inner.x0 + fInnerWidth;
                pInner->SetRect60(inner.ToRectF());

                IWindow_s00e3_7f90* const pHandle = (IWindow_s00e3_7f90*)m_pOverlayLayout->FindWindowByID(0x76236bd, true);
                if (pHandle) {
                    cRect_s00e3 handle(*pHandle->GetRect34());
                    handle.Scale(fScale);
                    pHandle->SetRect60(handle.ToRectF());
                }
            }

            IWindow_s00e3_7f90* const pMarker = (IWindow_s00e3_7f90*)m_pOverlayLayout->FindWindowByID(0x765e179, true);
            if (pMarker) {
                cRect_s00e3 marker(*pMarker->GetRect34());
                marker.x0 = fWidth - fInnerWidth - inner.x0 - back.x0;
                marker.x1 = marker.x0 + fInnerWidth;
                marker.y1 = marker.y0 + fInnerHeight;
                pMarker->SetRect60(marker.ToRectF());

                IWindow_s00e3_7f90* const pTick = (IWindow_s00e3_7f90*)m_pOverlayLayout->FindWindowByID(0x76236be, true);
                if (pTick) {
                    cRect_s00e3 tick(*pTick->GetRect34());
                    tick.Scale(fScale);
                    pTick->SetRect60(tick.ToRectF());
                }
            }

            cSPUILayout* const pOverlay = m_pOverlayLayout;
            IWindow_s00e3_7f90* const pEnd = (IWindow_s00e3_7f90*)pOverlay->FindWindowByID(0x76236bc, true);
            if (pEnd) {
                cRect_s00e3 end(*pEnd->GetRect34());
                const float fEndWidth = end.Width();
                end.x0 *= fScale;
                end.x1 = fEndWidth * fScale + end.x0;
                pEnd->SetRect60(end.ToRectF());
            }
        }
    }
}

struct cSPUIAnimBase0_s00e3 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_s00e3 { virtual void f1(); };
struct IRefCount_s00e3 { virtual int AddRef(); virtual int Release(); };
struct cSPUIWindowAnimation_s00e3 : cSPUIAnimBase0_s00e3, cSPUIAnimBase1_s00e3 {
    IRefCount_s00e3* mpTarget;
    uint32_t mData[0x1c];
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_s00e3() { if (mpTarget) mpTarget->Release(); }
};
struct cVector4_s00e3 {
    float x, y, z, w;
    cVector4_s00e3(const cVector4_s00e3& o);
    cVector4_s00e3(const float& px, const float& py, const float& pz, const float& pw) { x = px; z = pz; float a = pw; y = py; w = a; }
};
cSPUIWindowAnimation_s00e3 SPUICreateWindowAnimationRotation(
    IWindow_s00e3_7f90* pWindow, cVector4_s00e3 rotation, float fDuration, float fFrom, int nType);
float GetElapsedSeconds();
struct cSPUIAnimator_s00e3 {
    void AddAnimation(const cSPUIWindowAnimation_s00e3& anim, IWindow_s00e3_7f90* pWindow, int nFlag);
};
cSPUIWindowAnimation_s00e3 SPUICreateWindowAnimationTargetPosition(
    IWindow_s00e3_7f90* pWindow, cVector2_s00e3 position, float fDuration, float fFrom, int nType);
extern "C" unsigned char SetWindowImage_00807bb0(struct UIWindowInterface* window, const EA::ResourceMan::Key* image, int state) throw(...);

// @ 0x00e389e0
void TimelineCards::AnimateIcon()
{
    if (m_pAnimator == nullptr)
        return;
    if (m_apTracks[m_nIndex].get() == nullptr)
        return;

    const EA::ResourceMan::Key image(0xfada8c70, 0x2f7d0004, 0x02e9a2ca);
    SetWindowImage_00807bb0((UIWindowInterface*)m_apImages[m_nIndex].get(), &image, -1);

    WindowAreaVec4 area;
    SPUIHelpers_GetMainWindowArea(&area);
    cVector2_s00e3 pos;
    pos.x = area.z - area.x;
    float fAreaH = area.w - area.y;
    cRect_s00e3 rect = *m_apTracks[m_nIndex]->GetRect38();
    pos.y = fAreaH - rect.Height();
    m_apTracks[m_nIndex]->SetPos64(pos.x, pos.y);

    pos.x = m_fScroll + m_fCell;
    m_fScroll = rect.Width() + m_fScroll + m_fCell;
    ((cSPUIAnimator_s00e3*)m_pAnimator)->AddAnimation(
        SPUICreateWindowAnimationTargetPosition(m_apTracks[m_nIndex].get(), pos, GetElapsedSeconds(), m_fDelay410, 2),
        m_apTracks[m_nIndex].get(), 0);
    ((EA::Stopwatch*)&m_sw3f8)->Restart();
    ((EA::Stopwatch*)&m_sw418)->Restart();
}

// @ 0x00e38bb0
bool Timeline_s00e3_7f90::StepBack()
{
    uint32_t nIndex = m_nIndex - 1;
    bool bResult = false;
    if (nIndex < m_nTrackCount) {
        if (nIndex == m_nTrackCount - 1)
            m_bLast = true;
        IWindow_s00e3_7f90* pTrack = m_apTracks[nIndex];
        if (m_pAnimator != nullptr && pTrack != nullptr) {
            ((cSPUIAnimator_s00e3*)m_pAnimator)->AddAnimation(
                SPUICreateWindowAnimationRotation(pTrack, cVector4_s00e3(0.0f, 1.0f, 0.0f, gHalfPi),
                                                  GetElapsedSeconds(), m_f450, 0),
                pTrack, 1);
            ((EA::Stopwatch*)&m_sw438)->Restart();
        }
        bResult = true;
    }
    return bResult;
}

// @ 0x00e38c90
bool Timeline_s00e3_7f90::Step()
{
    uint32_t nIndex = m_nIndex;
    bool bResult = false;
    if (nIndex < m_nTrackCount) {
        m_fDelay410 = 0.2f;
        m_apTracks[nIndex]->SetFlags7c(true, true);
        PlayIconAnimation();
        m_nIndex++;
        bResult = true;
    }
    return bResult;
}

struct cSPUIAnimBase0_38fd0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_38fd0 { virtual void f1(); };
struct IRefCount_38fd0 { virtual int AddRef(); virtual int Release(); };
struct cSPUIWindowAnimation_38fd0 : cSPUIAnimBase0_38fd0, cSPUIAnimBase1_38fd0 {
    IRefCount_38fd0* mpTarget;
    uint32_t mData[0x1c];
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_38fd0() { if (mpTarget) mpTarget->Release(); }
};
struct cVector2_38fd0 {
    float x, y;
    cVector2_38fd0(const cVector2_38fd0& o) { x = o.x; y = o.y; }
    cVector2_38fd0(const float& px, const float& py) { x = px; y = py; }
};
cSPUIWindowAnimation_38fd0 SPUICreateWindowAnimationTargetPosition(
    void* pWindow, cVector2_38fd0 position, float fDuration, float fFrom, int nType);
float GetElapsedSeconds();
struct AnimationStorage;
class SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
public:
    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type);
};
struct cRect_38fd0 {
    float x0, y0, x1, y1;
    cRect_38fd0(const RectF& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
    float Width() const { return x1 - x0; }
};

// @ 0x00e38ce0  shows a random loading message for the game mode; when it is the same as last time, picks once more
void __fastcall FUN_00e38ce0(Timeline_s00e3_8ce0* self, void* dummy, u32 mode)
{
  (void)dummy;
  WndVt* w1 = (WndVt*)self->p348->FindWindowByID(0x06456c48u, 1);
  WndVt* w2 = (self->p34c != 0) ? (WndVt*)self->p34c->FindWindowByID(0x06456c48u, 1) : 0;
  w1->SetVisible(1, 1);
  if (self->anim == 0) return;

  self->anim->RemoveAnimation(w1, -1);
  if (w2 != 0) self->anim->RemoveAnimation(w2, -1);

  const u32* table;
  u32 n;
  switch (mode) {
    case SP::kTribeMode: table = kTribeLoadingMessages; n = 9; break;
    case SP::kCivMode: table = kCivLoadingMessages; n = 11; break;
    case SP::kSpaceMode: table = kSpaceLoadingMessages; n = 12; break;
    default: table = kDefaultLoadingMessages; n = 12; break;
  }

  SP::cString str;
  u32 idx = sMathRandom.RandomUint32Uniform(n);
  if (idx == g_16acc60)
    idx = sMathRandom.RandomUint32Uniform(n);
  g_16acc60 = idx;
  str.Load(0x8c509d6cu, table[idx], 0);

  typedef void (__thiscall *SetTextFn)(WndVt*, const wchar_t*);
  SetTextFn* primary = *(SetTextFn**)w1 + 32;
  (*primary)(w1, str.c_str());
  if (w2 != 0) {
      SetTextFn* secondary = *(SetTextFn**)w2 + 32;
      (*secondary)(w2, str.c_str());
  }

  WindowAreaVec4 area;
  SPUIHelpers_GetMainWindowArea(&area);
  float width = area.z - area.x;

  const cRect_38fd0 rect = *(const RectF*)w1->GetRect();
  w1->SetRect(width, rect.y0);
  if (w2 != 0) w2->SetRect(width, rect.y0);

  float off = ((area.z - area.x) - rect.Width()) * 0.5f;

  cVector2_38fd0 pos(off, rect.y0);
  ((SPUIAnimatorImpl*)self->anim)->AddAnimation(
      (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(w1, pos, SPUIHelpers::GetElapsedSeconds(), self->f4c0, 2),
      (EA::COM::IRefCount*)w1, 0);
  if (w2 != 0) {
    ((SPUIAnimatorImpl*)self->anim)->AddAnimation(
        (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(w2, pos, SPUIHelpers::GetElapsedSeconds(), self->f4c0, 2),
        (EA::COM::IRefCount*)w2, 0);
  }

  self->sw4a8.Restart();
  w1->SetVisible(2, 1);
  if (w2 != 0) w2->SetVisible(2, 1);
  self->b4e8 = 1;
}

struct cSPUIAnimator_38fd0 {
    void RemoveAnimation(void* pWindow, int nId) { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)pWindow, nId); }
};
struct cSPUIWindow_38fd0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual const RectF& GetArea();                     // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30();
    virtual void SetVisible(int a, int b);              // +0x7c
};

// @ 0x00e38fd0
void __fastcall FUN_00e38fd0(Timeline_s00e3_8ce0* self, void* dummy)
{
  (void)dummy;
  cSPUIWindow_38fd0* w = (cSPUIWindow_38fd0*)self->p348->FindWindowByID(0x06456c48u, 1);
  cSPUIAnimator_38fd0* anim = (cSPUIAnimator_38fd0*)self->anim;
  if (anim == 0 || w == 0) return;

  anim->RemoveAnimation(w, -1);

  cRect_38fd0 area = w->GetArea();
  cVector2_38fd0 pos(-area.Width(), area.y0);
  ((SPUIAnimatorImpl*)self->anim)->AddAnimation(
      (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(w, pos, GetElapsedSeconds(), self->f4c0, 1),
      (EA::COM::IRefCount*)w, 0);

  self->sw4a8.Restart();
}

struct cSPUIAnimBase0_390d0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_390d0 { virtual void f1(); };
struct IRefCount_390d0 { virtual int AddRef(); virtual int Release(); };
struct cSPUIWindowAnimation_390d0 : cSPUIAnimBase0_390d0, cSPUIAnimBase1_390d0 {
    IRefCount_390d0* mpTarget;
    uint32_t mData[0x1c];
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_390d0() { if (mpTarget) mpTarget->Release(); }
};
struct cVector2_390d0 {
    float x, y;
    cVector2_390d0(const cVector2_390d0& o) { x = o.x; y = o.y; }
    cVector2_390d0(const float& px, const float& py) { x = px; y = py; }
};
cSPUIWindowAnimation_390d0 SPUICreateWindowAnimationTargetPosition(
    void* pWindow, cVector2_390d0 position, float fDuration, float fFrom, int nType);
float GetElapsedSeconds();
struct cSPUIAnimator_390d0 {
    void RemoveAnimation(void* pWindow, int nId) { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)pWindow, nId); }
};
struct cSPUIWindow_390d0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual const RectF& GetArea();                     // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void SetPosition(float x, float y); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30();
    virtual void SetVisible(int a, int b);              // +0x7c
};

struct cRect_390d0 {
    float x0, y0, x1, y1;
    cRect_390d0(const RectF& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
    float Width() const { return x1 - x0; }
};

// @ 0x00e390d0
void __fastcall FUN_00e390d0(Timeline_s00e3_8ce0* self, void* dummy)
{
  (void)dummy;
  cSPUIWindow_390d0* w = (cSPUIWindow_390d0*)self->p348->FindWindowByID(0x064db520u, 1);
  w->SetVisible(1, 1);
  if (self->anim == 0) return;

  ((cSPUIAnimator_390d0*)self->anim)->RemoveAnimation(w, -1);

  WindowAreaVec4 area;
  SPUIHelpers_GetMainWindowArea(&area);
  cSPUIWindow_390d0* ref = (cSPUIWindow_390d0*)self->p348->FindWindowByID(0x064d0819u, 1);
  cVector2_390d0 pos(10.0f, 0.0f);
  pos.y = ref->GetArea().y0;
  cRect_390d0 rect = w->GetArea();
  w->SetPosition(-rect.Width(), pos.y);
  ((SPUIAnimatorImpl*)self->anim)->AddAnimation(
      (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(w, pos, GetElapsedSeconds(), 0.5f, 2),
      (EA::COM::IRefCount*)w, 0);

  self->sw530.Restart();
}

struct cSPUIAnimBase0_39200 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_39200 { virtual void f1(); };
struct IRefCount_39200 { virtual int AddRef(); virtual int Release(); };
struct cSPUIWindowAnimation_39200 : cSPUIAnimBase0_39200, cSPUIAnimBase1_39200 {
    IRefCount_39200* mpTarget;
    uint32_t mData[0x1c];
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_39200() { if (mpTarget) mpTarget->Release(); }
};
struct cVector2_39200 {
    float x, y;
    cVector2_39200(const cVector2_39200& o) { x = o.x; y = o.y; }
    cVector2_39200(const float& px, const float& py) { x = px; y = py; }
};
cSPUIWindowAnimation_39200 SPUICreateWindowAnimationTargetPosition(
    void* pWindow, cVector2_39200 position, float fDuration, float fFrom, int nType);
float GetElapsedSeconds();
struct cSPUIAnimator_39200 {
    void RemoveAnimation(void* pWindow, int nId) { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)pWindow, nId); }
};
struct cSPUIWindow_39200 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual const RectF& GetArea();                     // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void SetPosition(float x, float y); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30();
    virtual void SetVisible(int a, int b);              // +0x7c
};

struct cRect_39200 {
    float x0, y0, x1, y1;
    cRect_39200(const RectF& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
    float Width() const { return x1 - x0; }
};

// @ 0x00e39200
void __fastcall FUN_00e39200(Timeline_s00e3_8ce0* self, void* dummy)
{
  (void)dummy;
  cSPUIWindow_39200* w = (cSPUIWindow_39200*)self->p348->FindWindowByID(0x064db520u, 1);
  if (self->anim == 0 || w == 0) return;

  ((cSPUIAnimator_39200*)self->anim)->RemoveAnimation(w, -1);

  WindowAreaVec4 area;
  SPUIHelpers_GetMainWindowArea(&area);
  cRect_39200 rect = w->GetArea();
  cVector2_39200 pos(-(area.z - area.x), rect.y0);
  ((SPUIAnimatorImpl*)self->anim)->AddAnimation(
      (const AnimationStorage*)&SPUICreateWindowAnimationTargetPosition(w, pos, GetElapsedSeconds(), 0.5f, 1),
      (EA::COM::IRefCount*)w, 0);

  self->sw530.Restart();
}

// @ 0x00e39300
void __fastcall FUN_00e39300(Timeline_s00e3_8ce0* self, void* dummy, s32 v)
{
  (void)dummy;
  s32 i = 0;     // five window IDs: the first test is known true
  do {
    Wnd* w = (Wnd*)self->p348->FindWindowByID(gTimelineWindowIds[i], 1);
    if (w != 0) ((WndVt*)w)->SetVisible(1, v);
    ++i;
  } while (i < 5);
}

// @ 0x00e39350
void __fastcall FUN_00e39350(Timeline_s00e3_8ce0* self, void* dummy, s32 v)
{
  (void)dummy;
  for (u32 i = 0; i < self->n488; ++i) {
    Wnd* w = (Wnd*)self->p348->FindWindowByID(0x05db9a70u + i, 1);
    if (w != 0) ((WndVt*)w)->SetVisible(1, v);
  }
}

// @ 0x00e393b0
s32 __fastcall FUN_00e393b0(Timeline_s00e3_8ce0* self, void* dummy)
{
  (void)dummy;
  if (self->b370 == 0) {
    int visible = self->p30 != 0 ? self->p30->IsVisible() : 0;
    if (visible == 0) return 0;
  }
  return 1;
}

// @ 0x00e393e0
__declspec(noinline) void FUN_00e393e0(void* node, s32 idx, Vector3* v)
{
  if (node == 0) return;
  ((IVec*)node)->data[idx]     = *(u32*)&v->y;
  ((IVec*)node)->data[idx + 1] = *(u32*)&v->x;
  ((IVec*)node)->data[idx + 2] = *(u32*)&v->z;
}

// @ 0x00e39420
void FUN_00e39420(void* node, s32 idx, Vector3* v)
{
  if (node == 0) return;
  *(u32*)&v->y = ((IVec*)node)->data[idx];
  *(u32*)&v->x = ((IVec*)node)->data[idx + 1];
  *(u32*)&v->z = ((IVec*)node)->data[idx + 2];
}

// @ 0x00e39450
void FUN_00e39450(void* node, void* key1, void* key2)
{
  AssetOwner* owner = (AssetOwner*)SP::Pollinator_0067cb30();
  SP::Pollen::PollinatorAssetDirectory* dir = owner->dir;
  if (dir == 0) return;

  u64_s00e3_8ce0 id = (u64_s00e3_8ce0)-1;
  if (dir->GetServerId(*(const EA::ResourceMan::Key*)key1, &id, false) && id != (u64_s00e3_8ce0)-1) {
    ((IVec*)node)->data[3] = ((u32*)&id)[1];
    ((IVec*)node)->data[4] = ((u32*)&id)[0];
  }
  if (dir->GetServerId(*(const EA::ResourceMan::Key*)key2, &id, false) && id != (u64_s00e3_8ce0)-1) {
    ((IVec*)node)->data[5] = ((u32*)&id)[1];
    ((IVec*)node)->data[6] = ((u32*)&id)[0];
  }
}

// @ 0x00e394f0
IVec* FUN_00e394f0(u32 id, Vector3* p2, Vector3* p3, Vector3* p4, Vector3* p5)
{
  IVec* first = 0;
  u8 b1 = (SP::GetCurrentGameMode() == SP::kCellMode) ||
          (SP::GetCurrentGameMode() == SP::kEditorMode);

  Pool* pool = (Pool*)OnlineSystem();
  if (pool != 0) {

    first = pool->New(0x0c, 0);
    first->resize(0x1b);

    ((IVec*)first)->data[0] = id;
    float t = b1 ? Time_SourceLevel() : RandomRange(-0.15f, 0.15f);
    *(float*)&((IVec*)first)->data[1] = t;
    ((IVec*)first)->data[2] = b1 ? (u32)(Time_Current() / 1000) : NowMs();

    ((IVec*)first)->data[3] = *(u32*)&p2->y;
    ((IVec*)first)->data[4] = *(u32*)&p2->x;
    ((IVec*)first)->data[5] = *(u32*)&p2->z;
    ((IVec*)first)->data[6] = *(u32*)&p3->y;
    ((IVec*)first)->data[7] = *(u32*)&p3->x;
    ((IVec*)first)->data[8] = *(u32*)&p3->z;
    ((IVec*)first)->data[0x10] = *(u32*)&p4->y;
    ((IVec*)first)->data[0x11] = *(u32*)&p4->x;
    ((IVec*)first)->data[0x12] = *(u32*)&p4->z;
    ((IVec*)first)->data[0x0d] = *(u32*)&p5->y;
    ((IVec*)first)->data[0x0e] = *(u32*)&p5->x;
    ((IVec*)first)->data[0x0f] = *(u32*)&p5->z;

    IVec* second = pool->New(6, 0);
    second->resize(0x18);
    ((IVec*)second)->data[0] = id;
    *(float*)&((IVec*)second)->data[1] = t;
    ((IVec*)second)->data[2] = b1 ? (u32)(Time_Current() / 1000) : NowMs();

    FUN_00e39450(second, p2, p3);
    ((IVec*)second)->data[0x0e] = *(u32*)&p4->y;
    ((IVec*)second)->data[0x0f] = *(u32*)&p4->x;
    ((IVec*)second)->data[0x10] = *(u32*)&p4->z;
    ((IVec*)second)->data[0x0b] = *(u32*)&p5->y;
    ((IVec*)second)->data[0x0c] = *(u32*)&p5->x;
    ((IVec*)second)->data[0x0d] = *(u32*)&p5->z;
  }
  return first;
}

// @ 0x00e39710
IVec* FUN_00e39710(u32 id, Vector3* p2, Vector3* p3, Vector3* p4, Vector3* p5)
{
  IVec* first = 0;
  u8 b1 = (SP::GetCurrentGameMode() == SP::kCreatureMode) ||
          (SP::GetCurrentGameMode() == SP::kEditorMode);

  Pool* pool = (Pool*)OnlineSystem();
  if (pool != 0) {

    first = pool->New(0x0c, 0);
    first->resize(0x1b);

    ((IVec*)first)->data[0] = id;
    float t = b1 ? FUN_00d386a0() : RandomRange(-0.15f, 0.15f);
    *(float*)&((IVec*)first)->data[1] = t;
    ((IVec*)first)->data[2] = NowMs();

    ((IVec*)first)->data[3] = *(u32*)&p2->y;
    ((IVec*)first)->data[4] = *(u32*)&p2->x;
    ((IVec*)first)->data[5] = *(u32*)&p2->z;
    ((IVec*)first)->data[6] = *(u32*)&p3->y;
    ((IVec*)first)->data[7] = *(u32*)&p3->x;
    ((IVec*)first)->data[8] = *(u32*)&p3->z;
    ((IVec*)first)->data[0x10] = *(u32*)&p4->y;
    ((IVec*)first)->data[0x11] = *(u32*)&p4->x;
    ((IVec*)first)->data[0x12] = *(u32*)&p4->z;
    ((IVec*)first)->data[0x0d] = *(u32*)&p5->y;
    ((IVec*)first)->data[0x0e] = *(u32*)&p5->x;
    ((IVec*)first)->data[0x0f] = *(u32*)&p5->z;

    IVec* second = pool->New(6, 0);
    second->resize(0x18);
    ((IVec*)second)->data[0] = id;
    *(float*)&((IVec*)second)->data[1] = t;
    ((IVec*)second)->data[2] = NowMs();

    FUN_00e39450(second, p2, p3);
    ((IVec*)second)->data[0x0e] = *(u32*)&p4->y;
    ((IVec*)second)->data[0x0f] = *(u32*)&p4->x;
    ((IVec*)second)->data[0x10] = *(u32*)&p4->z;
    ((IVec*)second)->data[0x0b] = *(u32*)&p5->y;
    ((IVec*)second)->data[0x0c] = *(u32*)&p5->x;
    ((IVec*)second)->data[0x0d] = *(u32*)&p5->z;
  }
  return first;
}

// @ 0x00e398e0
IVec* FUN_00e398e0(u32 id, Vector3* p2, Vector3* p3, Vector3* p4, u32 v1, u32 v2, u32 v3)
{
  IVec* first = 0;
  u8 b1 = (SP::GetCurrentGameMode() == SP::kTribeMode) ||
          (SP::GetCurrentGameMode() == SP::kEditorMode);

  Pool* pool = (Pool*)OnlineSystem();
  if (pool != 0) {

    first = pool->New(0x0c, 0);
    first->resize(0x1b);

    ((IVec*)first)->data[0] = id;
    float t = b1 ? FUN_00cdb8b0() : RandomRange(-0.15f, 0.15f);
    *(float*)&((IVec*)first)->data[1] = t;
    ((IVec*)first)->data[2] = NowMs();

    ((IVec*)first)->data[3] = *(u32*)&p2->y;
    ((IVec*)first)->data[4] = *(u32*)&p2->x;
    ((IVec*)first)->data[5] = *(u32*)&p2->z;
    ((IVec*)first)->data[6] = *(u32*)&p3->y;
    ((IVec*)first)->data[7] = *(u32*)&p3->x;
    ((IVec*)first)->data[8] = *(u32*)&p3->z;
    ((IVec*)first)->data[0x10] = *(u32*)&p4->y;
    ((IVec*)first)->data[0x11] = *(u32*)&p4->x;
    ((IVec*)first)->data[0x12] = *(u32*)&p4->z;
    ((IVec*)first)->data[0x0b] = v1;
    ((IVec*)first)->data[0x0c] = v2;
    ((IVec*)first)->data[0x1a] = v3;

    IVec* second = pool->New(6, 0);
    second->resize(0x18);
    ((IVec*)second)->data[0] = id;
    *(float*)&((IVec*)second)->data[1] = t;
    ((IVec*)second)->data[2] = NowMs();

    FUN_00e39450(second, p2, p3);
    ((IVec*)second)->data[0x0e] = *(u32*)&p4->y;
    ((IVec*)second)->data[0x0f] = *(u32*)&p4->x;
    ((IVec*)second)->data[0x10] = *(u32*)&p4->z;
    ((IVec*)second)->data[9]  = v1;
    ((IVec*)second)->data[0x0a] = v2;
    ((IVec*)second)->data[0x17] = v3;
  }
  return first;
}

// ---- items of slice s00e39ab0 (editor data record construction) ----
struct IntVector_s00e3_9ab0 {
    uint8_t   mPad00[0x0c];
    uint32_t* mpData;                                    // +0x0c
    void resize(uint32_t count) { ((SP::cTelemetryItem*)this)->SetDataSize((int)count); }   // 0x007eb820
};
struct cVectorAllocator_s00e3_9ab0 {
    IntVector_s00e3_9ab0* AllocVector(int kind, int flags) { return (IntVector_s00e3_9ab0*)((SP::cTelemetry*)this)->AddStat(kind, flags); }   // 0x007ec160
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int empireID);
};
struct cEmpire;
extern "C" void* __fastcall cEmpireFUN_00c30c80(cEmpire*) throw(...);
struct cPlanetRef { int GetCommContext(); };
void* GetPlayerHomePlanet();
float RandomRange(float lo, float hi);                     // 0x00572a10

static inline bool IsNullKey_s00e3(const EA::ResourceMan::Key& key)
{
    return key.mInstance == 0 && key.mType == 0 && key.mGroup == 0;
}

// @ 0x00e39ab0
IntVector_s00e3_9ab0* FUN_00e39ab0(uint32_t objectID, void* pOwner, int* pPosition, uint32_t* pRotation,
                                   int planetID, uint32_t terrainKey, uint32_t* pRotation2,
                                   int* pPosition2)
{
    IntVector_s00e3_9ab0* pResult = 0;

    const u8 bHomeMode = SP::GetCurrentGameMode() == SP::kSpaceMode ||
                         SP::GetCurrentGameMode() == SP::kEditorMode;

    EA::ResourceMan::Key* playerKey = &((SP::cSpeciesProfile*)cEmpireFUN_00c30c80((cEmpire*)SP::GetPlayerEmpire()))->animatedCreatureKey;
    uint32_t playerEmpireID = SP::GetPlayerEmpire()->mPoliticalID;
    uint32_t ownerEmpireID = 0;
    if (pOwner != 0)
        ownerEmpireID = ((SP::cEmpire*)pOwner)->mPoliticalID;

    EA::ResourceMan::Key position = *(const EA::ResourceMan::Key*)pPosition;
    if (pPosition[0] == 0 && pPosition[1] == 0 && pPosition[2] == 0 && pOwner != 0) {
        position = ((SP::cSpeciesProfile*)cEmpireFUN_00c30c80((cEmpire*)pOwner))->animatedCreatureKey;
    }

    if (planetID == 0)
        planetID = ((cPlanetRef*)GetPlayerHomePlanet())->GetCommContext();

    cVectorAllocator_s00e3_9ab0* pAlloc = (cVectorAllocator_s00e3_9ab0*)OnlineSystem();
    if (pAlloc != 0) {
        pResult = pAlloc->AllocVector(0xc, 0);
        pResult->resize(0x1b);
        pResult->mpData[0] = objectID;
        pResult->mpData[1] = 0;
        pResult->mpData[2] = NowMs();
        const EA::ResourceMan::Key& other = *(const EA::ResourceMan::Key*)pPosition2;
        const bool useHome = !other.mInstance && !other.mType && !other.mGroup;
        if (!useHome) {
            pResult->mpData[3] = other.mType;
            pResult->mpData[4] = other.mInstance;
            pResult->mpData[5] = other.mGroup;
        } else {
            pResult->mpData[3] = playerKey->mType;
            pResult->mpData[4] = playerKey->mInstance;
            pResult->mpData[5] = playerKey->mGroup;
        }
        pResult->mpData[6]  = (uint32_t)position.mType;
        pResult->mpData[7]  = (uint32_t)position.mInstance;
        pResult->mpData[8]  = (uint32_t)position.mGroup;
        pResult->mpData[0x16] = pRotation[1];
        pResult->mpData[0x17] = pRotation[0];
        pResult->mpData[0x18] = pRotation[2];
        pResult->mpData[9]  = playerEmpireID;
        pResult->mpData[0x0a] = ownerEmpireID;
        pResult->mpData[0x19] = (uint32_t)planetID;
        pResult->mpData[0x1a] = terrainKey;

        void* pEmpire1 = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(playerEmpireID);
        if (pEmpire1 != 0)
            pResult->mpData[0x0b] = *(uint32_t*)((char*)pEmpire1 + 0x10);
        void* pEmpire2 = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ownerEmpireID);
        uint32_t empire2ID = 0x53dbcf2;
        if (pEmpire2 != 0)
            empire2ID = *(uint32_t*)((char*)pEmpire2 + 0x10);
        pResult->mpData[0x0c] = empire2ID;
        pResult->mpData[0x0d] = pRotation2[1];
        pResult->mpData[0x0e] = pRotation2[0];
        pResult->mpData[0x0f] = pRotation2[2];

        IntVector_s00e3_9ab0* pRec2 = pAlloc->AllocVector(6, 0);
        pRec2->resize(0x18);
        pRec2->mpData[0] = objectID;
        float angle;
        if (bHomeMode)
            angle = 0.0f;
        else
            angle = RandomRange(-0.15f, 0.15f);
        *(float*)&pRec2->mpData[1] = angle;
        pRec2->mpData[2] = NowMs();
        FUN_00e39450(pRec2, playerKey, &position);
        pRec2->mpData[0x14] = pRotation[1];
        pRec2->mpData[0x15] = pRotation[0];
        pRec2->mpData[0x16] = pRotation[2];
        pRec2->mpData[7]  = playerEmpireID;
        pRec2->mpData[8]  = ownerEmpireID;
        pRec2->mpData[0x17] = terrainKey;
        if (pEmpire1 != 0)
            pRec2->mpData[9] = *(uint32_t*)((char*)pEmpire1 + 0x10);
        pRec2->mpData[0x0a] = empire2ID;
        pResult->mpData[0x0d] = pRotation2[1];
        pResult->mpData[0x0e] = pRotation2[0];
        pResult->mpData[0x0f] = pRotation2[2];
    }
    return pResult;
}

// @ 0x00e39de0
void KeyValue::ApplyTo(ChangeMessage* msg)
{
    int t1001 = *(int*)((char*)msg + 12);
    int t1003 = *(volatile int*)((char*)t1001 + 16);
    int t1005 = *(volatile int*)((char*)t1001 + 12);
    int t1006 = *(volatile int*)((char*)t1001 + 20);
    if (t1003 == (int)mKey0) {
        if (t1005 == (int)mKey1) {
            if (t1006 == (int)mKey2) {
                int* vq764 = (int*)((char*)msg + 12);
                *(int*)((char*)(((int)(*vq764))) + 12) = mVal1;
                *(int*)((char*)(((int)(*(int*)((char*)msg + 12)))) + 16) = mVal0;
                *(int*)((char*)(((int)(*(int*)((char*)msg + 12)))) + 20) = mVal2;
            }
        }
    }
    int t1014 = *(int*)((char*)msg + 12);
    int t1015 = *(volatile int*)((char*)t1014 + 28);
    int t1016 = *(volatile int*)((char*)t1014 + 24);
    int t1017 = *(volatile int*)((char*)t1014 + 32);
    if (t1015 == (int)mKey0) {
        if (t1016 == (int)mKey1) {
            if (t1017 == (int)mKey2) {
                int* vq1680 = (int*)((char*)msg + 12);
                *(int*)((char*)(((int)(*vq1680))) + 24) = mVal1;
                *(int*)((char*)(((int)(*(int*)((char*)msg + 12)))) + 28) = mVal0;
                *(int*)((char*)(((int)(*(int*)((char*)msg + 12)))) + 32) = (int)mVal2;
            }
        }
    }
}

// @ 0x00e39e60
bool IntPropertyBinding::SetValue(IPropertyList* pList)
{
    EA::Variant* pValue;
    if (!pList->GetProperty(mPropertyId, &pValue))
        return false;
    uint16_t type = pValue->mTypeId;
    uint32_t* pData;
    if (type == 9 || type == 0x10)
        pData = (pValue->mFlags & 0x30) ? (uint32_t*)pValue->mPointer.mpData
              : (uint32_t*)((type != 0 ? -1 : 0) & (int32_t)pValue);
    else
        pData = (uint32_t*)&g_defaultInt;
    int32_t value = *pData;
    if (mValue != value) {
        mValue = value;
        return true;
    }
    return false;
}

// @ 0x00e3a230
int cBigEditorObject::GetDrawPriority()
{    int b = (mFlag36c || (mSub24.mpLayout ? (int)mSub24.mpLayout->IsVisible() : 0)) ? 1 : 0;
    return ((u8)b) ? 0x87 : 0;
}

// @ 0x00e3a270
void cBigEditorObject::OnChange(uint32_t messageId, ChangeMessage* msg)
{
    switch ((int)messageId) {
    case 0xaaf6aaac:
    case 0xdca976d0:
    case 0x99f0d1da:
        m324 = msg->mpPayload->mValue;
        FUN_00e39420(msg, 3, (Vector3*)&mVecs[3]);
        return;

    case 0x9f792b4c: {
        if (mGameMode == -1)
            mGameMode = 0x1654c05;
        uint32_t v = msg->mpPayload->mValue;
        m328 = v;
        if (m324 == 0)
            m324 = v;
        return;
    }

    case 0xade76cce:
        if (mGameMode == -1)
            mGameMode = 0x1654c01;
        m310 = msg->mpPayload->mValue;
        return;

    case 0x279c4e55: {
        if (mGameMode == -1)
            mGameMode = 0x1654c02;
        uint32_t v = msg->mpPayload->mValue;
        m318 = v;
        if (m314 == 0)
            m314 = v;
        return;
    }

    case 0xf278934a:
    case 0x25ca9233:
    case 0x5c51063f:
        m314 = msg->mpPayload->mValue;
        mVecs[1].m1 = msg->mpPayload->mFirst.m0;
        mVecs[1].m0 = msg->mpPayload->mFirst.m1;
        mVecs[1].m2 = msg->mpPayload->mFirst.m2;
        return;

    case 0x8133fb2e:
    case 0x2cfa39dd:
    case 0x6a9f2620:
        m31c = msg->mpPayload->mValue;
        FUN_00e39420(msg, 3, (Vector3*)&mVecs[2]);
        return;

    case 0xf967827c:
    case 0x13df9c1c:
    case 0x7115ede5:
        m30c = msg->mpPayload->mValue;
        FUN_00e39420(msg, 3, (Vector3*)&mVecs[0]);
        return;

    case 0x980e43f2:
    case 0xa0973374:
    case 0xa6cb4c9f:
    case 0xd832b059:
    case 0xcdb3696f:
    case 0xd536c91d:
    case 0xe0bc9d45:
    case 0x6cd9ec7b:
    case 0x5fcf28d0:
    case 0x7bceaa86:
        if (msg) {
            mVecs[4].m1 = msg->mpPayload->mFirst.m0;
            mVecs[4].m0 = msg->mpPayload->mFirst.m1;
            mVecs[4].m2 = msg->mpPayload->mFirst.m2;
        }
        return;

    case 0x3e2a3040:
        mGameMode = 0x1654c00;
        m308 = msg->mpPayload->mValue;
        return;

    case 0x3b38f92a: {
        if (mGameMode == -1)
            mGameMode = 0x1654c04;
        uint32_t v = msg->mpPayload->mValue;
        m320 = v;
        if (m31c == 0)
            m31c = v;
        return;
    }
    }
}

// @ 0x00e3a570
cSPVector2 ClampToCirclePair(cSPVector2 p, const cSPVector2* c, float r1, const cSPVector2* d, float r2, float sgn)
{
    cSPVector2 ptA = p;
    float ax = c->x;
    float ay = c->y;
    float dxA = p.x - ax;
    float dx2A = dxA * dxA;
    float dyA = p.y - ay;
    if (dx2A + dyA * dyA <= r1 * r1)
        ptA.y = ay + sgn * sqrtf(r1 * r1 - (ax - p.x) * (ax - p.x));

    float bx = d->x;
    cSPVector2 ptB = p;
    float dxB = p.x - bx;
    float dx2B = dxB * dxB;
    float by = d->y;
    float dyB = p.y - by;
    if (dx2B + dyB * dyB <= r2 * r2)
        ptB.y = by + sgn * sqrtf(r2 * r2 - (bx - p.x) * (bx - p.x));

    if (sgn < 0.0f)
        return (ptB.y > ptA.y) ? ptA : ptB;
    return (ptA.y > ptB.y) ? ptA : ptB;
}

// @ 0x00e3a6b0
bool CreateAndBindEditorImage(void* pHost, void* pKey)
{
    if (pHost != 0) {
        IEditorData* pData = ((IEditorHost*)pHost)->GetEditorData();
        if (pData != 0) {
            IImageOwner* pOwner = (IImageOwner*)pData->FindService(0xef3c47cf);
            if (pOwner != 0) {
                void* pImage = 0;
                CreateImageFromResource2(pKey, &pImage, 0, -1, -1);
                if (pImage != 0) {
                    pOwner->SetImage(pImage);
                    if (pImage)
                        ((Image*)pImage)->Release();
                    return true;
                }
            }
        }
    }
    return false;
}

extern "C" void __cdecl FUN_00b1b104(...);
struct il2c_vc0_s00e3a730 {
    virtual void s0();
};
struct il2c_vc1_s00e3a730 {
    virtual void s0();
};
struct il2c_vc2_s00e3a730 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00e3a730 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_013f6b3c[];
struct C_00677700_s00e3a730 { void FUN_00677700(unsigned int, unsigned int, unsigned int); };
struct C_00677d90_s00e3a730 { void FUN_00677d90(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00677df0_s00e3a730 { void FUN_00677df0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e3a730
Image* cBigEditorObject::GetTerrainImage(uint32_t key, bool bRecompute)
{
    int t1018;
    int t1027;
    int v_l12[3];
    int t1006 = 0;
    int t1011 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
    int t1014 = 0;
    if (*(int*)((char*)this + 480) == 731352134) {
        t1014 = (int)((cPlayer*)t1011)->GetConsequenceTrait(key);
    } else {
        int t1022 = *(int*)((char*)*(int*)((char*)this + 392) - 4);
        if (t1022 != 0) {
            t1014 = *(int*)((char*)t1022 + 240);
        }
    }
    if (bRecompute != 0) {
        if (*(int*)((char*)t1011 + 4360) != 0) {
            t1014 = (int)SP::W1G2_55::KeyCombine((int)((unsigned int)*(int*)((char*)t1011 + 4348)), (int)((unsigned int)*(int*)((char*)t1011 + 4352)), (int)((unsigned int)*(int*)((char*)t1011 + 4356)), (int)((unsigned int)*(int*)((char*)t1011 + 4360)));
        }
    }
    if (t1014 != 0) {
        int t1031 = (int)GetGameModeIndex((unsigned int)key);
        int t1035 = (int)operator new[](160, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
        if (t1035 != 0) {
            int t62 = (int)(int)&((mig_006775f0::cSpaceInventory*)t1035)->mig_006775f0::cSpaceInventory::cSpaceInventory();
            if (t62 != 0) {
                ((il2c_vc0_s00e3a730*)t62)->s0();
                t1006 = t62;
            }
        }
        int nn1 = *(int*)&mpLayout30;
        int t1050 = (int)((cSPUILayout*)nn1)->FindWindowByID((unsigned int)(t1031 + 103388960), true);
        int t1054 = (int)this + t1031 * 12 + 668;
        if (*(int*)(char*)t1054 == 0) {
            ((cSPUIHost_s00677220*)t1006)->Setup((EA::UTFWin::IWindow *)t1050, true, true);
            v_l12[0] = t1014;
            v_l12[1] = (int)&FUN_00b1b104;
            v_l12[2] = -127547529;
            ((C_00677700_s00e3a730*)t1006)->FUN_00677700(1, (unsigned int)&v_l12, 0);
        } else if (key == -1540984053) {
            ((C_00677df0_s00e3a730*)t1006)->FUN_00677df0(t1050, t1054, t1014);
        } else {
            ((C_00677d90_s00e3a730*)t1006)->FUN_00677d90(t1050, t1054, key, t1014);
        }
        if (bRecompute != 0) {
            v_l12[0] = t1014;
            v_l12[1] = (int)&FUN_00b1b104;
            v_l12[2] = -127547529;
            ((C_00677700_s00e3a730*)t1006)->FUN_00677700(1, (unsigned int)&v_l12, 0);
        }
        int t1080 = *(int*)((char*)this + 408) + t1031 * 4;
        int t1079 = *(int*)(char*)t1080;
        if (t1006 != t1079) {
            if (t1006 != 0) {
                ((il2c_vc1_s00e3a730*)t1006)->s0();
            }
            *(int*)(char*)t1080 = t1006;
            if (t1079 != 0) {
                ((il2c_vc2_s00e3a730*)t1079)->s1();
            }
        }
        if (t1006 != 0) {
            ((il2c_vc3_s00e3a730*)t1006)->s1();
        }
    }
    return (Image*)t1006;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00e3a730_s00e3a8f0 { int FUN_00e3a730(unsigned int, unsigned int); };
// @ 0x00e3a8f0
void cBigEditorObject::RefreshTerrainImages()
{
    int t1006;
    if (*(int*)((char*)this + 480) == 731352134) {
        int t1004 = *(int*)((char*)*(int*)((char*)this + 392) - 4);
        do {
            if (t1004 != 0) {
                if (*(int*)((char*)t1004 + 240) != 0) {
                    t1006 = *(int*)((char*)t1004 + 228);
                    break;
                }
            }
            t1006 = 0;
        } while (0);
        _ReadWriteBarrier();
        if (t1006 != (-1540984053)) {
            ((C_00e3a730_s00e3a8f0*)this)->FUN_00e3a730((unsigned int)((-1540984053)), 0);
        }
        if (t1006 != (-1386870772)) {
            ((C_00e3a730_s00e3a8f0*)this)->FUN_00e3a730((unsigned int)((-1386870772)), 0);
        }
        if (t1006 != (-148921583)) {
            ((C_00e3a730_s00e3a8f0*)this)->FUN_00e3a730((unsigned int)((-148921583)), 0);
        }
        if (t1006 != (-1095423797)) {
            ((C_00e3a730_s00e3a8f0*)this)->FUN_00e3a730((unsigned int)((-1095423797)), 0);
        }
        ((C_00e3a730_s00e3a8f0*)this)->FUN_00e3a730(766958291, 0);
    }
}

// @ 0x00e3a990
// The visible track window at a screen x, or else the nearest one; *pProgress is how far across it that x lies (0 to 1).
EA::UTFWin::IWindow* cSPUITimeline_s00e3_a990::FindNextTrack(float fScreenX, float* pProgress)
{
    float fNearest = FLT_MAX;
    EA::UTFWin::IWindow* pNearest = 0;
    if (EA::UTFWin::IWindow* const pStrip = mpClipWindow) {
        pStrip->GetPhysicalArea();
        for (WindowMap::iterator it(mTrackToOverview.begin()), itEnd(mTrackToOverview.end()); it != itEnd;
             it.mpNode = (WindowMap::node_type*)RBTreeIncrement((RBNode*)it.mpNode)) {
            EA::UTFWin::IWindow* const pWindow = it->first;
            if (pWindow->GetFlags() & 1) {
                const EA::RectT<float>& physical = pWindow->GetPhysicalArea();
                const EA::RectT<float> area = { physical.mLeft, physical.mTop, physical.mRight, physical.mBottom };
                const float fX = pWindow->ScreenToWindow(EA::Point2DT<float>(fScreenX, 0.0f)).x;
                const float fWidth = area.mRight - area.mLeft;
                if (fX <= fWidth && fX >= 0.0f) {
                    *pProgress = fX / fWidth;
                    fNearest = 0.0f;
                    pNearest = pWindow;
                } else if (fNearest != 0.0f) {
                    float fProgress;
                    float fDistance;
                    if (fX < 0.0f) {
                        fProgress = 0.0f;
                        fDistance = -fX;
                    } else {
                        fProgress = 1.0f;
                        fDistance = fX - fWidth;
                    }
                    if (fDistance < fNearest) {
                        fNearest = fDistance;
                        *pProgress = fProgress;
                        pNearest = pWindow;
                    }
                }
            }
        }
    }
    return pNearest;
}

// @ 0x00e3aac0
// The same search over the overview strip's windows; one counts when the track window it stands for is visible.
EA::UTFWin::IWindow* cSPUITimeline_s00e3_a990::FindPreviousTrack(float fScreenX, float* pProgress)
{
    float fNearest = FLT_MAX;
    EA::UTFWin::IWindow* pNearest = 0;
    if (EA::UTFWin::IWindow* const pStrip = mpOverviewWindow) {
        pStrip->GetPhysicalArea();
        for (WindowMap::iterator it(mOverviewToTrack.begin()), itEnd(mOverviewToTrack.end()); it != itEnd;
             it.mpNode = (WindowMap::node_type*)RBTreeIncrement((RBNode*)it.mpNode)) {
            EA::UTFWin::IWindow* const pWindow = it->first;
            if (it->second->GetFlags() & 1) {
                const EA::RectT<float>& physical = pWindow->GetPhysicalArea();
                const EA::RectT<float> area = { physical.mLeft, physical.mTop, physical.mRight, physical.mBottom };
                const float fX = pWindow->ScreenToWindow(EA::Point2DT<float>(fScreenX, 0.0f)).x;
                const float fWidth = area.mRight - area.mLeft;
                if (fX <= fWidth && fX >= 0.0f) {
                    *pProgress = fX / fWidth;
                    fNearest = 0.0f;
                    pNearest = pWindow;
                } else if (fNearest != 0.0f) {
                    float fProgress;
                    float fDistance;
                    if (fX < 0.0f) {
                        fProgress = 0.0f;
                        fDistance = -fX;
                    } else {
                        fProgress = 1.0f;
                        fDistance = fX - fWidth;
                    }
                    if (fDistance < fNearest) {
                        fNearest = fDistance;
                        *pProgress = fProgress;
                        pNearest = pWindow;
                    }
                }
            }
        }
    }
    return pNearest;
}

// What the timeline's stage captions need of the text styles and of the window's text interface.
struct UIWindowInterface;
struct cImageArea { float left, top, right, bottom; };
namespace EA { namespace UTFWin { class Image; }}
namespace SP { struct ResourceKey; }
EA::UTFWin::Image* GetImageFromTexture(int nInstance, int nGroup, int nWidth, int nHeight);                 // 0x008060d0
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);                               // 0x008068d0
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* pArea);                                       // 0x00805ea0
extern "C" void Pollinator_00806d10(UIWindowInterface* w, float* pArea) throw(...);                         // 0x00806d10
namespace SP { struct cTextProperty; bool LoadFromTextProperty(const cTextProperty& property, cString* string); }  // 0x006b56d0
namespace EA { namespace Text {
class StyleManager;
StyleManager* GetStyleManager(bool bCreate);                                                                // 0x00885bd0
class TextStyleManager {
public:
    const TextStyle* GetStyle(uint32_t nStyleId, TextStyle* pStyle) const;                                  // 0x00894670
};
}}
struct cStageCaption {                                    // EA::UTFWin::IWinText
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11)
    virtual void SetTextSize(float fSize);            // +0x30
};
static const uint32_t kStageTextCount = 4;                // captions of a stage

static inline uint32_t GetTimelineStageCount()
{
    uint32_t nCount = 5;
    if (IsWorldLayoutFlagSet(2))
        nCount = 6;
    return nCount;
}
static inline uint32_t GetVariantCount(const EA::Variant& value)
{
    if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return value.mPointer.mElementCount;
    return value.mTypeId != EA::Variant::kTypeUndefined;
}
static inline const void* GetVariantData(const EA::Variant& value)
{
    if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return value.mPointer.mpData;
    return value.mTypeId != EA::Variant::kTypeUndefined ? &value : 0;
}

// @ 0x00e3abf0
// Shows the stage's title picture and its four captions, with the captions' text scaled to the screen.
void cSPUITimeline_s00e3_a990::UpdateTransition(int32_t nGameMode)
{
    EA::AutoRefCount<SP::cPropertyList> pList;
    SP::PropertyManager()->GetPropertyList(0x9362a3de, 0x8c509d6c, pList.AsPPTypeParam());
    if (pList) {
        const int32_t nLevel = GetGameLevel(nGameMode);
        cImageArea area;
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
        const float fHeight = area.bottom - area.top;

        int32_t nImageCount = 0;
        const EA::ResourceMan::Key* pImages = 0;
        SP_GetPropertyVector((Property*)pList.get(), 0x65b016dc, &nImageCount, &pImages);
        if (pImages && nImageCount == GetTimelineStageCount()) {
            void* const pImage = GetImageFromTexture(pImages[nLevel].mInstance, pImages[nLevel].mGroup, -1, -1);
            if (pImage) {
                cUIWindow* pWindow = mpLeftLayout->FindWindowByID(0x660bfb8, 1);
                if (pWindow)
                    SetWindowDrawableImage((UIWindowInterface*)pWindow, pImage, 0);
                if (IsWorldLayoutFlagSet(2)) {
                    pWindow = mpRightLayout->FindWindowByID(0x660bfb8, 1);
                    if (pWindow)
                        SetWindowDrawableImage((UIWindowInterface*)pWindow, pImage, 0);
                }
                pWindow = mpLeftLayout->FindWindowByID(0x64cf2a8, 1);
                Pollinator_00806d10((UIWindowInterface*)pWindow, (float*)&area);
                if (IsWorldLayoutFlagSet(2)) {
                    pWindow = mpRightLayout->FindWindowByID(0x64cf2a8, 1);
                    Pollinator_00806d10((UIWindowInterface*)pWindow, (float*)&area);
                }
            }
        }

        const EA::Variant& texts = pList->GetProperty(0xb3d5d002);
        if (GetVariantCount(texts) == GetTimelineStageCount() * kStageTextCount) {
            const SP::cTextProperty* const pTexts = (const SP::cTextProperty*)GetVariantData(texts);
            EA::Text::StyleManager* const pStyles = EA::Text::GetStyleManager(true);
            if (pStyles) {
                for (uint32_t i = 0; i < kStageTextCount; ++i) {
                    EA::UTFWin::IWindow* pWindow = (EA::UTFWin::IWindow*)mpLeftLayout->FindWindowByID(0x5cbe0b0 + i, 1);
                    if (pWindow) {
                        SP::cString text;
                        SP::LoadFromTextProperty(pTexts[nLevel * kStageTextCount + i], &text);
                        pWindow->SetText(text.c_str());
                        cStageCaption* const pWinText = (cStageCaption*)pWindow->AsInterface((EA::COM::InterfaceId)0xf15f4bd);
                        if (pWinText) {
                            const EA::Text::TextStyle* const pStyle = ((EA::Text::TextStyleManager*)pStyles)->GetStyle(pWindow->GetTextStyle(), 0);
                            if (pStyle)
                                pWinText->SetTextSize(floorf(pStyle->mfSize * fHeight / 600.0f));
                        }
                    }
                    if (IsWorldLayoutFlagSet(2)) {
                        pWindow = (EA::UTFWin::IWindow*)mpRightLayout->FindWindowByID(0x5cbe0b0 + i, 1);
                        if (pWindow) {
                            SP::cString text;
                            SP::LoadFromTextProperty(pTexts[nLevel * kStageTextCount + i], &text);
                            pWindow->SetText(text.c_str());
                            cStageCaption* const pWinText = (cStageCaption*)pWindow->AsInterface((EA::COM::InterfaceId)0xf15f4bd);
                            if (pWinText) {
                                const EA::Text::TextStyle* const pStyle = ((EA::Text::TextStyleManager*)pStyles)->GetStyle(pWindow->GetTextStyle(), 0);
                                if (pStyle)
                                    pWinText->SetTextSize(floorf(pStyle->mfSize * fHeight / 600.0f));
                            }
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00e3afb0
void cSPUITimeline_s00e3_a990::UpdateState()
{
    switch (mnState) {
    case 1:
        ShowLoadingMessage(mnGameMode);
        mnState = 3;
        break;
    case 2:
        if (((cUITimedTooltip*)this)->UpdateE()) {
            ShowLoadingMessage(mnGameMode);
            mnState = 3;
        }
        break;
    case 3:
        if (((cUITimedTooltip*)this)->UpdateE()) {
            ((EA::Stopwatch*)&mStopwatch)->Restart();
            mnState = 4;
        }
        break;
    case 4:
        if (((cUITimedTooltip*)this)->UpdateD()) {
            FinishTransition();
            mnState = 2;
        } else if (mbFadeActive) {
            if (mFadeDelay - ((EA::Stopwatch*)&mStopwatch)->GetElapsedTimeFloat() <= mFadeTime) {
                cUIWindow* pWindow =
                    mpLeftLayout->FindWindowByID(0x6456c48, 1);
                pWindow->SetVisible(2, 0);
                mbFadeActive = false;
            }
        }
        break;
    default:
        break;
    }
}

// @ 0x00e3b0b0
bool cSPUITimeline_s00e3_a990::ShowNextPlayItem()
{
    bool bResult = false;

    if (mnPlayIndex < mnPlayItemCount) {
        mPlayItems[mnPlayIndex]->SetVisible(1, 1);
        UpdatePlayback();
        ++mnPlayIndex;
        bResult = true;
    }
    return bResult;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
struct C_00e39300_s00e3b0f0 { void FUN_00e39300(unsigned int); };
struct C_00e39350_s00e3b0f0 { void FUN_00e39350(unsigned int); };
// @ 0x00e3b0f0
void cSPUITimeline_s00e3_a990::StartPlayback()
{
    unsigned __int64 t8;
    unsigned __int64 t9;
    unsigned int t1017;
    int v_l8[2];
    mnPlayIndex = 0;
    ((TimelineCards*)this)->Layout();
    ((C_00e39300_s00e3b0f0*)this)->FUN_00e39300(1);
    ((C_00e39350_s00e3b0f0*)this)->FUN_00e39350(1);
    if (mnGameMode != 0x1654c10) {   // the adventure mode, which eGameMode lacks
        mnMode = 1;
    }
    mbTimerReset = (unsigned char)(0);
    _ReadWriteBarrier();
    if ((int)mnTimerMode == 1) {
        t8 = (unsigned __int64)__rdtsc();
        t9 = (unsigned __int64)(t8 >> 32);
        t1017 = (unsigned int)t9;
        mnTimerStartLow = (int)(unsigned int)t8;
    } else {
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(((int)&v_l8)));
        t1017 = (int)((v_l8[1]));
        mnTimerStartLow = (v_l8[0]);
    }
    mnTimerEndLow = 0;
    mnTimerEndHigh = 0;
    mnTimerStartHigh = (int)t1017;
    mnState = 1;
}

// @ 0x00e3b180
void cSPUITimeline_s00e3_a990::RestorePlayback()
{
    SetRunning(0);
    cUIWindow* pWindow = mpLeftLayout->FindWindowByID(0x64d29c0, 1);
    if (pWindow != 0)
        pWindow->SetVisible(1, 0);
    if (IsWorldLayoutFlagSet(2)) {
        pWindow = mpRightLayout->FindWindowByID(0x64d29c0, 1);
        if (pWindow != 0)
            pWindow->SetVisible(1, 0);
    }
    mpAnimator->ClearAll();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00e3b1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_gm1_s00e3b1f0 { void m(unsigned int); };
typedef void (il2c_gm1_s00e3b1f0::*il2c_gp1_s00e3b1f0)(unsigned int);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
struct C_008105b0_s00e3b1f0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e39300_s00e3b1f0 { void FUN_00e39300(unsigned int); };
struct C_00e39350_s00e3b1f0 { void FUN_00e39350(unsigned int); };
// @ 0x00e3b1f0
void cSPUITimeline_s00e3_a990::HidePanels()
{
    unsigned __int64 t13;
    unsigned __int64 t14;
    int v_l8[2];
    ((C_00e39300_s00e3b1f0*)this)->FUN_00e39300(0);
    ((cSPUIAnimator_s007f8c20*)(*(int*)&mpAnimator))->ClearAll();
    mnMode = 12;
    ((il2c_vc0_s00e3b1f0*)((int)((cSPUILayout*)((C_008105b0_s00e3b1f0*)(*(int*)&mpLeftLayout)))->FindWindowByID(105720256, true)))->s31(1, 1);
    ((C_00e39350_s00e3b1f0*)this)->FUN_00e39350(0);
    mbExtraReset = (unsigned char)(0);
    _ReadWriteBarrier();
    if ((int)mnExtraMode == 1) {
        t13 = (unsigned __int64)__rdtsc();
        t14 = (unsigned __int64)(t13 >> 32);
        mnExtraEndHigh = 0;
        mnExtraEndLow = 0;
        mnExtraStartLow = (int)(unsigned int)t13;
        mnExtraStartHigh = (int)(unsigned int)t14;
        return;
    }
    int t1030 = (int)&v_l8;
    (((il2c_gm1_s00e3b1f0*)(t1030))->*(*(il2c_gp1_s00e3b1f0*)g_013cc2b8))((unsigned int)(t1030));
    mnExtraEndHigh = 0;
    int* hs_p1 = (int*)((char*)this + 1304);
    *hs_p1 = 0;
    mnExtraStartLow = (v_l8[0]);
    mnExtraStartHigh = (v_l8[1]);
}

// The image of a timeline entry: an owned reference
struct cTimelineImage {
    virtual int AddRef();
    virtual int Release();
};
struct cTimelineImageRef {
    cTimelineImage* mpObject;
    cTimelineImageRef(cTimelineImage* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~cTimelineImageRef() { if (mpObject) mpObject->Release(); }
    cTimelineImage** AsPPTypeParam()
    {
        if (mpObject) {
            cTimelineImage* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct cImageWindow {                                                 // EA::UTFWin::IWindow
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12)
    virtual const cImageArea& GetArea();                              // +0x34
};
struct UIWindowInterface;
class cSPUILayout;
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);                       // 0x008061c0
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);                               // 0x008068d0

// @ 0x00e3b2a0
// Shows the image in the window: the layout's own copy, or else one made from the resource at the window's size.
bool cSPUITimeline_s00e3_a990::LoadImage(cUIWindow* pWindow, void* pResource)
{
    if (!pWindow)
        return false;

    const EA::ResourceMan::Key* key = (const EA::ResourceMan::Key*)pResource;
    cTimelineImageRef image(mpSourceLayout ? (cTimelineImage*)GetImageFromLayout_008061c0((cSPUILayout*)mpSourceLayout, key->mInstance) : 0);
    bool loaded = image.mpObject != 0;
    if (!loaded) {
        const cImageArea& area = ((cImageWindow*)pWindow)->GetArea();
        int height = SseRoundToInt(area.bottom - area.top);
        int width = SseRoundToInt(area.right - area.left);
        loaded = CreateImageFromResource2(key, (void**)image.AsPPTypeParam(), 0, width, height);
    }
    return SetWindowDrawableImage((UIWindowInterface*)pWindow, image.mpObject, -1) && loaded;
}

struct il2c_k3_s00e3b390 { int m0, m1, m2; };
struct il2c_vc0_s00e3b390 { virtual void s0(); virtual void s1(); virtual int s2(); };
struct il2c_vc1_s00e3b390 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00e3b390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc3_s00e3b390 { virtual void s0(); virtual int s1(); };
struct TimelineView_s00e3b390 {
    char pad_0[460];
    int f_1cc;
    int f_1d0;
    int f_1d4;
    int f_1d8;
};
struct InfoView_s00e3b390 { char pad_0[44]; int f_2c; };
extern "C" unsigned char g_013f6b3c[];
namespace SP {
struct Ed1880Ext { bool Init_005c6810(const EA::ResourceMan::Key& key, int a, unsigned int b); };
class cSPPaletteItem_s005e_e480;
struct cSPPaletteInfo_s005e_e480;
class cSPEditorVehicleAbilities { public: cSPEditorVehicleAbilities(::ResourceKey vehicleKey, uint32_t abilityListPropID, uint32_t typeInstance, uint32_t modelType, bool showStats); };
namespace Pollen { struct IRefObject; struct RefObject { RefObject(IRefObject* object); }; }
}
struct SpaceInv { void SetItem(SP::cSPPaletteItem_s005e_e480* item, SP::cSPPaletteInfo_s005e_e480* info, SP::cSPEditorVehicleAbilities* content, bool show); };
// @ 0x00e3b390
void cSPUITimeline_s00e3_a990::HandleMessage(int arg1, int arg2, int arg3)
{
    TimelineView_s00e3b390* self = (TimelineView_s00e3b390*)this;
    int buf1[3];
    int r1;
    int n1 = 0;
    if (arg2 != n1) {
        int n2 = *(int*)((char*)arg2 + 0x68);
        if (n2 != n1) {
            if (n2 == 1269310704 || n2 == -1373427258) {
                if (self->f_1cc != n1) {
                    if (self->f_1d0 != n1) {
                        int n3 = self->f_1d4;
                        if (n3 != n1) {
                            if ((unsigned char)arg1 != 0) {
                                int r2 = (int)((cCameraManager_s0098_f940*)arg2)->ActiveControllerIndex();
                                if (r2 == n1) {
                                    return;
                                }
                                int n4 = (int)&buf1;
                                *&buf1[0] = n1;
                                *&buf1[1] = n1;
                                *&buf1[2] = n1;
                                FUN_00e39420((void*)r2, 13, (Vector3*)n4);
                                SP::Ed1880Ext* obj1 = (SP::Ed1880Ext*)self->f_1cc;
                                unsigned char n5 = n2 == 1269310704;
                                obj1->Init_005c6810(*(const EA::ResourceMan::Key*)&buf1, n1, n5 != 0 ? -1313803218 : 35855499);
                                InfoView_s00e3b390* obj2 = (InfoView_s00e3b390*)self->f_1d0;
                                int n6 = n5 != 0 ? -542269615 : -1633484006;
                                int n7 = n5;
                                obj2->f_2c = n6;
                                *(int*)((char*)self->f_1d0 + 0x20) = n7 != 0 ? 1033349348 : 731352134;
                                *(unsigned short*)((char*)self->f_1d0 + 0x18) = 9867;
                                int r3 = (int)operator new[](100, (const char*)g_013f6b3c, n1, n1, (const char*)n1, n1);
                                if (r3 != n1) {
                                    int n8 = *(int*)((char*)self->f_1d0 + 0x2c);
                                    r1 = (int)new ((void*)r3) SP::cSPEditorVehicleAbilities(*(::ResourceKey*)((char*)self->f_1cc + 0xc), n8, 344457560, n1, true);
                                } else {
                                    r1 = 0;
                                }
                                ((SP::Pollen::RefObject*)&arg1)->SP::Pollen::RefObject::RefObject((SP::Pollen::IRefObject*)r1);
                                int n9 = arg1;
                                ((SpaceInv*)self->f_1d4)->SetItem((SP::cSPPaletteItem_s005e_e480*)self->f_1cc, (SP::cSPPaletteInfo_s005e_e480*)self->f_1d0, (SP::cSPEditorVehicleAbilities*)n9, true);
                                cSPUIPropertyLayout* obj3 = (cSPUIPropertyLayout*)self->f_1d4;
                                int n10 = *(int*)((char*)arg2 + 0x20);
                                PositionPopupWindow((UIWindowInterface*)n10, (UIWindowInterface*)obj3->GetRootWindow(), 1);
                                if (n9 == n1) {
                                    return;
                                }
                                ((il2c_vc0_s00e3b390*)n9)->s2();
                                return;
                            }
                            ((SP::cSPPaletteItemRollover_s005e_cf80*)n3)->ResetRollover();
                            return;
                        }
                    }
                }
            }
            int n11 = n1;
            il2c_vc2_s00e3b390* obj4 = (il2c_vc2_s00e3b390*)SP::PropertyManager();
            int n12 = *(volatile int*)&n11;
            il2c_vc2_s00e3b390* obj5 = obj4;
            if (n12 != n1) {
                n11 = n1;
                ((il2c_vc1_s00e3b390*)n12)->s1();
            }
            if ((unsigned char)obj5->s11(n2, -505997745, (int)&n11) != 0) {
                int n13 = self->f_1d8;
                if (n13 != n1) {
                    ((PL*)n13)->FUN_00e47520(arg1, (PL*)arg2);
                }
            }
            int n14 = n11;
            if (n14 != n1) {
                int r6 = ((il2c_vc3_s00e3b390*)n14)->s1();
            }
        }
    }
}

// @ 0x00e3b5d0
uint32_t cSPUITimeline_s00e3_a990::GetSelectedPaletteId()
{
    int t1006;
    int t1002 = (int)this;
    if ((int)mnCachedPaletteId == 0) {
        int t1007 = (int)((SP::cTelemetry*)(((int)OnlineSystem())))->GetItems(12);
        if (t1007 != 0) {
            int t1010 = *(int*)t1007;
            int t1011 = t1007;
            if (t1007 != t1010) {
                do {
                    int t1014 = *(int*)*(int*)((char*)*(int*)((char*)t1011 + 4) + 20);
                    if (t1014 == (-1482036910) || !(t1014 != (-324430722) && t1014 != 620816428)) {
                        mnCachedPaletteId = t1014;
                    }
                    t1011 = *(int*)((char*)t1011 + 4);
                } while (t1011 != t1010);
            }
        }
    }
    return (uint32_t)(mnCachedPaletteId);
}

// @ 0x00e3b630
bool IsPaletteIdPresent(uint32_t nId)
{
    const eastl::list<SP::cTelemetryItem>* items =
        static_cast<SP::cTelemetry*>(OnlineSystem())->GetItems(12);
    if (items) {
        for (eastl::ListNodeBase* node = items->mNode.mpNext;
             node != &items->mNode; node = node->mpNext) {
            const SP::cTelemetryItem& item =
                static_cast<eastl::ListNode<SP::cTelemetryItem>*>(node)->mValue;
            if (nId == item.mData.mpBegin[0].mUint)
                return true;
        }
    }
    return false;
}

struct RbNewNode_s00e3b670 { int mpNode; RbNewNode_s00e3b670(int node) : mpNode(node) {} };
struct RbRefView_s00e3b670 { virtual void s0(); };
extern "C" void RBTreeInsert_009216a0(void* node, void* anchor, void* header, int side);   // 0x009216a0
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct TrackRefMap_s00e3b670 { RbNewNode_s00e3b670 InsertTrackRef(int anchor, int value, int hint); };
// @ 0x00e3b670
RbNewNode_s00e3b670 TrackRefMap_s00e3b670::InsertTrackRef(int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1024;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1008) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                if (t1009 >= (int)*(int*)((char*)((int)(a8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)operator new[](((int)24), (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1016 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1015)) = (int)(t1016);
        t1017 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1015) + 4) = (int)(t1017);
        if (t1017 != (int)0) {
            ((RbRefView_s00e3b670*)(t1017))->s0();
        }
    }
    t1024 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((void*)t1014, (void*)(a8), (void*)t1024, t1010);
    *(int*)((char*)(t1006) + 20) += (int)1;
    return RbNewNode_s00e3b670(t1014);
}

struct TrackPointMap_s00e3b700 { int InsertTrackPoint(int out, int anchor, int value, int hint); };
// @ 0x00e3b700
int TrackPointMap_s00e3b700::InsertTrackPoint(int a4, int a8, int a12, int a16)
{
    char* self = (char*)this;
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if (t1002 != t1007) {
                t1008 = (int)((int)(a12));
                t1009 = (int)(*(int*)((char*)(t1008)));
                if ((unsigned int)(t1009) >= (unsigned int)*(int*)(rp_a8 + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)operator new[](((int)28), (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1016 = (int)((int)(a12));
        t1017 = (int)(*(int*)((char*)(t1016)));
        *(int*)((char*)(t1015)) = (int)(t1017);
        *(float*)((char*)(t1015) + 4) = (float)(*(float*)((char*)(t1016) + 4));
        *(float*)((char*)(t1015) + 8) = (float)(*(float*)((char*)(t1016) + 8));
    }
    t1018 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((void*)t1014, (void*)(a8), (void*)t1018, t1010);
    t1022 = (int)((int)(a4));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1014);
    return (int)(t1022);
}

struct TrackRectMap_s00e3b790 { RbNewNode_s00e3b670 InsertTrackRect(int anchor, int value, int hint); };
// @ 0x00e3b790
RbNewNode_s00e3b670 TrackRectMap_s00e3b790::InsertTrackRect(int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1008) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)((int)(a8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)operator new[](((int)36), (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1016 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1015)) = (int)(t1016);
        *(float*)((char*)(t1015) + 4) = (float)(*(float*)((char*)((int)(a12)) + 4));
        *(float*)((char*)(t1015) + 8) = (float)(*(float*)((char*)((int)(a12)) + 8));
        *(float*)((char*)(t1015) + 12) = (float)(*(float*)((char*)((int)(a12)) + 12));
        *(float*)((char*)(t1015) + 16) = (float)(*(float*)((char*)((int)(a12)) + 16));
    }
    t1018 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((void*)t1014, (void*)(a8), (void*)t1018, t1010);
    *(int*)((char*)(t1006) + 20) += (int)1;
    return RbNewNode_s00e3b670(t1014);
}

// ---- the introduction that the timeline plays by itself: it scrolls to the newest part and shows the trait that was earned ----
enum eCinematicState {
    kCinematicShowHint = 1, kCinematicPrepare = 2, kCinematicPause = 3, kCinematicScroll = 4,
    kCinematicPauseAfterScroll = 5, kCinematicShowEarnedTrait = 6, kCinematicShowSpaceTrait = 7, kCinematicDone = 8
};
struct cCinematicRect {
    float mLeft, mTop, mRight, mBottom;
    float GetWidth() const { return mRight - mLeft; }
};
struct cTimelineEra {
    char     mPad000[0xe4];
    uint32_t mID;                         // +0xe4
    int      mPad0e8[2];
    int      mbTraitEarned;               // +0xf0
    uint32_t GetID() const { return mID; }
};
struct cTimelineCinematic {
    char                   mPad000[0x3c];
    EA::UTFWin::IWindow*   mpPageWindow;  // +0x3c
    char                   mPad040[0x5c - 0x40];
    EA::UTFWin::IWindow*   mpSkipWindow;  // +0x5c
    char                   mPad060[0x98 - 0x60];
    float                  mViewWidth;    // +0x98
    char                   mPad09c[0x184 - 0x9c];
    cTimelineEra**       mpEntriesBegin;   // +0x184
    cTimelineEra**       mpEntriesEnd;  // +0x188
    char                   mPad18c[0x198 - 0x18c];
    cSPUIHost_s00677220**  mpTraitImages; // +0x198, one per game mode
    char                   mPad19c[0x270 - 0x19c];
    float                  mScroll;       // +0x270
    char                   mPad274[0x27c - 0x274];
    bool                   mbHintShown;   // +0x27c
    char                   mPad27d[0x284 - 0x27d];
    int                    mState;        // +0x284
    int                    mTimeLeft;     // +0x288, milliseconds
    float                  mScrollEnd;    // +0x28c
    float                  mScrollStart;  // +0x290

    cSPUIHost_s00677220* GetTraitImage(uint32_t id, bool recompute) { return (cSPUIHost_s00677220*)((cBigEditorObject*)this)->GetTerrainImage(id, recompute); }
};
__forceinline const float& LargerOf(const float& a, const float& b) { return b > a ? b : a; }
__forceinline void ShowTimelineHint(cTimelineCinematic* timeline, int index)
{
    ((mig_0067a590::HMAdd*)SP::CursorManager_0067caf0())->add((const mig_0067a590::HintPosition&)gModeHintKeys[index * 3], (int)&PTR_PTR_015a59b4, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    timeline->mbHintShown = true;
}

// @ 0x00e3b9e0
void cUIManager::FUN_00e3b9e0(int dt)
{
    cTimelineCinematic* const self = (cTimelineCinematic*)this;
    self->mTimeLeft -= dt;
    switch (self->mState) {
    case kCinematicShowHint: {
        cTimelineEra* const entry = self->mpEntriesEnd[-1];
        if (entry && entry->mbTraitEarned) {
            if (self->mbHintShown)
                return;
            switch (SP::GetCurrentGameMode()) {
            case SP::kCellMode:     ShowTimelineHint(self, 0); break;
            case SP::kCreatureMode: ShowTimelineHint(self, 1); break;
            case SP::kTribeMode:    ShowTimelineHint(self, 2); break;
            case SP::kCivMode: ShowTimelineHint(self, 3); break;
            }
        }
        if (!self->mbHintShown)
            self->mState = kCinematicPrepare;
        break;
    }
    case kCinematicPrepare:
        if (self->mpSkipWindow)
            self->mpSkipWindow->SetFlag(2, true);
        self->mScrollEnd = LargerOf(0.0f, self->mScrollEnd - (self->mViewWidth + 1.0f));
        if (self->mpPageWindow)
            self->mScrollStart = self->mScroll = LargerOf(0.0f, self->mScrollEnd - ((const cCinematicRect&)self->mpPageWindow->GetPhysicalArea()).GetWidth() * gCinematicPageOffset);
        self->mTimeLeft = gCinematicStatePauseTimeMS;
        self->mState = kCinematicPause;
        break;
    case kCinematicPause:
        if (self->mTimeLeft <= 0) {
            self->mTimeLeft = gCinematicStateScrollTimeMS;
            self->mState = kCinematicScroll;
        }
        break;
    case kCinematicScroll:
        self->mScroll = (float)((int)gCinematicStateScrollTimeMS - self->mTimeLeft) / (float)(int)gCinematicStateScrollTimeMS * (self->mScrollEnd - self->mScrollStart) + self->mScrollStart;
        if (self->mTimeLeft <= 0) {
            if (self->mpSkipWindow)
                self->mpSkipWindow->SetFlag(2, false);
            self->mTimeLeft = gCinematicStatePauseAfterScrollTimeMS;
            self->mState = kCinematicPauseAfterScroll;
        }
        break;
    case kCinematicPauseAfterScroll:
        if (self->mTimeLeft <= 0) {
            cTimelineEra* const entry = self->mpEntriesEnd[-1];
            if (entry && entry->mbTraitEarned) {
                cSPUIHost_s00677220* const image = self->GetTraitImage(entry->GetID(), false);
                if (image)
                    image->SetWindowEnabled(true);
                self->mTimeLeft = gCinematicStateShowEarnedTraitTimeMS;
                self->mState = kCinematicShowEarnedTrait;
            } else {
                self->mState = kCinematicDone;
            }
        }
        break;
    case kCinematicShowEarnedTrait:
        if (self->mTimeLeft <= 0) {
            cTimelineEra* const entry = self->mpEntriesEnd[-1];
            cSPUIHost_s00677220* const image = self->mpTraitImages[GetGameModeIndex(entry ? entry->mID : 0xa426730b)];
            if (image)
                image->SetWindowEnabled(false);
            if (entry && entry->mID == 0xbeb528cb) {
                cSPUIHost_s00677220* const spaceImage = self->GetTraitImage(0x2db6dad3, true);
                if (spaceImage)
                    spaceImage->SetWindowEnabled(true);
                self->mTimeLeft = gCinematicStateShowSpaceTraitTimeMS;
                self->mState = kCinematicShowSpaceTrait;
            } else {
                self->mState = kCinematicDone;
            }
        }
        break;
    case kCinematicShowSpaceTrait:
        if (self->mTimeLeft <= 0) {
            cSPUIHost_s00677220* const spaceImage = self->mpTraitImages[4];
            if (spaceImage)
                spaceImage->SetWindowEnabled(false);
            self->mState = kCinematicDone;
        }
        break;
    }
}

// a point passed by value is built in its argument slot
struct TimelinePoint {
    float x, y;
    TimelinePoint() {}
    TimelinePoint(const TimelinePoint& p) : x(p.x), y(p.y) {}
    TimelinePoint& operator=(const TimelinePoint& p) { x = p.x; y = p.y; return *this; }
};
struct PointTransform { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual TimelinePoint Transform(TimelinePoint p); };   // +0xc4
typedef void (SP::cSPUITimeline::*SetCorners)(IWindow* target, TimelinePoint a, TimelinePoint b, TimelinePoint c, TimelinePoint d);
// @ 0x00e3be20
void cUIManager::FUN_00e3be20(unsigned int p2, float a, float b, float c, float d, float e, float f, float g, float h, float i, char p8)
{
    if ((gInitGuardMask & 1) == 0) gInitGuardMask |= 1;
    if ((gInitGuardMask & 2) == 0) gInitGuardMask |= 2;
    if ((gInitGuardMask & 4) == 0) gInitGuardMask |= 4;
    if ((gInitGuardMask & 8) == 0) gInitGuardMask |= 8;
    TimelinePoint* const points = (TimelinePoint*)gTransformedPoint;
    points[3] = MEM(PointTransform*, 0x54)->Transform((const TimelinePoint&)c);
    points[2] = MEM(PointTransform*, 0x54)->Transform((const TimelinePoint&)a);
    points[1] = MEM(PointTransform*, 0x54)->Transform((const TimelinePoint&)e);
    points[0] = MEM(PointTransform*, 0x54)->Transform((const TimelinePoint&)g);
    (((SP::cSPUITimeline*)this)->*(SetCorners)&SP::cSPUITimeline::FUN_00e37840)((IWindow*)p2, points[2], points[3], points[1], points[0]);
}

// @ 0x00e3c000
void cUIManager::FUN_00e3c000()
{
    VisNode_s00e3_b9e0* vis = *(VisNode_s00e3_b9e0**)(MEM(unsigned int, 0x188) - 4);
    if (vis != 0)
    {
        int mode = (int)GetGameModeIndex(*(unsigned int*)((char*)vis + 0xe4));
        if (mode != 4)
        {
            unsigned int palette;
            if (mode == 3)
                palette = (unsigned int)FUN_00e3b5d0();
            else
                palette = DAT_01481d84[mode];

            TimelineNode_s00e3_b9e0* mem = (TimelineNode_s00e3_b9e0*)operator new[](0x10c, kAllocNameUI, 0, 0, 0, 0);
            TimelineNode_s00e3_b9e0* node = mem ? mem->FUN_00e471e0() : 0;

            TimelineNode_s00e3_b9e0* old = MEM(TimelineNode_s00e3_b9e0*, 0x1c8);
            if (node != old)
            {
                if (node != 0)
                    node->AddRef();
                MEM(TimelineNode_s00e3_b9e0*, 0x1c8) = node;
                if (old != 0)
                    old->Release();
            }
            MEM(TimelineNode_s00e3_b9e0*, 0x1c8)->FUN_00e46600(MEM(unsigned int, 0x60), palette, 1, 0);
            MEM(TimelineNode_s00e3_b9e0*, 0x1c8)->FUN_00e48dc0();
            FUN_00e37b40(MEM(TimelineNode_s00e3_b9e0*, 0x1c8), 0.0f, 1);
            if (*(int*)((char*)vis + 0xf0) != 0)
                vis->FUN_00e46020(0);
        }
    }
}

// @ 0x00e3c100
float cUIManager::FUN_00e3c100(float x)
{
    float r = x;
    switch (FUN_00e3b5d0())
    {
    case (int)0xa7a9e952:
        if (0.33333334f < x)
            r = x - 1.3333334f;
        else
            r = x + 0.6666667f;
        break;
    case 0x2500e82c:
        if (x < -0.33333334f)
            r = x + 1.3333334f;
        else
            r = x - 0.6666667f;
        break;
    }
    return r;
}

// What drawing one stretch of the timeline's curve (0x00e3c1a0) reads and writes.
struct TimelineCurveState {
    uint8_t mPad000[0x58];
    EA::AutoRefCount<EA::UTFWin::IWindow> mpGraph;       // +0x058
    EA::AutoRefCount<EA::UTFWin::IWindow> mpMarker;      // +0x05c
    uint8_t mPad060[0x88 - 0x60];
    float mMarkerX, mMarkerY;                            // +0x088
    uint8_t mPad090[0x249 - 0x90];
    bool mbMarkerMoved;                                  // +0x249
    uint8_t mPad24a[2];
    float mSegmentStartY;                                // +0x24c, in the graph's window
    uint8_t mPad250[0x280 - 0x250];
    int mTime;                                           // +0x280
};
typedef void (cUIManager::*DrawCurveSegment)(Batch2D* pBatch, Vector2Value a, Vector2Value b, Vector2Value c, Vector2Value d, float opacity, bool bSelected);
typedef Vector2Value (*ClampPoint)(Vector2Value p, const Vector2Value* c, float r1, const Vector2Value* d, float r2, float sign);
static inline Vector2Value Difference_s00e3_c1a0(const Vector2Value& a, const Vector2Value& b)
{
    return Vector2Value(a.x - b.x, a.y - b.y);
}
static inline Vector2Value Scaled_s00e3_c1a0(const Vector2Value& v, float scale)
{
    return Vector2Value(v.x * scale, v.y * scale);
}
static inline EA::Point2DT<float> Sum_s00e3_c1a0(const Vector2Value& a, const Vector2Value& b)
{
    return EA::Point2DT<float>(a.x + b.x, a.y + b.y);
}

// @ 0x00e3c1a0
bool cUIManager::FUN_00e3c1a0(const EA::Point2DT<float>& p0, const EA::Point2DT<float>& p1, const EA::Point2DT<float>& p2, const EA::Point2DT<float>& p3,
                              Batch2D* pBatch, bool bFlip, bool bSelected, float width)
{
    TimelineCurveState* const state = (TimelineCurveState*)this;
    Vector2Value a((const Vector2Value&)p0), b((const Vector2Value&)p1), c((const Vector2Value&)p2), d((const Vector2Value&)p3);
    int steps = 30;
    bool bClipped = false;
    const float shown = (float)state->mTime / (float)gLineIntroTimeMS;
    if (bSelected) {
        bClipped = ((Timeline_s00e3_7f90*)this)->ClipTracks(&a, &b, &c, &d, bFlip);
        if (bClipped) steps = 15;
    }

    Vector2Value previous(b);
    for (int i = 1; i <= steps; ++i) {
        Vector2Value point;
        point = EvalCatmullRom2D(a, b, c, d, (float)((double)i / (double)(float)steps));
        if (state->mpGraph && state->mpMarker) {
            // The marker rides on the curve: it moves on once this segment passes its place.
            const float part = point.x != previous.x ? (state->mMarkerX - previous.x) / (point.x - previous.x) : 0.0f;
            const EA::Point2DT<float> at = Sum_s00e3_c1a0(Scaled_s00e3_c1a0(Difference_s00e3_c1a0(point, previous), part), previous);
            const EA::Point2DT<float> inGraph = state->mpGraph->ScreenToWindow(at);
            const EA::Point2DT<float> start = state->mpGraph->ScreenToWindow((const EA::Point2DT<float>&)previous);
            state->mSegmentStartY = start.y;
            if (at.x >= previous.x && point.x >= at.x) {
                EA::UTFWin::IWindow* const pMarker = state->mpMarker;
                pMarker->SetPhysicalPosition(pMarker->GetPhysicalArea().mLeft, inGraph.y);
                state->mMarkerX = at.x;
                state->mMarkerY = at.y;
                state->mbMarkerMoved = true;
            }
        }

        // The line keeps its width where the curve is steep.
        float half = gLineThickness * width;
        if (point.x != previous.x)
            half = half / sinf(gHalfPi - atanf(fabsf((point.y - previous.y) / (point.x - previous.x))));
        Vector2Value q0(previous), q1(previous), q2(point), q3(point);
        q0.y -= half;
        q1.y += half;
        q2.y -= half;
        q3.y += half;
        q0 = ((ClampPoint)&ClampToCirclePair)(q0, &b, gLineEventCircleRadius, &c, gLineEventCircleRadius, -1.0f);
        q1 = ((ClampPoint)&ClampToCirclePair)(q1, &b, gLineEventCircleRadius, &c, gLineEventCircleRadius, 1.0f);
        q2 = ((ClampPoint)&ClampToCirclePair)(q2, &b, gLineEventCircleRadius, &c, gLineEventCircleRadius, -1.0f);
        q3 = ((ClampPoint)&ClampToCirclePair)(q3, &b, gLineEventCircleRadius, &c, gLineEventCircleRadius, 1.0f);
        const float opacity = half / gLineThickness;
        const EA::RectT<float>& screen = SP::WindowManager()->GetMainWindow()->GetPhysicalArea();
        if ((screen.mRight - screen.mLeft) * shown > q0.x)
            (this->*(DrawCurveSegment)&cUIManager::FUN_00e3be20)(pBatch, q0, q1, q2, q3, opacity, bSelected);
        previous = point;
    }
    return bClipped;
}

extern "C" char vtbl_UI_BehaviorMessage[];   // ??_7RefBaseA22@@6B@
extern "C" char vtbl_SlotMessage[];   // MessageBasicRC<5> vtable
struct MessageRC5_e3c6f0 {
    void*         mpVtbl;          // +0x00
    volatile long mnRefCount;      // +0x04
    unsigned int  mData0;          // +0x08
    unsigned int  mPad0c;          // +0x0c
    unsigned int  mData1;          // +0x10
    unsigned int  mPad14[7];       // +0x14
    unsigned int  mId30;           // +0x30
    unsigned int  mPad34;          // +0x34
    unsigned int  mF38;            // +0x38
    unsigned int  mPad3c;          // +0x3c
};
struct MsgServer_e3c6f0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void PostMessage(unsigned int id, MessageRC5_e3c6f0* msg, void* target);  // +0x14
};

// @ 0x00e3c6f0
void FUN_00e3c6f0(char param_1, unsigned int param_2)
{
    void* target = SP::Adjectives();
    if (target != 0)
    {
        MessageRC5_e3c6f0 msg;
        msg.mId30 = 0;
        msg.mpVtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.mnRefCount, 0);
        msg.mpVtbl = vtbl_SlotMessage;
        msg.mData0 = param_1 != 0;
        msg.mF38 = 0;
        msg.mData1 = param_2;
        ((MsgServer_e3c6f0*)SP::MessageServer())->PostMessage(0x06256b62u, &msg, target);
        ((SlotMessage*)&msg)->Destruct();
    }
}

// @ 0x00e3c760
void FUN_00e3c760(void)
{
    void* p0 = OnlineSystem();
    if (p0 != 0)
    {
        void* t = ((void*(__stdcall*)(int))OnlineSystem)(0xc);
        ((void(__thiscall*)(void*))SP_cTelemetry_Reset)(t);
    }
    void* q = SP::Adjectives();
    if (q != 0)
    {
        char* p = (char*)SP::Adjectives();
        char* esi = p + 0x250;
        unsigned int v = *(unsigned int*)(p + 0x25c);
        ((void(__thiscall*)(void*, unsigned int))eastl_rbtree_DoNukeSubtree)(esi, v);
        *(int*)(esi + 8) = (int)(esi + 4);
        *(int*)(esi + 4) = (int)(esi + 4);
        *(int*)(esi + 0xc) = 0;
        *(char*)(esi + 0x10) = 0;
        *(int*)(esi + 0x14) = 0;
        *(int*)(p + 0x298) = 0;
    }
}

// ---- items of slice s00e3c7c0 (telemetry UI hint event recorder) ----
struct Rec_s00e3_c7c0 { char pad[0xc]; int* mpData; };        // record: data block at +0xc
struct Rec7eb820_s00e3_c7c0 { void Resize(int n) { ((SP::cTelemetryItem*)this)->SetDataSize(n); } };   // 0x007eb820
struct Telemetry_s00e3_c7c0 { Rec_s00e3_c7c0* Make(int type, int flag) { return (Rec_s00e3_c7c0*)((SP::cTelemetry*)this)->AddStat(type, flag); } };   // 0x007ec160
struct GameClock_s00e3_c7c0 { uint64_t Ticks() { return ((SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); } };   // 0x00b316c0
float GetPlayerCivResourceHue();                              // 0x00cf6e70
float FUN_00cf7090_s00e3_c7c0();                              // 0x00cf7090
uint64_t __stdcall FUN_011e0970_s00e3_c7c0(uint32_t lo, uint32_t hi, uint32_t d, uint32_t pad);  // 0x011e0970
extern const float kNegThird;   // 0x0140d0cc lower threshold
extern "C" const float g_1481ca0;                             // 0x01481ca0 upper threshold

// @ 0x00e3c7c0
Rec_s00e3_c7c0* FUN_00e3c7c0(uint32_t id, Vector3* p1, Vector3* p2, Vector3* p3, int a4, int a5, int a6)
{
    Rec_s00e3_c7c0* rec = 0;
    if ((uint32_t)SP::GetCurrentGameMode() != 0x1654c04 && (uint32_t)SP::GetCurrentGameMode() != 0xdbdba1)
        return 0;
    Telemetry_s00e3_c7c0* tel = (Telemetry_s00e3_c7c0*)OnlineSystem();
    if (tel && SP::Adjectives()) {
        float t = GetPlayerCivResourceHue();
        float u = FUN_00cf7090_s00e3_c7c0();

        if (id == 0x3b38f92a) {
            if (kNegThird > t)
                FUN_00e3c7c0(0xa7a9e952, p1, p2, p3, a4, a5, a6);
            else if (t > g_1481ca0)
                FUN_00e3c7c0(0x2500e82c, p1, p2, p3, a4, a5, a6);
            else
                FUN_00e3c7c0(0xeca9947e, p1, p2, p3, a4, a5, a6);
        } else {
            uint32_t parent = 0;
            switch ((int)id) {
            case 0xad067a5e: parent = 0x2481b02c; break;
            case 0x8b3fcdf4: parent = 0xf88b5bc6; break;
            case 0xe7454134: parent = 0xd916de62; break;
            case 0xf5195d53: parent = 0xd651ebf5; break;
            case 0x01ca7441: parent = 0x81219d63; break;
            case 0x1181713f: parent = 0x45062b99; break;
            case 0x10d02b2a: parent = 0xa3d8f61c; break;
            case 0x300602f6: parent = 0x6a728d00; break;
            case 0x703af052: parent = 0xe8e45eb8; break;
            }
            if (parent && !IsPaletteIdPresent(id))
                FUN_00e3c7c0(parent, p1, p2, p3, a4, a5, a6);
        }

        rec = tel->Make(0xc, 0);
        ((Rec7eb820_s00e3_c7c0*)rec)->Resize(0x1b);
        rec->mpData[0] = id;
        t = ((cUIManager*)SP::Adjectives())->FUN_00e3c100(t);
        ((float*)rec->mpData)[1] = t;
        rec->mpData[0x68 / 4] = a6;
        ((float*)rec->mpData)[0x64 / 4] = u;
        uint64_t ticks = ((GameClock_s00e3_c7c0*)SP::GameTimeManager())->Ticks();
        rec->mpData[2] = (int)FUN_011e0970_s00e3_c7c0((uint32_t)ticks, (uint32_t)(ticks >> 32), 1000, 0);
        FUN_00e393e0(rec, 3, p1);
        FUN_00e393e0(rec, 6, p2);
        FUN_00e393e0(rec, 0x13, p3);
        rec->mpData[0x2c / 4] = a4;
        rec->mpData[0x30 / 4] = a5;

        Rec_s00e3_c7c0* r2 = tel->Make(6, 0);
        ((Rec7eb820_s00e3_c7c0*)r2)->Resize(0x18);
        r2->mpData[0] = id;
        ((float*)r2->mpData)[1] = t;
        r2->mpData[0x5c / 4] = a6;
        ticks = ((GameClock_s00e3_c7c0*)SP::GameTimeManager())->Ticks();
        r2->mpData[2] = (int)FUN_011e0970_s00e3_c7c0((uint32_t)ticks, (uint32_t)(ticks >> 32), 1000, 0);
        FUN_00e39450(r2, p1, p2);
        FUN_00e393e0(r2, 0x11, p3);
        r2->mpData[0x24 / 4] = a4;
        r2->mpData[0x28 / 4] = a5;
    }
    return rec;
}

// ---- items of slice s00e3caa0 (marker text formatting) ----
struct WString_s00e3_caa0 {
  void Assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
};
struct TimelineEntry_s00e3_caa0 {
  char pad[0xe8];
  uint32_t mType;  // +0xe8
  void FUN_00e47460() { ((Timeline*)this)->FUN_00e47460(); }  // 0x00e47460
};
struct EntryVec_s00e3_caa0 {
  TimelineEntry_s00e3_caa0** mpBegin;
  TimelineEntry_s00e3_caa0** mpEnd;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  TimelineEntry_s00e3_caa0*& operator[](unsigned n) { return mpBegin[n]; }
};
static inline int WLen_s00e3_caa0(const wchar_t* s) {
  const wchar_t* p = s;
  while (*p)
    ++p;
  return (int)(p - s);
}
struct cSPUITimeline {
  char pad[0x184];
  EntryVec_s00e3_caa0 mEntries;  // +0x184
  char pad2[0x6e4 - 0x18c];
  WString_s00e3_caa0 mTimeText;  // +0x6e4
  char pad3[0x10 - sizeof(WString_s00e3_caa0)];
  WString_s00e3_caa0 mDeltaText;  // +0x6f4
  void UpdateMarkerTexts();
};

// @ 0x00e3caa0
void cSPUITimeline::UpdateMarkerTexts() {
  wchar_t text[64];
  int64_t prev = 0;
  for (int i = 0, count = (int)mEntries.size(); i < count; ++i) {
    TimelineEntry_s00e3_caa0* e = mEntries[i];
    if (e && (e->mType == 0x976f6445 || e->mType == 0xb0ef13a6)) {
      int64_t t = ((SP::cSPUITimeline*)this)->GetTimelineTime(e);
      EA::Locale::SetNumberString(t, text, 0x40);
      mTimeText.Assign(text, text + WLen_s00e3_caa0(text));
      EA::Locale::SetNumberString(t - prev, text, 0x40);
      mDeltaText.Assign(text, text + WLen_s00e3_caa0(text));
      e->FUN_00e47460();
      prev = t;
    }
  }
}

// ---- token translation (slice s00e3cbe0)
// View of the object's run of translated strings.
struct TimelineTokens_s00e3cbe0 {
    char pad000[0x5b0];
    eastl::string16 mTokens[19];   // +0x5b0
    bool FUN_00e3cbe0(const wchar_t* name, eastl::string16* out);
};

// @ 0x00e3cbe0
bool TimelineTokens_s00e3cbe0::FUN_00e3cbe0(const wchar_t* name, eastl::string16* out)
{
    const eastl::string16* src1;
    const eastl::string16* src2;
    switch (EA::Hash::FNV1_String16(name, (uint32_t)-2128831035, 1)) {
      case 707558127:
        out->assign(mTokens[3]);
        return true;
      case 595195050:
        out->assign(mTokens[6]);
        return true;
      case 429829213:
        out->assign(mTokens[2]);
        return true;
      case 956317811:
        out->assign(mTokens[9]);
        return true;
      case 1277980122:
        out->assign(mTokens[7]);
        return true;
      case 1168776925:
        out->assign(mTokens[0]);
        return true;
      case 1137346320:
        out->assign(mTokens[5]);
        return true;
      case 1686641041:
        src1 = &mTokens[15];
        if (src1 == out) {
            return true;
        }
        out->assign(src1->mpBegin, src1->mpEnd);
        return true;
      case -1907783837:
        out->assign(mTokens[17]);
        return true;
      case 1776030041:
        out->assign(mTokens[13]);
        return true;
      case -1834676941:
        out->assign(mTokens[16]);
        return true;
      case -1336475630:
        out->assign(mTokens[14]);
        return true;
      case -1530071202:
        out->assign(mTokens[8]);
        return true;
      case -1115309193:
        src2 = &mTokens[1];
        if (src2 == out) {
            return true;
        }
        out->assign(src2->mpBegin, src2->mpEnd);
        return true;
      case -519741811:
        out->assign(mTokens[12]);
        return true;
      case -645818643:
        out->assign(mTokens[4]);
        return true;
      case -475313284:
        out->assign(mTokens[18]);
        return true;
      case -441082759:
        out->assign(mTokens[10]);
        return true;
      case -179497625:
        out->assign(mTokens[11]);
        return true;
    }
    return false;
}

// ---- items of slice s00e3ce60 (trade item key string) ----
struct IRefObject_s00e3_ce60 {
  virtual void AddRef();
  virtual void Release();
  virtual void Slot2();
  virtual IRefObject_s00e3_ce60* AsInterface(uint32_t id);
};
struct RefHolder_s00e3_ce60 {
  IRefObject_s00e3_ce60* p;
  RefHolder_s00e3_ce60() : p(0) {}
  ~RefHolder_s00e3_ce60() {
    if (p)
      p->Release();
  }
  IRefObject_s00e3_ce60** Reset() {
    if (p) {
      IRefObject_s00e3_ce60* old = p;
      p = 0;
      old->Release();
    }
    return &p;
  }
};
struct IResourceManager_s00e3_ce60 {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual bool GetResource(ResourceKey* key, void** out, int a, int b, int c, int d);  // +0x0c
};
struct cTradeSource_s00e3_cf60;
struct TradeText_s00e3_cf60 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    void FUN_005c3d90(const wchar_t* p);                                 // assign a C string
    __forceinline void AssignText(const wchar_t* p)
    {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        ((string16*)this)->assign(p, p + (size_t)(pCurrent - p));
    }
};
class cSPUITradeItemInfo {
public:
  void SetKeyString(ResourceKey* key, string16* str, int index);
  bool Populate(cTradeSource_s00e3_cf60* source);
  uint32_t pad0[0x580 / 4];
  ResourceKey mKeys[7];                      // +0x580
  TradeText_s00e3_cf60 mTexts[17];           // +0x5d4
};

// @ 0x00e3ce60
void cSPUITradeItemInfo::SetKeyString(ResourceKey* key, string16* str, int index) {
  if (key->instanceID == 0)
    return;
  ResourceKey k = *key;
  k.typeID = 0x30bdee3;
  RefHolder_s00e3_ce60 ref;
  ResourceKey* slot = &mKeys[index];
  slot->instanceID = 0;
  slot->groupID = 0;
  slot->typeID = 0;
  IResourceManager_s00e3_ce60* mgr = (IResourceManager_s00e3_ce60*)SP::ResourceManager();
  if (mgr->GetResource(&k, (void**)ref.Reset(), 0, 0, 0, 0)) {
    EditorObject* obj = ref.p ? (EditorObject*)ref.p->AsInterface(0x30bdee3) : 0;
    const wchar_t* s = (const wchar_t *)obj->GetField78();
    const wchar_t* e = s;
    while (*e)
      ++e;
    str->assign(s, s + (e - s));
    *slot = *key;
    slot->typeID = 0x2f7d0004;
  }
}

// ---- items of slice s00e3cf60 (trade item panel) ----
typedef eastl::basic_string<wchar_t, eastl::allocator> WString_s00e3_cf60;
struct IPropertyList_s00e3_cf60 {
    virtual void AddRef();
    virtual void Release();
};
struct PropertyListPtr_s00e3_cf60 {
    IPropertyList_s00e3_cf60* mpObject;
    PropertyListPtr_s00e3_cf60() : mpObject(0) {}
    ~PropertyListPtr_s00e3_cf60() { if (mpObject) mpObject->Release(); }
    IPropertyList_s00e3_cf60* get() const { return mpObject; }
    IPropertyList_s00e3_cf60** AsPPTypeParam()                           // 0x00a16f40, inlined at some calls
    {
        if (mpObject) {
            IPropertyList_s00e3_cf60* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct IPropManager_s00e3_cf60 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, IPropertyList_s00e3_cf60** dst);  // +0x2c
    virtual bool GetGlobalPropertyList(uint32_t id, IPropertyList_s00e3_cf60** dst);                      // +0x30
};
struct IResourceManager_s00e3_cf60 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool FindRecord(const ResourceKey& key, int a, int b, int c, int d, int e);                   // +0x0c
};
extern "C" bool __cdecl GetPropertyAsKey_006a1250(const void* prop, uint32_t id, ResourceKey* dst);
extern "C" bool __cdecl GetPropertyAsText(const void* prop, uint32_t id, SP::cString& dst);  // 0x006a1360
// The item record: keys stored as (type, instance, group).
struct cItemRecord_s00e3_cf60 {
    uint32_t mKind;                                                      // +0x00
    uint32_t mKeys04[8];                                                 // +0x04 (keys at index 3 and 6)
    uint32_t mEmpireID;                                                  // +0x24
    uint32_t pad28;
    uint32_t mValue2C;                                                   // +0x2c
    uint32_t mValue30;                                                   // +0x30
    uint32_t mKeys34[12];                                                // +0x34 (keys at index 0xd, 0x10, 0x13 and 0x16)
    uint32_t mPlanetID;                                                  // +0x64
    uint32_t mValue68;                                                   // +0x68
};
struct cTradeItem_s00e3_cf60 {
    uint32_t pad0[3];
    cItemRecord_s00e3_cf60* mpRecord;                                    // +0x0c
};
struct cTradeSource_s00e3_cf60 {
    uint32_t pad0[0xd4 / 4];
    int mCount;                                                          // +0xd4
    int mCountD8;                                                        // +0xd8
    cTradeItem_s00e3_cf60* FUN_0098f940();                               // the item, +0xa8
};
// Callees the star manager, empire and planet record headers do not have.
struct C_005c65e0_s00e3cf60 { TradeText_s00e3_cf60* FUN_005c65e0(); };   // the empire's name
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };           // 0x00ecdba0, the planet's name
struct BannerList { int FUN_00ba6dc0(unsigned int id); };               // star manager: planet by ID
struct cVec3;
namespace SP { class cSPBadgeManager { public: ::ResourceKey* GetBadgeImageKey(::ResourceKey* dst, unsigned int badge); }; }  // 0x00fe5520
extern "C" void __cdecl FUN_00b6ec50(...);                               // formats a text with a value
class cSpaceGame;
extern "C" cSpaceGame* __cdecl SpaceGameGet();                                              // 0x01002bd0
struct cTradeTarget_s00e3_cf60 {
    uint32_t pad0[0x14 / 4];
    ResourceKey mKey;                                                    // +0x14
    uint32_t mValue;                                                     // +0x20
};
struct cTradeTargetHolder_s00e3_cf60 {
    uint32_t pad0[0x7c / 4];
    cTradeTarget_s00e3_cf60* mpTarget;                                   // +0x7c
};
extern cTradeTargetHolder_s00e3_cf60* DAT_016c7aa4;
extern uint32_t DAT_015a5938;                                            // group of the planet pictures

// @ 0x00e3cf60
// Fills the panel's keys and texts from the source's item: the three numbers and the two names first, then what the
// record's category (property 0x91ad064) asks for, and last the texts of the record's two description keys.
bool cSPUITradeItemInfo::Populate(cTradeSource_s00e3_cf60* source)
{
    if (!source || !source->FUN_0098f940())
        return false;

    cTradeItem_s00e3_cf60* item = source->FUN_0098f940();
    uint32_t kind = item->mpRecord->mKind;
    uint32_t category = 0;
    PropertyListPtr_s00e3_cf60 propList;
    if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(kind, 0xe1d7164f, propList.AsPPTypeParam()))
        SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)propList.get(), 0x91ad064, &category);

    ResourceKey key3, key6, keyD, key10, badgeImageKey;
    FUN_00e39420(item, 3, (Vector3*)&key3);
    FUN_00e39420(item, 6, (Vector3*)&key6);
    FUN_00e39420(item, 0x10, (Vector3*)&key10);
    FUN_00e39420(item, 0xd, (Vector3*)&keyD);

    wchar_t countText[64];
    EA::Locale::SetNumberString(source->mCount, countText, 64);
    mTexts[15].AssignText(countText);
    wchar_t priceText[64];
    EA::Locale::SetNumberString(((SP::cSPUITimeline*)this)->FUN_00e37780(source), priceText, 64);
    mTexts[16].AssignText(priceText);
    wchar_t countD8Text[64];
    EA::Locale::SetNumberString(source->mCountD8, countD8Text, 64);
    mTexts[14].AssignText(countD8Text);

    SetKeyString(&key3, (string16*)&mTexts[0], 4);
    SetKeyString(&key6, (string16*)&mTexts[4], 5);

    switch (category) {
    case 0xad56080c:
        if (kind == 0x246ba26c || kind == 0x278e6ca8) {
            PropertyListPtr_s00e3_cf60 textProp;
            if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(key10.instanceID, key10.groupID, textProp.AsPPTypeParam())) {
                cString text;
                GetPropertyAsText(textProp.get(), 0x1b7c544, text);
                mTexts[9].FUN_005c3d90(text.c_str());
                mKeys[1] = ResourceKey(0, 0, 0);
                key10.instanceID = 0;
            }
        }
        break;

    case 0x2db6dad3: {
        const uint32_t empireID = item->mpRecord->mEmpireID;
        SP::cEmpire* empire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
        if (empire)
            ((WString_s00e3_cf60*)&mTexts[3])->assign(*(const WString_s00e3_cf60*)((C_005c65e0_s00e3cf60*)empire)->FUN_005c65e0());
        uint32_t value30 = item->mpRecord->mValue30;
        cString text;
        FUN_00b6ec50((unsigned int)&mTexts[4], value30, 2, (unsigned int)&text);
        mTexts[7].FUN_005c3d90(text.c_str());

        uint32_t planetID = item->mpRecord->mPlanetID;
        if (planetID) {
            ResourceKey imageKey;
            if (kind == 0x1af2f7b7) {
                ResourceKey key(planetID, 0x366a930d, DAT_015a5938);
                SetKeyString(&key, (string16*)&mTexts[11], 6);
                imageKey = key;
                imageKey.typeID = 0x2f7d0004;
                if (!((IResourceManager_s00e3_cf60*)SP::ResourceManager())->FindRecord(imageKey, 0, 0, 0, 0, 0)) {
                    PropertyListPtr_s00e3_cf60 fallback;
                    ((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetGlobalPropertyList(0x120b89ce, fallback.AsPPTypeParam());
                    GetPropertyAsKey_006a1250(fallback.get(), 0x287652b, &imageKey);
                }
                mKeys[6] = imageKey;
            } else {
                SP::cPlanetRecord* planet = (SP::cPlanetRecord*)((BannerList*)SP::StarManager())->FUN_00ba6dc0(planetID);
                if (planet) {
                    ((WString_s00e3_cf60*)&mTexts[11])->assign(*(const WString_s00e3_cf60*)((AvatarNameObj_s00ec_dba0*)planet)->GetName());
                    ResourceKey* planetKey = (ResourceKey*)&((SP::cPlanetRecord*)planet)->GetGeneratedTerrainKey();
                    imageKey.instanceID = planetKey->instanceID;
                    imageKey.typeID = planetKey->typeID;
                    imageKey.groupID = (planetKey->groupID & 0xffffff01) | 1;
                    imageKey.typeID = 0x2f7d0004;
                    if (!((IResourceManager_s00e3_cf60*)SP::ResourceManager())->FindRecord(imageKey, 0, 0, 0, 0, 0)) {
                        PropertyListPtr_s00e3_cf60 fallback;
                        ((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetGlobalPropertyList(0x120b89ce, fallback.AsPPTypeParam());
                        GetPropertyAsKey_006a1250(fallback.get(), 0x287652b, &imageKey);
                    }
                    mKeys[6] = imageKey;
                }
            }
        }

        ResourceKey key16;
        key16.instanceID = 0;
        FUN_00e39420(item, 0x16, (Vector3*)&key16);
        if (key16.instanceID) {
            PropertyListPtr_s00e3_cf60 prop;
            if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(key16.instanceID, 0x34d97fa, prop.AsPPTypeParam())) {
                cString name;
                GetPropertyAsText(prop.get(), 0x3068d95d, name);
                mTexts[12].FUN_005c3d90(name.c_str());
                GetPropertyAsKey_006a1250(prop.get(), 0x653a6cf, &mKeys[3]);
            }
        }

        uint32_t value68 = item->mpRecord->mValue68;
        if (value68) {
            wchar_t valueText[64];
            EA::Locale::SetNumberString(value68, valueText, 64);
            mTexts[13].FUN_005c3d90(valueText);
        }

        switch (kind) {
        case 0xbbc2a4ef: {
            cTradeTarget_s00e3_cf60* target = DAT_016c7aa4->mpTarget;
            target->mKey = key3;
            target->mValue = 0xffffffff;
            DAT_016c7aa4->mpTarget->mValue = item->mpRecord->mValue68;
            break;
        }
        case 0x687b36a1: {
            uint32_t badge = item->mpRecord->mValue68;
            if (!badge)
                badge = 0xa9e986a3;
            ResourceKey badgeKey(0xd22db80a, 0x2f7d0004, 0x542e15d);
            SP::cGameNounManager* game = (SP::cGameNounManager*)SpaceGameGet();
            if (game) {
                badgeKey = *((SP::cSPBadgeManager*)game->GetPlayerTribe())->GetBadgeImageKey(&badgeImageKey, badge);
            }
            mKeys[5] = badgeKey;
            break;
        }
        }
        break;
    }

    case 0xbeb528cb: {
        uint32_t value2C = item->mpRecord->mValue2C;
        cString text1;
        FUN_00b6ec50((unsigned int)&mTexts[0], value2C, 0xd, (unsigned int)&text1);
        mTexts[2].FUN_005c3d90(text1.c_str());
        uint32_t value30 = item->mpRecord->mValue30;
        cString text2;
        FUN_00b6ec50((unsigned int)&mTexts[4], value30, 1, (unsigned int)&text2);
        mTexts[6].FUN_005c3d90(text2.c_str());

        ResourceKey key13;
        key13.instanceID = 0;
        key13.groupID = 0;
        FUN_00e39420(item, 0x13, (Vector3*)&key13);
        const uint32_t instanceID = key13.instanceID;
        if (instanceID) {
            PropertyListPtr_s00e3_cf60 prop;
            if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(instanceID, key13.groupID, prop.AsPPTypeParam())) {
                cString name;
                GetPropertyAsText(prop.get(), 0xd4d959e0, name);
                mTexts[10].FUN_005c3d90(name.c_str());
                GetPropertyAsKey_006a1250(prop.get(), 0xd4d959e2, &mKeys[2]);
            }
        }
        break;
    }

    case 0xf71fa311: {
        uint32_t value2C = item->mpRecord->mValue2C;
        cString text1;
        FUN_00b6ec50((unsigned int)&mTexts[0], value2C, 0xe, (unsigned int)&text1);
        mTexts[1].FUN_005c3d90(text1.c_str());
        uint32_t value30 = item->mpRecord->mValue30;
        cString text2;
        FUN_00b6ec50((unsigned int)&mTexts[4], value30, 0, (unsigned int)&text2);
        mTexts[5].FUN_005c3d90(text2.c_str());

        uint32_t value68 = item->mpRecord->mValue68;
        if (value68) {
            wchar_t valueText[64];
            EA::Locale::SetNumberString(value68, valueText, 64);
            mTexts[13].FUN_005c3d90(valueText);
        }

        if (kind == 0x25c8b21a) {
            PropertyListPtr_s00e3_cf60 prop;
            if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(key10.instanceID, key10.groupID, prop.AsPPTypeParam())) {
                cString text;
                GetPropertyAsText(prop.get(), 0x8f6fc401, text);
                mTexts[9].FUN_005c3d90(text.c_str());
                mKeys[1] = ResourceKey(key10.instanceID, 0x2f7d0004, 0x65928944);
                key10.instanceID = 0;
            }
        }
        break;
    }
    }

    if (key10.instanceID) {
        PropertyListPtr_s00e3_cf60 prop;
        if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(key10.instanceID, key10.groupID, prop.AsPPTypeParam())) {
            cString text;
            GetPropertyAsText(prop.get(), 0x1b7c544, text);
            mTexts[9].FUN_005c3d90(text.c_str());
        }
    }

    if (keyD.instanceID) {
        PropertyListPtr_s00e3_cf60 prop;
        if (((IPropManager_s00e3_cf60*)SP::PropertyManager())->GetPropertyList(keyD.instanceID, keyD.groupID, prop.AsPPTypeParam())) {
            cString text;
            GetPropertyAsText(prop.get(), 0x8f6fc401, text);
            mTexts[8].FUN_005c3d90(text.c_str());
            uint32_t group = 0x2231c8b;
            if (category == 0xa426730b)
                group = 0xb1b0f42e;
            else if (kind == 0x88558da4)
                group = 0x91b125e5;
            mKeys[0] = ResourceKey(keyD.instanceID, 0x2f7d0004, group);
        }
    }

    return true;
}

// @ 0x00e3d9e0
namespace ImageCursorProvider {
void CursorProvider::RemapCursorKeys(uint32_t key, CursorKeys keys)
{
    CursorMap& map = mCursorMap;
    CursorMap::Iterator it;
    map.find(it, key);

    if (it.mpNode == map.mpBuckets[map.mnBucketCount])
        return;

    CursorBucket* bucket = it.mpNode;
    for (CursorListNode* p = bucket->mAnchor.mpNext; p != &bucket->mAnchor; p = p->mpNext)
        keys.Apply(&p->mValue);
}
}  // namespace ImageCursorProvider

// @ 0x00e3dca0
void cBigEditorObject_s00e3_dca0::Dtor()
{
    vtbl0 = gVt_1481eb4;
    vtbl4 = gVt_1481e98;
    ((void**)this)[2] = gVt_1481e48;
    ((void**)this)[3] = gVt_1481e44;
    sub24.vtbl = gVt_1481e2c;

    str18.~string16();
    str17.~string16();
    str16.~string16();
    str15.~string16();
    str14.~string16();
    str13.~string16();
    str12.~string16();
    str11.~string16();
    str10.~string16();
    str9.~string16();
    str8.~string16();
    str7.~string16();
    str6.~string16();
    str5.~string16();
    str4.~string16();
    str3.~string16();
    str2.~string16();
    str1.~string16();
    str0.~string16();
    ht560.~StrHashtable();
    FreeCounted((char*)vec474.mpBegin);
    FreeCounted((char*)vec460.mpBegin);
    ReleaseAll(arrC);
    if (o3c4) o3c4->sec.Release();
    ReleaseAll(arrB);
    ReleaseAll(arrA);
    if (r34c) r34c->Release();
    if (r348) r348->Release();
    reg334.~MsgHandlerReg();
    if (r330) r330->Release();
    map250.~StrMapC();
    if (r1d8) r1d8->Release();
    if (r1d4) r1d4->Release();
    if (r1d0) r1d0->Release();
    if (r1cc) r1cc->Release();
    if (r1c8) r1c8->Release();
    blk198.Dtor();
    stars184.Dtor();
    blk170.Dtor();
    map154.~StrMapC();
    map138.~StrMapC();
    map11c.~StrMapB();
    map100.~StrMapB();
    mapE4.~StrMapB();
    mapC8.~StrMapA();
    if (ra8) ra8->Release();
    if (r38[15]) r38[15]->Release();
    if (r38[14]) r38[14]->Release();
    if (r38[13]) r38[13]->Release();
    if (r38[12]) r38[12]->Release();
    if (r38[11]) r38[11]->Release();
    if (r38[10]) r38[10]->Release();
    if (r38[9]) r38[9]->Release();
    if (r38[8]) r38[8]->Release();
    if (r38[7]) r38[7]->Release();
    if (r38[6]) r38[6]->Release();
    if (r38[5]) r38[5]->Release();
    if (r38[4]) r38[4]->Release();
    if (r38[3]) r38[3]->Release();
    if (r38[2]) r38[2]->Release();
    if (r38[1]) r38[1]->Release();
    if (r38[0]) r38[0]->Release();
    if (r34) r34->Release();
    if (r30) r30->Release();
    sub24.Dtor();
    gonzago.Dtor();
    vtbl4 = vtbl_cEditorResource;
    vtbl0 = g_13eb394;
}

// @ 0x00e3e350
void cBigEditorObject_s00e3_dca0::Activate(char bOn, const void* pKey, char bFlag)
{
    if (mb370 == 0 && bOn == 0 && bFlag != 0)
        return;

    IWindow_s00e3_dca0* pWin = 0;
    cSPUILayout* pLayout = 0;

    if (IsWorldLayoutFlagSet(2)) {
        pWin = FindWindowByID_dca0((cSPUILayout*)r34c, 0x762350f, 1);
        if (pKey == (const void*)0x01654c10) {
            pLayout = (cSPUILayout*)r34c;
            mn3f0 = 0;

            EA::ResourceMan::Key ak;
            if (gKeyA_15accc8.mInstance)
                ak = gKeyA_15accc8;
            else
                ak = gKeyB_15accd4;
            ak.mType = 0x30bdee3;

            EA::AutoRefCount<AssetMeta> hRes;
            IResourceManager* pMan = (IResourceManager*)SP::ResourceManager();
            pMan->Find((const IAssetKey*)&ak, (void**)hRes.AsPPTypeParam(), 0, 0, 0, 0);

            EA::AutoRefCount<AssetMeta> pRec(hRes ? hRes->ObjC(0x30bdee3) : 0);
            if (pRec) {
                const char16* pName = pRec->GetName();
                ISlot20* pL10 = (ISlot20*)FUN_0067de40();
                ISlot34* pL14 = (ISlot34*)pL10->v20();
                pL14->v34(pName, 0);
                EA::UTFWin::IWindow* pSum = ((cSPUILayout*)r34c)->FindWindowByID(0x76236bc, true);
                if (pSum)
                    pSum->SetText((const wchar_t*)pRec->GetSummary());
            }
            if (pWin)
                pWin->SetVis(1, 1);

            IWindow_s00e3_dca0* wBe = FindWindowByID_dca0((cSPUILayout*)r34c, 0x76236be, 1);
            EA::ResourceMan::Key kBe = gKeyC_15acce0;
            kBe.mType = 0x2f7d0004;
            CreateAndBindEditorImage(wBe, &kBe);

            IWindow_s00e3_dca0* wBd = FindWindowByID_dca0((cSPUILayout*)r34c, 0x76236bd, 1);
            EA::ResourceMan::Key kBd = gKeyA_15accc8;
            kBd.mType = 0x2f7d0004;
            CreateAndBindEditorImage(wBd, &kBd);
        } else {
            pLayout = (cSPUILayout*)r348;
            if (pWin)
                pWin->SetVis(1, 0);
        }
    } else {
        pLayout = (cSPUILayout*)r348;
    }

    mn45c = (int32_t)(intptr_t)pKey;
    vec460.Clear();
    vec474.Clear();

    for (int i = 0; i < 10; ++i) {
        EA::AutoRefCount<IArrC>& rc = ((EA::AutoRefCount<IArrC>*)arrC)[i];
        if (rc && !bOn) {
            rc->v20();
            rc.Reset();
        }
        if (arrA[i])
            ((IWindow_s00e3_dca0*)arrA[i])->SetVis(1, 0);
    }

    IWindow_s00e3_dca0* wT = FindWindowByID_dca0((cSPUILayout*)r348, 0x64db520, 1);
    if (wT)
        wT->SetVis(1, 0);
    if (IsWorldLayoutFlagSet(2)) {
        IWindow_s00e3_dca0* wT2 = FindWindowByID_dca0((cSPUILayout*)r34c, 0x64db520, 1);
        if (wT2)
            wT2->SetVis(1, 0);
    }

    mb370 = (uint8_t)bOn;

    if (bOn) {
        SetVisibility_dca0(pLayout, 1);
        FUN_00e3abf0(pKey);
        if (mb48c)
            ((cSPUITimeline_s00e3_a990*)this)->StartPlayback();
        IMessageServer_s00e3_dca0* pMsg = (IMessageServer_s00e3_dca0*)SP::MessageServer();
        pMsg->Post(0x490a868, (void*)&pKey, 0);
        if (bFlag) {
            SP::cGameTimeManager* pGT = SP::GameTimeManager();
            pGT->IncPauseGate(0x4bf38a7);
        }
    } else {
        if (IsWorldLayoutFlagSet(2))
            SetVisibility_dca0((cSPUILayout*)r34c, 0);
        SetVisibility_dca0((cSPUILayout*)r348, 0);
        if (mb48c)
            ((cSPUITimeline_s00e3_a990*)this)->RestorePlayback();
        if (bFlag) {
            SP::cGameTimeManager* pGT = SP::GameTimeManager();
            pGT->DecPauseGate(0x4bf38a7);
        }
        IMessageServer_s00e3_dca0* pMsg = (IMessageServer_s00e3_dca0*)SP::MessageServer();
        pMsg->Post(0x47d2b68, (void*)&pKey, 0);
    }

    {
        IWindow_s00e3_dca0* wM = FindWindowByID_dca0(pLayout, 0xffffffff, 1);
        if (wM) {
            if (bOn)
                SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)wM, 0, false);
            else
                SPUIHelpers::EndModal((EA::UTFWin::IWindow*)wM, 0, false);
        }
    }

    if (mn45c != -1) {
        void* pCab = FUN_0067cab0();
        if (bOn)
            ((cSPUICursorManager*)pCab)->Show();
        else
            ((cSPUICursorManager*)pCab)->Hide();
    }

    ((SP::cSPUITimeline*)this)->FUN_00e37910();
}

struct il2c_S3_s00e3e7f0 { int m[3]; };
struct il2c_vc0_s00e3e7f0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00e3e7f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00e3e7f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00e3e7f0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00e3e7f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32(int);
};
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_0041df50_s00e3e7f0 { void FUN_0041df50(unsigned int, unsigned int); };
struct C_005c3d90_s00e3e7f0 { void FUN_005c3d90(unsigned int); };
struct C_005c65e0_s00e3e7f0 { int FUN_005c65e0(); };
struct C_008105b0_s00e3e7f0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00b6ec50(...);
// @ 0x00e3e7f0
void cBigEditorObject_s00e3_dca0::PrepareBuildingMenu()
{
    int t1058;
    int t1064;
    char v_l85;
    int t1068;
    int t1069;
    int t1072;
    int v_l52[4];
    int t1081;
    int t1083;
    int t1084;
    int t1087;
    int v_l36[4];
    int t1125;
    int t1005 = (int)((cSPUILayout*)((C_008105b0_s00e3e7f0*)(((int)(*(int*)((char*)this + 48))))))->FindWindowByID((unsigned int)(-716527242), true);
    if ((int)t1005 != 0) {
        if (*(int*)((char*)this + 476) != 0) {
            int v_l68[4];
            (v_l68[0]) = (int)g_01667bac;
            (v_l68[1]) = (int)g_01667bac;
            (v_l68[2]) = (int)g_01667bae;
            if (((int)((int (__thiscall*)(void*))&GetGameModeHash)(this)) == 766958291) {
                int t1014 = (int)SP::GetPlayerEmpire();
                if (t1014 != 0) {
                    int t1022 = (int)((int)&v_l68);
                    ((C_005c3d90_s00e3e7f0*)t1022)->FUN_005c3d90((unsigned int)(((int)(*(int*)(char*)((int)((C_005c65e0_s00e3e7f0*)t1014)->FUN_005c65e0())))));
                }
            } else {
                int v_l84;
                int v_l80[3];
                *(il2c_S3_s00e3e7f0*)((int*)&v_l80 + 0) = *(il2c_S3_s00e3e7f0*)((char*)this + 476);
                (v_l80[1]) = 51109603;
                v_l84 = 0;
                int t1034 = (int)SP::ResourceManager();
                if ((int)v_l84 != 0) {
                    int t1033 = (int)v_l84;
                    v_l84 = 0;
                    ((il2c_vc0_s00e3e7f0*)t1033)->s1();
                }
                if ((unsigned char)((int)((il2c_vc1_s00e3e7f0*)(int)t1034)->s3((int)(((int)((int)&v_l80))), (int)((int)&v_l84), 0, 0, 0, 0)) != (unsigned char)0) {
                    int v_l20[5];
                    ((SP::cString*)(int)((int)&v_l20))->SP::cString::cString();
                    if ((int)v_l84 != 0) {
                        t1058 = (int)((int)((il2c_vc2_s00e3e7f0*)v_l84)->s3(51109603));
                    } else {
                        t1058 = 0;
                    }
                    switch (((int)((int (__thiscall*)(void*))&GetGameModeHash)(this))) {
                      case -1540984053:
                      case -1386870772:
                        t1064 = (int)((EditorObject*)t1058)->GetField78();
                        do {
                            break;
                          case -1095423797:
                            t1068 = (int)t1058;
                            t1072 = (int)((int)&v_l52);
                            ((C_0041df50_s00e3e7f0*)t1072)->FUN_0041df50((unsigned int)(((EditorObject*)t1068)->GetField78()), (unsigned int)(((int)((int)&v_l85))));
                            FUN_00b6ec50((unsigned int)(((int)((int)&v_l52))), 87932145, 13, (unsigned int)(((int)((int)&v_l20))));
                            t1081 = (int)((int)&v_l52);
                            do {
                                break;
                              case -148921583:
                                t1083 = (int)t1058;
                                t1087 = (int)((int)&v_l36);
                                ((C_0041df50_s00e3e7f0*)t1087)->FUN_0041df50((unsigned int)(((EditorObject*)t1083)->GetField78()), (unsigned int)(((int)((int)&v_l85))));
                                FUN_00b6ec50((unsigned int)(((int)((int)&v_l36))), 87932145, 14, (unsigned int)(((int)((int)&v_l20))));
                                t1081 = (int)((int)&v_l36);
                            } while (0);
                            ((WideStr*)t1081)->DeallocateSelf();
                            t1064 = (int)((SP::cString*)(int)((int)&v_l20))->c_str();
                        } while (0);
                        ((C_005c3d90_s00e3e7f0*)(int)((int)&v_l68))->FUN_005c3d90(t1064);
                    }
                    ((SP::cString*)(int)((int)&v_l20))->SP::cString::~cString();
                }
                if ((int)v_l84 != 0) {
                    ((il2c_vc3_s00e3e7f0*)v_l84)->s1();
                }
            }
            ((il2c_vc4_s00e3e7f0*)t1005)->s32((int)((v_l68[0])));
            t1125 = (int)((v_l68[0]));
            if ((int)((int)(((int)((v_l68[2]))) - t1125) & (-2)) > 2) {
                if (t1125 != 0) {
                    operator delete[]((void *)t1125);
                }
            }
        }
    }
}

// @ 0x00e3ea00
void ForwardTriples(Triple* p1, Triple* p2)
{
    SixDwords v;
    v.a = p1->a; v.b = p1->b; v.c = p1->c;
    v.d = p2->a; v.e = p2->b; v.f = p2->c;

    ((Builder*)OnlineSystem())->Init(0xc, v);
}

static inline bool operator==(const KeyTriple& a, const KeyTriple& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
static inline KeyTriple* FindKey(KeyTriple* first, KeyTriple* last, const KeyTriple& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}

// @ 0x00e3ea70
void cBigEditorObject_s00e3_dca0::RandomKey(KeyTriple* out)
{
    bool recorded = false;
    uint32_t tries = 0;

    if (vec460.size() == 0) {
        out->mInstance = 0;
        out->mType     = 0;
        out->mGroup    = 0;
        return;
    }

    do {
        const uint32_t index = sMathRandom.RandomUint32Uniform(vec460.size());
        KeyTriple key = vec460[index];
        if (vec460.size() >= mn488) {
            if (FindKey(vec474.begin(), vec474.end(), key) == vec474.end()) {
                *out = key;
                recorded = true;
                vec474.push_back(vec460[index]);
            }

            ++tries;
            if (tries > mn488) {
                *out = key;
                return;
            }
        } else {
            *out = key;
            return;
        }
    } while (!recorded);
}

// @ 0x00e3ec20 ??A?$Map@HPAVIRangeObj@@@MapIndex@@QAEAAPAVIRangeObj@@ABH@Z
template IRangeObj*& MapIndex::Map<int, IRangeObj*>::operator[](const int&);

// @ 0x00e3eca0 ??A?$Map@IUModelSize@@@MapIndex@@QAEAAUModelSize@@ABI@Z
template ModelSize& MapIndex::Map<uint32_t, ModelSize>::operator[](const uint32_t&);

// @ 0x00e3ed30 ??A?$Map@IUModelBounds@@@MapIndex@@QAEAAUModelBounds@@ABI@Z
template ModelBounds& MapIndex::Map<uint32_t, ModelBounds>::operator[](const uint32_t&);

// @ 0x00e3ede0
void FUN_00e3ede0(KeyVector* pKeys)
{
    if (SP::GetActivePlanet() != 0) {
        ((ModelSelector*)SP::CastingManager())->Select(pKeys);
        sort((EA::ResourceMan::Key *)pKeys->begin(), (EA::ResourceMan::Key *)pKeys->end());
        uint32_t* pLast = (uint32_t*)::unique((EA::ResourceMan::Key*)pKeys->begin(), (EA::ResourceMan::Key*)pKeys->end());
        pKeys->erase(pLast, pKeys->end());
    }
}

// ---- items of slice s00e3ee30 (entry panel keyframe run) ----
struct Vec4_s00e3_ee30 { float x, y, z, w; };
struct Handler;
struct IntMap_s00e3_ee30 {  // entry id -> position in the run
  const uint32_t& operator[](const int& key) { return (const uint32_t&)(*(MapIndex::Map<int, Handler*>*)this)[key]; }  // 0x00de7630
};
extern IntMap_s00e3_ee30 g_15a59fc_s00e3_ee30;  // 0x015a59fc
extern const float g_1481c9c_s00e3_ee30;        // 0x01481c9c
struct EntryPanel_s00e3_ee30 {
  char pad0[0xc8];
  MapIndex::Map<int, IRangeObj*> mKeyframes;  // +0xc8
  float Run(float acc, int key, int end);  // 0x00e3ee30
};

// @ 0x00e3ee30
float EntryPanel_s00e3_ee30::Run(float acc, int key, int end) {
  if (g_15a59fc_s00e3_ee30[key] <= g_15a59fc_s00e3_ee30[end]) {
    while (key != end) {
      IRangeObj* obj = mKeyframes[key];
      float* p = obj->r38();
      Vec4_s00e3_ee30 v;
      v.x = p[0];
      v.y = p[1];
      v.z = p[2];
      v.w = p[3];
      switch (key) {
      case 0xbeb528cb:
        v.z = v.x + acc;
        obj->r6C(&v);
        acc = g_1481c9c_s00e3_ee30;
        key = 0x2db6dad3;
        break;
      case 0xf71fa311:
        v.z = v.x + acc;
        obj->r6C(&v);
        acc = g_1481c9c_s00e3_ee30;
        key = 0xbeb528cb;
        break;
      case 0xa426730b:
        v.z = v.x + acc;
        obj->r6C(&v);
        acc = g_1481c9c_s00e3_ee30;
        key = 0xad56080c;
        break;
      case 0xad56080c:
        v.z = v.x + acc;
        obj->r6C(&v);
        acc = g_1481c9c_s00e3_ee30;
        key = 0xf71fa311;
        break;
      }
      IRangeObj* obj2 = mKeyframes[key];
      float* q = obj2->r38();
      Vec4_s00e3_ee30 w;
      w.x = q[0];
      w.y = q[1];
      w.z = q[2];
      w.w = q[3];
      const float width = w.z - w.x;
      w.x = v.z;
      w.z = w.x + width;
      obj2->r6C(&w);
    }
  }
  return acc;
}

// @ 0x00e3f010
void cSPUILayoutManager_s00e3_eca0::PreloadModelBounds()
{
    ModelKeyVector models;
    KeyFilterByTypeAndGroup filter(0x00b1b104, 0xe1d7164f);
    ((ModelManager*)SP::ResourceManager())->GetModels(&models, &filter, 0);

    ResetTree(m_worlds);
    ResetTree(m_bounds);

    cSPUILayout layout;
    int count = models.size();
    for (int i = 0; i < count; ++i) {
        const EA::ResourceMan::Key& entry = models.mpBegin[i];
        EA::AutoRefCount<SP::cPropertyList> pList;
        if (SP::PropertyManager()->GetPropertyList(entry.mInstance, entry.mGroup, pList.AsPPTypeParam())) {
            uint32_t iKeyInstance = 0;
            if (SP::GetPropertyAsKeyInstance(pList, 0x34e3b684, &iKeyInstance)
                && m_worlds.find(iKeyInstance).mpNode == (RBNodeBase*)&m_worlds.mAnchor) {
                layout.Init(EA::ResourceMan::Key(iKeyInstance, 0x0510a95b, g_layoutKeyGroup), true, 0x05b598fa);
                IWin_s00e3_eca0* pWindow = (IWin_s00e3_eca0*)layout.FindWindowByID(0x94e2c6d2, true);
                if (pWindow != 0) {
                    float* pRect   = pWindow->GetRect();
                    ModelSize size;
                    size.mWidth  = pRect[2] - pRect[0];
                    size.mHeight = pRect[3] - pRect[1];

                    float* pWorld = m_worlds.WorldAt(&iKeyInstance);
                    pWorld[0] = size.mWidth;
                    pWorld[1] = size.mHeight;

                    float screenRect[4];
                    SPUIHelpers_GetBoundingScreenRect(screenRect, pWindow, 1);

                    float* pBounds = m_bounds.BoundsAt(&iKeyInstance);
                    pBounds[0] = screenRect[0];
                    pBounds[1] = screenRect[1];
                    pBounds[2] = screenRect[2];
                    pBounds[3] = screenRect[3];
                }
                layout.Shutdown(true);
            }
        }
    }
}

// @ 0x00e3f7a0
float __fastcall FUN_00e3f7a0(cSPUILayoutManager_s00e3_eca0* pThis, int, uint32_t iKey)
{
    if (iKey != 0xa426730b && iKey != 0xad56080c)
        return 0.0f;

    BoundsStringTree* pMap = &pThis->m_boundsTree;
    if (pMap->find(&iKey).mpNode != (RBNodeBase*)&pThis->m_boundsTree.mAnchor)
        return *pMap->get(&iKey);

    if (OnlineSystem() == 0)
        return 0.0f;

    TelNode_s00e3_f7a0* pList = (TelNode_s00e3_f7a0*)static_cast<SP::cTelemetry*>(OnlineSystem())->GetItems(0x0c);
    if (pList != 0) {
        for (TelNode_s00e3_f7a0* p = pList, *pEnd = pList->mpNext; p != pEnd; p = p->mpPrev) {
            TelItem_s00e3_f7a0& item = p->mpPrev->mValue;
            uint32_t iModelKey = item.mpKeyInstance->mId;
            PropPtr_s00e3_f7a0 pProp;
            PropertyManager* pm = ((PropertyManager*)SP::PropertyManager());
            pProp = 0;
            pm->GetProperty(iModelKey, 0xe1d7164f, &pProp.mp);
            if (pProp.mp != 0) {
                uint32_t iOtherKey;
                SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pProp.mp, 0x91ad064, &iOtherKey);
                if (iKey == iOtherKey) {
                    float fValue = SseClamp((float)((SP::cSPUITimeline*)pThis)->FUN_00e37d70(item.mpKeyInstance->mValue),
                                            -gEndOfLevelDispositionClamp, gEndOfLevelDispositionClamp);
                    *pMap->get(&iKey) = fValue;
                    return fValue;
                }
            }
        }
    }
    *pMap->get(&iKey) = 0.0f;
    return 0.0f;
}

// ---- items of slice s00e3f970 (entry panel / animation helpers) ----
struct IRef_s00e3_f970 {
    virtual void AddRef();
    virtual void Release();
};
template <class T> struct Ref_s00e3_f970 {
    T* mpObject;
    Ref_s00e3_f970() : mpObject(0) {}
    Ref_s00e3_f970(T* p) : mpObject(p) { if (p) p->AddRef(); }
    Ref_s00e3_f970(const Ref_s00e3_f970& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_s00e3_f970() { if (mpObject) mpObject->Release(); }
    Ref_s00e3_f970& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct Property_s00e3_f970 {
    void*    mpValue;                                               // +0 (when flags & 0x30: pointer to value)
    char     pad4[0xc];
    uint8_t  mFlags;                                                // +0x10
    uint8_t  pad11;
    uint16_t mType;                                                 // +0x12
    char* GetBytes() { return (mFlags & 0x30) ? *(char**)this : (char*)this; }
};
struct PropertyList_s00e3_f970 : IRef_s00e3_f970 {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8();
    virtual bool GetProperty(uint32_t id, Property_s00e3_f970** out);   // +0x24
};
struct IPropManager_s00e3_f970 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s00e3_f970** dst);  // +0x2c
};
struct IObj_s00e3_f970 : IRef_s00e3_f970 {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual float* GetVec4();                                       // +0x38
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetDepth(int d);                                   // +0x5c
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual void SetVec4(float* v);                                 // +0x6c
    virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlags(int a, int b);                            // +0x7c

    char     pad04[0x18 - 4];
    uint32_t mField18;                                              // +0x18 (key of the animation maps)
};
struct MapIntObj_s00e3_f970 {                                        // map<int, IObj*> at this+0xc8
    IObj_s00e3_f970*& operator[](const int& key);                    // 0x00e3ec20
};
struct MapRefObj_s00e3_f970 {                                        // map<Ref<IObj>, IObj*> at this+0xe4
    IObj_s00e3_f970*& operator[](const Ref_s00e3_f970<IObj_s00e3_f970>& key);  // 0x00ceb2b0
};
struct Vec2_s00e3_f970 {
    float x, y;
    Vec2_s00e3_f970() {}
    Vec2_s00e3_f970(const Vec2_s00e3_f970& o) : x(o.x), y(o.y) {}
};
struct Vec4_s00e3_f970 { float x, y, z, w; };
struct MapU32Vec2_s00e3_f970 {                                       // eastl::map<uint32_t, Vec2> at +0x138
    void*  mpRoot;                                                  // +0x00
    void*  mpAnchor;                                                // +0x04
    void** find(void** outIt, const uint32_t& key);                  // 0x00e5c780 (ret 8)
    Vec2_s00e3_f970* Get(const uint32_t& key) { return (Vec2_s00e3_f970*)&(*(MapIndex::Map<uint32_t, ModelSize>*)this)[key]; }   // 0x00e3eca0
};
struct MapU32Vec4_s00e3_f970 {                                       // eastl::map<uint32_t, Vec4> at +0x154
    void*  mpRoot;                                                  // +0x00
    void*  mpAnchor;                                                // +0x04
    Vec4_s00e3_f970* Get(const uint32_t& key) { return (Vec4_s00e3_f970*)&(*(MapIndex::Map<uint32_t, ModelBounds>*)this)[key]; }   // 0x00e3ed30
};
struct MapRefIObj_s00e3_f970 {                                       // map<Ref<IObj>, IObj*> at +0x100
    void*  mpRoot;                                                  // +0x00
    void*  mpAnchor;                                                // +0x04
    void** find(void** outIt, const Ref_s00e3_f970<IObj_s00e3_f970>& key);  // 0x00e5c780 (ret 8)
    IObj_s00e3_f970*& operator[](const Ref_s00e3_f970<IObj_s00e3_f970>& key);  // 0x00ceb2b0 (ret 4)
};
struct Entry_s00e3_f970 : IRef_s00e3_f970 {                          // 0x10c bytes
    char   pad4[0x1c - 4];
    IObj_s00e3_f970*  mpChild;                                      // +0x1c
    char   pad20[0x68 - 0x20];
    int    mKey;                                                    // +0x68
    char   pad6c[4];
    float  mWidth;                                                  // +0x70
    float  mHeight;                                                 // +0x74
    char   pad78[0xa8 - 0x78];
    int    mA8;                                                     // +0xa8
    char   padac[0xe4 - 0xac];
    int    mKeyE4;                                                  // +0xe4
    char   pade8[0xf8 - 0xe8];
    float  mFloatF8;                                                // +0xf8
    char   padfc[0x108 - 0xfc];
    uint8_t mFlag108;                                               // +0x108
    uint8_t mFlag109;                                               // +0x109
    char   pad10a[0x10c - 0x10a];

    Entry_s00e3_f970();                                             // 0x00e471e0
    void Init(MapIntObj_s00e3_f970* objs, void* item, int a, int b);  // 0x00e48f30
    void SetPosition(Vec2_s00e3_f970 pos, int a, Vec2_s00e3_f970 size, int b) {   // 0x00e46d80
        ((Timeline*)this)->FUN_00e46d80(pos.x, pos.y, a != 0, size.x, size.y, b != 0);
    }
    void Fe47100(void* p) { ((Timeline*)this)->FUN_00e47100(p); }   // 0x00e47100
    int  GetA8();                                                   // 0x0098f940
};
struct HNode_s00e3_f970;
struct HIter_s00e3_f970 {
    HNode_s00e3_f970*  mpNode;
    HNode_s00e3_f970** mpBucket;
    HIter_s00e3_f970(HNode_s00e3_f970* n, HNode_s00e3_f970** b) : mpNode(n), mpBucket(b) {}
    HIter_s00e3_f970(const HIter_s00e3_f970& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    bool operator==(const HIter_s00e3_f970& o) const { return mpNode == o.mpNode; }
};
struct SeenTable_s00e3_f970 {
    char     pad0[4];
    HNode_s00e3_f970** mpBucketArray;                               // +4
    uint32_t mnBucketCount;                                         // +8
    uint32_t mnElementCount;                                        // +0xc
    void DoFreeNodes(HNode_s00e3_f970** pNodeArray, uint32_t n) { ((WideHashtable*)this)->DoFreeNodes((void**)pNodeArray, n); }   // 0x00693230
    HIter_s00e3_f970 find(const uint32_t& key);                     // 0x00645ed0
    HIter_s00e3_f970 end() { return HIter_s00e3_f970(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct ItemData_s00e3_f970 {
    char      pad0[0xc];
    uint32_t* mpID;                                                 // +0xc
};
struct ListNode_s00e3_f970 {
    ListNode_s00e3_f970* mpFirst;                                   // +0
    ListNode_s00e3_f970* mpNext;                                    // +4
    ItemData_s00e3_f970  mData;                                     // +8
};
struct ListIter_s00e3_f970 {
    ListNode_s00e3_f970* mpNode;
    ListIter_s00e3_f970(ListNode_s00e3_f970* n) : mpNode(n) {}
    ListIter_s00e3_f970(const ListIter_s00e3_f970& o) : mpNode(o.mpNode) {}
};
struct ItemService_s00e3_f970 {
    ListNode_s00e3_f970* GetItems(int kind) { return (ListNode_s00e3_f970*)((SP::cTelemetry*)this)->GetItems(kind); }   // 0x007eb100
};
struct EntryVec_s00e3_f970 {
    Ref_s00e3_f970<Entry_s00e3_f970>* mpBegin;
    Ref_s00e3_f970<Entry_s00e3_f970>* mpEnd;
    Ref_s00e3_f970<Entry_s00e3_f970>* mpCapacity;
    EntryVec_s00e3_f970() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EntryVec_s00e3_f970()
    {
        for (Ref_s00e3_f970<Entry_s00e3_f970>* p = mpBegin; p < mpEnd; ++p)
            p->~Ref_s00e3_f970();
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[]((void*)mpBegin);
    }
    void push_back(const Ref_s00e3_f970<Entry_s00e3_f970>& r);      // 0x00e1c7f0
};
struct PanelVec_s00e3_f970 {
    Ref_s00e3_f970<Entry_s00e3_f970>* mpBegin;
    Ref_s00e3_f970<Entry_s00e3_f970>* mpEnd;
    Ref_s00e3_f970<Entry_s00e3_f970>* mpCapacity;
    void erase(Ref_s00e3_f970<Entry_s00e3_f970>* first, Ref_s00e3_f970<Entry_s00e3_f970>* last);  // 0x00e25bd0
    void DoInsertValue(Ref_s00e3_f970<Entry_s00e3_f970>* pos, const Ref_s00e3_f970<Entry_s00e3_f970>& r);  // 0x00aea5d0
    void push_back(const Ref_s00e3_f970<Entry_s00e3_f970>& r)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Ref_s00e3_f970<Entry_s00e3_f970>(r);
        else
            DoInsertValue(mpEnd, r);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct EntryPanel_s00e3_f970 {
    char       pad0[0x98];
    float      mF98;
    float      mF9c;
    float      mFa0;
    float      mFa4;
    Ref_s00e3_f970<Entry_s00e3_f970> mpCurrent;                     // +0xa8
    char       padac[0xc8 - 0xac];
    MapIntObj_s00e3_f970  mObjs;                                    // +0xc8
    char       padc9[0xe4 - 0xc9];
    MapRefObj_s00e3_f970  mObjRefs;                                 // +0xe4
    char       pade5[0x100 - 0xe5];
    MapRefIObj_s00e3_f970 mRefs100;                                 // +0x100
    char       pad108[0x138 - 0x108];
    MapU32Vec2_s00e3_f970 mMap138;                                  // +0x138
    char       pad140[0x154 - 0x140];
    MapU32Vec4_s00e3_f970 mMap154;                                  // +0x154
    char       pad15c[0x184 - 0x15c];
    PanelVec_s00e3_f970   mEntries;                                 // +0x184
    char       pad190[0x1dc - 0x190];
    char       mField1dc;                                           // +0x1dc
    char       pad1dd[0x28c - 0x1dd];
    float      mF28c;                                               // +0x28c
    char       pad290[4];
    int        mSelectedKey;                                        // +0x294
    char       pad298[0x560 - 0x298];
    SeenTable_s00e3_f970  mSeen;                                    // +0x560

    float Run(float acc, int key, int end) { return ((EntryPanel_s00e3_ee30*)this)->Run(acc, key, end); }   // 0x00e3ee30
    bool  Fe3f2a0(ListIter_s00e3_f970 it, Entry_s00e3_f970* e);      // 0x00e3f2a0
    void  Fe3a270(int a, int b) { ((cBigEditorObject*)this)->OnChange(a, (ChangeMessage*)b); }   // 0x00e3a270
    void  Fe3a8f0() { ((cBigEditorObject*)this)->RefreshTerrainImages(); }   // 0x00e3a8f0

    void Refresh();                                                 // 0x00e3f970

    Vec2_s00e3_f970* GetAnimVec2(Vec2_s00e3_f970* out, IObj_s00e3_f970* obj);  // 0x00e40010
    Vec4_s00e3_f970* GetAnimVec4(Vec4_s00e3_f970* out, IObj_s00e3_f970* obj);  // 0x00e40080
    IObj_s00e3_f970* GetMappedObject(IObj_s00e3_f970* src);         // 0x00e40670
};

// The entries that a group of the timeline has taken in, by entry.
struct TakenNode_e3f2a0 {
    const ItemData_s00e3_f970* mpItem;                               // +0
    bool                       mbTaken;                              // +4
    TakenNode_e3f2a0*          mpNext;                               // +8
};
struct TakenIterBase_e3f2a0 {
    TakenNode_e3f2a0*  mpNode;
    TakenNode_e3f2a0** mpBucket;
    __forceinline TakenIterBase_e3f2a0(TakenNode_e3f2a0* pNode, TakenNode_e3f2a0** ppBucket) : mpNode(pNode), mpBucket(ppBucket) {}
};
struct TakenIter_e3f2a0 : TakenIterBase_e3f2a0 {
    __forceinline TakenIter_e3f2a0(TakenNode_e3f2a0* pNode, TakenNode_e3f2a0** ppBucket) : TakenIterBase_e3f2a0(pNode, ppBucket) {}
    __forceinline TakenIter_e3f2a0(TakenNode_e3f2a0** ppBucket) : TakenIterBase_e3f2a0(*ppBucket, ppBucket) {}
    __forceinline TakenIter_e3f2a0(const TakenIter_e3f2a0& other) : TakenIterBase_e3f2a0(other.mpNode, other.mpBucket) {}
};
__forceinline bool operator!=(const TakenIterBase_e3f2a0& a, const TakenIterBase_e3f2a0& b) { return a.mpNode != b.mpNode; }
struct TakenMap_e3f2a0 {
    struct Value {
        const ItemData_s00e3_f970* mpItem;
        bool                       mbTaken;
        __forceinline Value(const ItemData_s00e3_f970* pItem) : mpItem(pItem), mbTaken(false) {}
    };
    struct InsertResult {
        TakenIter_e3f2a0 mIter;
        bool             mbInserted;
    };
    struct UniqueKeys { uint8_t mbUnused; __forceinline UniqueKeys() : mbUnused(0) {} };

    uint32_t           mFunctors;                                    // +0
    TakenNode_e3f2a0** mpBucketArray;                                // +4
    uint32_t           mnBucketCount;                                // +8

    InsertResult DoInsertValue(const Value& value, UniqueKeys);      // 0x00b41b90
    __forceinline TakenIter_e3f2a0 end() { return TakenIter_e3f2a0(mpBucketArray + mnBucketCount); }
    __forceinline TakenNode_e3f2a0* DoFindNode(TakenNode_e3f2a0* pNode, const ItemData_s00e3_f970* const& pItem) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (pItem == pNode->mpItem)
                return pNode;
        }
        return 0;
    }
    __forceinline TakenIter_e3f2a0 find(const ItemData_s00e3_f970* const& pItem)
    {
        const uint32_t nBucket = (uint32_t)pItem % mnBucketCount;
        TakenNode_e3f2a0* const pNode = DoFindNode(mpBucketArray[nBucket], pItem);
        return pNode ? TakenIter_e3f2a0(pNode, mpBucketArray + nBucket) : TakenIter_e3f2a0(mpBucketArray + mnBucketCount);
    }
    __forceinline InsertResult insert(const Value& value) { return DoInsertValue(value, UniqueKeys()); }
    __forceinline bool& operator[](const ItemData_s00e3_f970* const& pItem)
    {
        const TakenIter_e3f2a0 it(find(pItem));
        if (it != end())
            return it.mpNode->mbTaken;
        return insert(Value(pItem)).mIter.mpNode->mbTaken;
    }
};
struct ItemVec_e3f2a0 {
    const ItemData_s00e3_f970** mpBegin;
    const ItemData_s00e3_f970** mpEnd;
    const ItemData_s00e3_f970** mpCapacity;
    uint32_t                    mAllocator[2];

    __forceinline ItemVec_e3f2a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~ItemVec_e3f2a0() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
    __forceinline void push_back(const ItemData_s00e3_f970* const& pItem)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) const ItemData_s00e3_f970*(pItem);
        else
            ((SizeKeyVector*)this)->DoInsertKey4((uint32_t*)mpEnd, (const uint32_t&)pItem);
    }
};
static __forceinline bool GetBoolProperty_e3f2a0(const SP::cPropertyList* pList, uint32_t nID, bool& bValue)
{
    Property* pProperty;
    if (pList && pList->GetProperty(nID, (const EA::Variant**)&pProperty) && ((Property_s00e3_f970*)pProperty)->mType == 1) {
        bValue = *pProperty->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool GetIntProperty_e3f2a0(const SP::cPropertyList* pList, uint32_t nID, int& nValue)
{
    Property* pProperty;
    if (pList && pList->GetProperty(nID, (const EA::Variant**)&pProperty) && ((Property_s00e3_f970*)pProperty)->mType == 9) {
        nValue = *pProperty->GetInt();
        return true;
    }
    return false;
}

// @ 0x00e3f2a0
// Makes one entry of an event and of the events after it that its properties let it take in.
bool EntryPanel_s00e3_f970::Fe3f2a0(ListIter_s00e3_f970 itFirst, Entry_s00e3_f970* pEntry)
{
    const ItemData_s00e3_f970* const pFirst = &itFirst.mpNode->mpNext->mData;
    if (pFirst) {
        ItemVec_e3f2a0 items;
        int nBreakCount = 0;
        EA::ResourceMan::Key* pBreakKeys = 0;
        int nTakeCount = 0;
        EA::ResourceMan::Key* pTakeKeys = 0;
        uint32_t nLayout = 0;
        bool bFitHeight = false;
        int nMaxGap = 0;
        int nCount = 1;
        uint32_t nTime = pFirst->mpID[2];
        uint32_t nTotal = pFirst->mpID[26];
        const uint32_t nID = pFirst->mpID[0];

        EA::AutoRefCount<SP::cPropertyList> pList;
        SP::PropertyManager()->GetPropertyList(nID, 0xe1d7164f, pList.AsPPTypeParam());
        if (pList) {
            const EA::Variant* pGroup;
            pList->GetProperty(0x94f79745, &pGroup);
            GetBoolProperty_e3f2a0(pList, 0xd53426dd, bFitHeight);
            GetIntProperty_e3f2a0(pList, 0xd52d9182, nMaxGap);
        }
        SP_GetPropertyVector((Property*)(SP::cPropertyList*)pList, 0xd52d9183, &nBreakCount, &pBreakKeys);
        SP_GetPropertyVector((Property*)(SP::cPropertyList*)pList, 0x066f843b, &nTakeCount, &pTakeKeys);
        SP::GetPropertyAsKeyInstance(pList, 0x34e3b684, &nLayout);

        float fAvailable = 0.0f;
        float fHeight = 0.0f;
        if (bFitHeight) {
            cSPUILayoutManager_s00e3_eca0* const pManager = (cSPUILayoutManager_s00e3_eca0*)this;
            if (pManager->m_worlds.find(nLayout).mpNode != (RBNodeBase*)&pManager->m_worlds.mAnchor)
                fHeight = pManager->m_worlds.WorldAt(&nLayout)[1];
            if (IWin_s00e3_eca0* const pWindow = pManager->mpSelectionTarget) {
                const float* const pRect = pWindow->GetRect();
                fAvailable = pRect[3] - pRect[1];
            }
        }

        bool bRules = false;
        if (nBreakCount > 0 || nMaxGap > 0 || nTakeCount > 0)
            bRules = true;
        const ListNode_s00e3_f970* const pItems = (const ListNode_s00e3_f970*)static_cast<SP::cTelemetry*>(OnlineSystem())->GetItems(12);
        ListNode_s00e3_f970* pNode = itFirst.mpNode;
        ListNode_s00e3_f970* const pEnd = pItems->mpFirst;
        for (; pNode != pEnd; pNode = pNode->mpNext) {
            if (pNode == itFirst.mpNode)
                continue;
            const ItemData_s00e3_f970& item = pNode->mpNext->mData;
            const uint32_t nItemID = item.mpID[0];
            const uint32_t nItemTime = item.mpID[2];
            bool bBreak = false;
            bool bTake = false;
            if (bRules) {
                if (nMaxGap > 0 && nTime - nItemTime > (uint32_t)nMaxGap)
                    bBreak = true;
                for (int i = 0; i < nBreakCount; ++i) {
                    if (pBreakKeys[i].mInstance == nItemID) {
                        bBreak = true;
                        break;
                    }
                }
                for (int i = 0; i < nTakeCount; ++i) {
                    if (pTakeKeys[i].mInstance == nItemID) {
                        bTake = true;
                        break;
                    }
                }
                if (nTakeCount > 0 && !bTake)
                    bBreak = true;
                if (bFitHeight && nTakeCount == 0 && (float)(nCount + 1) * fHeight >= fAvailable)
                    bBreak = true;
            } else if (nItemID != nID)
                bBreak = true;
            if (bBreak) {
                    ((C*)pEntry)->SetOwner((int)&mObjs, (int)pFirst, nCount, nTotal);
                    ((PL*)pEntry)->FUN_00e47700((PtrVec*)&items);
                    return true;
            }
            if (nItemID != nID && !bTake)
                continue;

            ++nCount;
            nTotal += item.mpID[26];
            nTime = nItemTime;
            (*(TakenMap_e3f2a0*)&mSeen)[&item] = true;
            items.push_back(&item);
        }

        ((C*)pEntry)->SetOwner((int)&mObjs, (int)pFirst, nCount, nTotal);
        ((PL*)pEntry)->FUN_00e47700((PtrVec*)&items);
        return true;
    }
    return false;
}

// @ 0x00e3f970
void EntryPanel_s00e3_f970::Refresh()
{
    EntryVec_s00e3_f970 collected;
    PropertyList_s00e3_f970* propList = 0;
    char hasFlag;
    ListNode_s00e3_f970* head = ((ItemService_s00e3_f970*)OnlineSystem())->GetItems(0xc);
    mSeen.clear();
    if (head) {
        ListNode_s00e3_f970* node = head;
        ListNode_s00e3_f970* end = head->mpFirst;
        if (node != end) {
            do {
                ItemData_s00e3_f970* data = &node->mpNext->mData;
                uint32_t key = (uint32_t)data;
                if (mSeen.find(key) == mSeen.end()) {
                    uint32_t id = *data->mpID;
                    IPropManager_s00e3_f970* pm = (IPropManager_s00e3_f970*)SP::PropertyManager();
                    if (propList) {
                        PropertyList_s00e3_f970* old = propList;
                        propList = 0;
                        old->Release();
                    }
                    pm->GetPropertyList(id, 0xe1d7164f, &propList);
                    if (propList) {
                        Property_s00e3_f970* prop;
                        if (propList->GetProperty(0x94f79745, &prop) && prop->mType == 1)
                            hasFlag = *prop->GetBytes();
                    }
                    if (id != 0xa7a9e952 && id != 0xeca9947e && id != 0x2500e82c) {
                        Entry_s00e3_f970* e = new("SPUIEntry", 0, 0, 0, 0) Entry_s00e3_f970();
                        Ref_s00e3_f970<Entry_s00e3_f970> ref(e);
                        if (hasFlag)
                            Fe3f2a0(ListIter_s00e3_f970(node), e);
                        else
                            e->Init(&mObjs, data, 1, 0);
                        collected.push_back(ref);
                    }
                }
                node = node->mpNext;
            } while (node != end);
        }
    }

    float cursor = 5.0f;
    int prevEnd = 0;
    int entryKey = 0;
    int prevEntryKey = 0;
    IObj_s00e3_f970* obj = 0;
    mEntries.erase(mEntries.mpBegin, mEntries.mpEnd);
    for (int i = (int)(collected.mpEnd - collected.mpBegin) - 1; i >= 0; --i) {
        Entry_s00e3_f970* e = collected.mpBegin[i].mpObject;
        entryKey = e->mKey;
        int nextKey = e->mKeyE4;
        if (prevEnd == 0)
            prevEnd = nextKey;
        IObj_s00e3_f970* o = mObjs[nextKey];
        o->SetFlags(1, 1);
        {
            Ref_s00e3_f970<IObj_s00e3_f970> tmp(o);
            mObjRefs[tmp]->SetDepth(-1);
        }
        if (prevEntryKey == mSelectedKey) {
            float v = obj ? obj->GetVec4()[0] : 0.0f;
            mF28c = v + cursor;
        }
        prevEntryKey = entryKey;
        obj = o;
        cursor = Run(cursor, prevEnd, nextKey);
        prevEnd = nextKey;
        Fe3a270(entryKey, e->GetA8());
        float w = e->mWidth;
        float h = e->mHeight;
        if (e->mpChild) {
            float* p = e->mpChild->GetVec4();
            Vec2_s00e3_f970 pos; pos.x = cursor; pos.y = ((p[3] - p[1]) - w) * 0.5f;
            Vec2_s00e3_f970 size; size.x = gVacc90.x; size.y = gVacc90.y;
            e->SetPosition(pos, 0, size, 0);
        }
        cursor = (h + cursor) + 5.0f;
        mEntries.push_back(Ref_s00e3_f970<Entry_s00e3_f970>(e));
        e->Fe47100(&mField1dc);
        if (nextKey == 0x2db6dad3) {
            float* p = o->GetVec4();
            float v[4];
            v[0] = p[0]; v[1] = p[1]; v[2] = p[2]; v[3] = p[3];
            v[2] = p[0] + cursor;
            o->SetVec4(v);
        }
        if (entryKey == mSelectedKey)
            mF28c = o->GetVec4()[0] + cursor;
    }

    mpCurrent = mEntries.mpEnd[-1].mpObject;
    if (mSelectedKey == 0 || mSelectedKey == entryKey) {
        float v = obj ? obj->GetVec4()[0] : 0.0f;
        mF28c = v + cursor;
    }

    int nextEnd = 0;
    switch (prevEnd) {
    case (int)0xa426730b: nextEnd = 0xad56080c; break;
    case (int)0xad56080c: nextEnd = 0xf71fa311; break;
    case (int)0xbeb528cb: nextEnd = 0x2db6dad3; break;
    case (int)0xf71fa311: nextEnd = 0xbeb528cb; break;
    case 0x2db6dad3:      nextEnd = 0x2db6dad3; break;
    }
    Run(cursor, prevEnd, nextEnd);
    Fe3a8f0();
    ((cUIManager*)this)->FUN_00e3c000();
    ((::cSPUITimeline*)this)->UpdateMarkerTexts();

    int count = mEntries.size();
    int limit = count;
    for (int j = 0; j < count; ++j) {
        Entry_s00e3_f970* e = mEntries.mpBegin[j].mpObject;
        if (e && e->mKey == (int)0xdbd1b537) {
            limit = j;
            break;
        }
    }
    for (int k = 0; k < limit; ++k) {
        Entry_s00e3_f970* e = mEntries.mpBegin[k].mpObject;
        if (e && e->mFlag109)
            e->mFlag108 = 1;
    }

    Entry_s00e3_f970* cur = mpCurrent.mpObject;
    if (cur && cur->mpChild) {
        float h = cur->mHeight;
        float r = h * 0.5f + cur->mFloatF8 + cur->mpChild->GetVec4()[0];
        const float* m = &mF98;
        if (r < mF98)
            m = &r;
        mFa0 = *m;
        mFa4 = mF9c;
    }
    if (propList)
        propList->Release();
}

// @ 0x00e40010
Vec2_s00e3_f970* EntryPanel_s00e3_f970::GetAnimVec2(Vec2_s00e3_f970* out, IObj_s00e3_f970* obj)
{
    out->x = 0.0f;
    out->y = 0.0f;
    if (obj)
    {
        uint32_t key = obj->mField18;
        void* it;
        if (*mMap138.find(&it, key) != &mMap138.mpAnchor)
        {
            Vec2_s00e3_f970* v = mMap138.Get(key);
            out->x = v->x;
            out->y = v->y;
        }
    }
    return out;
}

// @ 0x00e40080
Vec4_s00e3_f970* EntryPanel_s00e3_f970::GetAnimVec4(Vec4_s00e3_f970* out, IObj_s00e3_f970* obj)
{
    if (obj)
    {
        uint32_t key = obj->mField18;
        void* it;
        if (*mMap138.find(&it, key) != &mMap138.mpAnchor)
        {
            Vec4_s00e3_f970* v = mMap154.Get(key);
            out->x = v->x;
            out->y = v->y;
            out->z = v->z;
            out->w = v->w;
        }
    }
    return out;
}

inline void cRangePanel::Refresh() { ((EntryPanel_s00e3_f970*)this)->Refresh(); }   // 0x00e3f970

// ---- items of slice s00e400f0 (entry panel scroll/range helpers) ----
struct IRef_s00e4_00f0 {
    virtual void AddRef();
    virtual void Release();
};
// The key the maps at +0xe4 and +0x11c take by reference: a counted pointer.
template <class T> struct Ref_s00e4_00f0 {
    T* mpObject;
};
struct Vec4_s00e4_00f0 { float x, y, z, w; };
struct IObj_s00e4_00f0 : IRef_s00e4_00f0 {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual float* GetVec4();  // +0x38
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void SetVec4(float* v);  // +0x6c
};
struct cTimelineTrack_s00e4_00f0 : IRef_s00e4_00f0 {};
struct MapRefObj_s00e4_00f0 {
    IObj_s00e4_00f0*& operator[](const Ref_s00e4_00f0<IObj_s00e4_00f0>& key);  // 0x00ceb2b0
};
extern float g_floatEpsilon;   // 0x01471064
extern float g_kTwentyFive;   // 0x013ebc5c
namespace SP { extern const float g_013f6b68; }   // 0x013f6b68
struct EntryPanel_s00e4_00f0 {
    char pad0[0x3c];
    IObj_s00e4_00f0* mpA;  // +0x3c
    IObj_s00e4_00f0* mpB;  // +0x40
    char pad44[0x4c - 0x44];
    IObj_s00e4_00f0* mpC;  // +0x4c
    IObj_s00e4_00f0* mpD;  // +0x50
    char pad54[0xe4 - 0x54];
    MapRefObj_s00e4_00f0 mMapE4;  // +0xe4
    char pade8[0x11c - 0xe4 - sizeof(MapRefObj_s00e4_00f0)];
    MapRefObj_s00e4_00f0 mMap11c;  // +0x11c
    char pad120[0x270 - 0x11c - sizeof(MapRefObj_s00e4_00f0)];
    float mScroll;  // +0x270

    cTimelineTrack_s00e4_00f0* FindNextTrack(float t, float* weight) { return (cTimelineTrack_s00e4_00f0*)((cSPUITimeline_s00e3_a990*)this)->FindNextTrack(t, weight); }   // 0x00e3a990
    cTimelineTrack_s00e4_00f0* FindPreviousTrack(float t, float* weight) { return (cTimelineTrack_s00e4_00f0*)((cSPUITimeline_s00e3_a990*)this)->FindPreviousTrack(t, weight); }  // 0x00e3aac0
    void UpdateScroll(float t);                                            // 0x00e400f0
    void UpdateRange();                                                    // 0x00e40250
};

// The entry a map holds for a track; the track is referenced for the duration of the lookup.
__forceinline IObj_s00e4_00f0* FindKey_s00e4_00f0(MapRefObj_s00e4_00f0& map, cTimelineTrack_s00e4_00f0* track) {
    Ref_s00e4_00f0<IObj_s00e4_00f0> ref;
    ref.mpObject = (IObj_s00e4_00f0*)track;
    track->AddRef();
    IObj_s00e4_00f0* key = map[ref];
    track->Release();
    return key;
}

// @ 0x00e400f0
void EntryPanel_s00e4_00f0::UpdateScroll(float t) {
    if (!mpC || !mpA || !mpB)
        return;
    float w = 0.0f;
    cTimelineTrack_s00e4_00f0* track = FindPreviousTrack(t, &w);
    if (!track)
        return;
    IObj_s00e4_00f0* key = FindKey_s00e4_00f0(mMap11c, track);
    if (!key)
        return;
    Vec4_s00e4_00f0 keyRect, baseRect;
    float* v0 = key->GetVec4();
    keyRect.x = v0[0];
    keyRect.z = v0[2];
    float* v1 = mpA->GetVec4();
    baseRect.x = v1[0];
    baseRect.z = v1[2];
    float* v2 = mpB->GetVec4();
    float x2 = v2[0], z2 = v2[2];
    float x0 = keyRect.x, z0 = keyRect.z, x1 = baseRect.x, z1 = baseRect.z;
    float pos = ((z0 - x0) * w + x0) - (z1 + x1) * g_floatEpsilon;
    mScroll = pos;
    mScroll = SseClamp(mScroll, 0.0f, (z2 - x2) - (z1 - x1));
}

// @ 0x00e40250
void EntryPanel_s00e4_00f0::UpdateRange() {
    if (!mpD)
        return;
    IObj_s00e4_00f0* range = mpA;
    if (!range)
        return;
    float* v = range->GetVec4();
    Vec4_s00e4_00f0 rect;
    rect.x = v[0];
    rect.z = v[2];
    float w1 = 0.0f;
    float w2 = 0.0f;
    cTimelineTrack_s00e4_00f0* t1 = FindNextTrack(rect.x, &w1);
    cTimelineTrack_s00e4_00f0* t2 = FindNextTrack(rect.z, &w2);
    if (!t1 || !t2)
        return;
    IObj_s00e4_00f0* __restrict a = FindKey_s00e4_00f0(mMapE4, t1);    // __restrict: its vtable load is not held behind the stores to out
    IObj_s00e4_00f0* b = FindKey_s00e4_00f0(mMapE4, t2);
    if (!a || !b)
        return;
    float* cur = mpD->GetVec4();
    Vec4_s00e4_00f0 out;
    out.x = cur[0];
    out.y = cur[1];
    out.z = cur[2];
    out.w = cur[3];
    Vec4_s00e4_00f0 leftRect, rightRect;
    float* va = a->GetVec4();
    leftRect.x = va[0];
    leftRect.z = va[2];
    float* vb = b->GetVec4();
    rightRect.x = vb[0];
    rightRect.z = vb[2];
    float ax = leftRect.x, az = leftRect.z, bx = rightRect.x, bz = rightRect.z;
    float lo = (az - ax) * w1 + ax;
    float hi = (bz - bx) * w2 + bx;
    out.x = lo;
    out.z = hi;
    if (hi - lo < g_kTwentyFive) {
        float mid = (hi + lo) * g_floatEpsilon;
        out.x = mid - SP::g_013f6b68;
        out.z = mid + SP::g_013f6b68;
    }
    mpD->SetVec4(&out.x);
}

// ---- 0x00e40420: turn over the current timeline card and show a random creation on it
struct CardDataRef {
    cTimelineSporepediaCardData* mpObject;
    CardDataRef& operator=(cTimelineSporepediaCardData* object);      // 0x006428c0
};
struct CardViewRef {
    AssetView_fa20* mpObject;
    CardViewRef& operator=(AssetView_fa20* object);          // 0x00b5f950
};
struct CardRotation {
    float x, y, z, w;
    CardRotation(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    CardRotation(const CardRotation& other);
    // turned back about y by the half angle
    explicit CardRotation(const float& angle) { x = 0.0f; z = 0.0f; float a = angle; y = 1.0f; w = -a; }
};
cSPUIWindowAnimation_s00e3 SPUICreateWindowAnimationRotation(IWindow_s00e3_7f90* pWindow, CardRotation rotation, float fDuration, float fFrom, int nType);
struct CardAssetId {                             // a creation's key and its server id
    KeyTriple mKey;
    uint32_t  mServerId;
    CardAssetId(const KeyTriple& key) { mServerId = 0; mKey = key; }
};
struct TimelineCards_s00e4_0420 {
    char                      mPad000[0x374];
    IWindow_s00e3_7f90*       mCards[10];        // +0x374
    UIWindowInterface*        mImages[10];       // +0x39c
    CardDataRef               mCardData;         // +0x3c4
    CardViewRef               mCardViews[10];    // +0x3c8
    char                      mPad3f0[0x438 - 0x3f0];
    EA::Stopwatch_s00e3_7f90  mTurnTime;         // +0x438
    float                     mTurnDuration;     // +0x450
    char                      mPad454[4];
    cSPUIAnimator_s00e3*      mpAnimator;        // +0x458
    char                      mPad45c[0x488 - 0x45c];
    uint32_t                  mCardCount;        // +0x488
    char                      mPad48c[4];
    uint32_t                  mIndex;            // +0x490

    __forceinline CardAssetId PickAsset()
    {
        KeyTriple key = { 0, 0, 0 };
        ((cBigEditorObject_s00e3_dca0*)this)->RandomKey(&key);
        return CardAssetId(key);
    }
    bool FUN_00e40420();
};
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* window, const EA::ResourceMan::Key* image, int state) throw(...);
static __forceinline void ClearImage(UIWindowInterface* window)
{
    const EA::ResourceMan::Key noImage(0, 0, 0);
    SetWindowImage_00807bb0(window, &noImage, 0);
}
static __forceinline void SetRotation(IWindow_s00e3_7f90* window, const CardRotation& rotation)
{
    SetWindowRotation((UIWindowInterface*)window, (const F4*)&rotation);
}

// @ 0x00e40420
bool TimelineCards_s00e4_0420::FUN_00e40420()
{
    const uint32_t index = mIndex - 1;
    bool turned = false;
    if (index < mCardCount) {
        IWindow_s00e3_7f90* const card = mCards[index];
        if (mpAnimator && card) {
            CardAssetId asset(PickAsset());
            CardDataRef& data = mCardData;
            if (cTimelineSporepediaCardData* const old = data.mpObject)
                old->Reset();
            if (!data.mpObject)
                data = new("UI/TimelineSporepediaCardData", 0, 0, 0, 0) cTimelineSporepediaCardData();
            if (asset.mKey.mInstance != 0 && asset.mKey.mGroup != 0 && asset.mKey.mType != 0)
                data.mpObject->SetAsset(&asset);

            CardViewRef& view = mCardViews[index];
            if (AssetView_fa20* const old = view.mpObject)
                old->Reset();
            if (!view.mpObject)
                view = new("UI/TimelineSporepediaCardView", 0, 0, 0, 0) AssetView_fa20();
            cTimelineSporepediaCardData* const shown = mCardData.mpObject;
            view.mpObject->SetContent(card, shown, 1, 0);
            view.mpObject->SetFlags(false, false);
            view.mpObject->SetVisible(true);

            ClearImage(mImages[index]);
            SetRotation(card, CardRotation(0.0f, 1.0f, 0.0f, gHalfPi));
            mpAnimator->AddAnimation(
                SPUICreateWindowAnimationRotation(card, CardRotation(gHalfPi),
                                                  GetElapsedSeconds(), mTurnDuration, 0),
                card, 1);
            ((EA::Stopwatch*)&mTurnTime)->Restart();
        }
        turned = true;
    }
    return turned;
}

struct il2c_vc0_s00e40670 {
    virtual void s0();
};
struct il2c_vc1_s00e40670 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e40670 {
    virtual void s0();
};
struct il2c_vc3_s00e40670 {
    virtual void s0(); virtual void s1();
};
struct C_00ceb2b0_s00e40670 { int FUN_00ceb2b0(unsigned int); };
struct C_00e5c780_s00e40670 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00e40670
IObj_s00e3_f970* EntryPanel_s00e3_f970::GetMappedObject(IObj_s00e3_f970* src)
{
    int x4;
    int v_l4;
    int t1004 = (int)src;
    *(int*)&(x4) = t1004;
    if (t1004 != 0) {
        ((il2c_vc0_s00e40670*)t1004)->s0();
    }
    int t1015 = (int)this + 256;
    int t1020 = (int)this + 260;
    unsigned char t1021 = (unsigned char)((int)(*(int*)((int)((C_00e5c780_s00e40670*)t1015)->FUN_00e5c780((unsigned int)((int)&v_l4), (unsigned int)((int)&x4)))) != t1020);
    if (t1004 != 0) {
        ((il2c_vc1_s00e40670*)t1004)->s1();
    }
    if (t1021 != 0) {
        *(int*)&(x4) = t1004;
        if (t1004 != 0) {
            ((il2c_vc2_s00e40670*)t1004)->s0();
        }
        int t1039 = *(int*)((int)((C_00ceb2b0_s00e40670*)t1015)->FUN_00ceb2b0((unsigned int)&x4));
        if (t1004 != 0) {
            ((il2c_vc3_s00e40670*)t1004)->s1();
        }
        return (IObj_s00e3_f970*)t1039;
    }
    return (IObj_s00e3_f970*)0;
}

// ---- the timeline's window set-up
using EA::ResourceMan::Key;
typedef EA::UTFWin::IWindow UIWindow;
void* sGetWindowImage(void* window);                 // 0x00e232b0
Key gTimelineLayoutKey(0x8c509d6c, 0x0510a95b, 0);                      // 0x015a59b8
Key gAtlasedIconsLayoutKey(0x7b520b56, 0x0510a95b, 0);                  // 0x015a59c4
Key gTransitionLayoutKey(0x9362a3de, 0x0510a95b, 0x40464100);           // 0x015a59d0
Key gWideTransitionLayoutKey(0xe247f649, 0x0510a95b, 0x40464100);       // 0x015a59dc
Key gExpansionTransitionLayoutKey(0x1183ce71, 0x0510a95b, 0x40464100);  // 0x015a59e8
extern const unsigned int gTimelineMessageIds[2] = { 0x06123dbe, 0x06256b62 };   // 0x01481edc

struct PropTarget {                                  // SPGonzago/SPGalaxyGameEntry.cpp
    char Fetch(int id, int value);                   // 0x00ddddf0
};
extern PropTarget gLineColorProperties;              // 0x015a59f4
extern MapIndex::Map<int, Handler*> gGameModeOrder;  // 0x015a59fc

struct WindowArea : EA::RectT<float> {
    WindowArea() {}
    WindowArea(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
    WindowArea& operator=(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; return *this; }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
typedef EA::Point2DT<float> WindowPoint;
typedef EA::AutoRefCount<UIWindow> WindowPtr;

namespace SP {
class cPaletteObject66a0 {                           // SPEditors/_at_005c0000.cpp
public:
    cPaletteObject66a0();                            // 0x005c66a0
    virtual ~cPaletteObject66a0();
    virtual int AddRef();
    virtual int Release();
    uint32_t mFields[20];
};
class cPaletteFilter {                               // SPEditors/_at_005c0000.cpp
public:
    cPaletteFilter();                                // 0x005c64e0
    virtual ~cPaletteFilter();
    virtual int AddRef();
    virtual int Release();
    uint32_t mFields[12];
};
}
class cSPUITimelineEventRollover {               // a property layout with its own vtable (0x01482370); SPGonzago/_at_00e40000.cpp
public:
    virtual int AddRef();
    virtual int Release();
    char InitLayout(UIWindow* pParent);               // 0x00e462c0
};
struct PropLayoutCtor {                              // SPGonzago/_at_00e40000.cpp
    cSPUITimelineEventRollover* Construct();     // 0x00e46260
    char mFields[0x88];
};
namespace SP { class cPropertyList_s004b_5690; }
namespace EA { template <class T> class AutoRefCount_s004b_5690; }
namespace eastl {
struct sp_vector_allocator_s004b_5690;
template <class T, class A> class vector_s004b_5690 {          // SPGonzago/SPUITools.cpp
public:
    // noalias: the original sees the body, which keeps no reference to the value
    __declspec(noalias) void DoInsertValue(T* pPosition, const T& value);   // 0x004b6000
};
}
template <class Key, class T>
struct TreeMap : MapIndex::Map<Key, T> {
    uint32_t mnSize;                                 // +0x14
    uint32_t mAllocator;                             // +0x18
};
typedef TreeMap<WindowPtr, WindowPtr> WindowPairs;   // a window -> the window it goes with; operator[] 0x00ceb2b0
typedef TreeMap<int, IRangeObj*> WindowsByGameMode;  // the hash of a game mode -> its window
struct WindowList {
    WindowPtr* mpBegin;
    WindowPtr* mpEnd;
    WindowPtr* mpCapacity;
    uint32_t mAllocator[2];
    void push_back(const WindowPtr& value);
};
struct KeyList {
    T12* mpBegin;
    T12* mpEnd;
    T12* mpCapacity;
    uint32_t mAllocator[2];
    void clear() { ((Vec12*)this)->erase(mpBegin, mpEnd); }
};
inline void EA::Messaging::AutoHandler::AddHandler(Server* server, IHandler* handler, const unsigned int* ids, unsigned int count)
{
    mpServer = server;
    mpHandler = handler;
    mpIdArray = const_cast<unsigned int*>(ids);
    mnIdArrayCount = count;
    mnPriority = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}
struct ITextTranslator { virtual bool Translate(const wchar_t* name, void* out); };
struct IStatusDisplay {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18) IOFF(1c)
    virtual struct ITextTranslators* GetTranslators();        // +0x20
};
struct ITextTranslators {
    IOFF(00) IOFF(04) IOFF(08) IOFF(0c) IOFF(10) IOFF(14) IOFF(18)
    virtual void Add(ITextTranslator* translator);            // +0x1c
};
static __forceinline WindowPoint TopLeft(const EA::RectT<float>& r) { return WindowPoint(r.mLeft, r.mTop); }
static __forceinline WindowPoint CopyPoint(const WindowPoint& p) { return WindowPoint(p.x, p.y); }
static __forceinline WindowPoint MakePoint(const float& x, const float& y) { return WindowPoint(x, y); }
static __forceinline float AreaWidth(const WindowAreaVec4& area) { return area.z - area.x; }
static __forceinline float AreaHeight(const WindowAreaVec4& area) { return area.w - area.y; }
struct TimelineMessageHandler { virtual void HandleMessage(); };
struct TimelineWinProc { virtual void DoMessage(); };
struct TimelineSubsystem : SP::cIGonzagoSubsystem { uint32_t mFields[6]; };

struct TimelineView : TimelineMessageHandler, TimelineWinProc, TimelineSubsystem, ITextTranslator {
    virtual void InitGonzagoSubsystem();             // 0x00e40700

    uint32_t mUnk28;                                 // +0x028
    cSPUIAnimator* mpAnimator;                       // +0x02c
    EA::AutoRefCount<cSPUILayout> mpTimelineLayout;  // +0x030
    EA::AutoRefCount<cSPUILayout> mpAtlasedIconsLayout;   // +0x034
    WindowPtr mpRootWindow;                          // +0x038
    WindowPtr mpWindow3c;                            // +0x03c
    WindowPtr mpWindow40;                            // +0x040
    WindowPtr mpWindow44;                            // +0x044
    WindowPtr mpWindow48;                            // +0x048
    WindowPtr mpWindow4c;                            // +0x04c
    WindowPtr mpWindow50;                            // +0x050
    WindowPtr mpWindow54;                            // +0x054
    WindowPtr mpWindow58;                            // +0x058
    WindowPtr mpWindow5c;                            // +0x05c
    WindowPtr mpWindow60;                            // +0x060
    uint32_t mUnk64[4];                              // +0x064
    WindowPtr mpImage;                               // +0x074
    WindowPoint mWindow60Origin;                     // +0x078
    WindowPoint mWindow60Position;                   // +0x080
    WindowPoint mWindow5cOrigin;                     // +0x088
    WindowPoint mSliderMin;                          // +0x090
    WindowPoint mSliderMax;                          // +0x098
    uint32_t mUnka0[4];                              // +0x0a0
    EA::Stopwatch mStopwatch;                        // +0x0b0
    WindowsByGameMode mGameModeWindows;              // +0x0c8
    WindowPairs mTrackToOverview;                    // +0x0e4
    WindowPairs mTrackToIcon;                        // +0x100
    WindowPairs mOverviewToTrack;                    // +0x11c
    uint32_t mUnk138[14];                            // +0x138
    WindowList mIconWindows;                         // +0x170
    uint32_t mUnk184[18];                            // +0x184
    EA::AutoRefCount<SP::cPaletteObject66a0> mpPaletteItem;   // +0x1cc
    EA::AutoRefCount<SP::cPaletteFilter> mpPaletteInfo;       // +0x1d0
    EA::AutoRefCount<cSPUIPropertyLayout> mpPaletteItemRollover;               // +0x1d4
    EA::AutoRefCount<cSPUITimelineEventRollover> mpTimelineEventRollover;  // +0x1d8
    uint32_t mUnk1dc[3];                             // +0x1dc
    float mBandColors[3][8];                         // +0x1e8
    uint32_t mUnk248[59];                            // +0x248
    EA::Messaging::AutoHandler mMessageHandler;      // +0x334
    EA::AutoRefCount<cSPUILayout> mpTransitionLayout;           // +0x348
    EA::AutoRefCount<cSPUILayout> mpExpansionTransitionLayout;  // +0x34c
    uint32_t mUnk350[9];                             // +0x350
    WindowPtr mCardWindows[10];                      // +0x374
    WindowPtr mCardFrames[10];                       // +0x39c
    uint32_t mUnk3c4;                                // +0x3c4
    WindowPtr mCardExtras[10];                       // +0x3c8
    uint32_t mUnk3f0[26];                            // +0x3f0
    cSPUIAnimator* mpCardAnimator;                   // +0x458
    uint32_t mUnk45c;                                // +0x45c
    KeyList mCellKeys;                               // +0x460
    KeyList mCreatureKeys;                           // +0x474
    uint32_t mCardCount;                             // +0x488
    bool mbWideCards;                                // +0x48c
};

static __forceinline void* AllocateUI(size_t size, const char* name) { return operator new[](size, name, 0, 0, 0, 0); }

static __forceinline void RestartStopwatch(EA::Stopwatch& watch)
{
    if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
        watch.mnStartTime = __rdtsc();
    else {
        uint64_t count;
        QueryPerformanceCounter(&count);
        watch.mnStartTime = count;
    }
    watch.mnTotalElapsedTime = 0;
}

typedef EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690> VectorItem;
inline void WindowList::push_back(const WindowPtr& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) WindowPtr(value);
    else
        ((eastl::vector_s004b_5690<VectorItem, eastl::sp_vector_allocator_s004b_5690>*)this)->DoInsertValue((VectorItem*)mpEnd, (const VectorItem&)value);
}

// @ 0x00ceb2b0 ??A?$Map@V?$AutoRefCount@VIWindow@UTFWin@EA@@@EA@@V12@@MapIndex@@QAEAAV?$AutoRefCount@VIWindow@UTFWin@EA@@@EA@@ABV23@@Z
template WindowPtr& MapIndex::Map<WindowPtr, WindowPtr>::operator[](const WindowPtr&);

// @ 0x00e40700
void TimelineView::InitGonzagoSubsystem()
{
    gLineColorProperties.Fetch(0x8c509d6c, 0);

    mpAnimator = new (AllocateUI(sizeof(cSPUIAnimator), "UI/cUITimeline/Animator")) cSPUIAnimator;
    if (SP::sAppProperties) {
        const EA::Variant* wide;
        if (SP::sAppProperties->GetProperty(0x064a44a8, &wide) && wide->mTypeId == 1)
            mbWideCards = *wide->GetBool();
    }
    mpCardAnimator = new (AllocateUI(sizeof(cSPUIAnimator), "UI/cUITimeline/Animator")) cSPUIAnimator;

    mCellKeys.clear();
    mCreatureKeys.clear();
    if (mbWideCards) {
        WindowAreaVec4 heightArea, widthArea;
        const float height = AreaHeight(*SPUIHelpers_GetMainWindowArea(&heightArea));
        mCardCount = AreaWidth(*SPUIHelpers_GetMainWindowArea(&widthArea)) > height * (4.0f / 3.0f) ? 10 : 8;
    } else {
        mCardCount = 1;
    }
    ((cSPUILayoutManager_s00e3_eca0*)this)->PreloadModelBounds();
    RestartStopwatch(mStopwatch);

    mpTimelineLayout = new (AllocateUI(sizeof(cSPUILayout), "UI/cUITimeline/mTimelineLayout")) cSPUILayout;
    mpTimelineLayout->Init(gTimelineLayoutKey, true, 0x8c509d6c);
    mpAtlasedIconsLayout = new (AllocateUI(sizeof(cSPUILayout), "UI/cUITimeline/mAtlasedIconsLayout")) cSPUILayout;
    mpAtlasedIconsLayout->Init(gAtlasedIconsLayoutKey, true, 0x8c509d6c);
    mpAtlasedIconsLayout->SetVisibility(false);

    mpRootWindow = mpTimelineLayout->FindWindowByID(0xffffffff, true);
    mpWindow3c = mpTimelineLayout->FindWindowByID(0x54e504cd, true);
    mpWindow40 = mpTimelineLayout->FindWindowByID(0x54e53d9d, true);
    mpWindow44 = mpTimelineLayout->FindWindowByID(0xf54a5ddc, true);
    mpWindow48 = mpTimelineLayout->FindWindowByID(0xd5543432, true);
    mpWindow54 = mpTimelineLayout->FindWindowByID(0x06134392, true);
    mpWindow58 = mpTimelineLayout->FindWindowByID(0x75120794, true);
    mpWindow5c = mpTimelineLayout->FindWindowByID(0x061f0640, true);
    mpWindow60 = mpTimelineLayout->FindWindowByID(0x06119986, true);
    if (mpWindow60) {
        mWindow60Origin = mpWindow60->WindowToScreen(WindowPoint(0.0f, 0.0f));
        mWindow60Position = TopLeft(mpWindow60->GetPhysicalArea());
    }
    if (mpWindow5c)
        mWindow5cOrigin = CopyPoint(mpWindow5c->WindowToScreen(WindowPoint(0.0f, 0.0f)));
    if (UIWindow* window = mpTimelineLayout->FindWindowByID(0x064178c8, true))
        mSliderMin = MakePoint(window->GetPhysicalArea().mLeft, window->GetPhysicalArea().mTop);
    if (UIWindow* window = mpTimelineLayout->FindWindowByID(0x064178d0, true))
        mSliderMax = MakePoint(window->GetPhysicalArea().mLeft, window->GetPhysicalArea().mTop);
    if (UIWindow* window = mpTimelineLayout->FindWindowByID(0x75581f48, true))
        mpImage = (UIWindow*)sGetWindowImage(window);

    UIWindow* upperLine = mpTimelineLayout->FindWindowByID(0x061388da, true);
    UIWindow* lowerLine = mpTimelineLayout->FindWindowByID(0x061388db, true);
    if (upperLine && lowerLine) {
        const WindowArea parentArea(upperLine->GetParent()->GetPhysicalArea());
        WindowArea upperArea(upperLine->GetPhysicalArea());
        const float upperHeight = upperArea.Height();
        const float parentHeight = parentArea.Height();
        upperArea.mTop = parentHeight * (1.0f / 3.0f) - upperHeight * 0.5f;
        upperArea.mBottom = upperArea.mTop + upperHeight;
        upperLine->SetPhysicalArea(upperArea);
        WindowArea lowerArea(lowerLine->GetPhysicalArea());
        const float lowerHeight = lowerArea.Height();
        lowerArea.mTop = parentHeight * (2.0f / 3.0f) - lowerHeight * 0.5f;
        lowerArea.mBottom = lowerArea.mTop + lowerHeight;
        lowerLine->SetPhysicalArea(lowerArea);

        UIWindow* upperBand = mpTimelineLayout->FindWindowByID(0xf537d890, true);
        UIWindow* middleBand = mpTimelineLayout->FindWindowByID(0xf537d891, true);
        UIWindow* lowerBand = mpTimelineLayout->FindWindowByID(0xf537d892, true);
        if (upperBand && middleBand && lowerBand) {
            WindowArea area(upperBand->GetPhysicalArea());
            area.mBottom = (upperArea.mTop + upperArea.mBottom) * 0.5f;
            upperBand->SetPhysicalArea(area);
            upperBand->SetShadeColor(ColorRGBAToU32(mBandColors[0]));
            area = middleBand->GetPhysicalArea();
            area.mTop = (upperArea.mTop + upperArea.mBottom) * 0.5f;
            area.mBottom = (lowerArea.mTop + lowerArea.mBottom) * 0.5f;
            middleBand->SetPhysicalArea(area);
            middleBand->SetShadeColor(ColorRGBAToU32(mBandColors[1]));
            area = lowerBand->GetPhysicalArea();
            area.mTop = (lowerArea.mTop + lowerArea.mBottom) * 0.5f;
            lowerBand->SetPhysicalArea(area);
            lowerBand->SetShadeColor(ColorRGBAToU32(mBandColors[2]));
        }
    }

    mpWindow4c = mpTimelineLayout->FindWindowByID(0x060be297, true);
    mpWindow50 = mpTimelineLayout->FindWindowByID(0x060be38a, true);
    UIWindow* centered = mpTimelineLayout->FindWindowByID(0x351d76ca, true);
    if (centered && centered->GetParent()) {
        const WindowArea area(centered->GetPhysicalArea());
        const WindowArea parentArea(centered->GetParent()->GetPhysicalArea());
        centered->SetPhysicalPosition((parentArea.Width() - area.Width()) * 0.5f + parentArea.mLeft, area.mTop);
    }

    (WindowPtr&)mGameModeWindows[0xa426730b] = mpTimelineLayout->FindWindowByID(0x74ed2970, true);
    (WindowPtr&)mGameModeWindows[0xad56080c] = mpTimelineLayout->FindWindowByID(0x74ed2971, true);
    (WindowPtr&)mGameModeWindows[0xf71fa311] = mpTimelineLayout->FindWindowByID(0x74ed2972, true);
    (WindowPtr&)mGameModeWindows[0xbeb528cb] = mpTimelineLayout->FindWindowByID(0x74ed2973, true);
    (WindowPtr&)mGameModeWindows[0x2db6dad3] = mpTimelineLayout->FindWindowByID(0x74ed2974, true);
    (WindowPtr&)mGameModeWindows[0] = 0;

    mTrackToIcon[mpTimelineLayout->FindWindowByID(0x74ed2970, true)] = mpTimelineLayout->FindWindowByID(0xb54a5880, true);
    mTrackToIcon[mpTimelineLayout->FindWindowByID(0x74ed2971, true)] = mpTimelineLayout->FindWindowByID(0xb54a5881, true);
    mTrackToIcon[mpTimelineLayout->FindWindowByID(0x74ed2972, true)] = mpTimelineLayout->FindWindowByID(0xb54a5882, true);
    mTrackToIcon[mpTimelineLayout->FindWindowByID(0x74ed2973, true)] = mpTimelineLayout->FindWindowByID(0xb54a5883, true);
    mTrackToIcon[mpTimelineLayout->FindWindowByID(0x74ed2974, true)] = mpTimelineLayout->FindWindowByID(0xb54a5884, true);
    mIconWindows.push_back(mpTimelineLayout->FindWindowByID(0xb54a5880, true));
    mIconWindows.push_back(mpTimelineLayout->FindWindowByID(0xb54a5881, true));
    mIconWindows.push_back(mpTimelineLayout->FindWindowByID(0xb54a5882, true));
    mIconWindows.push_back(mpTimelineLayout->FindWindowByID(0xb54a5883, true));
    mIconWindows.push_back(mpTimelineLayout->FindWindowByID(0xb54a5884, true));
    mTrackToOverview[mpTimelineLayout->FindWindowByID(0x74ed2970, true)] = mpTimelineLayout->FindWindowByID(0x060be2e0, true);
    mTrackToOverview[mpTimelineLayout->FindWindowByID(0x74ed2971, true)] = mpTimelineLayout->FindWindowByID(0x060be2e1, true);
    mTrackToOverview[mpTimelineLayout->FindWindowByID(0x74ed2972, true)] = mpTimelineLayout->FindWindowByID(0x060be2e2, true);
    mTrackToOverview[mpTimelineLayout->FindWindowByID(0x74ed2973, true)] = mpTimelineLayout->FindWindowByID(0x060be2e3, true);
    mTrackToOverview[mpTimelineLayout->FindWindowByID(0x74ed2974, true)] = mpTimelineLayout->FindWindowByID(0x060be2e4, true);
    mOverviewToTrack[mpTimelineLayout->FindWindowByID(0x060be2e0, true)] = mpTimelineLayout->FindWindowByID(0x74ed2970, true);
    mOverviewToTrack[mpTimelineLayout->FindWindowByID(0x060be2e1, true)] = mpTimelineLayout->FindWindowByID(0x74ed2971, true);
    mOverviewToTrack[mpTimelineLayout->FindWindowByID(0x060be2e2, true)] = mpTimelineLayout->FindWindowByID(0x74ed2972, true);
    mOverviewToTrack[mpTimelineLayout->FindWindowByID(0x060be2e3, true)] = mpTimelineLayout->FindWindowByID(0x74ed2973, true);
    mOverviewToTrack[mpTimelineLayout->FindWindowByID(0x060be2e4, true)] = mpTimelineLayout->FindWindowByID(0x74ed2974, true);

    // spread the five overview windows over their parent
    const unsigned int firstOverview = 0x060be2e0, lastOverview = 0x060be2e4;
    for (unsigned int id = firstOverview; id <= lastOverview; ++id) {
        UIWindow* window = mpTimelineLayout->FindWindowByID(id, true);
        if (window && window->GetParent()) {
            const WindowArea parentArea(window->GetParent()->GetPhysicalArea());
            WindowArea area(window->GetPhysicalArea());
            const float width = parentArea.Width();
            area.mLeft = (float)(id - firstOverview) * width * 0.2f + 3.0f;
            if (id == firstOverview)
                area.mLeft += 3.0f;
            area.mRight = (float)(id - firstOverview + 1) * width * 0.2f - 3.0f;
            if (id == lastOverview)
                area.mRight -= 3.0f;
            window->SetPhysicalArea(area);
        }
    }

    (int&)gGameModeOrder[0] = 0;
    (int&)gGameModeOrder[0xa426730b] = 1;
    (int&)gGameModeOrder[0xad56080c] = 2;
    (int&)gGameModeOrder[0xf71fa311] = 3;
    (int&)gGameModeOrder[0xbeb528cb] = 4;
    (int&)gGameModeOrder[0x2db6dad3] = 5;

    mpPaletteItem = new (AllocateUI(sizeof(SP::cPaletteObject66a0), "UI/cUITimeline/mPaletteItem")) SP::cPaletteObject66a0;
    mpPaletteInfo = new (AllocateUI(sizeof(SP::cPaletteFilter), "UI/cUITimeline/mPaletteInfo")) SP::cPaletteFilter;
    mpPaletteItemRollover = (cSPUIPropertyLayout*)new (AllocateUI(0xc8, "UI/cUITimeline/mPaletteItemRollover")) SP::cSPPaletteItemRollover_s005e_cf80(true);
    mpPaletteItemRollover->Init();
    UIWindow* rollover = mpPaletteItemRollover->GetRootWindow();
    if (rollover) {
        UIWindow* parent = rollover->GetParent();
        if (parent && mpRootWindow) {
            parent->ChildRemove(rollover);
            mpRootWindow->ChildAdd(rollover);
        }
    }
    PropLayoutCtor* eventRollover = (PropLayoutCtor*)AllocateUI(sizeof(PropLayoutCtor), "UI/cUITimeline/mTimelineEventRollover");
    mpTimelineEventRollover = eventRollover ? eventRollover->Construct() : 0;
    mpTimelineEventRollover->InitLayout(mpRootWindow);
    mpTimelineLayout->SetVisibility(false);

    mpTransitionLayout = new (AllocateUI(sizeof(cSPUILayout), "UI/cUITimeline/mTransitionLayout")) cSPUILayout;
    if (mbWideCards)
        mpTransitionLayout->Init(gWideTransitionLayoutKey, true, 0x05b598f7);
    else
        mpTransitionLayout->Init(gTransitionLayoutKey, true, 0x05b598f7);
    if (IsWorldLayoutFlagSet(2)) {
        mpExpansionTransitionLayout = new (AllocateUI(sizeof(cSPUILayout), "UI/cUITimeline/mTransitionLayout")) cSPUILayout;
        mpExpansionTransitionLayout->Init(gExpansionTransitionLayoutKey, true, 0x05b598f7);
    } else {
        mpExpansionTransitionLayout = 0;
    }
    ((cBigEditorObject_s00e3_dca0*)this)->Activate(0, (const void*)-1, 0);

    if (mpTransitionLayout) {
        for (int i = 0; i < 10; ++i) {
            mCardWindows[i] = mpTransitionLayout->FindWindowByID(0x05db9a70 + i, true);
            if (mbWideCards)
                mCardFrames[i] = mpTransitionLayout->FindWindowByID(0x064dce90 + i, true);
            mCardExtras[i] = 0;
        }
    }

    mMessageHandler.AddHandler(SP::MessageServer(), (EA::Messaging::IHandler*)this, gTimelineMessageIds, 2);
    ((IStatusDisplay*)FUN_0067de40())->GetTranslators()->Add(this);
}

// @ 0x00e42100
void cRangePanel::Update()
{
    if (mpTarget40 == 0 || mpSource3c == 0)
        return;

    {
        UIRectangleF fRange(0.0f, 0.0f, 0.0f, 0.0f);
        mpTarget40->r60(&fRange);
    }

    Refresh();

    Sub184* owner = mpHolder184->m00;
    float fMin = 0.0f;
    if (owner != 0) {
        IRangeObj* p = owner->m1c;
        if (p != 0) {
            fMin = SseMin(p->r38()[0], fMin);
        }
    }

    Sub184* owner2 = mppOwner188[-1];
    float* t = mpTarget40->r38();
    float fSpan = t[2] - t[0];
    if (owner2 != 0) {
        IRangeObj* p = owner2->m1c;
        if (p != 0) {
            fSpan = SseMax(p->r38()[2], fSpan);
        }
    }

    float fExtra = 0.0f;
    if (owner2 != 0 && owner2->mF0 == 0 && owner2->mE4 != 0x2db6dad3 && mpRange60 != 0) {
        float fSlot = 0.0f;
        u32 key = owner2->mE4;
        IRangeObj** slot = mKeyMap.Find(&key);
        if (*slot != 0)
            fSlot = (*slot)->r38()[2];
        float* q = mpRange60->r38();
        if (fSlot >= q[2]) {
            fExtra = q[2] - q[0];
        } else if (fSlot > q[0]) {
            fExtra = fSlot - q[0];
        }
    }

    float* t2 = mpTarget40->r38();
    float msg[4];
    msg[0] = t2[0];
    msg[1] = t2[1];
    msg[2] = t2[2];
    msg[3] = t2[3];
    msg[0] = fMin;
    msg[2] = (fSpan - fMin) + fExtra;
    mpTarget40->r6C(msg);

    float* sel = mpSource3c->r38();
    if (mpSlider58 != 0) {
        mpSlider58->r7C(1, (msg[2] - msg[0]) > (sel[2] - sel[0]) && SP::GetCurrentGameMode() != SP::kSpaceMode);
        if (mpStepArg != 0) {
            u64 r = Step(mpStepArg);
            Apply(r);
        }
    }

    float* t3 = mpTarget40->r38();
    UIRectangleF finalRect(t3[0], t3[1], t3[2], t3[3]);
    float d = (finalRect.r - finalRect.l) - (sel[2] - sel[0]);
    m270 = d;
    m278 = d;
}

// @ 0x00e423a0
void cTimelinePanel::Update(uint32_t dt)
{
    if (!mpLayout || !mpLayout->IsVisible())
        return;

    static float sScreenWidth = Width(((IWindowManager*)SP::WindowManager())->GetMainWindow()->GetRealArea());

    float progress = (float)mTime / (float)gLineIntroTimeMS;
    ((cUIManager*)this)->FUN_00e3b9e0(dt);

    bool bShowed = false;
    bool bHid = false;
    bool bSliderVisible = mpSlider && (mpSlider->GetFlags() & 1);
    cTimelineEntry* pending = 0;
    for (int i = 0, count = (int)(mEntriesEnd - mEntriesBegin); i < count; ++i) {
        cTimelineEntry* e = mEntriesBegin[i];
        if (e->mpBoundsWindow) {
            Rect_s00e4_23a0 bounds;
            ComputeWindowScreenRect((WindowAreaVec4*)&bounds, (UIWindowInterface*)e->mpBoundsWindow.get());
            if (bSliderVisible && mMode != 3 && mMouseX >= bounds.x1 && bounds.x2 >= mMouseX &&
                e->ActiveControllerIndex_0098f940())
                {
                uint64_t time = ((SP::cSPUITimeline*)this)->GetTimelineTime(e);
                ((SP::cSPUITimeline*)this)->SetTimelineTime(time);
            }
        }
        if (e->mpIcon) {
            const float x = e->mX;
            const float y = e->mY;
            const float height = e->mHeight;
            const float bottom = height + y;
            Point_s00e4_23a0 rightEdge;
            rightEdge.x = e->mWidth + x;
            Point_s00e4_23a0 span;  // left and right edge on the screen
            span.x = e->mpIcon->ToGlobalCoordinates(Point_s00e4_23a0(x, y)).x;
            span.y = e->mpIcon->ToGlobalCoordinates(Point_s00e4_23a0(rightEdge.x, bottom)).x;
            bool bInView;
            bool bNearView;
            if (progress >= 1.0f) {
                bInView = span.y >= 0.0f && sScreenWidth > span.x;
                bNearView = span.y >= -(gEventLoadScreenBufferPercentage * sScreenWidth) &&
                            (gEventLoadScreenBufferPercentage + 1.0f) * sScreenWidth > span.x;
            } else if (span.y >= 0.0f && sScreenWidth * progress > span.x) {
                bInView = true;
                bNearView = false;
            } else {
                bInView = false;
                bNearView = false;
            }
            if (bInView) {
                if (!e->mbShown && DelayElapsed() && !bShowed) {
                    e->Show();
                    bShowed = true;
                }
            } else if (!bNearView) {
                if (e->mbShown && DelayElapsed() && !bHid) {
                    e->Hide();
                    bHid = true;
                }
            } else if (!e->mbShown) {
                pending = e;
            }
        }
        e->Update(dt);
    }
    if (!bShowed && pending && DelayElapsed()) {
        pending->Show();
        pending->Update(dt);
        bShowed = true;
    }
    if (bShowed || bHid)
        mHoverTimer.Restart();

    Rect_s00e4_23a0 clip = mpClipWindow ? mpClipWindow->GetRealArea() : Rect_s00e4_23a0();
    Rect_s00e4_23a0 area = mpScrollWindow ? mpScrollWindow->GetRealArea() : Rect_s00e4_23a0();

    if (mpSlider) {
        float overflow = Width(area) - (clip.x2 - clip.x1);
        float limit = Min(mMaxScroll, overflow);
        float scroll = mScroll;
        Point_s00e4_23a0 pos;
        if (0.0f >= scroll) {
            pos = mSliderMin;
        } else if (scroll >= limit) {
            pos = mSliderMax;
        } else {
            const float t = Max(0.0f, (limit != mSliderMin.x) ? (scroll - mSliderMin.x) / (limit - mSliderMin.x) : 0.0f);
            const float maxX = mSliderMax.x;
            const float minY = mSliderMin.y;
            const Point_s00e4_23a0 delta(maxX - mSliderMin.x, mSliderMax.y - minY);
            const Point_s00e4_23a0 step(delta.x * t, delta.y * t);
            pos = Point_s00e4_23a0(step.x + mSliderMin.x, step.y + minY);
        }
        ((cSPUIAnimator_s00e3*)mpAnimator)->AddAnimation(
            SPUICreateWindowAnimationTargetPosition((IWindow_s00e3_7f90*)mpSlider.get(), pos, GetElapsedSeconds(), gMoveVerticalMarkerTimeSeconds, 0),
            (IWindow_s00e3_7f90*)mpSlider.get(), 2);
    }

    if (mpScrollWindow) {
        float t = SseClamp01((float)dt * 0.008f);
        if (0.0f > mScroll)
            mScroll = ((0.0f - mScroll) * t) * 3.0f + mScroll;
        float overflow = Width(area) - (clip.x2 - clip.x1);
        if (mScroll > overflow)
            mScroll = ((overflow - mScroll) * t) * 3.0f + mScroll;
        mScrollSmoothed = (mScroll - mScrollSmoothed) * t + mScrollSmoothed;
        OffsetRect(area, -area.x1 - (float)SseRoundToInt(mScrollSmoothed));
        mpScrollWindow->SetLayoutArea(area);
    }

    ((EntryPanel_s00e4_00f0*)this)->UpdateRange();
    ((SP::cSPUITimeline*)this)->FUN_00e37be0();
    if (mpInvalidateWindow)
        mpInvalidateWindow->Invalidate();

    if (mpMirrorWindow) {
        mpMirrorWindow->SetLayoutArea(mpScrollWindow->GetRealArea());
        for (WindowPairNode* n = (WindowPairNode*)mWindowMapAnchor.links[1]; n != &mWindowMapAnchor;
             n = (WindowPairNode*)RBTreeIncrement((RBNode*)n)) {
            IWindow_s00e4_23a0* const pSource = n->first;
            IWindow_s00e4_23a0* const pTarget = n->second;
            if (pSource && pTarget) {
                pTarget->SetLayoutArea(pSource->GetRealArea());
                pTarget->SetFlag(1, (pSource->GetFlags() & 1) != 0);
            }
        }

        mpFirstVisible.Reset();
        mpLastVisible.Reset();
        IWindow_s00e4_23a0* lastVisible = 0;
        for (EA::AutoRefCount<IWindow_s00e4_23a0> *it = mWindowsBegin, *end = mWindowsEnd; it != end; ++it) {
            IWindow_s00e4_23a0* w = *it;
            if (w) {
                if (w->GetFlags() & 1) {
                    lastVisible = w;
                    if (!mpFirstVisible)
                        mpFirstVisible = w;
                } else if (!mpLastVisible) {
                    mpLastVisible = lastVisible;
                }
            }
        }
        if (!mpLastVisible)
            mpLastVisible = lastVisible;

        if (mpFirstVisible && mpLastVisible) {
            Rect_s00e4_23a0 r = mpFirstVisible->GetRealArea();
            r.x1 = r.x1 - sScreenWidth;
            mpFirstVisible->SetLayoutArea(r);
            r = mpLastVisible->GetRealArea();
            r.x2 = r.x2 + sScreenWidth;
            mpLastVisible->SetLayoutArea(r);
        }
    }

    IWindow_s00e4_23a0* w0 = mpLayout->FindWindowByID(0xf537d890, true);
    IWindow_s00e4_23a0* w1 = mpLayout->FindWindowByID(0xf537d891, true);
    IWindow_s00e4_23a0* w2 = mpLayout->FindWindowByID(0xf537d892, true);
    if (w0 && w1 && w2 && mpColorPicker) {
        mTargetColor[0][0] = ColorRGBA(mTargetColor[0][1].r, mTargetColor[0][1].g, mTargetColor[0][1].b, 0.0f);
        mTargetColor[1][0] = ColorRGBA(mTargetColor[1][1].r, mTargetColor[1][1].g, mTargetColor[1][1].b, 0.0f);
        mTargetColor[2][0] = ColorRGBA(mTargetColor[2][1].r, mTargetColor[2][1].g, mTargetColor[2][1].b, 0.0f);
        mpColorPicker->SetItemColor(0, 0);
        mpColorPicker->SetItemColor(1, 0);
        mpColorPicker->SetItemColor(2, 0);
        if ((mpSlider->GetFlags() & 1) && mbColorTracking) {
            Point_s00e4_23a0 g = mpSliderHandle->ToGlobalCoordinates(Point_s00e4_23a0(0.0f, 0.0f));
            Point_s00e4_23a0 l = mpClipWindow->ToLocalCoordinates(g);
            const Rect_s00e4_23a0& r = mpClipWindow->GetRealArea();
            float f = l.y / (r.y2 - r.y1);
            cColorPicker* const pPicker = mpColorPicker;
            if (0.333f > f) {
                mTargetColor[0][0] = ColorRGBA(pPicker->GetColor_00e461c0(0), gTintAlpha);
                mpColorPicker->SetItemColor(0, 1);
            } else if (0.666f > f) {
                mTargetColor[1][0] = ColorRGBA(pPicker->GetColor_00e461c0(1), gTintAlpha);
                mpColorPicker->SetItemColor(1, 1);
            } else {
                mTargetColor[2][0] = ColorRGBA(pPicker->GetColor_00e461c0(2), gTintAlpha);
                mpColorPicker->SetItemColor(2, 1);
            }
        }

        float t = SseClamp01((float)dt * 0.008f);
        FadeColor((ColorFloats_s00e4_23a0&)mTargetColor[0][1], (const ColorFloats_s00e4_23a0&)mTargetColor[0][0], t);
        FadeColor((ColorFloats_s00e4_23a0&)mTargetColor[1][1], (const ColorFloats_s00e4_23a0&)mTargetColor[1][0], t);
        FadeColor((ColorFloats_s00e4_23a0&)mTargetColor[2][1], (const ColorFloats_s00e4_23a0&)mTargetColor[2][0], t);
        SetWindowShadeColor(w0, mTargetColor[0][1]);
        SetWindowShadeColor(w1, mTargetColor[1][1]);
        SetWindowShadeColor(w2, mTargetColor[2][1]);
    }

    int time = mTime + (int)dt;
    if (time < 0)
        time = 0;
    else if (time > gLineIntroTimeMS)
        time = gLineIntroTimeMS;
    mTime = time;
    mpAnimator->Update();
}

// @ 0x00e43270
void cTimelinePageHost::Update(uint32_t arg0, uint32_t)
{
    cTimelinePanel* page = (cTimelinePanel*)((char*)this - 8);
    page->Update(arg0);
}

// The timeline as Reset() sees it: the same object as cUITimelineSubsystem, with its containers typed.
template <class T> struct TimelineRef {                  // EA::AutoRefCount
    T* mpObject;
    TimelineRef() : mpObject(0) {}
    ~TimelineRef() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    __forceinline void Reset()
    {
        T* pOld = mpObject;
        if (pOld) {
            mpObject = 0;
            pOld->Release();
        }
    }
};
typedef TimelineRef<RefObject> TimelineSlot;
struct TimelineResetSlots {                              // eastl::fixed_vector of six references
    TimelineSlot* mpBegin;
    TimelineSlot* mpEnd;
    TimelineSlot* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mPad14;
    TimelineSlot mBuffer[6];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    static __forceinline void ReleaseRange(TimelineSlot* first, TimelineSlot* last)
    {
        for (; first < last; ++first)
            first->~TimelineSlot();
    }
    __forceinline void erase(TimelineSlot* first, TimelineSlot* last)
    {
        TimelineSlot* const pNewEnd = (TimelineSlot*)DoCopyRefPtrs((RefObject**)last, (RefObject**)mpEnd, (RefObject**)first);
        ReleaseRange(pNewEnd, mpEnd);
        mpEnd -= (last - first);
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline bool grow(uint32_t n)
    {
        RefObject* value = 0;
        if (size() < n) {
            ((RefPtrFixedVector6*)this)->DoInsertValues((RefObject**)mpEnd, n - size(), value);
            return true;
        }
        return false;
    }
    __forceinline void resize(uint32_t n)
    {
        if (!grow(n))
            erase(mpBegin + n, mpEnd);
    }
};
struct TimelineResetState {
    char mPad000[0x30];
    int m030;                                            // +0x030
    char mPad034[0x5c - 0x34];
    TimelineHintSink* mpHintSink;                        // +0x05c
    char mPad060[0xa8 - 0x60];
    TimelineRef<cTimelineTrack_s00e4_3270> mpHover;      // +0x0a8
    char mPad0ac[0x184 - 0xac];
    TraceVector mTracks;                                 // +0x184
    uint32_t mTrackAllocator[2];
    TimelineResetSlots mSlots;                           // +0x198
    TimelineRef<cTimelineTrack_s00e4_3270> mpRootTrack;  // +0x1c8
    char mPad1cc[0x284 - 0x1cc];
    int m284, m288;                                      // +0x284
    float mScroll, mScrollSpeed;                         // +0x28c
    int m294, m298;                                      // +0x294
    TimelineEntry mEntries[6];                           // +0x29c
    char mPad2e4[0x300 - 0x2e4];
    int m300, m304, m308, m30c, m310, m314, m318, m31c, m320, m324, m328, m32c;   // +0x300
};

// @ 0x00e43280
void cUITimelineSubsystem::Reset()
{
    TimelineResetState* const state = (TimelineResetState*)this;
    state->m284 = 0;
    state->mScroll = 0.0f;
    state->mScrollSpeed = 0.0f;
    state->m294 = 0;
    state->mpHover.Reset();
    if (state->mpRootTrack) {
        state->mpRootTrack->Flush();
        state->mpRootTrack.Reset();
    }

    TraceVector& tracks = state->mTracks;
    const int trackCount = tracks.size();
    for (int i = 0; i < trackCount; ++i)
        tracks.mpBegin[i]->Flush();
    tracks.erase(tracks.mpBegin, tracks.mpEnd);

    for (int i = 0; i < 6; ++i) {
        TimelineEntry empty = { 0, 0, 0 };
        state->mEntries[i] = empty;
    }
    for (int i = 0; i < 6; ++i) {
        if (state->mSlots.mpBegin[i])
            state->mSlots.mpBegin[i]->Slot24();
    }
    state->mSlots.clear();
    state->mSlots.resize(6);

    if (state->mpHintSink)
        state->mpHintSink->Notify(2, 0);
    if (state->m030) {
        state->m300 = -1;
        state->m304 = -1;
        state->m308 = 0;
        state->m30c = 0;
        state->m310 = 0;
        state->m314 = 0;
        state->m318 = 0;
        state->m31c = 0;
        state->m320 = 0;
        state->m324 = 0;
        state->m328 = 0;
        state->m32c = -1;
    }
}

__forceinline void AddOtherProfileKeys_00e4(KeyVector_s00e4_3270* keys, GameDataList& list)
{
    GameDataList* const pList = &list;
    keys->reserve(pList->size() + keys->size());
    cSpeciesProfile_s00e4_3270* avatarProfile = ((cSPEditorSpeciesManager_s00e4_3270*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    for (cGameNoun** pNoun = list.mpBegin, ** pNounEnd = list.mpEnd; pNoun != pNounEnd; ++pNoun) {
        cGameNoun* noun = *pNoun;
        if (noun->mpProfile != 0 && noun->mpProfile != avatarProfile)
            keys->push_back(noun->mpProfile->mModelKey);
    }
}
__forceinline EA::ResourceMan::Key* UniqueKeys_00e4(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last)
{
    return (EA::ResourceMan::Key*)::unique((EA::ResourceMan::Key*)first, (EA::ResourceMan::Key*)last);
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420();                         // 0x00d3d420
struct Owner; struct Src; void FUN_00accc30(Owner*, Src*);   // 0x00accc30
extern "C" void FUN_00b1e500();                        // 0x00b1e500
// @ 0x00e434a0
void CollectSpeciesModelKeys(KeyVector_s00e4_3270* keys)
{
    cGameNounManager_s00e4_3270* pManager = (cGameNounManager_s00e4_3270*)SP::NounManager();
    GameDataVector* nouns = static_cast<GameDataVector*>(pManager->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00accc30, (void*)FUN_00b1e500, (void*)0x01be418e));
    AddOtherProfileKeys_00e4(keys, nouns->mList);
    sort(keys->mpBegin, keys->mpEnd);
    keys->erase(UniqueKeys_00e4(keys->mpBegin, keys->mpEnd), keys->mpEnd);
}

void sort(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);   // 0x004f6b70 (eastl::sort)
__forceinline void AddProfileKeys_00e4(KeyVector_s00e4_3270* keys, GameDataList& list)
{
    keys->reserve(list.size() + keys->size());
    for (cGameNoun** pNoun = list.mpBegin, ** pNounEnd = list.mpEnd; pNoun != pNounEnd; ++pNoun) {
        cGameNoun* noun = *pNoun;
        if (noun->mpProfile != 0)
            keys->push_back(noun->mpProfile->mModelKey);
    }
}
// @ 0x00e435c0
void CollectAllSpeciesModelKeys(KeyVector_s00e4_3270* keys)
{
    cGameNounManager_s00e4_3270* pManager = (cGameNounManager_s00e4_3270*)SP::NounManager();
    GameDataVector* nouns = static_cast<GameDataVector*>(pManager->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00accc30, (void*)FUN_00b1e500, (void*)0x01be418e));
    AddProfileKeys_00e4(keys, nouns->mList);
    if (gSimSingleton == 0)
        gSimSingleton = new ("Simulator/SimSingleton", 0, 0, 0, 0) cSimSingleton();
    gSimSingleton->FUN_00cc5bc0(keys);
    sort((EA::ResourceMan::Key*)keys->mpBegin, (EA::ResourceMan::Key*)keys->mpEnd);
    keys->erase(UniqueKeys_00e4(keys->mpBegin, keys->mpEnd), keys->mpEnd);
}

struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();   // 0x00b21080
extern "C" void FUN_00d3d420();   // 0x00d3d420
struct Owner;
struct Src;
void FUN_00b236c0(Owner* pOwner, Src* pSrc);   // 0x00b236c0
extern "C" void FUN_00b1e500();   // 0x00b1e500
// @ 0x00e43710
void CollectCivilizationModelKeys(KeyVector_s00e4_3270* keys)
{
    if (GetActivePlanet() != 0) {
        ((cKeyCollector*)SP::CastingManager())->FUN_00acc800(keys);
        cGameNounManager_s00e4_3270* pManager = (cGameNounManager_s00e4_3270*)SP::NounManager();
        GameDataVector* nouns = static_cast<GameDataVector*>(pManager->GetGameDataVector(
            (void*)FUN_00b21080, (void*)FUN_00d3d420, (void*)FUN_00b236c0, (void*)FUN_00b1e500, (void*)0x018c816a));
        GameDataList& list = nouns->mList;
        if (list.mpBegin != list.mpEnd) {
            cGameNoun* pCiv = *list.mpBegin;
            for (uint32_t i = 0; i < 7; ++i) {
                if (pCiv->HasProperty(gCreaturePropertyIDs[i]))
                    keys->push_back(*pCiv->GetModelTypeKey(gCreaturePropertyIDs[i]));
            }
        }
        cTerrainSphere_s00e4_3270* pSphere = (cTerrainSphere_s00e4_3270*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        keys->push_back(pSphere->mKey1168);
        KeyVector* kv = (KeyVector*)keys;
        sort((EA::ResourceMan::Key *)kv->begin(), (EA::ResourceMan::Key *)kv->end());
        uint32_t* pLast = (uint32_t*)::unique((EA::ResourceMan::Key*)kv->begin(), (EA::ResourceMan::Key*)kv->end());
        kv->erase(pLast, kv->end());
    }
}

// @ 0x00e43830
cUITimelineSubsystem::cUITimelineSubsystem()
    : m02c(0), m030(0), m034(0), m038(0), m03c(0), m040(0), m044(0), m048(0), m04c(0),
      m050(0), m054(0), m058(0), m05c(0), m060(0), m064(0),
      m068(0), m06c(0), m070(0), m074(0),
      m088(0.0f, 0.0f), m090(0.0f, 0.0f), m098(0.0f, 0.0f), m0a0(0.0f, 0.0f), m0a8(0),
      mStopwatch0b0(4, false),
      m170(0), m174(0), m178(0), m184(0), m188(0), m18c(0),
      mRefVec198(6),
      m1c8(0), m1cc(0), m1d0(0), m1d4(0), m1d8(0), m1dc(0), m1e0(0), m1e4(0),
      mColor1e8(kTimelineColorDefault), mColor1f8(kTimelineColorDefault),
      mColor208(kTimelineColorDefault), mColor218(kTimelineColorDefault),
      mColor228(kTimelineColorDefault), mColor238(kTimelineColorDefault),
      m248(false), m249(false), m24c(0.0f),
      m26c(false), m26d(false), m270(0.0f), m274(0.0f), m278(0.0f), m27c(false),
      m280(0), m284(0), m288(0), m28c(0.0f), m290(0.0f),
      m294(0), m298(0), m29c(0), m2a0(0), m2a4(0), m2a8(0), m2ac(0), m2b0(0), m2b4(0),
      m2b8(0), m2bc(0), m2c0(0), m2c4(0), m2c8(0), m2cc(0), m2d0(0), m2d4(0), m2d8(0),
      m2dc(0), m2e0(0),
      m300(-1), m304(-1),
      m308(0), m30c(0), m310(0), m314(0), m318(0), m31c(0), m320(0), m324(0), m328(0),
      m32c(-1),
      m330(0), m334(0), m338(0), m33c(0), m340(0), m344(0), m348(0), m34c(0),
      mLimitStopwatch350(4),
      m370(false), m371(false),
      m374(0), m378(0), m37c(0), m380(0), m384(0), m388(0), m38c(0), m390(0), m394(0),
      m398(0), m39c(0), m3a0(0), m3a4(0), m3a8(0), m3ac(0), m3b0(0), m3b4(0), m3b8(0),
      m3bc(0), m3c0(0), m3c4(0), m3c8(0), m3cc(0), m3d0(0), m3d4(0), m3d8(0), m3dc(0),
      m3e0(0), m3e4(0), m3e8(0), m3ec(0), m3f0(0),
      mStopwatch3f8(5, false), m410(kTimelineF_0_5),
      mStopwatch418(5, false), m430(kTimelineF_8),
      mStopwatch438(5, false), m450(kTimelineF_0_25),
      m454(false), m458(0), m45c(-1), m460(0), m464(0), m468(0),
      m474(0), m478(0), m47c(0), m488(0), m48c(false), m490(0),
      m494(0.0f), m498(0.0f), m49c(false), m4a0(0),
      mStopwatch4a8(5, false), m4c0(0.0f),
      mStopwatch4c8(5, false), m4e0(kTimelineF_5), m4e4(kTimelineF_0_3), m4e8(false),
      mStopwatch4f0(5, false), m508(false),
      mStopwatch510(5, false), m528(false),
      mStopwatch530(5, false),
      mStopwatch548(5, false),
      m578(0),
      m580(0), m584(0), m588(0), m58c(0), m590(0), m594(0), m598(0), m59c(0), m5a0(0),
      m5a4(0), m5a8(0), m5ac(0), m5b0(0), m5b4(0), m5b8(0), m5bc(0), m5c0(0), m5c4(0),
      m5c8(0), m5cc(0), m5d0(0) {
}

// ---- inlined helpers of the timeline's Show ----
struct cTimelineArea : EA::RectT<float> {
    cTimelineArea(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
};
static __forceinline EA::UTFWin::IWindow* FindTimelineWindow(cSPUILayout_s00e4_4200* layout, uint32_t id)
{
    return ((::cSPUILayout*)layout)->FindWindowByID(id, true);
}
static __forceinline void ShowTimelineWindow(cSPUILayout_s00e4_4200* layout, uint32_t id, bool visible)
{
    EA::UTFWin::IWindow* const window = FindTimelineWindow(layout, id);
    if (window)
        window->SetFlag(1, visible);
}
static __forceinline void HideTimelineWindow(cSPUILayout_s00e4_4200* const& layout, uint32_t id)
{
    if (((::cSPUILayout*)layout)->FindWindowByID(id, true))
        ((::cSPUILayout*)layout)->FindWindowByID(id, true)->SetFlag(1, false);
}
static __forceinline void EmptyTimelineWindow(cSPUILayout_s00e4_4200* const& layout, uint32_t id)
{
    ((::cSPUILayout*)layout)->FindWindowByID(id, true)->SetFlag(1, false);
    ((::cSPUILayout*)layout)->FindWindowByID(id, true)->SetArea(cTimelineArea(0.0f, 0.0f, 0.0f, 0.0f));
}
// The level of the game mode in the timeline's windows; other modes leave it unset.
static __forceinline int GetTimelineLevel()
{
    int level;
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c00: level = 0; break;
    case 0x1654c01: level = 1; break;
    case 0x1654c02: level = 2; break;
    case 0x1654c04: level = 3; break;
    case 0x1654c05: level = 4; break;
    case 0x1654c10: level = 5; break;
    }
    return level;
}

// @ 0x00e44200
void cSPUITimeline_s00e4_4200::Show(bool show)
{
    if (!show && !mpLayout->IsVisible())
        return;

    if (show != mpLayout->IsVisible()) {
        cSPUILayoutManager* const layouts = SPUIHelpers::GetLayoutManager();
        if (show) {
            layouts->SetAllWorldsVisibility(false);
            layouts->SetWorldVisibility(0x8c509d6c, true);
            layouts->SetWorldVisibility(0x5b598f6, true);
            layouts->SetWorldVisibility(0x5b598f7, true);
        } else {
            layouts->SetWorldVisibility(0x8c509d6c, false);
            layouts->SetWorldVisibility(0x5b598f6, false);
            layouts->SetWorldVisibility(0x5b598f7, false);
            layouts->SetAllWorldsVisibility(true);
        }
    }
    ((::cSPUILayout*)mpLayout)->SetVisibility(show);

    if (show) {
        IAudioSystem_s00e4_4200* const audio = (IAudioSystem_s00e4_4200*)GetSystemAT();
        RecordEvent2(0x6d093bee, audio ? (unsigned int)audio->GetListener() : 0);
        SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)mpModalOwner, 0, false);
        ((IMessageServer*)SP::MessageServer())->BeginModal(0x4a07018, 0, 0);
        mbPanelReady = false;
        mnPanelState = 0;
    } else {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)mpModalOwner, 0, false);
        if (mbCreatureWindowShown) {
            ((cWindowManager*)SP::WindowManager())->ShowWindow(1, mpCreatureWindow);
            mbCreatureWindowShown = false;
        }
        if (mbTribeWindowShown) {
            ((cWindowManager*)SP::WindowManager())->ShowWindow(1, mpCivWindow);
            mbTribeWindowShown = false;
        }
    }

    FUN_0067cac0()->SetEnabled(!show, 1);

    if (mpCreatureButton)
        ((EA::UTFWin::IWindow*)mpCreatureButton)->SetFlag(1, show);
    if (mpTribeButton)
        ((EA::UTFWin::IWindow*)mpTribeButton)->SetFlag(1, show);
    ShowTimelineWindow(mpLayout, 0x4486ae8, show);
    ShowTimelineWindow(mpLayout, 0x4486b30, show);
    ShowTimelineWindow(mpLayout, 0x54e53d9d, show);
    ShowTimelineWindow(mpLayout, 0xf54a5ddc, show);
    ShowTimelineWindow(mpLayout, 0x61388da, show);
    ShowTimelineWindow(mpLayout, 0x61388db, show);
    ShowTimelineWindow(mpLayout, 0x694d94c, show);
    ShowTimelineWindow(mpLayout, 0x694d94b, show);

    if (show) {
        HideTimelineWindow(mpLayout, 0x15503770);
        HideTimelineWindow(mpLayout, 0x15503771);
        HideTimelineWindow(mpLayout, 0x15503772);
        HideTimelineWindow(mpLayout, 0x15503773);
        HideTimelineWindow(mpLayout, 0x15503774);
        if (((::cSPUILayout*)mpLayout)->FindWindowByID(GetTimelineLevel() + 0x15503770, true))
            ((::cSPUILayout*)mpLayout)->FindWindowByID(GetTimelineLevel() + 0x15503770, true)->SetFlag(1, true);

        cEffectsManager* const effects = (cEffectsManager*)SP::EffectsManager();
        if (effects) {
            if (effects->AddMessageHandler(0x4c4ba0a9, 0, ((EA::AutoRefCount<IEffectsHandler>*)&mpEffectsHandler)->AsPPTypeParam()))
                mpEffectsHandler->Delete(0);
        }
        ((IMessageServer*)SP::MessageServer())->SendMessage(0x6123dbe, 0, 0, 0);

        EmptyTimelineWindow(mpLayout, 0x74ed2970);
        EmptyTimelineWindow(mpLayout, 0x74ed2971);
        EmptyTimelineWindow(mpLayout, 0x74ed2972);
        EmptyTimelineWindow(mpLayout, 0x74ed2973);
        EmptyTimelineWindow(mpLayout, 0x74ed2974);
        FindTimelineWindow(mpLayout, 0x60be2e0)->SetShadeColor(0xff4b4b4b);
        FindTimelineWindow(mpLayout, 0x60be2e1)->SetShadeColor(0xff4b4b4b);
        FindTimelineWindow(mpLayout, 0x60be2e2)->SetShadeColor(0xff4b4b4b);
        FindTimelineWindow(mpLayout, 0x60be2e3)->SetShadeColor(0xff4b4b4b);
        FindTimelineWindow(mpLayout, 0x60be2e4)->SetShadeColor(0xff4b4b4b);

        ((cRangePanel*)this)->Update();
        ((cBigEditorObject_s00e3_dca0*)this)->PrepareBuildingMenu();
        FUN_00e37910();
    } else {
        if (mpEffectsHandler) {
            mpEffectsHandler->SetEnabled(0);
            ((EA::AutoRefCount<IEffectsHandler>*)&mpEffectsHandler)->Reset();
        }
        ((cNotifier67dd50*)SP::Renderer_0067dd50())->SetNotificationB(0x16, 2);
        ((cUITimelineSubsystem*)this)->Reset();
        FUN_00e37910();
    }
}

