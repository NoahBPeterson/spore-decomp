// src/game/SPGonzago/SPUICommScreen.cpp -- migrated from slice(s) s00dd4b20, s00dd3ed0, s00dd30d0, s00dd2240, s00dd1280 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUICommScreen.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* g_13eb394[];
extern "C" char g_147cd84[];
extern "C" char g_147cd8c[];
extern "C" char g_1667bae[];

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cCivData.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocation.h"
#include "SP/cRelationshipManager.h"
#include "SP/cStarManager.h"
#include "SP/cString.h"
#include "SP/cCity.h"
#include "Simulator/cCityDisplayStrategy.h"
#include <intrin.h>   // _ReadWriteBarrier (scheduling barrier, emits no code)
#include "SP/cTexturePreload.h"
#include <math.h>
#include <intrin.h>
#include "SP/cPlanet.h"
#include "EA/Allocator/GlobalOperators.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "Spui/cUIHints.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
extern "C" void* CivModeStrategy();
extern "C" void Fn_00d3d420(void* logHolder);
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
namespace EA { namespace Audio { class SystemAT; extern "C" SystemAT* GetSystemAT() throw(...); } }
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP { void* GetUFOSimulator(); }
extern const wchar_t kEmptyString16[];
extern wchar_t gEmptyString16[];
// The game accessors this file reaches through its own views of the returned objects.
namespace SP { void* GetActivePlanet(); }
void* GetPlayerHomePlanet();

namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// Reinterpret one object pointer as another without a cast at the use site (the real accessors return their own class).
template <class To, class From> static inline To RenCastPtr(From p) { union { From a; To b; } u; u.a = p; return u.b; }
using SP::cStarManager;
namespace EA { namespace ResourceMan { class Key; } }
struct ShadowDesc {  // defined in Spui/_at_0082f9a0_b.cpp
    void SetMode2(int);  // 0x00830150
};
struct Obj_s0088_5c90 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int m_885c90();  // 0x00885c90
};
struct SpaceTool {  // defined in SPGonzago/_at_00aea5d0_b.cpp
    void ReleaseSelected(void*);  // 0x00aea850
};
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
    unsigned int GetSporeGuideStringTable() const;  // 0x00cf7500
}; }
struct W1da0 {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void AllocRect(EA::ResourceMan::Key*);  // 0x007b1da0
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
    float GetRel(unsigned int a, unsigned int b, int c);   // 0x00d00a10
    bool A1b50(unsigned int a, unsigned int b);            // 0x00d01b50
};
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void*);  // 0x00e012b0
};
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
namespace SP { class INameGenerator; }
namespace SP { extern "C" SP::INameGenerator* NameGenerator() throw(...); }  // 0x004010a0
struct Owner;
struct Src;
void FUN_00ad48b0(Owner*, Src*);  // 0x00ad48b0
struct TrayData;
struct cSPPlayerInventory;
struct list_0075f3f0 {  // defined in SPEngine/SmallFunctions.cpp
    void clear_0075f3f0();  // 0x0075f3f0
};
struct ReservationGrid_s0098_f5a0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetReservedSpots();  // 0x0098f5a0
};
struct IVerbTray_s00a4_2730 {  // defined in SPAudio/SmallFunctions.cpp
    TrayData* GetData();  // 0x00a42730
};
struct cEmpire_s00c3_0cb0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c30cb0();  // 0x00c30cb0
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};
struct cAssetView_s00e3_52b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void HideRelationship();  // 0x00e352b0
};
struct cSubObj_s0107_5500 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_01075500();  // 0x01075500
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace SP {
struct tUiKey;
void __stdcall FUN_00dd2240(void* obj, void* civ);      // 0x00dd2240
}
// views of the classes that define the methods this file reaches through its own stand-ins
struct Empire_s00bc_e4c0 { void* FUN_00bce4c0(); };       // SPGonzago/SmallFunctions.cpp
struct cEmpire_s00c3_13c0 { bool GetOpenToTrades(); };   // 0x00c313c0
extern "C" void* __fastcall cEmpireGetHomePlanet(void* empire) throw(...);  // 0x00c31730
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();         // 0x00cd7d10
namespace SP { extern "C" void* GetSpaceEconomyTuning() throw(...); }  // 0x0102f810
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0f40();  // 0x00bf0f40
    void UpdateCityMusicPosition();  // 0x00bf0f90
};
struct cCivilization_s00bf_1ba0 {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf1e20();  // 0x00bf1e20
};
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUIMissions.cpp
    void SetCardsVisibility(bool);  // 0x00e14c10
}; }
struct cRelationsStrip {  // defined in SPGonzago/SPUIShared.cpp
    void FUN_00e2f270(bool);  // 0x00e2f270
};
void operator delete[](void*);  // 0x00f47380
struct IWindow;
struct C20Obj {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void clear();  // 0x007b1950
};
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void* GetCivilizationData();  // 0x00bd99e0
};
struct cSPUIRolloverRelationship {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void HideRelationshipRollover();  // 0x00e2a6c0
};
struct cSPUIRolloverCivRelationship_s00e2_d6a0 {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void ShowRelationshipRollover(IWindow*, int, int);  // 0x00e2d6a0
};
struct cSPSimulatorPlayerUFO_s00ff_d220 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FUN_00ffd280();  // 0x00ffd280
};
struct cSPUISpace_s0106_78e0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_01068300();  // 0x01068300
    void FUN_01068330();  // 0x01068330
};
struct cSPUISpaceTrading {  // defined in SPGonzago/SPUISpaceTrading.cpp
    void Deactivate();  // 0x01075ef0
};
namespace SP {
struct cSPUISpaceTrading_s0107_7470 {  // defined in SPGonzago/SPUISpaceTrading.cpp
    void FUN_01077630();  // 0x01077630
}; }
void* FUN_010666a0();  // 0x010666a0
struct UIWindowInterface;
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float*, UIWindowInterface*, char);  // 0x00808d20
class tIWindow;
extern "C" void __cdecl FUN_00e2e6e0(unsigned int, tIWindow*) throw(...);  // 0x00e2e6e0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
__forceinline void* FUN_01021370() { return (void*)::GetPlayerHomePlanet(); }  // 0x01021370
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cTexturePreload;
#pragma warning(disable : 4100)

// ---- items of slice s00dd1280 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct tUiKey {
    uint32_t mId;                                      // +0x00
    uint32_t mGroup;                                   // +0x04
    uint32_t mName;                                    // +0x08
};
}
namespace SP {
struct cPlayerEmpire {
    uint8_t pad00[0x84];
    uint32_t mEmpireId;                                 // +0x84
};
}
namespace SP {
class cRelationshipManager;
cRelationshipManager* RelationshipManager();          // 0x00b3d2c0
}
namespace SP {

}
namespace SP {

}
namespace SP {
struct cUiString {
    uint8_t pad00[0x04];
    __forceinline wchar_t* GetText() { return (wchar_t*)((const SP::cString*)this)->c_str(); }  // 0x006b55c0
};
}
namespace SP {
void* __cdecl FUN_00bf0f40();                            // 0x00bf0f40
}
namespace SP {
} int __cdecl FUN_00bef920(int v); namespace SP {
__forceinline int FUN_00bef920(void* p) { return ::FUN_00bef920((int)p); }  // 0x00bef920
}
namespace SP {
int   __cdecl FUN_00bf1e20();                            // 0x00bf1e20
}
namespace SP {
static tUiKey sSpaceKeys[3];                             // 0x016a011c
}
namespace SP {
static tUiKey sGalaxyKeys[3];                            // 0x016a0140
}
namespace SP {
static tUiKey sToolKeys[1];                              // 0x016a0164
}
namespace SP {
static int32_t sKeyInitFlags;                            // 0x016a0170
}
namespace SP {
struct tBanState {
    uint8_t  pad00[0x58];
    int32_t  mState;                                    // +0x58
};
}
namespace SP {
struct cBanRelationText {
    uint8_t  pad00[0x58];
    cUiString mNeutralText;                             // +0x58
    uint8_t  pad5c[0x6c - 0x5c];
    cUiString mHostileText;                             // +0x6c

    bool GetRelationText(cPlayerEmpire* pEmpire, const wchar_t** pOut);
};
}
// ---- items of slice s00dd1280 end

// ---- items of slice s00dd2240 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kClampMax;                                    // 0x013ec4d0
extern uint8_t     kGameModeA;                                   // 0x01654c04
extern uint8_t     kGameModeB;                                   // 0x01654c05
uint32_t gAnimFlags = 0;                                   // 0x016a025c
extern "C" char*       g_listNodeOffset;                                    // 0x01440aec
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
extern const Vec3  kAudioPos;                                    // 0x016a0260
extern "C" void*       g_15a2b2c;                                    // 0x015a2b2c
#define PV(n) virtual void pv##n();
struct SList { SList* mpNext; };
namespace SP {
class IWin {
 public:
    virtual void  AddRef();                                  // +0x00
    virtual void  Release();                                 // +0x04
    virtual void  pv02();                                    // +0x08
    virtual void* pv03(int id);                              // +0x0c
    virtual void* pv04();                                    // +0x10
    virtual void  pv05();                                    // +0x14
    virtual void  pv06();                                    // +0x18
    virtual void  pv07(int a);                               // +0x1c
    virtual void  pv08();                                    // +0x20
    virtual void  pv09(void* p);                             // +0x24
    virtual void  pv10();                                    // +0x28
    virtual char  pv11(int id, int a, void* out);            // +0x2c
    virtual void  pv12(void* p);                             // +0x30
    virtual void* pv13();                                    // +0x34
    virtual void  pv14();                                    // +0x38
    virtual void  pv15();                                    // +0x3c
    virtual void  pv16();                                    // +0x40
    virtual void  pv17();                                    // +0x44
    virtual void  pv18();                                    // +0x48
    virtual void  pv19();                                    // +0x4c
    virtual void  pv20();                                    // +0x50
    virtual void  pv21();                                    // +0x54
    virtual void  pv22();                                    // +0x58
    virtual void  pv23();                                    // +0x5c
    virtual void  pv24(void* p);                             // +0x60
    virtual void  pv25(float a, float b);                    // +0x64
    virtual void  pv26();                                    // +0x68
    virtual void  pv27();                                    // +0x6c
    virtual void  pv28();                                    // +0x70
    virtual void  pv29();                                    // +0x74
    virtual void  pv30();                                    // +0x78
    virtual void  pv31(int a, bool b);                       // +0x7c
    virtual void  pv32(void* a);                             // +0x80
    virtual void  pv33();                                    // +0x84
    virtual void  pv34();                                    // +0x88
    virtual void  pv35();                                    // +0x8c
    virtual void  pv36();                                    // +0x90
    virtual void  pv37();                                    // +0x94
    virtual void  pv38();                                    // +0x98
    virtual void  pv39();                                    // +0x9c
    virtual void  pv40();                                    // +0xa0
    virtual void  pv41();                                    // +0xa4
    virtual void  pv42();                                    // +0xa8
    virtual void  pv43();                                    // +0xac
    virtual void  pv44();                                    // +0xb0
    virtual void  pv45();                                    // +0xb4
    virtual void  pv46();                                    // +0xb8
    virtual void  pv47();                                    // +0xbc
    virtual void  pv48();                                    // +0xc0
    virtual void  pv49();                                    // +0xc4
    virtual void  pv50();                                    // +0xc8
    virtual void* pv51(void* p);                             // +0xcc
    virtual void  pv52(void* p);                             // +0xd0
    virtual void  pv53();                                    // +0xd4
    virtual void  pv54();                                    // +0xd8
    virtual void  pv55();                                    // +0xdc
    virtual void  pv56();                                    // +0xe0
    virtual void  pv57();                                    // +0xe4
    virtual void  pv58(void* p);                             // +0xe8
};
}
namespace SP {
// The ShadowWorld interface shares IWin's vtable up to +0x28, but its slot 10 takes a flag.
class IShadowWorldIface {
 public:
    virtual void  AddRef();                                  // +0x00
    virtual void  Release();                                 // +0x04
    virtual void  pv02();                                    // +0x08
    virtual void* pv03(int id);                              // +0x0c
    virtual void* pv04();                                    // +0x10
    virtual void  pv05();                                    // +0x14
    virtual void  pv06();                                    // +0x18
    virtual void  pv07(int a);                               // +0x1c
    virtual void  pv08();                                    // +0x20
    virtual void  pv09(void* p);                             // +0x24
    virtual void  pv10(int flag);                            // +0x28
};
}
namespace SP {
class IEffectWin {
 public:
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
    virtual void SetVisible(int a);                          // +0x08
};
}
namespace SP {
class IEffectNode {
 public:
    virtual void AddRef();                                   // +0x00
    virtual void Apply(float t);                             // +0x04
};
}
namespace SP {
class cSPUIGlobalUI {
 public:
};
}
namespace SP {
}
namespace SP {
class cDatabasePackedFile {
 public:
    __forceinline void* GetLocation() { return ((IVerbTray_s00a4_2730*)this)->GetData(); }  // 0x00a42730
};
}
namespace SP {
} namespace Ns00ae9490 { class Entry {
 public:
    uint8_t pad00[0x0c];
    int     mKind_0c;                                        // +0x0c
    bool    IsHomeWorld() const { return mKind_0c == 1; }
    int GetCiv();                                  // 0x00ae9da0 (thiscall: reads this+0x18, this+0x28)
}; } namespace SP { using ::Ns00ae9490::Entry;
}
namespace SP {
class cEmpire_s00dd_2240 {
 public:
    __forceinline void* GetHomePlanet() { return cEmpireGetHomePlanet(this); }  // 0x00c31730
    uint8_t pad00[0x84];
    void*   mp_84;                                           // +0x84
    __forceinline void* FUN_00bce4c0() { return ((Empire_s00bc_e4c0*)this)->FUN_00bce4c0(); }  // 0x00bce4c0
};
}
namespace SP {
class cStarManager_s00dd_2240 {
 public:
    void* FUN_00bce4c0();                                    // 0x00bce4c0
};
}
namespace SP {
class cRelationshipManager_s00dd_2240 {
 public:
    __forceinline char FUN_00d01b50(void* a, void* b) { return ((::RelBook*)this)->A1b50((unsigned int)a, (unsigned int)b); }  // 0x00d01b50
};
}
namespace SP {
class cUFO {
 public:
    void* RenUnusedUfoGetter();                              // real method is on SP::cSPSimulatorSpaceGame
};
}
namespace SP {
class cString_s00dd_2240 {
 public:
    __forceinline const wchar_t* GetText() { return ((const SP::cString*)this)->c_str(); }  // 0x006b55c0
    uint8_t mData_00[0x14];
};
}
namespace SP {
class cInventory {
 public:
    uint8_t pad7f4[0x7f4];
    float   mValue_7f4;                                      // +0x7f4
    float   mValue_7f8;                                      // +0x7f8
};
}
namespace SP {
class cCreature {
 public:
    uint8_t pad84[0x84];
    void*   mp_84;                                           // +0x84
    uint8_t pad88[0x13c - 0x88];
    void*   mp_13c;                                          // +0x13c
};
}
namespace SP {
class cAppObj {
 public:
    void* FUN_01068330();                                    // 0x01068330
    uint8_t pad224[0x224];
    cSPUIGlobalUI* mpGlobalUI_224;                           // +0x224
};
}
namespace SP {
class cCivModeStrategy {
 public:
};
}
namespace SP {
class cCivModeB {
 public:
    __forceinline void* FUN_00ce8db0() { return ((::Simulator::cCityDisplayStrategy*)this)->FindGlobalCivUIWindow(); }  // 0x00ce8db0
};
}
namespace SP {
class cEffectsManager {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual char AddEffect(int id, int a, void** out);       // +0x2c
};
}
namespace SP {
class cAudioSystem {
 public:
    PV(0) PV(1) PV(2) PV(3)
    virtual void* pv04(int a);                               // +0x10
};
}
namespace SP {
class cMessageServer {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual void RegisterHandler(void* a, void* b);          // +0x24
};
}
namespace SP {
class W1da0 {
 public:
};
}
namespace SP {
class cPlanetView {
 public:
};
}
namespace SP {
class cKindObj {
 public:
    uint8_t pad58[0x58];
    int     mKind_58;                                        // +0x58
};
}
namespace SP {
struct AnimRow { uint32_t a, b, c; };
}
namespace SP {
extern AnimRow gAnimTableA[9];                               // 0x016a01f0
}
namespace SP {
extern AnimRow gAnimTableB[10];                              // 0x016a0178
}
namespace SP {
extern "C" void* TextureManager_0067ddc0() throw(...);   // 0x0067ddc0
}
namespace SP {
}
namespace SP {
void*  GetUFOSimulator();                                    // 0x00ffbe50
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cCivModeStrategy* CivModeStrategy();                            // 0x00cf74c0
}
namespace SP {

}
namespace SP {
} float FUN_00bd80d0(int *p); namespace SP { using ::FUN_00bd80d0;                                // 0x00bd80d0
}
namespace SP {
}
namespace SP {
extern "C" void LogEvent_673a567(void* a, void* b);                       // 0x006572f0
}
namespace SP {
void FUN_00dd1c50(unsigned int a, unsigned int b);                       // 0x00dd1c50
}
namespace SP {
extern "C" void FUN_00807690(void* a, int b) throw(...);   // 0x00807690
}
namespace SP {
                                // 0x00bef920
}
namespace SP {
}
namespace SP {
class cSPUICommScreen {
 public:
    void  Show();                                            // 0x00dd2e80
    void SetSpeakerText(void *text);                        // 0x00dd2ad0
    void  GetMainCreatureScreen();                           // 0x00dd2cf0
    void  FUN_00dd2820();                                    // 0x00dd2820
    void  FUN_00dd2a10();                                    // 0x00dd2a10
    void  FUN_00dd2c60(int index, void* a, void* b);         // 0x00dd2c60
    void  FUN_00dd2d00();                                    // 0x00dd2d00
    void  UpdateResponseButtonClipping();                                    // 0x00dd2d30
    void  FUN_00dd27c0();                                    // 0x00dd27c0
    void  FUN_00dd2800(EA::UTFWin::IWindow* parent);                             // 0x00dd2800
    void  FUN_00dd2780(int kind, int count);                 // 0x00dd2780
    IWin* FUN_00dd2320(cKindObj* obj, void* other);          // 0x00dd2320
    bool  FUN_00dd2650(cCreature* param_2, void** out);      // 0x00dd2650


    uint8_t  pad00[0x0c];
    cSPUILayout* mLayout_0c;                                 // +0x0c
    IWin*    mScrollRoot_10;                                 // +0x10
    void*    pad14;                                          // +0x14
    IWin*    mpObj18;                                        // +0x18
    void*    mpObj1c;                                        // +0x1c
    IWin*    mTextScroll_20;                                 // +0x20
    IWin*    mpObj24;                                        // +0x24
    IWin*    mpComm_28;                                      // +0x28
    IWin*    mpButtons_2c;                                   // +0x2c
    IWin*    mpObj30;                                        // +0x30
    uint8_t  pad34[0x0c];                                    // +0x34
    uint8_t  mbShown_40;                                     // +0x40
    uint8_t  pad41[0x80 - 0x41];                             // +0x41
    cString_s00dd_2240  mStr_80;                                        // +0x80
    uint8_t  pad94[0xa8 - 0x94];                             // +0x94
    cString_s00dd_2240  mStr_a8;                                        // +0xa8
    IWin*    mpObjBc;                                        // +0xbc
    IWin*    mpObjC0;                                        // +0xc0
    uint8_t  padc4[0xd8 - 0xc4];                             // +0xc4
    EA::Messaging::Server*   mpMsg_d8;                       // +0xd8
    EA::Messaging::IHandler* mpMsgDc;                        // +0xdc
    unsigned int const*      mMsg_e0;                        // +0xe0
    unsigned int             mMsg_e4;                        // +0xe4
    int                      mMsg_e8;                        // +0xe8
};
}
namespace SP {
void __stdcall FUN_00dd2240(void* obj, void* civ);          // 0x00dd2240
}
namespace SP {
void* FUN_00dd22f0();                                        // 0x00dd22f0
}
// ---- items of slice s00dd2240 end

// ---- items of slice s00dd30d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_01654c05;
struct cRGB    { unsigned char r, g, b, a; };
class cUIWindow;
class cCity;
class cSPUILayout_s00dd_30d0;
class cUIWindow {
public:
    virtual void v00();                                          // +0x00
    virtual void Release();                                      // +0x04
    virtual void FUN_0008(int flag);                             // +0x08
    virtual void* FUN_000c(unsigned int id);                     // +0x0c
    virtual cUIWindow* v10();                                    // +0x10
    virtual void v14(int v);                                     // +0x14
    virtual void v18();                                          // +0x18
    virtual void v1c();                                          // +0x1c
    virtual void v20();                                          // +0x20
    virtual void v24();                                          // +0x24
    virtual void v28();                                          // +0x28
    virtual bool FUN_002c(unsigned int id, int arg, void* out);  // +0x2c
    virtual void v30();                                          // +0x30
    virtual const Vector4* GetPos();                             // +0x34
    virtual void v38();                                          // +0x38
    virtual void v3c();                                          // +0x3c
    virtual void v40();                                          // +0x40
    virtual void FUN_0044();                                     // +0x44
    virtual void v48();                                          // +0x48
    virtual void v4c();                                          // +0x4c
    virtual void v50();                                          // +0x50
    virtual void v54();                                          // +0x54
    virtual void v58();                                          // +0x58
    virtual void FUN_005c(unsigned int v);                       // +0x5c
    virtual void SetPos(const Vector4* p);                       // +0x60
    virtual void SetSub(float a, float b);                       // +0x64
    virtual void v68();                                          // +0x68
    virtual void v6c();                                          // +0x6c
    virtual void v70();                                          // +0x70
    virtual void v74();                                          // +0x74
    virtual void v78();                                          // +0x78
    virtual void SetState(int a, bool b);                        // +0x7c
    virtual void SetText(const void* text);                      // +0x80
    virtual void v84();                                          // +0x84
    virtual void v88();                                          // +0x88
    virtual void v8c();                                          // +0x8c
    virtual void v90();                                          // +0x90
    virtual void v94();                                          // +0x94
    virtual void v98();                                          // +0x98
    virtual void v9c();                                          // +0x9c
    virtual void vA0();                                          // +0xa0
    virtual void vA4();                                          // +0xa4
    virtual void vA8();                                          // +0xa8
    virtual void FUN_00ac(unsigned int color);                   // +0xac
    virtual void vB0();                                          // +0xb0
    virtual void vB4();                                          // +0xb4
    virtual void vB8();                                          // +0xb8
    virtual void vBC();                                          // +0xbc
    virtual void vC0();                                          // +0xc0
    virtual void vC4();                                          // +0xc4
    virtual void vC8();                                          // +0xc8
    virtual void vCC();                                          // +0xcc
    virtual void vD0();                                          // +0xd0
    virtual void vD4();                                          // +0xd4
    virtual void vD8();                                          // +0xd8
    virtual void vDC();                                          // +0xdc
    virtual void vE0();                                          // +0xe0
    virtual void vE4();                                          // +0xe4
    virtual void vE8();                                          // +0xe8
    virtual void vEC();                                          // +0xec
    virtual cUIWindow* vF0(unsigned int id, int flag);           // +0xf0

    void FUN_00e2f270();                                         // 0x00e2f270
};
class cSPUILayout_s00dd_30d0 {
public:
    virtual void v00();                                          // +0x00
    virtual void Release();                                      // +0x04
    virtual void FUN_0008();                                     // +0x08

    __forceinline cUIWindow* FindWindowByID(unsigned int id, int flag)        // 0x008105b0
    { return (cUIWindow*)((const ::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
class cUIWindowFinder {
public:
};
struct cListNode {
    cListNode* mpNext;      // +0x00
    cListNode* mpPrev;      // +0x04
    cUIWindow* mpObj;       // +0x08
};
class cUIList {
public:
    cListNode* mpNext;                                       // +0x34
    cListNode* mpPrev;                                       // +0x38
};
class cString {
public:
    __forceinline void Destroy() { ((SP::cString*)this)->SP::cString::~cString(); }  // 0x006b5240
    unsigned char mData[0x14];
};
class cUIHints_s00dd_30d0 {
public:
};
class cUIWindowPtr {
public:
    cUIWindowPtr() { mPtr = 0; }
    ~cUIWindowPtr() { if (mPtr != 0) mPtr->Release(); }
    cUIWindow** GetPtrRef()
    {
        if (mPtr != 0) {
            cUIWindow* p = mPtr;
            mPtr = 0;
            p->Release();
        }
        return &mPtr;
    }
    cUIWindow* mPtr;                                         // +0x00
};
struct cRBNode {
    unsigned char mPad00[0x14];
    unsigned int  mValue;                                    // +0x14
};
struct cRBTreeIterator {
    cRBTreeIterator() {}
    cRBTreeIterator(const cRBTreeIterator& other) : mpNode(other.mpNode) {}
    cRBNode* operator->() const { return mpNode; }

    cRBNode* mpNode;                                         // +0x00
};
class cRBTree {
public:
    cRBTreeIterator find(const unsigned int& key);           // 0x00e5c780
    unsigned char mData[0x80];                               // header fields; the tree is 0x80 bytes
};
class cCity {
public:
    cCity* GetCivilization();                                // 0x00bd9bf0

    unsigned char mPad00[0x44];
    cRBTree       mTree44;                                   // +0x44
    cRGB          mColorC4;                                  // +0xc4
};
class cGlobalUI {
public:
    unsigned char mPad00[0x224];
    cUIWindowFinder* mpFinder224;                            // +0x224
};

// ---- message dispatch used by SendSlotMessage (slice s00dd30d0) ----

class IMessageRC_s00dd_30d0 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    void Dummy();
};

struct MsgData_s00dd_30d0 { unsigned int mValue; unsigned int mPad04; };

class MsgBasicRC5_s00dd_30d0 : public IMessageRC_s00dd_30d0 {
public:
    MsgBasicRC5_s00dd_30d0() : mRefCount(0), mId(0) {}

    volatile int  mRefCount;                                 // +0x04
    MsgData_s00dd_30d0 mData[5];                             // +0x08
    unsigned int  mId;                                       // +0x30
    unsigned int  mPad34;                                    // +0x34
    unsigned int  mRCFlags;                                  // +0x38
    unsigned int  mPad3c;                                    // +0x3c

    void Destruct();                                         // 0x00421cf0
};


class ITracerBase {
public:
    virtual ~ITracerBase() {}
    virtual void v04() {}
};
class cPaintSystem {
public:
    virtual ~cPaintSystem() {}
    virtual void v04() {}
};
class CommScreenView : public ITracerBase, public cPaintSystem {
public:
    virtual ~CommScreenView();

    void Hide();                                             // 0x00dd30d0
    void LayoutCommButtons();                                // 0x00dd32a0
    void SetCivilizationInfo(cCity* city);                   // 0x00dd35c0
    void SetCityInfoForWindow(cCity* city);                  // 0x00dd3810
    void SetSourceAndTarget(cUIWindow* source, cCity* target);  // 0x00dd3a00
    void Shutdown();                                         // 0x00dd3d30


    __forceinline void FUN_00dd2240(cUIWindow* w, cCity* city) { ((void(__thiscall*)(void*, void*, void*))SP::FUN_00dd2240)(this, w, city); }  // 0x00dd2240
    __forceinline void UpdateResponseButtonClipping() { ((SP::cSPUICommScreen*)this)->UpdateResponseButtonClipping(); }  // 0x00dd2d30

    __forceinline void SendSlotMessage(unsigned int id, void* value);

    cCity*        mpCity;          // +0x08
    cSPUILayout_s00dd_30d0*  mpLayout;        // +0x0c
    cUIWindow*    mp10;            // +0x10
    cUIWindow*    mp14;            // +0x14
    cUIWindow*    mp18;            // +0x18
    cUIWindow*    mp1c;            // +0x1c
    cUIWindow*    mp20;            // +0x20
    cUIWindow*    mp24;            // +0x24
    cUIWindow*    mp28;            // +0x28
    cUIWindow*    mp2c;            // +0x2c
    cUIWindow*    mp30;            // +0x30
    cUIList       mList;           // +0x34
    unsigned char mPad3c[4];       // +0x3c
    unsigned char mbShown40;       // +0x40
    unsigned char mPad41[3];       // +0x41
    cString       mStr44;          // +0x44
    cString       mStr58;          // +0x58
    cString       mStr6c;          // +0x6c
    cString       mStr80;          // +0x80
    cString       mStr94;          // +0x94
    cString       mStrA8;          // +0xa8
    cUIWindow*    mpBc;            // +0xbc
    cUIWindow*    mpC0;            // +0xc0
    int           mHandlerC4;      // +0xc4
    int           mHandlerC8;      // +0xc8
    int           mHandlerCc;      // +0xcc
    int           mHandlerD0;      // +0xd0
    int           mHandlerD4;      // +0xd4
    int           mHandlerD8;      // +0xd8
    int           mHandlerDc;      // +0xdc
    int           mHandlerE0;      // +0xe0
    int           mHandlerE4;      // +0xe4
    int           mHandlerE8;      // +0xe8
    unsigned short* mpArrayEc;     // +0xec
    unsigned short* mpArrayF0;     // +0xf0
    unsigned short* mpArrayF4;     // +0xf4
};

namespace SP { extern "C" void* TextureManager_0067ddc0() throw(...); }   // 0x0067ddc0

int          FUN_00bef920(int v);                           // 0x00bef920
extern "C" void FUN_00807690(void* obj, int flag) throw(...);  // 0x00807690
extern "C" void FUN_008076f0(void* obj) throw(...);          // 0x008076f0
extern "C" void __cdecl SetImageFromKey(void* window, const void* key) throw(...);  // 0x00e2f5c0
__forceinline void SetImageFromKey(cUIWindow* w, int key) { SetImageFromKey(w, (const void*)key); }
unsigned int ColorRGBToU32(const float* color);             // 0x00458a40
__forceinline unsigned int ColorRGBToU32(const void* color) { return ColorRGBToU32((const float*)color); }
// ---- items of slice s00dd30d0 end

// ---- items of slice s00dd3ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint32_t gMsgID;                                     // 0x015a2b30
extern "C" void* gButtonImages;                                 // 0x015a2ac0
extern "C" void* kEastlAllocFile;                               // 0x013ebb38
float gFloatOne = 2.0f;                                     // 0x01470f1c
float gFloat18 = 18.0f;                                      // 0x013ebc68
float gFloat141a6e8 = 0.0003f;                                 // 0x0141a6e8
float gFloat1471064 = 0.5f;                                 // 0x01471064
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV_s00dd_3ed0 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV_s00dd_3ed0 PV_s00dd_3ed0
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Rect {
    float x1, y1, x2, y2;
    Rect() {}
    Rect(const Rect& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    Rect& operator=(const Rect& o) { x1 = o.x1; y1 = o.y1; x2 = o.x2; y2 = o.y2; return *this; }
};
struct IWindow {
    virtual int AddRef();                                   // +0x00
    virtual int Release();                                  // +0x04
    PV2                                                     // 2..3
    virtual IWindow* GetParent();                           // slot 4 (+0x10)
    PV8 PV_s00dd_3ed0                                                  // 5..13
    virtual const Rect& GetRealArea();                      // slot 14 (+0x38)
    PV8 PV_s00dd_3ed0                                                  // 15..23
    virtual void SetArea(const Rect& r);                    // slot 24 (+0x60)
    virtual void SetLocation(float x, float y);             // slot 25 (+0x64)
    PV_s00dd_3ed0                                                      // 26
    virtual void SetLayoutArea(const Rect& r);              // slot 27 (+0x6c)
    PV2 PV_s00dd_3ed0                                                  // 28..30
    virtual void SetFlag(int flag, bool on);                // slot 31 (+0x7c)
    PV8 PV8 PV4 PV2                                         // 32..53
    virtual void AddWindow(IWindow* w);                     // slot 54 (+0xd8)
    virtual void RemoveWindow(IWindow* w);                  // slot 55 (+0xdc)
    PV8 PV_s00dd_3ed0                                                  // 56..64
    virtual void AddWinProc(void* proc);                    // slot 65 (+0x104)
};
class cSPUILayout_s00dd_3ed0 { public:                                        // refcount at +4 / +8
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    char data[0x14];
    __forceinline void Init(const void* key, bool visible, uint32_t parentID)   // 0x008120d0
    { ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, visible, parentID); }
    __forceinline IWindow* FindWindowByID(uint32_t id, bool recursive)          // 0x008105b0
    { return (IWindow*)((const ::cSPUILayout*)this)->FindWindowByID(id, recursive); }

};
struct cString_s00dd_3ed0 {                                            // SP::cString, 0x14 bytes
    uint32_t d[5];
    __forceinline void Load(uint32_t table, uint32_t id, int flag) { ((SP::cString*)this)->Load(table, id, (const wchar_t*)flag); }  // 0x006b54b0
    __forceinline uint32_t GetText() { return (uint32_t)((const SP::cString*)this)->c_str(); }  // 0x006b55c0
};
__forceinline void cStringCtor(cString_s00dd_3ed0* p) { ((SP::cString*)p)->SP::cString::cString(); }  // 0x006b5060
struct MessageServer_s00dd_3ed0 {
    PV8 PV_s00dd_3ed0                                                  // slots 0..8
    virtual void AddHandler(void* handler, uint32_t id);    // slot 9 (+0x24)
};
struct AutoHandler {                                        // EA::Messaging::AutoHandler (0x14 bytes)
    MessageServer_s00dd_3ed0* mpServer;
    void* mpHandler;
    uint32_t* mpIdArray;
    uint32_t mnIdArrayCount;
    int mnPriority;
};
template <class T> struct Ref {                             // EA::AutoRefCount
    T* p;
    Ref& operator=(T* q) {
        if (q != p) { T* old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); }
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
void* FUN_00807600(void* name, void* out, void* flag);                                          // 0x00807600
__forceinline IWindow* CreateScrollFrameVertical(const wchar_t* name, Ref<IWindow>* out, int flag)
{ return (IWindow*)FUN_00807600((void*)name, out, (void*)flag); }
void* operator new(unsigned size, const char* name, int a, int b, int c, int d);                 // 0x00f473a0
static __forceinline void HideWindow(cSPUILayout_s00dd_3ed0* layout, uint32_t id)
{
    IWindow* w = layout->FindWindowByID(id, true);
    if (w)
        w->SetFlag(1, false);
}
struct MsgHandlerSub {
    void* volatile mpVtbl;                                  // +0x04
    void* mF08;                                             // +0x08
    operator void*() { return this; }
};
struct ListHead {
    void* mp[2];                                            // +0x34 mp[0]=prev, +0x38 mp[1]=next
};
struct ListNode {
    void* mpPrev;                                           // +0x00
    void* mpNext;                                           // +0x04
    IWindow* mpData;                                        // +0x08
};
struct Float2 { float x, y; };
struct CommScreenProcView {
    void* mpVtbl;                                           // +0x00 (screen+0x04)
    void* mF04;                                             // +0x04
    Ref<cSPUILayout_s00dd_3ed0> mLayout;                               // +0x08 (screen+0x0c)
    char pad0c[0x3c - 0x0c];
    bool mOpen;                                             // +0x3c (screen+0x40)
    char pad3d[0xbc - 0x3d];
    IWindow* mCommButtons;                                  // +0xbc (screen+0xc0)
    bool HandleMessage(uint32_t msg, void* param);          // 0x00dd4880
};
struct DropShadowDescriptor {
    uint32_t mValue;                                        // +0x04
};
struct LayoutArea {
    uint32_t mStyle;                                        // +0x00
    DropShadowDescriptor mShadow;                           // +0x04
    uint32_t mF08;                                          // +0x08
    uint32_t mMode;                                         // +0x0c
    uint32_t mF10;                                          // +0x10
    uint32_t mF14;                                          // +0x14
    float    mFlash;                                        // +0x18
    float    mShadowR;                                      // +0x1c
    float    mShadowG;                                      // +0x20
    uint32_t mF24;                                          // +0x24
    uint32_t mF28;                                          // +0x28
};
extern "C" IWindow* SPUIHelpers_SetButtonImages(void* images, int a, int b, Float2 pt, void* p) throw(...); // 0x00808930
class cSPUICommScreen_s00ae8390 {
public:
    void* vtbl;                                             // +0x00 IWinProc
    MsgHandlerSub mHandlerSub;                              // +0x04 (message-handler/winproc subobject)
    Ref<cSPUILayout_s00dd_3ed0> mLayout;                               // +0x0c
    uint32_t pad10;                                         // +0x10
    Ref<IWindow> mScrollHolder;                             // +0x14
    Ref<IWindow> mTextScrollRoot;                           // +0x18
    Ref<IWindow> mButtonsHolder;                            // +0x1c
    Ref<IWindow> mButtonsRoot;                              // +0x20
    Ref<IWindow> mTextRoot;                                 // +0x24
    Ref<IWindow> mButtonsList;                              // +0x28
    uint32_t pad2c;                                         // +0x2c
    Ref<cTexturePreload> mPreload;                          // +0x30
    ListHead mButtonList;                                   // +0x34
    uint32_t mF3c;                                          // +0x3c
    bool mOpen;                                             // +0x40
    char pad41[3];
    cString_s00dd_3ed0 mStr[6];                                        // +0x44, +0x58, +0x6c, +0x80, +0x94, +0xa8
    uint32_t mFbc;                                          // +0xbc
    IWindow* mCommButtons;                                  // +0xc0
    AutoHandler mHandler;                                   // +0xc4
    uint32_t mFd8[5];                                       // +0xd8
    const void* mFec;                                       // +0xec
    const void* mFf0;                                       // +0xf0
    const void* mFf4;                                       // +0xf4

    int  SetResponseCount(int n);                           // 0x00dd3ed0
    __forceinline void SetSpeakerText(const wchar_t* text) { ((SP::cSPUICommScreen*)this)->SetSpeakerText((void*)text); }  // 0x00dd2ad0
    bool GetResponseText(void* pTarget, uint32_t* pOutText); // 0x00dd4950
    void Init(const void* key);  // 0x00dd4260 (cSPUICommScreen::Init)
};
struct StarRecord {
    char pad00[0x84];
    void* mF84;                                             // +0x84
};
struct Empire {
    char pad00[0x84];
    void* mF84;                                             // +0x84
    __forceinline int GetHomePlanet() { return (int)cEmpireGetHomePlanet(this); }  // 0x00c31730
};
struct StarMgr {
};
struct cRelationshipManager {
    __forceinline bool IsEnemyOrNeutral(void* a, void* b) { return ((RelBook*)this)->A1b50((unsigned int)a, (unsigned int)b); }  // 0x00d01b50
};
struct Inventory {
    char pad00[0x508];
    void* mpSubVtbl;                                        // +0x508
    char pad50c[0x540 - 0x50c];
    float mF540;                                            // +0x540
};
struct GameData {
    char pad00[0x508];
    void* mpSubVtbl;                                        // +0x508
    char pad50c[0x540 - 0x50c];
    float mF540;                                            // +0x540
    char pad544[0x714 - 0x544];
    int   mF714;                                            // +0x714
};
struct GameDataVector {
    char pad00[4];
    struct List { GameData** begin; GameData** end; } items;
};
struct CommTarget {
    char pad00[0x13c];
    int  mF13c;                                             // +0x13c
};
struct cUFOSimulatorView {
};

static float SubFloat(void* pSub)
{
    return ((float (__thiscall*)(void*))(*(void***)pSub)[0x58 / 4])(pSub);
}
__forceinline cString_s00dd_3ed0* SetScreenClosed(cSPUICommScreen_s00ae8390* s, cString_s00dd_3ed0* p)
{
    s->mOpen = false;
    return p;
}
// ---- items of slice s00dd3ed0 end

// ---- items of slice s00dd4b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t* gMoneyFormat;                                // 0x015a2960
extern "C" const wchar_t gMoneySymbol[];                               // 0x0147cd50
int gWindowNodeOffset = -4;                                      // 0x01440aec
extern "C" const wchar_t gCommSpeakerText[];                           // 0x013fa1d4
#define PV_s00dd_4b20 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2_s00dd_4b20 PV_s00dd_4b20 PV_s00dd_4b20
#define PV4_s00dd_4b20 PV2_s00dd_4b20 PV2_s00dd_4b20
#define PV8_s00dd_4b20 PV4_s00dd_4b20 PV4_s00dd_4b20
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
    ResourceKey(const ResourceKey& k) : instanceID(k.instanceID), typeID(k.typeID), groupID(k.groupID) {}
};
struct ColorRGB { float r, g, b; };
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    ~string16()
    {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    string16& operator=(const string16& x)
    {
        if (&x != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
bool __cdecl operator==(const string16& s, const wchar_t* lit);   // 0x006ab760
struct cString_s00dd_4b20 {                    // SP::cString, 0x14 bytes
    uint32_t d[5];
    __forceinline const wchar_t* GetText() { return ((const SP::cString*)this)->c_str(); }  // 0x006b55c0
};
struct ChildIter {
    void* mpNode;
    ChildIter() : mpNode(0) {}
    ChildIter(const ChildIter& x) : mpNode(x.mpNode) {}
};
struct IWindow_s00dd_4b20 {
    virtual void v00();                                            // slot 0 (+0x00)
    virtual void v01();                                            // slot 1 (+0x04)
    virtual void v02();                                            // slot 2 (+0x08)
    virtual void* Cast(uint32_t id);                               // slot 3 (+0x0c)
    virtual IWindow_s00dd_4b20* GetChildHost();                               // slot 4 (+0x10)
    PV2_s00dd_4b20                                                            // slots 5..6
    virtual uint32_t GetID();                                      // slot 7 (+0x1c)
    PV8_s00dd_4b20 PV2_s00dd_4b20 PV_s00dd_4b20                                                     // slots 8..18
    virtual int GetSelectionState(int arg);                        // slot 19 (+0x4c)
    PV2_s00dd_4b20 PV_s00dd_4b20                                                         // slots 20..22
    virtual void SetShade(uint32_t color);                         // slot 23 (+0x5c)
    PV4_s00dd_4b20 PV2_s00dd_4b20 PV_s00dd_4b20                                                     // slots 24..30
    virtual void SetFlag(int flag, bool on);                       // slot 31 (+0x7c)
    virtual void SetCaption(const wchar_t* text);                  // slot 32 (+0x80)
    PV8_s00dd_4b20 PV2_s00dd_4b20                                                        // slots 33..42
    virtual void SetColor(uint32_t color);                         // slot 43 (+0xac)
    PV4_s00dd_4b20 PV2_s00dd_4b20 PV_s00dd_4b20                                                     // slots 44..50
    virtual ChildIter GetChildListBegin();                         // slot 51 (+0xcc)
    virtual ChildIter GetChildListEnd();                           // slot 52 (+0xd0)
    PV4_s00dd_4b20 PV2_s00dd_4b20 PV_s00dd_4b20                                                     // slots 53..59
    virtual IWindow_s00dd_4b20* FindWindowByID(uint32_t id, bool recursive);  // slot 60 (+0xf0)
};
class cSPUILayout_s00dd_4b20 { public:
    virtual void v00();                                            // +0x00
    virtual int AddRef();                                          // +0x04
    virtual int Release();                                         // +0x08
    cSPUILayout_s00dd_4b20* ctor();                                           // 0x00810000 (returns this)
    bool Init(const wchar_t* name, int a, bool b, uint32_t c);     // 0x00812160
    void Shutdown(unsigned int b);                                 // 0x00811ad0
    void SetVisibility(int b);                                     // 0x00810590
    __forceinline IWindow_s00dd_4b20* FindWindowByID(uint32_t id, bool recursive)          // 0x008105b0
    { return (IWindow_s00dd_4b20*)((const ::cSPUILayout*)this)->FindWindowByID(id, recursive); }
};
class cSPUIGlobalUI_s00dd_4b20 { public:
};
struct cTutorialMgr { uint32_t pad[0x89]; cSPUIGlobalUI_s00dd_4b20* mpGlobalUI; };   // +0x224
struct cEmpire {
    const ColorRGB* GetColor(ColorRGB* out);                       // 0x00c32cd0
    string16* GetEmpireName();                                     // 0x005c65e0
};
struct cPlanet {
    PV8_s00dd_4b20 PV8_s00dd_4b20 PV4_s00dd_4b20 PV2_s00dd_4b20                                                // slots 0..21
    virtual bool IsNotOwnable();                                   // slot 22 (+0x58)
    uint32_t pad04[(0x13c - 4) / 4];
    void* mpRecord;                                                // +0x13c
};
__forceinline cPlanet* GetActivePlanet() { return (cPlanet*)SP::GetActivePlanet(); }                                // 0x01021260
struct cTuning {
    int GetAmountA(cEmpire* e, int x);                             // 0x01030b70
    int GetAmountB(cEmpire* e, int x);                             // 0x0102f8d0
    int GetAmountB();                                              // 0x0102f8d0 (this-only form)
    int GetAmountA();                                              // 0x01030b70 (this-only form)
};
__forceinline cTuning* SpaceEconomyTuning() { return (cTuning*)SP::GetSpaceEconomyTuning(); }  // 0x0102f810

struct cTokenTranslator { uint32_t pad[3]; void* mpStar; };        // +0xc
extern "C" cTokenTranslator* g_16e0d08;                        // 0x016e0d08
struct INameLocale { string16 GetText(uint32_t id); };             // 0x005ecf80
struct IAudioSystem { PV8_s00dd_4b20 virtual int GetPatch(); };               // slot 8 (+0x20)
__forceinline void SetImageFromKey(IWindow_s00dd_4b20* w, const ResourceKey& key) { SetImageFromKey((void*)w, &key); }
__forceinline uint32_t ColorRGBToU32(const ColorRGB* c) { return ColorRGBToU32((const float*)c); }
void __cdecl SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* data, char enabled);  // 0x00806de0
static void* const kNoTooltipData = (void*)-1;  // retail passes 0xffffffff as the tooltip data
int __cdecl SetMoneyString(double v, wchar_t* buf, int size, const wchar_t* fmt, const wchar_t* sym);   // 0x008822e0
int __cdecl SetMoneyString(double v, wchar_t* buf, int size);      // 0x00b33c30 (globals read inside)
extern "C" ResourceKey g_kHomePlanetImage;                             // 0x015a2a80
extern "C" ResourceKey g_kOwnedPlanetImage;                            // 0x015a2a74
extern "C" ResourceKey g_kDefaultPlanetImage;                          // 0x015a29a0
struct UIMessage {
    IWindow_s00dd_4b20*  mpSender;                                            // +0x00
    uint32_t  mUnused04;                                           // +0x04
    uint32_t  mType;                                               // +0x08
    int32_t   mControlID;                                          // +0x0c
    uint8_t   mFlags10;                                            // +0x10
    uint8_t   mPad11[3];
    uint8_t   mFlags14;                                            // +0x14
    uint8_t   mPad15[3];
    IWindow_s00dd_4b20*  mpTarget;                                            // +0x18
};
struct IGameObject {
    virtual void v00();                                            // +0x00
    virtual void v01();                                            // +0x04
    PV4_s00dd_4b20 PV_s00dd_4b20                                                         // slots 2..6
    virtual int GetType();                                         // slot 7 (+0x1c)
};
struct IButton {
    PV8_s00dd_4b20                                                            // slots 0..7
    virtual uint32_t GetState();                                   // slot 8 (+0x20)
    virtual void SetState(uint32_t v);                             // slot 9 (+0x24)
    PV_s00dd_4b20                                                             // slot 10
    virtual uint32_t GetGroup();                                   // slot 11 (+0x2c)
    virtual void SetGroup(uint32_t v);                             // slot 12 (+0x30)
};
struct cCommEvent {
    uint32_t pad00[0x0e];                                          // +0x00
    uint32_t mAt38;                                                // +0x38
};
struct cCommManager {
    void CloseCommEvent();                                         // 0x00aea210
    void SetupAudio();                                             // 0x00ae90d0
    void FUN_00aeb720(int commContext, int id);                    // 0x00aeb720
    void FUN_00aebcd0(int index);                                  // 0x00aebcd0
};
__forceinline cCommManager* GetCommManager() { return (cCommManager*)SP::GetCommManager(); }  // 0x00b3d4a0
struct cSPUISpace {
};
struct cSPSimulatorSpaceGame {
    uint32_t pad00[6];                                             // +0x00
    cSPUISpace* mpSpace;                                           // +0x18
};
extern "C" cSPSimulatorSpaceGame* __cdecl SpaceGameGet() throw(...);  // 0x01002bd0
struct cUFOSimulator {
    void FUN_010019a0();                                           // 0x010019a0
};
cUFOSimulator* __cdecl GetUFOSimulator_s00dd_4b20();                          // 0x00ffbe50
struct cAssetView {
    void ShowRelationship(int a, int b);                           // 0x00e35290
};
struct cCivState {
    uint32_t pad00[0x39];                                          // +0x00
    cAssetView* mpAssetView;                                       // +0xe4
};
struct cCivModeStrategy_s00dd_4b20 {
};
struct cSPUIRolloverCivRelationship {
};
struct cTutorialMgrRel {
    uint8_t pad00[0x5a4];                                          // +0x00
    cSPUIRolloverCivRelationship* mpRollover;                      // +0x5a4
};
__forceinline cTutorialMgrRel* TutorialManagerRel() { return (cTutorialMgrRel*)::FUN_010666a0(); }   // 0x010666a0
struct cStarRecordRef {
    int GetCommContext(uint32_t a, uint32_t b, int c, int d);      // 0x00ce6950
};
int __cdecl GetRecorderState();                                    // 0x00435e90
void ClearAttackRequest(void);  // 0x0102d7e0
class cSPUICommScreen_s00dd_4b20 {
public:
    uint32_t pad00[2];                                             // +0x00
    IWindow_s00dd_4b20* mpOwnerWindow;                                        // +0x08
    cSPUILayout_s00dd_4b20* mpLayout;                                         // +0x0c
    uint32_t pad10[5];                                             // +0x10
    IWindow_s00dd_4b20* mpChildWindow;                                        // +0x24
    uint32_t pad28[(0x44 - 0x28) / 4];                             // +0x28
    cString_s00dd_4b20 mDefaultText;                                          // +0x44
    uint32_t pad58[(0xec - 0x58) / 4];                             // +0x58
    string16 mTitle;                                               // +0xec

    const ResourceKey& GetEmpireImageKey(cEmpire* e, bool b);      // 0x00dd2320
    __forceinline bool FUN_00dd21c0(cEmpire* e, const wchar_t** pText)  // 0x00dd21c0
    { return ((SP::cBanRelationText*)this)->GetRelationText((SP::cPlayerEmpire*)e, pText); }
    __forceinline bool FUN_00dd2650(cPlanet* p, const wchar_t** pText)  // 0x00dd2650
    { return ((SP::cSPUICommScreen*)this)->FUN_00dd2650((SP::cCreature*)p, (void**)pText); }
    __forceinline void SetSpeakerText(const wchar_t* text) { ((SP::cSPUICommScreen*)this)->SetSpeakerText((void*)text); }  // 0x00dd2ad0

    void UpdateSpaceInfo(uint32_t a1, uint32_t a2, bool a3, bool a4, bool a5, bool a6, bool a7, bool a8);  // 0x00dd4b20 (cSPUICommScreen::UpdateSpaceInfo)
    bool DoMessage(IWindow_s00dd_4b20* window, UIMessage* msg);               // 0x00dd5160
};
unsigned int ColorRGBToU32(float const *);
// ---- items of slice s00dd4b20 end

// @ 0x00dd1ce0
namespace SP {
tUiKey* __stdcall FUN_00dd1ce0(int mode, int variant)
{
    switch (mode) {
    case 0:
        if ((sKeyInitFlags & 1) == 0) {
            sKeyInitFlags |= 1;
            sSpaceKeys[0].mId = 0x4f2bd27;
            sSpaceKeys[0].mGroup = 0x2f7d0004;
            sSpaceKeys[0].mName = 0x354663b;
            sSpaceKeys[1].mId = 0xbf4a63b8;
            sSpaceKeys[1].mGroup = 0x2f7d0004;
            sSpaceKeys[1].mName = 0x354663b;
            sSpaceKeys[2].mId = 0x24c6341d;
            sSpaceKeys[2].mGroup = 0x2f7d0004;
            sSpaceKeys[2].mName = 0x354663b;
        }
        switch (variant) {
        case 1:
            return &sSpaceKeys[1];
        case 2:
            return &sSpaceKeys[2];
        }
        return &sSpaceKeys[0];
    case 1:
        if ((sKeyInitFlags & 2) == 0) {
            sKeyInitFlags |= 2;
            sGalaxyKeys[0].mId = 0xca3e01b3;
            sGalaxyKeys[0].mGroup = 0x2f7d0004;
            sGalaxyKeys[0].mName = 0x354663b;
            sGalaxyKeys[1].mId = 0x29dab11f;
            sGalaxyKeys[1].mGroup = 0x2f7d0004;
            sGalaxyKeys[1].mName = 0x354663b;
            sGalaxyKeys[2].mId = 0xfd35de13;
            sGalaxyKeys[2].mGroup = 0x2f7d0004;
            sGalaxyKeys[2].mName = 0x354663b;
        }
        switch (variant) {
        case 1:
            return &sGalaxyKeys[1];
        case 2:
            return &sGalaxyKeys[2];
        }
        return &sGalaxyKeys[0];
    default:
        if ((sKeyInitFlags & 4) == 0) {
            sKeyInitFlags |= 4;
            sToolKeys[0].mId = 0x8db5cd1f;
            sToolKeys[0].mGroup = 0x2f7d0004;
            sToolKeys[0].mName = 0x354663b;
        }
        return &sToolKeys[0];
    }
}
}  // namespace SP

struct C_00bf0f40_s00dd1e30 { int FUN_00bf0f40(); };
struct C_00bf1e20_s00dd1e30 { int FUN_00bf1e20(); };
// @ 0x00dd1e30
namespace SP {
uint32_t __stdcall FUN_00dd1e30(tBanState* pState, int unused)
{
    int t1002, t1003, t1004, t1005, t1006, t1007, t1008, t1009, t1010;
    if ((int)pState != 0) {
        switch ((unsigned int)(*(int*)((char*)pState + 88))) {
          case 0:
            t1002 = (-635525442);
            return (uint32_t)(t1002);
          case 9:
            t1002 = (-635525442);
            return (uint32_t)(t1002);
          case 1:
            t1003 = 1678633396;
            return (uint32_t)(t1003);
          case 10:
            t1003 = 1678633396;
            return (uint32_t)(t1003);
          case 2:
            t1004 = 661374802;
            return (uint32_t)(t1004);
          case 11:
            t1004 = 661374802;
            return (uint32_t)(t1004);
          case 3:
            t1005 = (-737817018);
            return (uint32_t)(t1005);
          case 12:
            t1005 = (-737817018);
            return (uint32_t)(t1005);
          case 4:
            t1006 = 875965305;
            return (uint32_t)(t1006);
          case 13:
            t1006 = 875965305;
            return (uint32_t)(t1006);
          case 5:
            t1007 = 2137468077;
            return (uint32_t)(t1007);
          case 14:
            t1007 = 2137468077;
            return (uint32_t)(t1007);
          case 6:
            t1008 = 1169039412;
            return (uint32_t)(t1008);
          case 15:
            t1008 = 1169039412;
            return (uint32_t)(t1008);
          case 7:
            t1009 = 440780321;
            return (uint32_t)(t1009);
          case 16:
            t1009 = 440780321;
            return (uint32_t)(t1009);
          case 8:
            t1010 = 948017572;
            return (uint32_t)(t1010);
          case 18:
            t1010 = 948017572;
            return (uint32_t)(t1010);
        }
        return (uint32_t)((-1099052906));
    }
    switch ((unsigned int)((int)((int(__cdecl*)(...))&FUN_00bef920)((unsigned int)(((int)((C_00bf0f40_s00dd1e30*)(int)unused)->FUN_00bf0f40()))))) {
      case 0:
        switch ((unsigned int)(((int)((C_00bf1e20_s00dd1e30*)unused)->FUN_00bf1e20()))) {
          default:
            return (uint32_t)(1038567929);
          case 2:
            return (uint32_t)((-639482121));
          case 1:
            return (uint32_t)((-635525442));
        }
      case 1:
        switch ((unsigned int)(((int)((C_00bf1e20_s00dd1e30*)unused)->FUN_00bf1e20()))) {
          default:
            return (uint32_t)((-313533683));
          case 2:
            return (uint32_t)(875965305);
          case 1:
            return (uint32_t)(2137468077);
        }
    }
    return (uint32_t)(1595774935);
}
}  // namespace SP

// Property list of the background effect the comm screen shows for an empire (by its archetype)
// or, without an empire, for a civilization.
// @ 0x00dd1f70
namespace SP {
EA::ResourceMan::Key __stdcall GetCommBackgroundKey(cEmpire* pEmpire, ::cCivilization* pCivilization)
{
    if (pEmpire) {
        switch (pEmpire->mArchetype) {
        case 0:
            return EA::ResourceMan::Key(0xf0329031, 0xb1b104, 0);
        case 1:
            return EA::ResourceMan::Key(0x128b5d9, 0xb1b104, 0);
        case 2:
            return EA::ResourceMan::Key(0x210a32f5, 0xb1b104, 0);
        case 3:
            return EA::ResourceMan::Key(0x78c9bfc3, 0xb1b104, 0);
        case 4:
            return EA::ResourceMan::Key(0xcea2087c, 0xb1b104, 0);
        case 5:
            return EA::ResourceMan::Key(0xd7768f78, 0xb1b104, 0);
        case 6:
            return EA::ResourceMan::Key(0xfbd4828b, 0xb1b104, 0);
        case 7:
            return EA::ResourceMan::Key(0x9a1d6482, 0xb1b104, 0);
        case 8:
            return EA::ResourceMan::Key(0xba12eed9, 0xb1b104, 0);
        case 9:
            return EA::ResourceMan::Key(0xf0329031, 0xb1b104, 0);
        case 10:
            return EA::ResourceMan::Key(0x128b5d9, 0xb1b104, 0);
        case 11:
            return EA::ResourceMan::Key(0x210a32f5, 0xb1b104, 0);
        case 12:
            return EA::ResourceMan::Key(0x78c9bfc3, 0xb1b104, 0);
        case 13:
            return EA::ResourceMan::Key(0xcea2087c, 0xb1b104, 0);
        case 14:
            return EA::ResourceMan::Key(0xd7768f78, 0xb1b104, 0);
        case 15:
            return EA::ResourceMan::Key(0xfbd4828b, 0xb1b104, 0);
        case 16:
            return EA::ResourceMan::Key(0x9a1d6482, 0xb1b104, 0);
        case 18:
            return EA::ResourceMan::Key(0x83d35c0e, 0xb1b104, 0);
        default:
            return EA::ResourceMan::Key(0xea286137, 0xb1b104, 0);
        }
    }
    switch (::FUN_00bef920(pCivilization->FUN_00bf0f40())) {
    case 0:
        switch (((cCivilization_s00bf_1ba0*)pCivilization)->FUN_00bf1e20()) {
        case 1:
            return EA::ResourceMan::Key(0xf0329031, 0xb1b104, 0);
        case 2:
            return EA::ResourceMan::Key(0x83d35c0e, 0xb1b104, 0);
        default:
            return EA::ResourceMan::Key(0x626123cc, 0xb1b104, 0);
        }
    case 1:
        switch (((cCivilization_s00bf_1ba0*)pCivilization)->FUN_00bf1e20()) {
        case 1:
            return EA::ResourceMan::Key(0xd7768f78, 0xb1b104, 0);
        case 2:
            return EA::ResourceMan::Key(0xcea2087c, 0xb1b104, 0);
        default:
            return EA::ResourceMan::Key(0x432ef40a, 0xb1b104, 0);
        }
    }
    return EA::ResourceMan::Key(0x958c8d5e, 0xb1b104, 0);
}
}  // namespace SP

// @ 0x00dd21c0
namespace SP {
__declspec(noinline) bool cBanRelationText::GetRelationText(cPlayerEmpire* pEmpire, const wchar_t** pOut)
{
    bool result = false;
    cPlayerEmpire* pPlayerEmpire = (cPlayerEmpire*)GetPlayerEmpire();
    if (!((::cEmpire_s00c3_13c0*)pEmpire)->GetOpenToTrades()) {
        *pOut = mNeutralText.GetText();
    } else if (pEmpire != pPlayerEmpire) {
        uint32_t playerId = pPlayerEmpire->mEmpireId;
        uint32_t id = pEmpire->mEmpireId;
        if (((::RelBook*)RelationshipManager())->GetRel(id, playerId, 0) < 0.0f)
            *pOut = mHostileText.GetText();
        else
            result = true;
    } else {
        result = true;
    }
    return result;
}
}  // namespace SP

// @ 0x00dd2240
namespace SP {
__declspec(noinline) void __stdcall FUN_00dd2240(void* param_1, void* param_2)
{
    IWin* obj = (IWin*)param_1;
    int civ = ((int)((SP::cGameNounManager*)NounManager())->GetPlayerCivilization());
    bool other = civ != (int)param_2;
    obj->pv31(1, other);
    if (other)
    {
        float v = FUN_00bd80d0((int *)param_2);
        IEffectNode* node = (IEffectNode*)obj->pv03(0x10edf11);
        if (node != 0)
        {
            float t = SseClamp(v, 0.0f, 100.0f);
            node->Apply(t);
        }
    }
}
}  // namespace SP

// @ 0x00dd22f0
namespace SP {
void* FUN_00dd22f0()
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        return ((::GlobalUI*)((cAppObj*)::FUN_010666a0())->mpGlobalUI_224)->FindWindowByID((void*)(0x64e7368));
    return 0;
}
}  // namespace SP

// @ 0x00dd2320
namespace SP {
IWin* cSPUICommScreen::FUN_00dd2320(cKindObj* obj, void* other)
{
    if (obj != 0)
    {
        uint32_t AllocRect = gAnimFlags;
        if ((AllocRect & 1) == 0)
        {
            AllocRect |= 1;
            gAnimFlags = AllocRect;
            gAnimTableA[0].a = 0xbf4a63b8; gAnimTableA[0].b = 0x2f7d0004; gAnimTableA[0].c = 0x0354663b;
            gAnimTableA[1].a = 0xc69009ce; gAnimTableA[1].b = 0x2f7d0004; gAnimTableA[1].c = 0x0354663b;
            gAnimTableA[2].a = 0xea3a7080; gAnimTableA[2].b = 0x2f7d0004; gAnimTableA[2].c = 0x0354663b;
            gAnimTableA[3].a = 0x85888400; gAnimTableA[3].b = 0x2f7d0004; gAnimTableA[3].c = 0x0354663b;
            gAnimTableA[4].a = 0xfd35de13; gAnimTableA[4].b = 0x2f7d0004; gAnimTableA[4].c = 0x0354663b;
            gAnimTableA[5].a = 0x29dab11f; gAnimTableA[5].b = 0x2f7d0004; gAnimTableA[5].c = 0x0354663b;
            gAnimTableA[6].a = 0xf9852530; gAnimTableA[6].b = 0x2f7d0004; gAnimTableA[6].c = 0x0354663b;
            gAnimTableA[7].a = 0x2845e1fb; gAnimTableA[7].b = 0x2f7d0004; gAnimTableA[7].c = 0x0354663b;
            gAnimTableA[8].a = 0xb865a25e; gAnimTableA[8].b = 0x2f7d0004; gAnimTableA[8].c = 0x0354663b;
        }
        if ((AllocRect & 2) == 0)
        {
            AllocRect |= 2;
            gAnimFlags = AllocRect;
            gAnimTableB[0].a = 0xbf4a63b8; gAnimTableB[0].b = 0x2f7d0004; gAnimTableB[0].c = 0x0354663b;
            gAnimTableB[1].a = 0xc69009ce; gAnimTableB[1].b = 0x2f7d0004; gAnimTableB[1].c = 0x0354663b;
            gAnimTableB[2].a = 0xea3a7080; gAnimTableB[2].b = 0x2f7d0004; gAnimTableB[2].c = 0x0354663b;
            gAnimTableB[3].a = 0x85888400; gAnimTableB[3].b = 0x2f7d0004; gAnimTableB[3].c = 0x0354663b;
            gAnimTableB[4].a = 0xfd35de13; gAnimTableB[4].b = 0x2f7d0004; gAnimTableB[4].c = 0x0354663b;
            gAnimTableB[5].a = 0x29dab11f; gAnimTableB[5].b = 0x2f7d0004; gAnimTableB[5].c = 0x0354663b;
            gAnimTableB[6].a = 0xf9852530; gAnimTableB[6].b = 0x2f7d0004; gAnimTableB[6].c = 0x0354663b;
            gAnimTableB[7].a = 0x2845e1fb; gAnimTableB[7].b = 0x2f7d0004; gAnimTableB[7].c = 0x0354663b;
            gAnimTableB[8].a = 0x24c6341d; gAnimTableB[8].b = 0x2f7d0004; gAnimTableB[8].c = 0x0354663b;
            gAnimTableB[9].a = 0x3e17e328; gAnimTableB[9].b = 0x2f7d0004; gAnimTableB[9].c = 0x0354663b;
        }
        switch (obj->mKind_58)
        {
        case 0:  return (IWin*)&gAnimTableA[0];
        case 1:  return (IWin*)&gAnimTableA[1];
        case 2:  return (IWin*)&gAnimTableA[2];
        case 3:  return (IWin*)&gAnimTableA[3];
        case 4:  return (IWin*)&gAnimTableA[4];
        case 5:  return (IWin*)&gAnimTableA[5];
        case 6:  return (IWin*)&gAnimTableA[6];
        case 7:  return (IWin*)&gAnimTableA[7];
        case 8:  return (IWin*)&gAnimTableA[8];
        case 9:  return (IWin*)&gAnimTableB[0];
        case 10: return (IWin*)&gAnimTableB[1];
        case 0xb: return (IWin*)&gAnimTableB[2];
        case 0xc: return (IWin*)&gAnimTableB[3];
        case 0xd: return (IWin*)&gAnimTableB[4];
        case 0xe: return (IWin*)&gAnimTableB[5];
        case 0xf: return (IWin*)&gAnimTableB[6];
        case 0x10: return (IWin*)&gAnimTableB[7];
        case 0x12: return (IWin*)&gAnimTableB[8];
        default: return (IWin*)&gAnimTableB[9];
        }
    }

    cPlanetView* pv = (cPlanetView*)other;
    void* a = ((void*)((::cCivilization*)pv)->FUN_00bf0f40());
    void* b = (void *)(FUN_00bef920(a));
    void* c = ((void*)((::cCivilization_s00bf_1ba0*)pv)->FUN_00bf1e20());
    return (IWin*)((void*(__thiscall*)(void*, int, int))SP::FUN_00dd1ce0)(this, (int)b, (int)c);
}
}  // namespace SP

// @ 0x00dd2650
namespace SP {
__declspec(noinline) bool cSPUICommScreen::FUN_00dd2650(cCreature* planet, void** ppText)
{
    bool result = false;
    void* home;
    cCreature* a = (cCreature*)((CPlanet*)planet)->FUN_00c71e30();
    cEmpire_s00dd_2240* empire = (cEmpire_s00dd_2240*)GetPlayerEmpire();
    cInventory* inv = (cInventory*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();

    if (a != 0)
    {
        void* starId = a->mp_84;
        cStarManager_s00dd_2240* sm = (cStarManager_s00dd_2240*)StarManager();
        if (starId == ((void*)((::Obj_s0088_5c90*)sm)->m_885c90()))
        {
            cRelationshipManager_s00dd_2240* rm = (cRelationshipManager_s00dd_2240*)RelationshipManager();
            if (rm->FUN_00d01b50(a->mp_84, empire->mp_84))
            {
                unsigned int starOwnerId = (unsigned int)a->mp_84;
                int u = ((::RelBook*)rm)->GetRelLevel(starOwnerId, (unsigned int)(empire->mp_84), 1);
                if (u == 0 || u == 1)
                    return false;
            }
        }
    }

    if (((cEmpire_s00c3_0cb0*)GetPlayerEmpire())->FUN_00c30cb0() == 0
        && (home = planet->mp_13c) != empire->GetHomePlanet())
        *ppText = (void*)mStr_80.GetText();
    else if (inv->mValue_7f4 == inv->mValue_7f8)
        *ppText = (void*)mStr_a8.GetText();
    else
        result = true;
    return result;
}
}  // namespace SP

// @ 0x00dd2780
namespace SP {
void cSPUICommScreen::FUN_00dd2780(int kind, int count)
{
    if (kind == 2 && count > 0)
        count = 1;
    for (int i = 0; i < count; i++)
    {
        void* r = ((void*(__thiscall*)(void*, int, int))SP::FUN_00dd1ce0)(this, kind, i);
        ((::W1da0*)mpObj30)->AllocRect((EA::ResourceMan::Key*)r);
    }
}
}  // namespace SP

// @ 0x00dd27c0
namespace SP {
void cSPUICommScreen::FUN_00dd27c0()
{
    EA::UTFWin::IWindow* w = mLayout_0c->FindWindowByID(0x4a4504f, true);
    if (w != 0)
    {
        Entry* loc = (Entry*)((cDatabasePackedFile*)SP::GetCommManager())->GetLocation();
        if (loc != 0)
        {
            FUN_00e2e6e0(((SP::cCivData*)loc)->GetColorID(), (tIWindow*)w);
        }
    }
}
}  // namespace SP

// @ 0x00dd2800
namespace SP {
void cSPUICommScreen::FUN_00dd2800(EA::UTFWin::IWindow* parent)
{
    if (mLayout_0c != 0)
        mLayout_0c->SetParentWin(parent, true, 0x5b598fa);
}
}  // namespace SP

// @ 0x00dd2820
namespace SP {
void cSPUICommScreen::FUN_00dd2820()
{
    Entry* loc = (Entry*)((cDatabasePackedFile*)SP::GetCommManager())->GetLocation();
    IWin* piVar5;
    if (loc->IsHomeWorld())
    {
        IWin* p = (IWin*)loc->GetCiv();
        IWin* old = mpObjBc;
        if (p != old)
        {
            if (p) p->AddRef();
            mpObjBc = p;
            if (old) old->Release();
        }
        piVar5 = *(IWin**)((char*)mpObjBc + 0x274);
    }
    else
    {
        uint32_t u = ((SP::cCivData*)loc)->GetColorID();
        int i = ((cStarManager_s00ba_8830*)StarManager())->GetEmpireByID(u);
        IWin* p = (IWin*)((cGameNounManager*)NounManager())->GetCivilizationById(u);
        IWin* old = mpObjBc;
        if (p != old)
        {
            if (p) p->AddRef();
            mpObjBc = p;
            if (old) old->Release();
        }
        piVar5 = i ? (IWin*)((cEmpire_s00dd_2240*)i)->FUN_00bce4c0() : (IWin*)0;
    }
    {
        IWin* old = mpObjC0;
        if (piVar5 != old)
        {
            if (piVar5) piVar5->AddRef();
            mpObjC0 = piVar5;
            if (old) old->Release();
        }
    }

    void* sys = ((IAudioSystem *)EA::Audio::GetSystemAT());
    Vec3 vec;
    const Vec3* p;
    if (sys != 0)
        p = (const Vec3*)((cAudioSystem*)sys)->pv04(0);
    else
    {
        Vec3 tmp = kAudioPos;
        p = &tmp;
    }
    vec.x = p->x; vec.y = p->y; vec.z = p->z;

    if (mpObjBc != 0)
    {
        if (mpObjC0 != 0) mpObjC0->pv12(&vec);
    }
    else
    {
        if (mpObjC0 != 0) mpObjC0->pv09(&vec);
    }

    if (mpObjC0 != 0)
        LogEvent_673a567((void*)0xedf69848, mpObjC0->pv13());

    char* dc = (char*)this + 4;
    void* msg = SP::MessageServer();
    mpMsg_d8 = RenCastPtr<EA::Messaging::Server*>(msg);
    mpMsgDc = RenCastPtr<EA::Messaging::IHandler*>(dc);
    mMsg_e0 = RenCastPtr<unsigned int const*>(&g_15a2b2c);
    mMsg_e4 = 1;
    mMsg_e8 = 0;
    if (msg != 0 && dc != 0)
        ((cMessageServer*)msg)->RegisterHandler(dc, g_15a2b2c);
}
}  // namespace SP

// @ 0x00dd2a10
namespace SP {
void cSPUICommScreen::FUN_00dd2a10()
{
    EA::Messaging::Server* h = mpMsg_d8;
    if (h != 0)
    {
        mpMsg_d8 = 0;
        EA::Messaging::RemoveHandler(h, mpMsgDc, mMsg_e0, mMsg_e4, mMsg_e8);
    }
    if (mpObjC0 != 0)
        FUN_00dd1c50((unsigned int)((void*)0xedf69848), (unsigned int)mpObjC0->pv13());

    if (mpObjBc != 0)
    {
        ((::cCivilization*)mpObjBc)->UpdateCityMusicPosition();
    }
    else
    {
        if (mpObjC0 != 0) mpObjC0->pv10();
    }

    IWin* p = mpObjBc;
    if (p != 0)
    {
        mpObjBc = 0;
        p->Release();
    }
    IWin* q = mpObjC0;
    if (q != 0)
    {
        mpObjC0 = 0;
        q->Release();
    }
}
}  // namespace SP

struct Rect_00dd2ad0 {
    float x1, y1, x2, y2;
    Rect_00dd2ad0(const Rect_00dd2ad0& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    float Width() const { return x2 - x1; }
    void SetWidth(float w) { x2 = w + x1; }
};
// @ 0x00dd2ad0
namespace SP {
__declspec(noinline) void cSPUICommScreen::SetSpeakerText(void* text)
{
    IWin* c = mpComm_28;
    IWin* edi = c ? (IWin*)c->pv03(0xf15f4bd) : 0;

    mpComm_28->pv32(text);

    {
        Rect_00dd2ad0 t = (*(const Rect_00dd2ad0*)mTextScroll_20->pv13());
        Rect_00dd2ad0 r = (*(const Rect_00dd2ad0*)mpComm_28->pv13());
        r.SetWidth(t.Width());
        mpComm_28->pv24(&r);
    }
    mpComm_28->pv25(0.0f, 0.0f);
    edi->pv07(1);
    FUN_00807690(mpObj1c, 1);

    {
        Rect_00dd2ad0 t = (*(const Rect_00dd2ad0*)mTextScroll_20->pv13());
        Rect_00dd2ad0 r = (*(const Rect_00dd2ad0*)mpComm_28->pv13());
        r.SetWidth(t.Width());
        mpComm_28->pv24(&r);
    }
    mpComm_28->pv25(0.0f, 0.0f);
    edi->pv07(1);
    FUN_00807690(mpObj1c, 1);

}
}

  // namespace SP

namespace SP {
struct IWin_00dd2c60 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07)
    PV(08) PV(09) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
    virtual void pv31(int a, void* b);
    virtual void pv32(void* a);
};
}  // namespace SP

// @ 0x00dd2c60
namespace SP {
void cSPUICommScreen::FUN_00dd2c60(int index, void* a, void* b)
{
    SList* begin;
    SList* local;
    mpObj24->pv52(&begin);
    int i = 0;
    SList* cur = *(SList**)mpObj24->pv51(&local);
    for (; cur != begin; cur = cur->mpNext, i++)
    {
        if (i == index)
        {
            IWin_00dd2c60* node = (IWin_00dd2c60*)(g_listNodeOffset + (uint32_t)cur);
            node->pv32(a);
            node->pv31(2, b);
            return;
        }
    }
}
}  // namespace SP

// @ 0x00dd2cf0
namespace SP {
void cSPUICommScreen::GetMainCreatureScreen()
{
    mLayout_0c->FindWindowByID(0x3619a7e, 1);
}
}  // namespace SP

// @ 0x00dd2d00
namespace SP {
void cSPUICommScreen::FUN_00dd2d00()
{
    EA::UTFWin::IWindow* w = mLayout_0c->FindWindowByID(-1, true);
    EA::UTFWin::IWindow* parent = w->GetParent();
    parent->ChildToFront(w);
}
}  // namespace SP

// @ 0x00dd2d30
namespace SP {
__declspec(noinline) void cSPUICommScreen::UpdateResponseButtonClipping()
{
    if (mpObj24 == 0) return;
    IWin* o = mpObj18;
    if (o == 0 || o->pv04() == 0) return;

    float rect[4];
    SPUIHelpers_GetBoundingScreenRect_00808d20(rect, (UIWindowInterface*)(mpObj18->pv04()), 0);

    SList* begin;
    SList* local;
    mpObj24->pv52(&begin);
    SList* cur = *(SList**)mpObj24->pv51(&local);
    if (cur == begin) return;

    do
    {
        float r2[4];
        IWin* node = (IWin*)(g_listNodeOffset + (uint32_t)cur);
        SPUIHelpers_GetBoundingScreenRect_00808d20(r2, (UIWindowInterface*)node, 0);

        bool vis;
        if (rect[0] >= r2[2] || r2[0] >= rect[2] || rect[1] >= r2[3] || r2[1] >= rect[3])
        {
            r2[3] = 0.0f; r2[1] = 0.0f; r2[2] = 0.0f; r2[0] = 0.0f;
            vis = false;
        }
        else
        {
            if (!(r2[0] > rect[0])) r2[0] = rect[0];
            if (!(r2[1] > rect[1])) r2[1] = rect[1];
            if (!(rect[2] > r2[2])) r2[2] = rect[2];
            if (!(rect[3] > r2[3])) r2[3] = rect[3];
            vis = true;
        }
        node->pv31(0x10, !vis);
        cur = cur->mpNext;
    } while (cur != begin);
}
}  // namespace SP

// @ 0x00dd2e80
namespace SP {
void cSPUICommScreen::Show()
{
    if (mbShown_40 != 0) return;

    ((cUIHints*)SP::HintManager())->SetEnabled(0, 1);
    EA::UTFWin::IWindow* commWindow = mLayout_0c->FindWindowByID(0x1c3bb0c, true);
    if (commWindow == 0) return;

    mbShown_40 = 1;
    cEffectsManager* em = (cEffectsManager*)SP::EffectsManager();
    if (mpButtons_2c != 0)
    {
        IWin* t = mpButtons_2c;
        mpButtons_2c = 0;
        t->Release();
    }
    if (em->AddEffect(0x4c4ba0a9, 0, (void**)&mpButtons_2c))
        ((IEffectWin*)mpButtons_2c)->SetVisible(0);

    ((IWin*)SP::TextureManager_0067ddc0())->pv16();
    ((IShadowWorldIface*)SP::TextureManager_0067ddc0())->pv10(0);

    SP::eGameMode mode = SP::GetCurrentGameMode();
    void* win = 0;
    if (mode == SP::kSpaceMode)
    {
        win = ((::GlobalUI*)((cAppObj*)::FUN_010666a0())->mpGlobalUI_224)->FindWindowByID((void*)(0x5e66e88));
        ((cSPUISpace_s0106_78e0*)::FUN_010666a0())->FUN_01068330();
    }
    else if (mode == SP::kCivMode)
    {
        win = ((cCivModeB*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetSporeGuideStringTable())->FUN_00ce8db0();
    }

    if (mLayout_0c != 0)
        mLayout_0c->SetParentWin((EA::UTFWin::IWindow*)win, true, 0x5b598fa);

    if (Timeline() != 0)
        ((SP::cUIMissionCardPanel*)Timeline())->SetCardsVisibility(false);

    ((cRelationsStrip*)VignetteManager())->FUN_00e2f270(1);

    commWindow->SetFlag(1, true);

    EA::UTFWin::IWindow* w = mLayout_0c->FindWindowByID(0x5e4e5f8, true);
    if (w != 0) w->SetFlag(1, true);
    w = mLayout_0c->FindWindowByID(0x5e4e5f0, true);
    if (w != 0) w->SetFlag(1, true);
    w = mLayout_0c->FindWindowByID(0x6429c80, true);
    if (w != 0) w->SetFlag(1, true);
    w = mLayout_0c->FindWindowByID(0x5e3c090, true);
    if (w != 0) w->SetFlag(1, false);

    void* out2 = 0;
    cEffectsManager* em2 = (cEffectsManager*)SP::EffectsManager();
    if (out2 != 0)
    {
        IWin* t = (IWin*)out2;
        out2 = 0;
        t->Release();
    }
    if (em2->AddEffect(0x3d6f608, 0, &out2))
        ((IEffectWin*)out2)->SetVisible(0);

    cEffectsManager* em3 = (cEffectsManager*)SP::EffectsManager();
    if (mScrollRoot_10 != 0)
    {
        IWin* t = mScrollRoot_10;
        mScrollRoot_10 = 0;
        t->Release();
    }
    if (em3->AddEffect(0x3d6f60b, 0, (void**)&mScrollRoot_10))
        ((IEffectWin*)mScrollRoot_10)->SetVisible(0);

    FUN_00dd2820();

    if (out2 != 0)
        ((IWin*)out2)->Release();
}
}  // namespace SP

// @ 0x00dd30d0
void CommScreenView::Hide()
{
    if (mbShown40 != 0) {
        ((cUIHints*)SP::HintManager())->SetEnabled(1, 1);

        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            ((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01068300();
        }

        if (SP::Timeline() != 0) {
            ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(true);
        }

        ((cUIWindow*(__stdcall*)(int))SP::VignetteManager)(0)->FUN_00e2f270();

        mpCity = 0;

        cUIWindow* w = mpLayout->FindWindowByID(0x5e4e5f8, 1);
        if (w != 0) w->SetState(1, 0);
        w = mpLayout->FindWindowByID(0x5e4e5f0, 1);
        if (w != 0) w->SetState(1, 0);
        w = mpLayout->FindWindowByID(0x6429c80, 1);
        if (w != 0) w->SetState(1, 0);

        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            cUIWindow* g = ((cUIWindow*)((::GlobalUI*)((cGlobalUI*)FUN_010666a0())->mpFinder224)->FindWindowByID((void*)(0x64e7368)));
            if (g != 0) g->v10()->SetState(1, 0);
        }

        w = mpLayout->FindWindowByID(0x1c3bb0c, 1);
        if (w != 0) {
            mbShown40 = 0;
            w->SetState(1, 0);

            if (mp2c != 0) {
                mp2c->FUN_000c(1);
                if (mp2c != 0) {
                    cUIWindow* old = mp2c;
                    mp2c = 0;
                    old->Release();
                }
            }

            if (mp10 != 0) {
                mp10->FUN_000c(0);
                if (mp10 != 0) {
                    cUIWindow* old = mp10;
                    mp10 = 0;
                    old->Release();
                }
            }

            ((cUIWindow*)SP::TextureManager_0067ddc0())->FUN_0044();

            ((SP::cSPUICommScreen*)this)->FUN_00dd2a10();

            cUIWindowPtr effect;
            cUIWindow* mgr = (cUIWindow*)SP::EffectsManager();
            if (mgr->FUN_002c(0x3d6f60f, 0, effect.GetPtrRef())) {
                effect.mPtr->FUN_0008(0);
            }
        }
    }
}

// A window's area, copied one side at a time: x left, y top, z right, w bottom.
struct WindowArea : Vector4 {
    WindowArea(float left, float top, float right, float bottom) { x = left; y = top; z = right; w = bottom; }
    WindowArea(const Vector4& area) { x = area.x; y = area.y; z = area.z; w = area.w; }
    WindowArea& operator=(const Vector4& area) { x = area.x; y = area.y; z = area.z; w = area.w; return *this; }
};
static __forceinline float Width(const Vector4& area) { return area.z - area.x; }
static __forceinline float Height(const Vector4& area) { return area.w - area.y; }
static __forceinline void SetArea(cUIWindow* window, const Vector4& area) { window->SetPos(&area); }

// @ 0x00dd32a0
// Stacks the answers in the list, as wide as the list's frame, and makes the list as tall as they are.
void CommScreenView::LayoutCommButtons()
{
    const WindowArea frame = *mp18->GetPos();
    WindowArea area = *mp24->GetPos();
    area.z = Width(frame) + area.x;
    mp24->SetPos(&area);
    mp24->SetSub(0.0f, 0.0f);

    cListNode* const end = (cListNode*)&mList;
    float height = 0.0f;
    for (cListNode* node = end->mpNext; node != end; node = node->mpNext) {
        cUIWindow* const button = node->mpObj;
        cUIWindow* const window = button->v10();
        SetArea(window, WindowArea(0.0f, 0.0f, Width(frame), 18.0f));
        button->v14(1);
        height = height + Height(WindowArea(*window->GetPos())) + 2.0f;
    }
    area.w = area.y + height;
    mp24->SetPos(&area);
    mp24->SetSub(0.0f, 0.0f);
    FUN_00807690(mp14, 1);

    area.z = area.x + Width(WindowArea(*mp18->GetPos()));
    height = 0.0f;
    for (cListNode* node = end->mpNext; node != end; node = node->mpNext) {
        cUIWindow* const button = node->mpObj;
        cUIWindow* const window = button->v10();
        WindowArea buttonArea = *window->GetPos();
        buttonArea.z = Width(area) + buttonArea.x;
        window->SetPos(&buttonArea);
        window->SetSub(0.0f, height);
        button->v14(1);
        buttonArea = *window->GetPos();
        buttonArea.z = Width(area) + buttonArea.x;
        window->SetPos(&buttonArea);
        height = height + Height(buttonArea) + 2.0f;
    }
    area.w = area.y + height;
    mp24->SetPos(&area);
    mp24->SetSub(0.0f, 0.0f);
    FUN_00807690(mp14, 1);
    UpdateResponseButtonClipping();
}

struct il2c_vc0_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_gm6_s00dd35c0 { void m(unsigned int); };
typedef void (il2c_gm6_s00dd35c0::*il2c_gp6_s00dd35c0)(unsigned int);
struct il2c_vc7_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc8_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc9_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc10_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc11_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc12_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc13_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc14_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc15_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc16_s00dd35c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct C_00bf0f40_s00dd35c0 { int FUN_00bf0f40(); };
struct C_00bf1e20_s00dd35c0 { int FUN_00bf1e20(); };
struct C_00e5c780_s00dd35c0 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00dd35c0
void CommScreenView::SetCivilizationInfo(cCity* city)
{
    int x4;
    int t1002, t1006, t1054, t1061;
    int v_l4;
    int t1082;
    int t1090;
    int t1095;
    int t1098;
    int t1099;
    int t1106;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1116;
    int t1117;
    int t1120;
    int t1124;
    int t1125;
    int t1129;
    int t1131;
    int t1132;
    int t1136;
    int t1141;
    int t1142;
    int t1145;
    int t1151;
    int t1152;
    unsigned char t1157;
    int t1159;
    int t1165;
    int t1166;
    unsigned char t1171;
    int t1173;
    int t1179;
    int t1180;
    unsigned char t1184;
    int t1187;
    t1002 = (int)city;
    t1006 = (int)this;
    *(int*)&mpCity = t1002;
    ((il2c_vc0_s00dd35c0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(98562200, true)))->s31(1, 0);
    ((il2c_vc1_s00dd35c0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(98891640, true)))->s31(1, 0);
    ((il2c_vc2_s00dd35c0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(98891656, true)))->s31(1, 0);
    ((il2c_vc3_s00dd35c0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(98891632, true)))->s31(1, 0);
    t1054 = (int)((il2c_vc4_s00dd35c0*)((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(72356386, true)))->s4();
    t1061 = (int)((il2c_vc5_s00dd35c0*)t1054)->s60(76776168, 1);
    v_l4 = ((int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(99483528, true));
    *(int*)&(x4) = (int)((int(__cdecl*)(...))&FUN_00bef920)((unsigned int)(((int)((C_00bf0f40_s00dd35c0*)t1002)->FUN_00bf0f40())));
    t1082 = ((int (__thiscall*)(void*, unsigned int, unsigned int))SP::FUN_00dd1ce0)((void*)t1006, (unsigned int)x4, (unsigned int)((int)((C_00bf1e20_s00dd35c0*)t1002)->FUN_00bf1e20()));
    SetImageFromKey((void*)v_l4, (const void*)t1082);
    t1090 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(103035488, true);
    *(int*)&(x4) = t1090;
    if (t1090 != 0) {
        v_l4 = *(int*)t1090;
        t1095 = (int)ColorRGBToU32((float const *)(t1002 + 196));
        t1098 = v_l4;
        t1099 = (int)x4;
        (((il2c_gm6_s00dd35c0*)(t1099))->*(*(il2c_gp6_s00dd35c0*)&(*(int*)((char*)t1098 + 172))))((unsigned int)(t1095));
    }
    t1106 = t1061;
    ((il2c_vc7_s00dd35c0*)t1106)->s31(1, 1);
    t1110 = (int)&x4;
    t1111 = (int)&v_l4;
    t1112 = t1002 + 68;
    *(int*)&(x4) = 1;
    t1113 = (int)((C_00e5c780_s00dd35c0*)t1112)->FUN_00e5c780((unsigned int)t1111, (unsigned int)t1110);
    t1116 = *(int*)t1113;
    t1117 = *(int*)((char*)t1116 + 20);
    t1120 = t1061;
    ((il2c_vc8_s00dd35c0*)t1120)->s32(t1117);
    t1124 = t1002 + 196;
    t1125 = (int)ColorRGBToU32((float const *)t1124);
    t1129 = t1125;
    t1131 = t1054;
    t1132 = (int)((il2c_vc9_s00dd35c0*)t1131)->s60(47133260, 1);
    t1136 = t1132;
    ((il2c_vc10_s00dd35c0*)t1136)->s23(t1129);
    t1141 = t1002;
    t1142 = (int)((C_00bf0f40_s00dd35c0*)t1141)->FUN_00bf0f40();
    t1145 = (int)((int(__cdecl*)(...))&FUN_00bef920)((unsigned int)(t1142));
    t1151 = t1054;
    t1152 = (int)((il2c_vc11_s00dd35c0*)t1151)->s60(47132464, 1);
    t1157 = (unsigned char)(t1145 == 2);
    t1159 = t1152;
    ((il2c_vc12_s00dd35c0*)t1159)->s31(1, (unsigned char)t1157);
    t1165 = t1054;
    t1166 = (int)((il2c_vc13_s00dd35c0*)t1165)->s60(47132468, 1);
    t1171 = (unsigned char)(t1145 == 1);
    t1173 = t1166;
    ((il2c_vc14_s00dd35c0*)t1173)->s31(1, (unsigned char)t1171);
    t1179 = t1054;
    t1180 = (int)((il2c_vc15_s00dd35c0*)t1179)->s60(47132472, 1);
    t1184 = (unsigned char)(t1145 == 0);
    t1187 = t1180;
    ((il2c_vc16_s00dd35c0*)t1187)->s31(1, (unsigned char)t1184);
    ((void (__thiscall*)(void*, unsigned int, unsigned int))SP::FUN_00dd2240)((void*)t1006, (unsigned int)((int)((cSPUILayout*)(int)mpLayout)->FindWindowByID(77877327, true)), (unsigned int)t1002);
    return;
}

// @ 0x00dd3810
void CommScreenView::SetCityInfoForWindow(cCity* city)
{
    cUIWindow* main = mpLayout->FindWindowByID(0x4501222, 1)->v10();
    cUIWindow* img  = mpLayout->FindWindowByID(0x5edff88, 1);

    bool shown = (city != 0);
    main->SetState(1, shown);

    if (shown) {
        cCity* civ = mpCity = city->GetCivilization();

        int keyIcon = FUN_00bef920(((cCivilization*)civ)->FUN_00bf0f40());
        int keyName = ((cCivilization_s00bf_1ba0*)civ)->FUN_00bf1e20();
        SetImageFromKey(img, ((int(__thiscall*)(void*, int, int))SP::FUN_00dd1ce0)(this, keyIcon, keyName));

        cUIWindow* colorWin = mpLayout->FindWindowByID(0x6243260, 1);
        if (colorWin != 0) {
            colorWin->FUN_00ac(ColorRGBToU32((const float*)((cCity_s00bd_91e0*)city)->GetCivilizationData()));
        }

        mpLayout->FindWindowByID(0x5dff098, 1)->SetState(1, 0);
        mpLayout->FindWindowByID(0x5e4f778, 1)->SetState(1, 0);
        mpLayout->FindWindowByID(0x5e4f788, 1)->SetState(1, 0);
        mpLayout->FindWindowByID(0x5e4f770, 1)->SetState(1, 0);

        cUIWindow* panel = main->vF0(0x49382e8, 1);
        panel->SetState(1, 1);

        panel->SetText((const void*)mpCity->mTree44.find(1)->mValue);

        unsigned int color = ColorRGBToU32(((cCity_s00bd_91e0*)city)->GetCivilizationData());
        main->vF0(0x2cf324c, 1)->FUN_005c(color);

        cUIWindow* last = mpLayout->FindWindowByID(0x4a4504f, 1);
        if (last != 0) {
            FUN_00dd2240(last, mpCity);
        }
    }
}

__forceinline void CommScreenView::SendSlotMessage(unsigned int id, void* value)
{
    MsgBasicRC5_s00dd_30d0 msg;
    msg.mId = id;
    msg.mData[0].mValue = (unsigned int)value;
    msg.mRCFlags = 0;
    msg.mData[1].mValue = 0xffffffff;
    EA::Messaging::GetServer()->MessageSend(msg.mId, &msg, 0);
    msg.Destruct();
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00dd3a00 {
    unsigned int mData[12];
    MessageData_00dd3a00() { mData[10] = 0; }
};
struct AtomicInt_00dd3a00 {
    volatile long mnValue;
    AtomicInt_00dd3a00(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00dd3a00 {
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00dd3a00 mnRefCount;   // +0x04
    MessageInterface_00dd3a00() : mnRefCount(0) {}
};
struct SlotMessage_00dd3a00 : MessageData_00dd3a00, MessageInterface_00dd3a00 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00dd3a00() : mField38(0) {}
    ~SlotMessage_00dd3a00();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_00dd3a00 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_00dd3a00* message, int flags);   // +0x14
};
struct Window_00dd3a00 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(unsigned int type);   // +0x0c
};

// @ 0x00dd3a00
void CommScreenView::SetSourceAndTarget(cUIWindow* source, cCity* target)
{
    cCity* const civilization = source ? (cCity*)((Window_00dd3a00*)source)->Cast(0x901f1362) : 0;
    cCity* const city = source ? (cCity*)((Window_00dd3a00*)source)->Cast(0xee9b2232) : 0;
    mpLayout->FindWindowByID(0x4501222, 1);

    if (civilization) {
        SetCivilizationInfo(civilization);
        SlotMessage_00dd3a00 message;
        message.mData[10] = 0x58b8f28;
        message.mData[0] = (unsigned int)civilization;
        message.mData[2] = 0xffffffff;
        ((MessageServer_00dd3a00*)EA::Messaging::GetServer())->Post(message.mData[10], &message, 0);
    } else if (city) {
        SetCityInfoForWindow(city);
        SlotMessage_00dd3a00 message;
        message.mData[10] = 0x58b8189;
        message.mData[0] = (unsigned int)city;
        message.mData[2] = 0xffffffff;
        ((MessageServer_00dd3a00*)EA::Messaging::GetServer())->Post(message.mData[10], &message, 0);
    }

    if (target && (!city || target != city) && (!civilization || target->GetCivilization() != civilization)) {
        SlotMessage_00dd3a00 message;
        message.mData[10] = 0x58b817b;
        message.mData[0] = (unsigned int)target;
        message.mData[2] = 0xffffffff;
        ((MessageServer_00dd3a00*)EA::Messaging::GetServer())->Post(message.mData[10], &message, 0);
    }
}

// @ 0x00dd3b60
CommScreenView::~CommScreenView()
{
    _ReadWriteBarrier();   // retail keeps the two vptr stores at the very top
    if (((int)(((char*)mpArrayF4 - (char*)mpArrayEc) & 0xfffffffe) > 2)
        && mpArrayEc != 0) {
        operator delete[](mpArrayEc);
    }

    if (mHandlerD8 != 0) {
        int id = mHandlerD8;
        mHandlerD8 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)mHandlerDc, (unsigned int const*)mHandlerE0, mHandlerE4, mHandlerE8);
    }
    if (mHandlerC4 != 0) {
        int id = mHandlerC4;
        mHandlerC4 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)mHandlerC8, (unsigned int const*)mHandlerCc, mHandlerD0, mHandlerD4);
    }

    if (mpC0 != 0) mpC0->Release();
    if (mpBc != 0) mpBc->Release();

    mStrA8.Destroy();
    mStr94.Destroy();
    mStr80.Destroy();
    mStr6c.Destroy();
    mStr58.Destroy();
    mStr44.Destroy();

    ((list_0075f3f0*)&mList)->clear_0075f3f0();

    if (mp30 != 0) mp30->Release();
    if (mp2c != 0) mp2c->Release();
    if (mp28 != 0) mp28->Release();
    if (mp24 != 0) mp24->Release();
    if (mp20 != 0) mp20->Release();
    if (mp1c != 0) mp1c->Release();
    if (mp18 != 0) mp18->Release();
    if (mp14 != 0) mp14->Release();
    if (mp10 != 0) mp10->Release();
    if (mpLayout != 0) mpLayout->FUN_0008();
}

// @ 0x00dd3d30
void CommScreenView::Shutdown()
{
    if (mbShown40 != 0) {
        Hide();
    }

    if (mHandlerC4 != 0) {
        int id = mHandlerC4;
        mHandlerC4 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)mHandlerC8, (unsigned int const*)mHandlerCc, mHandlerD0, mHandlerD4);
    }
    if (mHandlerD8 != 0) {
        int id = mHandlerD8;
        mHandlerD8 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)mHandlerDc, (unsigned int const*)mHandlerE0, mHandlerE4, mHandlerE8);
    }

    cListNode* head = (cListNode*)&mList;
    ((list_0075f3f0*)&mList)->clear_0075f3f0();
    head->mpNext = head;
    head->mpPrev = head;
    mpCity = 0;
    _ReadWriteBarrier();   // retail loads [this+0x24] only after the store above

    {
        cUIWindow* p = mp24;
        if (p != 0) { mp24 = 0; p->Release(); }
    }
    {
        cUIWindow* p = mp28;
        if (p != 0) { mp28 = 0; p->Release(); }
    }

    FUN_008076f0(mp14);
    {
        cUIWindow* p = mp14;
        if (p != 0) { mp14 = 0; p->Release(); }
    }
    {
        cUIWindow* p = mp18;
        if (p != 0) { mp18 = 0; p->Release(); }
    }
    FUN_008076f0(mp1c);
    {
        cUIWindow* p = mp1c;
        if (p != 0) { mp1c = 0; p->Release(); }
    }
    {
        cUIWindow* p = mp20;
        if (p != 0) { mp20 = 0; p->Release(); }
    }

    if (mp30 != 0) {
        ((C20Obj*)mp30)->clear();
        cUIWindow* p = mp30;
        if (p != 0) { mp30 = 0; p->Release(); }
    }

    if (mpLayout != 0) {
        ((cSPUILayout*)mpLayout)->SetParentWin(0, true, 0x5b598fa);
        ((cSPUILayout*)mpLayout)->Shutdown(1);
        cSPUILayout_s00dd_30d0* p = mpLayout;
        if (p != 0) { mpLayout = 0; p->FUN_0008(); }
    }

    if (mp10 != 0) {
        mp10->FUN_000c(0);
        cUIWindow* p = mp10;
        if (p != 0) { mp10 = 0; p->Release(); }
    }

    if (mp2c != 0) {
        mp2c->FUN_000c(0);
        cUIWindow* p = mp2c;
        if (p != 0) { mp2c = 0; p->Release(); }
    }
}

struct S8_00dd3ed0;
struct S9_00dd3ed0;
struct Float2_s00dd3ed0 { float m0; float m1; __forceinline Float2_s00dd3ed0(float p0, float p1) { m0 = p0; m1 = p1; } Float2_s00dd3ed0(const Float2_s00dd3ed0&); };
struct ResponseIf_s00dd3ed0_3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct ResponseIf_s00dd3ed0_5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct ResponseIf_s00dd3ed0_10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct ResponseIf_s00dd3ed0_11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct ResponseIf_s00dd3ed0_12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct ResponseIf_s00dd3ed0_13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct ResponseIf_s00dd3ed0_14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct ResponseIf_s00dd3ed0_15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(float, float, float, float);
};
struct ResponseIf_s00dd3ed0_16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct ResponseIf_s00dd3ed0_20 {
    virtual void s0();
};
struct ResponseIf_s00dd3ed0_21 {
    virtual void s0();
};
struct ResponseIf_s00dd3ed0_22 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct ListClear_s00dd3ed0 {
    __forceinline void f() {
        ((list_0075f3f0*)this)->clear_0075f3f0();
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};
struct RefSlot_s00dd3ed0 {
    __forceinline void f(int t1032) {
        int t1163;
        if ((int)this != (int)0) {
            *(int*)((char*)((int)this)) = (int)(t1032);
            t1163 = (int)(t1032);
            ((ResponseIf_s00dd3ed0_21*)(t1163))->s0();
        }
    }
};

struct ResponseView_s00dd3ed0 {
    char pad_0[24];
    S8_00dd3ed0* f_18;
    char pad_1c[8];
    S9_00dd3ed0* f_24;
    char pad_28[12];
    int f_34;
};
struct S2_00dd3ed0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S3_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(int);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32();
    virtual void v33(int);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual int v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S5_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S6_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
};
struct S7_00dd3ed0 {
    char pad_0[4];
    int f_4;
};
struct S8_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13();
};
struct S9_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(int);
    virtual void v55(); virtual void v56();
    virtual void v57();
};
// @ 0x00dd3ed0
int cSPUICommScreen_s00ae8390::SetResponseCount(int arg1)
{
    ResponseView_s00dd3ed0* self = (ResponseView_s00dd3ed0*)this;
    int t66;
    S6_00dd3ed0* obj1;
    self->f_24->v57();
    ((ListClear_s00dd3ed0*)&self->f_34)->f();
    S2_00dd3ed0* obj2 = (S2_00dd3ed0*)self->f_18->v13();
    float f1 = obj2->f_0;
    float f2 = obj2->f_8;
    if (arg1 > 0) {
        int buf1[10];
        float f3 = f2 - f1;
        t66 = arg1;
        do {
            float buf2[4];
            float f4 = 0.0f;
            int r1 = ((int(__cdecl*)(void*, int, int, Float2_s00dd3ed0, int))&SPUIHelpers_SetButtonImages)(&gButtonImages, 1, 0, Float2_s00dd3ed0(f4, f4), 0);
            S3_00dd3ed0* obj3 = (S3_00dd3ed0*)((ResponseIf_s00dd3ed0_3*)r1)->s4();
            obj3->v21(78911444);
            float f5 = 0.0f;
            buf2[0] = f5;
            buf2[1] = f5;
            float f6 = f3;
            int n1 = (int)&buf2;
            buf2[2] = f6;
            float f7 = 18.0f;
            S3_00dd3ed0* obj4 = obj3;
            ResponseIf_s00dd3ed0_5* __restrict rq1 = (ResponseIf_s00dd3ed0_5*)obj3;
            buf2[3] = f7;
            rq1->s24(n1);
            obj3->v31(1, 1);
            obj3->v65((int)this);
            self->f_24->v54((int)obj3);
            obj3->v33(1365443661);
            ((ResponseIf_s00dd3ed0_10*)r1)->s19(0, -19456);
            ((ResponseIf_s00dd3ed0_11*)r1)->s19(1, -8421505);
            int n2 = 2;
            ((ResponseIf_s00dd3ed0_12*)r1)->s19(n2, -19456);
            ((ResponseIf_s00dd3ed0_13*)r1)->s19(3, -19456);
            ((ResponseIf_s00dd3ed0_14*)r1)->s19(7, -19456);
            ((ResponseIf_s00dd3ed0_15*)r1)->s21(2.0f, 2.0f, 2.0f, 2.0f);
            float f8 = 0.0f;
            int* obj5 = (int*)&buf1;
            *&buf1[2] = 3;
            *(float*)&buf1[3] = f8;
            *(float*)&buf1[4] = f8;
            *&buf1[9] = 0;
            ((::ShadowDesc*)obj5)->SetMode2(n2);
            *(float*)&buf1[7] = 0.0003f;
            *(float*)&buf1[8] = 0.5f;
            float f9 = 2.0f;
            *&buf1[1] = n2;
            *&buf1[0] = n2;
            *(float*)&buf1[6] = f9;
            *(float*)&buf1[5] = f9;
            ((ResponseIf_s00dd3ed0_16*)r1)->s27((int)&buf1);
            S5_00dd3ed0* obj6 = (S5_00dd3ed0*)obj3->v42();
            if (obj6 != 0) {
                obj1 = (S6_00dd3ed0*)obj6->v3(272374024);
            } else {
                obj1 = 0;
            }
            obj1->v7(n2);
            ((ResponseIf_s00dd3ed0_20*)r1)->s0();
            S7_00dd3ed0* obj7 = (S7_00dd3ed0*)self->f_34;
            int r2 = (int)operator new[](12, (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
            ((RefSlot_s00dd3ed0*)(r2 + 8))->f(r1);
            *(int*)r2 = (int)obj7;
            *(int*)((char*)r2 + 4) = obj7->f_4;
            *(int*)obj7->f_4 = r2;
            obj7->f_4 = r2;
            arg1 = ((ResponseIf_s00dd3ed0_22*)r1)->s1();
            --t66;
        } while (t66 != 0);
    }
    return arg1;
}

// @ 0x00dd4150
cSPUICommScreen_s00ae8390* __fastcall ConstructCommScreen(cSPUICommScreen_s00ae8390* self)
{
    self->mHandlerSub.mpVtbl = g_13eb394;    // transient base-class vtable
    self->vtbl = (void*)g_147cd8c;
    self->mHandlerSub.mpVtbl = (void*)g_147cd84;
    self->mHandlerSub.mF08 = 0;
    self->mLayout.p = 0;
    self->pad10 = 0;
    self->mScrollHolder.p = 0;
    self->mTextScrollRoot.p = 0;
    self->mButtonsHolder.p = 0;
    self->mButtonsRoot.p = 0;
    self->mTextRoot.p = 0;
    self->mButtonsList.p = 0;
    self->pad2c = 0;
    self->mPreload.p = 0;
    _ReadWriteBarrier();

    void** pHead = &self->mButtonList.mp[0];
    pHead[0] = pHead;
    pHead[1] = pHead;

    cStringCtor(SetScreenClosed(self, &self->mStr[0]));
    cStringCtor(&self->mStr[1]);
    cStringCtor(&self->mStr[2]);
    cStringCtor(&self->mStr[3]);
    cStringCtor(&self->mStr[4]);
    cStringCtor(&self->mStr[5]);

    self->mFbc = 0;
    self->mCommButtons = 0;
    self->mHandler.mpServer = 0;
    self->mHandler.mpHandler = 0;
    self->mHandler.mpIdArray = 0;
    self->mHandler.mnIdArrayCount = 0;
    self->mHandler.mnPriority = 0;
    self->mFd8[0] = 0;
    self->mFd8[1] = 0;
    self->mFd8[2] = 0;
    self->mFd8[3] = 0;
    self->mFd8[4] = 0;
    _ReadWriteBarrier();

    self->mFec = (const void*)gEmptyString16;
    self->mFf0 = (const void*)gEmptyString16;
    self->mFf4 = (const void*)g_1667bae;

    return self;
}

// @ 0x00dd4260
void cSPUICommScreen_s00ae8390::Init(const void* key)
{
    if (mLayout.p != 0)
        ((CommScreenView*)this)->Shutdown();

    mLayout = (cSPUILayout_s00dd_3ed0*)new ("UI", 0, 0, 0, 0) ::cSPUILayout;
    mLayout->Init(key, true, 0x5b598fa);
    mOpen = false;

    mPreload = new ("UI", 0, 0, 0, 0) cTexturePreload(-1);

    {
        uint32_t ids[6] = { 0x57df5ca, 0x57df5c8, 0x57df5c9, 0x5e51d28, 0x5e51d30, 0x1c3bb0c };
        for (uint32_t i = 0; i < 6; ++i) {
            IWindow* w = mLayout->FindWindowByID(ids[i], true);
            if (w)
                w->AddWinProc(this);
        }
    }

    IWindow* main = mLayout->FindWindowByID(0x1c3bb0c, true);
    const Rect& r = main->GetRealArea();
    Rect rc;
    rc.x1 = r.x1;
    rc.y1 = r.y1;
    rc.x2 = r.x2;
    float h = r.y2 - rc.y1;
    if (h > 768.0f)
        h = 768.0f;
    rc.y2 = h;
    float w43 = h * 1.3333334f;
    rc.y1 = 0.0f;
    rc.x1 = 0.0f;
    rc.x2 = w43;
    main->SetLayoutArea(rc);

    IWindow* parent = main->GetParent();
    const Rect& pr = parent->GetRealArea();
    Rect pa = pr;
    const Rect& cr = main->GetRealArea();
    rc = cr;
    main->SetLocation((float)floor((double)(((pa.x2 - pa.x1) - (rc.x2 - rc.x1)) * 0.5f + pa.x1)),
                      (float)floor((double)(pa.y2 - (rc.y2 - rc.y1))));

    mTextScrollRoot = 0;
    mScrollHolder = CreateScrollFrameVertical(L"ScrollFrameVerticalGeneric", &mTextScrollRoot, 1);
    mButtonsRoot = 0;
    mButtonsHolder = CreateScrollFrameVertical(L"ScrollFrameVerticalGeneric", &mButtonsRoot, 1);

    IWindow* w1 = mLayout->FindWindowByID(0x4ade899, true);
    w1->AddWindow(mScrollHolder);
    mScrollHolder->SetArea(w1->GetRealArea());
    mScrollHolder->SetLocation(0.0f, 0.0f);

    IWindow* w2 = mLayout->FindWindowByID(0x4b30b3b, true);
    w2->AddWindow(mButtonsHolder);
    mButtonsHolder->SetArea(w2->GetRealArea());
    mButtonsHolder->SetLocation(0.0f, 0.0f);

    mTextRoot = mLayout->FindWindowByID(0x4adc3bf, true);
    mButtonsList = mLayout->FindWindowByID(0x18072cb, true);

    mTextRoot->GetParent()->RemoveWindow(mTextRoot);
    mTextScrollRoot->AddWindow(mTextRoot);
    mButtonsList->GetParent()->RemoveWindow(mButtonsList);
    mButtonsRoot->AddWindow(mButtonsList);

    HideWindow(mLayout.p, 0x1c3bb0c);
    HideWindow(mLayout.p, 0x5e4e5f0);
    HideWindow(mLayout.p, 0x5e4e5f8);
    HideWindow(mLayout.p, 0x5e3c090);
    HideWindow(mLayout.p, 0x5e62a48);
    HideWindow(mLayout.p, 0x5da83b8);
    HideWindow(mLayout.p, 0x5dbd7d8);
    HideWindow(mLayout.p, 0x6429c80);

    SetResponseCount(0);
    SetSpeakerText(L"");
    mStr[0].Load(0x2db6dad3, 0x66f61c1, 0);
    mStr[1].Load(0x2db6dad3, 0x6790598, 0);
    mStr[2].Load(0x2db6dad3, 0x6790599, 0);
    mStr[3].Load(0x2db6dad3, 0x679ed24, 0);
    mStr[4].Load(0x2db6dad3, 0x66f7a1c, 0);
    mStr[5].Load(0x2db6dad3, 0x66f7a1d, 0);

    void* handler = mHandlerSub;
    MessageServer_s00dd_3ed0* server = (MessageServer_s00dd_3ed0*)SP::MessageServer();
    mHandler.mpServer = server;
    mHandler.mpHandler = handler;
    mHandler.mpIdArray = &gMsgID;
    mHandler.mnIdArrayCount = 1;
    mHandler.mnPriority = 0;
    if (server != 0 && handler != 0)
        server->AddHandler(handler, gMsgID);
}

// @ 0x00dd4880
bool CommScreenProcView::HandleMessage(uint32_t msg, void* param)
{
    if (msg == 0x65ff54a) {
        int* p = ((int*)((ReservationGrid_s0098_f5a0*)mLayout.p)->GetReservedSpots());
        struct { int a, b, c; } key;
        key.a = p[0];
        key.b = p[1];
        key.c = p[2];
        int* arg = (int*)param;
        if (arg[0x10 / 4] == key.c && arg[0x18 / 4] == key.a) {
            bool bWasOpen = mOpen;
            if (bWasOpen)
                ((CommScreenView*)((char*)this - 4))->Hide();
            ((CommScreenView*)((char*)this - 4))->Shutdown();
            ((cSPUICommScreen_s00ae8390*)((char*)this - 4))->Init((const void*)&key);
            if (bWasOpen) {
                ((SP::cSPUICommScreen*)((char*)this - 4))->Show();
                return true;
            }
        }
    } else if (msg == 0x20c089c) {
        IWindow* pTarget = mCommButtons;
        if (pTarget != 0) {
            float* AllocRect = (float*)param;
            Vector3 pos;
            pos.x = AllocRect[0];
            pos.y = AllocRect[1];
            pos.z = AllocRect[2];
            _ReadWriteBarrier();
            ((void (__thiscall*)(void*, Vector3*))
             (*(void***)pTarget)[0x30 / 4])(pTarget, &pos);
        }
    }
    return true;
}

// @ 0x00dd4950
bool cSPUICommScreen_s00ae8390::GetResponseText(void* pTarget, uint32_t* pOutText)
{
    volatile bool canRespond = false;
    CommTarget* pSel = (CommTarget*)pTarget;
    StarRecord* pStar = ((StarRecord*)((CPlanet*)pSel)->FUN_00c71e30());
    Empire* pEmpire = RenCastPtr<Empire*>(SP::GetPlayerEmpire());
    cUFOSimulatorView* pSim = ((cUFOSimulatorView *)SP::GetUFOSimulator());
    Inventory* pInv = ((Inventory*)((SP::cSPSimulatorSpaceGame*)pSim)->GetPlayerInventory());

    if (pStar != 0) {
        void* starId = pStar->mF84;
        StarMgr* pMgr = RenCastPtr<StarMgr*>(SP::StarManager());
        if (starId == ((void*)((::Obj_s0088_5c90*)pMgr)->m_885c90())) {
            cRelationshipManager* pRel = RenCastPtr<cRelationshipManager*>(SP::RelationshipManager());
            if (pRel->IsEnemyOrNeutral(pStar->mF84, pEmpire->mF84)) {
                unsigned int starOwnerId = (unsigned int)pStar->mF84;
                int cls = ((::RelBook*)pRel)->GetRelLevel(starOwnerId, (unsigned int)(pEmpire->mF84), 1);
                if (cls == 0 || cls == 1)
                    return false;
            }
        }
    }

    Empire* pEmpire2 = RenCastPtr<Empire*>(SP::GetPlayerEmpire());
    if (((cEmpire_s00c3_0cb0*)pEmpire2)->FUN_00c30cb0() == 0) {
        int targetID = pSel->mF13c;
        if (targetID != pEmpire->GetHomePlanet()) {
            *pOutText = mStr[3].GetText();
            return canRespond;
        }
    }

    float current = pInv->mF540;
    if (current == SubFloat(&pInv->mpSubVtbl)) {
        SP::cGameNounManager* manager = SP::NounManager();
        GameDataVector* v = (GameDataVector*)manager->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ad48b0,
            (bool (__cdecl*)(SP::cGameData*, unsigned int))IsGameDataType, 0x018ebadc);
        GameDataVector::List& list = v->items;
        int count = (int)(list.end - list.begin);
        for (int i = 0; i < count; ++i) {
            GameData* gd = list.begin[i];
            if (gd != 0 && gd->mF714 == 3) {
                float amount = gd->mF540;
                if (amount != SubFloat(&gd->mpSubVtbl)) {
                    canRespond = true;
                    return canRespond;
                }
            }
        }

        *pOutText = mStr[4].GetText();
        return canRespond;
    }

    canRespond = true;
    return canRespond;
}

// @ 0x00dd4b20
void cSPUICommScreen_s00dd_4b20::UpdateSpaceInfo(uint32_t a1, uint32_t a2, bool a3, bool a4, bool a5, bool a6, bool a7, bool a8)
{
    cEmpire* player = RenCastPtr<cEmpire*>(SP::GetPlayerEmpire());
    IWindow_s00dd_4b20* wIcon = mpLayout->FindWindowByID(0x4a4504f, true);
    IWindow_s00dd_4b20* wPlanet = mpLayout->FindWindowByID(0x49382d8, true);
    IWindow_s00dd_4b20* wK = mpLayout->FindWindowByID(0x49382e8, true);
    IWindow_s00dd_4b20* wEmpireImg = mpLayout->FindWindowByID(0x5edff88, true);
    IWindow_s00dd_4b20* wTint = mpLayout->FindWindowByID(0x6243260, true);
    void* star = ((void*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(a2));
    cPlanet* planet = GetActivePlanet();

    if (planet && !planet->IsNotOwnable()) {
        FUN_00e2e6e0(a1, (tIWindow*)wIcon);
        wIcon->SetFlag(1, true);
    } else {
        wIcon->SetFlag(1, false);
    }

    if (planet) {
        void* recordA = planet->mpRecord;
        if (FUN_01021370() == recordA)
            SetImageFromKey(wPlanet, g_kHomePlanetImage);
        else if (planet->IsNotOwnable())
            SetImageFromKey(wPlanet, g_kOwnedPlanetImage);
        else
            SetImageFromKey(wPlanet, g_kDefaultPlanetImage);
    } else {
        SetImageFromKey(wPlanet, g_kDefaultPlanetImage);
    }

    cEmpire* emp = ((cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(a1));
    uint32_t color;
    if (emp) {
        ColorRGB c;
        color = ColorRGBToU32(emp->GetColor(&c));
    } else {
        color = 0x80808080;
    }

    if (wEmpireImg) {
        if (emp) {
            SetImageFromKey(wEmpireImg, GetEmpireImageKey(emp, false));
        } else {
            ResourceKey k(0xbf4a63b8, 0x2f7d0004, 0x0354663b);
            SetImageFromKey(wEmpireImg, k);
        }
    }
    if (wTint)
        wTint->SetColor(color);

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        IWindow_s00dd_4b20* gw = ((IWindow_s00dd_4b20*)((::GlobalUI*)((cTutorialMgr*)FUN_010666a0())->mpGlobalUI)->FindWindowByID((void*)(0x64e7368)));
        if (gw) {
            IWindow_s00dd_4b20* host = gw->GetChildHost();
            host->SetFlag(1, true);
            IWindow_s00dd_4b20* wL = host->FindWindowByID(0x64e7c28, true);
            IWindow_s00dd_4b20* wM = host->FindWindowByID(0x64e7c29, true);
            if (wM)
                SetImageFromKey(wM, GetEmpireImageKey(player, false));
            if (wL) {
                ColorRGB c;
                wL->SetColor(::ColorRGBToU32((const float*)player->GetColor(&c)));
            }
        }
    }

    if (a3) {
        IAudioSystem* at = ((IAudioSystem *)EA::Audio::GetSystemAT());
        RecordEvent2(0x94271b42, at ? at->GetPatch() : 0);
    }
    mpLayout->FindWindowByID(0x5e3c090, true)->SetFlag(1, a3);

    const wchar_t* text = L"";
    bool ok1 = a3 && FUN_00dd21c0(emp, &text);
    IWindow_s00dd_4b20* wF = mpLayout->FindWindowByID(0x57df5ca, true);
    wF->SetFlag(2, ok1);
    SetTooltipText(RenCastPtr<UIWindowInterface*>(wF), text, kNoTooltipData, 1);

    text = L"";
    bool ok2 = a3 && ((cSPUICommScreen_s00ae8390*)this)->GetResponseText(planet, (unsigned int*)&text);
    IWindow_s00dd_4b20* wG = mpLayout->FindWindowByID(0x57df5c8, true);
    wG->SetFlag(2, ok2);
    SetTooltipText(RenCastPtr<UIWindowInterface*>(wG), text, kNoTooltipData, 1);

    text = L"";
    bool ok3 = a3 && FUN_00dd2650(planet, &text);
    IWindow_s00dd_4b20* wH = mpLayout->FindWindowByID(0x57df5c9, true);
    wH->SetFlag(2, ok3);
    SetTooltipText(RenCastPtr<UIWindowInterface*>(wH), text, kNoTooltipData, 1);

    mpLayout->FindWindowByID(0x5dff098, true)->SetFlag(1, a5);
    mpLayout->FindWindowByID(0x5e51d28, true)->SetFlag(2, true);
    mpLayout->FindWindowByID(0x5e51d30, true)->SetFlag(2, a4);
    mpLayout->FindWindowByID(0x5e4f778, true)->SetFlag(1, a6);
    mpLayout->FindWindowByID(0x5e4f770, true)->SetFlag(1, a8);
    mpLayout->FindWindowByID(0x5e4f788, true)->SetFlag(1, a7);
    mpLayout->FindWindowByID(0x2cf324c, true)->SetShade(color);

    IWindow_s00dd_4b20* wI = mpLayout->FindWindowByID(0x66fc580, true);
    wI->SetFlag(1, ok2);
    if (ok2) {
        int amount = 0;
        if (emp)
            amount = ((cTuning*)SP::GetSpaceEconomyTuning())->GetAmountA(emp, 0);
        if (amount == 0) {
            wI->SetCaption(((const SP::cString*)&mDefaultText)->c_str());
        } else {
            wchar_t buf[16];
            SetMoneyString((double)amount, buf, 16, gMoneyFormat, gMoneySymbol);
            buf[15] = 0;
            wI->SetCaption(buf);
        }
    }

    IWindow_s00dd_4b20* wJ = mpLayout->FindWindowByID(0x66fc590, true);
    wJ->SetFlag(1, ok3);
    if (ok3) {
        int amount = 0;
        if (emp)
            amount = ((cTuning*)SP::GetSpaceEconomyTuning())->GetAmountB(emp, 0);
        if (amount == 0) {
            wJ->SetCaption(((const SP::cString*)&mDefaultText)->c_str());
        } else {
            wchar_t buf[16];
            SetMoneyString((double)amount, buf, 16, gMoneyFormat, gMoneySymbol);
            buf[15] = 0;
            wJ->SetCaption(buf);
        }
    }

    g_16e0d08->mpStar = star;

    if (emp) {
        const string16* name = emp->GetEmpireName();
        wK->SetCaption(name->mpBegin);
    } else {
        if (mTitle == L"")
            mTitle = ((INameLocale*)SP::NameGenerator())->GetText(0x51aa76bb);
        wK->SetCaption(mTitle.mpBegin);
    }
}

__forceinline cCommEvent* GetCommEvent() { return (cCommEvent*)((IVerbTray_s00a4_2730*)GetCommManager())->GetData(); }
__forceinline int GetColorID(cCommEvent* commEvent) { return ((SP::cCivData*)commEvent)->GetColorID(); }
__forceinline cCivState* GetCivState() { return (cCivState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID(); }
__forceinline cStarRecordRef* RecordOf(cPlanet* planet) { return (cStarRecordRef*)planet->mpRecord; }
__forceinline cSPUISpace* TradingUI(int index = 0) { cSPUISpace** const screens = &SpaceGameGet()->mpSpace + index; return *screens; }
__forceinline bool IsTrading() { return ((cSubObj_s0107_5500*)TradingUI())->FUN_01075500(); }
__forceinline cTuning* EconomyTuning(void* economyKey) { return ((cTuning*(__stdcall*)(void*, int))SP::GetSpaceEconomyTuning)(economyKey, 0); }
__forceinline IWindow_s00dd_4b20* WindowOfNode(void* node) { return (IWindow_s00dd_4b20*)(gWindowNodeOffset + (int)node); }

// @ 0x00dd5160
bool cSPUICommScreen_s00dd_4b20::DoMessage(IWindow_s00dd_4b20* window, UIMessage* msg)
{
    if (msg->mType == 0x8ef0c8dd)
        ((SP::cSPUICommScreen*)this)->UpdateResponseButtonClipping();

    // The "comm event closed" notification: only act when the pressed button is the close
    // button (id 1) of the comm-event window itself.
    if (window->GetID() == 0x1c3bb0c && msg->mType == 0xe && msg->mControlID == 1) {
        if ((msg->mFlags10 & 1) && !(msg->mFlags14 & 1))
            GetCommManager()->CloseCommEvent();
        return true;
    }

    // Radio-group sync: copy the pressed radio button's state and group tag to every sibling
    // button of the same window.
    if (msg->mType == 0x13) {
        switch (window->GetID()) {
        case 0x5e51d28:
        case 0x57df5c8:
        case 0x57df5c9:
        case 0x57df5ca:
        case 0x5e51d30: {
            IButton* source = (IButton*)window->Cast(0x8ed27e7a);
            const uint32_t group = source->GetGroup();
            const uint32_t state = source->GetState();
            ChildIter it = window->GetChildListBegin();
            ChildIter end = window->GetChildListEnd();
            while (it.mpNode != end.mpNode) {
                IWindow_s00dd_4b20* child = WindowOfNode(it.mpNode);
                if (child) {
                    IButton* button = (IButton*)child->Cast(0x8ed27e7a);
                    if (button) {
                        button->SetGroup(group);
                        button->SetState(state);
                    }
                }
                it.mpNode = *(void**)it.mpNode;
            }
        }
        }
    }

    if (msg->mType == 0xa) {
        // Window teardown: hold the target, and re-arm the audio when the screen itself
        // is the window being destroyed.
        IWindow_s00dd_4b20* target = msg->mpTarget;
        if (target)
            target->v00();
        bool isTarget;
        if (window == target)
            isTarget = true;
        else
            isTarget = false;
        if (msg->mControlID == 0x4b417d4 && isTarget)
            GetCommManager()->SetupAudio();
        if (target)
            target->v01();
        return false;
    } else if (msg->mType == 0x1b) {
        // Civ-relationship rollover shown for the clicked empire.
        IGameObject* target = (IGameObject*)msg->mpTarget;
        if (target->GetType() == 0x4501222) {
            if (SP::GetCurrentGameMode() == SP::kCivMode) {
                if (mpOwnerWindow && CivModeStrategy() && GetCivState() && GetCivState()->mpAssetView) {
                    cAssetView* view = GetCivState()->mpAssetView;
                    view->ShowRelationship((int)target, mpOwnerWindow->GetSelectionState(0));
                }
            } else if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                cCommEvent* commEvent = GetCommEvent();
                if (commEvent) {
                    const int empireId = GetColorID(commEvent);
                    if (empireId != -1 && empireId != SP::GetPlayerEmpireID()) {
                        cTutorialMgrRel* rollovers = TutorialManagerRel();
                        ((cSPUIRolloverCivRelationship_s00e2_d6a0*)rollovers->mpRollover)->ShowRelationshipRollover((IWindow*)((IWindow_s00dd_4b20*)target), empireId, 1);
                    }
                }
            }
        }
    } else if (msg->mType == 0x1c) {
        // Civ-relationship rollover hidden again.
        if (((IGameObject*)msg->mpTarget)->GetType() == 0x4501222) {
            if (SP::GetCurrentGameMode() == SP::kCivMode) {
                ((cAssetView_s00e3_52b0*)GetCivState()->mpAssetView)->HideRelationship();
            } else if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                cCommEvent* commEvent = GetCommEvent();
                if (commEvent && GetColorID(commEvent) != -1)
                    ((cSPUIRolloverRelationship*)TutorialManagerRel()->mpRollover)->HideRelationshipRollover();
            }
        }
    }

    switch (msg->mControlID) {
    case 0x57df5c8:
    case 0x57df5c9: {
        // The two money read-outs of the selected empire / planet.
        void* economyKey = ((CPlanet*)GetActivePlanet())->FUN_00c71e30();
        IWindow_s00dd_4b20* sender = msg->mpSender;
        const wchar_t* text = L"";
        int amount;
        IWindow_s00dd_4b20* moneyWindow;
        bool ok;
        IWindow_s00dd_4b20*& moneyWindowRef = moneyWindow;
        if (msg->mControlID == 0x57df5c8) {
            RecordEvent2(0xa56f01d6, GetRecorderState());
            GetUFOSimulator_s00dd_4b20()->FUN_010019a0();
            amount = EconomyTuning(economyKey)->GetAmountA();
            moneyWindow = mpLayout->FindWindowByID(0x66fc580, true);
            ok = ((cSPUICommScreen_s00ae8390*)this)->GetResponseText(SP::GetActivePlanet(), (unsigned int*)&text);
        } else {
            RecordEvent2(0xe53b6408, GetRecorderState());
            ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator_s00dd_4b20())->FUN_00ffd280();
            amount = EconomyTuning(economyKey)->GetAmountB();
            moneyWindow = mpLayout->FindWindowByID(0x66fc590, true);
            ok = ((SP::cSPUICommScreen*)this)->FUN_00dd2650((SP::cCreature*)SP::GetActivePlanet(), (void**)&text);
        }
        sender->SetFlag(2, ok);
        SetTooltipText(RenCastPtr<UIWindowInterface*>(sender), text, kNoTooltipData, 1);
        moneyWindow->SetFlag(1, ok);
        if (ok) {
            if (amount == 0) {
                moneyWindow->SetCaption(((const SP::cString*)&mDefaultText)->c_str());
            } else {
                wchar_t buf[16];
                SetMoneyString((double)amount, buf, 16);
                buf[15] = 0;
                moneyWindow->SetCaption(buf);
            }
        }
        return true;
    }
    case 0x4b417d4: {
        // The comm-screen background was clicked: locate it in the child list and tell the
        // comm manager which entry was picked.
        RecordEvent2(0x7cd49637, GetRecorderState());
        ChildIter end = mpChildWindow->GetChildListEnd();
        int index = 0;
        for (void* node = mpChildWindow->GetChildListBegin().mpNode; node != end.mpNode; node = *(void**)node, ++index) {
            if (window == WindowOfNode(node)) {
                GetCommManager()->FUN_00aebcd0(index);
                break;
            }
        }
        return true;
    }
    case 0x57df5ca: {
        // Speaker / portrait panel refresh.
        IAudioSystem* audio = ((IAudioSystem *)EA::Audio::GetSystemAT());
        RecordEvent2(0x94271b42, audio ? audio->GetPatch() : 0);
        ((SP::cSPUISpaceTrading_s0107_7470*)TradingUI())->FUN_01077630();
        SetSpeakerText(gCommSpeakerText);
        mpLayout->FindWindowByID(0x5dff098, true)->SetFlag(1, true);
        cSPUILayout_s00dd_4b20* layout = mpLayout;
        layout->FindWindowByID(0x5e4f778, true)->SetFlag(1, true);
        return true;
    }
    case 0x5dff098: {
        // Open the comm event for the current contact.
        if (IsTrading())
            ((cSPUISpaceTrading*)TradingUI())->Deactivate();
        ClearAttackRequest();
        cCommEvent* commEvent = GetCommEvent();
        cPlanet* planet = GetActivePlanet();
        const int context = RecordOf(planet)->GetCommContext(0xc8fbf7d7, 0x2ea8fb98, 0, 0);
        ((cCommManager*)SP::GetCommManager())->FUN_00aeb720(((SP::cCivData*)((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData()))->GetColorID(), context);
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    case 0x5e4f770: {
        cCommEvent* commEvent = GetCommEvent();
        cPlanet* planet = GetActivePlanet();
        cStarRecordRef* record = (cStarRecordRef*)planet->mpRecord;
        const int context = record->GetCommContext(((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData())->mAt38, 0xe2aec541, 0, 0);
        ((cCommManager*)SP::GetCommManager())->FUN_00aeb720(((SP::cCivData*)((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData()))->GetColorID(), context);
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    case 0x5e4f788: {
        cCommEvent* commEvent = GetCommEvent();
        cPlanet* planet = GetActivePlanet();
        cStarRecordRef* record = (cStarRecordRef*)planet->mpRecord;
        const int context = record->GetCommContext(((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData())->mAt38, 0x1fce3de8, 0, 0);
        ((cCommManager*)SP::GetCommManager())->FUN_00aeb720(((SP::cCivData*)((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData()))->GetColorID(), context);
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    case 0x5e4f778: {
        // Leave the comm event.
        if (IsTrading())
            ((cSPUISpaceTrading*)TradingUI())->Deactivate();
        ClearAttackRequest();
        cCommEvent* commEvent = GetCommEvent();
        GetCommManager()->CloseCommEvent();
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    case 0x5e51d28: {
        IAudioSystem* audio = ((IAudioSystem *)EA::Audio::GetSystemAT());
        RecordEvent2(0x94271b42, audio ? audio->GetPatch() : 0);
        cCommEvent* commEvent = GetCommEvent();
        cPlanet* planet = GetActivePlanet();
        const int context = RecordOf(planet)->GetCommContext(0xc8fbf7d7, 0xd38e52bf, 0, 0);
        ((cCommManager*)SP::GetCommManager())->FUN_00aeb720(((SP::cCivData*)((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData()))->GetColorID(), context);
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    case 0x5e51d30: {
        IAudioSystem* audio = ((IAudioSystem *)EA::Audio::GetSystemAT());
        RecordEvent2(0x94271b42, audio ? audio->GetPatch() : 0);
        cCommEvent* commEvent = GetCommEvent();
        cPlanet* planet = GetActivePlanet();
        const int context = RecordOf(planet)->GetCommContext(0xc8fbf7d7, 0xf6f6b0a5, 0, 0);
        ((cCommManager*)SP::GetCommManager())->FUN_00aeb720(((SP::cCivData*)((cCommEvent*)((IVerbTray_s00a4_2730*)SP::GetCommManager())->GetData()))->GetColorID(), context);
        ((::SpaceTool*)GetCommManager())->ReleaseSelected(commEvent);
        return true;
    }
    }

    return false;
}

// globals this file uses, with the values the game starts with
namespace SP { AnimRow gAnimTableB[10]; }  // 0x016a0178
namespace SP { AnimRow gAnimTableA[9]; }  // 0x016a01f0
extern "C" uint32_t gMsgID = 0x65ff54au;  // 0x015a2b30
