// src/game/SPGonzago/SPUISpace.cpp -- migrated from slice(s) s0106cab0, s01078120, s010727e0, s01074bb0, s01079260, s01071a00, s0106f5b0, s01070ba0, s01070290, s010691e0, s01065c30, s00bbca30, s00b181d0, s007f5300, s00433800, s0107a510, s01077470, s010743a0, s0106ea40, s0106da70, s0106c930, s0106ada0, s0106a0a0, s01068800, s010678e0, s01066a40, s01064990, s00bbb9d0, s00b1fd50, s00435d40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUISpace.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_149c1f0[];
extern "C" const char kAllocNameUI[];      // 0x013f6b3c operator_new's source-name string
extern "C" wchar_t g_149c200[] = L"RolloverSpaceCityButton";   // L"RolloverSpaceCityButton"
extern "C" char g_149c230[];      // CmdObj vtable

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include "game/types.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cArtilleryProjectile.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCityData.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "EA/AutoRefCount.h"
#include "sse_helpers.h"
#include "cSPUIAnimator.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cString.h"
using SP::cString;
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cSPMission.h"
#include "EA/Stopwatch.h"
#include "cSPUILayout.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/UTFWin/Window.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cViewer.h"
#include "SP/cStarRecord.h"
#include <stddef.h>
#include "EA/UTFWin/Image.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/UTFWin/RenderContext.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cStar.h"
#include "SP/cStarManager.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
struct IWin;
#include "rw/math/fpu/VectorTemplates.h"
using SP::cGameNounManager;
#include "EA/UTFWinControls/IWinText.h"
#include "EA/UTFWinControls/IWinButton.h"
using EA::UTFWinControls::IWinText;
#include "EA/UTFWin/IWinProc.h"
#include "SP/GameMode.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/Accessor.h"
#include "SP/cGameTimeManager.h"
using SP::cGameTimeManager;
#include "SP/GonzagoSystems.h"
using SP::cViewer;
#include "SP/cObstacleManager.h"
#include "cSPVector3.h"
#include "types.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/EditorAccessors.h"
#include "SP/PropertyHelpers.h"
#include "EA/Variant.h"
#include "Spui/cUIHints.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cIPropertyManager.h"
#include "eastl/vector_map_search.h"
#include "eastl/wide_string.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/DirtyState.h"
#include "cSPUILayoutManager.h"

// ---- definitions in other files that the stand-ins below forward to
namespace EA { namespace Messaging { class Server; class IHandler;
    bool RemoveHandler(Server* pServer, IHandler* pHandler, const unsigned int* pIdArray, unsigned int count, int priority); } }
namespace EA { namespace Swarm { class cIVisualEffect; } }
namespace eastl { template <class T> struct ListNode; }
namespace SP {
struct cSPEditorPart;
template <class T> struct deque { ~deque(); };
cSPUIAssetBrowser* AssetBrowser();                  // 0x00401030
cSPUIAssetBrowser* SporeGuide();                    // 0x00401040
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);
}
struct BasicString { BasicString* assign(const char* first, const char* last); };
struct SpUIntVector { void DoInsertValue(unsigned* position, const unsigned& value); };
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned int count); };
struct FreeCtx { void FreeNodes(void* p); };
struct RefVecObj { void FUN_004b5440(); };
struct cVectorBase { void DtorSharedLibVec(); };
template <class T, int N> struct vector_s0047_3e40 { void resize(T n, const T& value); };
struct cCursorMgr_s0080_13c0 { int GetCursor(); };
struct SPUIAnimatorImpl { void AddAnimation(const struct AnimationStorage* anim, EA::COM::IRefCount* obj, unsigned int type); };
template <class T> struct AnimationInstance;
struct WindowScaleAnimData;
class IWindowMethods;
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win, float a, float b, float c, int d);
void __fastcall ListFreeAnchor0(eastl::ListNode<void*>* self);
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out);
struct UIWindowInterface;
struct F4;
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);
void SetWindowRotation(UIWindowInterface* w, const F4* want);
char SetWindowIconFromLayout(UIWindowInterface* w, ::cSPUILayout* layout, int id, int stateIndex);
void PostSoundMessage(uint32_t objectId, uint32_t value);
unsigned int ColorRGBToU32(const float* c);
extern "C" void* Renderer_0067dd50();
extern "C" void* StatusDisplay();
extern "C" void GetPropertyAsText(void* list, uint32_t id, void* out);
extern "C" bool __cdecl CreateImageFromResource2(int a4, int a8, int a12, int a16, int a20);
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const void* res, int flag) throw(...);
// ---- more definitions in other files (part 3)
#include <new>
#include "eastl/deque.h"
namespace SP { void* GetUFOSimulator(); }                                  // 0x00ffbe50
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }   // 0x0067cab0
namespace SP { extern "C" void* CreatureModeStrategy(); extern "C" void* CivModeStrategy(); }   // 0x00d38840, 0x00cf74c0
struct TokenTranslator;
extern TokenTranslator* g_pTokenTranslator;                                // 0x016e0d08
struct Obj_s00a2_4e10;
struct ARC { ARC& assign(Obj_s00a2_4e10* o); };   // 0x00b5f950
struct InPlaceTag {};
__forceinline void* operator new(size_t, void* p, InPlaceTag) { return p; }
__forceinline void operator delete(void*, void*, InPlaceTag) {}
#include "SP/cPlayerViews.h"
#include "SPGonzago/cSPUIPosseItemBase.h"
struct cKey3; struct cTribeList; struct PlanetRecord; struct VObj; struct cLogHolder; struct ILink;
struct MissionKey; struct cPaletteGrid; struct IWin; struct CB; struct cEmpire; struct Ufo;
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* grid, void* edx) throw(...);  // 0x00e0a5c0
bool __fastcall FUN_00e0a4c0(cPaletteGrid* grid, void* edx, IWin* win, const EA::ResourceMan::Key* key);   // 0x00e0a4c0
bool __fastcall FUN_00e0a780(cPaletteGrid* grid, void* edx, const EA::ResourceMan::Key* key, unsigned int count);   // 0x00e0a780
int __stdcall FUN_00fe3df0(unsigned int id);                                   // 0x00fe3df0
class cBioElemSort { public: uint32_t SortBanners(); };
class cPlanetModel_s00b8_d190 { public: cKey3* FUN_00b8e090(); int32_t FUN_00b8d9b0(); cKey3* FUN_00b8dd60(cKey3* out); };
struct S { int FUN_00b8f860(); };
namespace SP { class cSpaceTradeRouteManager; }
struct cStarManager_s00ba_6490 { SP::cSpaceTradeRouteManager* GetTradeInfo(); };
class cStarManager_s00ba_8830 { public: int GetEmpireByID(unsigned int empireID); };
namespace n00bb9950 { class cStarRecord { public: int HasMonolith(); }; }
struct S_00bf01e0 { int Count() const; };
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };
struct cEmpire_s00c3_0f90 { int* GetCityKey(); };
class VPlanet { public: bool FUN_00c70b50(); };
struct S_00c70de0 { void m(void* v); };
class CPlanet { public: void* FUN_00c71e30(); void SetWaterScore(float f); };
class PlanetCls { public: char SetSpeciesAsScanned(void* key); void FUN_00c745d0(char flag, void* key); };
struct Item_s00ce_6920 { float F0ce6920(); };
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
namespace SP { class cCivilization_s00cf_e160; }
class cCivRefTable { public: SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160* pValue); };
struct CommunityEditor_s00d0_9660 { bool IsActive(); };
namespace SP {
class cKindObj; class IWin;
class cSPUICommScreen { public: IWin* FUN_00dd2320(cKindObj* obj, void* other); void FUN_00dd2800(EA::UTFWin::IWindow* parent); };
void* TribeModeStrategy();
}
class cSPUIEventLog { public: void SetVisibility(bool bVisible); };
class GlobalUI { public: void* FindWindowByID(void* id); void SetVisibility(void* v); char IsVisible(); };
class cSPUIMeter { public: void SetStart(uint32_t nStart); void SetTrackedObject(ILink* pObject); void Shutdown(uint32_t nFlags); bool IsVisible(); };
class cSPUILoyaltyMeter : public cSPUIMeter { public: void SetValue(int32_t nModel, int32_t nExtra); void SetPos(float fLow, float fHigh); void PullToFront(); };
struct S_00e09c80 { int Count() const; };
struct VecMgr_s00e0_9c90 { int At(int i); };
class cUIMissionCardPanel { public: bool ShouldShow(uint32_t id); };
class cPanel { public: void FUN_00e19350(unsigned key, int arg); void FUN_00e18dd0(void* p, int b); void ShowMissionUI(void* mission); };
class Svc28a80 { public: void Call(); };
struct TerraformingManager {
    int GetState();                    // 0x00bbc670
    int unlocked_count(int);  // 0x00bbe470
    int PlanetTerraformDist(void* rec);                  // 0x00bbc670
    void CargoSlotsUpdate(int* k, void* planetArg);      // 0x00bbc540
};
struct KeySink;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...);
extern "C" float __fastcall FUN_00c71d30(char* self, int edx_unused);
extern "C" void __cdecl c8b820(void* view, int id) throw(...);
extern "C" void* FUN_00dd1ca0() throw(...);
extern "C" void FUN_00e02c40() throw(...);

extern wchar_t gEmptyString16[];      // 0x01667bac
extern const wchar_t kEmptyString16[];  // 0x013ec468
void* FUN_010666a0();                 // 0x010666a0
int __stdcall FUN_01066150(int x);    // 0x01066150
extern void* gpGlobalUI;              // 0x016c7aa4
extern bool gBullseye;                // 0x016e06ec
extern bool gWaterLava;               // 0x016e06ed
extern uint32_t gEmptyKey[3];         // 0x0168a488
namespace SP { uint32_t SelectToolFromProperties(const void* pList); }   // 0x010701e0

// ---- more definitions in other files (part 4)
#include "SP/cTerrainEditor.h"
struct IWindow; struct cWString; class cSimNoun; struct cInvItem; struct cSpaceInventory; struct Key_s00ff3d40; struct VObj;
struct CToolObject; struct CPropertyList; struct cSPToolManager_s0105_0070; struct Timeline_s00e3_8ce0; struct ICiv;
struct cSPUIRolloverRelationship { void HideRelationshipRollover(); };
struct cSPUIRolloverCivRelationship_s00e2_d6a0 { void ShowRelationshipRollover(IWindow* anchor, int empireId, int anchorMode); };
struct MgrVec { void update(int dt); };
struct VecHolder { void remove_off8(uint32_t key); };
struct Obj;
struct cUITimedTooltip {
    unsigned char mPad00[0x30];
    char Init(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5, int a6); // 0x00e36b30
    Obj* FindWindow(int id, bool flag);                          // 0x00e36650
    void UpdateTimeoutA(); void UpdateTimeoutB(UIWindowInterface* pWindow); void Hide();
    void Shutdown();                                             // 0x00e36500
    void* FindWindow(uint32_t nId, bool bFlag); void UpdateLayout();
};
struct cSPPlayerInventory { void FUN_00ff4470(cInvItem* item); void FUN_00ff4540(cInvItem* item); };
class cPlanetLike { public: float CurrentRatio(); };
struct AppMode { int f9d00(); };
struct CBr { void f76d0(int p); void f7e10(); };
struct ResourceKey;
namespace SP {
class cSPBadgeManager {
public:
    int FUN_00fe42a0() const;
    void GetBadgeName(unsigned int nBadge, cWString& strOut) const;
    ::ResourceKey* GetBadgeImageKey(::ResourceKey* pOut, unsigned int nBadge);
    void GetBadgeHintActionString(unsigned int nBadge, cWString& strOut) const;
    void FUN_00fe49a0(unsigned int nBadge, cWString& strOut) const;
};
class cSPMissionManager { public: int FUN_00febf80(void* key); };
class cSPSpaceTrading { public: void* PopValue(); };
class cSPSimulatorPlayerUFO_s00ff_c230 { public: bool CanReachStar(ICiv* star); };
void* GetMissionManager();
void* GetActivePlanet();
class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord();
cEmpire* GetPlayerEmpire();
unsigned int GetPlayerEmpireID();
unsigned int GetActiveStarID();
}
struct cSPUISpaceCursor_s00ff_3ce0 { bool IsActive(); };
struct cSpaceTool;
struct cSpaceToolView_s00ff_3f10 { cSpaceTool* GetOtherTool(); };
struct cSPMissionManager_s00fe_d430 { void* GetMissionList(); };
struct cSPMissionManager_s00fe_e3d0 { void DebugDraw(); };
struct DispStrat_s0104_bfe0 { int GetDisplayStrategy(); };
struct cInvItem_s0104_ccd0 { bool FUN_0104ccd0(); };
struct Item_s0104_ccf0 { bool F104ccf0(); };
CPropertyList* __fastcall FUN_0104f930(CToolObject* pThis);
bool __fastcall FUN_0104feb0(CToolObject* pThis);
bool __fastcall FUN_0104ff10(CToolObject* pThis);
float __fastcall FUN_01050a60(cSPToolManager_s0105_0070* self);
void* __fastcall GetToolFromToolID(cSpaceInventory* ecx_this, void* edx, const Key_s00ff3d40* pId);
unsigned int __fastcall FUN_00ff3fb0(cSpaceInventory* ecx_this, void* edx, void* host);
int __fastcall FUN_00e393b0(Timeline_s00e3_8ce0* self, void* dummy);
int __stdcall FUN_00ffc4e0(ICiv* self, void* nounMgr);
char* __cdecl FUN_00e2eba0(cSimNoun* pNoun);
namespace EA { namespace ResourceMan { class Key; } }
EA::ResourceMan::Key FUN_01065f00(void* planet);
int GetUniverseContext();
void* GetPlayerHomePlanet();
extern "C" void __cdecl FUN_00e2e6e0(uint32_t nEmpire, void* pWindow) throw(...);
extern "C" void* FUN_00f19200(VObj* p) throw(...);
extern "C" int FUN_01021240() throw(...);
extern "C" int __cdecl SpaceGameGet() throw(...);
extern "C" void* GetHud() throw(...);
extern "C" void* GetTerraformTuning() throw(...);
extern "C" void* AppModeSpace() throw(...);

struct cSPPlayerInventory;
struct Point2F {
    float x, y;
    Point2F() {}
    Point2F(float ax, float ay) : x(ax), y(ay) {}
    Point2F(const Point2F& p) : x(p.x), y(p.y) {}
    Point2F& operator=(const Point2F& p) { x = p.x; y = p.y; return *this; }
};
struct SPUIStdDrawable {
    Point2F GetImageScale(unsigned int index);
    Point2F GetImageOffset(unsigned int index);
    int GetImageColor(int index);
    EA::UTFWin::Image* GetImageIcon(unsigned int index);
    int GetImageIconColor(int index);
    float* GetImageIconScale(float* out, unsigned int index);
    float* GetImageIconOffset(float* out, unsigned int index);
};
namespace SP {
class cGonzagoSystem; class cGameViewManager; class cStarManager; class cGameNounManager; class cGameTimeManager;
class cGamePlantManager; class cSPUIEventLog; class cSPSpaceGfx; class cTerraformingManager; class cCivilization;
cGonzagoSystem* GonzagoSystem();               // 0x00b3d230
cGameViewManager* GameViewManager();           // 0x00b3d240
cStarManager* StarManager();                   // 0x00b3d2a0
cGameNounManager* NounManager();               // 0x00b3d300
cGameTimeManager* GameTimeManager();           // 0x00b3d380
cGamePlantManager* GamePlantManager();         // 0x00b3d3b0
cSPUIEventLog* EventLog();                     // 0x00b3d3e0
void* MissionUI();                             // 0x00b3d3f0
void* Adjectives();                            // 0x00b3d410
void* PlantSpeciesManager();                   // 0x00b3d420
cTerraformingManager* TerraformingManager();   // 0x00b3d430
void* AnimalSpeciesManager();                  // 0x00b3d450
cSPSpaceGfx* SpaceGfx();                       // 0x00b3d470
void* GetCommManager();                        // 0x00b3d4a0
void* TribeRelationshipManager();              // 0x00b3d4d0
}
extern "C" void* GetSystemAT();                // 0x00a206f0
extern "C" void* GetUiCtl();                   // 0x00b3d490
extern "C" void* GetDefaultAllocator_009512c0();
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int size, unsigned int align, const char* name, EA::Allocator::ICoreAllocator* a);  // 0x009512d0
extern "C" int __fastcall FUN_00ac80f0(void* p) throw(...);
extern "C" char __fastcall FUN_00b5ca60(int* p) throw(...);
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };                    // 0x00a16f40
struct StarDeque { void clear(); };
struct RenderCtx { void End2D(); struct Batch2D* Begin2D(struct IRenderMode* mode); };
namespace s00b29820 { struct StageManagerCe0 { void Apply(unsigned int flags); }; }
namespace s00b2e940 { unsigned char FUN_00b2f740(); }
struct cNibbleHolder { bool HasBits(); };
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); void FUN_00ae8d00(int*, int, int*, int, int, int*); }; }
namespace Ns00ae9490 { struct SpaceTool { bool Has(int a, int b); }; }
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef ObstacleMultimap::InsertResult InsertResult;
void operator delete[](void*);  // 0x00f47380
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
extern "C" unsigned int TerraDistClass(float, float) throw(...);  // 0x00fc2080
void NoOp();  // 0x00c2e4e0
struct Blk28;
Blk28* FUN_01068610(Blk28*, Blk28*, Blk28*);  // 0x01068610
struct Blk28;
Blk28** FUN_010684b0(Blk28**, Blk28*, Blk28*, Blk28*);  // 0x010684b0
int GetRecorderState();  // 0x00435e90
struct Blk28;
Blk28* FUN_01068710(Blk28*, Blk28*, Blk28*);  // 0x01068710
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
char __stdcall FUN_0106b7e0(void*, void*);  // 0x0106b7e0
void* FUN_01021370();  // 0x01021370
__declspec(noinline) void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
using EA::UTFWin::IWinProc;

// ---- items of slice s00435d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Recorder {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual int GetState();                               // +0x20
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
    virtual void s13();
    virtual void Begin(uint32_t tag);                     // +0x38
    virtual void WriteFloat(uint32_t tag, float v);       // +0x3C
    virtual void WriteInt(uint32_t tag, uint32_t v);      // +0x40
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
    virtual void s21();
    virtual void End();                                   // +0x58
};
__forceinline Recorder* GetRecorder() { return (Recorder*)::GetSystemAT(); }                                  // 0x00A206F0
// ---- items of slice s00435d40 end

// ---- items of slice s00b1fd50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma intrinsic(memset, memmove, memcpy)
struct ByteString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char* mpField0c;    // +0x0c
    char* mpBase;       // +0x10

    void  __thiscall allocate(unsigned n);            // 0xb1ffd0
    void  __thiscall changeCapacity(unsigned n);      // 0xb230b0
    ByteString& __thiscall append(unsigned n, unsigned char c);     // 0xb1ff30
    void  __thiscall resize(unsigned n);              // 0xb20610
    void  Assign(const char* s);                      // 0x006a4380
    void  Assign(const char* b, const char* e) { ((BasicString*)this)->assign(b, e); }
};
// ---- items of slice s00b1fd50 end

// ---- items of slice s00bbb9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int*  GetActivePlanet2();          // 0x8414c0
extern "C" uint32_t g_dw168a488;              // 0x168a488 empty-key sentinel
extern "C" uint32_t g_dw168a48c = 0;              // 0x168a48c
extern "C" uint32_t g_dw168a490 = 0;              // 0x168a490
#pragma warning(disable: 4100)
struct PlanetRecord;
__forceinline PlanetRecord* GetActivePlanet() { return (PlanetRecord*)::SP::GetActivePlanet(); }   // 0x1021260
__forceinline PlanetRecord* GetActivePlanetRecord() { return (PlanetRecord*)::SP::GetActivePlanetRecord(); }   // 0x10212a0
struct SpeciesProfile {
    int  EmblemType() { return ((::S*)this)->FUN_00b8f860(); }                 // 0xb8f860
    uint32_t field_608;                // +0x608
};
struct DrawObj {
    void  FUN_00b2bbe0();              // 0xb2bbe0
};
__forceinline DrawObj* GetDrawObj() { return (DrawObj*)::SP::GamePlantManager(); }                 // 0xb3d3b0
struct PlanetRecord {
    uint8_t  pad_0000[0x2c];
    uint32_t mFlags;                   // +0x2c  (0x800: record lists the species ids at +0xbc instead of the profiles at +0xd0)
    uint8_t  pad_0030[0xb0 - 0x30];
    float    unk_b0;                   // +0xb0
    float    unk_b4;                   // +0xb4
    uint32_t unk_b8;                   // +0xb8
    int      mSpeciesIdsBegin;         // +0xbc  (species id array begin)
    int      mSpeciesIdsEnd;           // +0xc0  (species id array end)
    uint8_t  pad_c4[0xc];
    int      mProfilesBegin;           // +0xd0  (profile array begin)
    int      mProfilesEnd;             // +0xd4  (profile array end)
    uint8_t  pad_d8[0x13c - 0xd8];
    PlanetRecord* mpPlanetData;        // +0x13c (the record the key helpers read; same layout)
    float GetField64();                // 0xc71d30
    void  SetField64(float v);         // 0xc71da0
};
struct PlanetCellMgr {
    int* GetPlanetObject();                  // 0x008414c0
    void FUN_00c745d0(int one, void* key) { ((::PlanetCls*)this)->FUN_00c745d0((char)one, key); }   // 0xc745d0
};
struct SpeciesMgr {
    void* FUN_00b3d420(void* key);           // 0xb3d420
    SpeciesProfile* FUN_00b90410(void* id);  // 0xb90410
};
SpeciesMgr* GetSpeciesManager();             // 0x1021260
SpeciesProfile* GetSpeciesProfile(uint32_t key);   // 0x4df550
struct PlanetObj {
    void FUN_00c80680(int one, void* key);   // 0xc80680
};
__forceinline SpeciesMgr* FUN_00b3d420() { return (SpeciesMgr*)::SP::PlantSpeciesManager(); }      // 0xb3d420
// ---- items of slice s00bbb9d0 end

// ---- items of slice s01064990 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gBakePhase = 0.0f;            // 0x016e2830
uint32_t gBakePhaseInit = 0;        // 0x016e2834
float gBakePhaseSpeed = 3.1415927f;       // 0x015b90e0
typedef void  (__thiscall *Tc2ii)(void*, int, int);
typedef void  (__thiscall *Tc3iii)(void*, int, int, int);
typedef int   (__thiscall *TcRi)(void*);
#define VTS(o, off) (*(void**)((char*)*(void**)(o) + (off)))

class CTM
{
public:
    bool A_bbcda0(int a, int b);
    bool B_bbce00(int a, int b);
};
class CLayout
{
public:
    void* FindWindowByID(int id, int flag) { return ((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
class CGlobalUI
{
public:
    void* FindWindowByID(int id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); }
};
class cSPUISpace
{
public:
    char       mPad00[0x224];
    CGlobalUI* mpGlobalUI;        // +0x224

    void ShowBakeTimeSplash_01065ab0();
    void HideBakeTimeSplash_01065af0();
    bool IsBakeSplashShown_01065b30();
    bool DisplayStarPlanet(const cSPUILayout* pLayout, uint32_t index, SP::cPlanetRecord* pRecord);   // 0x01068970
};
class CTerrainIconOwner
{
public:
    char mPad00[0x544];
    int  m544;      // +0x544
    int  m548;      // +0x548
    int  m54c;      // +0x54c
    int  m550;      // +0x550
    int  m554;      // +0x554

    int GetTerrainIcon_01065ba0(int n);
};
// ---- items of slice s01064990 end

// ---- items of slice s01066a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*     gDAT_016e2234;   // 0x016e2234 (global "gate" object)
extern "C" float gNextSoundTime = 0.0f;     // 0x016e2230 (bullseye refresh threshold)
float gF_13ec4d0 = 100.0f;      // 0x013ec4d0  100.0f
float gF_13f9c6c = -100.0f;      // 0x013f9c6c -100.0f
float gF_13ec4b0 = 0.6f;      // 0x013ec4b0    0.6f
extern float     gF_13eb1bc;      // 0x013eb1bc   -1.0f
extern "C" float     DAT_01485720;      // 0x01485720    1.0f
extern float     gF_1471064;      // 0x01471064    0.5f
float gF_149c1a0 = 25.0f;      // 0x0149c1a0   25.0f
extern float     gF_1485378;      // 0x01485378    0.0f
float gF_1486374 = 0.8f;      // 0x01486374  bullseye threshold hi
float gF_13ec434 = 0.4f;      // 0x013ec434  bullseye threshold lo
extern char      gImg_15b9118[];  // 0x015b9118  icon key: planet owned by the player
extern char      gImg_15b9124[];  // 0x015b9124  icon key: home planet
extern char      gImg_15b9390[];  // 0x015b9390  far bullseye image key
extern char      gImg_15b939c[];  // 0x015b939c  mid bullseye image key
extern char      gImg_15b93a8[];  // 0x015b93a8  near bullseye image key
typedef unsigned char  byte;
typedef unsigned short wchar16;
extern "C" wchar16   gW_CivConversionBar[];  // 0x014862ec  L"CivConversionBar"


__forceinline void* FUN_00b3d430(int a) { return ((void* (__cdecl*)(int))&::SP::TerraformingManager)(a); }                        // 0x00b3d430  TerraformingManager
char      FUN_00b5ca60();                             // 0x00b5ca60

void*     FUN_00b8de30(void* p, float v);             // 0x00b8de30  BioProtectorSort::operator()
__forceinline void FUN_00c8b820(void* a, void* b) { ::c8b820(a, (int)b); }   // 0x00c8b820
float     FUN_00c8c7f0(void* p, int* out);            // 0x00c8c7f0
float     FUN_00c8c5d0(void* p, int* out);            // 0x00c8c5d0

void*     FUN_01065ba0(int i);                        // (see cSPUISpace::FUN_01065ba0)
namespace SPUIHelpers { float GetElapsedSeconds(); }   // 0x00805080
extern "C" void* FUN_005ca960(void* window) throw(...);  // 0x005ca960
struct UIWindowInterface;
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const EA::ResourceMan::Key* res, int idx);  // 0x00807cb0
char SetWindowIconStyles(UIWindowInterface* w, int style, int state);   // 0x00806b20
extern "C" void UpdateRolloverFrameDefaultSize(UIWindowInterface* w, float a, float b, int c, float d) throw(...);  // 0x00809370
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };            // 0x00b8dab0
typedef SimCivObject_c7_s00b8_dab0 TechLevelView;
struct Slot_s00b8_dac0 { bool FUN_b8dac0(); };                          // 0x00b8dac0
namespace EA { namespace ResourceMan { bool operator!=(const Key& a, const Key& b); } }  // 0x005f78f0
extern "C" void*     FUN_005ca960(void* w) throw(...);                      // 0x005ca960  interface_cast
__forceinline void* FUN_01021260() { return ::SP::GetActivePlanet(); }   // 0x01021260
extern "C" char      FUN_0102adf0(void* planet) throw(...);                 // 0x0102adf0  IsMissionActiveAtPlanet

__forceinline void* FUN_01002bd0() { return (void*)::SpaceGameGet(); }                             // 0x01002bd0  SpaceGameGet
extern "C" bool      FUN_00b187f0(void* p) throw(...);                      // 0x00b187f0
extern "C" bool      FUN_00b18810(void* p) throw(...);                      // 0x00b18810
extern "C" bool      FUN_00b187d0(void* p) throw(...);                      // 0x00b187d0
extern "C" bool      FUN_00b18890(void* p) throw(...);                      // 0x00b18890
extern "C" bool      FUN_00b18870(void* p) throw(...);                      // 0x00b18870
extern "C" void      FUN_00b69930(void* p, float f, int a) throw(...);      // 0x00b69930
extern "C" void      FUN_00b69990(void* p) throw(...);                      // 0x00b69990
void      FUN_00b5f950_Assign(void* a, void* b);      // 0x00b5f950 (assignment helper)
typedef void   (__thiscall *VF0)(void*);
typedef void*  (__thiscall *VFP)(void*);
typedef void*  (__thiscall *VFP1)(void*, int);
typedef void   (__thiscall *VF1)(void*, int);
typedef void   (__thiscall *VF1P)(void*, void*);
typedef int    (__thiscall *VFI)(void*, int);
typedef char   (__thiscall *VFC0)(void*);
typedef char   (__thiscall *VFCVP)(void*, float*);
typedef void   (__thiscall *VF2)(void*, int, int);
typedef void   (__thiscall *VF2P)(void*, void*, int);
typedef void   (__thiscall *VFMP)(void*, float*);
typedef void   (__thiscall *VFMP2)(void*, float, float);
struct SPUIGlobalUI {                 // the global-UI object (pointer at cSPUISpace+0x224)
    char   IsTooltipVisible();        // 0x00e01380
    void   SetVisibility(int v) { ((::GlobalUI*)this)->SetVisibility((void*)v); }   // 0x00e01350
    __forceinline void SetVisible(bool visible)     // 0x00e01350, called with its flag as a bool
    {
        typedef void (::GlobalUI::*SetFlagFn)(bool);
        typedef void (::GlobalUI::*SetPtrFn)(void*);
        (((::GlobalUI*)this)->*reinterpret_cast<SetFlagFn>(static_cast<SetPtrFn>(&::GlobalUI::SetVisibility)))(visible);
    }
    void*  FindWindowByID(uint32_t id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); }  // 0x00e012b0
};
struct SPUIEventLog {
    void SetVisibility(int v) { ((::cSPUIEventLog*)this)->SetVisibility(v != 0); }   // 0x00dd8da0
};
struct SPUIPos2 {
    float x, y;
    SPUIPos2(float a, float b) : x(a), y(b) {}
    SPUIPos2(const SPUIPos2& o) : x(o.x), y(o.y) {}
};
struct SPUIMeter {
    void Shutdown(int v) { ((::cSPUIMeter*)this)->Shutdown((uint32_t)v); }             // 0x00e06940
    void PullToFront() { ((::cSPUILoyaltyMeter*)this)->PullToFront(); }               // 0x00e06d50
    void SetValue(int a, int b) { ((::cSPUILoyaltyMeter*)this)->SetValue(a, b); }      // 0x00e06710
    void SetPos(float a, float b) { ((::cSPUILoyaltyMeter*)this)->SetPos(a, b); }    // 0x00e06730
    void SetPos(SPUIPos2 p);          // 0x00e06730
};
struct SPUIAnimator {
    void AddAnimation(void* target, void* win, int id) { ((SPUIAnimatorImpl*)this)->AddAnimation((const AnimationStorage*)target, (EA::COM::IRefCount*)win, id); }
};
struct CivBar {                        // meter object created through the 0x50-byte alloc
    char  pad_00[0x50];
    void* Ctor(int a, uint32_t b, uint32_t c, const wchar16* name, uint32_t e);  // 0x00e06a10
};
class MeterRef {                       // EA::AutoRefCount<...> ; first dword is the meter pointer
public:
    SPUIMeter* mpMeter;                // +0x00
    MeterRef& operator=(void* p) { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)p; return *this; }      // 0x00b5f950
};
struct CommManager_6a40 {
    char IsActive() { return (char)((::Ns00ae8390::Host*)this)->FUN_00ae9390(); }                   // 0x00ae9390
};
struct GameObject {                    // a game object, passed by pointer as the `int param`
    int GetKind() { return ((::TechLevelView*)this)->GetRecordType(); }                     // 0x00b8dab0
    void* FUN_00b8de30();              // 0x00b8de30
};
struct StarManager {
    void* GetEmpireByID(int id) { return (void*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned)id); }       // 0x00ba9370
};
struct SpaceTradeRouteManager {
    char  SystemHasTradeRouteWithPlayer(void* player, void* avatar);  // 0x01037d30
    float GetPlayerProgressOnTradeRoute(void* player, void* avatar);  // 0x01037dd0
};
struct CGameNounManager {
    char pad_00[0x70];
    void* mpPlayer;                    // +0x70
    int  GetType();                    // 0x00bb9ae0
};
namespace SP {
class cSPUISpace_s0106_6a40 {
public:
    char          pad_00[0x08];
    uint32_t      mTimer8;             // +0x08
    cSPUILayout*  mpLayout;            // +0x0c
    char          pad_10[0x224 - 0x10];
    SPUIGlobalUI* mpGlobal;            // +0x224
    char          pad_228[0x52c - 0x228];
    float         mF52c;               // +0x52c
    char          pad_530[0x558 - 0x530];
    void*         mpArr558[4];         // +0x558  (indexed by terraforming state)
    SPUIAnimator* mpAnimator;          // +0x568
    char          pad_56c[0x5ac - 0x56c];
    MeterRef      m5ac;                // +0x5ac  (foodweb meter)
    MeterRef      m5b0;                // +0x5b0  (unlocked-card meter)
    MeterRef      m5b4;                // +0x5b4  (loyalty meter)
    char          pad_5b8[0x5c4 - 0x5b8];
    void*         mp5c4;               // +0x5c4

    char     FUN_01066a40(int param);
    void     FUN_01066d60();
    void     FUN_01066dd0();
    void     ShowForTutorial(int param);  // 0x01066e30 (cSPUISpace::ShowForTutorial)
    void     UpdateTerraformingBullseye();  // 0x01066f20 (cSPUISpace::UpdateTerraformingBullseye)
    uint32_t UpdateCaptureBarsVisibility(int param);
    int      UpdateCaptureBarsVisibility(CGameNounManager* mgr);
    void     FUN_01067720(void* p, SPUIPos2 pos, char flag);  // 0x01067720 (cSPUISpace::FUN_01067720)
    void     FUN_010677b0(CGameNounManager* mgr, SPUIPos2 pos, char flag);  // 0x010677b0 (cSPUISpace::FUN_010677b0)
    void*    FUN_01065ba0(int i);
};  // namespace SP
}
using SP::cSPUISpace_s0106_6a40;
// ---- items of slice s01066a40 end

// ---- items of slice s010678e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const signed char kNibbleSum[];     // 0x0145d1c4 nibble checksum table
extern const float       kFloatNegOne;     // 0x013eb1bc -1.0f
extern void*             gTooltipGate;     // 0x0169d3c8
namespace SP { class cStringTokenTranslator; extern cStringTokenTranslator* gTokenTranslator; }
#pragma warning(disable : 4100)
typedef unsigned int  u32;
typedef unsigned char u8;
extern const u32 kIconTableA[3] = { 0x41d00000, 0x51dec70, 0x51decd0 };    // 0x0149c1a4
extern "C" const u32         kIconTableB[];    // 0x0149c1b0

__forceinline void* SP_SpaceGameGet() { return (void*)::SpaceGameGet(); }                   // 0x01002bd0


__forceinline void* SP_CommManager() { return (void*)::SP::GetCommManager(); }                    // 0x00b3d4a0

__forceinline void* SP_GetActivePlanet() { return ::SP::GetActivePlanet(); }                // 0x01021260
__forceinline void* SP_GetActivePlanetRecord() { return ::SP::GetActivePlanetRecord(); }          // 0x010212a0
__forceinline void* SP_GetSystemAT() { return (void*)::GetSystemAT(); }                    // 0x00a206f0
__forceinline void* SP_GetPlayerEmpire() { return ::SP::GetPlayerEmpire(); }                // 0x01021300
float FUN_00c72030(void* civ);             // 0x00c72030
extern "C" void  SetImageFromKey(void* win, void* key) throw(...);                // 0x00e2f5c0
void  FUN_01066180(void* p, float f);      // 0x01066180
extern "C" void* FUN_005994b0(void* win) throw(...);             // 0x005994b0
struct Key {
    u32 m0, m1, m2;
};
struct RefObj {                             // Blk28+0x00 payload
    virtual void AddRef();                  // slot 0
    virtual void Release();                 // slot 1
};
struct ObjRel {                             // Blk28+0x08 payload
    virtual void v0();                      // slot 0
    virtual void v1();                      // slot 1
    virtual void Release();                 // slot 2
};
struct Blk28 {
    RefObj* mpRef;      // +0x00
    u32     m04;        // +0x04
    ObjRel* m08;        // +0x08
    u32     m0c;        // +0x0c
    u32     m10;        // +0x10
    u32     m14;        // +0x14
    u32     m18;        // +0x18
    u8      m1c;        // +0x1c
    u8      mPad[3];
    u32     m20;        // +0x20
    u32     m24;        // +0x24

    Blk28* CopyCtor(const Blk28& src);      // 0x01068450
    Blk28& operator=(const Blk28& src);     // 0x010685a0
    Blk28* Destroy(u8 flags);               // 0x010687d0
};
struct cGameData {
    float FUN_00fe67b0();
    void* FUN_00fe42a0() { return (void*)((const ::SP::cSPBadgeManager*)this)->FUN_00fe42a0(); }
};
struct cLivingUniverse { void* FUN_00c30cb0() { return (void*)((cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); } };
struct cSimManager { u8 FUN_01075500(); };
struct cSimThing  { };
struct cSpaceGame {
    u8 pad00[0x14];
    cSimThing*   m14;     // +0x14
    cSimManager* m18;     // +0x18
    u8 pad1c[0x50 - 0x1c];
    u32 m50;              // +0x50
};
struct cGameInputManager {
    u8 pad110[0x110];
    u32 m110;             // +0x110
};
struct cCommManager {
    u8 IsActive();
    void CloseCommEvent();
    void FUN_00aed2c0(void* a, void* b);
};
struct cAudioSys {                 // EA::Audio system; only slot 0x28 is called
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
    virtual bool a28(u32 h);       // +0x28
};
struct cToolGate  { void* FUN_00cfe780(void* p) { return ((::cCivRefTable*)this)->SetField0C((::SP::cCivilization_s00cf_e160*)p); } };
struct cPlanet {
    void* FUN_00c71e30() { return ((::CPlanet*)this)->FUN_00c71e30(); }
    u8 pad13c[0x13c];
    void* m13c;           // +0x13c
};
struct cPlanetInfo   { u8 pad84[0x84]; void* m84; bool IsHidden(); };      // +0x84; IsHidden 0x00b8d970 (planet records)
struct cPlanetRecord { u8 pad2c[0x2c]; u32 mFlags; };     // +0x2c
struct cStarRecordRef { void* GetCommContext() { return ((::cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };
struct cPosse {
    void* FindItem(u32 id);
    u8 pad0[0xa4];
    u32 m0a4;             // +0xa4
    u32 m0a8;             // +0xa8
};
struct cGlobalUI { void* FindWindowByID(u32 id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); } };
struct cLayout   { void* FindWindowByID(u32 id, u32 rec) { return ((::cSPUILayout*)this)->FindWindowByID(id, rec != 0); } };
struct cLayoutHolder {
    void* FindWindowByID(u32 id, u32 rec) { return ((::cUITimedTooltip*)this)->FindWindow(id, rec != 0); }
    void  FUN_00e369f0() { ((::cUITimedTooltip*)this)->UpdateLayout(); }
    void  FUN_00e365a0(u32 a) { ((::cUITimedTooltip*)this)->UpdateTimeoutB((UIWindowInterface*)a); }
};
struct cProgressBar { void Update(float f, void* p); };
struct cSpeciesMgr  { void* GetProfile(const Key& k); };
struct cTokenTranslator {
    u8 pad14[0x14];
    u32 m14;              // +0x14
    u8 pad18[0x24 - 0x18];
    void* m24;            // +0x24
};
struct cWin61c  { void FUN_00e31030(u32 img, u32 a, u32 b, u32 c); };
struct cStateMgr { u8 ShouldShow(u32 id) { return ((::cUIMissionCardPanel*)this)->ShouldShow(id); } };
struct cToolObj {
    virtual void s0();
    virtual void s1();        // +0x04
    virtual void s2();
    virtual void s3(u32);     // +0x0c
};
struct cUIWin {
    virtual void  w00();          // 0x00
    virtual u32   w04();          // 0x04
    virtual void  w08();
    virtual void* w0c(u32);       // 0x0c
    virtual void* w10();          // 0x10
    virtual void  w14();
    virtual void  w18();
    virtual void  w1c();
    virtual u32   w20();          // 0x20
    virtual void  w24();
    virtual u32   w28();          // 0x28
    virtual void  w2c();
    virtual void  w30();
    virtual float* w34();         // 0x34
    virtual float* w38();         // 0x38
    virtual void  w3c();
    virtual void  w40();
    virtual void  w44();
    virtual void  w48();
    virtual void  w4c();
    virtual void  w50();
    virtual void  w54();
    virtual void  w58();
    virtual void  w5c();
    virtual void  w60();
    virtual void  w64();
    virtual void  w68(float, float);   // 0x68
    virtual void  w6c();
    virtual void  w70();
    virtual void  w74();
    virtual void  w78();
    virtual void  w7c(u32, u32);       // 0x7c
    virtual void  w80(u32);            // 0x80
};
typedef u32  (__thiscall *FnRetU32)(void*);
typedef u8   (__thiscall *FnRetU8)(void*);
typedef void (__thiscall *FnV1)(void*, u32);
typedef void (__thiscall *FnV2)(void*, u32, u32);
typedef void (__thiscall *FnV2f)(void*, float, float);
typedef u32  (__thiscall *FnRetU32_1)(void*, u32);
static __forceinline u32 VCallU32(void* o, u32 off) {
    FnRetU32 f = (FnRetU32)((*(void***)o)[off / 4]);
    return f(o);
}
static __forceinline u8 VCallU8(void* o, u32 off) {
    FnRetU8 f = (FnRetU8)((*(void***)o)[off / 4]);
    return f(o);
}
static __forceinline u32 VCallU32a(void* o, u32 off, u32 a) {
    FnRetU32_1 f = (FnRetU32_1)((*(void***)o)[off / 4]);
    return f(o, a);
}
static __forceinline void VCallV1(void* o, u32 off, u32 a) {
    FnV1 f = (FnV1)((*(void***)o)[off / 4]);
    f(o, a);
}
static __forceinline void VCallV2(void* o, u32 off, u32 a, u32 b) {
    FnV2 f = (FnV2)((*(void***)o)[off / 4]);
    f(o, a, b);
}
static __forceinline void VCallV2f(void* o, u32 off, float a, float b) {
    FnV2f f = (FnV2f)((*(void***)o)[off / 4]);
    f(o, a, b);
}
class cSPUISpace_s0106_78e0 {
public:
    u8 pad00[0x1fc];
    cString       mMinimapOffTip;   // +0x1fc
    cString       mMinimapOnTip;    // +0x210
    cGlobalUI*    mpGlobalUI;       // +0x224
    cProgressBar* mpProgressBar;    // +0x228
    u8 pad22c[0x258 - 0x22c];
    cLayout*      mpLayout;         // +0x258
    u8 pad25c[0x478 - 0x25c];
    cString       mTooltipText;     // +0x478
    u8 pad48c[0x530 - 0x48c];
    Blk28*        mpListBegin;      // +0x530
    Blk28*        mpListEnd;        // +0x534
    u8 pad538[0x5a8 - 0x538];
    cLayoutHolder* mpLayoutHolder;  // +0x5a8
    u8 pad5ac[0x5bc - 0x5ac];
    u32           mAudioHandle;     // +0x5bc
    cToolObj*     mpCurrentTool;    // +0x5c0
    cPosse*       mpPosse;          // +0x5c4
    u32           mProgressCount;   // +0x5c8
    u8 pad5cc[0x61c - 0x5cc];
    void*         mpWindow61c;      // +0x61c

    void  FUN_010678e0();
    void  FUN_010679f0();
    void  UpdateToolChargeBar(float f);  // 0x01067aa0 (cSPUISpace::UpdateToolChargeBar)
    u8    FUN_01067b60();
    void  SetToolTip(void* a1, void* a2, const void* a3, void* a4, void* a5);  // 0x01067c50 (cSPUISpace::SetToolTip)
    void  FUN_01067e70(void* p1, Key* key);
    Blk28* FUN_01067ef0(u32 id);
    void  FUN_01067f60(u32 on);
    void  FUN_010681e0(int a, int b);
    void  FUN_01068d30(int a1, int a1flag, struct S2_01068d30* v, int a3, int a4, int a5);  // 0x01068d30
    int   FUN_01068230();
    void  FUN_010682a0(u32 id);
    void  FUN_01068300();
    void  FUN_01068330();
    bool  FUN_01068350();
    void  FUN_01066230(u32 on);
};
// ---- items of slice s010678e0 end

// ---- items of slice s01068800 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void SP_SetImageFromKey(void* win, void* key) { ::SetImageFromKey(win, key); }   // 0x00e2f5c0




typedef int            s32;
typedef unsigned short u16;
typedef float          f32;
typedef void  (__thiscall* Fn1)(void*, u32);
typedef void  (__thiscall* Fn2)(void*, u32, u32);
typedef void  (__thiscall* FnP)(void*, void*);
typedef void* (__thiscall* FnFind)(void*, u32, u32);
struct EaString16 {
    u32 mpBegin;   // +0x00
    u32 mpEnd;     // +0x04
    u32 mpCap;     // +0x08
    u32 mPad0C;    // +0x0c
};
struct Obj3 {
    void* FUN_c45ca0(EaString16* out);   // 0x00c45ca0
};
struct MissionMgr {
};
typedef void  (__thiscall* FnV)(void*);
typedef void  (__thiscall* Fn3P)(void*, u32, u32, void**);
typedef char  (__thiscall* FnProp24)(void*, u32, void**);
struct Property {
    u8  mPad00[0x12];   // +0x00
    u16 mn12;           // +0x12
    u32* GetUInt();     // 0x0041ea00
};
struct Space {
    u8  mPad00[0x544];  // +0x000
    u32 mVal544;        // +0x544
    u32 mVal548;        // +0x548
    u32 mVal54C;        // +0x54c
    u32 mVal550;        // +0x550
    u32 mVal554;        // +0x554
    u32 mVal558;        // +0x558
    u32 mVal55C;        // +0x55c
    u32 mVal560;        // +0x560
    u32 mVal564;        // +0x564
    void FUN_01068f70();
};
#define TF_LOAD(member, key)                                                   \
    member = 0xffffffffu;                                                      \
    if (prop != 0) {                                                           \
        if (((FnProp24)(*(void***)prop)[0x24 / 4])(prop, (key), &out) &&       \
            ((Property*)out)->mn12 == 10)                                      \
            member = *((Property*)out)->GetUInt();                             \
    }
typedef void* (__thiscall* FnC0)(void*, u32);
typedef void  (__thiscall* FnV1_s0106_8800)(void*, u32);
typedef void  (__thiscall* FnV2_s0106_8800)(void*, u32, u32);
typedef void  (__thiscall* FnV0)(void*);
struct Vec3 { u32 x, y, z; };
struct TfSlot {
    IWin* mpObj00;   // +0x00
    u32   mn04;      // +0x04
    u32   mn08;      // +0x08
    u32   mn0C;      // +0x0c
    u8    mPad10[8]; // +0x10
    u32   mn18;      // +0x18
    u8    mb1C;      // +0x1c
};
extern "C" int __fastcall FUN_01067ef0(char* self, int edx_unused, int a4);   // 0x01067ef0
struct KeyData { uint32_t mInstance, mType, mGroup; };
__forceinline unsigned char SetWindowIconFromResource(IWin* w, const KeyData* res, int idx) { return SetWindowIconFromResource((UIWindowInterface*)w, (const EA::ResourceMan::Key*)res, idx); }   // 0x00807cb0
typedef void  (__thiscall* FnWin2)(void*, u32, u32);
typedef void  (__thiscall* FnWin1)(void*, u32);
struct Slot {
    u8  mPad00[0x28];   // +0x00
    u32 mn28;           // +0x28
    u8  mPad2C[0x88];   // +0x2c
    f32 mfB4;           // +0xb4
    bool FUN_b8d970();          // 0x00b8d970
    bool FUN_b8dac0() { return ((::Slot_s00b8_dac0*)this)->FUN_b8dac0(); }          // 0x00b8dac0
    int  FUN_b8dab0() { return ((::TechLevelView*)this)->GetRecordType(); }          // 0x00b8dab0
    u32  FUN_b8e090() { return (u32)((::cPlanetModel_s00b8_d190*)this)->FUN_00b8e090(); }          // 0x00b8e090
    void FUN_b8dd60(u32* out) { ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8dd60((::cKey3*)out); }  // 0x00b8dd60
    void* FUN_b8dad0();         // 0x00b8dad0
    void* FUN_ecdba0();         // 0x00ecdba0
};
struct Layout {
    void* FindWindowByID(u32 id, u32 one) { return ((::cSPUILayout*)this)->FindWindowByID(id, one != 0); }   // 0x008105b0
};
struct TfMgr {
    int FUN_bbc670(void* slot) { return ((::TerraformingManager*)this)->PlanetTerraformDist(slot); }              // 0x00bbc670
};
struct AutoRef {
    void* mpObject;                          // +0x00
    void** AsPPVoidParam() { return (void**)((::AutoRefCount*)this)->AsPPTypeParam(); }
};

__forceinline void* GetDominantSpeciesThumbnailKey(u32* out, u32 planet) { return ((void* (__cdecl*)(u32*, u32))&::FUN_01065f00)(out, planet); }   // 0x01065f00
extern "C" u8    __cdecl SP_GetPropertyAsUint32(void* prop, u32 id, u32* out); // 0x004af210
// ---- items of slice s01068800 end

// ---- items of slice s0106a0a0 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern const float DAT_01471064;                  // 0x01471064  0.5f
extern "C" const float g_13f0620;                 // 0x013f0620  10000.0f
extern const float kFOne;                   // 0x01485720  1.0f
extern "C" const float DAT_013f4fd0;              // 0x013f4fd0 -10000.0f
extern float       gEfxVec[3];              // 0x016e2824
struct Matrix3f;
namespace SP { extern const ::Matrix3f kFxMatrixSrc; }   // 0x016e2800

__forceinline void* SP_GetMissionManager() { return ::SP::GetMissionManager(); }   // 0x00feb9f0
__forceinline int SP_IsPlanetArchived() { return ::FUN_01021240(); }   // 0x01021240
__forceinline int FUN_01021230() { return (int)::SP::GetActiveStarID(); }   // 0x01021230
void* SP_GetPlayerHomePlanet();             // 0x01021370
__forceinline u32 SP_GetUniverseContext() { return (u32)::GetUniverseContext(); }   // 0x01021080
__forceinline void* SP_GetTriggerManager() { return (void*)::SP::TribeRelationshipManager(); }               // 0x00b3d4d0

void* SP_GetHUDSpaceFrame();                // 0x0067caf0
__forceinline void* SP_GetSystemNounManager() { return (void*)::SP::Adjectives(); }            // 0x00b3d410
u32   FUN_00c8b540();                       // 0x00c8b540
u32   FUN_00c70e00();                       // 0x00c70e00
u8    FUN_00c70b50();                       // 0x00c70b50
void  FUN_01066630(float* p1, float* p2, float* p3);   // 0x01066630
class cUIWin_s0106_a0a0 {
public:
    virtual void  w00();
    virtual void  w04();
    virtual void  w08();
    virtual void* w0c(u32);
    virtual void* w10();
    virtual void  w14();
    virtual void  w18();
    virtual void  w1c();
    virtual u32   w20();
    virtual void  w24();
    virtual void  w28(u32, u32);              // 0x28
    virtual void  w2c();
    virtual void  w30();
    virtual void* w34();
    virtual void* w38();
    virtual void  w3c();
    virtual void  w40();
    virtual void  w44();
    virtual void  w48();
    virtual void  w4c();
    virtual void  w50();
    virtual void  w54();
    virtual u8    w58();
    virtual void  w5c();
    virtual void  w60(void*);
    virtual void  w64(float, float);
    virtual void  w68();
    virtual void  w6c();
    virtual void  w70(float, float);
    virtual void  w74(float, float);
    virtual void  w78();
    virtual void  w7c(u32, bool);              // 0x7c
    virtual void  w80(const void*);
};
struct cUIWinNoArgs {                          // layout windows (slot 0x28 returns u8)
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual u8 w28();
};
struct cObj238 { u32 FUN_00ff3f00(); };
struct cNounManager { u8 FUN_00b5ca60() { return ::FUN_00b5ca60((int*)this); } };
struct cGameNounManager_s0106_a0a0 { void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); } };
struct cGameInputManager_s0106_a0a0 { u8 FUN_00e393b0() { return ((u8 (__thiscall*)(void*))&::FUN_00e393b0)(this); } };
struct cTriggerManager { u8 FUN_00ac80f0() { return (u8)::FUN_00ac80f0(this); } };
struct cAvatar { int FUN_00ff6360(); };
struct cSpaceInventory { u8 m74c; };
struct cUFOSimulator { void* GetPlayerInventory() { return ((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } };
struct cCommMgr { u8 SpaceToolSelect(void* rec, void* ctx); };
struct cCommScreen { u8 IsActive(); };
struct cHud { u8 IsShown(); };
struct cMission {
    u8    IsActive();                          // 0xc44c80
    void* GetModel() { return (void*)((const ::SP::cSPMission*)this)->GetSourcePlanet(); }                          // 0xc45ce0
    u8    pad000[0x17c];
    u32   m17c;                                // +0x17c
};
struct cMissionList_s0106_a0a0 { cMission** mpBegin; cMission** mpEnd; };
void __stdcall FUN_01068800(EA::UTFWin::IWindow* layout, u32 index, void* obj, u32 unused);
struct cMissionManager { void** GetMissionList() { return (void**)((::cSPMissionManager_s00fe_d430*)this)->GetMissionList(); } };  // 0xfedd50
struct cBannerSort { void* SortBanners() { return (void*)((::cBioElemSort*)this)->SortBanners(); } };           // 0xb8de30
struct cCivData { void** GetCities(void* a, void* b); void** GetCities() { return (void**)&((const ::SP::cCivData*)this)->GetCities(); } };
struct cPlanet_s0106_a0a0 {
    void* GetName();  // 0x00c707e0 (cPlanet::GetName)
    void* FUN_00c71e30() { return ((::CPlanet*)this)->FUN_00c71e30(); }
};
struct cEmpire {
    u8    pad84[0x84];
    void* m84;                                 // +0x84
    u8    FUN_00c30910();                      // 0xc30910
    void* GetColor(void* out);                 // 0xc32cd0
};
struct cEfxNode {
virtual void e00();
virtual void e04();
virtual void e08(int);
virtual void e0c();
virtual void e10();
virtual void e14();
virtual void e18(void*);
virtual void e1c();
virtual void e20();
virtual void e24();
virtual void e28();
virtual void e2c();
};
struct cEffectsMgr {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
    virtual u8   m2c(u32 id, u32 a, void* out);
};
class cSPUISpace_s0106_a0a0 : public cSPUISpace {
public:
    u8            pad228[0x238 - 0x228];
    cObj238*      m238;            // +0x238
    u8            pad23c[0x258 - 0x23c];
    cLayout*      mpGlobalLayout;  // +0x258
    u8            pad25c[0x478 - 0x25c];
    cString       mTooltipText;    // +0x478
    u8            pad48c[0x598 - 0x48c];
    EA::UTFWin::IWindow* mGlowInfoList;   // +0x598
    u8            pad59c[0x5cc - 0x59c];
    u32           mDial;           // +0x5cc
    u8            m5d0;            // +0x5d0
    u8            m5d1;            // +0x5d1
    u8            m5d2;            // +0x5d2

    EA::UTFWin::IWindow* UpdateMissionRollover(u32 starID, void* pPlanet, float x, float bottom);  // 0x0106a0a0 (cSPUISpace::UpdateMissionRollover)
    void  FUN_0106a280();  // 0x0106a280 (cSPUISpace::FUN_0106a280)
    void  UpdateActivePlanetInfo();  // 0x0106a4e0 (cSPUISpace::UpdateActivePlanetInfo)
    void  UpdateCommButtons(void* outState, void* outColor);  // 0x0106a7b0 (cSPUISpace::UpdateCommButtons)
    void  FUN_0106a970();  // 0x0106a970 (cSPUISpace::FUN_0106a970)
    void  FUN_0106aa10(u32 on);  // 0x0106aa10 (cSPUISpace::FUN_0106aa10)
    void  FUN_0106aab0(u32 on);  // 0x0106aab0 (cSPUISpace::FUN_0106aab0)
    void  FUN_0106ab20(int state);  // 0x0106ab20 (cSPUISpace::FUN_0106ab20)
    void  FUN_0106ac90(void* civ);

    // members defined in other slices
    u8    ToggleSlotsUI();         // 0x01067fb0
    u8    ToggleMinimapUI();       // 0x01068080
    u8    UpdateStarMapFilters();  // 0x01068140
    void  FUN_01066230(u32 on);    // 0x01066230
    void  FUN_01068800(u32 a, void* b, u32 c);  // 0x01068800
    void* GetDominantSpeciesThumbnailKey(u32* out, u32 planet) { return ((void* (__cdecl*)(u32*, u32))&::FUN_01065f00)(out, planet); } // 0x01065f00
};
typedef void* (__thiscall *FnRetP0)(void*);
typedef void* (__thiscall *FnRetP2)(void*, u32, u32);
typedef void  (__thiscall *FnV1p_)(void*, void*);
typedef void  (__thiscall *FnV2f_)(void*, float, float);
typedef void  (__thiscall *FnV2u_)(void*, u32, u32);
static __forceinline void* VCallP0(void* o, u32 off) {
    FnRetP0 f = (FnRetP0)((*(void***)o)[off / 4]); return f(o);
}
static __forceinline void* VCallP2(void* o, u32 off, u32 a, u32 b) {
    FnRetP2 f = (FnRetP2)((*(void***)o)[off / 4]); return f(o, a, b);
}
static __forceinline void VCallV1p(void* o, u32 off, void* a) {
    FnV1p_ f = (FnV1p_)((*(void***)o)[off / 4]); f(o, a);
}
static __forceinline void VCallV2f_s0106_a0a0(void* o, u32 off, float a, float b) {
    FnV2f_ f = (FnV2f_)((*(void***)o)[off / 4]); f(o, a, b);
}
static __forceinline void VCallV2u(void* o, u32 off, u32 a, u32 b) {
    FnV2u_ f = (FnV2u_)((*(void***)o)[off / 4]); f(o, a, b);
}
// ---- items of slice s0106a0a0 end

// ---- items of slice s0106ada0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint32_t DAT_015b9108_s0107_27e0 = 0x408a0000;   // 0x015b9108
extern "C" uint32_t g_1667bae;   // 0x01667bae

__forceinline void* FUN_00b3d3f0(int a, int b) { return ((void* (__cdecl*)(int, int))&::SP::MissionUI)(a, b); }                                // 0xb3d3f0
__forceinline void* FUN_00b3d3e0(int a, int b, int c, int d, int e, int f) { return ((void* (__cdecl*)(int, int, int, int, int, int))&::SP::EventLog)(a, b, c, d, e, f); }                     // 0xb3d3e0 SP::EventLog
extern void  FUN_00807cb0(void* a, void* b);                            // 0x807cb0
void SPUIHelpers_BeginModal();   // 0x008099a0
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow* pWin, EA::UTFWin::IModalWindowCallback* pUserCallback, bool bAutoCenter); }   // 0x008099a0
extern void* FUN_0067cac0(int a, int b);                                // 0x67cac0


extern void* FUN_00c37230(void* a, void* b, void* c);                     // 0xc37230
extern void* __stdcall FUN_00ffbe50(int a, int b);                      // 0xffbe50 SP::GetUFOSimulator (callee cleans)

extern "C" float FUN_010434e0(void* a, void* b) throw(...);                                     // 0x10434e0

struct Vtbl { void* mSlots[0x120 / 4]; };
typedef void  (__thiscall *VFn_v)(void*);
typedef void* (__thiscall *VFn_p)(void*);
typedef uint32_t (__thiscall *VFn_u)(void*);
typedef char  (__thiscall *VFn_c)(void*);
typedef int   (__thiscall *VFn_i)(void*);
typedef void  (__thiscall *VFn_vi)(void*, int);
typedef void* (__thiscall *VFn_pi)(void*, int);
typedef char  (__thiscall *VFn_ci)(void*, int);
typedef void  (__thiscall *VFn_vii)(void*, int, int);
typedef void* (__thiscall *VFn_pii)(void*, int, int);
typedef void  (__thiscall *VFn_vp)(void*, void*);
typedef void  (__thiscall *VFn_vff)(void*, float, float);
typedef void  (__thiscall *VFn_vpp4)(void*, void*, void*, int, int, int);
typedef void  (__thiscall *VFn_vpp3)(void*, void*, int, int);
#define VSLOT(o, n) (((Vtbl*)*(void**)(o))->mSlots[(n) / 4])
__forceinline int FUN_01021080_s0106_ada0() { return ::GetUniverseContext(); }   // 0x1021080
struct Engine {
    void* FUN_00e19350();                 // 0xe19350
    void* FUN_00bfc5f0() { return (void*)((const ::SP::cGameNounManager*)this)->GetPlayerTribe(); }                 // 0xbfc5f0  cGameNounManager::GetPlayerTribe
    char  FUN_00fe3df0(int a) { return (char)((int (__thiscall*)(void*, uint32_t))&::FUN_00fe3df0)(this, (uint32_t)a); }            // 0xfe3df0
    void* FUN_00fe54d0(int a);            // 0xfe54d0
    void* FUN_00fe5520(int a, int b, void* out);   // 0xfe5520 GetBadgeImageKey
    void  FUN_00fe4710(int a, void* out) { ((const ::SP::cSPBadgeManager*)this)->GetBadgeName((unsigned int)a, *(cWString*)out); }          // 0xfe4710 GetBadgeName
    void  FUN_00fe4830(int a, void* out) { ((const ::SP::cSPBadgeManager*)this)->GetBadgeHintActionString((unsigned int)a, *(cWString*)out); }          // 0xfe4830 GetBadgeHintActionString
    void  FUN_00fe49a0(int a, void* out) { ((const ::SP::cSPBadgeManager*)this)->FUN_00fe49a0((unsigned int)a, *(cWString*)out); }          // 0xfe49a0
    int   FUN_0067c420(int a, int b) { return ((cUIHints*)this)->SetEnabled((char)a, b); }
    bool  FUN_0103a040();                          // 0x103a040
    void* FUN_0103a060() { return ((::SP::cSPSpaceTrading*)this)->PopValue(); }                          // 0x103a060
    void  FUN_01068230();                          // 0x1068230
    void* FUN_00e012b0(int id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); }                    // 0xe012b0 cSPUIGlobalUI::FindWindowByID
    void* FUN_00fe24c90(int item);                 // 0xe24c90 cSPUIPosse::FindItem
    void* FUN_00e259d0(void* arg) { return ((::cSPUIPosseItemSpace_s00e2_5710*)this)->ctor((int)arg); }                 // 0xe259d0 cSPUIPosseItemSpace ctor
    char  FUN_00bb9fb0() { return (char)((::n00bb9950::cStarRecord*)this)->HasMonolith(); }                          // 0xbb9fb0
    float FUN_00ffbfd0();                          // 0xffbfd0 Simulator::cSpatialObject::GetMaxZ
    void  FUN_00c389c0();                          // 0xc389c0
    char  FUN_00d09660() { return (char)((::CommunityEditor_s00d0_9660*)this)->IsActive(); }                          // 0xd09660
    void* FUN_005c65e0() { return (void*)&((const ::SP::cCivData*)this)->GetCities(); }                          // 0x5c65e0 SP::cCivData::GetCities
};
struct Node { Node* mNext; Node* mPrev; void* mData; };
struct NodeIterator {
    Node* mpNode;
    NodeIterator(const NodeIterator& other) : mpNode(other.mpNode) {}
    bool operator!=(const NodeIterator& other) const { return mpNode != other.mpNode; }
    NodeIterator& operator++() { mpNode = mpNode->mNext; return *this; }
    void*& operator*() const { return mpNode->mData; }
};
struct Hashtable {
    uint32_t mPad00;        // +0x00
    int*     mpBuckets;     // +0x04
    uint32_t mBucketCount;  // +0x08
    int*     find(void* itOut, void* key);   // 0xa3b2c0  eastl hashtable find (thiscall)
};
struct BadgeHashNode { int mField00; int mValues[1]; };
struct ResourceDesc { void* mResource; uint32_t mKey; uint32_t mType; };
struct BadgeNameBuf {
    uint32_t mBegin;    // +0x00
    uint32_t mField04;  // +0x04
    uint32_t mEnd;      // +0x08
    uint32_t mField0c;  // +0x0c
    uint32_t mTag;      // +0x10
};
struct Vec4 { float mX; float mY; float mZ; float mW; };
__forceinline Vec4* SPUIHelpers_GetMainWindowArea(Vec4* out) { return (Vec4*)SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)out); }
struct MsgHeader { int mType; int mId; };
struct SpaceGame       { uint8_t mPad00[0x20]; void*    mOwner; };        // +0x20
struct GameTimeManager_s0106_ada0 { uint8_t mPad00[0x48]; uint32_t mState; };        // +0x48
struct TriggerManager  { uint8_t mPad00[0x2c]; int      mMode; };         // +0x2c
struct GameNounManager { uint8_t mPad00[0xa0]; uint8_t  mHasSetiBadge; }; // +0xa0
struct ResourceList    { uint8_t mPad00[0x178]; uint8_t* mBegin; uint8_t* mEnd; }; // +0x178
struct cSPUISpace_s0106_ada0 {
    uint8_t   mPad000[0x224];
    void*     mGlobalUI;            // +0x224
    uint8_t   mPad228[0x2a0 - 0x228];
    Hashtable mBadgeTable;          // +0x2a0
    uint8_t   mPad2ac[0x594 - 0x2ac];
    void*     mSetiEffect;          // +0x594
    uint8_t   mPad598[0x5b8 - 0x598];
    void*     mSetiId;              // +0x5b8
    void*     mSetiHandle;          // +0x5bc
    void*     mSetiFX;              // +0x5c0
    void*     mPosse;               // +0x5c4

    void FUN_0106ada0();  // 0x0106ada0 (cSPUISpace::FUN_0106ada0)
    void FUN_0106b220(void* badge);
    void ManageSeti(const ::SP::cCivData* star, float);  // 0x0106b310 (cSPUISpace::ManageSeti)
    void FUN_0106b500(void* item);  // 0x0106b500 (cSPUISpace::FUN_0106b500)
    void FUN_0106b630();  // 0x0106b630 (cSPUISpace::FUN_0106b630)
    int  FUN_0106b9b0(int key, int index);  // 0x0106b9b0 (cSPUISpace::FUN_0106b9b0)
    void FUN_01068230();            // 0x1068230 thiscall callee used by ManageSeti
};
// ---- items of slice s0106ada0 end

// ---- items of slice s0106c930 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef char  (__thiscall *VFn_cpp)(void*, void*, void*, int);
typedef int*  (__thiscall *VFn_pvp)(void*, void*);
struct ToolKeyOut { uint32_t mHash; uint32_t mPad0; uint32_t mPad1; };
struct InputMgr_s0106_c930 {
    char IsActiveMode() { return (char)((::AppMode*)this)->f9d00(); }                 // 0x00fd9d00  input manager mode test
};
__forceinline InputMgr_s0106_c930* FUN_00fd9c60() { return (InputMgr_s0106_c930*)::AppModeSpace(); }   // 0x00fd9c60
struct EffectsMgr_s0106_c930 {
    char FUN_00b5ca60() { return ::FUN_00b5ca60((int*)this); }                 // 0x00b5ca60
};
__forceinline int FUN_01021080_s0106_c930() { return ::GetUniverseContext(); }   // 0x01021080
struct SimCheck {
    char FUN_00d09660() { return (char)((::CommunityEditor_s00d0_9660*)this)->IsActive(); }                 // 0x00d09660
};
struct SpaceGame_s0106_c930 {
    uint8_t   mPad00[0x20];
    SimCheck* mSimCheck;                 // +0x20
};
__forceinline SpaceGame_s0106_c930* FUN_01002bd0_s0106_c930() { return (SpaceGame_s0106_c930*)::SpaceGameGet(); }   // 0x01002bd0
struct cSpaceTool;
struct cSpaceToolView {
    cSpaceTool* GetShownTool();          // 0x00ff3f00  currently shown item
    cSpaceTool* GetOtherTool() { return ((::cSpaceToolView_s00ff_3f10*)this)->GetOtherTool(); }   // 0x00ff3f10
};
struct cToolStrategy;                    // virtual slots 0x24 / 0x3c
struct cSpaceTool {
    cToolStrategy* GetStrategy() { return (cToolStrategy*)::FUN_0104f930((::CToolObject*)this); }        // 0x0104f930  dispatch the tool strategy
    char FUN_0104ff10() { return ::FUN_0104ff10((::CToolObject*)this); }                 // 0x0104ff10
    char FUN_0104bd50();                 // 0x0104bd50
};
struct cStar;
struct cSPSimulatorPlayerUFO {
    cStar* GetStarRecordUnderMouse();    // 0x00fff8e0
};
__forceinline cSPSimulatorPlayerUFO* FUN_00ffbe50() { return (cSPSimulatorPlayerUFO*)::SP::GetUFOSimulator(); }
struct cEmpire_s0106_c930 {
    uint8_t  mPad00[0x84];
    uint32_t mEmpireKey;                 // +0x84
};
struct cStarManager {
    cEmpire_s0106_c930* GetEmpireByID(uint32_t avatarID) { return (cEmpire_s0106_c930*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(avatarID); }   // 0x00ba9370 (ret 4)
};
struct cStar {
    uint8_t  mPad00[0x70];
    uint32_t mKey;                       // +0x70
    int  GetState();                     // 0x00bb9ae0
    uint32_t GetAvatar() { return (uint32_t)((::SP::cGameNounManager*)this)->GetAvatar(); }                // 0x00b1fdb0
};
struct cCommMgr_s0106_c930 {
    char Has();                           // 0x00ae9c10
};
struct CurMgr_s0106_c930 {
    uint32_t GetCursor() { return ((cCursorMgr_s0080_13c0*)this)->GetCursor(); }
    char     FindLocal(uint32_t id) { return ((::cSPUICursorManager*)this)->SetLocalCursor(id); }
};
__forceinline CurMgr_s0106_c930* FUN_0067cab0_s0106_c930() { return (CurMgr_s0106_c930*)::SP::CursorManager(); }
struct cSPUISpace_s0106_c930 {
    uint8_t          mPad000[0x238];
    cSpaceToolView*  mToolView;          // +0x238

    int  FUN_0106b9b0(int key, int index);   // 0x0106b9b0 badge-table lookup
    void FUN_0106c930();                     // 0x0106c930
};
// ---- items of slice s0106c930 end

// ---- items of slice s0106da70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl { extern void* gpEmptyBucketArray[]; }     // 0x0154df28
__forceinline void operator_delete__(void* p) { operator delete[](p); }   // 0x00f47380
__forceinline void EA_Messaging_RemoveHandler(void* h, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (const unsigned int*)b, c, (int)d); }
struct IRel1 { virtual void v0(); virtual void Release(); };              // Release at +4
struct IRel2 { virtual void v0(); virtual void v1(); virtual void Release(); };  // Release at +8
struct Arc1 { IRel1* p; Arc1() : p(0) {} ~Arc1() { if (p) p->Release(); } };
struct Arc2 { IRel2* p; Arc2() : p(0) {} ~Arc2() { if (p) p->Release(); } };
struct AutoHandler {
    void*    mpHandler;
    uint32_t mk1, mk2, mk3, mk4;
    AutoHandler() : mpHandler(0), mk1(0), mk2(0), mk3(0), mk4(0) {}
    ~AutoHandler()
    {
        if (mpHandler) {
            void* h = mpHandler;
            mpHandler = 0;
            EA_Messaging_RemoveHandler(h, mk1, mk2, mk3, mk4);
        }
    }
};
struct EAStopwatch {                                                       // EA::Stopwatch
    uint32_t md[9];
    EAStopwatch(int units, bool start) { ((::EA::Stopwatch*)this)->::EA::Stopwatch::Stopwatch(units, start); }                          // 0x0093a560
};
struct ToolUiState {                                                       // 0x00..0x30
    uint32_t m0, m1, m2;
    ToolUiState() : m0(0), m1(0), m2(0) {}
    ~ToolUiState();                                                        // 0x0106cc00
};
struct cPlanet;
struct IWindow {
    virtual void     v00();
    virtual void     v01();
    virtual void     v02();
    virtual IWindow* v0c(uint32_t id);                     // +0x0c
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();                                // +0x24
    virtual void     v28(int a, bool b);                   // +0x28
    virtual void     v2c();
    virtual void     v30();
    virtual void     v34(uint32_t id);                     // +0x34
    virtual bool     v38(uint32_t id);                     // +0x38
    virtual void     v3c();
    virtual void     v40();
    virtual void     v44();
    virtual void     v48();
    virtual void     v4c();
    virtual void     v50();
    virtual void     v54(const wchar_t* text);             // +0x54
    virtual void     v58();
    virtual void     v5c();
    virtual void     v60();
    virtual void     v64();
    virtual void     v68();
    virtual void     v6c();
    virtual void     v70();
    virtual void     v74();
    virtual void     v78();
    virtual void     v7c(bool show, bool flag);            // +0x7c
    virtual void     v80(const wchar_t* text);             // +0x80
    virtual void     v84();
    virtual void     v88();
    virtual void     v8c();
    virtual void     v90();                                // +0x90
};
struct cSPUIGlobalUI {
    IWindow* FindWindowByID(uint32_t id) { return (IWindow*)((::GlobalUI*)this)->FindWindowByID((void*)id); }                  // 0x00e012b0
};
struct cSPUILayout_s0106_da70 {
    IWindow* FindWindowByID(uint32_t id, bool searchChildren);   // 0x008105b0
};
struct DeqNode {
    uint32_t*  mpCurrent;
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    uint32_t** mpCurrentArrayPtr;
};
struct UIntDeque {
    uint32_t** mpPtrArray;
    int        mnPtrArraySize;
    DeqNode    mItBegin;
    DeqNode    mItEnd;

    void DoPushBackSlow(const uint32_t& value);            // 0x00502dd0

    __forceinline void push_back(const uint32_t& value)
    {
        uint32_t* pCurrent = mItEnd.mpCurrent;

        if ((pCurrent + 1) != mItEnd.mpEnd) {
            mItEnd.mpCurrent = pCurrent + 1;
            if (pCurrent)
                *pCurrent = value;
        } else {
            DoPushBackSlow(value);
        }
    }
};
struct EaHashNode {
    uint32_t      mKey;
    void*         mpValue;
    EaHashNode*   mpNext;
};
struct EaHashTable {
    uint32_t      pad0;
    EaHashNode**  mpBuckets;
    uint32_t      mnBuckets;
    uint32_t      mnElements;

    void DoFreeNodes(EaHashNode** pBuckets, uint32_t nBuckets);   // 0x006b6570

    ~EaHashTable()
    {
        DoFreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1)
            operator_delete__(mpBuckets);
    }
};
struct HashView {
    uint32_t      pad0;
    EaHashNode**  mpBuckets;
    uint32_t      mnBuckets;
    uint32_t      mnElements;
};
struct ITracerBase  { virtual ~ITracerBase() {} };         // vftable +0x00
struct CVSBase      { virtual ~CVSBase() {} uint32_t mValue; CVSBase() : mValue(0) {} };   // vftable +0x04, value +0x08
struct PaintBase    { virtual ~PaintBase() {} };           // vftable +0x0c
// @ 0x0106db90
// cSPUIBase's destructor is implicit: retail's ??1cSPUIBase@@UAE@XZ only destroys the
// members and resets the three inherited base vftables, so it is generated from this class.
class cSPUIBase : public ITracerBase, public CVSBase, public PaintBase {
public:
    uint32_t    m10, m14, m18;                    // 0x10
    Arc2        m1c;                              // 0x1c
    Arc1        m20, m24, m28, m2c;               // 0x20
    ToolUiState m30;                              // 0x30
    uint32_t    m3c, m40;                         // 0x3c (not initialised)
    uint32_t    m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70, m74, m78, m7c;
    uint32_t    m80[17];                          // 0x80 (not initialised)
    uint32_t    mC4;                              // 0xc4 (not initialised)
    EAStopwatch mStopwatch;                       // 0xc8
    AutoHandler mHandler0;                        // 0xec
    AutoHandler mHandler1;                        // 0x100
    AutoHandler mHandler2;                        // 0x114
    AutoHandler mHandler3;                        // 0x128
    uint32_t    m13c;                             // 0x13c

    cSPUIBase();
};
// @ 0x0106e380
// cSPUISpace_s0106_da70's destructor is implicit too, so its scalar deleting destructor
// (??_GcSPUISpace_s0106_da70@@UAEPAXI@Z) is generated from this class definition.
class cSPUISpace_s0106_da70 : public cSPUIBase {
public:
    EaHashTable mToolStrategies;                  // 0x140
    float       mf150;                            // 0x150
    float       mf154;                            // 0x154
    uint32_t    m158;                             // 0x158

    uint32_t       pad15c_178[7];                 // 0x15c .. 0x177
    cSPUILayout_s0106_da70*   mpLayout;                      // 0x178
    uint32_t       pad17c_224[0x2a];              // 0x17c .. 0x223
    cSPUIGlobalUI* mpGlobalUI;                    // 0x224
    uint32_t       pad228_23c[5];                 // 0x228 .. 0x23b
    uint32_t       m23c;                          // 0x23c
    uint32_t*      mpIdsBegin;                    // 0x240
    uint32_t*      mpIdsEnd;                      // 0x244
    uint32_t*      mpIdsCap;                      // 0x248
    uint32_t       pad24c_25c[4];                 // 0x24c .. 0x25b
    HashView       mHash25c;                      // 0x25c
    uint32_t       pad26c_27c[4];                 // 0x26c .. 0x27b
    uint32_t*      mpSortedBegin;                 // 0x27c
    uint32_t*      mpSortedEnd;                   // 0x280
    uint32_t       pad284_2a0[7];                 // 0x284 .. 0x29f
    uint32_t       mToolCursors[3];               // 0x2a0, the head of a cToolCursorMap
    uint32_t       pad2ac_594[0xba];              // 0x2ac .. 0x593
    IWindow*       mpActiveWindow;                // 0x594
    uint32_t       pad598_5a8[4];                 // 0x598 .. 0x5a7
    IWindow*       mpTipWindow;                   // 0x5a8
    uint32_t       pad5ac_5d8[0xb];               // 0x5ac .. 0x5d7
    uint32_t*      mpIdArray;                     // 0x5d8
    uint32_t*      mpIdArrayEnd;                  // 0x5dc
    uint32_t       pad5e0_5ec[3];                 // 0x5e0 .. 0x5eb
    UIntDeque      mToolWindowDeque;              // 0x5ec

    cSPUISpace_s0106_da70();  // 0x0106e2d0 (cSPUISpace::cSPUISpace_s0106_da70)

    void UpdateTravelLine(int mode);                          // 0x0106cc70
    void UpdatePlanetRollover(cPlanet* pPlanet);              // 0x0106ba00
    void UpdateStarMapFilters();                              // 0x01068140
    void ToggleToolUI(uint32_t id);                           // 0x0106e3e0
    void FUN_0106aa10(bool b);  // 0x0106aa10 (cSPUISpace::FUN_0106aa10)
    void PushToolWindowId(uint32_t id);                       // 0x0106dcd0
    void FUN_0106dd10(uint32_t index, uint32_t value);  // 0x0106dd10 (cSPUISpace::FUN_0106dd10)
    void AddCursors();                                        // 0x0106e020
    void OnContextDeactivate();                               // 0x0106e270
    void FUN_0106e5e0();  // 0x0106e5e0 (cSPUISpace::FUN_0106e5e0)
    void FUN_0106e630();  // 0x0106e630 (cSPUISpace::FUN_0106e630)
    void FUN_0106e680(uint32_t id);  // 0x0106e680 (cSPUISpace::FUN_0106e680)
    void SetToolTipForItem(uint32_t toolId, void* pItem);     // 0x0106e720
    void FUN_0106e940(uint32_t index);  // 0x0106e940 (cSPUISpace::FUN_0106e940)
};
// ---- items of slice s0106da70 end

// ---- items of slice s0106ea40 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* mem_copy(void* dst, const void* src, unsigned n) { return memcpy(dst, src, n); }   // 0x011e0744
__forceinline u32 SP_GetPlayerEmpireID() { return ::SP::GetPlayerEmpireID(); }   // 0x01021090
struct UFO {
    u8    pad00[0x70];
    void* mToolList;                        // +0x70
    void* GetToolListPtr();                 // 0x0108db30 (returns this + 0x70)
};
struct IFace {                              // object whose Release() sits at +4
    virtual void v00();
    virtual void Release4();                // +0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();                     // +0x20  reset/clear hook
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34(void* p);              // +0x34  set current element
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual bool v44();                     // +0x44
    virtual void v48();
    virtual void v4c();
    virtual void v50(u32 id);               // +0x50
    virtual void v54();
    virtual void v58();
    virtual int  v5c();                     // +0x5c  count
    virtual void* v60(u32 i);               // +0x60  element
    virtual int  v64(u32 a, void* b);       // +0x64
};
struct IRelease8 {                          // object whose Release() sits at +8
    virtual void v00();
    virtual void v04();
    virtual void Release8();                // +0x08
};
struct IElement {                           // element with a +0xc(unsigned) slot
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(u32 flag);             // +0x0c
};
struct Uid { u32 m0; u32 m1; u32 m2; Uid() : m0(0), m1(0), m2(0) {} };
struct cSPUIGlobalUI_s0106_ea40 {
    void* FindWindowByID(u32 id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); }           // 0x00e012b0
};
struct cSPUILayout_s0106_ea40 {
    void* FindWindowByID(u32 id, u32 flag) { return ((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); } // 0x008105b0
};
struct LayoutSet {
    u8             m00[0x18];
    cSPUILayout_s0106_ea40**  mpBegin;                 // +0x18
    cSPUILayout_s0106_ea40**  mpEnd;                   // +0x1c
    u8             m20[0x58];
    int            Count() { return ((const ::S_00e09c80*)this)->Count(); }                 // 0x00e09c80
    cSPUILayout_s0106_ea40*   At(int i) { return (cSPUILayout_s0106_ea40*)((::VecMgr_s00e0_9c90*)this)->At(i); }               // 0x00e09c90
};
struct cWindow {
    void FUN_00e30ae0(u32 id) { ((::VecHolder*)this)->remove_off8(id); }                              // 0x00e30ae0
    void FUN_00e31030(u32 a, u32 b, u32 c, u32 d);          // 0x00e31030
};
struct cUIWindow {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Query(u32 id);                                         // +0x0c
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void SetId(u32 id);                                          // +0x50
};
struct cTextZoomName {
    virtual void v00();
    virtual void AddRef();                  // +0x04
    virtual void Release();                 // +0x08
    virtual void* Query(const Uid& uid, u32 a, u32 b, u32 c, u32 d);   // +0x0c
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void v50(u32 id);               // +0x50

    void Shutdown();                        // 0x00834e30
    bool SetTargetWindow(void* source, void* parent, void* props, u32 param, Uid key);   // 0x00834fa0
    char mPad04[0x74];
};
struct TextZoomPtr_s0106_f3d0 {                 // counted pointer to a cTextZoomName
    cTextZoomName* mp;
    TextZoomPtr_s0106_f3d0(cTextZoomName* p) : mp(p) { if (mp) mp->AddRef(); }
    TextZoomPtr_s0106_f3d0(const TextZoomPtr_s0106_f3d0& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~TextZoomPtr_s0106_f3d0() { if (mp) mp->Release(); }
};

// eastl::list<u32>, as far as FUN_0106e940 and FUN_0106ea40 use it
struct ToolNodeBase {
    ToolNodeBase* mpNext;       // +0x00
    ToolNodeBase* mpPrev;       // +0x04
};
struct ToolNode : ToolNodeBase {
    u32   mValue;       // +0x08
};
struct FalseType {};
// eastl's ListIterator declares a constructor from the non-const iterator: for the iterator itself that is a user copy
// constructor (by-value arguments are built in place), for the const_iterator only a conversion.
struct ToolIter {
    ToolNode* mpNode;
    ToolIter(const ToolNodeBase* pNode) : mpNode((ToolNode*)pNode) {}
    ToolIter(const ToolIter& x) : mpNode(x.mpNode) {}
    u32& operator*() const { return mpNode->mValue; }
    ToolIter& operator++() { mpNode = (ToolNode*)mpNode->mpNext; return *this; }
    ToolIter& operator--() { mpNode = (ToolNode*)mpNode->mpPrev; return *this; }
    bool operator!=(const ToolIter& x) const { return mpNode != x.mpNode; }
};
struct ToolConstIter {
    const ToolNode* mpNode;
    ToolConstIter(const ToolNodeBase* pNode) : mpNode((const ToolNode*)pNode) {}
    ToolConstIter(const ToolIter& x) : mpNode(x.mpNode) {}
};
struct ToolList {
    ToolNodeBase mNode;         // +0x00  sentinel
    char mAllocator;            // +0x08  eastl::allocator (empty)

    ToolList(const ToolList& x) : mNode()
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
        FUN_0106b950(&mNode, ToolConstIter(x.mNode.mpNext), ToolConstIter(&x.mNode), FalseType());
    }
    ~ToolList() { destroy(); }
    ToolIter begin() { return ToolIter(mNode.mpNext); }
    ToolIter end() { return ToolIter(&mNode); }
    u32& front() { return ((ToolNode*)mNode.mpNext)->mValue; }
    u32& back() { return ((ToolNode*)mNode.mpPrev)->mValue; }
    void FUN_0106b950(ToolNodeBase* pos, ToolConstIter first, ToolConstIter last, FalseType);  // 0x0106b950
    void pushBack(const u32& v);                                           // 0x00c58360
    void destroy() { ListFreeAnchor0((eastl::ListNode<void*>*)this); }
};
static __forceinline ToolIter FindTool(ToolIter first, ToolIter last, const u32& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
struct HashNode;
struct HashIter {
    HashNode*  mpNode;      // +0x00
    HashNode** mpBucket;    // +0x04
};
struct HashTable {
    u32         m00;            // +0x00
    HashNode**  mpBuckets;      // +0x04
    u32         mnBuckets;      // +0x08
    u32         mnElements;     // +0x0c

    void find(HashIter* out, const u32& key);       // 0x00645ed0
    void begin(HashIter* out);                      // 0x00594410
    u32* insertEntry(const u32& key);               // 0x00b474c0
    HashIter erase(HashIter pos);                   // 0x01068380
    void freeNodes(HashNode** buckets, u32 n);      // 0x00961d60
    void freeBuckets(HashNode** buckets, u32 n) { ((WideHashtable*)this)->DoFreeNodes((void**)buckets, n); }
};
struct HashNode {
    u32        mKey;        // +0x00
    u32        mValue;      // +0x04
    HashNode*  mpNext;      // +0x08
};
void    Blk28_reloc_b(Blk28* begin, Blk28* end, Blk28* dst);            // 0x01068690
void    Blk28_fill3(Blk28* dst, u32 count, const Blk28* src);           // 0x01068530 (3 args)
void    Blk28_fill4(Blk28* dst, u32 count, const Blk28* src, Blk28* x);  // 0x01068530 (4 args)
void    Blk28_assignr(Blk28* begin, Blk28* end, const Blk28* src);      // 0x0106cc40
extern "C" Blk28* FUN_010686d0(Blk28* first, Blk28* last, Blk28* dest) throw(...);
__forceinline Blk28* Blk28_mvassign(Blk28* a, Blk28* b, Blk28* c) { return FUN_010686d0(a, b, c); }   // 0x010686d0
struct Blk28Vec {
    Blk28* mpBegin;
    Blk28* mpEnd;
    Blk28* mpCap;

    Blk28* erase(Blk28* first, Blk28* last);                 // 0x0106eb40
    Blk28* insert(Blk28* pos, u32 n, const Blk28& value);    // 0x0106ebb0
};
inline void* MoveRange(void* dst, const void* first, const void* last) {
    return mem_copy(dst, first, (unsigned)((const char*)last - (const char*)first));
}
struct U32Vec3 {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;

    void clear() {
        u32* p = mpEnd;
        MoveRange(mpBegin, p, p);
        mpEnd -= (mpEnd - mpBegin);
    }
    void DoInsertValueI(u32* pos, const u32& value) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, *(const unsigned*)&value); }
};
struct U32Vec2 {
    u32* mpBegin;
    u32* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    u32& operator[](u32 i) { return *(mpBegin + i); }
};
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;

    EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last);
    void** eraseA(void** first, void** last) { return (void**)erase((EA::Swarm::cIVisualEffect**)first, (EA::Swarm::cIVisualEffect**)last); }
    void** eraseB(void** first, void** last);      // 0x005c2170
    __declspec(noalias) void insertEntry(void** pos, void** value);  // 0x00f14270
    __forceinline void push_back(const TextZoomPtr_s0106_f3d0& value)
    {
        if (mpEnd < mpCap) {
            void** slot = mpEnd;
            mpEnd = slot + 1;
            ::new ((void*)slot) TextZoomPtr_s0106_f3d0(value);
        } else
            insertEntry(mpEnd, (void**)&value);
    }

};
struct Sub0c {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* v0c(u32 key);   // +0x0c
    u32 m10;                      // +0x10
};
struct SpItemVtbl {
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
virtual void v38();
virtual void v3c();
    virtual void v40();
    virtual bool v44();           // +0x44
};
struct SpItem : SpItemVtbl {
    u8     mPad04[8];             // +0x04 .. +0x0b
    Sub0c  mSub;                  // +0x0c
    u32    mFlag;                 // +0x14
};
struct B8F860 { int Get() { return ((::S*)this)->FUN_00b8f860(); } };      // 0x00b8f860
struct CargoItem;
bool __fastcall FUN_00ac0c50(CargoItem* self);   // 0x00ac0c50
struct AC0C50 { bool Test() { return ::FUN_00ac0c50((CargoItem*)this); } };     // 0x00ac0c50
class cSPUISpace_s0106_ea40 {
public:
    u8              m000[0x224];                 // +0x000
    cSPUIGlobalUI_s0106_ea40*  mpGlobalUI;                  // +0x224
    u8              m228[0x10];                  // +0x228
    IFace*          mpToolList;                  // +0x238
    u32             m23c;                        // +0x23c
    U32Vec3         mIds;                        // +0x240
    u8              m24c[0x8];                   // +0x24c
    IRelease8*      mp254;                       // +0x254
    u8              m258[0x4];                   // +0x258
    HashTable       mToolTable;                  // +0x25c
    u8              m26c[0x10];                  // +0x26c
    U32Vec3         mSortedIds;                  // +0x27c
    u8              m288[0xc];                   // +0x288
    IFace*          mp294;                       // +0x294
    IFace*          mp298;                       // +0x298
    IFace*          mp29c;                       // +0x29c
    u8              m2a0[0x20];                  // +0x2a0
    U32Vec3         mIds2c0;                     // +0x2c0
    u8              m2cc[0x8];                   // +0x2cc
    HashTable       mStrategyTable;              // +0x2d4
    u8              m2e4[0x10];                  // +0x2e4
    u32             m2f4;                        // +0x2f4
    u8              m2f8[0x10];                  // +0x2f8
    PtrVec          mVec308;                     // +0x308
    u8              m314[0x2c1];                 // +0x314
    u8              m5d5;                        // +0x5d5
    u8              m5d6[0x2];                   // +0x5d6
    U32Vec2         mIdArray;                    // +0x5d8
    u8              m5e0[0x3c];                  // +0x5e0
    cWindow*        mpWindow61c;                 // +0x61c
    LayoutSet       mLayoutSet;                  // +0x620
    PtrVec          mZoomVec;                    // +0x698

    void        FUN_0106ea40(u32 index);                  // 0x0106ea40
    u32         FUN_0106edc0(u32 key);                    // 0x0106edc0
    void        FUN_0106ef30();                           // 0x0106ef30
    void        FUN_0106f120(u32 id);                     // 0x0106f120
    void        FUN_0106f160(u32 id);                     // 0x0106f160
    void        FUN_0106f1a0(int msgAddr, char openToolUI);  // 0x0106f1a0
    void        FUN_0106f380();                           // 0x0106f380
    void        FUN_0106f3d0();                           // 0x0106f3d0
    void        FUN_0106f540();                           // 0x0106f540
    void        FUN_0106dd10(u32 index, u32 value);       // 0x0106dd10
    void        FUN_0106e680(u32 id);                     // 0x0106e680
    void        ToggleToolUI(u32 id);                     // 0x0106e3e0
};
// ---- items of slice s0106ea40 end

// ---- items of slice s010743a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float   gNextSoundTime; // 0x016e2230
extern const float kSoundPeriod; // 0x0149c174 (0.77f)
extern const float kNegOne;      // 0x013eb1bc (-1.0f)
extern char gSoundPtrA[];        // 0x015b9274
extern char gSoundPtrB[];        // 0x015b9278
typedef unsigned int uint;
struct Key3 { uint a, b, c; };
struct IWindow_s0107_43a0 {
virtual void s00();
virtual void s04();
virtual void s08();
    virtual IWindow_s0107_43a0* QueryInterface(uint id);                      // 0x0c
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual uint GetState();                                       // 0x20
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
    virtual void SetVisible(int a, bool b);                        // 0x7c
};
struct GlobalUI_s0107_43a0 {
    IWindow_s0107_43a0* FindWindowByID(uint id) { return (IWindow_s0107_43a0*)((::GlobalUI*)this)->FindWindowByID((void*)id); }                              // 0x00e012b0 (ret 4)
    char IsVisible() { return ((::GlobalUI*)this)->IsVisible(); }  // 0x00e01380
};
struct CommMgr { bool IsActive() { return (char)((Ns00ae8390::Host*)this)->FUN_00ae9390() != 0; } };                              // 0x00ae9390
struct InputMgr {                                                 // singleton 0x00b3d3f0
    bool Query(int a) { return ((::cUIMissionCardPanel*)this)->ShouldShow((uint32_t)a); }                                            // 0x00e18c70 (ret 4)
    void Set(int a, int b) { ((::cPanel*)this)->FUN_00e18dd0((void*)a, b); }                                       // 0x00e18dd0 (ret 8)
};
struct WinMgr {                                                   // singleton 0x0067caa0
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
    virtual int GetCapture();                                     // 0x84
};
struct ModeInfo { char pad[0x2c]; int mMode; };
static __forceinline bool ModeIs12(ModeInfo* m) { return m->mMode == 1 || m->mMode == 2; }                   // singleton 0x00b3d4d0
struct SimSlot { virtual void s00(); virtual void s04(); virtual void s08(); virtual void Enable(int a); };  // 0x0c
struct SimSlotPtr { SimSlot* mpObject; };                         // a counted pointer
struct SimSettings {                                              // singleton 0x00b3d470
    char pad[0x30]; SimSlotPtr mSlot30; SimSlotPtr mSlot34; int mField38;
};
struct StarSource {                                               // singleton 0x00b3d240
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
    virtual IWindow_s0107_43a0* GetStarRecord();                             // 0x34
};
struct Planet {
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
    virtual bool IsSomething();                                   // 0x58
    char pad[0x13c - 4]; struct PlanetMode* mpMode;               // +0x13c
    struct Hlp00c71* GetHelper() { return (struct Hlp00c71*)((::CPlanet*)this)->FUN_00c71e30(); }                                 // 0x00c71e30
};
struct PlanetMode {
    int GetKind() { return ((::TechLevelView*)this)->GetRecordType(); }                                                 // 0x00b8dab0
};
struct Star {                                                     // star record
virtual void s00();
virtual void s04();
virtual void s08();
    virtual void* QueryInterface(uint id);                        // 0x0c
};
struct UFO_s0107_43a0 {                                                      // cSPSimulatorPlayerUFO
    char pad[0x14]; uint8_t mFlag[4];                             // +0x14..+0x17
    Star* GetStarRecordUnderMouse();                              // 0x00fff8e0
};
struct TerrainSphere {
    bool Check(uint id) { return ((cHashTableD*)this)->Contains(id); }                                           // 0x00c772c0 (ret 4)
};
struct TerrainEditor {
    TerrainSphere* GetCurrentTerrainSphere() { return (TerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                      // 0x00f67d90
};
struct MissionMgr_s0107_43a0 { void DebugDraw() { ((::cSPMissionManager_s00fe_e3d0*)this)->DebugDraw(); } };                          // 0x00fee8d0
struct TimeMgr {
    void Pause(uint id) { ((::SP::cGameTimeManager*)this)->IncPauseGate(id); }   // 0x00b32220 (ret 4)
};
struct Animator {
    void UpdateAnim() { ((cSPUIAnimator*)this)->Update(); }
};
struct Obj5a8 {
    void UpdateObj() { ((::cUITimedTooltip*)this)->UpdateTimeoutA(); }                                              // 0x00e36540
};
struct Obj61c {
    void UpdateTimer(uint a) { ((::MgrVec*)this)->update((int)a); }                                      // 0x00e30990 (ret 4)
};
struct UISoundHelper { bool GetFlag(); };                         // 0x00a98020 (singleton 0x01015df0)
struct UIObj1046 { void Run(); };                                 // 0x01048f00
struct SoundMgr {                                                 // singleton 0x0067caf0
    void Play(Key3 key, const void* p, int a, float f0, float f1, float f2, void* cb, int b);  // 0x0067aaf0 (ret 0x28)
};
struct Hlp00c71 { char pad[0x84]; int mField84; };
extern "C" int      __cdecl SpaceGameGet() throw(...);         // 0x01002bd0 (value unused)
int      __cdecl GetUniverseContext();   // 0x01021080
__forceinline Planet* GetActivePlanet_s0107_43a0() { return (Planet*)::SP::GetActivePlanet(); }   // 0x01021260
__forceinline CommMgr* __cdecl CommManager() { return (CommMgr*)::SP::GetCommManager(); }          // 0x00b3d4a0
__forceinline InputMgr* __cdecl GetInputMgr() { return (InputMgr*)::SP::MissionUI(); }         // 0x00b3d3f0
__forceinline SimSettings* __cdecl GetSimSettings() { return (SimSettings*)::SP::SpaceGfx(); }   // 0x00b3d470
__forceinline StarSource* __cdecl GetStarSource() { return (StarSource*)::SP::GameViewManager(); }     // 0x00b3d240
__forceinline ModeInfo* __cdecl GetModeInfo() { return (ModeInfo*)::SP::TribeRelationshipManager(); }         // 0x00b3d4d0
__forceinline WinMgr* WindowManager() { return (WinMgr*)SP::WindowManager(); }
__forceinline UFO_s0107_43a0* GetUFOSimulator() { return (UFO_s0107_43a0*)::SP::GetUFOSimulator(); }
__forceinline MissionMgr_s0107_43a0* GetMissionManager() { return (MissionMgr_s0107_43a0*)::SP::GetMissionManager(); }   // 0x00feb9f0
TimeMgr* __cdecl GameTimeManager();      // 0x00b3d380
void* __cdecl NounManager();             // 0x00b3d300
SoundMgr* __cdecl GetSoundMgr();         // 0x0067caf0
__forceinline UISoundHelper* GetUISoundHelper() { return (UISoundHelper*)::GetHud(); }   // 0x01015df0
UIObj1046* __cdecl GetUIObj1046();       // 0x01046fc0
__forceinline float GetElapsedSeconds() { return ::SPUIHelpers::GetElapsedSeconds(); }    // 0x00805080
void     __cdecl operator_delete_arr(void* p);   // 0x00f47380
struct Posse;
// An eastl::deque<uint32_t>, 64 entries to a node.
struct SoundQueueIterator_010743a0 {
    uint* mpCurrent;
    uint* mpBegin;
    uint* mpEnd;
    uint** mpCurrentArrayPtr;
    void SetSubarray(uint** pArray) { mpCurrentArrayPtr = pArray; mpBegin = *pArray; mpEnd = mpBegin + 64; }
    int operator-(const SoundQueueIterator_010743a0& x) const
    {
        return ((int)64 * ((mpCurrentArrayPtr - x.mpCurrentArrayPtr) - 1)) + (mpCurrent - mpBegin) + (x.mpEnd - x.mpCurrent);
    }
};
struct SoundQueue_010743a0 {
    SoundQueueIterator_010743a0 mItBegin;
    SoundQueueIterator_010743a0 mItEnd;
    bool empty() const { return mItBegin.mpCurrent == mItEnd.mpCurrent; }
    uint size() const { return (uint)(mItEnd - mItBegin); }
    uint& front() { return *mItBegin.mpCurrent; }
    static void DoFreeSubarray(uint* p) { if (p) operator delete[](p); }
    void pop_front()
    {
        if ((mItBegin.mpCurrent + 1) != mItBegin.mpEnd) {
            mItBegin.mpCurrent++;
        } else {
            DoFreeSubarray(mItBegin.mpBegin);
            mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr + 1);
            _ReadWriteBarrier();  // steering: keeps the load of mpBegin after the store of mpEnd
            mItBegin.mpCurrent = mItBegin.mpBegin;
        }
    }
};
namespace SP {
class cSPUISpace_s0107_43a0 { public:
    char pad000[0x224];
    GlobalUI_s0107_43a0* mpGlobalUI;                // +0x224
    char pad228[0x568 - 0x228];
    Animator* mpAnimator;                // +0x568
    char pad56c[0x5a8 - 0x56c];
    Obj5a8* mp5a8;                       // +0x5a8
    char pad5ac[0x5c4 - 0x5ac];
    ::Posse* mpPosse;                    // +0x5c4
    char pad5c8[0x5d3 - 0x5c8];
    uint8_t mFlag5d3;                    // +0x5d3
    uint8_t mFlag5d4;                    // +0x5d4
    char pad5d5[0x5f4 - 0x5d5];
    SoundQueue_010743a0 mSounds;         // +0x5f4, ids of the sounds to play
    char pad614[0x618 - 0x614];
    int mMode618;                        // +0x618
    Obj61c* mp61c;                       // +0x61c

    void Update(uint dt);  // 0x010743a0 (SP::cSPUISpace::Update)

    void UpdateGlobal();                 // 0x01065fe0
    void UpdateActiveToolCursor();       // 0x0106c930
    void UpdateTerraformingSlots();      // 0x01071d70
    void UpdateTerraformingBullseye();   // 0x01066f20
    void UpdateTravelLine(void* star) { ((::cSPUISpace_s0106_da70*)this)->UpdateTravelLine((int)star); }   // 0x0106cc70 (ret 4)
    void UpdatePlanetRollover(void* p) { ((::cSPUISpace_s0106_da70*)this)->UpdatePlanetRollover((::cPlanet*)p); }  // 0x0106ba00 (ret 4)
    void FUN_010678e0();                     // 0x010678e0
    void FUN_010679f0();                     // 0x010679f0
    void FUN_0106a970();                     // 0x0106a970
    void FUN_0106cab0();                     // 0x0106cab0
    void RefreshPosseItems();                // 0x01072680
    void FUN_01069aa0();                     // 0x01069aa0
    void FUN_010691e0();                  // 0x010691e0
    void FUN_0106b630();                     // 0x0106b630
};  // namespace SP
}
__forceinline void ApplyToWindow(int value, IWindow_s0107_43a0* w) { ::FUN_00e2e6e0((uint32_t)value, w); }   // 0x00e2e6e0
static __forceinline IWindow_s0107_43a0* ToggleButton(GlobalUI_s0107_43a0* ui, uint id)
{
    IWindow_s0107_43a0* w = ui->FindWindowByID(id);
    return w ? w->QueryInterface(0x8ed27e7a) : 0;
}
static __forceinline void CopyToggle(GlobalUI_s0107_43a0* ui, uint id, int i)
{
    const uint8_t on = (uint8_t)((ToggleButton(ui, id)->GetState() >> 1) & 1);
    GetUFOSimulator()->mFlag[i] = on;
}
static __forceinline void OrToggle(GlobalUI_s0107_43a0* ui, uint id, int i)
{
    IWindow_s0107_43a0* q = ToggleButton(ui, id);
    uint8_t& flag = GetUFOSimulator()->mFlag[i];
    flag |= (uint8_t)((q->GetState() >> 1) & 1);
}
static __forceinline void EnableSlot30()
{
    SimSlotPtr& slot = GetSimSettings()->mSlot30;
    slot.mpObject->Enable(1);
}
static __forceinline void EnableSlot34()
{
    SimSlotPtr& slot = GetSimSettings()->mSlot34;
    slot.mpObject->Enable(1);
}
static __forceinline void* QueryPlanet(Star* star) { return star ? star->QueryInterface(0x3275872) : 0; }
// ---- items of slice s010743a0 end

// ---- items of slice s01077470 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const int kUserMessageIds[3] = { 0x06274486, 0x062bfa41, 0x062bfa72 };  // user message list
struct Obj;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef void  (__thiscall *Fn_v_p)(void*);
typedef void  (__thiscall *Fn_v_pii)(void*, int, int);
typedef void  (__thiscall *Fn_v_pp)(void*, void*);
typedef void  (__thiscall *Fn_v_ppi)(void*, void*, int);
typedef void  (__thiscall *Fn_v_pf)(void*, float);
typedef Obj*  (__thiscall *Fn_p_p)(void*);
typedef Obj*  (__thiscall *Fn_p_pi)(void*, int);
typedef Obj*  (__thiscall *Fn_p_pp)(void*, void*);
typedef Obj*  (__thiscall *Fn_p_ppp)(void*, void*, void*);
typedef bool  (__thiscall *Fn_b_p)(void*);
typedef bool  (__thiscall *Fn_b_pp)(void*, void*);
extern "C" u32 DAT_015b9558 = 0;    // 0x015b9558  tooltip style id
struct cScrollElem {
    void* mpObj;         // +0x00
    float mField4;       // +0x04
    u8    mByte8;        // +0x08
    u8    mPad9[3];
};
struct cObjVec {
    Obj** begin;         // +0x00
    Obj** end;           // +0x04
};
struct cSPUILayout_s0107_7470 {
    cObjVec* GetObjects();                  // 0x008100c0
    Obj*     FindWindowByID(int id, int flag) { return (Obj*)((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); } // 0x008105b0
};
struct cPlayerInventory_s0107_7470 {
    void* FUN_00ff3f00();        // 0x00ff3f00  currently shown item
    void  FUN_00ff4540(void* p) { ((::cSPPlayerInventory*)this)->FUN_00ff4540((cInvItem*)p); } // 0x00ff4540
    void  FUN_00ff4470(void* p) { ((::cSPPlayerInventory*)this)->FUN_00ff4470((cInvItem*)p); } // 0x00ff4470
};
struct cSPSimulatorSpaceGame_s0107_7470 {
    cPlayerInventory_s0107_7470* GetPlayerInventory() { return (cPlayerInventory_s0107_7470*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
};
struct cSporeItem {
    void* FUN_0106edc0();           // 0x0106edc0
};
__forceinline Obj* SP_MessageServer() { return (Obj*)SP::MessageServer(); }
__forceinline void EA_Messaging_RemoveHandler(void* h, void* a, void* b, void* c, void* d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (const unsigned int*)b, (unsigned int)c, (int)d); }
void  __cdecl EA_Locale_SetNumberString(int value, int a, char* buf, int len); // 0x00881ae0
namespace SP {
struct cSPUISpaceTrading {
    u8    mPad00[0x0c];
    void* mpField0C;             // +0x00c  message-handler target (&mField0C)
    void* mpField10;             // +0x010  NPC scroll container
    void* mpScroll14;            // +0x014  NPC scroll frame (FUN_01077470)
    void* mpOwner18;             // +0x018  NPC scroll frame owner slot
    void* mpField1C;             // +0x01c  user scroll container
    void* mpField20;             // +0x020  user scroll frame (FUN_01077550)
    void* mpField24;             // +0x024  user scroll frame owner slot
    void* mpField28;             // +0x028
    void* mpField2C;             // +0x02c  window collection
    cScrollElem* mpVec30;        // +0x030  cell vector begin
    cScrollElem* mpVecEnd34;     // +0x034  cell vector end
    u8    mPad38[0x50 - 0x38];
    cUITimedTooltip mTooltip;    // +0x050
    u32   mField80;              // +0x080  layout tag (0x120ad1fb)
    u32   mPad84;
    int   mField88;              // +0x088  divisor
    int   mField8C;              // +0x08c  divisor
    u32   mPad90;
    float mField94;              // +0x094  cell pitch x
    float mField98;              // +0x098  cell pitch y
    u8    mByte9C;               // +0x09c  "use window index" flag
    u8    mPad9D[0xac - 0x9d];
    float mFieldAC;              // +0x0ac  tooltip row height (empty)
    float mFieldB0;              // +0x0b0  tooltip row height
    float mFieldB4;              // +0x0b4  cell width
    float mFieldB8;              // +0x0b8  cell height
    float mFieldBC;              // +0x0bc
    float mFieldC0;              // +0x0c0
    u8    mPadC4[0xe0 - 0xc4];
    float mFieldE0;              // +0x0e0  scroll extent (x)
    float mFieldE4;              // +0x0e4  scroll extent (y)
    u8    mByteE8;               // +0x0e8  NPC panel visible
    u8    mByteE9;               // +0x0e9  user panel visible
    u8    mPadEA[2];
    void* mpHandlerEC;           // +0x0ec  registered message handler
    void* mArgsF0[4];            // +0x0f0  handler arguments
    union {
        struct { void* h; void* a1; void* a2; void* a3; void* a4; } mBlk100;
        struct { u32 p0; u32 p1; void* h; void* a1; void* a2; void* a3; void* a4; } mBlk108;
    };
    u8    mByte11C;              // +0x11c
    u8    mByte11D;              // +0x11d
    u16   mPad11E;
    int   mField120;             // +0x120
    u32   mPad124;
    void* mpHandler128;          // +0x128  registered message handler
    void* mArgs12C[4];           // +0x12c  handler arguments

    void  Init();                          // 0x01076180
    void  SetMidPanel();                   // 0x010755d0
    void* FUN_010666a0(void* p);           // 0x010666a0
    void* FUN_0106edc0(void* p);           // 0x0106edc0 (on FUN_010666a0 result)

    bool  FUN_01077830(void* p);
    int   FUN_01077860(float a, float b);
    u8    FUN_01077900(void* p);
    u32   FUN_01077960(void* p);
    void  FUN_01077990(void* p);
    void  FUN_010779e0();
    bool  FUN_01077b70(void* a1, u32* pOut);
    void  FUN_01077bf0(void* a1);
    void  FUN_01077ce0(void* a1);
    void  FUN_01077d30();
    void  FUN_01077e20();
};  // namespace SP
}
u32 __stdcall FUN_01077ae0(cSPUILayout_s0107_7470* layout);
u32 __cdecl FUN_01077b40(void* p);
// ---- items of slice s01077470 end

// ---- items of slice s0107a510 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UISpace;
namespace SP {
struct cToolItem_s0107_a510 {                            // inventory item (slots used here)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14();
    virtual uint32_t* GetKey();                          // 0x18
    uint8_t pad04[0x24 - 0x04];                          // +0x04 .. +0x23
    int32_t mSlot;                                       // +0x24 the button slot it was given, -1 for none
};
struct cInventory_s0107_a510 {                           // cSPPlayerInventory (slots used here)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual int GetItemCount();                          // 0x5c
    virtual cToolItem_s0107_a510* GetItem(int index);    // 0x60
};
struct cSpaceGame_s0107_a510 {
    cInventory_s0107_a510* FUN_00a1ad60() { return (cInventory_s0107_a510*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }               // GetPlayerInventory
};
__forceinline cSpaceGame_s0107_a510* FUN_01002bd0() { return (cSpaceGame_s0107_a510*)::SpaceGameGet(); }   // SpaceGameGet

// eastl::hash_set<uint32_t>: the ids of the tools the widget shows
struct ToolNode_s0107_a510 {
    uint32_t             mValue;                         // +0x00
    ToolNode_s0107_a510* mpNext;                         // +0x04
};
struct ToolTrueType_s0107_a510 {};
struct ToolIter_s0107_a510 {
    ToolNode_s0107_a510*  mpNode;
    ToolNode_s0107_a510** mpBucket;
    ToolIter_s0107_a510() {}
    explicit ToolIter_s0107_a510(ToolNode_s0107_a510** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    ToolIter_s0107_a510(ToolNode_s0107_a510* node, ToolNode_s0107_a510** bucket) : mpNode(node), mpBucket(bucket) {}
    bool operator!=(const ToolIter_s0107_a510& x) const { return mpNode != x.mpNode; }
    ToolIter_s0107_a510& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
};
struct ToolInsert_s0107_a510 { ToolIter_s0107_a510 first; bool second; };
struct ToolSet_s0107_a510 {
    uint32_t              mHash;                         // +0x00
    ToolNode_s0107_a510** mpBucketArray;                 // +0x04
    uint32_t              mnBucketCount;                 // +0x08
    uint32_t              mnElementCount;                // +0x0c

    __declspec(noinline) ToolIter_s0107_a510 FUN_00a23ef0(const uint32_t& key)           // find
    {
        const uint32_t k = key;
        const uint32_t n = k % mnBucketCount;
        for (ToolNode_s0107_a510* node = mpBucketArray[n]; node; node = node->mpNext) {
            if (node->mValue == k)
                return ToolIter_s0107_a510(node, mpBucketArray + n);
        }
        return ToolIter_s0107_a510(mpBucketArray + mnBucketCount);
    }
    ToolInsert_s0107_a510 FUN_006758a0(const uint32_t& key, ToolTrueType_s0107_a510);    // DoInsertKey
    ToolIter_s0107_a510   FUN_01078bf0(ToolIter_s0107_a510 it);                          // erase
    ToolIter_s0107_a510   end() { return ToolIter_s0107_a510(mpBucketArray + mnBucketCount); }
};

struct ToolWidgetBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual bool IsToolShown(cToolItem_s0107_a510* item);   // 0x38

    uint8_t pad04[8];
};
struct ToolMessageHandler {
    virtual bool HandleMessage(uint32_t id, void* message) = 0;
};
// The panel of tool buttons the tool widget is made from.
class cToolButtonPanel : public ToolWidgetBase, public ToolMessageHandler {
public:
    virtual bool HandleMessage(uint32_t id, void* message); // 0x0107a6b0
    cSPUISpaceTrading* Panel() { return (cSPUISpaceTrading*)this; }
    UISpace* Space() { return (UISpace*)this; }
};

class cToolWidget : public cToolButtonPanel {
public:
    virtual bool HandleMessage(uint32_t id, void* message);
    void FUN_0107a510();
    __declspec(noinline) void FUN_0107a5b0();
    void FUN_0107a9a0();
    void FUN_0107abb0();
    void FUN_0107a070(cToolItem_s0107_a510* item);       // add the tool's button
    void FUN_01077ce0(cToolItem_s0107_a510* item);       // remove the tool's button

    uint8_t  pad010[0x90 - 0x10];                        // +0x010 .. +0x08f
    int32_t  mField90;                                   // +0x090
    uint8_t  pad094[0x9c - 0x94];                        // +0x094 .. +0x09b
    bool     mbKeepSlots;                                // +0x09c tools keep the slot they were given
    uint8_t  pad09d[0xe8 - 0x9d];                        // +0x09d .. +0x0e7
    bool     mFlagE8;                                    // +0x0e8
    uint8_t  pad0e9[0x114 - 0xe9];                       // +0x0e9 .. +0x113
    EA::Messaging::AutoHandler mMessages;                // +0x114
    uint8_t  pad128[0x140 - 0x128];                      // +0x128 .. +0x13f
    ToolSet_s0107_a510 mShownTools;                      // +0x140
};
}
// ---- items of slice s0107a510 end

// ---- items of slice s00433800 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;                       // 01485378
extern const float kOne;                        // 01485720
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) { Assign(o); }
    Vector3& Assign(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct MatrixRow { float x, y, z; };
struct MatrixRowValue : MatrixRow {
    MatrixRowValue(const MatrixRow& r) { x = r.x; y = r.y; z = r.z; }
};
struct Matrix3Base {
    MatrixRow xAxis, yAxis, zAxis;
    Matrix3Base() {}
    // @ 0x0041cb40
    Matrix3Base& Assign(const Matrix3Base& m)
    {
        xAxis = MatrixRowValue(m.xAxis);
        yAxis = MatrixRowValue(m.yAxis);
        zAxis = MatrixRowValue(m.zAxis);
        return *this;
    }
};
struct Matrix3 : Matrix3Base {
    Matrix3() {}
    Matrix3(const Matrix3& o) { Assign(o); }
};
extern Vector3 gXformDefaultPos;                    // 015D22F0
extern Matrix3 g_IdentityMatrix;                // 015D2638
struct XformMsg {                               // copy constructor (implicit): 0040CE80
    uint16_t flags;
    uint16_t count;
    Vector3  pos;
    float    scale;
    Matrix3  rot;
    XformMsg();
    float GetScale() const          { return scale; }
    const Vector3& GetPos() const   { return pos; }
    const Matrix3& GetRot() const   { return rot; }
    void SetPos(const Vector3& v)   { pos = v; flags |= 4; ++count; }
    void SetScale(float s)          { scale = s; ++count; }
    void SetRot(const Matrix3& m)   { rot = m; flags |= 2; ++count; }
};
struct Handle {
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void Stop(int);
    virtual bool IsPlaying();
    virtual void v5();
    virtual void SetXform(XformMsg*);
};
struct Mixer {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void SetValue(uint32_t key, uint32_t id, float v, int flag);   // slot 0x74
    virtual void SetFade(uint32_t key, uint32_t id, float v, int flag);    // slot 0x78
};
struct Owner {
    uint32_t pad0[4];
    uint32_t key;      // +0x10
    uint32_t pad1;
    Mixer*   mixer;    // +0x18
    uint32_t GetKey() const { return key; }
    Mixer* GetMixer() const { Mixer* m = mixer; return m; }
    const XformMsg& GetSource();   // 0043D220
    void  Refresh();         // 0043D420
};
struct EffectDef;
struct FadeController;
struct Factory { Handle* Create(EffectDef*, int, XformMsg*, FadeController*); };   // 0045AC20
Factory* GetFactory();                                                 // 00401050
struct HandlePtr {
    Handle* p;
    HandlePtr() : p(0) {}
    Handle* get() const { return p; }
    Handle* operator->() const { return p; }
    void reset(Handle* n) {
        if (p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    void assign(Handle* n) {
        if (n != p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct FadeController {
    uint32_t   id;          // +0x00
    float      duration;    // +0x04
    float      time;        // +0x08
    float      fadeTime;    // +0x0C
    uint8_t    flag10;      // +0x10
    uint8_t    playing;     // +0x11
    uint16_t   pad12;
    EffectDef* effect;      // +0x14
    uint32_t   pad18[3];
    uint32_t   loopMode;    // +0x24
    uint8_t    flag28;      // +0x28
    uint8_t    fadingOut;   // +0x29
    uint16_t   pad2a;
    Owner*     owner;       // +0x2C
    HandlePtr  handle;      // +0x30

    FadeController();
    void SetOwner(Owner* o);
    void ReleaseHandle();
    void Update(float dt);
    uint8_t IsActive();
    uint8_t IsPlaying();
    void Stop();
    void FinishFade();     // 004341C0
};
// ---- items of slice s00433800 end

// ---- items of slice s00b181d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern "C" unsigned __int64 __rdtsc();
extern "C" char DAT_013f94d4[];  // 0x013f94d4
#pragma intrinsic(sqrt)
#pragma intrinsic(__rdtsc)
struct IPawn {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual bool IsA();
  virtual void v21();
  virtual bool IsB();
};
struct IObj {
  virtual int AddRef();
  virtual int Release();
  virtual void v2();
  virtual IPawn* Query(unsigned id);
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual int GetKind();
};
struct IServer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void Post5(unsigned id, int a, int b);
  virtual void Post6(unsigned id, int a, int b, int c);
  virtual void v7();
  virtual void v8();
  virtual void Reg9(void* p, unsigned id);
  virtual void v10();
  virtual void Reg11(void* p, unsigned id, unsigned x);
};
struct IWinMgr {
  virtual void v0();
  virtual void* Get4();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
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
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual int Get84();
};
__forceinline IServer* MessageServer() { return (IServer*)SP::MessageServer(); }
namespace SP {
struct cDefTable {
  unsigned Lookup(unsigned id);  // 0x00f3e8a0 (ret 4)
};
}
namespace SP {
class cApp { public:
  char pad[0x74];
  cDefTable* mpDefs;
};
}
namespace SP {
}
struct cTraitHolder {
  float Value();  // 0x00bfc490
};
struct cLayoutMgr {
  bool IsWorldVisible(unsigned id) { return ((::cSPUILayoutManager*)this)->GetWorldVisibility(id); }  // 0x00810760 (ret 4)
};
__forceinline cLayoutMgr* GetLayoutManager() { return (cLayoutMgr*)SPUIHelpers::GetLayoutManager(); }
struct cB3d320 {
  char pad[0x28];
  bool mFlag28;
};
cB3d320* __cdecl GetB3d320();  // 0x00b3d320
class cCreatureLevelUpScenario { public: bool HasBrainUpgrade(); };
struct TM { bool F_cd4490(); bool F_cd44a0(); };
struct cCreatureModeStrategy {
  bool F() { return ((cCreatureLevelUpScenario*)this)->HasBrainUpgrade(); }  // 0x00d38880
  static cCreatureModeStrategy* Instance() { return (cCreatureModeStrategy*)::SP::CreatureModeStrategy(); }  // 0x00d38840
};
struct cTribeModeStrategy {
  bool F() { return ((TM*)this)->F_cd4490(); }    // 0x00cd4490
  bool G() { return ((TM*)this)->F_cd44a0(); }    // 0x00cd44a0
  static cTribeModeStrategy* Instance() { return (cTribeModeStrategy*)::SP::TribeModeStrategy(); }  // 0x00cd40b0
};
struct cCivModeStrategy {
  bool IsNotCivEventA();
  bool F() { return IsNotCivEventA(); }    // 0x00cf7a40
  char pad[0x148];
  u8 mFlag148;
  static cCivModeStrategy* Get() { return (cCivModeStrategy*)::SP::CivModeStrategy(); }  // 0x00cf74c0
};
struct cB3d410 {
  bool F();  // 0x00e36fa0
  bool G() { return (char)::FUN_00e393b0((Timeline_s00e3_8ce0*)this, 0) != 0; }  // 0x00e393b0
};
__forceinline cB3d410* __cdecl GetB3d410() { return (cB3d410*)::SP::Adjectives(); }  // 0x00b3d410
struct cB3d4d0 {
  bool F() { return (char)::FUN_00ac80f0(this) != 0; }  // 0x00ac80f0
  void H();  // 0x00ad8f90
  char pad[0x2b];
  u8 mFlag2b;
  int m2c;
};
cB3d4d0* __cdecl GetB3d4d0();  // 0x00b3d4d0
struct cAppG {
  bool G();  // 0x00ef00d0
};
extern "C" bool __cdecl FUN_00dd1230() throw(...);
extern "C" bool __cdecl FUN_00e09540() throw(...);
struct cFlagObj {
  char pad[0x1c];
  u8 mFlag;
};
__forceinline cFlagObj* SporeGuide() { return (cFlagObj*)SP::SporeGuide(); }
__forceinline cFlagObj* AssetBrowser() { return (cFlagObj*)SP::AssetBrowser(); }
struct cWinObj {
  bool Test();               // 0x00812d70
  void Set(bool b);          // 0x00812d60 (ret 4)
};
struct cC10666a0 {
  bool F();  // 0x01065e20
};
// ---- items of slice s00b181d0 end

// ---- items of slice s00bbca30 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* FUN_010212a0() { return ::SP::GetActivePlanetRecord(); }   // 0x010212a0
__forceinline bool EA_ResKeyNeq(void* a, void* b) { return EA::ResourceMan::operator!=(*(const EA::ResourceMan::Key*)a, *(const EA::ResourceMan::Key*)b); }           // EA::ResourceMan::operator!=
__forceinline void* FUN_01021080() { return (void*)::GetUniverseContext(); }   // 0x01021080
__forceinline int FUN_01021090() { return (int)::SP::GetPlayerEmpireID(); }   // 0x01021090




#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct Key12_bbca30 { int a, b, c; };   // a resource key (instance, type, group)

class TObj {
public:
    // ---- reused __thiscall callees (addresses in comments) -------------------
    void* F_4df550(void*);              // 0x4df550  GetProfile(const Key&)
    void  F_bbc870(void* out, int a, void* b, int c);   // 0xbbc870
    void  F_bbc540(void* out, void* p) { ((::TerraformingManager*)this)->CargoSlotsUpdate((int*)out, p); }   // 0xbbc540
    void  F_bbc950(void* out, int a, int b, int c);     // 0xbbc950
    void  F_c70a00(float);                              // 0xc70a00
    void  F_c70a50(float);                              // 0xc70a50
    float F_c71d30() { int e; return ::FUN_00c71d30((char*)this, e); }   // 0xc71d30
    void  F_c71da0(float f) { ((::CPlanet*)this)->SetWaterScore(f); }   // 0xc71da0
    char  F_c70a70();                                   // 0xc70a70
    void  F_c70aa0(float);                              // 0xc70aa0
    void* F_c71e30() { return ((::CPlanet*)this)->FUN_00c71e30(); }   // 0xc71e30
    void  F_c70de0(int v) { ((::S_00c70de0*)this)->m((void*)v); }   // 0xc70de0
    float F_fbda80() { return ((::cPlanetLike*)this)->CurrentRatio(); }                                   // 0xfbda80
    void  F_fbddb0(float, float, void*);                // 0xfbddb0
    int   F_bbc670(int a) { return ((::TerraformingManager*)this)->PlanetTerraformDist((void*)a); }   // 0xbbc670
    char  F_c308b0() { return (char)::cEmpireIsPlayerCurrentStar((::cEmpire*)this); }                                   // 0xc308b0
    void  F_ffaa90();                                   // 0xffaa90
    void  F_dd8640(int, int, int, int, int, int);       // 0xdd8640
    void* F_b1fdb0() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }                                   // 0xb1fdb0
    void  F_01034880();                                 // 0x1034880

    // ---- slice targets -------------------------------------------------------
    int*  FUN_00bbca30(int* out, int index, int planet);   // 0xbbca30 (as the callers here spell it)
    Key12_bbca30 FUN_00bbca30(int index, PlanetRecord* planet);     // 0xbbca30 (the key is returned by value)
    void  FUN_00bbcb10(void* key, void* planet);           // 0xbbcb10
    char  FUN_00bbcb90(int index, PlanetRecord* pRecord);          // 0xbbcb90
    void  FUN_00bbcf00(void* planet, float f2, float f3, int pTargetKey);  // 0xbbcf00
};
bool __stdcall FUN_00bbcda0(int count, PlanetRecord* pRecord);     // 0xbbcda0
bool __stdcall FUN_00bbce00(int count, PlanetRecord* pRecord);     // 0xbbce00
// ---- items of slice s00bbca30 end

// ---- items of slice s01065c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float sqrtf_s0106_5c30(float);  // the CRT sqrtf; math.h declares sqrtf inline, which compiles differently
extern "C" double atan2(double, double);
float g_180 = 180.0f;                  // 0x013eb17c
float gSpaceUIPi = 3.14159274f;
float gPolarRadiusScale = 20.0f;
float gDegreesPerRadian;
int gDegreesPerRadianInitFlags;
KeyData kUnscannableSpeciesKey = { 0x70323eb9, 0x2f7d0004, 0x0354663b };
struct Win {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
    virtual int v78(uint id);                // +0x78
    virtual int SetShown(int a, int b);      // +0x7c
    virtual void SetText(const char* s);     // +0x80
};
struct Win28 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
    virtual void call28(int a, int b);       // +0x28
};
struct IRefCounted {
    virtual void dtor();                     // +0x00
    virtual void AddRef();                   // +0x04
    virtual void Release();                  // +0x08
};
struct Winc {
virtual void w0();
virtual void w1();
virtual void w2();
    virtual void* v3(uint id);               // +0xc
    virtual void* v4();                      // +0x10
    virtual void v5(int);                    // +0x14
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
    virtual void v10();                      // +0x28
    virtual void w11();
    virtual void* v12();                     // +0x38
    virtual void* v13();                     // +0x3c
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
virtual void w31();
virtual void w32();
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
virtual void w52();
virtual void w53();
virtual void w54();
virtual void w55();
virtual void w56();
virtual void w57();
virtual void w58();
virtual void w59();
virtual void w60();
virtual void w61();
virtual void w62();
virtual void w63();
virtual void w64();
virtual void w65();
virtual void w66();
virtual void w67();
virtual void w68();
virtual void w69();
virtual void w70();
virtual void w71();
virtual void w72();
virtual void w73();
virtual void w74();
virtual void w75();
virtual void w76();
virtual void w77();
    virtual void* v78(uint id);              // +0x104  (approx index 65)
};
__forceinline void* ConfigManager() { return SP::ConfigManager(); }
__forceinline void* SpaceGameGet_s0106_5c30() { return (void*)::SpaceGameGet(); }   // 0x01002bd0

void* __stdcall GameTimeManager(uint id);               // 0x00b3d380
struct SpGameTime {                                     // 0x4bf38a9 singleton
    void IncPauseGate();                                // 0x00b32220
    void DecPauseGate();                                // 0x00b32250
};
__forceinline void* StarManager_s0106_5c30() { return (void*)::SP::StarManager(); }                                     // 0x00b3d2a0
__forceinline void* GetPlayerEmpire_s0106_5c30() { return ::SP::GetPlayerEmpire(); }   // 0x01021300
__forceinline int GetActivePlanet_s0106_5c30() { return (int)::SP::GetActivePlanet(); }   // 0x01021260
void* FUN_0067cac0(uint id);                             // 0x0067cac0
void* FUN_0067cac0();                                    // 0x0067cac0 (no-argument view)
__forceinline void* FUN_01077b40_s0106_5c30(void* w) { return (void*)::FUN_01077b40(w); }   // 0x01077b40
void* operator_new(int size, const char* file, int line, int a, const char* file2, int line2);  // 0x00f473a0
void* FUN_00e50750(void* a, void* b, void* c);           // 0x00e50750
__forceinline void* GetMainWindowArea(void* out) { return SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)out); }
extern "C" char __fastcall FUN_00c372c0(void* inv, void* edx) throw(...);                 // 0x00c372c0
extern "C" char __fastcall FUN_00c37300(void* inv, void* edx) throw(...);                 // 0x00c37300
void  EA_SetNumberString(int lo, int hi, void* buf, int n);  // 0x00881ae0
void* FUN_01046fc0();                                    // 0x01046fc0
struct cPlanet_s0106_5c30 {
    int   GetKind() { return ((::TechLevelView*)this)->GetRecordType(); }          // 0x00b8dab0
    void* Project();          // 0x00b8de30
    void* GetSpeciesKey() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8e090(); }    // 0x00b8e090
    int   GetToolMode();      // 0x00c70e00
};
struct cSpaceGame_s0106_5c30 {
    void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }        // 0x00b1fdb0
};
struct StarMgr_s0106_5c30 {
    void* GetEmpireByID(uint id) { return (void*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(id); } // 0x00ba9370
};
struct SimSpaceGame {
    void* GetPlayerInventory() { return ((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } // 0x00a1ad60
};
struct cSpaceGameObj {
    char pad0[0x14];
    void* pSpace;               // +0x14
};
struct cPropView {
    bool Test(int i);         // 0x010449e0
};
struct Inv508 {
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
virtual void i9();
virtual void i10();
virtual void i11();
virtual void i12();
virtual void i13();
virtual void i14();
virtual void i15();
virtual void i16();
virtual void i17();
virtual void i18();
virtual void i19();
virtual void i20();
virtual void i21();
    virtual float Get();      // +0x58
};
__forceinline void SetWindowImage(void* win, void* data, int a) { SetWindowImage_00807bb0((UIWindowInterface*)win, data, a); }
void  SPUIHelpers_SetTooltipText(void* win, void* text); // 0x00806de0
struct LayoutWindow {
    void SetVisibility(int v) { ((::cSPUILayout*)this)->SetVisibility(v != 0); }
};
extern uint  g_ids149c178[6];        // 0x0149c178
struct SPUISpace {
    char pad0[0x224];
    Win* mGlobalUI;                 // +0x224
    void ShowCameraControls(int param);
    void ShowToolChargeBar();
    void HideToolChargeBar();
    void ToggleStarmapFilters(int param);
    void UpdateGlobal();
    void FUN_01066230(char param);
    void FUN_010666b0();
};
struct LayoutUI {
    Win* FindWindowByID(uint id, int flag) { return (Win*)((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
struct GlobalUI_s0106_5c30 {
    char pad0[8];
    LayoutUI* mLayout;                        // +0x08
    Win* FindWindowByID(uint id) { return (Win*)((::GlobalUI*)this)->FindWindowByID((void*)id); }             // 0x00e012b0
    void SetProgress(uint id, float v);       // 0x00e012d0
};
struct AppObj {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
    virtual void* GetViewer();                // +0x58
};
struct VtP {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
    virtual void* v10();                 // +0x10
    virtual void v14(int v);             // +0x14
};
struct VtS {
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
    virtual float* v38();                // +0x38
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
    virtual void v74(float a, float b);  // +0x74
};
struct TextZoomName {
    void Activate(uint v);                    // 0x00834a00
    void Deactivate(uint v);                  // 0x00834c60
    char mData[0x78];
};
struct TextZoomNameObject : TextZoomName {
    TextZoomNameObject();                     // 0x008345c0
};
struct T5d20 {
    char pad0[0x618];
    int mState;                     // +0x618
    void f();
    bool isStateSpecial();
    void reset();
};
struct ConfigMgr {
virtual void* v0();
virtual void* v1();
virtual void* v2();
virtual void* v3();
virtual void* v4();
virtual void* v5();
virtual void* v6();
virtual void* v7();
virtual void* v8();
virtual void* v9();
virtual void* v10();
virtual void* v11();
    virtual void* Lookup(uint id);   // +0x30
};
struct CfgMgr {
    void F_67c830(uint id) { ((cUIHints*)this)->TriggerHint(id); }
};
struct T6120 {
    char pad0[0x224];
    void* mGlobal;
    void* f(uint id);
};
struct CmdDeleteCargo {
    char pad0[8];
    void* pItem;        // +0x08
    int   field0c;      // +0x0c
    uint  windowID;     // +0x10
    void* pSpace;       // +0x14
    int   state;        // +0x18
    bool OnState1();
    bool OnState2();
    bool Run();
};
struct CmdCtor {
    void* mVtbl;                    // +0x00
    int m04;                        // +0x04, untouched by this initializer
    IRefCounted* mpItem08;           // +0x08
    uint mDialogResult0c;            // +0x0c, pending dialog/button result
    uint mWindowID10;                // +0x10
    SPUISpace* mpSpace14;            // +0x14
    int mState18;                    // +0x18
    CmdCtor* init(SPUISpace* space, uint windowID);
};
struct T6610 {
    char pad0[0xc];
    int mField;
    void set(int a, int b);
};
struct InputEvent {
    char pad0[8];
    int  key;       // +0x08
    int  flags;     // +0x0c
    char pad10[8];
    void* obj;      // +0x18
};
struct EvObj {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
    virtual int GetId();                     // +0x1c
};
struct SpaceZoom {
    char pad0[0x258];
    void* mp258;                             // +0x258
    char pad25c[0x698 - 0x25c];
    void** mZoomBegin;                       // +0x698
    void** mZoomEnd;                         // +0x69c
    void** mZoomCap;                         // +0x6a0
    bool FUN_01066780(int unused, InputEvent* ev);
};
struct LayoutObj {
    bool Init(const wchar_t* name, int a, int b, int c) { return ((::cSPUILayout*)this)->Init(name, a, b != 0, c); }
    void Shutdown(int a) { ((::cSPUILayout*)this)->Shutdown(a != 0); }
    void SetVisibility(int v) { ((::cSPUILayout*)this)->SetVisibility(v != 0); }
};
struct LayoutAlloc {
    void* Ctor();                                        // 0x00810000
};
struct cString_s0106_5c30 {
    void* mData;             // +0x00
    int   mSize;             // +0x04
    int   mPad08, mPad0c;
    int   mPad10;            // +0x10 (retail sizeof 0x14)
    void Ctor(uint id, int a, int b) { ((::SP::cString*)this)->::SP::cString::cString(id, a, (const wchar_t*)b); }                    // 0x006b5770
    void* GetText() { return (void*)((const ::SP::cString*)this)->c_str(); }                                     // 0x006b55c0
    void Dtor() { ((SP::cString*)this)->~cString(); }
};
struct CmdObjBase {
virtual void b0();
virtual void b1();
virtual void b2();
    char pad4[4];            // +0x04 .. +0x07
    CmdObjBase* BaseCtor();                              // 0x008014a0
    void BaseDtor();                                     // 0x008014b0
};
struct CmdObj : CmdObjBase {
    void* m08;               // +0x08
    void* mLayout;           // +0x0c
    CmdObj* Ctor();
    void Dtor();
};
struct T6a10 {
    char pad0[0xc];
    void* mWin;
    void hide();
};
// ---- items of slice s01065c30 end

// ---- items of slice s010691e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 8)
#pragma pack(pop)
namespace Math {
struct Rectangle {
    float x1, y1, x2, y2;
    Rectangle() {}
    Rectangle(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    Rectangle(const Rectangle& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
    Rectangle& operator=(const Rectangle& r) { x1 = r.x1; y1 = r.y1; x2 = r.x2; y2 = r.y2; return *this; }
    float Width() const { return x2 - x1; }
    float Height() const { return y2 - y1; }
    void Union(const Rectangle& a, const Rectangle& b);              // 0x00805530
};
}
struct Matrix3f {
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
};
struct EffectTransform {
    uint16_t mFlags;                            // +0x00
    uint16_t mnChangeCount;                     // +0x02
    cSPVector3  mOffset;                           // +0x04
    uint32_t pad10;                             // +0x10
    float    mfScale;                           // +0x14
    Matrix3f mMatrix;                           // +0x18
};
namespace EA {
template <class T> class AutoRefCount_s0106_91e0 {
public:
    T* mpObject;
    AutoRefCount_s0106_91e0() : mpObject(0) {}
    ~AutoRefCount_s0106_91e0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** AsPPTypeParam() { return (T**)((::AutoRefCount*)this)->AsPPTypeParam(); }                                             // 0x00A16F40 (shared instance)
    __forceinline void Clear()
    {
        if (mpObject != 0) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
};
}
namespace EA {
namespace UTFWin {
class IWindow_s0106_91e0 {
public:
    virtual int AddRef();                                            // +0x0
    virtual int Release();                                           // +0x4
virtual void _v08();
virtual void _v0c();
    virtual IWindow_s0106_91e0* GetParent();                                    // +0x10
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual uint32_t _v28();
virtual void _v2c();
virtual void _v30();
    virtual const Math::Rectangle& GetArea();                        // +0x34
    virtual const Math::Rectangle& GetRealArea();                    // +0x38
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
    virtual void _v58();
    virtual void SetShadeColor(uint32_t color);                      // +0x5c
    virtual void SetArea(const Math::Rectangle& area);               // +0x60
    virtual void SetLocation(float x, float y);                      // +0x64
virtual void _v68();
virtual void _v6c();
virtual void _v70();
virtual void _v74();
    virtual void _v78();
    virtual void SetFlag(int flag, bool value);                      // +0x7c
    virtual void SetCaption(const wchar_t* caption);                 // +0x80
virtual void _v84();
virtual void _v88();
virtual void _v8c();
virtual void _v90();
virtual void _v94();
virtual void _v98();
virtual void _v9c();
virtual void _va0();
virtual void _va4();
virtual void _va8();
virtual void _vac();
virtual void _vb0();
virtual void _vb4();
virtual void _vb8();
virtual void _vbc();
virtual void _vc0();
virtual void _vc4();
virtual void _vc8();
virtual void _vcc();
virtual void _vd0();
    virtual void _vd4();
    virtual void AddWindow(IWindow_s0106_91e0* pWindow);                        // +0xd8
    virtual void RemoveWindow(IWindow_s0106_91e0* pWindow);                     // +0xdc
virtual void _ve0();
virtual void _ve4();
virtual void _ve8();
virtual void _vec();
    virtual IWindow_s0106_91e0* FindWindowByID(uint32_t id, bool recursive);    // +0xf0
};
}
}
using EA::UTFWin::IWindow_s0106_91e0;
class IWindowManager {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
virtual void _v6c();
virtual void _v70();
virtual void _v74();
virtual void _v78();
virtual void _v7c();
    virtual void _v80();
    virtual void* GetModalWindow();                                  // +0x84
};
namespace SP {
class cString_s0106_91e0 {   // retail size 0x14
public:
    wchar_t* mpBegin;
    uint32_t pad[4];
    const wchar_t* GetText() { return ((const ::SP::cString*)this)->c_str(); }                                        // 0x006B55C0
    const wchar_t* c_str() const { return mpBegin; }
};
}
namespace SP {
class cCivData_s0106_91e0;                                                      // size 0x44
}
namespace SP {
class cCityRuntime {
public:
    uint32_t pad00[0x28 / 4];
    int mState;                                 // +0x28
    bool FUN_00b8d970();                         // 0x00B8D970
    int  FUN_00b8dab0() { return ((::TechLevelView*)this)->GetRecordType(); }                         // 0x00B8DAB0 (city type)
};
}
namespace SP {
class cCityList {
public:
    uint32_t pad00[0x3c / 4];
    cCityRuntime** mpBegin;                      // +0x3c
    cCityRuntime** mpEnd;                        // +0x40
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cCivData_s0106_91e0 {
public:
    cCityList* GetCities() { return (cCityList*)&((const ::SP::cCivData*)this)->GetCities(); }                                          // 0x005C65E0 (retail stub name)
};
}
namespace SP {
class cStarRecord_s0106_91e0 {
public:
    cString_s0106_91e0* GetName();                                              // 0x00C707E0
};
}
namespace SP {
class cSpaceGfx {
public:
    class cSlot {
    public:
        virtual int AddRef();                                        // +0x0
        virtual int Release();                                       // +0x4
        virtual void Use(int a);                                     // +0x08 (Show/SetEnabled)
        virtual void Show(bool b);                                   // +0x0c
        virtual bool IsVisible();                                    // +0x10
        virtual void SetTransform(const EffectTransform& t);         // +0x14
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
        virtual void SetParams(int a, const void* data, int count);  // +0x44
    };
    uint32_t pad00[0x30 / 4];
    EA::AutoRefCount_s0106_91e0<cSlot> mSlot30;             // +0x30
    uint32_t pad34;
    cCivData_s0106_91e0* mSelectedID;                       // +0x38
    uint32_t pad3c[(0x94 - 0x3c) / 4];
    class cEffectsMgr {
    public:
virtual void _v00();
virtual void _v04();
        virtual bool CreateVisualEffect(uint32_t id, int flags, void** out);  // +0x08
    }* mpEffectsMgr94;                           // +0x94
};
}
namespace SP {
__forceinline cSpaceGfx* GetSpaceGfx() { return (cSpaceGfx*)::SP::SpaceGfx(); }                                            // 0x00B3D470 (FUN_00b3d470)
}
namespace SP {
class cPlayerInventory {
public:
    class cCivList {
    public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
        virtual const cSPVector3& GetPosition();                        // +0x2c
    };
    uint32_t pad00[0x34 / 4];
    cCivList* mpCivList_34;                      // +0x34
    uint32_t pad38[(0x74c - 0x38) / 4];
    uint8_t    mFlag74c;                         // +0x74c
};
}
namespace SP {
class cSimObject {                                                   // object with a window at +0xd4
public:
    uint32_t pad00[0xd4 / 4];
    IWinText* mpText_0d4;                        // +0xd4
};
}
namespace SP {
class cPlayerUFO {
public:
    cPlayerInventory* GetPlayerInventory() { return (cPlayerInventory*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                          // 0x00A1AD60
    bool FUN_00ffc8d0(cCivData_s0106_91e0* pCiv) { return ((::SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->CanReachStar((::ICiv*)pCiv); }                               // 0x00FFC8D0
    int  FUN_00ffc4e0(cCivData_s0106_91e0* a, cCivData_s0106_91e0* pCiv) { return ((int (__thiscall*)(void*, void*, void*))&::FUN_00ffc4e0)(this, a, pCiv); }                  // 0x00FFC4E0
};
}
namespace SP {
__forceinline cPlayerUFO* GetUFOSimulator_s0106_91e0() { return (cPlayerUFO*)::SP::GetUFOSimulator(); }
}
namespace SP {
class cEmpire_s0106_91e0;
}
namespace SP {
class cSpaceStar;
}
namespace SP {
__forceinline cCivData_s0106_91e0* FUN_01021240() { return (cCivData_s0106_91e0*)::FUN_01021240(); }   // 0x01021240
}
namespace SP {
extern "C" cSimObject* FUN_01036e20() throw(...);                                          // 0x01036E20
}
namespace SP {
}
namespace SP {
__forceinline cEmpire_s0106_91e0* FUN_01021300() { return (cEmpire_s0106_91e0*)::SP::GetPlayerEmpire(); }   // 0x01021300
}
namespace SP {
__forceinline int FUN_01021090() { return (int)::SP::GetPlayerEmpireID(); }   // 0x01021090
}
namespace SP {
class cEmpire_s0106_91e0 {
public:
    uint32_t pad00[0x84 / 4];
    int mEmpireID;                              // +0x84
    int FUN_00c30cb0() { return ((::cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); }                                              // 0x00C30CB0
};
}
namespace SP {
class cWindowRef : public EA::AutoRefCount_s0106_91e0<IWindow_s0106_91e0> {
public:
    cWindowRef& operator=(IWindow_s0106_91e0* p) { ((::ARC*)this)->assign((::Obj_s00a2_4e10*)p); return *this; }                               // 0x00B5F950 (shared out-of-line instance)
};
}
namespace SP {
class cTextRef : public EA::AutoRefCount_s0106_91e0<IWinText> {
public:
    cTextRef& operator=(IWinText* p) { ((::ARC*)this)->assign((::Obj_s00a2_4e10*)p); return *this; }                                // 0x00B5F950 (shared out-of-line instance)
};
}
namespace SP {
class cSPUIMeter {
public:
    bool IsVisible() { return ((::cSPUIMeter*)this)->IsVisible(); }                                                // 0x00E06970
};
}
namespace SP {
class cMeterHolder {
public:
    class cMeter {
    public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
        virtual int  GetMaxValue();                                  // +0x10
        virtual void SetValue(int value);                            // +0x14
        virtual int  GetState();                                     // +0x18
    };
    uint32_t pad[0x20c / 4];
    cMeter mMeter;                               // +0x20c
};
}
namespace SP {
extern "C" cMeterHolder* FUN_00deced0(IWindow_s0106_91e0* pWindow) throw(...);                         // 0x00DECED0
}
namespace SP {
class cSpaceTokenTranslator_s0106_91e0 {
public:
    uint32_t pad00[3];
    cCityRuntime* mpCity;                        // +0xc
};
}
namespace SP {

}
namespace SP {
struct cModeState { uint32_t pad00[0x2c / 4]; int mState; };          // +0x2c
}
namespace SP {
class cGameModeA { public: bool FUN_00ae9390() { return (char)((::Ns00ae8390::Host*)this)->FUN_00ae9390() != 0; } };                    // 0x00AE9390
}
namespace SP {
class cGameModeB { public: bool FUN_00e18c70(int a) { return ((::cUIMissionCardPanel*)this)->ShouldShow((uint32_t)a); } };               // 0x00E18C70
}
namespace SP {
class cGameModeC { public: bool FUN_00b5ca60() { return ::FUN_00b5ca60((int*)this) != 0; } };                    // 0x00B5CA60
}
namespace SP {
}
namespace SP {
__forceinline cGameModeB* FUN_00b3d3f0() { return (cGameModeB*)::SP::MissionUI(); }                                          // 0x00B3D3F0
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
class cSPUIGlobalUI_s0106_91e0 {
public:
    IWindow_s0106_91e0* FindWindowByID(uint32_t id) { return (IWindow_s0106_91e0*)((::GlobalUI*)this)->FindWindowByID((void*)id); }                            // 0x00E012B0
};
}
namespace SP {
class cSpaceStar {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
    virtual int* GetRowSpan();                                       // +0x1c
};
}
namespace SP {
void  FUN_010677b0(cCivData_s0106_91e0* pCiv, float x, float y);                // 0x010677B0
}
namespace SP {
extern "C" void  FUN_01043d10(float* out, void* a, void* b, float c, void* v) throw(...);  // 0x01043D10
}
namespace SP {
__forceinline void Matrix3_Assign(void* m, const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)m)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }
}
namespace SP {
float FUN_00c8c7f0(cCityRuntime* p, int* pOut);                      // 0x00C8C7F0
}
namespace SP {
__forceinline void* FUN_00bba790(cCivData_s0106_91e0* pCiv) { return ((void* (__thiscall*)(void*))&::FUN_00bba790)(pCiv); }   // 0x00BBA790 (city/civ list)
}
namespace SP {
void  SPUIHelpers_SetTooltipText(IWindow_s0106_91e0* w, const wchar_t* text);   // 0x00806DE0
}
namespace SP {
class cSpaceTradeRouteManager_s0106_91e0 {
public:
    float GetPlayerProgressOnTradeRoute(int starID, void* pAvatar);  // 0x01037DD0
};
}
namespace SP {
class cSpaceStarManager {
public:
    cSpaceTradeRouteManager_s0106_91e0* FUN_00ba6490() { return (cSpaceTradeRouteManager_s0106_91e0*)((::cStarManager_s00ba_6490*)this)->GetTradeInfo(); }                         // 0x00BA6490
};
}
namespace SP {
class cGameNounManager_s0106_91e0 { public: void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); } };               // 0x00B1FDB0
}
namespace SP {
__forceinline cSpaceStarManager* StarManager_s0106_91e0() { return (cSpaceStarManager*)::SP::StarManager(); }                                    // 0x00B3D2A0
}
namespace SP {
struct Rect4 { float x1, y1, x2, y2; };
}
namespace SP {
void SPUIHelpers_GetMainWindowArea(Rect4* out);                      // 0x00805EA0
}
namespace SP {
uint32_t gStarMeterIDs[5] = { 0x6567060, 0x657a850, 0x657a848, 0x657a838, 0x657a840 };                                    // 0x0149C158
}
namespace SP {
extern const float kFxOffsetX;                                       // 0x016E2824
}
namespace SP {
extern const float kFxOffsetY;                                       // 0x016E2828
}
namespace SP {
extern const float kFxOffsetZ;                                       // 0x016E282C
}
namespace SP {
extern const Matrix3f kFxMatrixSrc;                                  // 0x016E2800
}
namespace SP {
extern const float kEffectFade;                                      // 0x01488874
}
namespace SP {
extern const float kRolloverBlockHeight;                             // 0x0149C1A4 (26.0f)
}
namespace SP {
namespace SPUIHelpers {
    void DestroyRolloverFrame(IWindow_s0106_91e0* pFrame);                      // 0x008074A0
}
}
namespace SP {
namespace SPUIHelpers {
    IWindow_s0106_91e0* CreateRolloverFrame(const wchar_t* name, float x, float y, float w, float h,
                                 IWindow_s0106_91e0** ppContainer, int a, int b, float radius, uint32_t id);  // 0x008093B0
}
}
namespace SP {
namespace SPUIHelpers {
}
}
namespace SP {
class cSPUISpace_s0106_91e0 {
public:
    uint32_t pad000[(0xe4 - 0x0) / 4];
    cString_s0106_91e0 mStarTooltipA;                      // +0xe4
    cString_s0106_91e0 mStarTooltipB;                      // +0xf8
    uint32_t pad10c[(0x224 - 0x10c) / 4];
    cSPUIGlobalUI_s0106_91e0* mpGlobalUI;                  // +0x224
    uint32_t pad228[(0x588 - 0x228) / 4];
    cTextRef  mStarRolloverText;                // +0x588 (AutoRefCount<IWinText>)
    uint32_t pad58c;
    cWindowRef mStarRolloverFrame;              // +0x590
    uint32_t pad594;
    EA::AutoRefCount_s0106_91e0<IWindow_s0106_91e0> mMissionRolloverRoot;   // +0x598
    EA::AutoRefCount_s0106_91e0<IWindow_s0106_91e0> mStarRolloverRoot;      // +0x59c
    uint32_t pad5a0[3];
    EA::AutoRefCount_s0106_91e0<cSPUIMeter> mpCaptureMeterA;     // +0x5ac
    EA::AutoRefCount_s0106_91e0<cSPUIMeter> mpCaptureMeterB;     // +0x5b0
    EA::AutoRefCount_s0106_91e0<cSPUIMeter> mpAnimator;          // +0x5b4

    void UpdateStarRollover();                                                          // 0x010691E0
    void FUN_010697b0(cCivData_s0106_91e0* pCiv);                                        // 0x010697B0
    void FUN_01069aa0();                                                      // 0x01069AA0
    int  UpdateCaptureBarsVisibility(cCivData_s0106_91e0* pCiv);                         // 0x01067510
    void FUN_010677b0(cCivData_s0106_91e0* pCiv, float x, float y, bool b);              // 0x010677B0
};
}
template <class P> static __forceinline void DetachFromParent(const P& pWindow)
{
    if (pWindow->GetParent())
        pWindow->GetParent()->RemoveWindow(pWindow);
}
// ---- items of slice s010691e0 end

// ---- items of slice s01070290 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cProperty;
struct cSavedGameRec;
struct Key_s0107_0290 {
    uint32_t a, b, c;
};
Key_s0107_0290 gNullKey;                                    // 0x016e224c
struct Matrix3_s0107_0290 {
    float m[9];
    Matrix3_s0107_0290() {}
    // User-defined copy ctor: retail copies the 3x3 through a stack temporary one float at a time
    // before storing it into the record.
    Matrix3_s0107_0290(const Matrix3_s0107_0290& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2];
        m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5];
        m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
    }
};
extern const RwVector3 kSavedGamePos;                        // 0x016e2824

struct cSavedGameRec {
    uint16_t mFlags;                                    // +0x00
    uint16_t mCount;                                    // +0x02
    RwVector3 mPos;                                          // +0x04
    float mW;                                           // +0x10
    Matrix3_s0107_0290 mRot;                                       // +0x14
    // The matrix arrives by reference; retail copies it into a local temporary first (the class has
    // a user copy constructor) and then bit-copies that temporary into the record.
    cSavedGameRec(const RwVector3& pos, const Matrix3_s0107_0290& rot)
        : mFlags(0), mCount(0), mPos(pos), mW(kOne) { mRot = rot; }
};
struct cProperty {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void V08(int);                              // +0x08
    virtual void V0c();                                 // +0x0c
    virtual void V10();                                 // +0x10
    virtual void V14(cSavedGameRec* rec);               // +0x14
};
struct cFoodwebSlotInfo {
    cProperty* mpWindow;                                // +0x00  refcounted window (AddRef/Release)
    Key_s0107_0290 mKey2;                                          // +0x04  secondary key, gNullKey by default
    int mKind;                                          // +0x10
    uint32_t mKey;                                      // +0x14
    int mField18;                                       // +0x18
    uint8_t mFlag1c;                                    // +0x1c
    int mIndex;                                         // +0x20
    int mFlag24;                                        // +0x24
    cFoodwebSlotInfo()
        : mpWindow(0), mKey2(gNullKey), mKind(0), mKey(0x3a8be428u),
          mField18(1), mFlag1c(0), mIndex(1), mFlag24(1) {}
};
struct cFoodwebSlotVec {
    cFoodwebSlotInfo* mpBegin;                          // +0x00
    cFoodwebSlotInfo* mpEnd;                            // +0x04
    cFoodwebSlotInfo* mpCapacity;                       // +0x08
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void insert(cFoodwebSlotInfo* pos, unsigned count, const cFoodwebSlotInfo& value);  // 0x0106ebb0
    void erase(cFoodwebSlotInfo* first, cFoodwebSlotInfo* last);                        // 0x0106eb40
    void resize(unsigned count);
};
struct cPropertyVec {
    cProperty** mpBegin;                                // +0x00
    cProperty** mpEnd;                                  // +0x04
    cProperty** mpCapacity;                             // +0x08
    void insert(cProperty** pos, cProperty* const& value);   // 0x00a0a360 (grow path)
};
struct EffectsManager {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
    virtual bool GetProperty(uint32_t key, int arg, cProperty** out);   // +0x2c
};
__forceinline struct EffectsManager* EffectsManagerPtr() { return (struct EffectsManager*)SP::EffectsManager(); }
struct cPointerVec {                                     // eastl::vector<void*, sp_vector_allocator>
    void** mpBegin;                                     // +0x00
    void** mpEnd;                                       // +0x04
    void** mpCapacity;                                  // +0x08
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct StarManager_s0107_0290 {
    char pad0[0xf0];
    cPointerVec mCivs;                                  // +0xf0 (one entry per empire/civ)
};
__forceinline StarManager_s0107_0290* StarManager_s0107_0290() { return (struct StarManager_s0107_0290*)::SP::StarManager(); }                             // 0x00b3d2a0
struct cPlanet_s0107_0290 {
    void* SortBanners() { return (void*)((::cBioElemSort*)this)->SortBanners(); }   // 0x00b8de30
};

struct cCivData_s0107_0290 {
    RwVector3* GetCities() { return (RwVector3*)&((const ::SP::cCivData*)this)->GetCities(); }                                  // 0x005c65e0
};
struct IPlayerTools_s0107_0290;
struct IToolStrategy_s0107_0290;
struct IToolLayout_s0107_0290;
struct cSPUISpace_s0107_0290 {
    char pad0[0x224];
    ::GlobalUI* mpGlobalUI;                             // +0x224
    char pad228[0x238 - 0x228];
    EA::AutoRefCount<IPlayerTools_s0107_0290> mpInventory;   // +0x238
    uint32_t mActiveWindowID;                           // +0x23c
    uint32_t* mpWindowIDsBegin;                         // +0x240  one window for every tool group
    uint32_t* mpWindowIDsEnd;                           // +0x244
    uint32_t* mpWindowIDsCapacity;                      // +0x248
    char pad24c[0x254 - 0x24c];
    EA::AutoRefCount<IToolLayout_s0107_0290> mpToolLayout;   // +0x254
    char pad258[0x25c - 0x258];
    char mStrategies[0x20];                             // +0x25c  hash_multimap<window id, strategy>
    char mSortedWindowIDs[0x18];                        // +0x27c  vector_set<window id>
    EA::AutoRefCount<IToolStrategy_s0107_0290> mpItemStrategy;   // +0x294
    EA::AutoRefCount<IToolStrategy_s0107_0290> mpStrategy298;     // +0x298
    EA::AutoRefCount<IToolStrategy_s0107_0290> mpStrategy29c;     // +0x29c
    char pad2a0[0x308 - 0x2a0];
    cPropertyVec mSavedGameList;                        // +0x308
    void F0106f380();                                   // 0x0106f380
    void FUN_01070290();                                // 0x01070290
    int ShowSavedGames();
};
// ---- items of slice s01070290 end

// ---- items of slice s01070ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace EA {
namespace Messaging {
__forceinline void RemoveHandler(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)a, (EA::Messaging::IHandler*)b, (const unsigned int*)c, d, (int)e); }
}
}
namespace SP {
inline float ConstOne() { return *reinterpret_cast<const float*>(0x01485720); }  // 1.0f
}
namespace SP {
inline float ConstTwo() { return *reinterpret_cast<const float*>(0x01470f1c); }  // 2.0f
}
namespace SP {
class cString_s0107_0ba0 {  // retail size 0x14
 public:
  cString_s0107_0ba0();                                                  // 0x006b5060 (thiscall, no args)
  void Load(uint32_t tableId, uint32_t stringId, int flag) { ((::SP::cString*)this)->Load(tableId, stringId, (const wchar_t*)flag); }   // 0x006b54b0 (thiscall, ret 0xc)
  uint32_t mData[5];
};
}
struct cSpaceTokenTranslator;
namespace SP {
namespace UI {
class MissionCardAnimator {  // size 0x20
 public:
  uint32_t mData[8];
};  // namespace UI
}
}
namespace SP {
class Callee5ec {
 public:
  void Init(int nFlag);                                       // 0x004ab350 (thiscall, ret 4)
};
}
namespace SP {
class Callee620 {
 public:
  void Init();                                                // 0x00e0a390 (thiscall, plain ret)
};
}
namespace SP {
class IVSlots {
 public:
  virtual void S0();
  virtual void S1();
  virtual void S2();
  virtual void S3();
  virtual void S4();
  virtual void S5();
  virtual void S6();
  virtual void S7(cSpaceTokenTranslator* translator);         // +0x1c
  virtual IVSlots* S8();                                      // +0x20
};
}
namespace SP {
__forceinline IVSlots* GetVSlotsSingleton() { return (IVSlots*)StatusDisplay(); }
}
namespace SP {
class IWindow_s0107_0ba0 {
 public:
  virtual void V000();          // +0x000
  virtual void V004();          // +0x004  Release()
  virtual void V008();          // +0x008
  virtual void V00c();          // +0x00c
virtual void V010();
virtual void V014();
virtual void V018();
virtual void V01c();
virtual void V020();
virtual void V024();
virtual int V028();
virtual void V02c();
virtual void V030();
virtual void V034();
virtual void V038();
virtual void V03c();
virtual void V040();
virtual void V044();
virtual void V048();
virtual void V04c();
virtual void V050();
virtual void V054();
virtual void V058();
virtual void V05c();
virtual void V060();
virtual void V064();
virtual void V068();
virtual void V06c();
virtual void V070();
virtual void V074();
virtual void V078();
virtual void V07c();
virtual void V080();
virtual void V084();
virtual void V088();
virtual void V08c();
virtual void V090();
virtual void V094();
virtual void V098();
virtual void V09c();
virtual void V0a0();
virtual void V0a4();
virtual void V0a8();
virtual void V0ac();
virtual void V0b0();
virtual void V0b4();
virtual void V0b8();
virtual void V0bc();
virtual void V0c0();
virtual void V0c4();
virtual void V0c8();
virtual void V0cc();
virtual void V0d0();
virtual void V0d4();
virtual void V0d8();
  virtual void V0dc(void* p);
virtual void V0e0();
virtual void V0e4();
virtual void V0e8();
virtual void V0ec();
virtual void V0f0();
virtual void V0f4();
virtual void V0f8();
virtual void V0fc();
virtual void V100();
virtual void V104();
  virtual void V108(void* p);   // +0x108
  void F_fe7e10() { ((::CBr*)this)->f7e10(); }              // 0x00fe7e10
};
}
namespace SP {
class ILayout : public IWindow_s0107_0ba0 {
 public:
  IWindow_s0107_0ba0* FindWindowByID(uint32_t id, int flag);  // 0x008105b0
  void Shutdown(uint32_t flag);                    // 0x00811ad0
};
}
namespace SP {
class IGlobalUI : public IWindow_s0107_0ba0 {
 public:
  IWindow_s0107_0ba0* FindWindowByID(uint32_t id);            // 0x00e012b0
};
}
namespace SP {
class IObj8Arg {
 public:
  virtual void V000();
  virtual void V004();
  virtual void V008(int flag);
};
}
namespace SP {
class IObjCArg {
 public:
  virtual void V000();
  virtual void V004();
  virtual void V008();
  virtual void V00c(int flag);
};
}
namespace SP {
class cICheatManager {
 public:
virtual void V000();
virtual void V004();
virtual void V008();
virtual void V00c();
virtual void V010();
virtual void V014();
virtual void V018();
  virtual void V01c(uint32_t arg);
};
}
namespace SP {
class IObj31c : public IWindow_s0107_0ba0 {
 public:
  void* mpField4;   // +0x4
};
}
namespace SP {
class IRefObj {
 public:
  virtual void OnRelease(int flag);  // +0x0
  volatile int32_t mRef;             // +0x4
  void F_e28a80() { ((::Svc28a80*)this)->Call(); }                   // 0x00e28a80
  int Release() {
    const int32_t ref = --mRef;
    if (ref == 0) {
      mRef = 1;
      OnRelease(1);
    }
    return ref;
  }
};
}
namespace SP {
class CTooltip {
 public:
  virtual void OnRelease(int flag);  // +0x0
  volatile int32_t mRef;             // +0x4
  void Shutdown();                   // 0x00e36500
  int Release() {
    const int32_t ref = --mRef;
    if (ref == 0) {
      mRef = 1;
      OnRelease(1);
    }
    return ref;
  }
};
}
namespace SP {
class Deque5ec {                     // eastl::deque<SP::cStarRecord*>
 public:
  void clear() { ((::StarDeque*)this)->clear(); }                      // 0x00996460
 private:
  char mBytes[0x2c];
};
}
namespace SP {
class Blk28Vec_s0107_0ba0 {                     // 0x28-byte element vector at +0x530
 public:
  uint32_t* mpBegin;                 // +0x0
  uint32_t* mpEnd;                   // +0x4
  uint32_t* mpCapacity;              // +0x8
  void erase(uint32_t* first, uint32_t* last);  // 0x0106eb40
};
}
namespace SP {
struct Space2a0 {
  void* mp0;                         // +0x2a0
  void* mp4;                         // +0x2a4
  uint32_t m8;                       // +0x2a8
  uint32_t mc;                       // +0x2ac
  float mf10;                        // +0x2b0
  float mf14;                        // +0x2b4
  char mRest[0x40];                  // +0x2b8 .. +0x2f7
  void F(void* a, uint32_t b);       // 0x01068400
};
}
namespace SP {
class IGlobal0810 {
 public:
  void SetParent(void* p) { ((::SP::cSPUICommScreen*)this)->FUN_00dd2800((::EA::UTFWin::IWindow*)p); }           // 0x00dd2800
};
}
namespace SP {
__forceinline IGlobal0810* GetGlobal0810() { return (IGlobal0810*)::FUN_00dd1ca0(); }   // 0x00dd1ca0
}
namespace SP {
class CurMgr {
 public:
    bool FindLocal(uint32_t id) { return ((::cSPUICursorManager*)this)->SetLocalCursor(id); }
};
}
namespace SP {
__forceinline CurMgr* GetCurMgr() { return (CurMgr*)::SP::CursorManager(); }
}
namespace SP {
bool IsWorldLayoutFlagSet(int flag); // 0x00685520
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern uint32_t g15b7330;            // 0x015b7330
}
namespace SP {
IWindow_s0107_0ba0* g16e2234 = 0;            // 0x016e2234
}
namespace SP {
class cSPUISpace_s0107_0ba0 {
 public:
  cSPUISpace_s0107_0ba0();                                               // 0x01070ba0
  void Shutdown();                                            // 0x01071570
  void FUN_0106f540();                                        // 0x0106f540
  void FUN_0106ef30();                                        // 0x0106ef30
  void FUN_01068230();                                        // 0x01068230
  void FUN_010673f0(int flag);                                // 0x010673f0
  void FUN_01067510(int flag);                                // 0x01067510

 private:
  template <class T>
  T& At(uint32_t off) { return *reinterpret_cast<T*>(reinterpret_cast<char*>(this) + off); }
  cString_s0107_0ba0* Str(uint32_t off) { return reinterpret_cast<cString_s0107_0ba0*>(reinterpret_cast<char*>(this) + off); }

 public:
  char mPad000[0x10];               // +0x000 (three vtable pointers + id)
  IObj8Arg* mp10;                   // +0x010
  char mPad014[0x210];              // +0x014 .. +0x223
  IGlobalUI* mpGlobalUI;            // +0x224
  IRefObj* mpRef228;                // +0x228
  ILayout* mpLayout22c;             // +0x22c
  ILayout* mpLayout230;             // +0x230
  ILayout* mpLayout234;             // +0x234
  char mPad238[0x20];               // +0x238 .. +0x257
  ILayout* mpLayout258;             // +0x258
  char mPad25c[0x44];               // +0x25c .. +0x29f
  Space2a0 m2a0;                    // +0x2a0
  int32_t m2f8;                     // +0x2f8
  IObjCArg* mp2fc;                  // +0x2fc
  IObjCArg* mp300;                  // +0x300
  IObjCArg* mp304;                  // +0x304
  char mPad308[0x14];               // +0x308 .. +0x31b
  IObj31c* mp31c;                   // +0x31c
  char mPad320[0x210];              // +0x320 .. +0x52f
  Blk28Vec_s0107_0ba0 mVec530;                 // +0x530
  char mPad53c[0x30];               // +0x53c .. +0x56b
  uint32_t m56c;                    // +0x56c
  uint32_t m570;                    // +0x570
  uint32_t m574;                    // +0x574
  uint32_t m578;                    // +0x578
  uint32_t m57c;                    // +0x57c
  IWindow_s0107_0ba0* mp580;                   // +0x580
  IWindow_s0107_0ba0* mp584;                   // +0x584
  IWindow_s0107_0ba0* mp588;                   // +0x588
  char mPad58c[0xc];                // +0x58c .. +0x597
  IWindow_s0107_0ba0* mp598;                   // +0x598
  IWindow_s0107_0ba0* mp59c;                   // +0x59c
  IWindow_s0107_0ba0* mp5a0;                   // +0x5a0
  IWindow_s0107_0ba0* mp5a4;                   // +0x5a4
  CTooltip* mp5a8;                  // +0x5a8
  char mPad5ac[0x18];               // +0x5ac .. +0x5c3
  IWindow_s0107_0ba0* mp5c4;                   // +0x5c4
  char mPad5c8[0x24];               // +0x5c8 .. +0x5eb
  Deque5ec mDeque5ec;               // +0x5ec
  char mPad618[0x8];                // +0x618, +0x61c
  char mPad620[0x74];               // +0x620 .. +0x693
  IWindow_s0107_0ba0* mp694;                   // +0x694
};
}
// ---- items of slice s01070ba0 end

// ---- items of slice s0106f5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRelC0 {                                                              // Release at +0xc0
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
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
    virtual void Release();
};
struct RefCounted {                                  // EA RefCountTemplate: vptr, count at +4, deleting dtor in slot 0
    virtual ~RefCounted();
    int mnRefCount;
    void Release()
    {
        int n = mnRefCount;
        mnRefCount = n - 1;
        n--;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct Arc1_s0106_f5b0 { IRel1* p; ~Arc1_s0106_f5b0() { if (p) p->Release(); } };
struct Arc2_s0106_f5b0 { IRel2* p; ~Arc2_s0106_f5b0() { if (p) p->Release(); } };
struct ArcC0 { IRelC0* p; ~ArcC0() { if (p) p->Release(); } };
struct ArcRC { RefCounted* p; ~ArcRC() { if (p) p->Release(); } };
struct SpBlock { void* p; ~SpBlock() { if (p && ((int*)p)[-1] != 0) operator_delete__(p); } };
struct RawPtr  { void* p; ~RawPtr() { if (p) operator_delete__(p); } };
struct cString_s0106_f5b0 { uint32_t d[5]; ~cString_s0106_f5b0() { ((SP::cString*)this)->~cString(); }                            // 0x006b5240 (out of line)
                 const char* GetText(const void* pKey, int flags); };   // 0x006b55c0
struct StrVec {                                                        // eastl::vector<cString, sp_vector_allocator> (+ 1 dword)
    cString_s0106_f5b0* mpBegin; cString_s0106_f5b0* mpEnd; cString_s0106_f5b0* mpCap; uint32_t alloc; uint32_t extra;
    ~StrVec()
    {
        cString_s0106_f5b0* e = mpEnd;
        for (cString_s0106_f5b0* it = mpBegin; it < e; ++it)
            it->~cString_s0106_f5b0();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator_delete__(mpBegin);
    }
};
struct HashWStr {                                   // hashtable<wchar_t const*, ...>   DoFreeNodes at 0x00693230
    uint32_t pad0; void** mpBuckets; uint32_t mnBuckets; uint32_t mnElements;
    void DoFreeNodes(void** b, uint32_t n) { ((WideHashtable*)this)->DoFreeNodes(b, n); }
    ~HashWStr() { DoFreeNodes(mpBuckets, mnBuckets); mnElements = 0; if (mnBuckets > 1) operator_delete__(mpBuckets); }
};
struct node_01068400;
void __stdcall FUN_01068400(node_01068400** buckets, unsigned int count);
struct HashB {                                      // hashtable at +0x2a0, free routine at 0x01068400
    uint32_t pad0; void** mpBuckets; uint32_t mnBuckets; uint32_t mnElements;
    void DoFreeNodes(void** buckets, unsigned int count) { ((void (__thiscall*)(void*, void**, unsigned int))&FUN_01068400)(this, buckets, count); }
    ~HashB() { DoFreeNodes(mpBuckets, mnBuckets); mnElements = 0; if (mnBuckets > 1) operator_delete__(mpBuckets); }
};
struct HashTool {                                   // hashtable<uint, pair<uint, AutoRefCount<cSPToolStrategy>>>   0x00961d60
    uint32_t pad0; void** mpBuckets; uint32_t mnBuckets; uint32_t mnElements;
    void DoFreeNodes(void** b, uint32_t n);
    ~HashTool() { DoFreeNodes(mpBuckets, mnBuckets); mnElements = 0; if (mnBuckets > 1) operator_delete__(mpBuckets); }
};
struct ObjE0A400 { uint32_t d[29]; ~ObjE0A400(); };   // 0x00e0a400
struct Obj4AA120 { uint32_t d[12]; ~Obj4AA120() { ((SP::deque<SP::cSPEditorPart*>*)this)->~deque(); } };   // 0x004aa120
struct Obj6CB90  { uint32_t d[14]; ~Obj6CB90(); }; // 0x0106cb90 (0x530..0x568)
struct Obj4B5440 { uint32_t d[5]; ~Obj4B5440() { ((RefVecObj*)this)->FUN_004b5440(); } }; // 0x004b5440
struct SharedLibVec { void* a; void* b; void* c; uint32_t alloc; ~SharedLibVec() { ((cVectorBase*)this)->DtorSharedLibVec(); } };  // 0x005c7f10
struct AutoHandler_s0106_f5b0 {
    void* mpHandler; uint32_t a, b, c, d;
    ~AutoHandler_s0106_f5b0()
    {
        if (mpHandler) {
            void* h = mpHandler;
            mpHandler = 0;
            EA_Messaging_RemoveHandler(h, a, b, c, d);
        }
    }
};
struct BaseRes   { virtual ~BaseRes() {} };                        // GmeEditorResBase-side vptr at +0
struct BaseCount { virtual ~BaseCount() {} int mnRefCount; };      // RefCountVTemplate<int> at +4
struct BaseMsg   { virtual ~BaseMsg() {} };                        // IMsgHandler at +0xc
struct UIMgrA; struct UIMgrB;
struct UIMgrB { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
                virtual void Set(void* v); };                       // +0x20
struct UIMgrA { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
                virtual UIMgrB* Get(); };                           // +0x20
struct DeletableObj { virtual ~DeletableObj(); };
struct cSpaceTokenTranslator
{
    char     pad00[0xc];
    uint32_t mPlanetId;    // +0x0c: planet id of the active planet, refreshed on every focus change
    uint32_t mPad14;       // +0x14
    void*    mpRecord;     // +0x24: species profile of the focused record
    char     mRest[0xc4 - 0x18];
    cSpaceTokenTranslator();                                  // 0x0104a020
};
extern "C" cSpaceTokenTranslator* g_16e0d08;                            // 0x016e0d08
namespace SP {
struct cSPUIWidget;
}
namespace SP {
struct cSPUISpace_s0106_f5b0;
}
namespace SP {
struct cSPTool;
}
namespace SP {
struct IFocusTarget;
}
namespace SP {
struct IFocusTarget
{
    virtual void OnFocusLost();                        // +0x00
    virtual void Release();                            // +0x04
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual uint32_t GetTypeId();                      // +0x1c
    virtual uint32_t GetClassHash();                   // +0x20
    virtual void v09();
    virtual uint32_t GetFocusFlags();                  // +0x28
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
    virtual void GetFocusTransform(float u, float v, float* pOut);             // +0xc0 (slot 48)
};
}
namespace SP {
struct cSPUIWindow                                    // UI window handed out by cSPUIGlobalUI::FindWindowByID
{
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
    virtual cSPUIWidget* GetContent();                 // +0x10
virtual void w05();
virtual void w06();
virtual void w07();
virtual void w08();
virtual void w09();
virtual void w0a();
virtual void w0b();
virtual void w0c();
virtual void w0d();
virtual void w0e();
virtual void w0f();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w1a();
virtual void w1b();
    virtual void SetPosition(float x, float y);        // +0x70 (slot 28)
virtual void w1d();
virtual void w1e();
    virtual void SetVisible(bool show, bool focusSame); // +0x7c (slot 31)
};
}
namespace SP {
struct cSPUIWidget : public IFocusTarget              // IFocusTarget supplies slots 0..0xc0
{
    virtual void SetLayoutPosition(float x, float y, const float* pAnchor);   // +0xc4 (slot 49)
};
}
namespace SP {
struct cSPUIGlobalUI_s0106_f5b0
{
    cSPUIWindow* FindWindowByID(uint32_t id) { return (cSPUIWindow*)((::GlobalUI*)this)->FindWindowByID((void*)id); }           // 0x00e012b0 (thiscall, not virtual)
};
}
namespace SP {
struct cUITimedTooltip_s0106_f5b0 { void Hide() { ((::cUITimedTooltip*)this)->Hide(); } };               // 0x00e36620
}
namespace SP {
struct cSPUIRolloverCivRelationship
{
    void ShowRelationshipRollover(IFocusTarget* pTarget, uint32_t civId, bool a) { ((::cSPUIRolloverCivRelationship_s00e2_d6a0*)this)->ShowRelationshipRollover((::IWindow*)pTarget, (int)civId, a); }   // 0x00e2d6a0
    void HideRelationshipRollover() { ((::cSPUIRolloverRelationship*)this)->HideRelationshipRollover(); }   // 0x00e2a6c0
};
}
namespace SP {
struct Key_s0106_f5b0 { uint32_t mHash; uint32_t mPad04; uint32_t mPad08; };
}
namespace SP {
struct cSPEditorSpeciesProfile
{
    char pad00[0x51c];
    void* mpIconBlock;                                 // +0x51c
};
}
namespace SP {
struct cSPEditorSpeciesManager_s0106_f5b0
{
    cSPEditorSpeciesProfile* GetProfile(const Key_s0106_f5b0& id); // 0x004df550
};
}
namespace SP {
struct cSPLivingUniverse
{
    char pad00[0x13c];
    uint32_t mPlanetId;                                // +0x13c
    static cSPLivingUniverse* GetActivePlanet() { return (cSPLivingUniverse*)::SP::GetActivePlanet(); }   // 0x01021260
    static void* GetActivePlanetRecord() { return ::SP::GetActivePlanetRecord(); }   // 0x010212a0
    static cSPLivingUniverse* GetPlayerEmpire() { return (cSPLivingUniverse*)::SP::GetPlayerEmpire(); }   // 0x01021300
    void* GetFocusedCiv() { return ((::CPlanet*)this)->FUN_00c71e30(); }                             // 0x00c71e30
};
}
namespace SP {
using ::GetRecorderState;                                   // 0x00435e90
}
namespace SP {
}
namespace SP {
class cTerraformingManager { public: int GetUnlockedCount(); };           // 0x00bbe470
}
namespace SP {
cTerraformingManager* TerraformingManager();                       // 0x00b3d430
}
namespace SP {
int FUN_00bbce40(void* pPlanetRecord);                             // 0x00bbce40
}
namespace SP {
struct cGameNounAction { virtual void n00(); virtual const char* GetName(int a, int b, int c); };  // +0x04
}
namespace SP {
struct cGameNoun
{
    char pad00[0x34];
    cGameNounAction mAction;                           // +0x34
};
}
namespace SP {
struct cGameNounList { cGameNoun** mpNouns; };
}
namespace SP {
struct cPlayerCivilization
{
    char pad00[0x84];
    uint32_t mId;                                      // +0x84
    int GetNounCount() { return ((const ::S_00bf01e0*)this)->Count(); }                                // 0x00bf01e0
    cGameNounList* GetNounList();                      // 0x00bef6c0
};
}
namespace SP {
struct cGameNounManager_s0106_f5b0
{
    cPlayerCivilization* GetPlayerCivilization() { return (cPlayerCivilization*)((::SP::cGameNounManager*)this)->GetPlayerCivilization(); }      // 0x00b25fb0
};
}
namespace SP {
__forceinline cGameNounManager_s0106_f5b0* NounManager_s0106_f5b0() { return (cGameNounManager_s0106_f5b0*)::SP::NounManager(); }                       // 0x00b3d300
}
namespace SP {
struct cAudioSystem
{
virtual void a00();
virtual void a01();
virtual void a02();
virtual void a03();
virtual void a04();
virtual void a05();
virtual void a06();
virtual void a07();
    virtual void* GetParam();                          // +0x20
};
}
namespace SP {
__forceinline cAudioSystem* GetSystemAT() { return (cAudioSystem*)::GetSystemAT(); }                           // 0x00a206f0
}
namespace SP {
__forceinline cSPSimulatorSpaceGame* SpaceGameGet_s0106_f5b0() { return (cSPSimulatorSpaceGame*)::SpaceGameGet(); }   // 0x01002bd0
}
namespace SP {
inline cSPUISpace_s0106_f5b0* GetUISpace()                        // inlined everywhere: SpaceGameGet() ? ->mpUISpace : 0
{
    cSPSimulatorSpaceGame* pGame = SpaceGameGet_s0106_f5b0();
    return pGame != 0 ? (cSPUISpace_s0106_f5b0*)pGame->mpSpaceUI : 0;
}
}
namespace SP {
bool GetPropertyAsKeyInstance(const void* pList, const Key_s0106_f5b0* pKey, uint32_t& keyInstance);   // 0x006a12a0
}
namespace SP {
struct cSPPlayerInventory
{
    cSPTool* GetToolFromToolID(const Key_s0106_f5b0& id) { return ((cSPTool* (__thiscall*)(void*, const void*))&::GetToolFromToolID)(this, &id); }         // 0x00ff3d40
};
}
namespace SP {
struct cFocusRecord
{
    uint32_t mPad00;                                   // +0x00
    Key_s0106_f5b0      mKey04;                                   // +0x04
    uint32_t mValue0c;                                 // +0x0c
    uint32_t mKind10;                                  // +0x10 (sub kind / key hash)
    uint32_t mSubType14;                               // +0x14
    uint32_t mKind18;                                  // +0x18 (0 = species, 2 = planet, 3 = plant/tool)
    uint8_t  mbFlag1c;                                 // +0x1c
    char     pad1d[3];
    int      mIndex20;                                 // +0x20
};
}
namespace SP {
struct cFocusChangeData
{
    char pad00[0x18];
    IFocusTarget* mpNewTarget;                         // +0x18
};
}
namespace SP {
class cSPUISpace_s0106_f5b0 : public BaseRes, public BaseCount, public BaseMsg { public:
    uint32_t     pad10;               // 0x10
    uint32_t     mDeleteButtonWindow; // 0x14 (focus window id of the delete button)
    ArcC0        m018;                // 0x18
    cString_s0106_f5b0      s01c,
                 s030,
                 s044,
                 s058,
                 s06c,
                 s080,
                 s094,
                 s0a8,
                 s0bc,
                 s0d0,
                 s0e4,
                 s0f8,
                 s10c,
                 s120,
                 s134,
                 s148,
                 s15c,
                 s170,
                 s184,
                 s198,
                 s1ac,
                 s1c0,
                 s1d4,
                 s1e8,
                 s1fc,
                 s210;   // 0x1c .. 0x210 (step 0x14)
    cSPUIGlobalUI_s0106_f5b0* mpGlobalUI;        // 0x224
    ArcRC        m228;                // 0x228
    Arc2_s0106_f5b0         m22c, m230, m234;    // 0x22c
    Arc1_s0106_f5b0         m238;                // 0x238
    uint32_t     pad23c;              // 0x23c
    SpBlock      m240;                // 0x240
    uint32_t     pad244[4];           // 0x244
    Arc2_s0106_f5b0         m254, m258;          // 0x254
    HashTool     m25c;                // 0x25c
    uint32_t     pad26c[4];           // 0x26c
    RawPtr       m27c;                // 0x27c
    uint32_t     pad280[5];           // 0x280
    Arc1_s0106_f5b0         m294, m298, m29c;    // 0x294
    HashB        m2a0;                // 0x2a0
    uint32_t     pad2b0[4];           // 0x2b0
    SpBlock      m2c0;                // 0x2c0
    uint32_t     pad2c4[4];           // 0x2c4
    HashWStr     m2d4;                // 0x2d4
    uint32_t     pad2e4[6];           // 0x2e4
    Arc1_s0106_f5b0         m2fc, m300, m304;    // 0x2fc
    Obj4B5440    m308;                // 0x308
    Arc1_s0106_f5b0         m31c;                // 0x31c
    uint32_t     pad320;              // 0x320
    cString_s0106_f5b0      s324,
                 s338,
                 s34c,
                 s360,
                 s374,
                 s388,
                 s39c,
                 s3b0,
                 s3c4,
                 s3d8,
                 s3ec,
                 s400,
                 s414,
                 s428,
                 s43c,
                 s450,
                 s464,
                 s478,
                 s48c,
                 s4a0,
                 s4b4,
                 s4c8,
                 s4dc,
                 s4f0;   // 0x324 .. 0x4f0 (step 0x14)
    StrVec       v504;                // 0x504
    StrVec       v518;                // 0x518
    uint32_t     pad52c;              // 0x52c
    Obj6CB90     m530;                // 0x530
    DeletableObj* mp568;              // 0x568
    AutoHandler_s0106_f5b0  m56c;                // 0x56c
    Arc1_s0106_f5b0         m580;                // 0x580
    ArcC0        m584;                // 0x584
    Arc1_s0106_f5b0         m588, m58c, m590, m594, m598, m59c, m5a0, m5a4;   // 0x588
    ArcRC        m5a8;                // 0x5a8
    Arc1_s0106_f5b0         m5ac, m5b0, m5b4;    // 0x5ac
    uint32_t     pad5b8[2];           // 0x5b8
    Arc1_s0106_f5b0         m5c0, m5c4;          // 0x5c0
    uint8_t      m5c8[0xb];           // 0x5c8
    uint8_t      mb5d3;               // 0x5d3: delete-button focus state (class hash 0x34ef68d)
    uint8_t      mb5d4;               // 0x5d4: star-object focus state (class hash 0x3e1a6a5)
    uint8_t      pad5d5[3];           // 0x5d5
    SpBlock      m5d8;                // 0x5d8
    uint32_t     pad5dc[4];           // 0x5dc
    Obj4AA120    m5ec;                // 0x5ec
    Arc2_s0106_f5b0         m61c;                // 0x61c
    ObjE0A400    m620;                // 0x620
    Arc1_s0106_f5b0         m694;                // 0x694
    SharedLibVec m698;                // 0x698

    // focus / tooltip plumbing (addresses in the comments)
    cUITimedTooltip_s0106_f5b0* GetTimedTooltip() { return (cUITimedTooltip_s0106_f5b0*)m5a8.p; }
    cSPUIRolloverCivRelationship* GetCivRollover() { return (cSPUIRolloverCivRelationship*)m5a4.p; }
    bool DoFocusChange(IFocusTarget* pOld, const cFocusChangeData* pChange);  // 0x0106fc90
    void SetToolTip(IFocusTarget* pTarget, const char* pText, void* pIconBlock);  // 0x01067c50
    cFocusRecord* FUN_01067ef0(uint32_t typeId);                             // 0x01067ef0
    void FUN_0106f1a0(cFocusRecord* pRecord, int a);                         // 0x0106f1a0
    void* FUN_01066120(uint32_t typeId);                                     // 0x01066120
    void FUN_0106e720(IFocusTarget* pTarget, void* pInfo);                   // 0x0106e720
    void FUN_0106e680(cSPTool* pTool);                                       // 0x0106e680
    uint32_t FUN_0106edc0(cSPTool* pTool);                                   // 0x0106edc0

    virtual ~cSPUISpace_s0106_f5b0();
};
}
namespace SP {
extern const Key_s0106_f5b0 g_propKeyToolSlot;
}
// ---- items of slice s0106f5b0 end

// ---- items of slice s01071a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kRefreshInterval;                   // 0x016e2230
extern bool gBiosphere;                                // 0x016e06ee
__forceinline void* rt_memcpy(void* dst, const void* src, unsigned size) { return memcpy(dst, src, size); }   // 0x011e0744
extern const float g_13ec4d0;                        // 0x013ec4d0
struct Owner; struct Src; extern void FUN_00ad48b0(Owner*, Src*);                            // 0x00ad48b0 (game-data vector filter)
struct Owner; struct Src; extern void FUN_00acdff0(Owner*, Src*);   // 0x00acdff0
extern "C" void FUN_00b1e500();   // 0x00b1e500
extern "C" void FUN_00b2d9d0();   // 0x00b2d9d0
struct Key_s0107_1a00 {                                           // 12-byte resource key (memory order)
    uint32_t a, b, c;
    bool operator==(const Key_s0107_1a00& o) const { return a == o.a && b == o.b && c == o.c; }
};
struct KeySink {                                                 // the terraforming manager, as far as its two picked keys go
    char pad00[0x7c];
    Key_s0107_1a00 mFirst;                                        // +0x7c
    Key_s0107_1a00 mSecond;                                       // +0x88
    void Store3(Key_s0107_1a00 key);                              // 0x00bbc410
    void Store3B(Key_s0107_1a00 key);                             // 0x00bbc460
    void __fastcall StoreEmpty();                                 // 0x00bbc4a0
};
extern Key_s0107_1a00 gNullKey_s0107_1a00;                                   // 0x016e224c
extern "C" const Key_s0107_1a00 kSlotImages[9];                       // 0x015b93b4 (3 triples of window images)
struct Elem;
struct ElemPtrRange {
    Elem** mpBegin;
    Elem** mpEnd;
};
struct ElemVector {
    uint32_t mUnused;
    Elem** mpBegin;                                    // +4
    Elem** mpEnd;                                      // +8
    ElemPtrRange& Range() { return *(ElemPtrRange*)&mpBegin; }
};
struct Sim {                                            // Sim sub-object at Elem+0x508
    char pad[0x20c];
    float NodeRatio();                                 // 0x00bfc490
};
struct Elem {
    char pad0[0x508];
    Sim mSim;                                          // +0x508
    int mType;                                         // +0x714
    Key_s0107_1a00 GetKey();                                      // 0x00c3e1e0 (sret, ret 4)
};
struct PlanetRecord_s0107_1a00 {
    char pad0[0x2c];
    uint32_t mFlags;                                   // +0x2c
    char pad1[0xd0 - 0x30];
    char* mpKeysBegin;                                 // +0xd0
    char* mpKeysEnd;                                   // +0xd4
};
struct Planet_s0107_1a00 {
    char pad[0x13c];
    PlanetRecord_s0107_1a00* mpRecord;                            // +0x13c
    bool SetSpeciesAsScanned(const Key_s0107_1a00* key) { char r = ((::PlanetCls*)this)->SetSpeciesAsScanned((void*)key); return *(bool*)&r; }   // 0x00c73ea0
};
class SimSelf { public: bool FUN_00bbe850(int n, int t, PlanetRecord* r); };
struct TerraformMgr {
    int F670(PlanetRecord_s0107_1a00* rec) { return ((::TerraformingManager*)this)->PlanetTerraformDist(rec); }                       // 0x00bbc670 (ret 4)
    int GetUnlockedCount(PlanetRecord_s0107_1a00* rec) { return ((::TerraformingManager*)this)->unlocked_count((int)rec); }           // 0x00bbe470 (ret 4)
    Key_s0107_1a00 GetKeyA();                                     // 0x00bbc4f0 (sret, ret 4)
    Key_s0107_1a00 GetKeyB();                                     // 0x00bbc510 (sret, ret 4)
    bool F6a0(int index, PlanetRecord_s0107_1a00* rec);           // 0x00bbc6a0 (ret 8)
    bool F850(int index, int which, PlanetRecord_s0107_1a00* rec) { return ((::SimSelf*)this)->FUN_00bbe850(index, which, (::PlanetRecord*)rec); }// 0x00bbe850 (ret 0xc)
    Key_s0107_1a00 F870(int index, uint32_t id, PlanetRecord_s0107_1a00* rec);   // 0x00bbc870 (sret, ret 0x10)
    Key_s0107_1a00 F950(int index, int which, PlanetRecord_s0107_1a00* rec);     // 0x00bbc950 (sret, ret 0x10)
    Key_s0107_1a00 Fa30(int index, PlanetRecord_s0107_1a00* rec);                // 0x00bbca30 (sret, ret 0xc)
};
#define VT1(R, o, off, a) \
    ((R (__thiscall*)(void*, void*))(*(void***)(o))[(off) / 4])((o), (void*)(a))
#define VT4F(R, o, off, k, v, a, b) \
    ((R (__thiscall*)(void*, uint32_t, float, int, int))(*(void***)(o))[(off) / 4])((o), (k), (v), (a), (b))
namespace SP {
 class cSPUISpace_s0107_1a00; 
}
struct UIWindow;
struct UILayout {                                      // cSPUILayout (windows owned by a layout)
    UIWindow* FindWindowByID(uint32_t id, int flag) { return (UIWindow*)((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
struct UIWindow {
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
virtual void v14();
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
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
    virtual void SetFlag(int flag, bool value);        // slot 31 (+0x7c)
    virtual void SetCaption(const wchar_t* text);      // slot 32 (+0x80)
};
struct GlobalUI_s0107_1a00 {
    UIWindow* FindWindowByID(uint32_t id) { return (UIWindow*)((::GlobalUI*)this)->FindWindowByID((void*)id); }             // 0x00e012b0 (thiscall, ret 4)
};
struct Property_s0107_1a00 {
    char pad[0x12];
    uint16_t mType;                                    // +0x12
    int* GetData() { return ((EA::Variant*)this)->GetInt(); }
};
struct PropertyHolder {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual bool GetProperty(uint32_t id, Property_s0107_1a00** out);   // slot 9 (+0x24)
};
struct TerrainEditor_s0107_1a00;
struct NounManager_s0107_1a00 {
    ElemVector* GetGameDataVector(void* a, void* b, void* c, void* d, uint32_t e);   // 0x00b21340 (ret 0x14)
    TerrainEditor_s0107_1a00* GetCurrentTerrainSphere() { return (TerrainEditor_s0107_1a00*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }          // 0x00f67d90
};
struct TerrainEditor_s0107_1a00 {
    char pad0[0x124c];
    int mField;                                        // +0x124c
};
struct FoodwebSlotInfo {                               // SP::cSPUISpace::cFoodwebSlotInfo
    UIWindow* mpWindow;                                // +0x00 (refcounted: v00 add, v01 release)
    char pad04[0xc];
    int mKind;                                         // +0x10
    uint32_t mKey;                                     // +0x14
    char pad18[8];
    int mIndex;                                        // +0x20
    int mFlag;                                         // +0x24
};
struct FoodwebSlotVector {                             // eastl::vector<cFoodwebSlotInfo> at +0x530
    FoodwebSlotInfo* mpBegin;                          // +0x00
    FoodwebSlotInfo* mpEnd;                            // +0x04
    FoodwebSlotInfo* mpCapacity;                       // +0x08
    void resize(int n);                                // 0x01070af0 (ret 4)
};
struct Key12 { uint32_t a, b, c; };
struct WindowSet {                                     // UI window set at cSPUISpace+0x620
    void RefreshWindows() { ((void (__thiscall*)(void*))&FUN_00e0a5c0)(this); }                                     // 0x00e0a5c0
    void AttachWindow(UIWindow* w, const Key12* desc) { ((void (__thiscall*)(void*, UIWindow*, const Key12*))&FUN_00e0a4c0)(this, w, desc); }       // 0x00e0a4c0 (ret 8)
    void SetFlags(const Key12* key, int count) { ((void (__thiscall*)(void*, const Key12*, int))&FUN_00e0a780)(this, key, count); }          // 0x00e0a780 (ret 8)
    void* GetSlotLayout(int i) { return (void*)((::VecMgr_s00e0_9c90*)this)->At(i); }                               // 0x00e09c90 (ret 4)
};
struct FlagVector {                                    // vector<uint32_t> at cSPUISpace+0x5d8
    uint32_t* mpBegin;                                 // +0x00
    uint32_t* mpEnd;                                   // +0x04
    void SetValues(int arg, const int* value) { ((vector_s0047_3e40<uint32_t, 4>*)this)->resize(arg, *(const uint32_t*)value); }
    void erase(uint32_t* first) {
        // The retail inline counts the moved tail in elements (the only caller passes an empty range).
        uint32_t* last = mpEnd;
        rt_memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
    }
};
struct PosseEntry { uint32_t a, b; };
struct Posse {                                         // cSPUIPosse (at cSPUISpace+0x5c4)
    char pad0[0xa4];
    PosseEntry* mpBegin;                               // +0xa4
    PosseEntry* mpEnd;                                 // +0xa8
    struct Range { PosseEntry* mpBegin; PosseEntry* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
    Range& Items() { return *(Range*)&mpBegin; }
    Elem* FindItem(Elem* noun);                        // 0x00e24c90 (ret 4)
};
struct UfoItem {                                       // item returned by cSPUIPosse::FindItem
    void V80(uint32_t key, float ratio, int a, int b); // slot 0x80 (ret 0x10)
};
struct UfoNode {
    UfoNode* mpNext;                                   // +0x00
    char pad04[4];
    int mValue;                                        // +0x08
};
struct UfoList : UfoNode {                             // sentinel node embedded at +0x00
    char pad0c[0x10];
};
struct Ufo {
    UfoList* GetList();                              // 0x0108db30
};
struct PosseItemSpace {
    void* Construct(int a) { return ((::cSPUIPosseItemSpace_s00e2_5710*)this)->ctor(a); }                            // 0x00e259d0 (ctor-shaped, ret 4)
};
__forceinline Ufo* GetUFOSimulator_s0107_1a00() { return (Ufo*)::SP::GetUFOSimulator(); }
__forceinline int GetPlayerEmpireID() { return (int)::SP::GetPlayerEmpireID(); }   // 0x01021090
int FUN_0106b860(void* res);                           // 0x0106b860 (cdecl, 1 arg)
struct FixedStr16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* mpPool;
    wchar_t mBuf[16];
    FixedStr16() {
        mpPool = mBuf;
        mpBegin = mpEnd = mBuf;
        mpCapacity = mpBegin + 16;
        *mpBegin = 0;
    }
    __forceinline ~FixedStr16() {
        wchar_t* p = mpBegin;
        if (((int)((char*)mpCapacity - (char*)p) & ~1) > 2 && p != 0 && p != mpPool)
            operator_delete__(p);
    }
    void sprintf(const wchar_t* fmt, ...);             // 0x0068d0b0 (variadic, this pushed)
};
struct true_type {};
struct KeySetNode {                                    // rbtree_node_base
    void* mpNodeRight;
    void* mpNodeLeft;
    void* mpNodeParent;
    char mColor;
};
struct KeySet {                                        // eastl::set<Key> (rbtree, retail layout)
    uint32_t mCompare;
    KeySetNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    KeySet() : mAnchor(), mnSize(0) { reset(); }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~KeySet() { DoNuke(mAnchor.mpNodeParent); }
    void DoNuke(void* node) { ((FreeCtx*)this)->FreeNodes(node); }
    InsertResult DoInsertValue(const Key_s0107_1a00& value, true_type);   // 0x004290c0 (sret, ret 0xc)
    InsertResult insert(const Key_s0107_1a00& value) { return DoInsertValue(value, true_type()); }
};
__forceinline float SPUIHelpers_GetElapsedSeconds() { return ::SPUIHelpers::GetElapsedSeconds(); }                 // 0x00805080 (cdecl, returns st0)
__forceinline TerraformMgr* GetTerraformingManager() { return (TerraformMgr*)::SP::TerraformingManager(); }                // 0x00b3d430
__forceinline void* GetB3d420() { return (void*)::SP::PlantSpeciesManager(); }                                     // 0x00b3d420
__forceinline void* GetB3d450() { return (void*)::SP::AnimalSpeciesManager(); }                                     // 0x00b3d450
__forceinline NounManager_s0107_1a00* GetNounManager() { return (NounManager_s0107_1a00*)::SP::NounManager(); }                         // 0x00b3d300
__forceinline Planet_s0107_1a00* GetActivePlanet_s0107_1a00() { return (Planet_s0107_1a00*)::SP::GetActivePlanet(); }   // 0x01021260
__forceinline PlanetRecord_s0107_1a00* GetActivePlanetRecord_s0107_1a00() { return (PlanetRecord_s0107_1a00*)::SP::GetActivePlanetRecord(); }   // 0x010212a0
__forceinline PropertyHolder** GetPropertyHolder() { return (PropertyHolder**)::GetTerraformTuning(); }   // 0x01049a10
__forceinline void SetWindowImageResource(UIWindow* w, const Key_s0107_1a00* res, int index) { ::SetWindowIconFromResource((UIWindowInterface*)w, (const ::EA::ResourceMan::Key*)res, index); }   // 0x00807cb0 (cdecl)
namespace SP {
class cSPUISpace_s0107_1a00 {
public:
    void UpdateTerraformingSlots();  // 0x01071d70 (SP::cSPUISpace::UpdateTerraformingSlots)
    void InitFoodwebInfo();                            // 0x01071a00
    void SetupFoodwebWindows(int arg);                 // 0x01071c20 (ret 4)
    void SetSlot(uint32_t id, bool locked, const Key_s0107_1a00* key, bool scanned, bool flagA, bool same);   // 0x01068d30 (ret 0x18)
    void SetSlotValue(int index, uint32_t value);         // 0x0106dd10 (ret 8)
    char pad[0x224];
    GlobalUI_s0107_1a00* mGlobalLayout;                           // +0x224
    char pad228[0x258 - 0x228];
    UILayout* mpLayout;                                // +0x258
    char pad25c[0x530 - 0x25c];
    FoodwebSlotVector mFoodwebSlots;                   // +0x530
    char pad53c[0x5c4 - 0x53c];
    Posse* mpPosse;                                    // +0x5c4
    char pad5c8[0x5d8 - 0x5c8];
    FlagVector mFlags;                                 // +0x5d8
    char pad5e0[0x620 - 0x5e0];
    WindowSet mWindowSet;                              // +0x620
};
}
// ---- items of slice s01071a00 end

// ---- items of slice s01079260 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_UIGlowScale = 0.0f;                   // 0x016e339c
extern "C" uint8_t kEastlAllocFile[];      // 0x013ebb38 eastl allocator tag
extern "C" char g_13f09b4[];      // 0x013f09b4 "Simulator"
extern char    g_fmt_013f01bc[];       // 0x013f01bc digit format string
template<class T> const T& maxref(const T& a, const T& b)
{
    return a < b ? b : a;
}
struct PixelSize { int x, y; };
struct Image { char pad[0x1c]; PixelSize mSize; };                             // +0x1c
struct ButtonArea {                                                             // EA::RectT<float>
    float l, t, r, b;
    ButtonArea(float left, float top, float right, float bottom) : l(left), t(top), r(right), b(bottom) {}
    ButtonArea(const ButtonArea& o) : l(o.l), t(o.t), r(o.r), b(o.b) {}
    ButtonArea& operator=(const ButtonArea& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
};
struct IObj_s0107_9260 {                                                                   // generic UI object
virtual void s0();
virtual void s1();
virtual void s2();
    virtual IObj_s0107_9260* Query(uint id);                                               // slot 3 (+0xc)
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual uint GetFlags();                                                    // slot 8 (+0x20)
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
    virtual bool CheckFlag();                                                   // slot 16 (+0x40)
};
struct IWin {                                                                   // window (arg1)
virtual void s0();
virtual void s1();
virtual void s2();
    virtual IObj_s0107_9260* Query(uint id);                                               // slot 3 (+0xc)
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
    virtual uint GetShadeColor();                                                // slot 12 (+0x30)
    virtual void s13();
    virtual const ButtonArea& GetArea();                                        // slot 14 (+0x38)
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
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
    virtual uint GetFillColor();                                                // slot 41 (+0xa4)
    virtual VObj* GetFill();                                                    // slot 42 (+0xa8)
virtual void s43();
virtual void s44();
    virtual IObj_s0107_9260* QueryB4(uint id);                                             // slot 45 (+0xb4)
};
struct Msg {                                                                    // message
    IObj_s0107_9260* src;                                                                  // +0
    int pad4;
    uint type;                                                                  // +8
    char pad[0xc];
    ::RenderCtx* ctx;                                                           // +0x18
};
struct ImageSource {                                                            // secondary base at +0xc of ButtonDrawable
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
    virtual Image* GetImage(int which);                                         // slot 4 (+0x10)
};
struct DrawParams {                                                             // what a drawable is told about its window
    uint mFlags, mState, mFillColor, mShadeColor;
    DrawParams(uint flags, uint state, uint fillColor, uint shadeColor) : mFlags(flags), mState(state), mFillColor(fillColor), mShadeColor(shadeColor) {}
};
struct ButtonDrawable {                                                         // SPUIStdDrawable's vtables
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
    virtual void CreateRenderables(::RenderCtx* ctx, const ButtonArea& area, const DrawParams& params);   // slot 4 (+0x10)
    int pad4[2];
    ImageSource mImages;                                                        // +0xc
};
struct Item {
    float F1050a60() { return ::FUN_01050a60((::cSPToolManager_s0105_0070*)this); }                                                           // 0x01050a60
    bool  F104feb0() { return ::FUN_0104feb0((::CToolObject*)this); }                                                           // 0x0104feb0
    bool  F104ccf0() { return ((::Item_s0104_ccf0*)this)->F104ccf0(); }                                                           // 0x0104ccf0
    bool  F104ccd0() { return ((::cInvItem_s0104_ccd0*)this)->FUN_0104ccd0(); }                                                           // 0x0104ccd0
    float F0ce6920() { return ((::Item_s00ce_6920*)this)->F0ce6920(); }                                                           // 0x00ce6920 (fld [ecx+0x1a8])
};
struct Inventory {
    Item* F00ff3fb0(void* win) { return (Item*)((unsigned int (__thiscall*)(void*, void*))&::FUN_00ff3fb0)(this, win); }    // 0x00ff3fb0
};
struct Game {
    Inventory* GetPlayerInventory() { return (Inventory*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }    // 0x00a1ad60
};
struct Comm {
    bool F0ae9390() { return (char)((::Ns00ae8390::Host*)this)->FUN_00ae9390() != 0; }    // 0x00ae9390
};
struct Marker {
    void F106dcd0(uint id);    // 0x0106dcd0 ret 4
};
struct TSphere {
    bool F00c772c0(uint id) { return ((::cHashTableD*)this)->Contains(id); }                                                    // 0x00c772c0 ret 4
    void F00c77bf0(uint id) { ((::SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(id); }                                                    // 0x00c77bf0 ret 4
};
struct NounMgr {
    TSphere* GetCurrentTerrainSphere() { return (TSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }    // 0x00f67d90
};
__forceinline Game* SpaceGameGet_s0107_9260() { return (Game*)::SpaceGameGet(); }   // 0x01002bd0
__forceinline Comm*    CommManager_s0107_9260() { return (Comm*)::SP::GetCommManager(); }                       // 0x00b3d4a0
__forceinline NounMgr* NounManager_s0107_9260() { return (NounMgr*)::SP::NounManager(); }                       // 0x00b3d300
__forceinline Marker* F010666a0() { return (Marker*)::FUN_010666a0(); }   // 0x010666a0 (cdecl, no args)
__forceinline IObj_s0107_9260* F01077b40(IObj_s0107_9260* src) { return (IObj_s0107_9260*)::FUN_01077b40(src); }   // 0x01077b40 (cdecl)
__forceinline IObj_s0107_9260*    GetSystemAT_s0107_9260() { return (IObj_s0107_9260*)::GetSystemAT(); }                       // 0x00a206f0 (returns global)
int  __cdecl FUN_01077fb0(int dst, int src, int last);   // uninitialised move fwd
extern "C" void __cdecl FUN_010779a0(int a, int b, int c) throw(...);
void __cdecl FUN_01077f70(int a, int b, int c, int d);
void __cdecl FUN_01077f10(int a, int b, int c, int d, int e);
void __cdecl FUN_01078060(int a, int b, int c);
struct UICell;
__declspec(noinline) void __cdecl FUN_01078d30(UICell* first, UICell* last, const UICell* value);   // 0x01078d30
__forceinline void* operator_new_eastl(uint size, const char* file, int line, int a, const char* allocator, int b)
{ return operator new[](size, file, line, (unsigned int)a, allocator, b); }   // 0x00f473a0
__forceinline void operator_delete_eastl(int p) { operator delete[]((void*)p); }   // 0x00f47380
__forceinline void* __stdcall FUN_01077ae0(IWin* win) { return (void*)::FUN_01077ae0((cSPUILayout_s0107_7470*)win); }   // 0x01077ae0 (ret 4)
extern "C" void     __cdecl FUN_010799d0(void* buf, const char* fmt, uint n) throw(...);   // 0x010799d0
void*    __cdecl FUN_010666a0();                    // 0x010666a0
struct UIGameCtx {
    char  pad000[0x254];
    void* mp254;                                    // +0x254
    void* F106edc0(void* win);                      // 0x0106edc0 (ret 4)
};
struct ISpaceWinBase {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual bool IsEnabled();
    virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void GetIconKey(KeyData* out);
    virtual bool GetIconColors(int* outCount, int* outColors);
    uint mPad04;
    uint mPad08;
};
struct ISpaceWin : public ISpaceWinBase, public EA::COM::IUnknown32 {
    char  pad10[0x14];
    int   mSel24;                               // +0x24
};
struct IRefObj_s0107_9260 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
};
struct cSPUILayout_s0107_9260 {
    cSPUILayout_s0107_9260* Ctor() { return (cSPUILayout_s0107_9260*)new (this, InPlaceTag()) ::cSPUILayout; }                                           // 0x00810000 (ret 0)
    bool Init(const void* key, uint a, uint b) { return ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, a != 0, b); }                    // 0x008120d0 (ret 0xc)
    bool SetParentWin(IWin* parent, bool a, uint key) { return ((::cSPUILayout*)this)->SetParentWin((EA::UTFWin::IWindow*)parent, a, key); }
};
struct INode {
    virtual void     v000();
    virtual void     v004();     // add-ref
    virtual void     v008();     // release
    virtual void     v00c();
    virtual void     v010();
    virtual void     v014();
    virtual void     v018();
    virtual void     v01c();
    virtual uint8_t  v020();     // "is enabled" predicate
    virtual void     v024();
    virtual void     v028();
    virtual void     v02c();
    virtual void     v030(void* out);
    virtual uint8_t  v034(void* a, void* b);
    virtual void     v038();
    virtual void     v03c();
    virtual void     v040();
    virtual void     v044();
    virtual void     v048();
    virtual void     v04c();
    virtual void     v050(void* a);
    virtual void     v054(uint a);
    virtual void     v058();
    virtual void     v05c(uint a);
    virtual void     v060();
    virtual void     v064();
    virtual void     v068();
    virtual void     v06c();
    virtual void     v070(float x, float y);
    virtual void     v074(float x, float y);
    virtual void     v078();
    virtual void     v07c(uint a, uint8_t b);
    virtual void     v080(void* text);
    virtual void     v084();
    virtual void     v088();
    virtual void     v08c();
    virtual void     v090();
    virtual void     v094();
    virtual void     v098();
    virtual void     v09c();
    virtual void     v0a0();
    virtual void     v0a4();
    virtual void     v0a8();
    virtual void     v0ac();
    virtual void     v0b0();
    virtual void     v0b4();
    virtual void     v0b8(uint a, void* b);
    virtual void     v0bc();
    virtual void     v0c0();
    virtual void     v0c4();
    virtual void     v0c8();
    virtual void     v0cc();
    virtual void     v0d0();
    virtual void     v0d4();
    virtual void     v0d8();
    virtual void     v0dc();
    virtual void     v0e0();
    virtual void     v0e4();
    virtual void     v0e8();
    virtual void     v0ec();
    virtual void*    v0f0(uint a, uint b);
    virtual void     v0f4();
    virtual void     v0f8();
    virtual void     v0fc();
    virtual void     v100();
    virtual void     v104(void* a);
};
struct UICell {
    void*   mNode;      // +0
    float   mPos;       // +4
    uint8_t mFlag;      // +8
};
struct AllocHeader { int mCookie; };
struct CellVec {
    UICell* begin;      // +0
    UICell* end;        // +4
    UICell* cap;        // +8
    uint size() const { return (uint)(end - begin); }
    UICell& operator[](uint i) { return begin[i]; }
    void F10799f0(UICell* first, UICell* last);   // 0x010799f0 (ret 8)
    void F1079ff0(uint n);                        // 0x01079ff0 (ret 4)
    void F1079a60(UICell* pos, uint n, const UICell* val);  // 0x01079a60 (ret 0xc)
};
struct UISpace {
    char pad[0x24];
    IWin* mpCurrent;                          // +0x24
    char pad28[0x4];
    void* mp2c;                               // +0x2c
    CellVec mCells;                           // +0x30
    char pad3c[0x8];                          // +0x3c
    KeyData mKeyDefault;                      // +0x44
    KeyData mKeyC;                            // +0x50
    KeyData mKeyB;                            // +0x5c
    KeyData mKeyA;                            // +0x68
    void* mp74;                               // +0x74  layout init key
    char pad78[0x8];                          // +0x78
    uint  mFlags80;                           // +0x80  layout kind
    float mDuration84;                        // +0x84  move animation duration
    int   mCols88;                            // +0x88
    int   mRows8c;                            // +0x8c
    uint  mSel90;                             // +0x90
    float mX94;                               // +0x94
    float mY98;                               // +0x98
    char  mFlag9c;                            // +0x9c
    char pad9d[0xb];                          // +0x9d
    uint  mKeyA8;                             // +0xa8
    char padac[0x8];                          // +0xac
    float mSpacingB4;                         // +0xb4
    float mSpacingB8;                         // +0xb8
    float mScaleBc;                           // +0xbc
    float mScaleC0;                           // +0xc0
    char  padC4[0x4];                         // +0xc4
    EA::Stopwatch mStopwatchC8;               // +0xc8  move animation timer
    float mTargetE0;                          // +0xe0
    float mTargetE4;                          // +0xe4
    char  mTeardownE8;                        // +0xe8
    char  mFlagE9;                            // +0xe9
    char padEa[0x2a];                         // +0xea
    void* mpHandler114;                       // +0x114
    uint  mHandler118;                        // +0x118
    uint  mHandler11c;                        // +0x11c
    uint  mHandler120;                        // +0x120
    uint  mHandler124;                        // +0x124
    void F1078ec0();                          // 0x01078ec0
    void F1078fa0();                          // 0x01078fa0
    __declspec(noinline) void F1078b80(float x, float z);   // 0x01078b80
    void F1079040(uint index);                // 0x01079040 (ret 4)
    bool F1077900(IObj_s0107_9260* o);                   // 0x01077900 (ret 4)
    bool HandleMessage(IWin* win, Msg* msg);  // 0x01079260 (ret 8)
    bool F1077b70(uint a, uint* out);         // 0x01077b70 (ret 8)
    void F1079890(uint index);                // 0x01079890 (ret 4)
    void F1079f90();                          // 0x01079f90 (ret 0)
    INode* F1079d10(cSPUILayout_s0107_9260* parent, uint index);   // 0x01079d10 (ret 8)
    void   F107a070(ISpaceWin* win);          // 0x0107a070 (ret 4)
    void   F107a300();                        // 0x0107a300 (ret 0)
    void   SetSelection(uint value);          // 0x0107ab20
    void F1077d30();                          // 0x01077d30
    void F1077bf0(void* arg);                 // 0x01077bf0 (ret 4)
    void F1077e20();                          // 0x01077e20
};
struct WStr {
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCap;         // +0x08
    void*    mPad;          // +0x0c
    wchar_t* mpInline;      // +0x10
    wchar_t  mBuf[2];       // +0x14

    WStr(const wchar_t* pText, int allocator);   // 0x0041df50, SPGonzago/SPCinematicManager.cpp
    WStr()
    {
        mpInline = mBuf;
        mpEnd    = mBuf;
        mpBegin  = mpEnd;
        mpCap    = mpBegin + 1;
        mBuf[0]  = 0;
    }
};
// ---- items of slice s01079260 end

// ---- items of slice s01074bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IEffect {                         // EA::Swarm::cIVisualEffect (slots used here)
    virtual void v00();
    virtual void Release();              // 0x04
    virtual void Start(int flag);        // 0x08
    virtual void Stop(int flag);         // 0x0c
    virtual bool IsPlaying();            // 0x10
    virtual void v14();
    virtual void SetTransform(void* xf); // 0x18
};
struct EffectRef {                       // EA::AutoRefCount<cIVisualEffect>
    IEffect* p;
    IEffect** AsPPTypeParam();           // 0x00a16f40
    ~EffectRef() { if (p) p->Release(); }
};
struct EffectsMgr {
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
    virtual bool CreateEffect(uint id, int unused, IEffect** out);   // 0x2c
};
__forceinline EffectsMgr* EffectsManager() { return (EffectsMgr*)SP::EffectsManager(); }
struct GlobalUI_s0107_4bb0 {
    EA::UTFWin::IWindow* FindWindowByID(uint id);    // 0x00e012b0 (ret 4)
};
struct cString_s0107_4bb0 {
    char d[0x14]; const wchar_t* GetText(int flags);    // 0x006b55c0 (ret 4)
    void Load(uint a, const wchar_t* b, int c);         // 0x006b54b0 (ret 0xc)
};
struct WString {                         // eastl::basic_string<wchar_t> (begin, end, capacity)
    const wchar_t* mpBegin; const wchar_t* mpEnd; const wchar_t* mpCapacity; uint mAllocator;
    void DeallocateSelf();               // 0x00933960
};
struct Obj288 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
    virtual void On(uint a); };                                      // 0x30
struct Planet_s0107_4bb0 {
    bool SetSpeciesAsScanned(const Key3* k);    // 0x00c73ea0 (ret 4)
};
struct Species {
    void GetUiName(WString* out) { ((const SP::cSpeciesProfile*)this)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)out); }
};
struct Creature {
    Species* GetSpeciesProfile();                                    // 0x00c0bbd0
    Key3* GetKey();                                                  // 0x00c0bc00
};
__forceinline Creature* CreatureFromObject(void* o) { return (Creature*)::FUN_00f19200((VObj*)o); }   // 0x00f19200
extern "C" void* FUN_00c9f060(VObj* p) throw(...);
__forceinline void* ObjectFromKey(void* o) { return FUN_00c9f060((VObj*)o); }                                // 0x00c9f060
void* __cdecl IsCreatureOwned(Creature* c);                           // 0x00c0c380
struct Sel { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void* GetSelection(uint idx); };   // 0x1c
struct Sel2 {
    void* Resolve();    // 0x00bd6a60
};
struct Cfg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
    virtual int Query(uint id); };                                   // 0x30
struct MsgSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void* GetObj();                      // 0x10
    virtual void v14();
    virtual uint* GetValuePtr(); };              // 0x18
struct Inv34 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual float* GetPosition();                                    // 0x2c
    virtual Matrix3* GetOrientationQ(); };                           // 0x30 (quaternion ptr)
struct PlayerInv { char pad[0x34]; Inv34 sub; };
struct UFOSim {
    PlayerInv* GetPlayerInventory();    // 0x00a1ad60
};
__forceinline UFOSim* GetUFOSimulator_s0107_4bb0() { return (UFOSim*)::SP::GetUFOSimulator(); }
__forceinline Matrix3* Matrix3FromQuaternion(void* out, void* q) { return (Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }
struct Empire {
    Key3* GetUFOKey();    // 0x00c326b0
};
__forceinline Empire* GetPlayerEmpire() { return (Empire*)::SP::GetPlayerEmpire(); }   // 0x01021300
__forceinline void* GetActivePlanet_s0107_4bb0() { return ::SP::GetActivePlanet(); }   // 0x01021260
struct GameOwner {
    int GetMode() { return ((const ::SP::cSPBadgeManager*)this)->FUN_00fe42a0(); }    // 0x00fe42a0
};
struct SpaceGame_s0107_4bb0 {
    GameOwner* GetOwner2();    // 0x00bfc5f0
};
__forceinline SpaceGame_s0107_4bb0* SpaceGameGet_s0107_4bb0() { return (SpaceGame_s0107_4bb0*)::SpaceGameGet(); }   // 0x01002bd0
bool __cdecl world(int n);                                           // 0x00685520
struct Gate {
    bool Check();    // 0x00b5ca60
};
__forceinline Gate* __cdecl GetGate() { return (Gate*)::SP::GonzagoSystem(); }                                             // 0x00b3d230
struct NameTable {
    uint Lookup(const char* name);    // 0x00ad7db0
};
struct Notifier {
    void Notify(int code, uint value);    // 0x00e19350 (ret 8)
};
struct StarMgr {
    void* Lookup(void* planet);    // 0x00ba6dc0 (ret 4)
};
__forceinline StarMgr* __cdecl StarManager() { return (StarMgr*)::SP::StarManager(); }                                      // 0x00b3d2a0
struct StarMap {
    void RemoveVisualGroup(uint group, int flag);                    // 0x01045b90 (ret 8)
    void CreatePlanetRecordVisual(void* star, uint group, uint fx, int a, int b); // 0x01045910 (ret 0x14)
};
StarMap* __cdecl GetStarMap();                                       // 0x01046fc0
int __cdecl GetRecorderState();                                      // 0x00435e90
extern uint g15b929c;                                                // 0x015b929c
extern uint g15b9294;                                                // 0x015b9294
struct UIGlobals { char pad[0x14]; uint f14; char pad2[0xc]; void* f24; };

struct Obj22c {
    void* GetField();    // 0x00ff3f00 (reads +0x8c)
};
struct DispStrat {
    uint GetDisplayStrategy() { return (uint)((::DispStrat_s0104_bfe0*)this)->GetDisplayStrategy(); }    // 0x0104bfe0 (reads +0x240)
};
struct Win59c {
    void Refresh();    // 0x00e36620
};
struct UISpace_s0107_4bb0 {
    void F106b220(uint a);                                           // 0x0106b220
    void F1067f60(int a);                                            // 0x01067f60
    void UpdateActivePlanetInfo();                                   // 0x0106a4e0
    void F106f120(void* m);                                          // 0x0106f120
    void F106aab0(bool b);                                           // 0x0106aab0
    void F106f160(void* m);                                          // 0x0106f160
    void F1071570();                                                 // 0x01071570
    void Init();                                                     // 0x01073700
    bool F1065e20();                                                 // 0x01065e20 (body below)
    void F1065e40() { ((::T5d20*)this)->reset(); }                                                 // 0x01065e40
    char pad[0x618]; uint mState618;
    void SetToolTip(void* subject, const wchar_t* title, const wchar_t* text, const Key3* key); // 0x01067c50
};
struct Layout_s0107_4bb0 {
    virtual void v00();
    virtual void v04();
    virtual void Release();                        // +0x08
    EA::UTFWin::IWindow* FindWindowByID(uint id, int flag) { return ((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }
};
struct LayoutHolder {
    Layout_s0107_4bb0* GetBuffer();    // 0x0093b6c0
};
struct SpaceGameData { char pad[0x14]; struct UIRoot* ui; };
struct UIRoot { char pad[0x224]; LayoutHolder* holder; };
__forceinline void SetWindowImage(EA::UTFWin::IWindow* w, const Key3* key, int idx) { SetWindowImage_00807bb0((UIWindowInterface*)w, key, idx); }
__declspec(noinline) static void SetUFOImage(const Key3* key)
{
    Key3 k;
    k.a = key->a; k.b = key->b; k.c = key->c;
    k.b = 0x2f7d0004;
    Layout_s0107_4bb0* l = 0;
    SpaceGameData* sg = (SpaceGameData*)SpaceGameGet_s0107_4bb0();
    if (sg && sg->ui)
        l = sg->ui->holder->GetBuffer();
    EA::UTFWin::IWindow* w = l->FindWindowByID(0xb0b00000, 1);
    SetWindowImage(w, &k, -1);
}
struct UIHandler {
    char p0[0x218];
    GlobalUI_s0107_4bb0* mGlobalUI;            // +0x218
    char p1[0x22c - 0x21c];
    Obj22c* m22c;                   // +0x22c
    char p2[0x288 - 0x230];
    Obj288* m288;                   // +0x288
    char p3[0x2f8 - 0x28c];
    EffectRef mEffect;              // +0x2f8
    char p4[0x310 - 0x2fc];
    char* mOwner;                   // +0x310
    uint mLastKey;                  // +0x314
    char p5[0x458 - 0x318];
    cString_s0107_4bb0 mText458;               // +0x458
    cString_s0107_4bb0 mText46c;               // +0x46c
    char p7[0x494 - 0x46c - 0x14];
    cString_s0107_4bb0 mText494;               // +0x494
    char p8[0x59c - 0x494 - 0x14];
    Win59c* m59c;                   // +0x59c
    char p9[0x60c - 0x5a0];
    uint mBadgeState;               // +0x60c

    UISpace_s0107_4bb0* Outer() { return (UISpace_s0107_4bb0*)((char*)this - 0xc); }
    bool HandleMessage(uint msgID, void* msg);
};
// ---- items of slice s01074bb0 end

// ---- items of slice s010727e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void     RecordEvent2(uint32_t id, uint32_t state);  // 0x00435ed0, cdecl, 2 args

__forceinline void* interface_cast_IWinButton(void* window) { return ::FUN_005ca960(window); }    // 0x005ca960, cdecl, 1 arg
uint32_t convertStarMapButtonToFilter(uint32_t id);  // 0x010659c0, cdecl, 1 arg
__forceinline void* FUN_01015df0() { return ::GetHud(); }   // 0x01015df0
void*    AutoRefCount_Ctor(void* pObject);           // 0x00572660, cdecl, 1 arg; returns the slot
extern "C" void     ShowContextSensitiveSporeGuide() throw(...);           // 0x00e02200, cdecl, no args (param unused)
__forceinline void* SpaceGameGet_s0107_27e0() { return (void*)::SpaceGameGet(); }   // 0x01002bd0
uint8_t  FUN_00ffc0c0(void* ecx);                    // 0x00ffc0c0, thiscall, no args
__forceinline void* FUN_01021240_s0107_27e0() { return (void*)::FUN_01021240(); }   // 0x01021240
__forceinline void* GetPlayerEmpire_s0107_27e0() { return ::SP::GetPlayerEmpire(); }   // 0x01021300



__forceinline void*    GetUpdater490() { return (void*)::GetUiCtl(); }                            // 0x00b3d490, cdecl, no args
__forceinline void* GetGlobalImageKey(void* empire, void* arg) { return ((void* (__cdecl*)(void*, void*))&::FUN_00dd1ca0)(empire, arg); }   // 0x00dd1ca0
__forceinline uint32_t ColorRGBToU32(void* color) { return ColorRGBToU32((const float*)color); }
bool FUN_00eed840(int param);                             // 0x00eed840
bool f00eed970(int listId, int key);                   // 0x00eed970
extern "C" uint8_t  FUN_004eb930(void* out, void* in) throw(...);          // 0x004eb930, cdecl, 2 args
void     ForwardWindowMessage_7590(uint32_t a, uint32_t b);  // 0x00fe7590, cdecl, 2 args
namespace SP {
struct Vec3i { uint32_t mX, mY, mZ; };
}
namespace SP {
struct IWindow_s0107_27e0 {
    uint32_t v00();
    uint32_t v04();
    uint32_t v08();
    uint32_t v0c();
    uint32_t v10();
    uint32_t v14();
    uint32_t v18();
    uint32_t v1c();                                  // +0x1c  command id
    uint32_t v20();                                  // +0x20  flags
    uint32_t v24();                                  // +0x24
    uint32_t v28(uint32_t a, uint32_t b);            // +0x28  state setter
uint32_t v2c();
uint32_t v30();
uint32_t v34();
    uint32_t v38();                                  // +0x38  area rect getter
uint32_t v3c();
uint32_t v40();
uint32_t v44();
uint32_t v48();
uint32_t v4c();
uint32_t v50();
uint32_t v54();
uint32_t v58();
uint32_t v5c();
uint32_t v60();
uint32_t v64();
uint32_t v68();
    uint32_t v6c(const void* area);                  // +0x6c  set area
uint32_t v70();
uint32_t v74();
uint32_t v78();
    uint32_t v7c(uint32_t a, uint32_t b);            // +0x7c  show / flag
    uint32_t v80(const void* text);                  // +0x80  set text
uint32_t v84();
uint32_t v88();
uint32_t v8c();
uint32_t v90();
uint32_t v94();
uint32_t v98();
uint32_t v9c();
uint32_t va0();
uint32_t va4();
uint32_t va8();
uint32_t vac(uint32_t color);
};
}
namespace SP {
struct cSPUIGlobalUI_s0107_27e0 {
    IWindow_s0107_27e0* FindWindowByID(uint32_t id) { return (IWindow_s0107_27e0*)((::GlobalUI*)this)->FindWindowByID((void*)id); }            // 0x00e012b0, thiscall, 1 arg
};
}
namespace SP {
struct cSPUILayout {
    IWindow_s0107_27e0* FindWindowByID(uint32_t id, int recurse) { return (IWindow_s0107_27e0*)((::cSPUILayout*)this)->FindWindowByID(id, recurse != 0); }
    void     SetParentWin(void* child, int a, uint32_t id) { ((::cSPUILayout*)this)->SetParentWin((EA::UTFWin::IWindow*)child, a != 0, id); }
};
}
namespace SP {
struct cStarMap {
    void FilterHelper(uint32_t filter, uint32_t on);       // 0x01048b40, thiscall, 2 args
};
}
namespace SP {
struct cFloatOwner {
    void FUN_01015f30(float value);                        // 0x01015f30, thiscall, 1 arg, ret 4
};
}
namespace SP {
struct cCommandDeleteCargoButtonState {
    void* Ctor(void* owner, uint32_t window) { return ((::CmdCtor*)this)->init((::SPUISpace*)owner, window); }              // 0x010665c0, thiscall, 2 args
uint32_t v00();
uint32_t v04();
    uint32_t v08(uint32_t flag);                           // +0x08
};
}
namespace SP {
struct cOverlay {
    void    SetMode(int mode) { ((::CBr*)this)->f76d0(mode); }                             // 0x00fe76d0, thiscall, 1 arg
    uint8_t Test();                                        // 0x00ffc0c0, thiscall, no args
    void    Show();                                        // 0x00fe7e10, thiscall, no args
    void    Hide(int on);                                  // 0x00fe7280, thiscall, 1 arg
};
}
namespace SP {
void FUN_00812d80(void* ecx, int on);                      // 0x00812d80, thiscall, 1 arg
}
namespace SP {
struct cTerraform {
    void  StoreEmpty() { ((::KeySink*)this)->StoreEmpty(); }   // 0x00bbc4a0
};
}
namespace SP {
__forceinline void* TerraformingManager_s0107_27e0() { return (void*)::SP::TerraformingManager(); }                               // 0x00b3d430, cdecl, no args
}
namespace SP {
struct cStarAccess {
    uint32_t GetState() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d9b0(); }                                   // 0x00b8d9b0, thiscall, no args
};
}
namespace SP {
struct cInvSub {
    uint8_t      pad00[0x13c];
    cStarAccess* mpStar;                                   // +0x13c
};
}
namespace SP {
struct cInventory {
    uint8_t  pad00[0x75c];
    cInvSub* mp75c;                                        // +0x75c
};
}
namespace SP {
struct cSimulator {
    cInventory* GetPlayerInventory() { return (cInventory*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                      // 0x00a1ad60, thiscall, no args
};
}
namespace SP {
struct cCommContext {
    uint32_t GetCommContext() { return (uint32_t)((::cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }                             // 0x00ce6950, thiscall, no args
};
}
namespace SP {
struct cStarManagerAccess {
    void* GetEmpireByID(uint32_t id) { return (void*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }                      // 0x00ba9370, thiscall, 1 arg
};
}
namespace SP {

}
namespace SP {
void  CommAdd(uint32_t empire, uint32_t ctx,
              uint32_t a, uint32_t b, int c, int d);       // 0x00aeb720, thiscall, 6 args
}
namespace SP {
void  CommRemove(uint32_t empire, uint32_t ctx,
                 uint32_t a, uint32_t b);                  // 0x00aeaa80, thiscall, 4 args
}
namespace SP {
uint8_t FUN_00b8d970(void* ecx);                           // 0x00b8d970, thiscall, no args
}
namespace SP {
}
namespace SP {
struct cInputMgr {
    uint8_t  pad00[0x110];
    uint32_t mCounter;                                     // +0x110
};
}
namespace SP {
struct cEmpire_s0107_27e0 {
    Vec3i* GetIds() { return (Vec3i*)((::cEmpire_s00c3_0f90*)this)->GetCityKey(); }                                       // 0x00c30f90, thiscall, no args
    void*  GetColor(void* out);                            // 0x00c32cd0, thiscall, 1 arg; returns out
    uint8_t pad00[0x84];
    uint32_t mId;                                          // +0x84
};
}
namespace SP {
struct cSpeciesMgr_s0107_27e0 {
    void* GetProfile(const Vec3i* key);                    // 0x004df550, thiscall, 1 arg
};
}
namespace SP {
struct cImageKey {
    IWindow_s0107_27e0* FUN_00dd2320(void* empire, void* arg) { return (IWindow_s0107_27e0*)((::SP::cSPUICommScreen*)this)->FUN_00dd2320((::SP::cKindObj*)empire, arg); }        // 0x00dd2320, thiscall, 2 args
};
}
namespace SP {
struct cAsset {
    uint32_t       v00();                                  // +0x00
    const wchar_t* GetName();                              // 0x00414e10, thiscall, no args
    const wchar_t* GetSummary();                           // 0x005508c0, thiscall, no args
};
}
namespace SP {
}
namespace SP {
struct cUpdater {
    void BindSlotCreature(void* ids, uint32_t a, const float* rgb,
                          int b, int c, void* win);        // 0x00ae8d00, thiscall, 6 args
    void SwapSlotObjects(int a, int b, int c, int d);      // 0x00ae7e10, thiscall, 4 args
};
}
namespace SP {
uint32_t DAT_015b90d8 = 0xcccccccc;                              // 0x015b90d8
}
namespace SP {
extern "C" uint32_t DAT_015b9108_s0107_27e0;                              // 0x015b9108
}
namespace SP {
}
namespace SP {
extern const float kHalf;                                  // 0x01471064
}
namespace SP {
extern const float kOne_s0107_27e0;                                   // 0x01485720
}
namespace SP {
class cSPUISpace_s0107_27e0 {
public:
    uint8_t        pad00[0x10];
    void*          mpCommandDeleteCargoButtonState;        // +0x10
    uint32_t       mDeleteButtonWindow;                    // +0x14
    uint8_t        pad18[0x1fc - 0x18];
    ::cString      mMinimapOffTip;                         // +0x1fc
    ::cString      mMinimapOnTip;                          // +0x210
    cSPUIGlobalUI_s0107_27e0* mpGlobalUI;                             // +0x224
    uint8_t        pad228[0x258 - 0x228];
    cSPUILayout*   mpLayout;                               // +0x258
    uint8_t        pad25c[0x5d0 - 0x25c];
    uint8_t        mb5d0;                                  // +0x5d0
    uint8_t        pad5d1[0x694 - 0x5d1];
    cOverlay*      mpOverlay;                              // +0x694

    // helpers (each keeps its original VA annotation for the difftest resolver)
    bool     DoFocusChange(void* target, const void* msg);   // 0x0106fc90
    void     FUN_01066780(void* target, const void* msg);    // 0x01066780
    bool     FUN_01065e20() { return ((::T5d20*)this)->isStateSpecial(); }                                 // 0x01065e20
    uint8_t  FUN_01067b60();                                 // 0x01067b60
    void     FUN_010666b0();                                 // 0x010666b0
    void*    FUN_01067ef0(uint32_t arg);                     // 0x01067ef0
    void     FUN_0106f1a0(void* blk, char mode);             // 0x0106f1a0
    uint8_t  ToggleSlotsUI();                                // 0x01067fb0
    uint8_t  FUN_01066570();                                 // 0x01066570
    uint8_t  ToggleMinimapUI();                              // 0x01068080
    uint8_t  UpdateStarMapFilters();                         // 0x01068140
    uint8_t  FUN_01068350();                                 // 0x01068350
    uint32_t FUN_01066150(uint32_t id);                      // 0x01066150
    void     FUN_0106e3e0(uint32_t index);                   // 0x0106e3e0  ToggleToolUI
    void     FUN_0106e940(uint32_t index);                   // 0x0106e940
    void     FUN_0106ea40(uint32_t index);                   // 0x0106ea40
    void     FUN_0106f3d0();                                 // 0x0106f3d0
    void     FUN_0106f540();                                 // 0x0106f540
    void     FUN_01066230(int on);                           // 0x01066230
    void     FUN_01071c20(uint32_t state);                   // 0x01071c20  SetupFoodwebWindows

    bool DoMessage(void* target, uint32_t* msg);             // 0x01072d40, ret 8
    void ShowCreatureTooltip(bool tabClicked, uint32_t controlId);     // 0x010727e0, ret 8
};
}
using SP::cSPUISpace_s0107_27e0;
using SP::IWindow_s0107_27e0;
using SP::Vec3i;
// ---- items of slice s010727e0 end

// ---- items of slice s01078120 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_LayoutPropIDs[5] = { 0x77b15602, 0x9c7fadcb, 0x220f9c2, 0xe9ba89eb, 0x637f09bd };                                  // 0x0149c5e8
uint32_t g_MessageIDs[1] = { 0x62b4605 };                                     // 0x0149c614
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
namespace Math {
 struct Rectangle_s0107_8120 { float x1, y1, x2, y2; Rectangle_s0107_8120(const Rectangle_s0107_8120& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {} }; 
}
struct Property_s0107_8120 {
    uint16_t pad[9];
    uint16_t mnType;                                  // +0x12 (1 bool, 10 uint, 13 float)
    bool* GetBool() { return ((EA::Variant*)this)->GetBool(); }
    uint32_t* GetUInt();                              // 0x0041ea00
    float* GetFloat();                                // 0x0041ea70
};
struct PropertyList {
    virtual int AddRef();
    virtual int Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t propertyID, Property_s0107_8120*& result);   // +0x24
};
struct PropertyManager {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppDst);   // +0x2c
};
PropertyManager* PropertyManager_Get();               // 0x0067de30
bool GetPropertyAsKeyInstance(PropertyList* list, uint32_t id, uint32_t* out);   // 0x006a12a0
inline bool GetUIntProp(PropertyList* list, uint32_t id, uint32_t& out)
{
    Property_s0107_8120* p;
    if (list && list->GetProperty(id, p) && p->mnType == 10) { out = *((EA::Variant*)p)->GetUint32(); return true; }
    return false;
}
inline bool GetFloatProp(PropertyList* list, uint32_t id, float& out)
{
    Property_s0107_8120* p;
    if (list && list->GetProperty(id, p) && p->mnType == 13) { out = *((EA::Variant*)p)->GetFloat(); return true; }
    return false;
}
inline bool GetBoolProp(PropertyList* list, uint32_t id, bool& out)
{
    Property_s0107_8120* p;
    if (list && list->GetProperty(id, p) && p->mnType == 1) { out = *p->GetBool(); return true; }
    return false;
}
template <class T> struct AutoRef_s0107_8120 {
    T* mpObject;
    AutoRef_s0107_8120() : mpObject(0) {}
    ~AutoRef_s0107_8120() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    // Drops the reference and hands out the slot (T** out-parameter idiom).
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }
    __forceinline AutoRef_s0107_8120& operator=(T* p)
    {
        T* const pTemp = mpObject;
        if (p != pTemp) {
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct IWindow_s0107_8120 {
    virtual int AddRef();                                            // +0x00
    virtual int Release();                                           // +0x04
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
    virtual const Math::Rectangle_s0107_8120& GetRealArea();                    // +0x38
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
    virtual void SetPosition(float x, float y);                      // +0x70
    virtual void SetSize(float w, float h);                          // +0x74
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                      // +0x7c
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
    virtual void RemoveWindow(IWindow_s0107_8120* child);                       // +0xe0
virtual void ve4();
virtual void ve8();
virtual void vec();
    virtual IWindow_s0107_8120* FindWindowByID(uint32_t id, bool recursive);    // +0xf0
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
    virtual void AddWinProc(IWinProc* pProc);                        // +0x104
    virtual void RemoveWinProc(IWinProc* pProc);                     // +0x108
};
typedef IWindow_s0107_8120 IWinText_s0107_8120;
IWinText_s0107_8120* __cdecl CreateTextWindow(IWinText_s0107_8120* src);                   // 0x00806370
struct IWinTextRef {
    IWinText_s0107_8120* mpObject;
    IWinTextRef& operator=(IWinText_s0107_8120* p) { ((::ARC*)this)->assign((::Obj_s00a2_4e10*)p); return *this; }                             // 0x00b5f950
    void Clear()
    {
        IWinText_s0107_8120* pOld = mpObject;
        if (pOld) { mpObject = 0; pOld->Release(); }
    }
};
class cSPUILayout_s0107_8120 { public:
    char pad[0x18];
    bool Init(const ResourceKey* key, int visible, uint32_t parentID) { return ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, visible != 0, parentID); }   // 0x008120d0
    IWindow_s0107_8120* FindWindowByID(uint32_t id, int recursive) { return (IWindow_s0107_8120*)((::cSPUILayout*)this)->FindWindowByID(id, recursive != 0); }             // 0x008105b0
};
struct IMessageServer;
__forceinline void RemoveHandler(void* server, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)a, (const unsigned int*)b, c, (int)d); }
struct Connector {
    void* mpServer; uint32_t a, b, c, d;
    void Init(void* server, int handler, int messageIDs, uint32_t count);   // 0x004db620
    __forceinline void Init(IMessageServer* server, void* handler, const uint32_t* messageIDs, int count) { Init((void*)server, (int)handler, (int)messageIDs, (uint32_t)count); }   // 0x004db620
};
struct Stopwatch {
    uint32_t a, b, c, d;
    void Reset(int units) { a = 0; b = 0; c = 0; d = 0; ((EA::Stopwatch*)this)->SetUnits(units); }
};
class cSPPropLayoutPanel : public IWinProc {
public:
virtual void v08();
virtual void v0c();
    virtual void OnShow24();                                         // +0x24
    virtual void OnShow28();                                         // +0x28
    uint32_t pad04[2];                                               // +0x04
    void* mHandler;                                                  // +0x0c (second vptr: message handler base)
    ResourceKey mLayoutKey;                                          // +0x10
    cSPUILayout_s0107_8120* mpLayout;                                           // +0x1c
    AutoRef_s0107_8120<PropertyList> mPropList;                                 // +0x20
    AutoRef_s0107_8120<IWindow_s0107_8120> mWindow;                                        // +0x24
    IWinTextRef mText;                                               // +0x28
    IWinTextRef mTextClone;                                          // +0x2c
    uint32_t pad30[(0x44 - 0x30) / 4];
    ResourceKey mLayoutKeys[5];                                      // +0x44
    uint32_t m80;                                                    // +0x80
    float m84;                                                       // +0x84
    uint32_t mCols;                                                  // +0x88
    uint32_t mRows;                                                  // +0x8c
    uint32_t m90;                                                    // +0x90
    float mPadX;                                                     // +0x94
    float mPadY;                                                     // +0x98
    bool mFlag9c;                                                    // +0x9c
    uint32_t mMode;                                                  // +0xa0
    uint32_t ma4, ma8, mac, mb0;                                     // +0xa4..+0xb0
    float mLayoutW, mLayoutH;                                        // +0xb4, +0xb8
    float mScaledW, mScaledH;                                        // +0xbc, +0xc0
    uint32_t pad_c4;
    Stopwatch mStopwatch;                                            // +0xc8
    uint32_t pad_d8[(0xe0 - 0xd8) / 4];
    float mE0, mE4;                                                  // +0xe0, +0xe4
    bool mFlagE8;                                                    // +0xe8
    bool mFlagE9;                                                    // +0xe9
    uint8_t pad_ea[0x100 - 0xea];
    Connector mConnector;                                            // +0x100

    IWindow_s0107_8120* FUN_01077ae0(cSPUILayout_s0107_8120* layout) { return ((IWindow_s0107_8120* (__thiscall*)(void*, void*))(u32 (__stdcall*)(cSPUILayout_s0107_7470*))&::FUN_01077ae0)(this, layout); }                      // 0x01077ae0
    bool Init();
};
// ---- items of slice s01078120 end

// ---- items of slice s0106cab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int uint32;
namespace eastl {
struct hash_node_s0106_cab0 {
    uint32 mKey;                              // +0x00
    void*  mpValue;                           // +0x04
    hash_node_s0106_cab0* mpNext;                        // +0x08
};
}
namespace eastl {
struct hashtable_iterator {
    hash_node_s0106_cab0*  mpNode;                       // +0x00
    hash_node_s0106_cab0** mpBucket;                     // +0x04
};
}
namespace eastl {
struct hashtable_range {
    hashtable_iterator first;                 // +0x00
    hashtable_iterator second;                // +0x08
};
}
struct IReleasable {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
virtual void r14();
virtual void r18();
virtual void r1c();
virtual void r20();
virtual void r24();
virtual void r28();
    virtual void Release();                   // +0x2c
};
struct Hashtable_s0106_cab0 {
    uint32                          mUnknown00;   // +0x00
    eastl::hash_node_s0106_cab0**              mpBucketArray;  // +0x04
    uint32                          mnBucketCount;  // +0x08
    void equal_range(eastl::hashtable_range* out, const uint32& key);   // 0x009a6dd0
};
struct Win_s0106_cab0 {
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual void w28();
virtual void w2c();
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
    virtual void SetVisible(int a, bool b);   // +0x7c
};
struct cSPUIGlobalUI_s0106_cab0 {
    Win_s0106_cab0* FindWindowByID(uint32 id) { return (Win_s0106_cab0*)((::GlobalUI*)this)->FindWindowByID((void*)id); }           // 0x00e012b0
};
namespace SP {
struct cSPUISpaceCursor {
    char pad00[0x94];
    bool IsActive() { return ((::cSPUISpaceCursor_s00ff_3ce0*)this)->IsActive(); }   // 0x00ff3ce0
};
}
namespace SP {
class cSPUISpace_s0106_cab0 {
public:
    char            pad000[0x224];
    cSPUIGlobalUI_s0106_cab0*  mpGlobalUI;               // +0x224
    char            pad228[0x238 - 0x228];
    cSPUISpaceCursor* mpCursor;               // +0x238
    uint32          mCursorKey;               // +0x23c
    char            pad240[0x25c - 0x240];
    Hashtable_s0106_cab0       mCursorTable;             // +0x25c
    char            pad268[0x298 - 0x268];
    IReleasable*    mpRollover298;            // +0x298
    IReleasable*    mpRollover29c;            // +0x29c

    void FUN_0106cab0();
};
}
// ---- items of slice s0106cab0 end

// ---- part 5: stand-in methods forward to the definitions of the same retail functions
struct cSubObj_s0107_5500 { bool FUN_01075500(void); };
void __stdcall FUN_0106b950(Node* head, NodeIterator begin, NodeIterator end, int unused);   // 0x0106b950
struct E_01068690;
__forceinline void SP::cSPUISpace_s0107_43a0::UpdateGlobal() { ((SPUISpace*)this)->UpdateGlobal(); }
__forceinline void* SP::cSPUISpace_s0106_f5b0::FUN_01066120(uint32_t typeId) { return ((T6120*)this)->f(typeId); }
__forceinline uint32_t SP::cSPUISpace_s0107_27e0::FUN_01066150(uint32_t id) { return ::FUN_01066150((int)id); }
__forceinline void* SP::cSPUISpace_s0106_6a40::FUN_01065ba0(int i) { return (void*)((CTerrainIconOwner*)this)->GetTerrainIcon_01065ba0(i); }
__forceinline void ToolList::FUN_0106b950(ToolNodeBase* pos, ToolConstIter first, ToolConstIter last, FalseType f) { ((void (__thiscall*)(void*, ToolNodeBase*, ToolConstIter, ToolConstIter, FalseType))&::FUN_0106b950)(this, pos, first, last, f); }
__forceinline void cSPUISpace_s0106_78e0::FUN_01066230(u32 on) { ((SPUISpace*)this)->FUN_01066230((char)on); }
__forceinline void cSPUISpace_s0106_a0a0::FUN_01066230(u32 on) { ((SPUISpace*)this)->FUN_01066230((char)on); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_01066230(int on) { ((SPUISpace*)this)->FUN_01066230((char)on); }
__forceinline uint8_t SP::cSPUISpace_s0107_27e0::FUN_01066570() { return ((CmdDeleteCargo*)this)->Run(); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_010666b0() { ((SPUISpace*)this)->FUN_010666b0(); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_01066780(void* target, const void* msg) { ((SpaceZoom*)this)->FUN_01066780((int)target, (InputEvent*)msg); }
__forceinline void SP::cSPUISpace_s0107_43a0::UpdateTerraformingBullseye() { ((SP::cSPUISpace_s0106_6a40*)this)->UpdateTerraformingBullseye(); }
__forceinline void SP::cSPUISpace_s0107_0ba0::FUN_010673f0(int flag) { ((SP::cSPUISpace_s0106_6a40*)this)->UpdateCaptureBarsVisibility(flag); }
__forceinline void SP::cSPUISpace_s0107_0ba0::FUN_01067510(int flag) { ((SP::cSPUISpace_s0106_6a40*)this)->UpdateCaptureBarsVisibility((CGameNounManager*)flag); }
__forceinline int SP::cSPUISpace_s0106_91e0::UpdateCaptureBarsVisibility(cCivData_s0106_91e0* pCiv) { return ((SP::cSPUISpace_s0106_6a40*)this)->UpdateCaptureBarsVisibility((CGameNounManager*)pCiv); }
__forceinline void SP::cSPUISpace_s0106_91e0::FUN_010677b0(cCivData_s0106_91e0* pCiv, float x, float y, bool b) { SPUIPos2 pos(x, y); ((SP::cSPUISpace_s0106_6a40*)this)->FUN_010677b0((CGameNounManager*)pCiv, pos, (char)b); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_010678e0() { ((cSPUISpace_s0106_78e0*)this)->FUN_010678e0(); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_010679f0() { ((cSPUISpace_s0106_78e0*)this)->FUN_010679f0(); }
__forceinline uint8_t SP::cSPUISpace_s0107_27e0::FUN_01067b60() { return ((cSPUISpace_s0106_78e0*)this)->FUN_01067b60(); }
__forceinline void cSPUISpace_s0106_da70::UpdateStarMapFilters() { ((SP::cSPUISpace_s0107_27e0*)this)->UpdateStarMapFilters(); }
__forceinline void cSPUISpace_s0106_ada0::FUN_01068230() { ((cSPUISpace_s0106_78e0*)this)->FUN_01068230(); }
__forceinline void SP::cSPUISpace_s0107_0ba0::FUN_01068230() { ((cSPUISpace_s0106_78e0*)this)->FUN_01068230(); }
__forceinline uint8_t SP::cSPUISpace_s0107_27e0::FUN_01068350() { return ((cSPUISpace_s0106_78e0*)this)->FUN_01068350(); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_01069aa0() { ((SP::cSPUISpace_s0106_91e0*)this)->FUN_01069aa0(); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_0106a970() { ((cSPUISpace_s0106_a0a0*)this)->FUN_0106a970(); }
__forceinline void cSPUISpace_s0106_da70::FUN_0106aa10(bool b) { ((cSPUISpace_s0106_a0a0*)this)->FUN_0106aa10(b); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_0106b630() { ((cSPUISpace_s0106_ada0*)this)->FUN_0106b630(); }
__forceinline void SP::cSPUISpace_s0107_43a0::UpdateActiveToolCursor() { ((cSPUISpace_s0106_c930*)this)->FUN_0106c930(); }
__forceinline void SP::cSPUISpace_s0107_43a0::FUN_0106cab0() { ((SP::cSPUISpace_s0106_cab0*)this)->FUN_0106cab0(); }
__forceinline void Marker::F106dcd0(uint id) { ((cSPUISpace_s0106_da70*)this)->PushToolWindowId(id); }
__forceinline void cSPUISpace_s0106_ea40::FUN_0106dd10(u32 index, u32 value) { ((cSPUISpace_s0106_da70*)this)->FUN_0106dd10(index, value); }
__forceinline void SP::cSPUISpace_s0107_1a00::SetSlotValue(int index, uint32_t value) { ((cSPUISpace_s0106_da70*)this)->FUN_0106dd10(index, value); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106e3e0(uint32_t index) { ((cSPUISpace_s0106_da70*)this)->ToggleToolUI(index); }
__forceinline void cSPUISpace_s0106_ea40::FUN_0106e680(u32 id) { ((cSPUISpace_s0106_da70*)this)->FUN_0106e680(id); }
__forceinline void SP::cSPUISpace_s0106_f5b0::FUN_0106e680(cSPTool* pTool) { ((cSPUISpace_s0106_da70*)this)->FUN_0106e680((uint32_t)pTool); }
__forceinline void SP::cSPUISpace_s0106_f5b0::FUN_0106e720(IFocusTarget* pTarget, void* pInfo) { ((cSPUISpace_s0106_da70*)this)->SetToolTipForItem((uint32_t)pTarget, pInfo); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106e940(uint32_t index) { ((cSPUISpace_s0106_da70*)this)->FUN_0106e940(index); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106ea40(uint32_t index) { ((cSPUISpace_s0106_ea40*)this)->FUN_0106ea40(index); }
__forceinline void* UIGameCtx::F106edc0(void* win) { return (void*)((cSPUISpace_s0106_ea40*)this)->FUN_0106edc0((u32)win); }
__forceinline uint32_t SP::cSPUISpace_s0106_f5b0::FUN_0106edc0(cSPTool* pTool) { return ((cSPUISpace_s0106_ea40*)this)->FUN_0106edc0((u32)pTool); }
__forceinline void SP::cSPUISpace_s0107_0ba0::FUN_0106ef30() { ((cSPUISpace_s0106_ea40*)this)->FUN_0106ef30(); }
__forceinline void SP::cSPUISpace_s0106_f5b0::FUN_0106f1a0(cFocusRecord* pRecord, int a) { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f1a0((int)pRecord, (char)a); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106f1a0(void* blk, char mode) { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f1a0((int)blk, mode); }
__forceinline void cSPUISpace_s0107_0290::F0106f380() { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f380(); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106f3d0() { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f3d0(); }
__forceinline void SP::cSPUISpace_s0107_0ba0::FUN_0106f540() { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f540(); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_0106f540() { ((cSPUISpace_s0106_ea40*)this)->FUN_0106f540(); }
__forceinline bool SP::cSPUISpace_s0107_27e0::DoFocusChange(void* target, const void* msg) { return ((SP::cSPUISpace_s0106_f5b0*)this)->DoFocusChange((SP::IFocusTarget*)target, (const SP::cFocusChangeData*)msg); }
__forceinline void FoodwebSlotVector::resize(int n) { ((cFoodwebSlotVec*)this)->resize(n); }
__forceinline void SP::cSPUISpace_s0107_27e0::FUN_01071c20(uint32_t state) { ((SP::cSPUISpace_s0107_1a00*)this)->SetupFoodwebWindows(state); }
__forceinline void SP::cSPUISpace_s0107_43a0::UpdateTerraformingSlots() { ((SP::cSPUISpace_s0107_1a00*)this)->UpdateTerraformingSlots(); }
__forceinline bool UISpace::F1077900(IObj_s0107_9260* o) { return ((SP::cSPUISpaceTrading*)this)->FUN_01077900(o) != 0; }
__forceinline bool UISpace::F1077b70(uint a, uint* out) { return ((SP::cSPUISpaceTrading*)this)->FUN_01077b70((void*)a, out); }
__forceinline void UISpace::F1077bf0(void* a1) { ((SP::cSPUISpaceTrading*)this)->FUN_01077bf0(a1); }
__forceinline void SP::cToolWidget::FUN_01077ce0(cToolItem_s0107_a510* item) { ((SP::cSPUISpaceTrading*)this)->FUN_01077ce0(item); }
__forceinline void UISpace::F1077d30() { ((SP::cSPUISpaceTrading*)this)->FUN_01077d30(); }
__forceinline void UISpace::F1077e20() { ((SP::cSPUISpaceTrading*)this)->FUN_01077e20(); }
__forceinline void SP::cToolWidget::FUN_0107a070(cToolItem_s0107_a510* item) { ((UISpace*)this)->F107a070((ISpaceWin*)item); }
__forceinline void cFoodwebSlotVec::erase(cFoodwebSlotInfo* first, cFoodwebSlotInfo* last) { ((Blk28Vec*)this)->erase((Blk28*)first, (Blk28*)last); }
__forceinline u8 cSimManager::FUN_01075500() { return ((cSubObj_s0107_5500*)this)->FUN_01075500(); }

// @ 0x00433b30
void FadeController::Update(float dt)
{
    if (playing) {
        bool wasExpired = (time > duration && fadingOut) ? 1 : 0;
        time = time + dt;

        if (!fadingOut) {
            float v = time;
            if (time > duration) {
                if (loopMode == 1) {
                    time = time - duration;
                    v = time;
                    if (effect) {
                        XformMsg blockTransform(owner->GetSource());
                        XformMsg msg;
                        msg.SetScale(blockTransform.GetScale());
                        msg.SetPos(blockTransform.GetPos());
                        msg.SetRot(blockTransform.GetRot());
                        handle.assign(GetFactory()->Create(effect, 0, &msg, this));
                    }
                } else {
                    v = duration;
                    Stop();
                }
            }
            owner->GetMixer()->SetValue(owner->GetKey(), id, v, 0);
            owner->Refresh();
            if (handle.get() && handle->IsPlaying()) {
                XformMsg blockTransform(owner->GetSource());
                XformMsg msg;
                msg.SetScale(blockTransform.GetScale());
                msg.SetPos(blockTransform.GetPos());
                msg.SetRot(blockTransform.GetRot());
                handle->SetXform(&msg);
            }
        } else {
            if (time > fadeTime) {
                time = fadeTime;
                playing = 0;
            }
            if (time > kZero) {
                owner->GetMixer()->SetFade(owner->GetKey(), id, kOne - time / fadeTime, 0);
            }
            if (!playing) FinishFade();
        }
    }
}

// @ 0x00434040
XformMsg::XformMsg()
: flags(0), count(0), pos(gXformDefaultPos), scale(kOne)
{
    rot.Assign(g_IdentityMatrix);
}

// @ 0x004340c0
uint8_t FadeController::IsActive() { return (playing && !fadingOut) ? 1 : 0; }

// @ 0x00434100
uint8_t FadeController::IsPlaying() { return playing; }

// @ 0x00434120
void FadeController::Stop()
{
    time = kZero;
    if (handle.get()) {
        handle->Stop(0);
        handle.reset(0);
    }
    fadingOut = 1;
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace SP {
struct Vec3 { float x, y, z; };
}

namespace SP {
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
}

namespace m00432f10 {
struct Entry { uint32_t id0; uint32_t id1; uint32_t pad8; int other; char pad2[0x1d8 - 0x10]; };
}

namespace m00432f10 {
struct EntryVec {
    Entry* mBegin; Entry* mEnd; Entry* mCap;
    int size() { return mEnd - mBegin; }
};
}

namespace m00432f10 {
struct Owner {
    char pad0[0x18]; uint32_t key;
    char pad1[0x98 - 0x1c]; EntryVec entries;
    uint32_t GetKey() { return key; }
};
}

namespace m00433800 {
struct Mixer {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28();
    virtual void SetValue(uint32_t key, uint32_t id, float v, int flag);   // slot 0x74
    virtual void SetFade(uint32_t key, uint32_t id, float v, int flag);    // slot 0x78
};
}

namespace m00433800 {
struct Owner {
    uint32_t pad0[4];
    uint32_t key;      // +0x10
    uint32_t pad1;
    Mixer*   mixer;    // +0x18
    void* GetSource();       // 0043D220
    void  Refresh();         // 0043D420
};
}

namespace m004341c0 {
struct Vec3 { float x, y, z; };
}

namespace m004341c0 {
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec3& v) : x(v.x), y(v.y), z(v.z), w(1.0f) {}
};
}

namespace m004341c0 {
struct IRefObject {
    virtual void AddRef();       // +0
    virtual void Release();      // +4
    virtual void v2();
    virtual void Stop(int flag); // +0xc
};
}

namespace m004341c0 {
struct IRenderer_s004341c0 {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p1A(); virtual void p1B(); virtual void p1C(); virtual void p1D();
    virtual void p1E(); virtual void p1F0();
    virtual void p20(); virtual void p21();
    virtual void SetOption(int handle, int id, int a, float b, int c); // +0x70
    virtual void SetParamA(int handle, int id, float a, int b);        // +0x74
    virtual void SetParamF(int handle, int id, float f, int b);      // +0x78
    virtual void p22();
    virtual void GetRange(int handle, int id, float* a, float* b, int c); // +0x80
};
}

namespace m004341c0 {
struct Model {
    char pad0[0x4c];
    Vec3 position;   // +0x4c
};
struct Owner {
    char pad0[0x10];
    int handle;     // +0x10
    int pad14;
    IRenderer_s004341c0* renderer; // +0x18
    int GetHandle() const { return handle; }
    IRenderer_s004341c0* GetRenderer() const { IRenderer_s004341c0* r = renderer; return r; }
    Model* GetModel();   // FUN_0047e680
    void Refresh();      // FUN_0043d420
    const XformMsg& GetTransform(); // FUN_0043d220
    void NotifyStart();  // FUN_00448a80
    void SetPosition(Vec4 v); // FUN_00448690
};
}

namespace m004341c0 {
struct IntrusivePtr_s004341c0 {
    IRefObject* mp;
    IntrusivePtr_s004341c0& operator=(IRefObject* p)
    {
        if (p != mp) {
            IRefObject* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    IRefObject* operator->() const { return mp; }
    IRefObject* get() const { return mp; }
    void Reset(IRefObject* p)
    {
        if (mp) {
            IRefObject* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
    }
};
}

namespace m004341c0 {
struct Effect {
    int id;          // +0
    float length;    // +4
    float start;     // +8
    float speed;     // +0xc
    bool hasPos;     // +0x10
    bool active;     // +0x11
    void* source;    // +0x14
    Vec3 pos;        // +0x18
    unsigned char pad24[5];
    bool flag;       // +0x29
    unsigned char pad2a[2];
    Owner* owner;    // +0x2c
    IntrusivePtr_s004341c0 instance; // +0x30

    bool IsActive();       // FUN_00434100
    void Stop();
    void Start(int newId, float newSpeed);
    bool Prepare();        // FUN_00434100 (inlined check)
};
}

namespace m004341c0 {
void Reset(Effect* e);
}

namespace m004341c0 {
// @ 0x004341c0
void Effect::Stop()
{
    if (instance.get()) {
        instance->Stop(0);
        instance.Reset(0);
    }
    active = false;
    flag = false;
    owner->GetRenderer()->SetParamF(owner->GetHandle(), id, 0.0f, 0);
    if (hasPos) {
        owner->SetPosition(pos);
    }
    owner->Refresh();
}
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace m004341c0 {
struct Factory_s004341c0 {
    IRefObject* Create(void* src, int zero, XformMsg* transform, Effect* owner); // FUN_0045ac20
};
}

namespace m004341c0 {
extern Factory_s004341c0* MessageManager();
}

namespace m004341c0 {
// @ 0x004342f0
void Effect::Start(int newId, float newSpeed)
{
    if (IsActive()) {
        Stop();
    }
    if (owner->GetModel()) {
        hasPos = true;
        pos = owner->GetModel()->position;
    }
    owner->NotifyStart();
    id = newId;
    speed = newSpeed;
    owner->GetRenderer()->SetParamF(owner->GetHandle(), id, 1.0f, 0);
    owner->GetRenderer()->SetOption(owner->GetHandle(), id, 3, 0.0f, 0);
    owner->GetRenderer()->SetParamA(owner->GetHandle(), id, 0.0f, 0);
    owner->Refresh();
    float rangeStart = 0.0f;
    float rangeEnd = 0.0f;
    owner->GetRenderer()->GetRange(owner->GetHandle(), id, &rangeStart, &rangeEnd, 0);
    length = rangeEnd - rangeStart;
    start = 0.0f;
    if (source) {
        XformMsg blockTransform(owner->GetTransform());
        XformMsg msg;
        msg.SetScale(blockTransform.GetScale());
        msg.SetPos(blockTransform.GetPos());
        msg.SetRot(blockTransform.GetRot());
        instance = MessageManager()->Create(source, 0, &msg, this);
    }
    active = true;
}
}

// @ 0x00435e90
int GetRecorderState()
{
    Recorder* rec = GetRecorder();
    int result;
    if (rec)
        result = rec->GetState();
    else
        result = 0;
    return result;
}

// @ 0x00435ed0
void RecordEvent2(uint32_t a, uint32_t b)
{
    Recorder* r = GetRecorder();
    if (r) {
        r->Begin(0x3475365);
        r->WriteInt(0x3475381, a);
        r->WriteInt(0x3475385, b);
        r->End();
    }
}

// @ 0x007f5eb0
namespace EA {
namespace UTFWin {
namespace Color {
inline int LerpChannel(int from, int to, float t)
{
    return (int)((float)(to - from) * t + (float)from);
}

unsigned int Lerp(unsigned int c1, unsigned int c2, float t)
{
    int b1 = (uint8_t)c1;
    int g1 = (uint8_t)(c1 >> 8);
    int r1 = (uint8_t)(c1 >> 16);
    uint32_t a1 = c1 >> 24;
    return (((((LerpChannel(a1, (uint8_t)(c2 >> 24), t) << 8)
             | (LerpChannel(r1, (uint8_t)(c2 >> 16), t) & 0xff)) << 8)
             | (LerpChannel(g1, (uint8_t)(c2 >> 8), t) & 0xff)) << 8)
             | (LerpChannel(b1, (uint8_t)c2, t) & 0xff);
}
}
}
}  // namespace EA::UTFWin::Color

// Declarations the functions below use (from s00b181d0.cpp).
struct cCreatureBase {
  bool Test();  // 0x00c0c0e0
};

// @ 0x00b18760
bool IsCreatureObject(IObj* o) {
  if (o) {
    IPawn* p = o->Query(0xd0036e08);
    if (p)
      return ((cCreatureBase*)p)->Test();
  }
  return false;
}

// @ 0x00b188b0
u8 KindIsActive(IObj* o)
{
  switch (o->GetKind()) {
    case 0xe9cb8ba:
    case 0x116d858:
    case 0xee02c7:
    case 0x1a55e4d:
    case 0x436f315:
    case 0x1007ae63:
    case 0xecade42:
    case 0xff10521: {
      cTraitHolder* t = (cTraitHolder*)o->Query((unsigned)DAT_013f94d4);
      return (((SP::cCombatant*)t)->GetHealthPointPercent() <= 0.0f) ? 1 : 0;
    }
    case 0xd0036e08:
    case 0x4f176642: {
      char* q = (char*)o->Query(0xce9f6639);
      return q[0xb5e];
    }
  }
  return 0;
}

// Declarations the functions below use (from _at_00b10000.cpp).
struct cMsgQueue {
    void Remove(void* p);
    void Cancel(void* p);
    void Send(int a, int b, int c);
    void Post(InputEvent* ev, int n);
    void* Find(void* a, void* b, void* c, int d, int e, int f);
};

extern cMsgQueue gMsgQueue;

namespace port_00b19440 {
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
}

namespace port_00b194d0 {
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
}

namespace port_00b195f0 {
struct InputEvent {
    int   mnData00;
    int   mnData04;
    int   mnData08;
    int   mnKey;                        // +0x0c
    int   mnData10;
    bool  mbData14;
    bool  mbData15;
    short mnFlags;                      // +0x16
    int   mnData18;
    InputEvent(int nKey, int nFlags)
    {
        mnKey = nKey;
        mnFlags = (short)nFlags;
        mbData15 = false;
        mbData14 = false;
        mnData00 = 0;
        mnData04 = 0;
    }
};
}

// @ 0x00b18960
void __fastcall NotifyRemove(char* self) {
  gMsgQueue.Remove(self + 0x68);
  void* q = (self - 0xc) ? (self - 4) : 0;
  MessageServer()->Reg11(q, 0x2168a93, 0xffffd8f1);
}

// @ 0x00b189c0
bool __stdcall KeyDownHandler(int key, int mod)
{
  cLayoutMgr* lm = GetLayoutManager();
  if (lm->IsWorldVisible(0x614de4c))
    return true;
  bool handled = ((cB3d320*)SP::GameModeManager())->mFlag28;
  if (handled)
    return true;
  switch (SP::GetCurrentGameMode()) {
    case 0x1654c01:
      handled = cCreatureModeStrategy::Instance()->F();
      break;
    case 0x1654c02:
      handled = cTribeModeStrategy::Instance()->F();
      break;
    case 0x1654c04:
      handled = cCivModeStrategy::Get()->F();
      break;
    case 0x1654c05:
      handled = GetB3d410()->F();
      break;
    case 0x1654c10:
      handled = ((cAppG*)::gpGlobalUI)->G();
      break;
    default:
      break;
  }
  if (handled)
    return true;
  if (key != 0x1b && mod == 0) {
    if ((key == 0x48 || key == 0xbf || key == 0x54 || key == 0x42 || key == 0x50 || key == 0x43 ||
         key == 0x4c) &&
        (FUN_00dd1230() || FUN_00e09540()))
      return true;
  } else if (mod == 0) {
    return false;
  }
  if ((mod == 0 && (key == 0x48 || key == 0xbf)) || (mod == 1 && key == 0xbf)) {
    if (SP::GetCurrentGameMode() != SP::kCellMode) {
      if (SporeGuide()->mFlag) {
        MessageServer()->Post5(0x5b9ba6c, 0, 0);
        return true;
      }
      MessageServer()->Post5(0x5120263, 0, 0);
      return true;
    }
  }
  if (mod == 2) {
    if (key == 0x53) {
      if (SP::GetCurrentGameMode() == SP::kCellMode)
        return false;
      if (SP::GetCurrentGameMode() == 0x1654c10)
        return false;
      if (AssetBrowser()->mFlag)
        return false;
      if (((cB3d410*)SP::Adjectives())->G())
        return false;
      if (((cB3d4d0*)SP::TribeRelationshipManager())->F())
        return false;
      if (::s00b2e940::FUN_00b2f740())
        return false;
      if (SP::GetCurrentGameMode() == SP::kTribeMode && cTribeModeStrategy::Instance()->G())
        return false;
      MessageServer()->Post6(0x1cd20f0, 0, 0, 0);
      return true;
    }
    if (key == 0x48 && SP::GetCurrentGameMode() != SP::kCellMode) {
      void* w = ((IWinMgr*)SP::WindowManager())->Get4();
      cWinObj* wo = w ? (cWinObj*)((char*)w - 4) : 0;
      wo->Set(!wo->Test());
      return false;
    }
  } else if (mod == 0) {
    switch (key) {
    case 0x54:
      if (((IWinMgr*)SP::WindowManager())->Get84() == 0 &&
          !((cB3d4d0*)SP::TribeRelationshipManager())->F() &&
          (SP::GetCurrentGameMode() != SP::kCivMode || !cCivModeStrategy::Get()->mFlag148) &&
          (SP::GetCurrentGameMode() != SP::kTribeMode || !cTribeModeStrategy::Instance()->G()) &&
          (SP::GetCurrentGameMode() != SP::kSpaceMode || !((T5d20*)FUN_010666a0())->isStateSpecial()))
        MessageServer()->Post5(0x5120262, 0, 0);
      return true;
    case 0x42:
      if (SP::GetCurrentGameMode() != SP::kCellMode) {
        if (AssetBrowser()->mFlag) {
          MessageServer()->Post5(0x574f0a6, 0, 0);
          return true;
        }
        MessageServer()->Post5(0x5120264, 0, 0);
        return true;
      }
      break;
    }
  }
  return false;
}

// @ 0x00b18e00
struct VObj_00b18e00 {
    virtual void* v0(unsigned int id) = 0;
    virtual void* v1(unsigned int id) = 0;
    virtual void* v2(unsigned int id) = 0;
    virtual void* v3(unsigned int id) = 0;
};
void* FUN_00b18e00(VObj_00b18e00* p)
{
    if (p)
        return p->v3(0x01186577u);
    return 0;
}

// @ 0x00b20ee0
ByteString* __stdcall UpdateDebugUI(ByteString* out, unsigned kind)
{
    out->mpBegin = (char*)gEmptyString16;
    out->mpEnd = (char*)gEmptyString16;
    out->mpCapacity = (char*)gEmptyString16 + 1;
    switch (kind) {
    case 0: out->Assign("none"); break;
    case 1: out->Assign("creature"); break;
    case 2: out->Assign("tribe"); break;
    case 3: out->Assign("city"); break;
    case 4: out->Assign("civilization"); break;
    case 5: out->Assign("empire"); break;
    default: out->Assign("unknown", "unknown" + 7); break;
    }
    return out;
}

// @ 0x00bbc410
__declspec(noinline) void KeySink::Store3(Key_s0107_1a00 key)
{
    mFirst = key;
    mSecond = *(const Key_s0107_1a00*)&g_dw168a488;
}

// @ 0x00bbc460
__declspec(noinline) void KeySink::Store3B(Key_s0107_1a00 key)
{
    mFirst = *(const Key_s0107_1a00*)&g_dw168a488;
    mSecond = key;
}

// @ 0x00bbc4a0
__declspec(noinline) void __fastcall KeySink::StoreEmpty()
{
    char* s = (char*)this;
    *(int*)(s + 0x7c) = g_dw168a488;
    *(int*)(s + 0x80) = g_dw168a48c;
    *(int*)(s + 0x84) = g_dw168a490;
    *(int*)(s + 0x88) = g_dw168a488;
    *(int*)(s + 0x8c) = g_dw168a48c;
    *(int*)(s + 0x90) = g_dw168a490;
}

// @ 0x00bbc540
__declspec(noinline) void TerraformingManager::CargoSlotsUpdate(int* k, void* planetArg)
{
    if (k[0] == (int)g_dw168a488 && k[1] == (int)g_dw168a48c && k[2] == (int)g_dw168a490)
        return;

    void* planet = planetArg;
    if (planet == 0)
        planet = GetActivePlanet();

    ((PlanetCellMgr*)planet)->FUN_00c745d0(1, k);

    int* p2 = ((PlanetCellMgr*)planet)->GetPlanetObject();
    if (p2 != 0)
        ((PlanetObj*)p2)->FUN_00c80680(1, k);

    if (planet != GetActivePlanet())
        return;

    GetDrawObj()->FUN_00b2bbe0();
    SpeciesProfile* prof = ((SpeciesMgr*)::SP::PlantSpeciesManager())->FUN_00b90410(k);
    if (!prof)
        return;

    int mode = 0;
    switch (prof->EmblemType()) {
    case 0x29c388a: mode = 2; break;
    case 0x3a8be428: mode = 4; break;
    case 0x6d60a1cc: mode = 1; break;
    }
    ((::s00b29820::StageManagerCe0*)GetDrawObj())->Apply(mode);
}

// @ 0x00bbc670
__declspec(noinline) int TerraformingManager::PlanetTerraformDist(void* rec)
{
    PlanetRecord* r = (PlanetRecord*)rec;
    if (r == 0)
        r = GetActivePlanetRecord();
    return TerraDistClass(r->unk_b0, r->unk_b4);
}

// @ 0x00bbc6a0
bool __stdcall PlanetTerraformAtLeast(int value, void* rec)
{
    PlanetRecord* r = (PlanetRecord*)rec;
    if (r == 0) {
        r = GetActivePlanetRecord();
        if (r == 0)
            r = GetActivePlanetRecord();
    }
    int dist = TerraDistClass(r->unk_b0, r->unk_b4);
    return dist >= value;
}

// @ 0x00bbc870
void __stdcall fn_bbc870(int* out, int n, int code, void* rec)
{    struct Key3 {
        int a, b, c;
    };

    int found = 0;
    int idx = 0;

    PlanetRecord* r = (PlanetRecord*)rec;
    if (r == 0)
        r = GetActivePlanetRecord();

    SpeciesMgr* mgr = FUN_00b3d420();

    int count = (r->mSpeciesIdsEnd - r->mSpeciesIdsBegin) / 0xc;
    int off = 0;
    idx = 0;
    if (count > 0) {
        do {
            int* entry = (int*)(r->mSpeciesIdsBegin + off);
            SpeciesProfile* prof = mgr->FUN_00b90410(entry);
            if (prof != 0) {
                if (prof->EmblemType() == code) {
                    ++found;
                    if (found == n) {
                        Key3* __restrict dst = (Key3*)out;
                        *dst = *(const Key3*)entry;
                        return;
                    }
                }
            }
            ++idx;
            off += 0xc;
        } while (idx < count);
    }

    Key3* __restrict dst = (Key3*)out;
    *dst = *(const Key3*)&g_dw168a488;
}

// Declarations the functions below use (from s00bbb9d0.cpp).
namespace port_00bbc950 {
struct ResourceKey { int mInstanceID, mTypeID, mGroupID; };
}

namespace port_00bbc950 {
}

namespace port_00bbc950 {
struct SpeciesProfile {
    char     pad000[0x608];
    unsigned mnVariantCount;                            // +0x608
};
}

namespace port_00bbc950 {
struct SpeciesManager {
    SpeciesProfile* GetProfile(const ResourceKey* key); // 0x004df550
};
}

namespace port_00bbc950 {
__forceinline SpeciesManager* GetSpeciesManager() { return (SpeciesManager*)::SP::GetActivePlanet(); }   // 0x01021260
}

namespace port_00bbc950 {
struct PlanetRecord {
    char         pad000[0xd0];
    ResourceKey* mpProfilesBegin;                       // +0xd0
    ResourceKey* mpProfilesEnd;                         // +0xd4
};
}

namespace port_00bbc950 {
__forceinline PlanetRecord* GetActivePlanet() { return (PlanetRecord*)::SP::GetActivePlanet(); }   // 0x01021260
}

namespace port_00bbc950 {
struct PlanetPanel {
    ResourceKey GetProfileKey(int index, int slot, PlanetRecord* planet);
};
}

namespace port_00bbc950 {
// The key of the profile shown in the given slot (two per index), counting only profiles without variants.
// @ 0x00bbc950
ResourceKey PlanetPanel::GetProfileKey(int index, int slot, PlanetRecord* planet)
{
    PlanetRecord* record = planet;
    if (planet == 0)
        record = GetActivePlanet();
    int count = 0;
    SpeciesManager* manager = GetSpeciesManager();
    const int n = record->mpProfilesEnd - record->mpProfilesBegin;
    for (int i = 0; i < n; i++) {
        const ResourceKey* key = record->mpProfilesBegin + i;
        SpeciesProfile* profile = manager->GetProfile(key);
        if (profile != 0) {
            if (!(profile->mnVariantCount > 0))
                count++;
            if (count == index * 2 + slot - 1)
                return *key;
        }
    }
    return *(ResourceKey*)::gEmptyKey;
}
}

// @ 0x00bbca30
Key12_bbca30 TObj::FUN_00bbca30(int index, PlanetRecord* planet)
{
    PlanetRecord* rec = planet;
    if (planet == 0) {
        rec = GetActivePlanet()->mpPlanetData;
    }
    int count = 0;
    TObj* mgr = (TObj*)SP::GetSpeciesManagerInstance();
    int n = (rec->mProfilesEnd - rec->mProfilesBegin) / 0xc;
    for (int i = 0; i < n; i++) {
        void* e = (void*)(rec->mProfilesBegin + i * 0xc);
        TObj* p = (TObj*)mgr->F_4df550(e);
        if (p != 0) {
            if (*(uint32_t*)((char*)p + 0x608) > 0) {
                count++;
            }
            if (count == index) {
                return *(const Key12_bbca30*)e;
            }
        }
    }
    return *(const Key12_bbca30*)&g_dw168a488;
}

// @ 0x00bbcb90
char TObj::FUN_00bbcb90(int index, PlanetRecord* pRecord)
{
    PlanetRecord* rec = pRecord;
    if (pRecord == 0) {
        rec = GetActivePlanet();
    }
    PlanetRecord* planetData = rec->mpPlanetData;
    int planet = (int)planetData;
    int kRed[3], kBlue[3], kGreen[3];
    F_bbc870(kRed, index, (void*)0x6d60a1cc, planet);
    F_bbc540(kRed, rec);
    F_bbc870(kBlue, index, (void*)0x29c388a, planet);
    F_bbc540(kBlue, rec);
    F_bbc870(kGreen, index, (void*)0x3a8be428, planet);
    F_bbc540(kGreen, rec);
    bool anySlotFilled = !(kRed[0] == (int)g_dw168a488 && kRed[1] == (int)g_dw168a48c && kRed[2] == (int)g_dw168a490 &&
                 kBlue[0] == (int)g_dw168a488 && kBlue[1] == (int)g_dw168a48c && kBlue[2] == (int)g_dw168a490 &&
                 kGreen[0] == (int)g_dw168a488 && kGreen[1] == (int)g_dw168a48c && kGreen[2] == (int)g_dw168a490);
    if ((planetData->mFlags & 0x800) == 0) {
        int kSpecies[3], kProfileA[3], kProfileB[3];
        FUN_00bbca30(kSpecies, index, planet);
        FUN_00bbcb10(kSpecies, rec);
        F_bbc950(kProfileA, index, 1, planet);
        FUN_00bbcb10(kProfileA, rec);
        F_bbc950(kProfileB, index, 0, planet);
        FUN_00bbcb10(kProfileB, rec);
        if (anySlotFilled)
            return anySlotFilled;
        if (kProfileB[0] == (int)g_dw168a488 && kProfileB[1] == (int)g_dw168a48c && kProfileB[2] == (int)g_dw168a490 &&
            kProfileA[0] == (int)g_dw168a488 && kProfileA[1] == (int)g_dw168a48c && kProfileA[2] == (int)g_dw168a490 &&
            !EA_ResKeyNeq(kSpecies, &g_dw168a488))
            return 0;
        return 1;
    }
    return anySlotFilled;
}

// @ 0x00bbcda0
bool __stdcall FUN_00bbcda0(int count, PlanetRecord* pRecord)
{
    if (pRecord == 0) {
        pRecord = GetActivePlanetRecord();
    }
    int listBytes;
    if ((pRecord->mFlags & 0x800) != 0) {
        listBytes = pRecord->mSpeciesIdsEnd - pRecord->mSpeciesIdsBegin;
    } else {
        listBytes = pRecord->mProfilesEnd - pRecord->mProfilesBegin;
    }
    return listBytes / 0xc >= count * 3;
}

// @ 0x00bbce00
bool __stdcall FUN_00bbce00(int count, PlanetRecord* pRecord)
{
    if (pRecord == 0) {
        pRecord = GetActivePlanetRecord();
    }
    int listBytes = pRecord->mSpeciesIdsEnd - pRecord->mSpeciesIdsBegin;
    return listBytes / 0xc >= count * 3;
}
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
namespace SP { class cSPUIEventLog; }
namespace SP { SP::cSPUIEventLog * EventLog(); }
namespace SP { class cSPSpaceGfx; }
namespace SP { SP::cSPSpaceGfx * SpaceGfx(); }
int GetUniverseContext();
namespace SP { unsigned int GetPlayerEmpireID(); }
namespace SP { void * GetActivePlanet(); }
namespace SP { class cIConfigManager; }
namespace SP { SP::cIConfigManager * ConfigManager(); }
namespace SP { void * GetCommManager(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow *, int, bool); }
namespace SP { class cSPSpaceTrading; }
namespace SP { SP::cSPSpaceTrading * SpaceTrading(); }
namespace SP { void * TribeRelationshipManager(); }
namespace Ns00ae9490 { struct CommManager { void CloseCommEvent(); }; }

// @ 0x00bbce40
int __stdcall FUN_00bbce40(PlanetRecord* pRecord)
{
    unsigned char t1037;
    if ((*(int*)&pRecord) == 0) {
        (*(int*)&pRecord) = (int)((int(__cdecl*)(...))&FUN_010212a0)();
    }
    int t1008 = (*(int*)&pRecord);
    if ((*(int*)&pRecord) == 0) {
        t1008 = (int)((int(__cdecl*)(...))&FUN_010212a0)();
    }
    int t1014 = (int)TerraDistClass((float)(*(float*)((char*)t1008 + 176)), (float)(*(float*)((char*)t1008 + 180)));
    if (t1014 > 0) {
        int t1015 = t1014 + (t1014 * 2);
        do {
            int t1016 = (*(int*)&pRecord);
            if ((*(int*)&pRecord) == 0) {
                t1016 = (int)((int(__cdecl*)(...))&FUN_010212a0)();
            }
            if ((*(int*)((char*)t1016 + 44) & 2048) != 0) {
                t1037 = (unsigned char)(((*(int*)((char*)t1016 + 192) - *(int*)((char*)t1016 + 188)) / 12) >= t1015);
            } else {
                t1037 = (unsigned char)(((*(int*)((char*)t1016 + 212) - *(int*)((char*)t1016 + 208)) / 12) >= t1015);
            }
            if (t1037 != 0) {
                return t1014;
            }
            t1014 = t1014 - 1;
            t1015 = t1015 - 3;
        } while (t1014 > 0);
    }
    return 0;
}

struct R_s00bbcf00 {
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_00b3d3e0(...);
    static int __cdecl FUN_01002bd0(...);
    static int __cdecl FUN_01021080(...);
    static int __cdecl FUN_01021090(...);
    static int __cdecl FUN_01021260(...);
};
struct il2c_vc0_s00bbcf00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00bbcf00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" int __cdecl FUN_00b3d350(...);
#define STANDIN_CPLANET_S00C8_30F0
#define STANDIN_PLANET_00C707E0
#define STANDIN_STARMAP_01044C60
#include "SPGonzago/StandInCallees.h"
extern "C" float __fastcall FUN_00c71d30(char* self, int edx_unused);
struct C_00dd8640_s00bbcf00 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00fbddb0_s00bbcf00 { void FUN_00fbddb0(float, float, unsigned int); };
struct C_00ffaa90_s00bbcf00 { void FUN_00ffaa90(unsigned int); };
// @ 0x00bbcf00
void TObj::FUN_00bbcf00(void* planet, float f2, float f3, int pTargetKey)
{
    int x4;
    int t1004, t1005;
    int t1023, t1028, t1031, t1035;
    float v_l4;
    float t1044;
    int t1046;
    int t1075;
    int t1087;
    t1004 = (int)planet;
    t1005 = *(int*)((char*)t1004 + 316);
    ((cPlanet_s00c8_30f0*)t1004)->FUN_00c70a00((float)((float)f2));
    ((cPlanet_s00c8_30f0*)t1004)->FUN_00c70a50((float)((float)f3));
    ((CPlanet*)t1004)->SetWaterScore((float)((float)((float (__fastcall*)(char*))&FUN_00c71d30)((char*)t1004)));
    t1023 = (int)SP::GetActivePlanet();
    if (t1004 == t1023) {
        t1023 = (int)GetUniverseContext();
        if (t1023 == 0) {
            t1028 = (int)FUN_00b3d350();
            t1031 = *(int*)((char*)t1028 + 36);
            if (t1031 != 0) {
                t1035 = (int)((il2c_vc0_s00bbcf00*)t1031)->s4();
                if (t1035 != 0) {
                    v_l4 = (float)((float)((cPlanetLike*)t1035)->CurrentRatio());
                    t1044 = (float)f3 - (float)(0.8f);
                    *(float*)&(x4) = (float)t1044;
                    t1046 = (int)&f2;
                    if (!((float)f2 > t1044)) {
                        t1046 = (int)&x4;
                    }
                    ((C_00fbddb0_s00bbcf00*)t1035)->FUN_00fbddb0((float)(*(float*)t1046), (float)((float)f3), (unsigned int)pTargetKey);
                    if ((unsigned char)((int)((cPlanet_s00c8_30f0*)t1004)->FUN_00c70a70()) == (unsigned char)0) {
                        ((cPlanet_s00c8_30f0*)t1004)->FUN_00c70aa0((float)(*(float*)((char*)t1035 + 1536)));
                    }
                    if (!(v_l4 == ((float)((cPlanetLike*)t1035)->CurrentRatio()))) {
                        ((il2c_vc1_s00bbcf00*)(int)SP::MessageServer())->s5(73394578, 0, 0);
                    }
                }
                t1075 = (int)((CPlanet*)((CPlanet*)t1004))->FUN_00c71e30();
                if (t1075 != 0) {
                    if ((unsigned char)((int)cEmpireIsPlayerCurrentStar((cEmpire*)t1075)) != (unsigned char)0) {
                        if (((int)((TerraformingManager*)(int)this)->PlanetTerraformDist((void *)t1005)) > 0) {
                            t1087 = (int)SP::GetPlayerEmpireID();
                            ((C_00ffaa90_s00bbcf00*)((int)((SP::cGameNounManager*)((int)SpaceGameGet()))->GetAvatar()))->FUN_00ffaa90((unsigned int)t1087);
                            ((C_00dd8640_s00bbcf00*)((int)SP::EventLog()))->FUN_00dd8640((unsigned int)((-997763258)), (unsigned int)320511828, (unsigned int)0, (unsigned int)0, (unsigned int)1, (unsigned int)0);
                            ((S_00c70de0*)t1004)->m((void *)1);
                        }
                    }
                }
            }
            t1023 = (int)SP::SpaceGfx();
            if (t1023 != 0) {
                ((TObj*)(int)SP::SpaceGfx())->F_01034880();
            }
        }
    }
    return;
}

// @ 0x010659c0
uint32_t convertStarMapButtonToFilter(volatile uint32_t id)
{
    bool known = true;
    uint32_t filter = 0;
    switch (id)
    {
    case 0x2e1b6f8: filter = 0; break;
    case 0x2e1b708: filter = 1; break;
    case 0x2e1cbd7: filter = 2; break;
    case 0x2e1b73c: filter = 3; break;
    case 0x2e1b72c: filter = 4; break;
    case 0x2e1b720: filter = 5; break;
    default: known = false; break;
    }
    if (!known)
        filter = id;
    return filter;
}

// @ 0x01065a50
#pragma intrinsic(cos, sin)
void BuildBakeOffset(float radius, float angle, float* out)
{
    if ((gBakePhaseInit & 1) == 0)
    {
        gBakePhase = gBakePhaseSpeed * 0.0055555557f;
        gBakePhaseInit |= 1;
    }
    float s = radius * 0.05f;
    float a = gBakePhase * angle;
    out[2] = 0.0f;
    out[0] = -(float)(cos(a) * s);
    out[1] = -(float)(sin(a) * s);
}

// @ 0x01065ab0
void cSPUISpace::ShowBakeTimeSplash_01065ab0()
{
    void* w = mpGlobalUI->FindWindowByID(0x54fc370);
    if (w != 0)
        ((Tc2ii)VTS(w, 0x7c))(w, 1, 1);
    void* srv = SP::MessageServer();
    ((Tc3iii)VTS(srv, 0x14))(srv, 0x604d856, 0, 0);
}

// @ 0x01065af0
void cSPUISpace::HideBakeTimeSplash_01065af0()
{
    void* w = mpGlobalUI->FindWindowByID(0x54fc370);
    if (w != 0)
        ((Tc2ii)VTS(w, 0x7c))(w, 1, 0);
    void* srv = SP::MessageServer();
    ((Tc3iii)VTS(srv, 0x14))(srv, 0x604d85d, 0, 0);
}

// @ 0x01065b30
bool cSPUISpace::IsBakeSplashShown_01065b30()
{
    bool shown = false;
    void* w = mpGlobalUI->FindWindowByID(0x54fc370);
    if (w != 0)
        shown = (((TcRi)VTS(w, 0x28))(w) & 1);
    return shown;
}

// @ 0x01065b60
void __stdcall HideStarPlanet_01065b60(void* layout, uint32_t n)
{
    if (n < 5)
    {
        void* w = ((CLayout*)layout)->FindWindowByID((int)((n + 0x684bc0) * 16), 1);
        if (w != 0)
            return ((Tc2ii)VTS(w, 0x7c))(w, 1, 0);
    }
}

// @ 0x01065ba0
__declspec(noinline) int CTerrainIconOwner::GetTerrainIcon_01065ba0(int n)
{
    int max = ((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(0);
    if (n > max)
        return m544;

    if (((CTM*)::SP::TerraformingManager())->A_bbcda0(n, 0))
        return m554;

    if (((CTM*)::SP::TerraformingManager())->B_bbce00(n, 0))
        return m550;

    if (n != 1)
    {
        if (!((CTM*)::SP::TerraformingManager())->A_bbcda0(n - 1, 0))
            return m548;
    }
    return m54c;
}

// @ 0x01065c30
void SPUISpace::ShowCameraControls(int param)
{
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x4cab570)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x4cab571)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x4cab56e)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x4cab56f)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x5cab570)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x5cab571)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x5cab56e)->SetShown(1, param);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x5cab56f)->SetShown(1, param);
}

struct R_s01065d20 {
    static int __cdecl FUN_0067cac0(...);
};
struct il2c_vc0_s01065d20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
// @ 0x01065d20
__declspec(noinline) void T5d20::f()
{
    int t1016, t1024, t1034, t1043;
    int t1002 = (int)this;
    if (((int)((il2c_vc0_s01065d20*)(int)SP::ConfigManager())->s12(82482891)) != 0) {
        int t1012 = mState;
        switch ((unsigned int)(t1012)) {
          case 7:
            break;
          default:
            return;
          case 0:
            mState = 1;
            ((cUIHints*)(((int)R_s01065d20::FUN_0067cac0())))->TriggerHint(1136756103);
            return;
          case 1:
            mState = 2;
            ((cUIHints*)(((int)R_s01065d20::FUN_0067cac0())))->TriggerHint(422637598);
            return;
          case 2:
            mState = 3;
            return;
          case 3:
            mState = 4;
            return;
          case 4:
            mState = 5;
            ((cUIHints*)(((int)R_s01065d20::FUN_0067cac0())))->TriggerHint((unsigned int)(-108273480));
            return;
          case 5:
            mState = 6;
            return;
          case 6:
            mState = 7;
            ((cUIHints*)(((int)R_s01065d20::FUN_0067cac0())))->TriggerHint((unsigned int)(-465605699));
            return;
        }
    }
    mState = 8;
}

// @ 0x01065e20
__declspec(noinline) bool T5d20::isStateSpecial()
{
    int x = mState;
    if (x != 1 && x != 2 && x != 5 && x != 7) return false;
    return true;
}

// @ 0x01065e40
__declspec(noinline) void T5d20::reset()
{
    mState = 8;
    ((cUIHints*)FUN_0067cac0())->UnTriggerHint(0x43c18587, true);
    ((cUIHints*)FUN_0067cac0())->UnTriggerHint(0x1930f01e, true);
    ((cUIHints*)FUN_0067cac0())->UnTriggerHint(0xf98be0b8, true);
    ((cUIHints*)FUN_0067cac0())->UnTriggerHint(0xe43f6bbd, true);
}

// @ 0x01065ea0
void SPUISpace::ShowToolChargeBar()
{
    Win* w = ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x341ba47);
    if (w) w->SetShown(1, 1);
}

// @ 0x01065ed0
void SPUISpace::HideToolChargeBar()
{
    Win* w = ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x341ba47);
    if (w) w->SetShown(1, 0);
}

struct cProfileKeys_s0106_5f00 { char mPad000[0x504]; EA::ResourceMan::Key mKey; };   // a species profile, up to its key (+0x504)
// @ 0x01065f00
__declspec(noinline) EA::ResourceMan::Key FUN_01065f00(void* planet)
{
    EA::ResourceMan::Key key;
    switch (((::TechLevelView*)planet)->GetRecordType()) {
    case 5: {
        ::SP::cEmpire* const pEmpire = (::SP::cEmpire*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(
            (uint)((::SP::cGameNounManager*)((cPlanet_s0106_5c30*)planet)->Project())->GetAvatar());
        if (!((::cEmpire*)pEmpire)->FUN_00c30910() && pEmpire != ::SP::GetPlayerEmpire())
            return *(const EA::ResourceMan::Key*)&kUnscannableSpeciesKey;
    }
    case 2:
    case 4: {
        const cProfileKeys_s0106_5f00* const pProfile = (const cProfileKeys_s0106_5f00*)
            ((cSpeciesMgr*)::SP::GetSpeciesManagerInstance())->GetProfile(*(const Key*)((::cPlanetModel_s00b8_d190*)planet)->FUN_00b8e090());
        if (pProfile) {
            key = pProfile->mKey;
            key.mType = 0x2f7d0004;
        }
    }
    }
    return key;
}

struct UfoInventory {                       // the player's ship: health, energy and the combatant part
    char   pad0[0x508];
    Inv508 mCombatant;                      // +0x508
    char   pad50c[0x540 - 0x50c];
    float  mHealth;                         // +0x540
    char   pad544[0x7f4 - 0x544];
    float  mEnergy;                         // +0x7f4
    float  mMaxEnergy;                      // +0x7f8
    bool   FUN_00c372c0() { return ((bool (__thiscall*)(void*))&::FUN_00c372c0)(this); }                  // 0x00c372c0 low health
    bool   FUN_00c37300() { return ((bool (__thiscall*)(void*))&::FUN_00c37300)(this); }                  // 0x00c37300 low energy
};
namespace EA { namespace Locale { int SetNumberString(__int64 value, wchar_t* out, int size); } }  // 0x00881ae0
// @ 0x01065fe0
__declspec(noinline) void SPUISpace::UpdateGlobal()
{
    UfoInventory* inventory = (UfoInventory*)((SimSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory();
    float currentHealth = inventory->mHealth;
    ((GlobalUI_s0106_5c30*)mGlobalUI)->SetProgress(0x1c404ac, currentHealth / inventory->mCombatant.Get());
    int health = SseCeilToInt(inventory->mHealth);
    EA::UTFWin::IWindow* text = ((::cSPUILayout*)((LayoutHolder*)mGlobalUI)->GetBuffer())->FindWindowByID(0x4d039a8, true);
    if (text) {
        wchar_t number[32];
        EA::Locale::SetNumberString(health, number, 32);
        text->SetText(number);
    }
    bool lowHealth = inventory->FUN_00c372c0();
    ((GlobalUI_s0107_4bb0*)mGlobalUI)->FindWindowByID(0x6396b68)->SetFlag(2, lowHealth);
    ((GlobalUI_s0106_5c30*)mGlobalUI)->SetProgress(0x5481520, inventory->mEnergy / inventory->mMaxEnergy);
    bool lowEnergy = inventory->FUN_00c37300();
    ((GlobalUI_s0107_4bb0*)mGlobalUI)->FindWindowByID(0x6396b78)->SetFlag(2, lowEnergy);
}

// @ 0x01066120
__declspec(noinline) void* T6120::f(uint id)
{
    void* r = 0;
    Win* w = ((GlobalUI_s0106_5c30*)mGlobal)->FindWindowByID(id);
    if (w) r = FUN_01077b40_s0106_5c30(w);
    return r;
}

// @ 0x01066150
__declspec(noinline) int __stdcall FUN_01066150(int x)
{
    if ((uint)(x + 0x50000000) <= 0xf) return x + 0x10;
    return 0;
}

// @ 0x01066180
void FUN_01066180(void* p, float f)
{
    VtP* vp = (VtP*)p;
    VtS* s = (VtS*)vp->v10();
    s->v74(1.0f, 1.0f);
    vp->v14(0);
    if (f > 0.0f) {
        float* r = s->v38();
        if (f < r[2] - r[0])
            s->v74(f, 1.0f);
    }
    vp->v14(1);
}

// @ 0x01066200
void SPUISpace::ToggleStarmapFilters(int param)
{
    Win* w = ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x2e1ad08);
    if (w) w->SetShown(1, param);
}

// @ 0x01066230
__declspec(noinline) void SPUISpace::FUN_01066230(char param)
{
    Win* w = ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(0x5d646c8);
    uint flag;
    ((char*)&flag)[0] = 0;
    void* planet = (void*)GetActivePlanet_s0106_5c30();
    if (planet) {
        bool k2 = ((cPlanet_s0106_5c30*)planet)->GetToolMode() > 1;
        int ctx = GetUniverseContext();
        bool b1 = ctx == 2 || (GetUniverseContext() == 1 && (*(char*)((char*)((SimSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory() + 0x74c) == 0));
        if (k2 && !b1) {
            ((char*)&flag)[0] = 1;
            if (param != 0)
                ((char*)&flag)[0] = 0;
        } else {
            ((char*)&flag)[0] = 0;
        }
    }
    w->SetShown(2, (int)flag);
}

// @ 0x01066310
void __stdcall FUN_01066310(int* src)
{
    void* p = operator new[](0x18, "Simulator", 0, 0, (const char*)&kEastlAllocFile, 0xd1);
    int* d = (int*)p;
    if (d) { d[0]=src[0]; d[1]=src[1]; d[2]=src[2]; d[3]=src[3]; d[4]=src[4]; }
    d[5] = 0;
}

static inline RwVector3 Scaled_s0106_6390(const RwVector3& v, float scale)
{
    RwVector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
static inline RwVector3 Sum_s0106_6390(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}

// @ 0x01066390
// Screen distance between a point and the point scale units from it along the camera's axis, at most a quarter of the window's height.
float FUN_01066390(float* pPoint, float scale)
{
    const SP::cViewer* const pViewer = (SP::cViewer*)((AppObj*)SP::App())->GetViewer();
    cSPVector3 axis;
    pViewer->GetCameraLocationInfo(0, 0, &axis, 0);
    const cSPVector3 moved = Sum_s0106_6390(*(const RwVector3*)pPoint, Scaled_s0106_6390(axis, scale));
    float x1, y1, x2, y2;
    FUN_00e50750(pPoint, &x1, &y1);
    FUN_00e50750((void*)&moved, &x2, &y2);
    const float dx = x2 - x1;
    const float dy = y2 - y1;
    float distance = dx * dx;
    distance += dy * dy;
    distance = sqrtf(distance);
    float area[4];
    const float limit = ((float*)GetMainWindowArea(area))[3] * 0.25f;
    if (distance > limit) distance = limit;
    return distance;
}

// @ 0x01066480
bool CmdDeleteCargo::OnState1()
{
    uint id = windowID;
    SPUISpace* space = (SPUISpace*)pSpace;
    void* pc = 0;
    void* w = ((::GlobalUI*)space->mGlobalUI)->FindWindowByID((void*)id);
    if (w) pc = FUN_01077b40_s0106_5c30(w);
    void* old = pItem;
    if (pc != old) {
        if (pc) ((IRefCounted*)pc)->AddRef();
        pItem = pc;
        if (old) ((IRefCounted*)old)->Release();
    }
    extern const char g_15b9268[];
    if (pItem) {
        if (FUN_00809db0(this, g_15b9268))
            state = 1;
        else
            state = 2;
        return state == 2;
    }
    state = 2;
    return true;
}

// @ 0x01066520
bool CmdDeleteCargo::OnState2()
{
    if (pItem && field0c == 0x5107b1a) {
        void* o = *(void**)((char*)pSpace + 0x238);
        ((Win*)o)->v78((uint)pItem);
    }
    Win* w = ((GlobalUI_s0106_5c30*)((SPUISpace*)pSpace)->mGlobalUI)->FindWindowByID(0xb2001000);
    if (w) w->SetShown(1, 0);
    return false;
}

// @ 0x01066570
__declspec(noinline) bool CmdDeleteCargo::Run()
{
    char r = 1;
    for (;;) {
        switch (state) {
        case 0:
            r = OnState1();
            break;
        case 1:
            if (field0c == 0x1510d07) return true;
            state = 2;
            break;
        case 2:
            OnState2();
            return false;
        default:
            return true;
        }
        if (r == 0) return true;
    }
}

// @ 0x010665c0
__declspec(noinline) CmdCtor* CmdCtor::init(SPUISpace* space, uint windowID)
{
    int zero = 0;
    CmdCtor* p = this;
    p->mVtbl = (void*)g_149c1f0;
    p->mpItem08 = 0;
    // Retain the native store order without qualifying the other fields.
    *(SPUISpace* volatile*)&p->mpSpace14 = space;
    p->mWindowID10 = windowID;
    p->mDialogResult0c = 0x1510d07;
    p->mState18 = zero;
    return p;
}

// @ 0x010665f0
void __stdcall FUN_010665f0(int unused)
{
    (void)unused;
    ((::SP::cGameTimeManager*)::SP::GameTimeManager())->IncPauseGate(0x4bf38a9);
}

// @ 0x01066610
void T6610::set(int a, int b)
{
    (void)a;
    ((::SP::cGameTimeManager*)::SP::GameTimeManager())->DecPauseGate(0x4bf38a9);
    mField = b;
}

// @ 0x01066630
void FUN_01066630(float* p1, float* p2, float* p3)
{
    if ((gDegreesPerRadianInitFlags & 1) == 0) {
        gDegreesPerRadian = g_180 / gSpaceUIPi;
        gDegreesPerRadianInitFlags |= 1;
    }
    double x = p1[0];
    double y = p1[1];
    *p2 = (float)(sqrt(y * y + x * x) * gPolarRadiusScale);
    *p3 = (float)(atan2(y, x) + gSpaceUIPi) * gDegreesPerRadian;
}

// @ 0x010666a0
__declspec(noinline) void* FUN_010666a0()
{
    void* g = SpaceGameGet_s0106_5c30();
    if (g) return ((cSpaceGameObj*)g)->pSpace;
    return 0;
}

// @ 0x010666b0
__declspec(noinline) void SPUISpace::FUN_010666b0()
{    for (uint i = 0; i < 6; ++i) {
        Win* w = ((GlobalUI_s0106_5c30*)mGlobalUI)->FindWindowByID(g_ids149c178[i]);
        Win28* q = w ? (Win28*)((Winc*)w)->v3(0x8ed27e7a) : 0;
        if (((cPropView*)FUN_01046fc0())->Test(i)) {
            q->call28(4, 1);
        } else {
            q->call28(4, 0);
        }
    }}

struct C_0093b6c0_s01066720 { int FUN_0093b6c0(); };
// @ 0x01066720
static void FUN_01066720(int* key)
{
    struct Words3 { int m[3]; };
    int local[3];
    *(Words3*)local = *(Words3*)key;
    local[1] = 0x2f7d0004;
    void* layout;
    int game = (int)SpaceGameGet_s0106_5c30();
    do {
        if (game != 0) {
            int space = *(int*)((char*)game + 20);
            if (space != 0) {
                layout = (void*)((C_0093b6c0_s01066720*)*(int*)((char*)space + 548))->FUN_0093b6c0();
                break;
            }
        }
        layout = 0;
    } while (0);
    int w = (int)((cSPUILayout*)layout)->FindWindowByID(0xb0b00000, true);
    SetWindowImage((Win*)w, local, -1);
}

// Retail passes the key in EAX: the function is file-local, and this caller (not in retail) keeps it compiled.
void CallFUN_01066720(int* key) { FUN_01066720(key); }

// @ 0x01066780
__declspec(noinline) bool SpaceZoom::FUN_01066780(int unused, InputEvent* ev)
{
    (void)unused;
    if (mp258) {
        if (ev->key == 0x1b) {
            if (ev->flags == 1) {
                int id = ((EvObj*)ev->obj)->GetId();
                if (id == 0x7edb1e8) {
                    void* z = mZoomBegin[0];
                    if (z) { ((TextZoomName*)z)->Activate(0); return true; }
                } else if (id == 0x7edb1e9) {
                    void* z = mZoomBegin[1];
                    if (z) { ((TextZoomName*)z)->Activate(0); return true; }
                } else if (id == 0x7edb1ea) {
                    void* z = mZoomBegin[2];
                    if (z) { ((TextZoomName*)z)->Activate(0); return true; }
                }
            }
        } else if (ev->key == 0x1c) {
            if (ev->flags == 1) {
                int id = ((EvObj*)ev->obj)->GetId();
                void* z;
                if (id == 0x7edb1e8) z = mZoomBegin[0];
                else if (id == 0x7edb1e9) z = mZoomBegin[1];
                else if (id == 0x7edb1ea) z = mZoomBegin[2];
                else return true;
                if (z) ((TextZoomName*)z)->Deactivate(0);
            }
        }
    }
    return true;
}

// @ 0x01066880
CmdObj* CmdObj::Ctor()
{
    BaseCtor();
    *(void**)this = (void*)g_149c230;
    m08 = 0;
    static_cast<void* volatile&>(mLayout) = 0;
    void* p = operator new[](0x18u, (const char*)kAllocNameUI, 0, 0, 0, 0);
    void* layout = p ? ((LayoutAlloc*)p)->Ctor() : 0;
    void* old = mLayout;
    if (layout != old) {
        if (layout) ((IRefCounted*)layout)->AddRef();
        mLayout = layout;
        if (old) ((IRefCounted*)old)->Release();
    }
    if (!((LayoutObj*)mLayout)->Init((const wchar_t*)g_149c200, 0x40464100, 1, (int)0xe9f70df9)) {
        ((LayoutObj*)mLayout)->Shutdown(1);
        if (mLayout) {
            void* o = mLayout;
            static_cast<void* volatile&>(mLayout) = 0;
            ((IRefCounted*)o)->Release();
        }
        return this;
    }
    Win* w = ((LayoutUI*)mLayout)->FindWindowByID(0x37ab944, 1);
    if (w) {
        void* g = SpaceGameGet_s0106_5c30();
        void** pv = (void**)((char*)g + 0x14);
        void** vt = *(void***)w;
        ((void (__thiscall*)(void*, void*))vt[0x104 / 4])(w, *pv);
        cString_s0106_5c30 s;
        s.Ctor(0xc0152a6d, 0x6565205, 0);
        SetTooltipText((UIWindowInterface*)w, (const wchar_t*)s.GetText(), (void*)-1, 1);
        s.Dtor();
    }
    ((cSPUILayout*)mLayout)->SetVisibility(0);
    return this;
}

struct il2c_vc0_s010669a0 {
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
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc1_s010669a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s010669a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_0149c230[];
struct C_008014b0_s010669a0 { void FUN_008014b0(); };
// @ 0x010669a0  (source in match/slices/s01065c30/s01065c30.cpp)
void CmdObj::Dtor()
{
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 12);
    *(int*)t1002 = (int)g_0149c230;
    if (t1003 != 0) {
        int t1005 = (int)((cSPUILayout*)t1003)->FindWindowByID(58374468, true);
        if (t1005 != 0) {
            int t1014 = (int)((int(__cdecl*)(...))&FUN_01002bd0)() + 20;
            ((il2c_vc0_s010669a0*)t1005)->s66(*(int*)t1014);
        }
        ((cSPUILayout*)*(int*)((char*)t1002 + 12))->Shutdown(true);
        int t1024 = *(int*)((char*)t1002 + 12);
        if (t1024 != 0) {
            *(int*)((char*)t1002 + 12) = 0;
            ((il2c_vc1_s010669a0*)t1024)->s2();
        }
    }
    int t1031 = *(int*)((char*)t1002 + 12);
    if (t1031 != 0) {
        ((il2c_vc2_s010669a0*)t1031)->s2();
    }
    ((C_008014b0_s010669a0*)t1002)->FUN_008014b0();
}

// @ 0x01066a10
void T6a10::hide()
{
    if (mWin) ((LayoutWindow*)mWin)->SetVisibility(0);
}

// The spatial interface of the selected object, at +0x34.
struct ISpatial_s0106_6a40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual bool IsVisible();                              // +0x58
    virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78();
    virtual bool GetScreenPosition(int a, float* out);     // +0x7c
};
struct SelectedObject_s0106_6a40 {
    char                pad00[0x34];
    ISpatial_s0106_6a40 mSpatial;                          // +0x34
    char                pad38[0x120 - 0x38];
    char                mCombatant[4];                     // +0x120
};
struct SpaceGame_s0106_6a40 { char pad00[0x28]; IObj* mpSelected; };   // +0x28
struct IWidget_s0106_6a40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60();
    virtual void SetLocation(float x, float y);            // +0x64
};
__forceinline void SetCursor_s0106_6a40(uint32_t id)
{
    ::cSPUICursorManager* cursor = (::cSPUICursorManager*)::SP::CursorManager();
    if (cursor != 0)
        cursor->SetLocalCursor(id);
}

// @ 0x01066a40
char SP::cSPUISpace_s0106_6a40::FUN_01066a40(int param)
{
    mTimer8 += (uint32_t)param;
    if (::FUN_00b5ca60((int*)SP::GonzagoSystem())) {
        if (mpLayout == 0 || !mpLayout->IsVisible()) {
            SetCursor_s0106_6a40(0x1002);
            return 0;
        }
        void* wm = SP::WindowManager();
        void* focus = (void*)((VFI)(*(void***)wm)[0x48 / 4])(wm, 1);
        if (mpLayout->FindWindowByID(0x37ab944, true) != focus) {
            mpLayout->SetVisibility(false);
            SetCursor_s0106_6a40(0x1002);
            return 0;
        }
        SetCursor_s0106_6a40(0x64e9c00);
    } else {
        const int mode = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
        if (mode == 1 || mode == 2 || FUN_01021080() != 0) {
            if (mpLayout != 0 && mpLayout->IsVisible())
                mpLayout->SetVisibility(false);
            SetCursor_s0106_6a40(0x1002);
            return 0;
        }
    }
    void* views = SP::GameViewManager();
    IObj* hover = (IObj*)((VFP)(*(void***)views)[0x30 / 4])(views);
    IObj* kind;
    SelectedObject_s0106_6a40* city;
    if (hover != 0) {
        kind = (IObj*)hover->Query(0x17f243b);
        if (kind != 0 && KindIsActive(kind))
            return 0;
        void* vehicle = hover->Query(0xb033b403);
        if (vehicle != 0 && *(int*)((char*)vehicle + 0x714) == 0)
            return 0;
    } else {
        kind = 0;
    }
    city = hover != 0 ? (SelectedObject_s0106_6a40*)hover->Query(0x1007ae63) : 0;
    if (city != 0 && mpLayout != 0) {
        const bool show = city->mSpatial.IsVisible() && ((::SP::cCombatant*)city->mCombatant)->GetDamageState() != 2 && !FUN_0102adf0(FUN_01021260());
        if (show) {
            if (!mpLayout->IsVisible())
                RecordEvent2(0xa47319c2, GetRecorderState());
            *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&((SpaceGame_s0106_6a40*)::SpaceGameGet())->mpSelected = (EA::UTFWinControls::IWinText*)city;
            mTimer8 = 0;
        }
        mpLayout->SetVisibility(show);
    }
    IWidget_s0106_6a40* marker = (IWidget_s0106_6a40*)mpLayout->FindWindowByID(0x68afc98, true);
    IObj*& slot = ((SpaceGame_s0106_6a40*)::SpaceGameGet())->mpSelected;
    SelectedObject_s0106_6a40* selected = slot != 0 ? (SelectedObject_s0106_6a40*)slot->Query(0x1007ae63) : 0;
    if (marker != 0 && selected != 0) {
        float position[2];
        if (selected->mSpatial.GetScreenPosition(0, position))
            marker->SetLocation(position[0], position[1]);
        else
            mpLayout->SetVisibility(false);
    }
    if (city == 0 && mpLayout != 0 && mpLayout->IsVisible() && mTimer8 > 0xbb8)
        mpLayout->SetVisibility(false);
    const bool friendly = FUN_01021080() == 0 && *((char*)((::SP::cGameNounManager*)::SpaceGameGet())->GetAvatar() + 0x14) != 0;
    if (FUN_00b187f0(city) || FUN_00b18810(kind) || FUN_00b187d0(kind) || FUN_00b18890(kind)) {
        if (friendly) {
            FUN_00b69930(kind, gF_13eb1bc, 0);
            return 1;
        }
        FUN_00b69990(kind);
    } else if (FUN_00b18870(kind)) {
        FUN_00b69990(kind);
    }
    return 1;
}

// @ 0x01066d60
void SP::cSPUISpace_s0106_6a40::FUN_01066d60()
{
    if (((GlobalUI_s0107_43a0*)mpGlobal)->IsVisible()) {
        if (gDAT_016e2234 != 0)
            ((VF0)(*(void***)gDAT_016e2234)[0x18 / 4])(gDAT_016e2234);
        void* m = SP::GonzagoSystem();
        ((VF1P)(*(void***)m)[0x40 / 4])(m, gDAT_016e2234);
        ((::GlobalUI*)mpGlobal)->SetVisibility((void*)0);
        ((::cSPUIEventLog*)::SP::EventLog())->SetVisibility(false);
        void* p = mp5c4;
        if (p != 0)
            ((VF1)(*(void***)p)[0xc0 / 4])(p, 0);
    }
}

// @ 0x01066dd0
void SP::cSPUISpace_s0106_6a40::FUN_01066dd0()
{
    if (!((GlobalUI_s0107_43a0*)mpGlobal)->IsVisible()) {
        void* m = SP::GonzagoSystem();
        ((VF2P)(*(void***)m)[0x38 / 4])(m, gDAT_016e2234, 1);
        ((::GlobalUI*)mpGlobal)->SetVisibility((void*)1);
        ((::cSPUIEventLog*)::SP::EventLog())->SetVisibility(true);
        void* p = mp5c4;
        if (p != 0)
            ((VF1)(*(void***)p)[0xc0 / 4])(p, 1);
    }
}

// @ 0x01066e30
void SP::cSPUISpace_s0106_6a40::ShowForTutorial(int step)
{
    float offset = 0.0f;
    // Only steps 0 and 1 are used; for any other value retail too reads these two without setting them.
    int   windowID;
    bool  visible;
    switch (step) {
    case 0:
        windowID = 0x30aa150;
        offset   = gF_13f9c6c;   // -100: move the window up
        visible  = true;
        break;
    case 1:
        windowID = 0x30aa150;
        offset   = gF_13ec4d0;   // 100: and back down
        visible  = false;
        break;
    }

    EA::UTFWin::IWindow* window = (EA::UTFWin::IWindow*)mpGlobal->FindWindowByID(windowID);
    if (window)
        window->AddRef();
    const EA::RectT<float>& current = window->GetArea();
    EA::RectT<float> area;
    area.mLeft   = current.mLeft;
    area.mTop    = current.mTop;
    area.mRight  = current.mRight;
    area.mBottom = current.mBottom;
    area.mTop    += offset;
    area.mBottom += offset;
    window->SetArea(area);
    mpGlobal->SetVisible(visible);
    window->Release();
}

#include "SP/MathUtilities.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);   // 0x00436ce0
// The angle a window is turned to: an axis and the angle round it.
struct WindowRotation {
    float x, y, z;
    float angle;
};
// A window area, copied component by component.
struct WindowArea {
    float left, top, right, bottom;
    WindowArea(const EA::RectT<float>& r) : left(r.mLeft), top(r.mTop), right(r.mRight), bottom(r.mBottom) {}
};
// Room for the animation that SPUICreateWindowAnimationTargetScale builds in place.
struct ScaleAnimationStorage {
    uint32_t mData[sizeof(cSPUIAnimator::cAnimation) / 4];
    ~ScaleAnimationStorage() { ((cSPUIAnimator::cAnimation*)this)->cSPUIAnimator::cAnimation::~cAnimation(); }
};
// The planet's simulation, as far as the bullseye reads it.
struct PlanetClimate {
    uint8_t pad_0000[0x1fd4];
    float   mAtmosphere;               // +0x1fd4
    float   mTemperature;              // +0x1fd8
};

// @ 0x01066f20
// Places the marker on the terraforming bullseye, lights the three terraforming rings and turns the
// arrow toward the way the planet's climate is moving.
__declspec(noinline) void SP::cSPUISpace_s0106_6a40::UpdateTerraformingBullseye()
{
    if (gNextSoundTime > ::SPUIHelpers::GetElapsedSeconds())
        return;

    const int terraformScore = ((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(0);
    EA::UTFWin::IWindow* bullseye = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0xa80a7e44);
    if (bullseye == 0)
        return;
    if (terraformScore == -1) {
        bullseye->SetFlag(1, false);
        return;
    }
    void* planet = ::SP::GetActivePlanet();
    if (planet == 0)
        return;
    EA::UTFWin::IWindow* marker = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0xa80a7e45);
    EA::UTFWin::IWindow* arrow  = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0x4d90456);
    if (marker == 0 || arrow == 0)
        return;

    {
        const WindowArea area       = bullseye->GetArea();
        const WindowArea markerArea = marker->GetArea();
        const WindowArea arrowArea  = arrow->GetPhysicalArea();

        const float targetScale = terraformScore > 0 ? 1.0f : gF_13ec4b0;
        if (targetScale != mF52c) {
            ScaleAnimationStorage anim;
            SPUICreateWindowAnimationTargetScale((AnimationInstance<WindowScaleAnimData>*)&anim, (IWindowMethods*)bullseye,
                                                 targetScale, ::SPUIHelpers::GetElapsedSeconds(), 1.0f, 0);
            mpAnimator->AddAnimation(&anim, bullseye, 0x5243cd6);
            mF52c = targetScale;
        }

        const float x = (area.right - area.left) * ((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore();
        const float y = (area.bottom - area.top) * (1.0f - ((::cPlanet_s00c8_30f0*)planet)->GetAtmosphereScore());
        marker->SetPosition(x - (markerArea.right - markerArea.left) * 0.5f, y - (markerArea.bottom - markerArea.top) * 0.5f);
        arrow->SetPosition(x - (arrowArea.right - arrowArea.left) * 0.5f, y - (arrowArea.bottom - arrowArea.top) * 0.5f);
    }

    EA::UTFWinControls::IWinButton* ring1 = (EA::UTFWinControls::IWinButton*)::FUN_005ca960(((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0x5233980));
    EA::UTFWinControls::IWinButton* ring2 = (EA::UTFWinControls::IWinButton*)::FUN_005ca960(((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0x52339a8));
    EA::UTFWinControls::IWinButton* ring3 = (EA::UTFWinControls::IWinButton*)::FUN_005ca960(((::GlobalUI*)mpGlobal)->FindWindowByID((void*)0x52339c0));
    ring1->SetButtonStateFlag(4, terraformScore > 0);
    ring2->SetButtonStateFlag(4, terraformScore > 1);
    ring3->SetButtonStateFlag(4, terraformScore > 2);
    ring1->AsIWindow()->SetShadeColor(((CTerrainIconOwner*)this)->GetTerrainIcon_01065ba0(1));
    ring2->AsIWindow()->SetShadeColor(((CTerrainIconOwner*)this)->GetTerrainIcon_01065ba0(2));
    ring3->AsIWindow()->SetShadeColor(((CTerrainIconOwner*)this)->GetTerrainIcon_01065ba0(3));

    const PlanetClimate* climate = (const PlanetClimate*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();   // 0x008414c0, folded
    {
        const cSPVector3 change(climate->mTemperature, -climate->mAtmosphere, 0.0f);
        const cSPVector3 axis(0.0f, 0.0f, 1.0f);
        const cSPVector3 up(0.0f, -1.0f, 0.0f);
        const float speed = sqrtf(change.x * change.x + change.y * change.y);
        if (speed > 0.0f) {
            arrow->SetFlag(1, true);
            float angle;
            {
                cSPVector3 direction;
                angle = SP::AngleBetweenNormalizedVectors(up, *Vector3_Normalize(&direction, &change), axis);
            }
            {
                WindowRotation rotation;
                rotation.x     = axis.x;
                rotation.y     = axis.y;
                rotation.z     = axis.z;
                rotation.angle = angle;
                SetWindowRotation((UIWindowInterface*)arrow, (const F4*)&rotation);
            }
            if (speed > gF_1486374)
                SetImageFromKey(arrow, gImg_15b93a8);
            else if (speed > gF_13ec434)
                SetImageFromKey(arrow, gImg_15b939c);
            else
                SetImageFromKey(arrow, gImg_15b9390);
        } else {
            arrow->SetFlag(1, false);
        }
    }
    marker->SetShadeColor((uint32_t)mpArr558[terraformScore]);
}

// @ 0x010673f0
__declspec(noinline) uint32_t SP::cSPUISpace_s0106_6a40::UpdateCaptureBarsVisibility(int param)
{
    uint32_t shown = 0;
    char active = ((CommManager_6a40*)::SP::GetCommManager())->IsActive();
    GameObject* planet = (GameObject*)(size_t)param;
    if (active == 0 && planet != 0 && planet->GetKind() == 5) {
        int   empireID = -1;
        float v        = ::FUN_00c8c7f0(planet, &empireID);
        if (empireID != -1 && ((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID) == 0) {
            ::c8b820(planet->FUN_00b8de30(), empireID);
        } else if (v > gF_1485378) {
            if (m5b4.mpMeter == 0) {
                CivBar* obj  = (CivBar*)operator new[](0x50, kAllocNameUI, 0, 0, 0, 0);
                m5b4 = obj ? obj->Ctor(0, 0x3ffb28c, 0x4d428c1, gW_CivConversionBar, 0x6722122) : 0;
                ((::cSPUIMeter*)m5b4.mpMeter)->SetTrackedObject((::ILink*)planet);
            }
            shown = 1;
        }
    }
    if (shown == 0 && m5b4.mpMeter != 0) {
        ((::cSPUIMeter*)m5b4.mpMeter)->Shutdown(1);
        if (m5b4.mpMeter != 0) {
            SPUIMeter* old = m5b4.mpMeter;
            m5b4.mpMeter = 0;
            ((VF0)(*(void***)old)[1])(old);
        }
    }
    return shown;
}

// @ 0x01067510
__declspec(noinline) int SP::cSPUISpace_s0106_6a40::UpdateCaptureBarsVisibility(CGameNounManager* mgr)
{
    int  count  = 0;
    bool haveUn = false;
    bool haveAc = false;
    char active = ((CommManager_6a40*)::SP::GetCommManager())->IsActive();
    void* sysMgr = ((::cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo();
    if (active == 0 && mgr != 0 && mgr->GetType() == 5) {
        void* player = mgr->mpPlayer;
        void* avatar = ((SP::cGameNounManager*)mgr)->GetAvatar();
        if (((SpaceTradeRouteManager*)sysMgr)->SystemHasTradeRouteWithPlayer(player, avatar) != 0) {
            if (m5ac.mpMeter == 0) {
                CivBar* obj  = (CivBar*)operator new[](0x50, kAllocNameUI, 0, 0, 0, 0);
                void*   made = obj ? obj->Ctor(2, 0x3ffb28c, 0x4d428c1, gW_CivConversionBar, 0x6722122) : 0;
                m5ac = made;
                ((::cSPUIMeter*)m5ac.mpMeter)->SetStart((uint32_t)mgr);
            }
            haveAc = true;
            count  = 1;
        }
        int   local = -1;
        float v     = FUN_00c8c5d0(mgr, &local);
        if (local != -1 && ((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(local) == 0) {
            FUN_00c8b820(mgr, (void*)(size_t)local);
        } else if (v > gF_1485378) {
            if (m5b0.mpMeter == 0) {
                CivBar* obj  = (CivBar*)operator new[](0x50, kAllocNameUI, 0, 0, 0, 0);
                void*   made = obj ? obj->Ctor(0, 0x3ffb28c, 0x4d428c1, gW_CivConversionBar, 0x6722122) : 0;
                m5b0 = made;
                ((::cSPUIMeter*)m5b0.mpMeter)->SetStart((uint32_t)mgr);
            }
            count++;
            haveUn = true;
        }
    }
    if (!haveAc && m5ac.mpMeter != 0) {
        ((::cSPUIMeter*)m5ac.mpMeter)->Shutdown(1);
        if (m5ac.mpMeter != 0) {
            SPUIMeter* old = m5ac.mpMeter;
            m5ac.mpMeter = 0;
            ((VF0)(*(void***)old)[1])(old);
        }
    }
    if (!haveUn && m5b0.mpMeter != 0) {
        ((::cSPUIMeter*)m5b0.mpMeter)->Shutdown(1);
        if (m5b0.mpMeter != 0) {
            SPUIMeter* old = m5b0.mpMeter;
            m5b0.mpMeter = 0;
            ((VF0)(*(void***)old)[1])(old);
        }
    }
    return count;
}

// @ 0x01067720
void SP::cSPUISpace_s0106_6a40::FUN_01067720(void* p, SPUIPos2 pos, char flag)
{    if (p == 0 || m5b4.mpMeter == 0)
        return;
    int   local = -1;
    float v     = ::FUN_00c8c7f0(p, &local);
    ((::cSPUILoyaltyMeter*)m5b4.mpMeter)->SetValue((int)v, local);
    if (flag != 0)
        ((::cSPUILoyaltyMeter*)m5b4.mpMeter)->PullToFront();
    float y = pos.y;
    SPUIMeter* meter = m5b4.mpMeter;
    _ReadWriteBarrier();
    pos.y = y;
    meter->SetPos(pos);}

// @ 0x010677b0
__declspec(noinline) void SP::cSPUISpace_s0106_6a40::FUN_010677b0(CGameNounManager* mgr, SPUIPos2 pos, char flag)
{
    if (mgr == 0)
        return;
    int n = 0;
    if (m5ac.mpMeter != 0) {
        void* sysMgr = ((::cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo();
        void* player = mgr->mpPlayer;
        void* avatar = ((SP::cGameNounManager*)mgr)->GetAvatar();
        float v      = ((SpaceTradeRouteManager*)sysMgr)->GetPlayerProgressOnTradeRoute(player, avatar);
        ((::cSPUILoyaltyMeter*)m5ac.mpMeter)->SetValue((int)v, -1);
        SPUIMeter* trade = m5ac.mpMeter;
        trade->SetPos(pos);
        if (flag != 0)
            ((::cSPUILoyaltyMeter*)m5ac.mpMeter)->PullToFront();
        n = 1;
    }
    if (m5b0.mpMeter != 0) {
        int   local = -1;
        float v     = FUN_00c8c5d0(mgr, &local);
        ((::cSPUILoyaltyMeter*)m5b0.mpMeter)->SetValue((int)v, local);
        if (flag != 0)
            ((::cSPUILoyaltyMeter*)m5b0.mpMeter)->PullToFront();
        pos.y += (float)n * gF_149c1a0;
        SPUIMeter* capture = m5b0.mpMeter;
        capture->SetPos(pos);
    }
}

// @ 0x010678e0
__declspec(noinline) void cSPUISpace_s0106_78e0::FUN_010678e0()
{
    static float sChargeCache = -2.0f;
    float v = kFloatNegOne;
    cGameNounManager* nm = (cGameNounManager*)SP::NounManager();
    void* civ = nm->GetPlayerCivilization();
    if (civ != 0)
        v = FUN_00c72030(civ);
    if (v != sChargeCache) {
        sChargeCache = v;
        void* win = mpGlobalUI->FindWindowByID(0xabcd1001);
        if (win != 0) {
            if (0.0f > sChargeCache) {
                cString str(0xc0152a6d, 0x4cac3d8, 0);
                SetTooltipText((UIWindowInterface*)win, (const wchar_t*)str.c_str(), (void*)-1, 1);
            } else {
                void* saved = ((cToolGate*)gTooltipGate)->FUN_00cfe780(civ);
                cString str(0xc0152a6d, 0x65f79f1, 0);
                SetTooltipText((UIWindowInterface*)win, (const wchar_t*)str.c_str(), (void*)-1, 1);
                ((cToolGate*)gTooltipGate)->FUN_00cfe780(saved);
            }
        }
    }
}

// @ 0x010679f0
__declspec(noinline) void cSPUISpace_s0106_78e0::FUN_010679f0()
{
    cSpaceGame* game = (cSpaceGame*)SP_SpaceGameGet();
    cGameData* tribe = ((cGameData*)((SP::cGameNounManager*)game)->GetPlayerTribe());
    if (tribe == 0) return;
    float t = tribe->FUN_00fe67b0();
    cProgressBar* bar = mpProgressBar;
    cLivingUniverse* lu = (cLivingUniverse*)SP_GetPlayerEmpire();
    void* e = lu->FUN_00c30cb0();
    bar->Update(t, e);
    u32 n = (u32)tribe->FUN_00fe42a0();
    u32 i = mProgressCount;
    if (i < n) {
        do {
            cUIWin* win = (cUIWin*)mpGlobalUI->FindWindowByID(i + 0x6161080);
            if (win != 0) {
                void* x = win->w0c(0x106f146);
                if (x != 0) {
                    VCallV1((char*)x + 0x20c, 0x14, 1);
                }
            }
            i = i + 1;
        } while (i < n);
        mProgressCount = n;
    }
}

struct IWindow_01067aa0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual const float* GetArea();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void SetSize(float w, float h);
};
struct Area_01067aa0 { float x1, y1, x2, y2; Area_01067aa0(const float* p) : x1(p[0]), y1(p[1]), x2(p[2]), y2(p[3]) {} float Width() const { return x2 - x1; } float Height() const { return y2 - y1; } };
// @ 0x01067aa0
void cSPUISpace_s0106_78e0::UpdateToolChargeBar(float f)
{
    const float charge = SseClamp(f, 0.15f, 1.0f);
    IWindow_01067aa0* w1 = (IWindow_01067aa0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x341ba47);
    IWindow_01067aa0* w2 = (IWindow_01067aa0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x341ba3b);
    if (w1 != 0 && w2 != 0) {
        const Area_01067aa0 r(w1->GetArea());
        w2->SetSize(r.Width() * charge, r.Height());
    }
}

struct il2c_vc0_s01067b60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
extern "C" unsigned char g_0145d1c4[];
struct C_00ae9390_s01067b60 { int FUN_00ae9390(); };
struct C_00aed2c0_s01067b60 { void FUN_00aed2c0(unsigned int, unsigned int); };
struct C_00e012b0_s01067b60 { int FUN_00e012b0(unsigned int); };
// @ 0x01067b60
__declspec(noinline) u8 cSPUISpace_s0106_78e0::FUN_01067b60()
{
    int t1002, t1006, t1007, t1010;
    unsigned char t5;
    int t1015;
    int t1031, t1038, t1039;
    int t1058, t1062, t1066, t1067, t1068, t1074;
    bool t1078;
    t1002 = (int)this;
    t1006 = *(int*)((char*)((int(__cdecl*)(...))&FUN_01002bd0)() + 80);
    t1007 = 0;
    if (t1006 != 0) {
        do {
            t1010 = *(signed char*)((char*)(t1006 & 15) + (int)g_0145d1c4);
            t1006 = (unsigned int)t1006 >> 4;
            t1007 = t1007 + t1010;
        } while (t1006 != 0);
        if ((unsigned int)t1007 > (unsigned int)0) {
            t1078 = true;
            return (u8)((bool)t1078);
        }
    }
    t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(int)((SP::cGameTimeManager* (__thiscall*)(int))&SP::GameTimeManager)(t1007) + 72) & (unsigned char)1);
    if (t5 == (unsigned char)0) {
        t1015 = (int)((C_00e012b0_s01067b60*)(*(int*)&mpGlobalUI))->FUN_00e012b0((unsigned int)97954344);
        if (t1015 != 0) {
            if ((unsigned char)((unsigned char)((int)((il2c_vc0_s01067b60*)t1015)->s10()) & (unsigned char)2) != (unsigned char)0) {
                ((int(__cdecl*)(...))&FUN_01021260)();
                t1031 = (int)((int(__cdecl*)(...))&FUN_01002bd0)() + 24;
                if ((unsigned char)((int)((cSubObj_s0107_5500*)*(int*)t1031)->FUN_01075500()) == (unsigned char)0) {
                    t1039 = (int)((cUIMissionCardPanel*)(((int)((int(__cdecl*)(...))&FUN_00b3d3f0)())))->ShouldShow(0);
                    if ((unsigned char)t1039 == (unsigned char)0) {
                        if ((unsigned char)((int)((C_00ae9390_s01067b60*)(int)SP::GetCommManager())->FUN_00ae9390()) != (unsigned char)0) {
                            ((Ns00ae9490::CommManager*)(int)SP::GetCommManager())->CloseCommEvent();
                            return (u8)((bool)true);
                        }
                        t1058 = (int)((int(__cdecl*)(...))&FUN_01021260)();
                        t1062 = 0;
                        if (t1058 != 0) {
                            t1062 = (int)((CPlanet*)((CPlanet*)t1058))->FUN_00c71e30();
                        }
                        t1066 = *(int*)((char*)t1058 + 316);
                        t1067 = *(int*)((char*)t1062 + 132);
                        t1068 = (int)((cStarRecordRef_s00ce_6950*)t1066)->GetCommContext();
                        ((C_00aed2c0_s01067b60*)(((int)SP::GetCommManager())))->FUN_00aed2c0((unsigned int)t1067, (unsigned int)t1068);
                    }
                }
            }
        }
    }
    t1078 = true;
    return (u8)((bool)t1078);
}

float g_zero_1477fbc = 200.0f;   // 0x01477fbc 0.0f
struct IWinArea_01067c50 {     // the window's area rectangle (vtable +0x38)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual float* GetArea();
};

// @ 0x01067c50
void cSPUISpace_s0106_78e0::SetToolTip(void* a1, void* a2, const void* a3, void* a4, void* a5)
{
    float zero = g_zero_1477fbc;
    cLayoutHolder* h = mpLayoutHolder;
    void* w1 = h->FindWindowByID(0x44ead4f, 1);
    h = mpLayoutHolder;
    void* w2 = h->FindWindowByID(0x7064a982, 1);
    h = mpLayoutHolder;
    void* w3 = h->FindWindowByID(0x9064a9b3, 1);
    h = mpLayoutHolder;
    void* w4 = h->FindWindowByID(0x6550c98, 1);
    if (w1 != 0 && w2 != 0 && w3 != 0 && w4 != 0) {
        if (a5 != 0) {
            VCallV2(w1, 0x7c, 1, 1);
            SetImageFromKey(w1, a5);
        } else {
            VCallV2(w1, 0x7c, 1, 0);
        }
        float gap = g_zero_1477fbc;
        if (a2 != 0) {
            VCallV2(w2, 0x7c, 1, 1);
            VCallV1(w2, 0x80, (u32)a2);
            void* x = FUN_005994b0(w2);
            if (x != 0) {
                FUN_01066180(x, 0.0f);
                float* r = ((IWinArea_01067c50*)w2)->GetArea();
                float width = r[2] - r[0];
                const float* pick = &width;          // max(width, 0), picked by address
                if (!(width > g_zero_1477fbc))
                    pick = &zero;
                gap = *pick;
            }
        } else {
            VCallV2(w2, 0x7c, 1, 0);
        }
        if (a3 != 0) {
            VCallV2(w3, 0x7c, 1, 1);
            VCallV1(w3, 0x80, (u32)a3);
            void* x = FUN_005994b0(w3);
            if (x != 0) FUN_01066180(x, gap);
        } else {
            VCallV2(w3, 0x7c, 1, 0);
        }
        if (a4 != 0) {
            VCallV2(w4, 0x7c, 1, 1);
            VCallV1(w4, 0x80, (u32)a4);
            void* x = FUN_005994b0(w4);
            if (x != 0) FUN_01066180(x, gap);
        } else {
            VCallV2(w4, 0x7c, 1, 0);
        }
        mpLayoutHolder->FUN_00e369f0();
        mpLayoutHolder->FUN_00e365a0((u32)a1);
    }
}

struct il2c_S3_s01067e70 { int m[3]; };
extern "C" unsigned char g_016e0d08[];
struct C_004df550_s01067e70 { int FUN_004df550(unsigned int); };
struct C_006b55c0_s01067e70 { int FUN_006b55c0(); };
struct C_01067c50_s01067e70 { int FUN_01067c50(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x01067e70
void cSPUISpace_s0106_78e0::FUN_01067e70(void* p1, Key* key)
{
    int t1004 = (int)this;
    int t1009 = (int)((C_004df550_s01067e70*)((int)SP::GetSpeciesManagerInstance()))->FUN_004df550((unsigned int)key);
    if (t1009 != 0) {
        int v_l12[3];
        *(il2c_S3_s01067e70*)((int*)&v_l12 + 0) = *(il2c_S3_s01067e70*)(char*)key;
        int t1015 = (int)(*(int*)g_016e0d08);
        (v_l12[1]) = 796721156;
        *(int*)((char*)t1015 + 20) = 0;
        *(int*)((char*)t1015 + 36) = t1009;
        int t1017 = *(int*)((char*)t1009 + 1308);
        t1009 = (int)((C_01067c50_s01067e70*)t1004)->FUN_01067c50((unsigned int)p1, (unsigned int)t1017, (unsigned int)((int)((C_006b55c0_s01067e70*)(((int)(t1004 + 1144))))->FUN_006b55c0()), (unsigned int)0, (unsigned int)(((int)((int)&v_l12))));
    }
}

// 0x01067ef0: not byte-exact; the byte-exact version is the lifted one in match/slices/s01067ef0/s01067ef0.cpp
Blk28* cSPUISpace_s0106_78e0::FUN_01067ef0(u32 id)
{
    int count = (int)(mpListEnd - mpListBegin);
    for (int i = 0; i < count; ++i) {
        Blk28* e = &mpListBegin[i];
        if (e->mpRef != 0) {
            if (VCallU32(e->mpRef, 0x1c) == id) return e;
        }
    }
    return 0;
}

struct cModalWin_7f60 : public EA::UTFWin::Window {
    void FUN_00812d80(u32 on);
};

// @ 0x01067f60
__declspec(noinline) void cSPUISpace_s0106_78e0::FUN_01067f60(u32 on)
{
    u32 flag = *(volatile u32*)&on;
    cGameInputManager* gim = (cGameInputManager*)SP::GameInputManager();
    if ((u8)flag) gim->m110 = gim->m110 + 1;
    else          gim->m110 = gim->m110 - 1;
    void* wm = SP::WindowManager();
    EA::UTFWin::IWindow* v = (EA::UTFWin::IWindow*)((cUIWin*)wm)->w04();
    cModalWin_7f60* mw = static_cast<cModalWin_7f60*>(v);
    if (mw != 0) {
        mw->FUN_00812d80(flag);
    }
    FUN_01066230(flag);
}

struct R_s01067fb0 {
    static int __cdecl FUN_010212a0(...);
};
struct il2c_vc0_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc4_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s01067fb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct C_00e012b0_s01067fb0 { int FUN_00e012b0(unsigned int); };
// @ 0x01067fb0
__declspec(noinline) u8 SP::cSPUISpace_s0107_27e0::ToggleSlotsUI()
{
    int v_l4;
    int t1016;
    unsigned char t15;
    bool t1045;
    int t1053, t21;
    int t1005 = (int)this;
    int t1007 = (int)((C_00e012b0_s01067fb0*)(*(int*)&mpGlobalUI))->FUN_00e012b0(70621010);
    if (t1007 != 0) {
        t1016 = ((int)((il2c_vc0_s01067fb0*)t1007)->s3((int)((-1898807686))));
    } else {
        t1016 = 0;
    }
    int t1022 = ((int)((C_00e012b0_s01067fb0*)(*(int*)&mpGlobalUI))->FUN_00e012b0(1490662368));
    int t1027 = ((int)((C_00e012b0_s01067fb0*)(*(int*)&mpGlobalUI))->FUN_00e012b0(86780232));
    do {
        if ((unsigned char)((unsigned char)((int)((il2c_vc1_s01067fb0*)t1016)->s8()) & (unsigned char)4) != (unsigned char)0) {
            t15 = (unsigned char)((unsigned char)((int)((il2c_vc3_s01067fb0*)((int)((il2c_vc2_s01067fb0*)t1016)->s4()))->s10()) & (unsigned char)2);
            if (t15 != 0) {
                t1045 = true;
                break;
            }
        }
        t1045 = false;
    } while (0);
    *(unsigned char*)&(v_l4) = (unsigned char)t1045;
    ((il2c_vc4_s01067fb0*)t1022)->s31(1, v_l4);
    t1053 = (int)SP::GetActivePlanetRecord();
    if (t1053 == 0 || (t21 = (int)(*(int*)((char*)t1053 + 44) & 2048), *(unsigned char*)&(v_l4) = 1, t21 == 0)) {
        *(unsigned char*)&(v_l4) = 0;
    }
    ((il2c_vc5_s01067fb0*)t1027)->s31(1, v_l4);
    return (u8)(t1045);
}

struct il2c_vc0_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc4_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s01068080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct C_006b55c0_s01068080 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00806de0(...);
struct C_00e012b0_s01068080 { int FUN_00e012b0(unsigned int); };
// @ 0x01068080
__declspec(noinline) u8 SP::cSPUISpace_s0107_27e0::ToggleMinimapUI()
{
    int v_l4;
    int t1016;
    bool t1040;
    int t1007 = (int)((C_00e012b0_s01068080*)(*(int*)&mpGlobalUI))->FUN_00e012b0(90349889);
    if (t1007 != 0) {
        t1016 = ((int)((il2c_vc0_s01068080*)t1007)->s3((int)((-1898807686))));
    } else {
        t1016 = 0;
    }
    int t1022 = ((int)((C_00e012b0_s01068080*)(*(int*)&mpGlobalUI))->FUN_00e012b0(55350847));
    do {
        if ((unsigned char)((unsigned char)((int)((il2c_vc1_s01068080*)t1016)->s8()) & (unsigned char)4) != (unsigned char)0) {
            unsigned char t13 = (unsigned char)((unsigned char)((int)((il2c_vc3_s01068080*)((int)((il2c_vc2_s01068080*)t1016)->s4()))->s10()) & (unsigned char)1);
            if (t13 != 0) {
                t1040 = true;
                break;
            }
        }
        t1040 = false;
    } while (0);
    *(unsigned char*)&(v_l4) = (unsigned char)t1040;
    ((il2c_vc4_s01068080*)t1022)->s31(2, v_l4);
    int t1048 = (int)this + 528;
    if (t1040 == 0) {
        t1048 = (int)this + 508;
    }
    int t1049 = (int)((C_006b55c0_s01068080*)t1048)->FUN_006b55c0();
    FUN_00806de0((unsigned int)((int)((il2c_vc5_s01068080*)t1016)->s4()), t1049, (unsigned int)((-1)), 1);
    return (u8)(t1040);
}

struct il2c_vc0_s01068140 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s01068140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s01068140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s01068140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct C_006b55c0_s01068140 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00806de0(...);
struct C_00e012b0_s01068140 { int FUN_00e012b0(unsigned int); };
// @ 0x01068140
__declspec(noinline) u8 SP::cSPUISpace_s0107_27e0::UpdateStarMapFilters()
{
    int v_l4;
    int t1016;
    int t1007 = (int)((C_00e012b0_s01068140*)(*(int*)&mpGlobalUI))->FUN_00e012b0(1161753905);
    if (t1007 != 0) {
        t1016 = ((int)((il2c_vc0_s01068140*)t1007)->s3((int)((-1898807686))));
    } else {
        t1016 = 0;
    }
    int t1022 = ((int)((C_00e012b0_s01068140*)(*(int*)&mpGlobalUI))->FUN_00e012b0(97790704));
    unsigned char t1032 = (unsigned char)((unsigned char)((unsigned int)((int)((il2c_vc1_s01068140*)t1016)->s8()) >> 2) & (unsigned char)1);
    *(unsigned char*)&(v_l4) = (unsigned char)t1032;
    ((il2c_vc2_s01068140*)t1022)->s31(2, v_l4);
    int t1038 = (int)this + 528;
    if (t1032 == 0) {
        t1038 = (int)this + 508;
    }
    int t1039 = (int)((C_006b55c0_s01068140*)t1038)->FUN_006b55c0();
    FUN_00806de0((unsigned int)((int)((il2c_vc3_s01068140*)t1016)->s4()), t1039, (unsigned int)((-1)), 1);
    return (u8)((unsigned char)(unsigned char)t1032);
}

// @ 0x010681e0
void cSPUISpace_s0106_78e0::FUN_010681e0(int a, int b)
{
    if (a > 0 && b < a) {
        ((cWin61c*)mpWindow61c)->FUN_00e31030(kIconTableA[a], 0x622c8b6, 1, 0);
        return;
    }
    ((cWin61c*)mpWindow61c)->FUN_00e31030(kIconTableB[b], 0x622c8b6, 1, 0);
}

struct il2c_vc0_s01068230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc1_s01068230 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc2_s01068230 { virtual void s0(); virtual int s1(); };
// @ 0x01068230
__declspec(noinline) int cSPUISpace_s0106_78e0::FUN_01068230()
{
    int self = (int)this;
    int handle = *(int*)((char*)self + 1468);
    int result = (int)::GetSystemAT();
    if (result != 0) {
        result = (unsigned char)((il2c_vc0_s01068230*)result)->s10(handle);
        if ((unsigned char)result != 0) {
            result = ((int (__cdecl*)(int, int))&PostSoundMessage)(*(int*)((char*)self + 1468), 1);
        }
    }
    int tool = *(int*)((char*)self + 1472);
    if (tool != 0) {
        result = ((il2c_vc1_s01068230*)tool)->s3(0);
        int current = *(int*)((char*)self + 1472);
        if (current != 0) {
            *(int*)((char*)self + 1472) = 0;
            return ((il2c_vc2_s01068230*)current)->s1();
        }
    }
    return result;
}

// @ 0x010682a0
void cSPUISpace_s0106_78e0::FUN_010682a0(u32 id)
{
    if (mpPosse == 0) return;
    void* item = mpPosse->FindItem(id);
    if (item == 0) return;
    VCallV2(mpPosse, 0xa8, (u32)item, 1);
    cPosse* p = mpPosse;
    if (((p->m0a8 - p->m0a4) & 0xfffffff8) == 0) {
        return ((FnV1)((*(void***)p)[0xc0 / 4]))(p, 0);
    }
}

// @ 0x01068300
void cSPUISpace_s0106_78e0::FUN_01068300()
{
    cPosse* p = mpPosse;
    if (p != 0 && ((p->m0a8 - p->m0a4) & 0xfffffff8) != 0) {
        VCallV1(p, 0xc0, 1);
    }
}

// @ 0x01068330
void cSPUISpace_s0106_78e0::FUN_01068330()
{
    if (mpPosse != 0) VCallV1(mpPosse, 0xc0, 0);
}

// @ 0x01068350
__declspec(noinline) bool cSPUISpace_s0106_78e0::FUN_01068350()
{
    if (mpLayout) {
        void* w = mpLayout->FindWindowByID(0x755f180, 1);
        if (w != 0) return (((cUIWin*)w)->w28() & 1) != 0;
    }
    return false;
}

// @ 0x01068450
Blk28* Blk28::CopyCtor(const Blk28& src)
{
    RefObj* r = src.mpRef;
    mpRef = r;
    if (r != 0) r->AddRef();
    m04 = src.m04;
    m08 = src.m08;
    m0c = src.m0c;
    m10 = src.m10;
    m14 = src.m14;
    m18 = src.m18;
    m1c = src.m1c;
    m20 = src.m20;
    m24 = src.m24;
    return this;
}

struct Blk28Iterator { Blk28* ptr; };

// @ 0x010684b0
Blk28** FUN_010684b0(Blk28** out, Blk28Iterator begin, Blk28Iterator end, Blk28* dst)
{
    *out = dst;
    while (begin.ptr != end.ptr) {
        Blk28* src = begin.ptr;
        Blk28* d = *out;
        if (d != 0) {
            RefObj* r = src->mpRef;
            d->mpRef = r;
            if (r != 0) r->AddRef();
            d->m04 = src->m04;
            d->m08 = src->m08;
            d->m0c = src->m0c;
            d->m10 = src->m10;
            d->m14 = src->m14;
            d->m18 = src->m18;
            d->m1c = src->m1c;
            d->m20 = src->m20;
            d->m24 = src->m24;
        }
        *out = *out + 1;
        ++begin.ptr;
    }
    return out;
}

struct RefObjPtr_01068530 {
    RefObj* mpObject;
    RefObjPtr_01068530(const RefObjPtr_01068530& other) : mpObject(other.mpObject)
    {
        if (mpObject != 0)
            mpObject->AddRef();
    }
};
struct Blk28Info_01068530 {
    ObjRel* m08; u32 m0c; u32 m10; u32 m14; u32 m18; u8 m1c; u32 m20; u32 m24;
    Blk28Info_01068530(const Blk28Info_01068530& o) : m08(o.m08), m0c(o.m0c), m10(o.m10), m14(o.m14), m18(o.m18), m1c(o.m1c), m20(o.m20), m24(o.m24) {}
};
struct Blk28Value_01068530 {
    RefObjPtr_01068530 mpRef;
    u32     m04;
    Blk28Info_01068530 mInfo;   // +0x08

    void* operator new(size_t, void* where) { return where; }
    void operator delete(void*, void*) {}
};

// @ 0x01068530
void FUN_01068530(Blk28* dst, u32 count, const Blk28* src)
{
    Blk28Value_01068530* first = (Blk28Value_01068530*)dst;
    const Blk28Value_01068530& value = *(const Blk28Value_01068530*)src;
    for (; count > 0; --count, ++first)
        new (first) Blk28Value_01068530(value);
}

// @ 0x010685a0
Blk28& Blk28::operator=(const Blk28& src)
{
    RefObj* n = src.mpRef;
    RefObj* o = mpRef;
    if (n != o) {
        if (n != 0) n->AddRef();
        mpRef = n;
        if (o != 0) o->Release();
    }
    m04 = src.m04;
    m08 = src.m08;
    m0c = src.m0c;
    m10 = src.m10;
    m14 = src.m14;
    m18 = src.m18;
    m1c = src.m1c;
    m20 = src.m20;
    m24 = src.m24;
    return *this;
}

// @ 0x01068610
__declspec(noinline) Blk28* FUN_01068610(Blk28* begin, Blk28* end, Blk28* dst)
{
    if (begin != end) {
        do {
            if (dst != 0) {
                RefObj* r = begin->mpRef;
                dst->mpRef = r;
                if (r != 0) r->AddRef();
                dst->m04 = begin->m04;
                dst->m08 = begin->m08;
                dst->m0c = begin->m0c;
                dst->m10 = begin->m10;
                dst->m14 = begin->m14;
                dst->m18 = begin->m18;
                dst->m1c = begin->m1c;
                dst->m20 = begin->m20;
                dst->m24 = begin->m24;
            }
            begin = begin + 1;
            dst = dst + 1;
        } while (begin != end);
    }
    return dst;
}

struct il2c_vc0_s01068710 {
    virtual void s0();
};
struct il2c_vc1_s01068710 {
    virtual void s0(); virtual void s1();
};
// @ 0x01068710
__declspec(noinline) Blk28* FUN_01068710(Blk28* begin, Blk28* end, Blk28* dst)
{
    int t1029;
    if ((*(int*)&end) != (int)begin) {
        do {
            (*(int*)&end) = (int)((*(int*)&end) - 40);
            int t1006 = *(int*)((char*)((*(int*)&end)));
            (*(int*)&dst) = (int)((*(int*)&dst) - 40);
            int t1007 = *(int*)((char*)((*(int*)&dst)));
            if (t1006 != t1007) {
                if (t1006 != 0) {
                    ((il2c_vc0_s01068710*)t1006)->s0();
                }
                *(int*)((char*)((*(int*)&dst))) = t1006;
                if (t1007 != 0) {
                    ((il2c_vc1_s01068710*)t1007)->s1();
                }
            }
            *(int*)((char*)((*(int*)&dst)) + 4) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 4))));
            *(int*)((char*)((*(int*)&dst)) + 8) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 8))));
            *(int*)((char*)((*(int*)&dst)) + 12) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 12))));
            *(int*)((char*)((*(int*)&dst)) + 16) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 16))));
            *(int*)((char*)((*(int*)&dst)) + 20) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 20))));
            *(int*)((char*)((*(int*)&dst)) + 24) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 24))));
            *(unsigned char*)((char*)((*(int*)&dst)) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((*(int*)&end)) + 28))));
            *(int*)((char*)((*(int*)&dst)) + 32) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 32))));
            *(int*)((char*)((*(int*)&dst)) + 36) = (int)(((int)(*(int*)((char*)((*(int*)&end)) + 36))));
        } while ((*(int*)&end) != (int)begin);
    }
    return (Blk28*)((int)((*(int*)&dst)));
}

// @ 0x010687a0
void FUN_010687a0()
{
    cGameTimeManager* tm = (cGameTimeManager*)SP::GameTimeManager();
    ((SP::cGameTimeManager*)tm)->DecPauseGate(0x4bf38a7);
    cSpaceGame* g = (cSpaceGame*)SP_SpaceGameGet();
    cSimThing* p = g ? g->m14 : 0;
    ((T5d20*)p)->f();
}

// @ 0x010687d0
Blk28* Blk28::Destroy(u8 flags)
{
    ObjRel* o = m08;
    if (o != 0) o->Release();
    if (flags & 1) operator delete[](this);
    return this;
}

struct ObjV_01068800 {   // the object whose two strings fill the windows
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void FillLate(EaString16* out);     // +0xb8
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void FillEarly(EaString16* out);    // +0xc8
};

// @ 0x01068800
void __stdcall FUN_01068800(EA::UTFWin::IWindow* layout, u32 index, void* obj, u32 unused)
{
    EA::UTFWin::IWindow* pFrame = layout->GetChild((index + 0x1c2245) << 4, true);
    pFrame->SetFlag(1, true);

    index <<= 4;
    EA::UTFWin::IWindow* pLateText = layout->GetChild(index + 0x1c22451, true);

    EaString16 sEarly;
    EaString16 sLate;
    sLate.mpBegin = (u32)gEmptyString16;
    sLate.mpEnd = (u32)gEmptyString16;
    sLate.mpCap = (u32)gEmptyString16 + 2;
    ((ObjV_01068800*)obj)->FillLate(&sLate);
    pLateText->SetText((const wchar_t*)sLate.mpBegin);

    EA::UTFWin::IWindow* pEarlyText = layout->GetChild(index + 0x1c22452, true);
    if (pEarlyText != 0) {
        sEarly.mpBegin = (u32)gEmptyString16;
        sEarly.mpEnd = (u32)gEmptyString16;
        sEarly.mpCap = (u32)gEmptyString16 + 2;
        ((ObjV_01068800*)obj)->FillEarly(&sEarly);
        pEarlyText->SetText((const wchar_t*)sEarly.mpBegin);
        if ((s32)((sEarly.mpCap - sEarly.mpBegin) & 0xfffffffeu) > 2 && sEarly.mpBegin != 0)
            operator delete[]((void*)sEarly.mpBegin);
    }

    EA::UTFWin::IWindow* pImage = layout->GetChild(index + 0x1c22454, true);
    if (pImage != 0) {
        void* key = ((Obj3*)obj)->FUN_c45ca0(&sEarly);
        SP_SetImageFromKey(pImage, key);
        u32 v = (u32)((::SP::cSPMissionManager*)::SP::GetMissionManager())->FUN_00febf80(obj);
        pImage->SetShadeColor(v);
    }

    if ((s32)((sLate.mpCap - sLate.mpBegin) & 0xfffffffeu) > 2 && sLate.mpBegin != 0)
        operator delete[]((void*)sLate.mpBegin);
}

struct SimCivObject_c7; struct WorldObject_c7;
bool SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag);   // 0x00c70150
struct cPlanetEco { Key* GetCommodityKey(); };                   // 0x00b8dad0
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };    // 0x00ecdba0
namespace {
// What the star panel asks a planet's record.
struct StarPanelPlanet : SP::cPlanetRecord {
    bool IsHidden() { return ((::cPlanetInfo*)this)->IsHidden(); }
    bool HasSpice() { return ((::Slot_s00b8_dac0*)this)->FUN_b8dac0(); }
    int  GetTechLevel() { return ((::TechLevelView*)this)->GetRecordType(); }
    const Key& GetSpeciesKey() { return *(const Key*)((::cPlanetModel_s00b8_d190*)this)->FUN_00b8e090(); }
    void GetSpiceKey(KeyData* pKey) { ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8dd60((cKey3*)pKey); }
    const wchar_t* GetNameText() { return ((const eastl::wide_string*)((::AvatarNameObj_s00ec_dba0*)this)->GetName())->c_str(); }
};
}

// Fills row `index` (0..4) of the star panel with a planet's icon, tech level, species, name and spice.
// False when the row does not exist or the planet is not shown.
// @ 0x01068970
bool cSPUISpace::DisplayStarPlanet(const cSPUILayout* pLayout, uint32_t index, SP::cPlanetRecord* pRecord)
{
    using EA::UTFWin::IWindow;

    if (index >= 5)
        return false;
    StarPanelPlanet* const pPlanet = (StarPanelPlanet*)pRecord;
    if (pPlanet->IsHidden())
        return false;

    int kind;
    u32 color;
    switch (pPlanet->type) {
    case SP::kSPBarren:
    case SP::kSPTerrestrial1:
    case SP::kSPTerrestrial2:
    case SP::kSPTerrestrial3:
        kind = 1;
        if (((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(pPlanet) > 0)
            color = 0xff7dd244;
        else if (pPlanet->temperatureScore > 0.75f)
            color = 0xffd42727;
        else if (pPlanet->temperatureScore < 0.25f)
            color = 0xff21a5e7;
        else
            color = 0xffffffff;
        if (pPlanet->HasSpice())
            kind = 2;
        break;
    case SP::kSPAsteroidBelt:
    case SP::kSPGasGiant:
        return false;
    default:
        return false;
    }

    IWindow* const pRow = pLayout->FindWindowByID((index + 0x684bc0) << 4, true);
    if (!pRow)
        return false;
    pRow->SetFlag(1, true);

    const u32 base = index << 4;
    IWindow* const pIcon2 = pLayout->FindWindowByID(base + 0x684bc01, true);
    IWindow* const pIcon1 = pLayout->FindWindowByID(base + 0x684bc02, true);
    IWindow* const pIcon0 = pLayout->FindWindowByID(base + 0x684bc03, true);
    IWindow* const pSpice = pLayout->FindWindowByID(base + 0x684bc07, true);
    pIcon2->SetFlag(1, false);
    pIcon1->SetFlag(1, false);
    pIcon0->SetFlag(1, false);
    pSpice->SetFlag(1, false);

    IWindow* pIcon = 0;
    switch (kind) {
    case 0: pIcon = pIcon0; break;
    case 1: pIcon = pIcon1; break;
    case 2: pIcon = pIcon2; break;
    }
    pIcon->SetFlag(1, true);
    pIcon->SetShadeColor(color);

    IWindow* const pTech = pLayout->FindWindowByID(base + 0x684bc05, true);
    const bool bHasTech = pPlanet->GetTechLevel() > 0;
    pTech->SetFlag(1, bHasTech);
    if (GetPlayerHomePlanet() == pPlanet)
        SetImageFromKey(pTech, gImg_15b9124);
    else if (::SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)pPlanet, (WorldObject_c7*)SP::GetPlayerEmpire(), 0))
        SetImageFromKey(pTech, gImg_15b9118);
    else if (bHasTech)
        SetImageFromKey(pTech, ::FUN_00e2eba0((cSimNoun*)pPlanet));

    void* const pProfile = pPlanet->GetTechLevel() > 1
        ? ((cSpeciesMgr*)::SP::GetSpeciesManagerInstance())->GetProfile(pPlanet->GetSpeciesKey()) : 0;
    IWindow* const pThumbnail = pLayout->FindWindowByID(base + 0x684bc04, true);
    IWindow* const pName = pLayout->FindWindowByID(base + 0x684bc06, true);
    if (!pProfile) {
        pThumbnail->SetFlag(1, false);
    } else {
        SetImageFromKey(pThumbnail, &FUN_01065f00(pPlanet));
        pThumbnail->SetFlag(1, true);
    }
    pName->SetText(pPlanet->GetNameText());
    pName->SetFlag(1, true);

    const bool& bInhabited = pPlanet->GetTechLevel() > 0;
    if (bInhabited) {
        KeyData spice;
        pPlanet->GetSpiceKey(&spice);
        if (spice.mInstance != 0x6334d0ad && spice.mInstance != 0x4f3d572f) {
            EA::AutoRefCount<SP::cPropertyList> pProperties;
            u32 spiceColor = 0;
            SP::PropertyManager()->GetPropertyList(*(const u32*)((::cPlanetEco*)pPlanet)->GetCommodityKey(), 0x34d97fa,
                (SP::cPropertyList**)((::AutoRefCount*)&pProperties)->AsPPTypeParam());
            if (SP::GetPropertyAsUint32(pProperties, 0x58cbb75, &spiceColor)) {
                const u32& opaqueColor = spiceColor | 0xff000000;
                pSpice->SetShadeColor(opaqueColor);
                pSpice->SetFlag(1, true);
            }
        }
    }
    return true;
}

KeyData gTfIconKeysA3Set[6] = {
    { 0x43a14104, 0x2f7d0004, 0x0354663b },
    { 0x37e69342, 0x2f7d0004, 0x0354663b },
    { 0x44e88c0a, 0x2f7d0004, 0x0354663b },
    { 0x3ae69789, 0x2f7d0004, 0x0354663b },
    { 0xfa3cf402, 0x2f7d0004, 0x0354663b },
    { 0xf2e2daca, 0x00000000, 0x00000000 }
};
KeyData gTfIconKeysA3Clear[6] = {
    { 0xb9edd3f5, 0x2f7d0004, 0x0354663b },
    { 0x04b963bb, 0x2f7d0004, 0x0354663b },
    { 0x13c214a9, 0x2f7d0004, 0x0354663b },
    { 0x01b95f70, 0x2f7d0004, 0x0354663b },
    { 0x9419a411, 0x2f7d0004, 0x0354663b },
    { 0x2a476f57, 0x00000000, 0x00000000 }
};
KeyData gTfIconKeysNoTarget[3] = {
    { 0x10db7a01, 0x2f7d0004, 0x0354663b },
    { 0xbb3430a7, 0x2f7d0004, 0x0354663b },
    { 0x10db7a01, 0x2f7d0004, 0x0354663b }
};
KeyData gTfIconKeysA4Set[3] = {
    { 0x02532494, 0x2f7d0004, 0x0354663b },
    { 0x9f9b8e72, 0x2f7d0004, 0x0354663b },
    { 0x9f9b8e72, 0x2f7d0004, 0x0354663b }
};

struct S4_01068d30;
struct S1_01068d30 {
    S4_01068d30* f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
    unsigned char f_1c;
};
struct S2_01068d30 {
    int f_0;
    int f_4;
    int f_8;
};
struct S4_01068d30 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
};
struct S5_01068d30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
    virtual void v8(); virtual void v9();
    virtual void v10(int, int);
};
// @ 0x01068d30
void cSPUISpace_s0106_78e0::FUN_01068d30(int arg1, int arg2, S2_01068d30* arg3, int arg4, int arg5, int arg6)
{
    S1_01068d30* obj1 = (S1_01068d30*)((int (__thiscall*)(void*, int))&::FUN_01067ef0)(this, arg1);
    if (obj1 != 0) {
        S4_01068d30* obj2 = obj1->f_0;
        if (obj2 != 0) {
            S5_01068d30* obj3 = (S5_01068d30*)obj2->v3(-1898807686);
            obj1->f_4 = arg3->f_0;
            obj1->f_8 = arg3->f_4;
            obj1->f_c = arg3->f_8;
            if ((unsigned char)arg5 != 0) {
                if ((unsigned char)arg2 == 0) {
                    if (obj1->f_18 != 2) {
                        obj3->v7(1);
                        SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA4Set[0], 0);
                        SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA4Set[1], 2);
                        SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA4Set[2], 3);
                    }
                    obj1->f_18 = 2;
                    return;
                }
            }
            if ((unsigned char)arg2 == 0) {
                if (arg3->f_0 != (int)gNullKey.a || !(arg3->f_4 == (int)gNullKey.b && arg3->f_8 == (int)gNullKey.c)) {
                    if (obj1->f_18 != 0 || obj1->f_1c != (unsigned char)arg4) {
                        obj3->v7(2);
                        if ((unsigned char)arg4 == 0) {
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[0], 0);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[1], 2);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[2], 3);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[3], 4);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[4], 6);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Clear[5], 7);
                        } else {
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[0], 0);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[1], 2);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[2], 3);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[3], 4);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[4], 6);
                            SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysA3Set[5], 7);
                        }
                    }
                    obj3->v10(4, arg6);
                    obj2->v36();
                    obj1->f_1c = arg4;
                    obj1->f_18 = 0;
                    return;
                }
            }
            if (arg3->f_0 == (int)gNullKey.a) {
                if (arg3->f_4 == (int)gNullKey.b) {
                    if (arg3->f_8 == (int)gNullKey.c) {
                        if ((unsigned char)arg2 == 0) {
                            if (obj1->f_18 != 3) {
                                obj3->v7(1);
                                SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysNoTarget[0], 0);
                                SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysNoTarget[1], 2);
                                SetWindowIconFromResource((IWin*)obj2, &gTfIconKeysNoTarget[2], 3);
                            }
                            obj1->f_18 = 3;
                            obj1->f_1c = 0;
                            return;
                        }
                    }
                }
            }
            obj1->f_18 = 1;
            obj1->f_1c = 0;
        }
    }
}

// @ 0x01068f70
__declspec(noinline) void Space::FUN_01068f70()
{
    void* prop = 0;
    void* out;
    void* pm = SP::PropertyManager();
    if (prop != 0) {
        void* old = prop;
        prop = 0;
        ((FnV)(*(void***)old)[4 / 4])(old);
    }
    ((Fn3P)(*(void***)pm)[0x2c / 4])(pm, 0xddb63e53, 0x2ae0c7e, &prop);

    TF_LOAD(mVal544, 0x680fae3);
    TF_LOAD(mVal548, 0x680fae4);
    TF_LOAD(mVal54C, 0x680fae5);
    TF_LOAD(mVal550, 0x680fae6);
    TF_LOAD(mVal554, 0x680fae7);
    TF_LOAD(mVal558, 0x680fb1b);
    TF_LOAD(mVal55C, 0x680fb1c);
    TF_LOAD(mVal560, 0x680fb1d);
    TF_LOAD(mVal564, 0x680fb1e);

    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
}

extern "C" unsigned char g_0147f51c[];
extern "C" bool __cdecl FUN_008074a0(int a4);                                  // 0x008074a0
UIWindowInterface* SPUIHelpers_CreateRolloverFrame(const wchar_t* layoutName, float a, float b, float c, float d,
                                                   UIWindowInterface** ppFrame, char e, int f, float g, unsigned int id);   // 0x008093b0
struct S1_010691e0;
typedef S1_010691e0* (::cPlanet_s00c5_8920::*NameFn_00c707e0)();
struct S17_010691e0;
struct S18_010691e0;
struct S2_010691e0;
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc2_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc15_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc21_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc24_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc28_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc29_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual int s54(int);
};
struct il2c_vc34_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc37_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc44_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc47_s010691e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};

struct S1_010691e0 {
    int f_0;
};
struct S2_010691e0 {
    virtual void v0();
    virtual int v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual int v31(int, int);
};
struct S3_010691e0 {
    virtual void v0();
    virtual void v1();
};
struct S4_010691e0 {
    char pad_0[1416];
    int f_588;
    char pad_58c[4];
    int f_590;
    char pad_594[4];
    S17_010691e0* f_598;
    S18_010691e0* f_59c;
};
struct S5_010691e0 {
    char pad_0[8];
    int f_8;
    int f_c;
};
struct S6_010691e0 {
    int f_0;
};
struct S7_010691e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
};
struct S13_010691e0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S16_010691e0 {
    virtual void v0();
    virtual int v1();
};
struct S17_010691e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S18_010691e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(int);
    virtual void v25(float, float);
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual int v60(int, int);
};
// @ 0x010691e0
void SP::cSPUISpace_s0106_91e0::UpdateStarRollover()
{
    S4_010691e0* self = (S4_010691e0*)this;
    int r1 = ((::Ns00ae8390::Host*)::SP::GetCommManager())->FUN_00ae9390();
    S2_010691e0* obj1 = 0;
    if ((unsigned char)r1 == 0) {
        if (!((::cUIMissionCardPanel*)::SP::MissionUI())->ShouldShow((uint32_t)obj1)) {
            if (!::FUN_00b5ca60((int*)::SP::GonzagoSystem())) {
                int n1 = *(int*)((char*)::SP::TribeRelationshipManager() + 0x2c);
                if (n1 != 1) {
                    if (n1 != 2) {
                        if (((il2c_vc0_s010691e0*)::SP::WindowManager())->s33() == 0) {
                            int n2;
                            S2_010691e0* obj2 = (S2_010691e0*)self->f_59c->v60(29500673, 1);
                            int n3 = (int)obj2;
                            *(unsigned char*)&n2 = (int)obj1;
                            if (obj2 != obj1) {
                                S2_010691e0* obj3 = (S2_010691e0*)((::SP::cSimObject* (__thiscall*)(void*))&::SP::FUN_01036e20)(::SP::SpaceGfx());
                                int n4 = (int)obj3;
                                if (obj3 != obj1) {
                                    S5_010691e0* obj4 = (S5_010691e0*)((il2c_vc2_s010691e0*)Renderer_0067dd50())->s7();
                                    float f1 = obj4->f_8;
                                    float f2 = 1.0f;
                                    float f3 = f1 - f2;
                                    _ReadWriteBarrier();
                                    float f4 = (float)obj4->f_c - f2;
                                    int n5 = (int)obj3 + 212;
                                    S6_010691e0* obj5 = (S6_010691e0*)&self->f_588;
                                    *(unsigned char*)&n2 = 1;
                                    if (n5 != obj5->f_0) {
                                        int n6;
                                        float buf1[4];
                                        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)obj5 = (EA::UTFWinControls::IWinText*)n5;
                                        S7_010691e0* obj6 = (S7_010691e0*)self->f_59c->v60(109363232, 1);
                                        S7_010691e0* obj7 = (S7_010691e0*)self->f_59c->v60(29500697, 1);
                                        S7_010691e0* obj8 = (S7_010691e0*)self->f_59c->v60(80402776, 1);
                                        S7_010691e0* obj9 = (S7_010691e0*)self->f_59c->v60(29500696, 1);
                                        S7_010691e0* obj10 = (S7_010691e0*)self->f_59c->v60(98969384, 1);
                                        S7_010691e0* obj11 = (S7_010691e0*)self->f_59c->v60(103220792, 1);
                                        if (obj6 != 0) {
                                            obj6->v31(1, 0);
                                        }
                                        if (obj7 != 0) {
                                            obj7->v31(1, 0);
                                        }
                                        if (obj8 != 0) {
                                            obj8->v31(1, 0);
                                        }
                                        S7_010691e0* obj12 = obj9;
                                        if (obj12 != 0) {
                                            obj12->v31(1, 0);
                                        }
                                        S7_010691e0* obj13 = obj10;
                                        if (obj13 != 0) {
                                            obj13->v31(1, 0);
                                        }
                                        S7_010691e0* obj14 = obj11;
                                        if (obj14 != 0) {
                                            obj14->v31(1, 0);
                                        }
                                        S1_010691e0* obj15 = (((::cPlanet_s00c5_8920*)n4)->*reinterpret_cast<NameFn_00c707e0>(&::cPlanet_s00c5_8920::GetName))();
                                        ((il2c_vc15_s010691e0*)n3)->s32(obj15->f_0);
                                        S13_010691e0* obj16 = (S13_010691e0*)self->f_59c->v13();
                                        buf1[0] = obj16->f_0;
                                        float f5 = obj16->f_4;
                                        buf1[1] = f5;
                                        buf1[2] = obj16->f_8;
                                        buf1[3] = f5 + 26.0f;
                                        self->f_59c->v24((int)&buf1);
                                        self->f_59c->v25(0.0f, 0.0f);
                                        S6_010691e0* obj17 = (S6_010691e0*)&self->f_590;
                                        if (obj17->f_0 != 0) {
                                            if (self->f_59c->v4() != 0) {
                                                ((il2c_vc21_s010691e0*)self->f_59c->v4())->s55((int)self->f_59c);
                                            }
                                            if (self->f_598->v4() != 0) {
                                                ((il2c_vc24_s010691e0*)self->f_598->v4())->s55((int)self->f_598);
                                            }
                                            ::FUN_008074a0(obj17->f_0);
                                            if (obj17->f_0 != 0) {
                                                S3_010691e0* r1181 = (S3_010691e0*)obj17->f_0;
                                                obj17->f_0 = 0;
                                                if (r1181 != 0) {
                                                    r1181->v1();
                                                }
                                            }
                                        }
                                        float f6 = buf1[3] - buf1[1];
                                        AutoRefCount* obj18 = (AutoRefCount*)&n6;
                                        n6 = 0;
                                        *(float*)&n3 = f6;
                                        *(float*)&n4 = buf1[2] - buf1[0];
                                        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)obj17 = (EA::UTFWinControls::IWinText*)::SPUIHelpers_CreateRolloverFrame((const wchar_t*)g_0147f51c, f3, f4, *(float*)&n4, *(float*)&n3, (UIWindowInterface**)obj18->AsPPTypeParam(), 1, 1, 0.0f, -369684999);
                                        if (self->f_59c->v4() != 0) {
                                            ((il2c_vc28_s010691e0*)self->f_59c->v4())->s55((int)self->f_59c);
                                        }
                                        int r2 = ((il2c_vc29_s010691e0*)n6)->s54((int)self->f_59c);
                                        S16_010691e0* obj19 = (S16_010691e0*)n6;
                                        if (obj19 != 0) {
                                            int r3 = obj19->v1();
                                        }
                                        obj1 = 0;
                                    } else {
                                        ::UpdateRolloverFrameDefaultSize((UIWindowInterface*)self->f_590, f3, f4, 1, 0.0f);
                                    }
                                } else {
                                    if (self->f_588 != (int)obj1) {
                                        if (self->f_590 != (int)obj1) {
                                            if (self->f_59c->v4() != 0) {
                                                ((il2c_vc34_s010691e0*)self->f_59c->v4())->s55((int)self->f_59c);
                                            }
                                            if (self->f_598->v4() != 0) {
                                                ((il2c_vc37_s010691e0*)self->f_598->v4())->s55((int)self->f_598);
                                            }
                                            int r5 = ::FUN_008074a0(self->f_590);
                                            S2_010691e0* obj20 = (S2_010691e0*)self->f_590;
                                            if (obj20 != obj1) {
                                                self->f_590 = (int)obj1;
                                                int r6 = obj20->v1();
                                            }
                                            S2_010691e0* obj21 = (S2_010691e0*)self->f_588;
                                            if (obj21 != obj1) {
                                                self->f_588 = (int)obj1;
                                                int r7 = obj21->v1();
                                            }
                                        }
                                    }
                                    S2_010691e0* obj22 = (S2_010691e0*)self->f_588;
                                    if (obj22 != obj1) {
                                        self->f_588 = (int)obj1;
                                        int r8 = obj22->v1();
                                    }
                                }
                            }
                            S2_010691e0* obj23 = (S2_010691e0*)self->f_59c;
                            if (obj23 != obj1) {
                                int r9 = obj23->v31(1, n2);
                            }
                            return;
                        }
                    }
                }
            }
        }
    }
    self->f_59c->v31(1, (int)obj1);
    if (self->f_59c->v4() != 0) {
        ((il2c_vc44_s010691e0*)self->f_59c->v4())->s55((int)self->f_59c);
    }
    if (self->f_598->v4() != 0) {
        ((il2c_vc47_s010691e0*)self->f_598->v4())->s55((int)self->f_598);
    }
    int r10 = ::FUN_008074a0(self->f_590);
    S2_010691e0* obj24 = (S2_010691e0*)self->f_590;
    if (obj24 != obj1) {
        self->f_590 = (int)obj1;
        int r11 = obj24->v1();
    }
    S2_010691e0* obj25 = (S2_010691e0*)self->f_588;
    if (obj25 == obj1) {
        return;
    }
    self->f_588 = (int)obj1;
    obj25->v1();
}

extern "C" float g_016e2800;
extern "C" float g_016e2824;
extern "C" float g_016e2828;
extern "C" float g_016e282c;
struct il2c_fr0_s010697b0 {
    int v_l112[6];
    float v_l88;
    float v_l84;
    float v_l80;
    int v_l76[19];
};
struct il2c_vc1_s010697b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s010697b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s010697b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};

struct il2c_rl1_010697b0 { int p; __forceinline void f() { int q = p; if (q) { p = 0; ((il2c_vc3_s010697b0*)(q))->s1(); } } };
struct S1_010697b0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S2_010697b0 {
    char pad_0[52];
    il2c_vc1_s010697b0 f_34;
    char pad_38[1812];
    unsigned char f_74c;
};
struct S3_010697b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct S5_010697b0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int, int, int);
};
struct S6_010697b0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int);
    virtual void v3();
    virtual int v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(int, int, int);
};
// @ 0x010697b0
void SP::cSPUISpace_s0106_91e0::FUN_010697b0(SP::cCivData_s0106_91e0* pCiv)
{
    int arg1 = (int)pCiv;
    unsigned char t1079;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    il2c_fr0_s010697b0 fr0;
    int r1 = (int)::SP::SpaceGfx();
    r1 += 48;
    S3_010697b0* obj1 = (S3_010697b0*)*(int*)r1;
    if (arg1 != 0) {
        int r2 = ::FUN_01021240();
        if (arg1 == r2) {
            obj1->v3(0);
            *(int*)((char*)(int)::SP::SpaceGfx() + 0x38) = 0;
            return;
        }
        S1_010697b0* obj2 = (S1_010697b0*)&((const ::SP::cCivData*)arg1)->GetCities();
        if (((S2_010697b0*)((::SP::cSPSimulatorSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory())->f_74c == 1) {
            if (arg1 == *(int*)((char*)(int)::SP::SpaceGfx() + 0x38)) {
                return;
            }
            S1_010697b0* obj3 = (S1_010697b0*)&((const ::SP::cCivData*)r2)->GetCities();
            *(int*)&fr0.v_l112[0] = obj3->f_0;
            *(int*)&fr0.v_l112[1] = obj3->f_4;
            *(int*)&fr0.v_l112[2] = obj3->f_8;
            *(int*)((char*)(int)::SP::SpaceGfx() + 0x38) = arg1;
        } else {
            S1_010697b0* obj4 = (S1_010697b0*)(&((S2_010697b0*)((::SP::cSPSimulatorSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory())->f_34)->s11();
            *(int*)&fr0.v_l112[0] = obj4->f_0;
            *(int*)&fr0.v_l112[1] = obj4->f_4;
            *(int*)&fr0.v_l112[2] = obj4->f_8;
        }
        *(float*)&fr0.v_l112[3] = 0.2f;
        *(float*)&fr0.v_l112[4] = 0.67f;
        *(float*)&fr0.v_l112[5] = 0.05f;
        t1079 = ((::SP::cSPSimulatorPlayerUFO_s00ff_c230*)::SP::GetUFOSimulator())->CanReachStar((::ICiv*)arg1);
        t1087 = ((int (__thiscall*)(void*, int, int))&::FUN_00ffc4e0)(::SP::GetUFOSimulator(), r2, arg1);
        if (t1079 == (unsigned char)0 || (t1088 = (int)::SP::GetPlayerEmpire(), t1091 = (int)(t1088), t1092 = (int)((::cEmpire_s00c3_0cb0*)(t1091))->FUN_00c30cb0(), t1087 > t1092)) {
            fr0.v_l88 = 0.67f;
            float f1 = 0.05f;
            int n1 = *(int*)&fr0.v_l88;
            fr0.v_l84 = f1;
            float f2 = 0.1f;
            int n2 = *(int*)&fr0.v_l84;
            fr0.v_l80 = f2;
            int n3 = *(int*)&fr0.v_l80;
            *(int*)&fr0.v_l112[3] = n1;
            *(int*)&fr0.v_l112[4] = n2;
            *(int*)&fr0.v_l112[5] = n3;
        }
        obj1->v3(1);
        int r3 = (int)::SP::SpaceGfx();
        r3 += 148;
        S5_010697b0* obj5 = (S5_010697b0*)*(int*)r3;
        int r4 = (int)::SP::SpaceGfx();
        r4 += 48;
        ((il2c_rl1_010697b0*)((char*)r4 + 0))->f();
        obj5->v2(138464934, 0, r4);
        int r5 = (int)::SP::SpaceGfx();
        r5 += 48;
        S6_010697b0* obj6 = (S6_010697b0*)*(int*)r5;
        if ((unsigned char)obj6->v4() == 0) {
            obj6->v2(0);
        }
        *(unsigned short*)&fr0.v_l76[5] = 0;
        *(unsigned short*)((char*)&fr0.v_l76[5] + 2) = 0;
        *(float*)&fr0.v_l76[6] = g_016e2824;
        *(float*)&fr0.v_l76[7] = g_016e2828;
        *(float*)&fr0.v_l76[8] = g_016e282c;
        *(float*)&fr0.v_l76[9] = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&fr0.v_l76[10])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&g_016e2800);
        int n4 = *(int*)&fr0.v_l112[1];
        int n5 = *(int*)&fr0.v_l112[0];
        int n6 = *(int*)&fr0.v_l112[2];
        *(unsigned short*)&fr0.v_l76[5] = (unsigned short)*(int*)&fr0.v_l76[5] | 4;
        *(unsigned short*)((char*)&fr0.v_l76[5] + 2) = *(unsigned short*)((char*)&fr0.v_l76[5] + 2) + 1;
        il2c_vc7_s010697b0* rq1 = (il2c_vc7_s010697b0*)obj6;
        *(int*)&fr0.v_l76[6] = n5;
        *(int*)&fr0.v_l76[7] = n4;
        *(int*)&fr0.v_l76[8] = n6;
        rq1->s5((int)&fr0.v_l76[5]);
        *(int*)&fr0.v_l76[0] = 0;
        *(int*)&fr0.v_l76[1] = 0;
        *(int*)&fr0.v_l76[2] = 0;
        ((void (__cdecl*)(float*, void*, float, void*))&::SP::FUN_01043d10)((float*)&fr0.v_l112, obj2, 0.1f, &fr0.v_l76);
        int n7 = *(int*)&fr0.v_l76[0];
        obj6->v17(13, n7, (*(int*)&fr0.v_l76[1] - n7) >> 2);
        obj6->v17(5, (int)&fr0.v_l112[3], 3);
        int n8 = *(int*)&fr0.v_l76[0];
        if (n8 == 0) {
            return;
        }
        if (*(int*)((char*)n8 - 4) == 0) {
            return;
        }
        operator delete[]((void*)n8);
        return;
    }
    obj1->v3(1);
    *(int*)((char*)(int)::SP::SpaceGfx() + 0x38) = 0;
}

// @ 0x01069aa0
__declspec(noinline) void SP::cSPUISpace_s0106_91e0::FUN_01069aa0()
{
    Math::Rectangle area;
    ::SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    SPUIPos2 barPos(area.Width() * 0.5f + 5.0f, 13.0f);

    int nCaptureBars = UpdateCaptureBarsVisibility(SP::FUN_01021240());
    IWindow_s0106_91e0* pWindow = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x65680f8);
    if (!pWindow)
        return;

    pWindow->SetFlag(1, nCaptureBars > 0);
    int nRows = 0;
    bool bSeti = false;
    float fY = 10.0f;
    if (nCaptureBars > 0) {
        Math::Rectangle r = pWindow->GetArea();
        SPUIPos2 pos(area.Width() * 0.5f - r.Width() * 0.5f, 0.0f);
        pWindow->SetLocation(pos.x, pos.y);

        r = pWindow->GetArea();
        r.y2 = (float)nCaptureBars * 25.0f + 49.0f;
        pWindow->SetArea(r);

        ((SP::cSPUISpace_s0106_6a40*)this)->FUN_010677b0((CGameNounManager*)SP::FUN_01021240(), barPos, false);

        IWindow_s0106_91e0* pBar = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x6567050);
        if (pBar) {
            pBar->SetFlag(1, mpCaptureMeterA && mpCaptureMeterA->IsVisible());
            if (mpCaptureMeterA && mpCaptureMeterA->IsVisible()) {
                const Math::Rectangle& ba = pBar->GetArea();
                pBar->SetLocation(ba.x1, 10.0f);
                fY = 35.0f;
            }
        }
        pBar = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x6567051);
        if (pBar)
            pBar->SetFlag(1, mpCaptureMeterB && mpCaptureMeterB->IsVisible());
        if (mpCaptureMeterB && mpCaptureMeterB->IsVisible()) {
            if (pBar) {
                const Math::Rectangle& ba = pBar->GetArea();
                pBar->SetLocation(ba.x1, fY);
                fY = fY + 25.0f;
            }
            eastl::vector<SP::cCityRuntime*>& cities = *(eastl::vector<SP::cCityRuntime*>*)SP::FUN_00bba790(SP::FUN_01021240());
            int nCities = (int)cities.size();
            bSeti = true;
            for (int i = 0; i < nCities; i++) {
                SP::cCityRuntime* pCity = cities[i];
                if (pCity->mState == 1 || pCity->mState == 0)
                    continue;
                if (pCity->FUN_00b8d970())
                    continue;
                if (pCity->FUN_00b8dab0() != 5)
                    continue;
                if (nRows < 5) {
                    IWindow_s0106_91e0* pMeter = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)SP::gStarMeterIDs[nRows]);
                    SP::cMeterHolder* pHolder = SP::FUN_00deced0(pMeter);
                    bool bVisible = pMeter != 0 && (pMeter->_v28() & 1) != 0;
                    if (pMeter && !bVisible)
                        pMeter->SetFlag(1, true);

                    int empireID = -1;
                    float fDist = SP::FUN_00c8c7f0(pCity, &empireID);
                    if (fDist >= 100.0f && empireID == SP::FUN_01021090()) {
                        if (pHolder->mMeter.GetState() != 1 || !bVisible) {
                            ((SP::cSpaceTokenTranslator_s0106_91e0*)g_pTokenTranslator)->mpCity = pCity;
                            ::SetTooltipText((UIWindowInterface*)pMeter, mStarTooltipA.GetText(), (void*)-1, 1);
                            pHolder->mMeter.SetValue(1);
                        }
                    } else {
                        if (pHolder->mMeter.GetState() != 0 || !bVisible) {
                            ((SP::cSpaceTokenTranslator_s0106_91e0*)g_pTokenTranslator)->mpCity = pCity;
                            ::SetTooltipText((UIWindowInterface*)pMeter, mStarTooltipB.GetText(), (void*)-1, 1);
                            pHolder->mMeter.SetValue(0);
                        }
                        bSeti = false;
                    }
                }
                nRows++;
            }

            IWindow_s0106_91e0* pHeight = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x65b9b00);
            if (pHeight) {
                const Math::Rectangle& ha = pHeight->GetArea();
                pHeight->SetLocation((float)(5 - nRows) * 16.5f + 27.0f, ha.y1);
            }
        }
    }

    IWindow_s0106_91e0* pSetiFrame = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x65680e8);
    if (pSetiFrame) {
        pSetiFrame->SetFlag(1, bSeti);
        if (bSeti) {
            const Math::Rectangle& sa = pSetiFrame->GetArea();
            pSetiFrame->SetLocation(sa.x1, fY + 5.0f);
        }
    }

    IWindow_s0106_91e0* pTrade = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x65ce2da);
    if (pTrade) {
        SP::cSpaceTradeRouteManager_s0106_91e0* pMgr = SP::StarManager_s0106_91e0()->FUN_00ba6490();
        int starID = *(int*)((char*)SP::FUN_01021240() + 0x70);
        float fTrade = pMgr->GetPlayerProgressOnTradeRoute(
            starID, ((SP::cGameNounManager_s0106_91e0*)SP::FUN_01021240())->GetAvatar());
        pTrade->SetFlag(1, fTrade >= 100.0f);
        if (fTrade >= 100.0f) {
            const Math::Rectangle& ta = pTrade->GetArea();
            pTrade->SetLocation(ta.x1, fY + 5.0f);
        }
    }

    if (nRows < 5) {
        for (int i = nRows; i < 5; i++) {
            IWindow_s0106_91e0* pMeter = (IWindow_s0106_91e0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)SP::gStarMeterIDs[i]);
            if (pMeter)
                pMeter->SetFlag(1, false);
        }
    }
}

// @ 0x0106a0a0
EA::UTFWin::IWindow* cSPUISpace_s0106_a0a0::UpdateMissionRollover(u32 starID, void* pPlanet, float x, float bottom)
{
    const u8 bHidden = ((cNounManager*)SP::GonzagoSystem())->FUN_00b5ca60();
    mGlowInfoList->GetChild(0x1c22446, true);
    int count = 0;
    bool bAny = false;
    if (!bHidden) {
        cMissionList_s0106_a0a0* pList = (cMissionList_s0106_a0a0*)((cMissionManager*)SP_GetMissionManager())->GetMissionList();
        for (cMission **it = pList->mpBegin, **pEnd = pList->mpEnd; it != pEnd; ++it) {
            cMission* pMission = *it;
            if (pMission->IsActive() && pMission->m17c == 0) {
                void* pSource = pMission->GetModel();
                if (pSource != 0) {
                    if ((pPlanet != 0 && pPlanet == pSource) ||
                        (starID != 0 && starID == (*(cBioElemSort**)((char*)pSource + 0x13c))->SortBanners())) {
                        if (count < 3) {
                            bAny = true;
                            ((void (__thiscall*)(void*, EA::UTFWin::IWindow*, u32, void*, u32))&::FUN_01068800)(this, mGlowInfoList, count, pMission, 1);
                            ++count;
                        }
                    }
                }
            }
        }
        if (bAny) {
            mGlowInfoList->SetPosition(x, 0.0f);
            const EA::RectT<float>& old = mGlowInfoList->GetArea();
            EA::RectT<float> area;
            area.mLeft = old.mLeft;
            area.mTop = old.mTop;
            area.mRight = old.mRight;
            area.mBottom = bottom;
            area.mTop = bottom - (float)(u32)(count * 68);
            mGlowInfoList->SetArea(area);
        }
    }
    for (int i = count; i < 3; ++i)
        mGlowInfoList->GetChild((i + 0x1c2245) << 4, true)->SetFlag(1, false);
    mGlowInfoList->SetFlag(1, bAny);
    if (!bAny)
        return 0;
    return mGlowInfoList;
}

extern "C" const wchar_t g_149c250[];         // 0x0149c250  L"Angle: ~"
template<class T> static __forceinline const T& ClampRef_0106a280(const T& x, const T& hi, const T& lo) { return x > hi ? hi : (!(lo > x) ? x : lo); }

// @ 0x0106a280
__declspec(noinline) void cSPUISpace_s0106_a0a0::FUN_0106a280()
{
    void* home = SP_GetPlayerHomePlanet();
    cCivData* civ = (cCivData*)((cBannerSort*)home)->SortBanners();
    cCivData* rec = (cCivData*)SP_IsPlanetArchived();
    if (civ == 0 || rec == 0) return;

    cUIWin_s0106_a0a0* w0 = (cUIWin_s0106_a0a0*)((GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x616ebc0);
    cUIWin_s0106_a0a0* w1 = (cUIWin_s0106_a0a0*)((GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x616ebb8);
    cUIWin_s0106_a0a0* w2 = (cUIWin_s0106_a0a0*)((GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x6174050);
    if (w0 == 0 || w1 == 0 || w2 == 0) return;

    float civRadius, recRadius;
    {
        float angle;
        FUN_01066630((float*)civ->GetCities(), &civRadius, &angle);
    }
    {
        float angle;
        FUN_01066630((float*)rec->GetCities(), &recRadius, &angle);
    }

    cString s(0xf5e156f8, 0x66dde72, g_149c250);
    SetTooltipText((UIWindowInterface*)w2, (const wchar_t*)s.c_str(), (void*)-1, 1);

    float* pf0 = (float*)w0->w38();
    float len = pf0[2] - pf0[0];
    float* pf1 = (float*)w1->w38();
    float f = ((pf1[2] + pf1[0]) * DAT_01471064) / len;
    float ratio;
    if (recRadius > civRadius) {
        ratio = (1.0f - (recRadius - civRadius) / (g_13f0620 - civRadius)) * f;
    } else {
        ratio = (1.0f - recRadius / civRadius) * (1.0f - f) + f;
    }
    const float v = ClampRef_0106a280(ratio, 1.0f, 0.0f) * len;
    EA::RectT<float> area;
    {
        const EA::RectT<float>& r = *(const EA::RectT<float>*)w2->w38();
        area.mLeft = r.mLeft;
        area.mTop = r.mTop;
        area.mRight = r.mRight;
        area.mBottom = r.mBottom;
    }
    w2->w70(v - (area.mRight - area.mLeft) * DAT_01471064, area.mTop);

    cUIWin_s0106_a0a0* w3 = (cUIWin_s0106_a0a0*)((GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x616ebc8);
    if (w3 != 0) {
        EA::RectT<float> area3;
        {
            const EA::RectT<float>& r = *(const EA::RectT<float>*)w3->w38();
            area3.mLeft = r.mLeft;
            area3.mTop = r.mTop;
            area3.mRight = r.mRight;
            area3.mBottom = r.mBottom;
        }
        w3->w74(v, area3.mBottom - area3.mTop);
    }
}

// The planet's record. It is at +0x13c in retail, not where SP::cPlanet has mPlanetRecord.
static __forceinline cSimNoun* GetRecord(const SP::cPlanet* pPlanet) { return *(cSimNoun* const*)((const char*)pPlanet + 0x13c); }

static __forceinline bool IsWindowShown(cLayout* pLayout, u32 id)
{
    if (pLayout != 0) {
        EA::UTFWin::IWindow* pWindow = (EA::UTFWin::IWindow*)pLayout->FindWindowByID(id, 1);
        if (pWindow != 0)
            return (pWindow->GetFlags() & 1) != 0;
        return false;
    }
    return false;
}

static __forceinline void SetPlanetImage(EA::UTFWin::IWindow* pWindow, cSimNoun* pRecord) { SetImageFromKey(pWindow, ::FUN_00e2eba0(pRecord)); }
static __forceinline void SetSpeciesImage(EA::UTFWin::IWindow* pWindow, cSimNoun* pRecord) { SetImageFromKey(pWindow, &FUN_01065f00(pRecord)); }

// Refreshes the active planet's name, tech level icon, species thumbnail and monolith icon.
// @ 0x0106a4e0
__declspec(noinline) void cSPUISpace_s0106_a0a0::UpdateActivePlanetInfo()
{
    using EA::UTFWin::IWindow;

    FUN_01066230(IsWindowShown(mpGlobalLayout, 0x755f180));

    SP::cPlanet* const pPlanet = (SP::cPlanet*)SP::GetActivePlanet();
    SP::cPlanetRecord* const pActiveRecord = SP::GetActivePlanetRecord();
    ((cSpaceTokenTranslator*)g_pTokenTranslator)->mPlanetId = (uint32_t)pActiveRecord;

    IWindow* pName = (IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x562a2da);
    if (pName != 0) {
        if (pPlanet != 0) {
            pName->SetText(((eastl::wide_string*)((::cPlanet_s0106_a0a0*)pPlanet)->GetName())->c_str());
        } else {
            const u32 starID = SP::GetActiveStarID();
            pName->SetText(starID != 0 ? ((eastl::wide_string* (__thiscall*)(u32))&::FUN_00c8b540)(starID)->c_str() : L"");
        }
    }

    const int techLevel = pPlanet != 0 ? ((int (__thiscall*)(const SP::cPlanet*))&::FUN_00c70e00)(pPlanet) : 0;

    IWindow* pLevel = (IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x36fe7c1);
    if (pLevel != 0) {
        const bool bHasLevel = techLevel > 0;
        pLevel->SetFlag(1, bHasLevel);
        if (bHasLevel) {
            cSimNoun* const pRecord = GetRecord(pPlanet);
            if (pRecord == GetPlayerHomePlanet()) {
                SetImageFromKey(pLevel, gImg_15b9124);
            } else if (pPlanet->GetIsPlayerOwned()) {
                SetImageFromKey(pLevel, gImg_15b9118);
            } else {
                SetPlanetImage(pLevel, GetRecord(pPlanet));
                cString text(0x2db6dad3, 0x473d0cf, 0);
                SetTooltipText((UIWindowInterface*)pLevel, text.c_str(), (void*)-1, 1);
            }
        }
    }

    IWindow* pThumbnail = (IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x36c0957);
    IWindow* pSpecies = (IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x44d94d1);
    if (techLevel > 1 && pThumbnail != 0 && pSpecies != 0) {
        cString text(0x2db6dad3, 0x3e81c64, 0);
        pSpecies->SetText(text.c_str());
        pSpecies->SetFlag(1, true);
        SetTooltipText((UIWindowInterface*)pSpecies, text.c_str(), (void*)-1, 1);
        SetSpeciesImage(pThumbnail, GetRecord(pPlanet));
        pThumbnail->SetFlag(1, true);
    } else {
        pSpecies->SetFlag(1, false);
        pThumbnail->SetFlag(1, false);
    }

    IWindow* pMonolith = (IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x6748980);
    if (pMonolith != 0)
        pMonolith->SetFlag(1, pPlanet != 0 && ((::VPlanet*)pPlanet)->FUN_00c70b50());
}

static __forceinline bool canContact(void* empire, cStarRecordRef* record)
{
    return ((cCommMgr*)::SP::GetCommManager())->SpaceToolSelect(
        empire, ((::cStarRecordRef_s00ce_6950*)record)->GetCommContext()) != 0;
}

static __forceinline u8 commWindowOpen(cLayout* layout)
{
    if (layout) {
        cUIWinNoArgs* window = (cUIWinNoArgs*)layout->FindWindowByID(0x755f180, 1);
        if (window)
            return window->w28() & 1;
    }
    return 0;
}

// @ 0x0106a7b0
void cSPUISpace_s0106_a0a0::UpdateCommButtons(void* outState, void* outColor)
{
    bool show = false;
    bool cam = false;
    *(u32*)outColor = 0xffffffff;
    cPlanet* planet = (cPlanet*)SP_GetActivePlanet();
    if (planet) {
        cStarRecordRef* record = (cStarRecordRef*)planet->m13c;
        cEmpire* emp = (cEmpire*)planet->FUN_00c71e30();
        if (emp && record) {
            cGameNounManager_s0106_a0a0* gnm = (cGameNounManager_s0106_a0a0*)SP_SpaceGameGet();
            cAvatar* avatar = (cAvatar*)gnm->GetAvatar();
            bool gameBusy = ((cGameInputManager_s0106_a0a0*)SP_GetSystemNounManager())->FUN_00e393b0() ||
                            IsBakeSplashShown_01065b30() ||
                            ((cTriggerManager*)SP_GetTriggerManager())->FUN_00ac80f0() ||
                            (avatar && (u8)avatar->FUN_00ff6360());
            bool universeBlocked = SP_GetUniverseContext() == 2 ||
                (SP_GetUniverseContext() == 1 &&
                 !((SP::cPlayerInventory*)((cUFOSimulator*)SP::GetUFOSimulator())->GetPlayerInventory())->mFlag74c);
            show = !gameBusy && !universeBlocked;
            cam = show && (!emp->FUN_00c30910() || canContact(emp->m84, record)) &&
                  ((cHud*)SP_GetHUDSpaceFrame())->IsShown();

            float color[3];
            *(u32*)outColor = ColorRGBToU32((const float*)emp->GetColor(color));
        }

        bool active = ((cCommScreen*)::SP::GetCommManager())->IsActive() ||
            commWindowOpen(mpGlobalLayout);
        show &= !active;
        cam &= !active;
    }
    if (cam) {
        *(u32*)outState = 1;
        return;
    }
    if (show) {
        *(u32*)outState = 0;
        return;
    }
    *(u32*)outState = 2;
}

// @ 0x0106a970
__declspec(noinline) void cSPUISpace_s0106_a0a0::FUN_0106a970()
{
    cSPUISpace_s0106_a0a0* self = this;
    UpdateCommButtons(&mDial, &self);
    cUIWin_s0106_a0a0* w0 = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x5d6aa28);
    cUIWin_s0106_a0a0* w1 = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x17f29bf);
    cUIWin_s0106_a0a0* w2 = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x61b0530);
    if (w0 != 0 && w1 != 0 && w2 != 0) {
        w0->w7c(2, mDial != 2);
        w1->w7c(2, mDial != 2);
        w2->w7c(2, mDial == 1);
    }
}

// @ 0x0106aa10
__declspec(noinline) void cSPUISpace_s0106_a0a0::FUN_0106aa10(u32 on)
{    if (m5d0 == 0 && m238->FUN_00ff3f00() == 0) {
        cUIWin_s0106_a0a0* w = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x4359752);
        cUIWin_s0106_a0a0* p = (w != 0) ? (cUIWin_s0106_a0a0*)w->w0c(0x8ed27e7a) : 0;
        u32 v = p->w20();
        if (((v >> 2) & 1) != (u8)on) {
            p->w28(4, on);
            ((SP::cSPUISpace_s0107_27e0*)this)->ToggleSlotsUI();
        }
    }
    m5d1 = (u8)on;
}

// @ 0x0106aab0
__declspec(noinline) void cSPUISpace_s0106_a0a0::FUN_0106aab0(u32 on)
{
    if (m5d0 == 0 && m5d1 == 0) {
        cUIWin_s0106_a0a0* w = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x4359752);
        cUIWin_s0106_a0a0* p;
        if (w != 0) p = (cUIWin_s0106_a0a0*)w->w0c(0x8ed27e7a);
        else p = 0;
        u32 v = p->w20();
        if (((v >> 2) & 1) != (u8)on) {
            p->w28(4, on);
            ((SP::cSPUISpace_s0107_27e0*)this)->ToggleSlotsUI();
        }
    }
}

// @ 0x0106ab20
void cSPUISpace_s0106_a0a0::FUN_0106ab20(int state)
{
    bool on = state != 0;
    cUIWin_s0106_a0a0* slots = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x4359752);
    cUIWin_s0106_a0a0* minimap = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x562a141);
    cUIWin_s0106_a0a0* filters = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x453ef531);
    EA::UTFWinControls::IWinButton* filterButton = filters ? (EA::UTFWinControls::IWinButton*)filters->w0c(0x8ed27e7a) : 0;
    if (slots == 0 || minimap == 0)
        return;
    slots->w7c(2, on);
    ((SP::cSPUISpace_s0107_27e0*)this)->ToggleSlotsUI();
    minimap->w7c(1, on);
    ((SP::cSPUISpace_s0107_27e0*)this)->ToggleMinimapUI();
    if (!on)
        m5d2 = !((filterButton->GetButtonState() >> 2) & 1);
    filterButton->SetButtonStateFlag(4, on && !m5d2);
    ((SP::cSPUISpace_s0107_27e0*)this)->UpdateStarMapFilters();
    if (state == 2 || state == 3) {
        bool wanted = state == 3;
        cUIWin_s0106_a0a0* window = (cUIWin_s0106_a0a0*)mpGlobalUI->FindWindowByID(0x4359752);
        if (window != 0) {
            EA::UTFWinControls::IWinButton* button = (EA::UTFWinControls::IWinButton*)window->w0c(0x8ed27e7a);
            if (button != 0) {
                if (((button->GetButtonState() & 4) != 0) != wanted) {
                    button->SetButtonStateFlag(4, wanted);
                    ((SP::cSPUISpace_s0107_27e0*)this)->ToggleSlotsUI();
                }
            }
        }
    }
}

// @ 0x0106ac90
void cSPUISpace_s0106_a0a0::FUN_0106ac90(void* civ)
{
    if (SP_GetUniverseContext() == 0) return;
    cEfxNode* node = 0;
    cEffectsMgr* mgr = (cEffectsMgr*)SP::EffectsManager();
    if (node != 0) { cEfxNode* t = node; node = 0; t->e04(); }
    u8 ok = mgr->m2c(0x3e2cc60, 0, &node);
    if (ok != 0) {
        node->e08(0);
        struct { u16 f0; u16 f2; float x, y, z, w; } args;
        args.f0 = 0; args.f2 = 0;
        args.x = gEfxVec[0]; args.y = gEfxVec[1]; args.z = gEfxVec[2];
        args.w = DAT_01485720;
        rw::math::fpu::Matrix33Template<float, 0> mat;
        mat.Assign((const rw::math::fpu::Matrix33Template<float, 0>&)SP::kFxMatrixSrc);
        if (SP_GetUniverseContext() == 2) {
            void** p = ((cCivData*)civ)->GetCities();
            *(u32*)&args.x = (u32)p[0];
            *(u32*)&args.y = (u32)p[1];
            *(u32*)&args.z = (u32)p[2];
            args.f0 = (u16)(args.f0 | 4);
            args.f2 = (u16)(args.f2 + 1);
        }
        node->e18(&args);
    }
    if (node != 0) node->e04();
}

// @ 0x0106ada0
void cSPUISpace_s0106_ada0::FUN_0106ada0()
{
    ((cPanel*)SP::MissionUI())->FUN_00e19350((unsigned)-0xc, (int)mSetiId);

    SP::cSPBadgeManager* const badges = (SP::cSPBadgeManager*)((const SP::cGameNounManager*)::SpaceGameGet())->GetPlayerTribe();
    SP::cSPSpaceTrading* const trading = SP::SpaceTrading();
    const bool hasRewards = ((Engine*)trading)->FUN_0103a040();

    EA::UTFWin::IWindow* const window = (EA::UTFWin::IWindow*)((::GlobalUI*)mGlobalUI)->FindWindowByID((void*)0x664c270);
    if (window == 0 || !hasRewards)
        return;
    if (((bool (__thiscall*)(void*, uint32_t))&::FUN_00fe3df0)(badges, (uint32_t)mSetiId))
        return;

    RecordEvent2(0xed858785, GetRecorderState());

    Vec4 area;
    ::SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    float position[2];
    position[0] = (area.mZ - area.mX) * 0.5f;
    const EA::RectT<float>& windowArea = window->GetArea();
    position[0] -= (windowArea.mRight - windowArea.mLeft) * 0.5f;
    position[1] = window->GetArea().mTop;
    window->SetPosition(position[0], position[1]);

    window->GetChild(0x664a9d6, true)->SetFlag(1, false);
    window->GetChild(0x664a9d7, true)->SetFlag(1, false);
    window->GetChild(0x664a9d8, true)->SetFlag(1, false);
    window->GetChild(0x664a9d9, true)->SetFlag(1, false);
    window->GetChild(0x664a9da, true)->SetFlag(1, false);
    window->GetChild(0x664a9d0, true)->SetFlag(1, false);
    window->SetFlag(1, true);
    window->GetChild(0x674aa78, true)->SetFlag(1, true);
    EA::UTFWin::IWindow* const image = window->GetChild(0x664a9d4, true);
    image->SetFlag(1, true);

    {
        ::ResourceKey imageKey;
        SetWindowIconFromResource((UIWindowInterface*)image, (const EA::ResourceMan::Key*)badges->GetBadgeImageKey(&imageKey, (uint32_t)mSetiId), 0);
    }

    eastl::wide_string text;
    badges->GetBadgeName((uint32_t)mSetiId, (cWString&)text);
    window->GetChild(0x664a9d3, true)->SetText(text.c_str());
    badges->GetBadgeHintActionString((uint32_t)mSetiId, (cWString&)text);
    window->GetChild(0x6779ee0, true)->SetText(text.c_str());
    badges->FUN_00fe49a0((uint32_t)mSetiId, (cWString&)text);
    window->GetChild(0x678cd68, true)->SetText(text.c_str());

    SPUIHelpers::BeginModal(window, 0, false);
    window->AddProc((EA::UTFWin::IWinProc*)this);
    ((cUIHints*)FUN_0067cac0())->SetEnabled(0, 1);

    for (int i = 0; i < 5; ++i) {
        if (!((Engine*)trading)->FUN_0103a040())
            break;
        const uint32_t reward = (uint32_t)trading->PopValue();
        EA::AutoRefCount<SP::cPropertyList> properties;
        SP::PropertyManager()->GetPropertyList(reward, 0x34d97fa, properties.AsPPTypeParam());
        if (properties) {
            SP::cString name;
            GetPropertyAsText(properties, 0x3068d95d, &name);
            EA::UTFWin::IWindow* const label = window->GetChild(i + 0x664a9d6, true);
            label->SetFlag(1, true);
            label->SetText(name.c_str());
            uint32_t instance = 0;
            SP::GetPropertyAsKeyInstance(properties, 0x35d5cb4, &instance);
            ((cPanel*)SP::MissionUI())->FUN_00e19350((unsigned)-0xb, (int)instance);
        }
    }

    SP::EventLog()->PostFeedbackEvent(0x2e7b3501, 0x131a9f54, 0, false, 1, 0);
}

// @ 0x0106b220
__declspec(noinline) void cSPUISpace_s0106_ada0::FUN_0106b220(void* badge)
{
    void* tribe = (void*)((const ::SP::cGameNounManager*)::SpaceGameGet())->GetPlayerTribe();
    char  haveEffect = ((Engine*)tribe)->FUN_00fe3df0((int)badge);
    void* fx = ((Engine*)tribe)->FUN_00fe54d0((int)badge);

    if (haveEffect == 0) {
        if (fx != 0) {
            void* emgr = SP::EffectsManager();
            if (this->mSetiEffect != 0) {
                void* t = this->mSetiEffect; this->mSetiEffect = 0;
                ((VFn_v)VSLOT(t, 4))(t);
            }
            ((VFn_vpp3)VSLOT(emgr, 0x2c))(emgr, fx, 0, (int)&this->mSetiEffect);
            if (this->mSetiEffect != 0)
                ((VFn_vi)VSLOT(this->mSetiEffect, 8))(this->mSetiEffect, 0);
        }
    } else {
        void* inv = ((::SP::cSPSimulatorSpaceGame*)FUN_00ffbe50(4, 1))->GetPlayerInventory();
        ((Engine*)inv)->FUN_00c389c0();
    }

    void* inv2 = ((::SP::cSPSimulatorSpaceGame*)FUN_00ffbe50(6, 1))->GetPlayerInventory();
    ((Engine*)inv2)->FUN_00c389c0();

    this->mSetiId = badge;
    if (haveEffect == 0 && fx == 0)
        this->FUN_0106ada0();
    *(uint8_t*)((char*)tribe + 0xa0) = 1;
}

// What ManageSeti asks of the systems it uses.
namespace Seti {
struct Audio {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual uint32_t NewHandle();                                              // +0x20
    virtual void V24();
    virtual uint8_t IsPlaying(uint32_t handle);                                   // +0x28
};
struct Effect {                                                                // EA::Swarm::cIVisualEffect
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int transition);                                        // +0x08
    virtual void V0c(); virtual void V10();
    virtual void SetTransform(const XformMsg& transform);                      // +0x14
};
struct Effects {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28();
    virtual bool Create(uint32_t id, uint32_t group, Effect** result);         // +0x2c
};
struct Cargo {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c(); virtual void V70();
    virtual bool Has(const EA::ResourceMan::Key& item);                        // +0x74
};
struct EffectRef {                                                             // EA::AutoRefCount<EA::Swarm::cIVisualEffect>
    Effect* mpObject;
    __forceinline Effect** AsPPTypeParam()
    {
        if (mpObject) {
            Effect* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
static __forceinline bool Bit(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline uint8_t IsPlaying(uint32_t handle)
{
    Audio* const audio = (Audio*)::GetSystemAT();
    return audio ? audio->IsPlaying(handle) : 0;
}
static __forceinline uint32_t NewHandle()
{
    Audio* const audio = (Audio*)::GetSystemAT();
    return audio ? audio->NewHandle() : 0;
}
}
extern const EA::ResourceMan::Key kSetiDetectorKey;                            // 0x016e2368
// Plays the detector's sound and beam while the pointer is over a star in range.
// @ 0x0106b310
void cSPUISpace_s0106_ada0::ManageSeti(const ::SP::cCivData* star, float)
{
    using namespace Seti;
    if (FUN_01021080_s0106_ada0() == 2
        && ((Cargo*)((::SP::cSPSimulatorSpaceGame*)FUN_01002bd0())->GetPlayerInventory())->Has(kSetiDetectorKey)
        && !Bit(((GameTimeManager_s0106_ada0*)::SP::GameTimeManager())->mState, 1)) {
        if (star) {
            const float distance = FUN_010434e0((void*)&((const ::SP::cCivData*)::FUN_01021240())->GetCities(), (void*)&star->GetCities());
            if (((Engine*)::SP::GetUFOSimulator())->FUN_00ffbfd0() >= distance) {
                const uint8_t found = (uint8_t)((::n00bb9950::cStarRecord*)star)->HasMonolith();
                if (!Seti::IsPlaying((uint32_t)mSetiHandle)) {
                    mSetiHandle = (void*)NewHandle();
                    RecordEvent2(found ? 0x40ffb540 : 0x61fcea3d, (uint32_t)mSetiHandle);
                }
                if (found && !mSetiFX) {
                    Seti::EffectRef& beam = (Seti::EffectRef&)mSetiFX;
                    ((Effects*)::SP::EffectsManager())->Create(0x28115ab8, 0, beam.AsPPTypeParam());
                    if (beam.mpObject) {
                        XformMsg transform;
                        ((DirtyState*)&transform)->SetKey((const DirtyStateKey&)star->GetCities());
                        beam.mpObject->SetTransform(transform);
                        beam.mpObject->Start(0);
                    }
                }
                return;
            }
        }
        if (Seti::IsPlaying((uint32_t)mSetiHandle)) {
            PostSoundMessage((uint32_t)mSetiHandle, 1);
            RecordEvent2(0x17b6fd56, NewHandle());
        }
        FUN_01068230();
    } else {
        FUN_01068230();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0106b500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual void s42(int, int);
};
struct il2c_vc1_s0106b500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual void s41(int);
};
struct il2c_vc2_s0106b500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(int);
};
struct il2c_vc3_s0106b500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int, int);
};
struct il2c_vc4_s0106b500 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01476a7c[];
struct C_00c37230_s0106b500 { void FUN_00c37230(unsigned int, unsigned int); };
struct C_00e24c90_s0106b500 { int FUN_00e24c90(unsigned int); };
// @ 0x0106b500
void cSPUISpace_s0106_ada0::FUN_0106b500(void* item)
{
    int t1035;
    int v_l12[3];
    int t1003 = (int)this;
    int t1004 = *(int*)&mPosse;
    int t1005 = 0;
    if (t1004 != t1005) {
        int t1007 = (int)item;
        if (((int)((C_00e24c90_s0106b500*)t1004)->FUN_00e24c90(t1007)) == 0) {
            int t1012 = (int)((C_00e24c90_s0106b500*)mPosse)->FUN_00e24c90(t1005);
            if (t1012 != t1005) {
                do {
                    ((il2c_vc0_s0106b500*)mPosse)->s42(t1012, 1);
                    t1012 = (int)((C_00e24c90_s0106b500*)mPosse)->FUN_00e24c90(t1005);
                } while (t1012 != t1005);
            }
            int t1028 = (int)AllocAligned(332, 4, (char const *)g_01476a7c, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
            if (t1028 != t1005) {
                int t1032 = (int)((cSPUIPosseItemSpace_s00e2_5710*)t1028)->ctor(t1007);
                _ReadWriteBarrier();
                t1035 = t1032;
            } else {
                _ReadWriteBarrier();
                t1035 = 0;
            }
            ((il2c_vc1_s0106b500*)mPosse)->s41(t1035);
            ((il2c_vc2_s0106b500*)mPosse)->s48(1);
            (v_l12[0]) = t1005;
            (v_l12[1]) = t1005;
            (v_l12[2]) = t1005;
            ((C_00c37230_s0106b500*)t1007)->FUN_00c37230((unsigned int)&v_l12, (unsigned int)(((int)((int)&item))));
            (v_l12[1]) = 796721156;
            int v_l16 = t1005;
            CreateImageFromResource2((int)((unsigned int)&v_l12), (int)((unsigned int)&v_l16), (int)t1005, (int)(-1), (int)(-1));
            if (v_l16 != t1005) {
                ((il2c_vc3_s0106b500*)t1035)->s37(v_l16, t1005);
                if (v_l16 != t1005) {
                    ((il2c_vc4_s0106b500*)v_l16)->s1();
                }
            }
        }
    }
}

struct R_s0106b630 {
    static int __cdecl FUN_0067cac0(...);
    static int __cdecl FUN_01002bd0(...);
};
struct il2c_vc0_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s0106b630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0106b630 {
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
struct il2c_vc3_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc4_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int);
};
struct il2c_vc5_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc6_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc7_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc8_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc9_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc10_s0106b630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct C_00bfc5f0_s0106b630 { int FUN_00bfc5f0(); };
struct C_00e012b0_s0106b630 { int FUN_00e012b0(unsigned int); };
struct il2c_m1_0106b630 {
    __forceinline void f_s0106b630() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc1_s0106b630*)(t1034))->s1();
        }
    }
};
// @ 0x0106b630
__declspec(noinline) void cSPUISpace_s0106_ada0::FUN_0106b630()
{
    int t1012, t1026, t1033, t1048, t1061;
    int t1092, t1101;
    ((Engine*)(int)SP::SpaceTrading())->FUN_0103a040();
    t1012 = (int)((C_00e012b0_s0106b630*)mGlobalUI)->FUN_00e012b0(107266672);
    if ((int)mSetiEffect != 0) {
        if ((unsigned char)((int)((il2c_vc0_s0106b630*)(*(int*)&mSetiEffect))->s4()) == (unsigned char)0) {
            t1026 = (int)SpaceGameGet() + 32;
            if ((unsigned char)((int)((CommunityEditor_s00d0_9660*)(((int)(*(int*)t1026))))->IsActive()) == (unsigned char)0) {
                t1033 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 44);
                if (t1033 != 1) {
                    if (t1033 != 2) {
                        ((il2c_m1_0106b630*)((int)((int)this + 1428)))->f_s0106b630();
                        if ((int)mSetiId != 0) {
                            ((cSPUISpace_s0106_ada0*)(int)this)->FUN_0106ada0();
                            mSetiId = 0;
                        }
                    }
                }
            }
        }
    }
    t1048 = (int)((C_00bfc5f0_s0106b630*)(int)SpaceGameGet())->FUN_00bfc5f0();
    if ((unsigned char)*(unsigned char*)((char*)t1048 + 160) != (unsigned char)0) {
        t1048 = (int)((il2c_vc2_s0106b630*)t1012)->s60(108309112, 1);
        if (t1048 != 0) {
            int v_l28[7];
            t1061 = (int)((il2c_vc3_s0106b630*)t1048)->s5();
            (v_l28[2]) = 65538;
            t1048 = (int)((il2c_vc4_s0106b630*)t1061)->s4(0, t1048, (int)(((int)((int)&v_l28))), 0);
        }
        if ((int)mSetiEffect == 0) {
            t1048 = (int)((il2c_vc5_s0106b630*)t1012)->s10();
            if ((unsigned char)((unsigned char)t1048 & (unsigned char)1) == (unsigned char)0) {
                *(unsigned char*)((char*)((int)((C_00bfc5f0_s0106b630*)(int)SpaceGameGet())->FUN_00bfc5f0()) + 160) = (unsigned char)0;
                SPUIHelpers::EndModal((EA::UTFWin::IWindow *)t1012, 0, false);
                ((cUIHints*)((int)R_s0106b630::FUN_0067cac0()))->SetEnabled((char)1, 1);
                t1092 = (int)GetSystemAT();
                if (t1092 != 0) {
                    t1101 = ((int)((il2c_vc6_s0106b630*)t1092)->s8());
                } else {
                    t1101 = 0;
                }
                t1048 = (int)GetSystemAT();
                if (t1048 != 0) {
                    ((il2c_vc7_s0106b630*)t1048)->s14(55006053);
                    ((il2c_vc8_s0106b630*)t1048)->s16(55006081, 1734900595);
                    ((il2c_vc9_s0106b630*)t1048)->s16(55006085, t1101);
                    ((il2c_vc10_s0106b630*)t1048)->s22();
                    return;
                }
            }
        }
    }
    return;
}

// @ 0x0106b7e0
char __stdcall FUN_0106b7e0(void* self, void* icon)
{
    if (self != 0) {
        void* w = ((VFn_p)VSLOT(self, 0xa8))(self);
        if (w != 0) {
            void* h = ((VFn_pi)VSLOT(w, 0x0c))(w, 0xef3c47cf);
            if (h != 0) {
                void* img = 0;
                CreateImageFromResource2((int)icon, (int)&img, 0, -1, -1);
                if (img != 0) {
                    ((VFn_vp)VSLOT(h, 0x14))(h, img);
                    if (img != 0)
                        ((VFn_v)VSLOT(img, 4))(img);
                    return 1;
                }
            }
        }
    }
    return 0;
}

struct TribeEntry_0106b860 { u8 pad00[0x20]; bool mbUsed; u8 pad21[0x17]; };
struct TribeList_0106b860 { u8 pad000[0x178]; eastl::vector<TribeEntry_0106b860> mEntries; };
struct IResource_0106b860 {
    virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void* Cast(unsigned int type);
};
struct IResourceManager_0106b860 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const EA::ResourceMan::Key& key, IResource_0106b860** out, int a, int b, int c, int d);
};
// @ 0x0106b860
__declspec(noinline) int FUN_0106b860(void* res)
{
    int count = 3;
    if (res == 0)
        return count;

    EA::AutoRefCount<IResource_0106b860> resource;
    EA::ResourceMan::Key key((unsigned int)res, 0x366a930d, DAT_015b9108_s0107_27e0);
    ((IResourceManager_0106b860*)SP::ResourceManager())->GetResource(key, resource.AsPPTypeParam(), 0, 0, 0, 0);
    if (resource) {
        TribeList_0106b860* list = (TribeList_0106b860*)resource->Cast(0xe742574a);
        if (list != 0) {
            int empty = 0;
            for (int i = 0, n = (int)list->mEntries.size(); i < n; ++i)
                if (!list->mEntries[i].mbUsed)
                    ++empty;
            if (empty < count)
                count = empty;
        }
    }
    return count;
}

// @ 0x0106b950
__declspec(noinline) void __stdcall FUN_0106b950(Node* head, NodeIterator begin, NodeIterator end, int unused)
{
    (void)unused;
    for (; begin != end; ++begin) {
        void*& value = *begin;
        Node* n = (Node*)operator new[](0xc, "Simulator", 0, 0, (const char*)kEastlAllocFile, 0xd1);
        if (&n->mData != 0)
            n->mData = value;
        n->mNext = head;
        n->mPrev = head->mPrev;
        head->mPrev->mNext = n;
        head->mPrev = n;
    }
}

// @ 0x0106b9b0
__declspec(noinline) int cSPUISpace_s0106_ada0::FUN_0106b9b0(int key, int index)
{
    Hashtable* h = &this->mBadgeTable;
    uint32_t it[2];
    int result = 0x1002;
    int* found = h->find(it, &key);
    int v = *found;
    if (h->mpBuckets[h->mBucketCount] != v)
        result = ((BadgeHashNode*)(int)v)->mValues[index];
    return result;
}

// @ 0x0106c930
__declspec(noinline) void cSPUISpace_s0106_c930::FUN_0106c930()
{
    if (FUN_00fd9c60()->IsActiveMode())
        return;

    int id = 0x1002;

    if (!::FUN_00b5ca60((int*)::SP::GonzagoSystem())) {
        cSpaceTool* tool = this->mToolView->GetShownTool();

        if (tool != 0 && FUN_01021080_s0106_c930() == 0) {
            // the engine looks the sim-check slot up by reference, so the
            // original keeps the address of the +0x20 member as well as its value
            SimCheck*& simCheck = FUN_01002bd0_s0106_c930()->mSimCheck;

            if (!simCheck->FUN_00d09660()) {
            ToolKeyOut scratch;
            ToolKeyOut keyOut;

            cToolStrategy* strategy = tool->GetStrategy();

            ((VFn_vp)VSLOT(strategy, 0x3c))(strategy, &scratch);

            cSpaceTool* other = this->mToolView->GetOtherTool();

            if (tool->FUN_0104ff10()) {
                id = 3;
            } else if (tool->FUN_0104bd50()) {
                id = 2;
            } else {
                id = !((VFn_cpp)VSLOT(strategy, 0x24))(strategy, tool, &scratch, 0);
            }

            int* key;
            if (other != 0)
                key = ((VFn_pvp)VSLOT(other, 0x38))(other, &keyOut);
            else
                key = ((VFn_pvp)VSLOT(tool, 0x38))(tool, &keyOut);

            id = ((cSPUISpace_s0106_ada0*)this)->FUN_0106b9b0(*key, id);
            }
        }

        if (FUN_01021080_s0106_c930() == 2) {
            cStar* star = FUN_00ffbe50()->GetStarRecordUnderMouse();
            if (star != 0 && star->GetState() == 5) {
                uint32_t avatar = star->GetAvatar();
                cEmpire_s0106_c930* empire = (cEmpire_s0106_c930*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(avatar);
                uint32_t starKey = star->mKey;
                uint32_t empireKey = empire->mEmpireKey;
                if (((::Ns00ae9490::SpaceTool*)::SP::GetCommManager())->Has(empireKey, starKey))
                    id = 0x057f997d;
            }
        }
    }

    CurMgr_s0106_c930* mgr = FUN_0067cab0_s0106_c930();
    if (mgr->GetCursor() != (uint32_t)id)
        mgr->FindLocal((uint32_t)id);
}

// @ 0x0106cab0
__declspec(noinline) void SP::cSPUISpace_s0106_cab0::FUN_0106cab0()
{
    bool active = mpCursor->IsActive();
    if (active) {
        eastl::hashtable_range range;
        mCursorTable.equal_range(&range, mCursorKey);
        eastl::hash_node_s0106_cab0*  node = range.first.mpNode;
        eastl::hash_node_s0106_cab0*  end  = range.second.mpNode;
        _ReadWriteBarrier();          // keeps end's load before the bucket load, so cl picks ebx directly
        eastl::hash_node_s0106_cab0** bucket = range.first.mpBucket;
        while (node != end) {
            ((IReleasable*)node->mpValue)->Release();
            node = node->mpNext;
            if (!node) {
                do {
                    node = *++bucket;
                } while (!node);
            }
        }
        IReleasable* rollover = mpRollover298;
        if (rollover)
            rollover->Release();
        rollover = mpRollover29c;
        if (rollover)
            rollover->Release();
    }

    Win_s0106_cab0* window = mpGlobalUI->FindWindowByID(0x5d42af0);
    window->SetVisible(1, active && !GetUISoundHelper()->GetFlag());
}

// eastl::list<u32>'s copy constructor as its own function; ToolList has the inlined one.
struct ToolListCopy {
    ToolNodeBase mNode;         // +0x00  sentinel
    char mAllocator;            // +0x08  eastl::allocator (empty)

    ToolListCopy(const ToolListCopy& x);
};

// @ 0x0106cbd0
ToolListCopy::ToolListCopy(const ToolListCopy& x) : mNode()
{
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
    ((ToolList*)this)->FUN_0106b950(&mNode, ToolConstIter(x.mNode.mpNext), ToolConstIter(&x.mNode), FalseType());
}

// @ 0x0106da70
cSPUIBase::cSPUIBase()
: m10(0), m14(0), m18(0),
      m44(0), m48(0), m4c(0), m50(0), m54(0), m58(0), m5c(0), m60(0), m64(0),
      m68(0), m6c(0), m70(0), m74(0), m78(0), m7c(0),
      mStopwatch(0, false)
{
}

// @ 0x0106dcd0
__declspec(noinline) void cSPUISpace_s0106_da70::PushToolWindowId(uint32_t id)
{
    mToolWindowDeque.push_back(id);
}

extern "C" void* __fastcall cEmpireGetHomePlanet(void* self) throw(...);   // 0x00c31730
int __cdecl FUN_00c028b0(int* profile, char b);                            // 0x00c028b0 the profile's skin level
float GetSkinLevelValue(int level);                                        // 0x004d12a0
struct ToolEmpireName {                                                    // eastl::wstring
    const wchar_t* mpBegin;
    const wchar_t* c_str() const { return mpBegin; }
};
struct ToolEmpireProfile {                                                 // SP::cSpeciesProfile, the numbers shown here
    char  mPad000[0x56c];
    float m56c;
    char  mPad570[0x644 - 0x570];
    float m644;
    int   m648;
    char  mPad64c[0x660 - 0x64c];
    int   m660, m664, m668;
};
struct ToolListLocal : ToolListCopy {
    ToolListLocal(const ToolListCopy& x) : ToolListCopy(x) {}
    ~ToolListLocal() { ListFreeAnchor0((eastl::ListNode<void*>*)this); }
    bool empty() const { return mNode.mpNext == &mNode; }
};
struct SpacePanels {
    char mPad000[0x620];
    VecMgr_s00e0_9c90 mPanels;                                             // +0x620, one layout per slot
};

// Fills a slot's panel with an empire: its home planet's species, that species' numbers and the empire's name.
// @ 0x0106dd10
__declspec(noinline) void cSPUISpace_s0106_da70::FUN_0106dd10(uint32_t index, uint32_t value)
{
    typedef EA::UTFWin::IWindow Window;
    ::cSPUILayout* const layout = (::cSPUILayout*)((SpacePanels*)this)->mPanels.At(index);
    if (!layout)
        return;
    layout->SetVisibility(true);
    void* const empire = (void*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(value);
    if (!empire)
        return;
    ::cPlanetModel_s00b8_d190* const planet = (::cPlanetModel_s00b8_d190*)cEmpireGetHomePlanet(empire);
    if (!planet)
        return;

    EA::ResourceMan::Key icon = *(const EA::ResourceMan::Key*)planet->FUN_00b8e090();
    icon.mType = 0x2f7d0004;
    Window* window = (Window*)layout->FindWindowByID(0x771ea68, true);
    if (!window)
        return;
    ((char (__thiscall*)(void*, void*, void*))&FUN_0106b7e0)(this, window, &icon);   // 0x0106b7e0 does not use its `this`
    window->Invalidate();

    const ToolEmpireProfile* const profile =
        (const ToolEmpireProfile*)((cSpeciesMgr*)::SP::GetSpeciesManagerInstance())->GetProfile(*(const Key*)planet->FUN_00b8e090());
    wchar_t number[64];
    Window* text = (Window*)layout->FindWindowByID(0x7ce1c3e, true);
    EA::Locale::SetNumberString(profile->m660 + profile->m664 + profile->m668 + profile->m648, number, 64);
    text->SetText(number);
    text = (Window*)layout->FindWindowByID(0x76b8598, true);
    EA::Locale::SetNumberString(SseRoundToInt(profile->m644), number, 64);
    text->SetText(number);
    text = (Window*)layout->FindWindowByID(0x797c930, true);
    EA::Locale::SetNumberString(SseCeilToInt(profile->m56c + GetSkinLevelValue(FUN_00c028b0((int*)profile, true))), number, 64);
    text->SetText(number);

    window = (Window*)layout->FindWindowByID(0x447b980, true);
    if (!window)
        return;
    window->SetFlag(1, true);
    window->SetCommandId(index + 0x447b980);
    window = (Window*)layout->FindWindowByID(0x447b968, true);
    if (!window)
        return;
    window->SetFlag(1, true);
    window->SetCommandId(index + 0x447b968);
    window = (Window*)layout->FindWindowByID(index + 0x7edb1e8, true);
    if (!window)
        window = (Window*)layout->FindWindowByID(0x7edb1e8, true);
    if (window)
        window->SetText(((const ToolEmpireName&)((const ::SP::cCivData*)empire)->GetCities()).c_str());
    window = (Window*)layout->FindWindowByID(0x7eb2ea0, true);
    if (window)
        window->SetFlag(1, false);

    ToolListLocal tools(*(const ToolListCopy*)((UFO*)::SP::GetUFOSimulator())->GetToolListPtr());
    const bool hasTools = !tools.empty();
    window = (Window*)layout->FindWindowByID(0x447b968, true);
    if (window)
        window->SetFlag(2, hasTools);
    window = (Window*)layout->FindWindowByID(0x447b980, true);
    if (window)
        window->SetFlag(2, hasTools);
}

struct CursorTableView {
    bool AddCursor(uint32_t id, const wchar_t* name, bool load, int hotspotX, int hotspotY);   // 0x00802050
};
// The four cursors of a space tool, by the tool's id: the table at cSPUISpace +0x2a0.
struct cToolCursors {
    uint32_t mCursors[4];
};
struct cToolCursorMap {
    struct true_type {};
    struct value_type {
        uint32_t     first;
        cToolCursors second;
        value_type(const uint32_t& key) : first(key), second() {}
    };
    struct node_type {
        uint32_t     first;                                   // +0x00
        cToolCursors second;                                  // +0x04
        node_type*   mpNext;                                  // +0x14
    };
    struct iterator {
        node_type*  mpNode;
        node_type** mpBucket;
        iterator(node_type* node, node_type** bucket) : mpNode(node), mpBucket(bucket) {}
        iterator(node_type** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    };
    struct insert_return_type {
        iterator first;
        bool     second;
    };
    uint32_t    mFunctors;                                    // +0x00
    node_type** mpBucketArray;                                // +0x04
    uint32_t    mnBucketCount;                                // +0x08

    __declspec(noalias) insert_return_type DoInsertValue(const value_type& value, true_type);   // 0x00fe4300
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    node_type* DoFindNode(node_type* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext)
            if (key == node->first)
                return node;
        return 0;
    }
    __forceinline iterator find(const uint32_t& key)
    {
        const uint32_t c = key;
        const uint32_t n = c % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    __forceinline cToolCursors& operator[](const uint32_t& key)
    {
        node_type* const found = find(key).mpNode;
        if (found != mpBucketArray[mnBucketCount])
            return found->second;
        const insert_return_type result = insert(value_type(key));
        return result.first.mpNode->second;
    }
};
// What AddCursors reads of a tool strategy.
struct cToolStrategyInfo {
    uint32_t           pad00[4];
    uint32_t           mToolID;                               // +0x10
    uint32_t           pad14[3];
    SP::cPropertyList* mpProperties;                          // +0x20
};
struct cStrategyTableIterator {
    EaHashNode*  mpNode;
    EaHashNode** mpBucket;

    cStrategyTableIterator(EaHashNode* node, EaHashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    cStrategyTableIterator(EaHashNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    cStrategyTableIterator(const cStrategyTableIterator& it) : mpNode(it.mpNode), mpBucket(it.mpBucket) {}
    cStrategyTableIterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    static __forceinline cStrategyTableIterator begin(const HashView& table)
    {
        EaHashNode** pBucket = table.mpBuckets;
        EaHashNode*  pNode = *pBucket;
        if (pNode == 0) {
            ++pBucket;
            while (*pBucket == 0)
                ++pBucket;
            pNode = *pBucket;
        }
        return cStrategyTableIterator(pNode, pBucket);
    }
    static __forceinline cStrategyTableIterator end(const HashView& table) { return cStrategyTableIterator(table.mpBuckets + table.mnBuckets); }
};
namespace SP { extern "C" bool GetPropertyAsString16(cPropertyList const* list, unsigned int key, eastl::basic_string<wchar_t, eastl::allocator>* out) throw(...); }   // 0x006a1400

// @ 0x0106e020
void cSPUISpace_s0106_da70::AddCursors()
{
    CursorTableView* const pCursors = (CursorTableView*)SP::CursorManager();
    pCursors->AddCursor(0x57f997d, L"cursor-comm", true, 0, 0);
    pCursors->AddCursor(0x64e9c00, L"cur-planner", true, 0, 0);

    uint32_t cursorID = 0x682100e;
    for (cStrategyTableIterator it = cStrategyTableIterator::begin(mHash25c), itEnd = cStrategyTableIterator::end(mHash25c); it.mpNode != itEnd.mpNode; ++it) {
        const cToolStrategyInfo* const pStrategy = (const cToolStrategyInfo*)it.mpNode->mpValue;
        SP::cPropertyList* const pProperties = pStrategy->mpProperties;
        cToolCursors& cursors = (*(cToolCursorMap*)mToolCursors)[pStrategy->mToolID];
        eastl::wide_string name;
        SP::GetPropertyAsString16(pProperties, 0xd68ff7f9, &name);
        pCursors->AddCursor(cursorID, name.c_str(), true, 0, 0);
        cursors.mCursors[0] = cursorID++;
        SP::GetPropertyAsString16(pProperties, 0x13f757c6, &name);
        pCursors->AddCursor(cursorID, name.c_str(), true, 0, 0);
        cursors.mCursors[1] = cursorID++;
        SP::GetPropertyAsString16(pProperties, 0xf9eff5f, &name);
        pCursors->AddCursor(cursorID, name.c_str(), true, 0, 0);
        cursors.mCursors[2] = cursorID++;
        SP::GetPropertyAsString16(pProperties, 0x907f042a, &name);
        pCursors->AddCursor(cursorID, name.c_str(), true, 0, 0);
        cursors.mCursors[3] = cursorID++;
    }
}

// @ 0x0106e270
void cSPUISpace_s0106_da70::OnContextDeactivate()
{
    IWindow* pWindow;

    UpdateTravelLine(0);
    UpdatePlanetRollover(0);

    pWindow = mpGlobalUI->FindWindowByID(0x2c38ab9);
    if (pWindow)
        pWindow->v7c(true, false);

    pWindow = mpActiveWindow;
    if (pWindow)
        pWindow->v0c(1);
}

// @ 0x0106e2d0
cSPUISpace_s0106_da70::cSPUISpace_s0106_da70()
{
    *(volatile float*)&mf150 = 1.0f;
    *(volatile float*)&mf154 = 2.0f;
    _ReadWriteBarrier();
    mToolStrategies.mnElements = 0;
    m158 = 0;
    mToolStrategies.mnBuckets = 1;
    mToolStrategies.mpBuckets = (EaHashNode**)eastl::gpEmptyBucketArray;
}

struct IToolStrategy_s0106_e3e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void Activate();     // +0x24
    virtual void Deactivate();   // +0x28
};
// A walk over the strategies equal_range finds for one tool window.
struct ToolStrategyIterator {
    EaHashNode*  mpNode;
    EaHashNode** mpBucket;

    ToolStrategyIterator(const eastl::hashtable_iterator& it) : mpNode((EaHashNode*)it.mpNode), mpBucket((EaHashNode**)it.mpBucket) {}
    ToolStrategyIterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
};
static inline bool HasSorted(uint32_t* pBegin, uint32_t* pEnd, uint32_t id) { return pEnd != eastl::find_sorted(pBegin, pEnd, id, eastl::less<uint32_t>()); }
static inline IWindow* AsButton(IWindow* pWindow) { return pWindow ? pWindow->v0c(0x8ed27e7a) : 0; }

// @ 0x0106e3e0
__declspec(noinline) void cSPUISpace_s0106_da70::ToggleToolUI(uint32_t id)
{
    AsButton(mpGlobalUI->FindWindowByID(0x453ef531))->v28(4, true);
    UpdateStarMapFilters();

    if (id != m23c) {
        if (m23c != 0) {
            eastl::hashtable_range range;
            ((Hashtable_s0106_cab0*)&mHash25c)->equal_range(&range, m23c);
            for (ToolStrategyIterator it(range.first); it.mpNode != (EaHashNode*)range.second.mpNode; ++it)
                ((IToolStrategy_s0106_e3e0*)it.mpNode->mpValue)->Deactivate();
            ((IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)m23c))->v7c(true, false);
            AsButton(mpGlobalUI->FindWindowByID(m23c - 0x10))->v28(4, false);
        }
        m23c = id;
        if (m23c != 0) {
            mpGlobalUI->FindWindowByID(m23c)->v7c(true, true);
            AsButton(mpGlobalUI->FindWindowByID(m23c - 0x10))->v28(4, true);
            eastl::hashtable_range range;
            ((Hashtable_s0106_cab0*)&mHash25c)->equal_range(&range, m23c);
            for (ToolStrategyIterator it(range.first); it.mpNode != (EaHashNode*)range.second.mpNode; ++it)
                ((IToolStrategy_s0106_e3e0*)it.mpNode->mpValue)->Activate();
        }
        typedef void (cSPUISpace_s0106_a0a0::*tShowSorted)(bool);
        (((cSPUISpace_s0106_a0a0*)this)->*(tShowSorted)&cSPUISpace_s0106_a0a0::FUN_0106aa10)(HasSorted(mpSortedBegin, mpSortedEnd, m23c));

    }
}

// @ 0x0106e5e0
__declspec(noinline) void cSPUISpace_s0106_da70::FUN_0106e5e0()
{
    uint32_t count = (uint32_t)(mpIdsEnd - mpIdsBegin);
    uint32_t next = 0;
    _ReadBarrier();
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t* pIds = mpIdsBegin;
        if (pIds[i] == m23c)
            next = pIds[(i + 1) % count];
    }
    ToggleToolUI(next);
}

// @ 0x0106e630
__declspec(noinline) void cSPUISpace_s0106_da70::FUN_0106e630()
{
    uint32_t count = (uint32_t)(mpIdsEnd - mpIdsBegin);
    uint32_t next = 0;
    _ReadBarrier();
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t* pIds = mpIdsBegin;
        if (pIds[i] == m23c)
            next = pIds[(count - 1 + i) % count];
    }
    ToggleToolUI(next);
}

// @ 0x0106e680
__declspec(noinline) void cSPUISpace_s0106_da70::FUN_0106e680(uint32_t id)
{
    EaHashNode** pBucket = mHash25c.mpBuckets;
    EaHashNode*  pNode = *pBucket;


    if (pNode == 0) {
        if (*++pBucket == pNode) {
            do { ++pBucket; } while (!*pBucket);
        }
        pNode = *pBucket;
    }

    struct Iterator { EaHashNode* node; EaHashNode** bucket; };
    Iterator end = { mHash25c.mpBuckets[mHash25c.mnBuckets], mHash25c.mpBuckets + mHash25c.mnBuckets };
    while (pNode != end.node) {
        IWindow* pWindow = (IWindow*)pNode->mpValue;

        if (pWindow->v38(id)) {
            uint32_t key = pNode->mKey;

            if (key != 0) {
                ToggleToolUI(key);
                pWindow->v34(id);
            }
            return;
        }

        pNode = pNode->mpNext;
        if (pNode == 0) {
            do {
                pNode = *++pBucket;
            } while (!pNode);
        }
    }
}

// The helpers SetToolTipForItem calls, by the names of their definitions.
extern "C" void* FUN_00c87070(SP::cSPSpaceInventoryItem* pItem) throw(...);   // 0x00c87070, the item as a cSPSpaceToolData
struct Citizen_s00bf_3a90 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00bf3a90();      // 0x00bf3a90, for a tool: the instance of its image key
};
void __fastcall GetUseCost(CToolObject* pTool);           // 0x01050020, leaves the cost in eax
struct IToolStrategy_s0106_e720 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetToolTipText(SP::cSPSpaceToolData* pTool, int unused, const wchar_t** ppText);   // +0x20
};

// @ 0x0106e720
__declspec(noinline) void cSPUISpace_s0106_da70::SetToolTipForItem(uint32_t toolId, void* pItem)
{
    SP::cSPSpaceInventoryItem* const pInventoryItem = (SP::cSPSpaceInventoryItem*)pItem;
    SP::cSPUISpace_s0106_f5b0* const pSpace = (SP::cSPUISpace_s0106_f5b0*)this;
    if (pInventoryItem == 0) {
        if (mpTipWindow)
            ((cUITimedTooltip*)mpTipWindow)->Hide();
        return;
    }
    *(SP::cSPSpaceInventoryItem**)((char*)g_16e0d08 + 0x14) = pInventoryItem;
    switch (pInventoryItem->mItemType) {
    case SP::kItemTool: {
        SP::cSPSpaceToolData* const pTool = (SP::cSPSpaceToolData*)FUN_00c87070(pInventoryItem);
        if (pTool) {
            Key3 imageKey;
            imageKey.a = ((Citizen_s00bf_3a90*)pTool)->FUN_00bf3a90();
            imageKey.b = 0x2f7d0004;
            imageKey.c = 0x0354663b;
            const Key3* pImageKey = 0;
            WString name;
            // the second argument is the string's empty allocator, which has no storage of its own: retail passes the
            // address of a parameter
            ((WStr*)&name)->WStr::WStr(pTool->GetName(), (int)&toolId);
            const wchar_t* pDescription = 0;
            if (pTool->GetDescription() != kEmptyString16)
                pDescription = pTool->GetDescription();
            if (((int(__fastcall*)(void*))&::GetUseCost)(pTool))
                ((eastl::string16*)&name)->sprintf(L"%s %s", pTool->GetName(), ((SP::cString*)((char*)this + 0x43c))->c_str());
            if (((Citizen_s00bf_3a90*)pTool)->FUN_00bf3a90())
                pImageKey = &imageKey;
            const wchar_t* pStrategyText = 0;
            if (FUN_0104f930((CToolObject*)pTool))
                ((IToolStrategy_s0106_e720*)FUN_0104f930((CToolObject*)pTool))->GetToolTipText(pTool, 0, &pStrategyText);
            ((cSPUISpace_s0106_78e0*)this)->SetToolTip((void*)toolId, (void*)name.mpBegin, pDescription, (void*)pStrategyText, (void*)pImageKey);
            name.DeallocateSelf();
        }
        break;
    }
    case SP::kItemCommodity:
        ((cSPUISpace_s0106_78e0*)this)->SetToolTip((void*)toolId, (void*)pInventoryItem->GetName(), 0, 0, 0);
        break;
    case SP::kItemCargoItem:
        ((cSPUISpace_s0106_78e0*)this)->SetToolTip((void*)toolId, (void*)pInventoryItem->GetName(), 0, 0, 0);
        break;
    case SP::kItemCargoFlora:
    case SP::kItemCargoFauna:
    case SP::kItemCargoSentient:
        if (((cSpeciesMgr*)SP::GetSpeciesManagerInstance())->GetProfile(*(const Key*)&pInventoryItem->GetItemKey())) {
            *(SP::cSPSpaceInventoryItem**)((char*)g_16e0d08 + 0x14) = pInventoryItem;
            SP::cString* const pText = (SP::cString*)(pInventoryItem->mItemType == SP::kItemCargoFlora ? &pSpace->s48c : &pSpace->s478);
            Key3 imageKey = *(const Key3*)&pInventoryItem->GetItemKey();
            imageKey.b = 0x2f7d0004;
            ((cSPUISpace_s0106_78e0*)this)->SetToolTip((void*)toolId, (void*)pInventoryItem->GetName(), pText->c_str(), 0, &imageKey);
        }
        break;
    }
}

// Steps an entry of the id array to the next empire of the player's list, wrapping to the first.
// @ 0x0106e940
void cSPUISpace_s0106_da70::FUN_0106e940(uint32_t index)
{
    cSPUISpace_s0106_ea40* self = (cSPUISpace_s0106_ea40*)this;
    if (index > 2)
        return;
    if (self->mIdArray.size() <= (int)index)
        return;

    u32& value = self->mIdArray[index];

    UFO* ufo = (UFO*)::SP::GetUFOSimulator();
    ToolList lst(*(ToolList*)ufo->GetToolListPtr());

    lst.pushBack(SP_GetPlayerEmpireID());

    ToolIter it = FindTool(lst.begin(), lst.end(), value);
    if (it != lst.end()) {
        if (*it == lst.back())
            value = lst.front();
        else
            value = *++it;
        FUN_0106dd10(index, value);
    }
}

// @ 0x0106ea40
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106ea40(u32 index)
{
    if (index > 2)
        return;
    if (mIdArray.size() <= (int)index)
        return;

    u32& value = mIdArray[index];

    UFO* ufo = (UFO*)::SP::GetUFOSimulator();
    ToolList lst(*(ToolList*)ufo->GetToolListPtr());

    lst.pushBack(SP_GetPlayerEmpireID());

    ToolIter it = FindTool(lst.begin(), lst.end(), value);
    if (it != lst.end()) {
        if (*it == lst.front())
            value = lst.back();
        else
            value = *--it;
        FUN_0106dd10(index, value);
    }
}

// @ 0x0106eb40
__declspec(noinline) Blk28* Blk28Vec::erase(Blk28* first, Blk28* last)
{    Blk28* en = mpEnd;
    Blk28* newEnd = Blk28_mvassign(last, en, first);
    Blk28* e = mpEnd;
    for (Blk28* p = newEnd; p < e; ++p) {
        if (p->mpRef != 0)
            p->mpRef->Release();
    }
    mpEnd = mpEnd - (last - first);
    return first;}

#include "vector_copy.h"
// eastl::vector<Blk28>::DoInsertValues(position, n, value): the same template as 0x006483d0, for the 0x28-byte block.
struct BlkVector_0106ebb0 {
    Blk28* mpBegin;
    Blk28* mpEnd;
    Blk28* mpCapacity;
    void DoInsertValues(Blk28* pos, unsigned int n, const Blk28& v);
};
__forceinline void cFoodwebSlotVec::insert(cFoodwebSlotInfo* pos, unsigned count, const cFoodwebSlotInfo& value) { ((BlkVector_0106ebb0*)this)->DoInsertValues((Blk28*)pos, count, (const Blk28&)value); }
__forceinline Blk28* UninitCopy_0106ebb0(Blk28* first, Blk28* last, Blk28* dest) { return FUN_01068610(first, last, dest); }      // 0x01068610
struct E_01068690;
extern "C" E_01068690* FUN_01068690(E_01068690* a, E_01068690* b, E_01068690* d) throw(...);
__forceinline void DestroyRange_0106ebb0(Blk28* first, Blk28* last, Blk28* dest) { FUN_01068690((E_01068690*)first, (E_01068690*)last, (E_01068690*)dest); }                 // 0x01068690
__forceinline Blk28* MoveBackward_0106ebb0(Blk28* dest, Blk28* first, Blk28* last) { return FUN_01068710(dest, first, last); }                // 0x01068710
extern "C" void FUN_0106cc40(Blk28* first, Blk28* last, const Blk28& value) throw(...);
__forceinline void AssignRange_0106ebb0(Blk28* first, Blk28* last, const Blk28* v) { FUN_0106cc40(first, last, *v); }                // 0x0106cc40
__forceinline VectorCopy::Iterator<Blk28> UninitCopyOut_0106ebb0(Blk28* first, Blk28* last, Blk28* dest, VectorCopy::Tag tag) { return ((VectorCopy::Iterator<Blk28> (__cdecl*)(Blk28*, Blk28*, Blk28*, VectorCopy::Tag))(Blk28** (*)(Blk28**, Blk28Iterator, Blk28Iterator, Blk28*))&FUN_010684b0)(first, last, dest, tag); }   // 0x010684b0
__forceinline void UninitFillN_0106ebb0(Blk28* dest, unsigned int n, const Blk28* v, VectorCopy::Tag tag) { ((void (__cdecl*)(Blk28*, unsigned int, const Blk28*, VectorCopy::Tag))&FUN_01068530)(dest, n, v, tag); }   // 0x01068530
// @ 0x0106ebb0
__declspec(noinline) void BlkVector_0106ebb0::DoInsertValues(Blk28* pos, unsigned int n, const Blk28& v)
{
    typedef Blk28 Entry;
    typedef VectorCopy::Iterator<Entry> CopyResult;
    struct Local {
        static __forceinline Entry* UninitCopyDestroy(Entry* first, Entry* last, Entry* dest) {
            Entry* res = UninitCopy_0106ebb0(first, last, dest);
            DestroyRange_0106ebb0(first, last, dest);
            return res;
        }
        static inline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static inline Entry* DoAllocate(unsigned int cap) {
            return cap
                ? (Entry*)operator new[](cap * 0x28, "Simulator", 0, 0, 
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                : 0;
        }
    };
    struct TempEntry {
        RefObj* mpRef;
        char rest[0x24];
        TempEntry(const Entry& src) { ((Blk28*)this)->CopyCtor(src); }
        ~TempEntry() {
            if (mpRef) mpRef->Release();
        }
    };

    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const TempEntry local(v);
            const unsigned int elemsAfter = (unsigned int)(mpEnd - pos);
            Entry* const oldEnd = mpEnd;
            if (n < elemsAfter) {
                UninitCopyOut_0106ebb0(oldEnd - n, oldEnd, oldEnd, VectorCopy::Tag());
                mpEnd += n;
                MoveBackward_0106ebb0(pos, oldEnd - n, oldEnd);
                AssignRange_0106ebb0(pos, pos + n, (const Entry*)&local);
            } else {
                UninitFillN_0106ebb0(oldEnd, n - elemsAfter, (const Entry*)&local, VectorCopy::Tag());
                mpEnd += n - elemsAfter;
                UninitCopyOut_0106ebb0(pos, oldEnd, mpEnd, VectorCopy::Tag());
                mpEnd += elemsAfter;
                AssignRange_0106ebb0(pos, oldEnd, (const Entry*)&local);
            }
        }
    } else {
        const unsigned int oldSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int grow = Local::GetNewCapacity(oldSize);
        const unsigned int newCap = grow > (oldSize + n) ? grow : (oldSize + n);
        Entry* const pNew = Local::DoAllocate(newCap);
        Entry* pNewEnd = Local::UninitCopyDestroy(mpBegin, pos, pNew);
        UninitFillN_0106ebb0(pNewEnd, n, &v, VectorCopy::Tag());
        Entry* pNewEnd2 = Local::UninitCopyDestroy(pos, mpEnd, pNewEnd + n);
        if (VectorCopy::ownsStorage(mpBegin))
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd2;
        mpCapacity = pNew + newCap;
    }
}

struct il2c_bi_ii_s0106edc0 { int m0; int m1; __forceinline il2c_bi_ii_s0106edc0(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii_s0106edc0(const il2c_bi_ii_s0106edc0&); };
struct C_00594410_s0106edc0 { void FUN_00594410(unsigned int); };
struct C_00645ed0_s0106edc0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00b474c0_s0106edc0 { int FUN_00b474c0(unsigned int); };
struct C_00e012b0_s0106edc0 { int FUN_00e012b0(unsigned int); };
struct HashNodeBase;
struct HashTableEraser { int* eraseNode(int* out, HashNodeBase* self, HashNodeBase* root); };
// @ 0x0106edc0
__declspec(noinline) u32 cSPUISpace_s0106_ea40::FUN_0106edc0(u32 key)
{
    int v_l20[5];
    int t1064;
    int t1065;
    int t1005 = (int)this;
    int t1008 = t1005 + 724;
    (v_l20[2]) = t1005;
    ((C_00645ed0_s0106edc0*)t1008)->FUN_00645ed0((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&key))));
    int t1015 = (v_l20[0]);
    if (*(int*)((char*)(((int)(*(int*)((char*)t1008 + 4)))) + (((int)(*(int*)((char*)t1008 + 8))))*4) != t1015) {
        return (u32)(*(int*)((char*)t1015 + 4));
    }
    int t1021 = *(int*)((char*)t1005 + 756);
    if (t1021 != 109970192) {
        *(int*)((char*)t1005 + 756) = (t1021 + 1);
        int t1025 = (int)((C_00b474c0_s0106edc0*)t1008)->FUN_00b474c0((unsigned int)(((int)((int)&key))));
        *(int*)t1025 = t1021;
        return (u32)(t1021);
    }
    int t1034 = t1005 + 704;
    if (((int)(*(int*)t1034)) == *(int*)((char*)t1034 + 4)) {
        ((C_00594410_s0106edc0*)t1008)->FUN_00594410((unsigned int)(((int)((int)&v_l20))));
        if (((int)((v_l20[0]))) != *(int*)((char*)(((int)(*(int*)((char*)t1008 + 4)))) + (((int)(*(int*)((char*)t1008 + 8))))*4)) {
            int t1042 = (v_l20[0]);
            int t1043 = (v_l20[1]);
            do {
                int t1044 = *(int*)((char*)t1042 + 4);
                int t1046 = *(int*)((char*)(((int)((v_l20[2])))) + 548);
                (v_l20[0]) = t1044;
                if (((int)((C_00e012b0_s0106edc0*)t1046)->FUN_00e012b0(t1044)) != 0) {
                    t1042 = *(int*)((char*)t1042 + 8);
                    if (t1042 == 0) {
                        do {
                            t1043 = t1043 + 4;
                            t1042 = *(int*)t1043;
                        } while (t1042 == 0);
                    }
                } else {
                    int t1053 = (int)(((HashTableEraser*)t1008)->*reinterpret_cast<int* (HashTableEraser::*)(int*, il2c_bi_ii_s0106edc0)>(&HashTableEraser::eraseNode))(&v_l20[3], il2c_bi_ii_s0106edc0(t1042, t1043));
                    t1042 = *(int*)t1053;
                    t1043 = *(int*)((char*)t1053 + 4);
                    int t1056 = *(int*)((char*)t1034 + 4);
                    if ((unsigned int)t1056 < (unsigned int)*(int*)((char*)t1034 + 8)) {
                        *(int*)((char*)t1034 + 4) = (int)(((int)(t1056 + 4)));
                        if (t1056 != 0) {
                            *(int*)t1056 = (int)(((int)((v_l20[0]))));
                        }
                    } else {
                        ((SpUIntVector*)t1034)->DoInsertValue((unsigned int *)t1056, *(unsigned int const*)(((int)((int)&v_l20))));
                    }
                }
            } while (t1042 != *(int*)((char*)(((int)(*(int*)((char*)t1008 + 4)))) + (((int)(*(int*)((char*)t1008 + 8))))*4));
            t1005 = (v_l20[2]);
        }
    }
    int* hs_p1 = (int*)((char*)t1034 + 4);
    if (((int)(*(int*)t1034)) != (int)*hs_p1) {
        int t1068 = *(int*)((char*)(((int)(*(int*)((char*)t1005 + 708)))) - 4);
        *(int*)((char*)t1034 + 4) += (-4);
        int t1071 = (int)((C_00b474c0_s0106edc0*)t1008)->FUN_00b474c0((unsigned int)(((int)((int)&key))));
        *(int*)t1071 = t1068;
        return (u32)(t1068);
    }
    return (u32)(0);
}

struct node_00961d60;
void __stdcall FUN_00961d60(node_00961d60** ppBuckets, unsigned int nBuckets);   // 0x00961d60
struct S11_0106ef30;
struct S10_0106ef30;
struct il2c_vc1_s0106ef30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0106ef30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc3_s0106ef30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s0106ef30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc5_s0106ef30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s0106ef30 {
    virtual void s0(); virtual void s1();
};


struct il2c_m1_0106ef30 {
    __forceinline int f() {
        int t1103;
        ((WideHashtable*)this)->DoFreeNodes((void**)*(int*)((char*)this + 4), (unsigned int)*(int*)((char*)this + 8));
        t1103 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1103);
        return t1103;
    }
};
struct il2c_m2_0106ef30 {
    __forceinline void f() {
        int t1018;
        t1018 = (int)(*(int*)((char*)this));
        if (t1018 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc1_s0106ef30*)(t1018))->s1();
        }
    }
};
struct il2c_m3_0106ef30 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this));
        if (t1024 != (int)0) {
            ((il2c_vc2_s0106ef30*)(t1024))->s8();
        }
    }
};
struct il2c_m4_0106ef30 {
    __forceinline void f() {
        int t1030;
        t1030 = (int)(*(int*)((char*)this));
        if (t1030 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc3_s0106ef30*)(t1030))->s1();
        }
    }
};
struct il2c_m5_0106ef30 {
    __forceinline void f() {
        int t1036;
        t1036 = (int)(*(int*)((char*)this));
        if (t1036 != (int)0) {
            ((il2c_vc4_s0106ef30*)(t1036))->s8();
        }
    }
};
struct il2c_m6_0106ef30 {
    __forceinline void f() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc5_s0106ef30*)(t1042))->s1();
        }
    }
};
struct il2c_m7_0106ef30 {
    __forceinline void f() {
        int t1048;
        t1048 = (int)(*(int*)((char*)this));
        if (t1048 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc6_s0106ef30*)(t1048))->s1();
        }
    }
};

struct S1_0106ef30 {
    int f_0;
    int f_4;
};
struct S4_0106ef30 {
    int f_0;
};
struct S6_0106ef30 {
    S10_0106ef30* f_0;
};
struct S7_0106ef30 {
    char pad_0[580];
    int f_244;
    char pad_248[12];
    int f_254;
    char pad_258[8];
    int f_260;
    int f_264;
    char pad_268[24];
    int f_280;
    char pad_284[64];
    int f_2c4;
    char pad_2c8[44];
    int f_2f4;
};
struct S8_0106ef30 {
    char pad_0[4];
    S11_0106ef30* f_4;
    S8_0106ef30* f_8;
};
struct S9_0106ef30 {
    char pad_0[4];
    int f_4;
    int f_8;
    int f_c;
};
struct S10_0106ef30 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S11_0106ef30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
};
// @ 0x0106ef30
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106ef30()
{
    S7_0106ef30* self = (S7_0106ef30*)this;
    struct { int t38; int il2c_p; } il2c_h;
    int n1 = self->f_260;
    S8_0106ef30* obj1 = (S8_0106ef30*)*(int*)n1;
    if (obj1 == 0) {
        n1 += 4;
        if (*(int*)n1 == (int)obj1) {
            do {
                n1 += 4;
            } while (*(int*)n1 == 0);
        }
        obj1 = (S8_0106ef30*)*(volatile int*)n1;
    }
    int * vq4076 = (int*)((char*)self + 0x260);
    S9_0106ef30* obj2 = (S9_0106ef30*)((int)self + 604);
    il2c_h.t38 = *(int*)((char*)*vq4076 + self->f_264 * 4);
    if ((int)obj1 != il2c_h.t38) {
        do {
            obj1->f_4->v8();
            obj1 = obj1->f_8;
            if (obj1 == 0) {
                do {
                    obj1 = (S8_0106ef30*)*(int*)((char*)n1 + 4);
                    n1 += 4;
                } while (obj1 == 0);
            }
        } while ((int)obj1 != il2c_h.t38);
    }
    ((il2c_m2_0106ef30*)((int)self + 660))->f();
    ((il2c_m3_0106ef30*)((int)self + 664))->f();
    ((il2c_m4_0106ef30*)((int)self + 664))->f();
    ((il2c_m5_0106ef30*)((int)self + 668))->f();
    ((il2c_m6_0106ef30*)((int)self + 668))->f();
    ((il2c_m7_0106ef30*)((int)self + 568))->f();
    S4_0106ef30* op1 = (S4_0106ef30*)((char*)self + 0x23c);
    op1->f_0 = 0;
    S1_0106ef30* il2c_e0 = (S1_0106ef30*)((char*)self + 0x240);
    int n2 = il2c_e0->f_4;
    int n3 = il2c_e0->f_0;
    memcpy((void*)(unsigned int)n3, (void*)(unsigned int)n2, (unsigned int)(self->f_244 - n2));
    int n4 = -((n2 - n3) >> 2);
    int n5 = n4 + n4;
    self->f_244 += n5 + n5;
    ((void (__thiscall*)(void*, int, int))&::FUN_00961d60)(obj2, obj2->f_4, obj2->f_8);
    obj2->f_c = 0;
    S1_0106ef30* il2c_e1 = (S1_0106ef30*)((char*)self + 0x27c);
    int n6 = il2c_e1->f_4;
    int n7 = il2c_e1->f_0;
    memcpy((void*)(unsigned int)n7, (void*)(unsigned int)n6, (unsigned int)(self->f_280 - n6));
    int n8 = -((n6 - n7) >> 2);
    int n9 = n8 + n8;
    self->f_280 += n9 + n9;
    S1_0106ef30* il2c_e2 = (S1_0106ef30*)((char*)self + 0x2c0);
    int n10 = il2c_e2->f_4;
    int n11 = il2c_e2->f_0;
    memcpy((void*)(unsigned int)n11, (void*)(unsigned int)n10, (unsigned int)(self->f_2c4 - n10));
    int n12 = -((n10 - n11) >> 2);
    int n13 = n12 + n12;
    int n14 = n13 + n13;
    S4_0106ef30* op2 = (S4_0106ef30*)((char*)self + 0x2c4);
    op2->f_0 += n14;
    S10_0106ef30* obj3 = (S10_0106ef30*)((il2c_m1_0106ef30*)((int)self + 724))->f();
    self->f_2f4 = 109969936;
    S6_0106ef30* op3 = (S6_0106ef30*)((char*)self + 0x254);
    S10_0106ef30* obj4 = op3->f_0;
    if (obj4 != obj3) {
        self->f_254 = (int)obj3;
        obj4->v2();
        return;
    }
}

// @ 0x0106f120
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f120(u32 id)
{
    if (m5d5 != 0) {
        FUN_0106e680(id);
        cWindow* w = mpWindow61c;
        w->FUN_00e31030(FUN_0106edc0(id), 0x622c8f6, 0, 0);
    }
}

// @ 0x0106f160
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f160(u32 id)
{
    if (m5d5 != 0) {
        FUN_0106e680(id);
        cWindow* w = mpWindow61c;
        w->FUN_00e31030(FUN_0106edc0(id), 0x651886d, 0, 0x5f72e19);
    }
}

// @ 0x0106f1a0
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f1a0(int msgAddr, char openToolUI)
{
    if (openToolUI != 0)
        ((cSPUISpace_s0106_da70*)this)->ToggleToolUI(0xb0000016);

    if (m23c != 0xb0000016)
        return;

    Blk28* msg = (Blk28*)msgAddr;
    u32 flag = (msg->m10 != 0) ? 1 : 0;

    switch (msg->m18) {
    case 0: {
        int r = mpToolList->v64(flag, &msg->m04);
        if (r > 0) {
            mpWindow61c->FUN_00e30ae0(0x622c9ce);
            void* item = mpToolList->v60((u32)r);
            mp294->v34(item);
            cWindow* w = mpWindow61c;
            w->FUN_00e31030(FUN_0106edc0((u32)item), 0x622c9ce, 0, 0);
        }
        break;
    }
    case 3: {
        mpWindow61c->FUN_00e30ae0(0x622c9ce);
        bool first = true;
        for (int i = 0, count = mpToolList->v5c(); i < count; ++i) {
            SpItem* item = (SpItem*)mpToolList->v60((u32)i);
            if (item->mFlag == flag && !item->v44()) {
                void* a = item->mSub.v0c(0x70a2863c);
                void* b = item->mSub.v0c(0x30fc270b);
                bool hit = false;
                switch (msg->m10) {
                case 0:
                    hit = (((B8F860*)a)->Get() == (int)msg->m14);
                    break;
                case 1:
                    hit = !((AC0C50*)b)->Test();
                    break;
                case 2:
                    hit = ((AC0C50*)b)->Test();
                    break;
                }
                if (hit) {
                    if (first) {
                        mp294->v34(item);
                        first = false;
                    }
                    cWindow* w = mpWindow61c;
                    w->FUN_00e31030(FUN_0106edc0((u32)item), 0x622c9ce, 0, 0);
                }
            }
        }
        break;
    }
    }
}

// @ 0x0106f380
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f380()
{
    PtrVec& v = mVec308;
    u32 n = (u32)(v.mpEnd - v.mpBegin);
    u32 i = 0;
    while (i < n) {
        ((IElement*)v.mpBegin[i])->v0c(1);
        ++i;
    }
    v.eraseA(v.mpBegin, v.mpEnd);
}

// @ 0x0106f3d0
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f3d0()
{
    const int zoomCount = (int)(mZoomVec.mpEnd - mZoomVec.mpBegin);
    PtrVec& zoomNames = mZoomVec;
    for (int i = 0; i < zoomCount; ++i) {
        cTextZoomName* const zoom = (cTextZoomName*)zoomNames.mpBegin[i];
        if (zoom != 0)
            zoom->Shutdown();
    }
    zoomNames.eraseB(zoomNames.mpBegin, zoomNames.mpEnd);

    for (int i = 0, count = mLayoutSet.Count(); i < count; ++i) {
        cSPUILayout_s0106_ea40* const layout = mLayoutSet.At(i);
        if (layout != 0) {
            zoomNames.push_back(TextZoomPtr_s0106_f3d0((cTextZoomName*)new ("UI/cSPUITextZoom", 0, 0, 0, 0) TextZoomNameObject()));
            cUIWindow* const label = (cUIWindow*)layout->FindWindowByID(0x7edb1e8, 1);
            if (label != 0) {
                label->SetId(0x7edb1e8 + i);
                ((cTextZoomName*)zoomNames.mpBegin[i])->SetTargetWindow(label->Query(0xf15f4bd), 0, 0, 0, Uid());
            }
        }
    }
}

// @ 0x0106f540
__declspec(noinline) void cSPUISpace_s0106_ea40::FUN_0106f540()
{    PtrVec& v = mZoomVec;
    int n = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < n; ++i) {
        cTextZoomName* p = (cTextZoomName*)v.mpBegin[i];
        if (p != 0) {
            p->Shutdown();
            ((EA::AutoRefCount_s0106_91e0<cTextZoomName>*)v.mpBegin)[i].Clear();
        }
    }
    v.eraseB(v.mpBegin, v.mpEnd);
}

// @ 0x0106f5b0
namespace SP {
cSPUISpace_s0106_f5b0::~cSPUISpace_s0106_f5b0()
{
    delete mp568;
    mp568 = 0;
    ((UIMgrA*)StatusDisplay())->Get()->Set(g_16e0d08);
    g_16e0d08 = 0;
}
}  // namespace SP

// ---- what 0x0106fc90 uses ----
struct PlanetRecord;
int __stdcall FUN_00bbce40(PlanetRecord*);                                   // 0x00bbce40, called with the manager in ecx
#include "SPGonzago/SpaceFocusCallees.h"
namespace FocusMove {
struct FocusPlanet { char mPad000[0x13c]; int mID; };
struct FocusEmpire { char mPad000[0x84]; int mID; };
struct FocusSpeciesProfile { char mPad000[0x51c]; const wchar_t* mpName; };
struct FocusKey { uint32_t mInstance, mType, mGroup; };
struct FocusRecord {
    int  mPad00;
    FocusKey  mKey;          // +0x04
    int  mSubKind;      // +0x10
    int  mPlantOrTool;  // +0x14
    int  mKind;         // +0x18 (0 = species, 2 = planet, 3 = plant or tool)
    bool mbHasName;     // +0x1c
    int  mIndex;        // +0x20
};
struct FocusShared { char mPad00[0xc]; int mPlanetID; int mPad10; int mPad14; char mPad18[0xc]; void* mpProfile; };   // the token translator
struct FocusNamed { virtual void Slot0(); virtual const wchar_t* GetName(); };
struct FocusTribe { char mPad00[0x34]; FocusNamed mNamed; };
struct FocusTribeList { FocusTribe** mpBegin; };
struct FocusAudioSystem {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual uint32_t GetState();                                             // +0x20
};
__forceinline uint32_t GetAudioState()
{
    FocusAudioSystem* const audio = (FocusAudioSystem*)::GetSystemAT();
    return audio ? audio->GetState() : 0;
}
struct FocusWindowRef {
    EA::UTFWin::IWindow* mpWindow;
    __forceinline FocusWindowRef(EA::UTFWin::IWindow* window) : mpWindow(window) { if (mpWindow) mpWindow->AddRef(); }
    __forceinline ~FocusWindowRef() { if (mpWindow) mpWindow->Release(); }
};
struct FocusChange { char mPad00[0x18]; EA::UTFWin::IWindow* mpNewWindow; };
}

// @ 0x0106fc90
// The mouse moves from one window to another: show or hide what belongs to the window that it enters or leaves.
namespace SP {
__declspec(noinline) bool cSPUISpace_s0106_f5b0::DoFocusChange(IFocusTarget* pOld, const cFocusChangeData* pChange)
{
    using namespace FocusMove;
#define window ((EA::UTFWin::IWindow*)pOld)
#define change ((const FocusMove::FocusChange*)pChange)
    FocusMove::FocusPlanet* const planet = (FocusMove::FocusPlanet*)::SP::GetActivePlanet();
    if (planet) ((FocusShared*)g_16e0d08)->mPlanetID = planet->mID;
    FocusWindowRef entered(change->mpNewWindow);
    const bool same = window == entered.mpWindow;
    if (m5a8.p) ((::cUITimedTooltip*)m5a8.p)->Hide();
    const uint32_t id = window->GetId();
    switch (window->GetCommandId()) {
    case 0x3e1a6a5:
        mb5d4 = same;
        return false;
    case 0x37e9018:
        if (same) {
            FocusRecord* const record = ((FocusRecord* (__thiscall*)(void*, uint32_t))&::FUN_01067ef0)(this, id);
            if (record) {
                ((::cSPUISpace_s0106_ea40*)this)->FUN_0106f1a0((int)record, 0);
                switch (record->mKind) {
                case 0: {
                    ::RecordEvent2(0xd0840db7, ::GetRecorderState());
                    FocusSpeciesProfile* const profile = (FocusSpeciesProfile*)((cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetProfile((const EA::ResourceMan::Key&)record->mKey);
                    if (profile) {
                        FocusShared* const shared = (FocusShared*)g_16e0d08;
                        shared->mPad14 = 0;
                        shared->mpProfile = profile;
                        const ::SP::cString& text = record->mSubKind == 0 ? (const ::SP::cString&)s48c : (const ::SP::cString&)s478;
                        if (!record->mbHasName) ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s4a0).c_str(), text.c_str(), 0, 0);
                        else { FocusMove::FocusKey key = record->mKey; key.mType = 0x2f7d0004; const wchar_t* const name = profile->mpName; ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)name, text.c_str(), 0, &key); }
                    }
                    break;
                }
                case 2: {
                    void* const terra = ::SP::TerraformingManager();
                    const int next = ((int (__thiscall*)(void*, void*))&::FUN_00bbce40)(terra, ::SP::GetActivePlanetRecord()) + 1;
                    if (record->mIndex == next) ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s388).c_str(), 0, 0, 0);
                    else ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s39c).c_str(), 0, 0, 0);
                    break;
                }
                case 3:
                    switch (record->mSubKind) {
                    case 0:
                        switch (record->mPlantOrTool) {
                        case 0x6d60a1cc: ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s324).c_str(), 0, 0, 0); break;
                        case 0x3a8be428: ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s34c).c_str(), 0, 0, 0); break;
                        case 0x29c388a: ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s338).c_str(), 0, 0, 0); break;
                        }
                        break;
                    case 1: ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s360).c_str(), 0, 0, 0); break;
                    case 2: ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s374).c_str(), 0, 0, 0); break;
                    }
                    break;
                }
            }
        }
        break;
    case 0x34ef68d:
        mb5d3 = same;
        if (!same) break;
        {
            const EA::Point2DT<float> screen = window->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f));
            EA::UTFWin::IWindow* const button = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0xb2001000);
            const EA::Point2DT<float> local = button->GetParent()->ScreenToWindow(screen);
            button->SetPhysicalPosition(local.x, local.y);
            mDeleteButtonWindow = window->GetId();
        }
    case 0x70648eae:
        if (same) {
            ((::cSPUISpace_s0106_da70*)this)->SetToolTipForItem((uint32_t)window, ((::T6120*)this)->f(id));
            if (window->GetFlags() & 2) ::RecordEvent2(0xe784e681, GetAudioState());
            else ::RecordEvent2(0xb284b22, GetAudioState());
        }
        break;
    case 0x5232c00: {
        EA::UTFWin::IWindow* first;
        EA::UTFWin::IWindow* second;   // retail leaves both unset for any other id
        switch (id) {
        case 0x5233980: first = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x51dec70); second = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x5243538); break;
        case 0x52339a8: first = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x51decd0); second = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x5243548); break;
        case 0x52339c0: first = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x51decd8); second = (EA::UTFWin::IWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x5243558); break;
        }
        if (first && second) { first->SetFlag(1, same); second->SetFlag(1, same); }
        return false;
    }
    case 0x678fa20:
        if (same) {
            const int index = id - 0x535cbd8;
            const int unlocked = ((::TerraformingManager*)::SP::TerraformingManager())->unlocked_count(0);
            void* const civ = ((::SP::cGameNounManager*)::SP::NounManager())->GetPlayerCivilization();
            if (!(unlocked > index)) ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s4dc).c_str(), 0, 0, 0);
            else if (civ && index < ((const ::S_00bf01e0*)civ)->Count()) ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((FocusTribeList*)((::cCivilization_s00be_f6c0*)civ)->GetTribes())->mpBegin[index]->mNamed.GetName(), 0, 0, 0);
            else ((::cSPUISpace_s0106_78e0*)this)->SetToolTip(window, (void*)((const ::SP::cString&)s4f0).c_str(), 0, 0, 0);
        }
        break;
    default:
        if (id != 0x36c0957) return false;
        {
            void* const active = ::SP::GetActivePlanet();
            if (active) {
                FocusEmpire* const empire = (FocusEmpire*)((::CPlanet*)active)->FUN_00c71e30();
                if (empire && (void*)empire != (void*)::SP::GetPlayerEmpire() && same) ((::cSPUIRolloverCivRelationship_s00e2_d6a0*)m5a4.p)->ShowRelationshipRollover((::IWindow*)window, empire->mID, 0);
                else ((::cSPUIRolloverRelationship*)m5a4.p)->HideRelationshipRollover();
            }
        }
        break;
    }
    return false;
}
#undef change
#undef window
}  // namespace SP

extern "C" int __cdecl FUN_006a12a0(...);
struct C_00a1ad60_s010701e0 { int FUN_00a1ad60(); };
// @ 0x010701e0
namespace SP {
__declspec(noinline) uint32_t SelectToolFromProperties(const void* pList)
{
    int t1025;
    int t1032;
    int t1039;
    int t1040;
    int t1041;
    int t1047;
    int t1049;
    int t1003 = 0;
    int v_l16 = t1003;
    if ((unsigned char)(int)FUN_006a12a0(pList, 108574106, (unsigned int)&v_l16) != 0) {
        int v_l12[3];
        (v_l12[0]) = (int)v_l16;
        (v_l12[1]) = t1003;
        (v_l12[2]) = t1003;
        int t1017 = ((int)((C_00a1ad60_s010701e0*)(int)((int(__cdecl*)(...))&FUN_01002bd0)())->FUN_00a1ad60());
        int t1018 = (int)((void* (__thiscall*)(void*, const void*))&GetToolFromToolID)((void*)t1017, &v_l12);
        if (t1018 != t1003) {
            int t1022 = (int)((int(__cdecl*)(...))&FUN_01002bd0)();
            if (t1022 != t1003) {
                t1025 = *(int*)((char*)t1022 + 20);
            } else {
                t1025 = 0;
            }
            ((cSPUISpace_s0106_da70*)t1025)->FUN_0106e680((unsigned int)t1018);
            int t1029 = (int)((int(__cdecl*)(...))&FUN_01002bd0)();
            if (t1029 != t1003) {
                t1032 = *(int*)((char*)t1029 + 20);
            } else {
                t1032 = 0;
            }
            t1003 = ((int)((cSPUISpace_s0106_ea40*)t1032)->FUN_0106edc0((unsigned int)t1018));
        }
    }
    return (uint32_t)(t1003);
}
}  // namespace SP

extern "C" const EA::ResourceMan::Key g_015b92ac;      // the layout of the tool windows
extern "C" const uint32_t g_015b910c;                  // the instance of the strategy that also gets the inventory
extern "C" const EA::ResourceMan::Key g_015b942c;
extern "C" const EA::ResourceMan::Key g_015b9438;
bool GetPropertyAsKeyArray(const SP::cPropertyList* list, unsigned int id, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0
struct cUILayeredObject_s0093_b6c0 {                   // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();                                 // 0x0093b6c0
};
namespace eastl_s00553_cc0 {                           // defined in SPEditors/TraitClassifier.cpp
template <class T> struct less;
template <class A, class B> struct pair { A first; B second; };
template <class K, class C> class vector_set { public: pair<K*, bool> insert(const K& value); };   // 0x00554020
}
namespace s00ad8b10 {                                  // defined in SPGonzago/_at_00ad0000.cpp
struct NodeResult_s00ad9090 {
    char* mpNode; char* mpBucket;
    NodeResult_s00ad9090(char* node, char* bucket) : mpNode(node), mpBucket(bucket) {}
};
struct Self { NodeResult_s00ad9090 FUN_00ad9090(void* key, u32 unused); };   // 0x00ad9090
}
struct IPlayerTools_s0107_0290 {                       // the player's inventory, asked for interface 0x9073163b
    virtual void AddRef();
    virtual void Release();                            // +0x04
    virtual void v08();
    virtual void* AsInterface(uint32_t id);            // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void* GetItems();                          // +0x88
};
struct IToolLayout_s0107_0290 {                        // the reference-count slots of cSPUILayout
    virtual void v00();
    virtual void AddRef();                             // +0x04
    virtual void Release();                            // +0x08
};
struct IToolStrategy_s0107_0290 {                      // the slots of cSPUIBase used here
    virtual void AddRef();
    virtual void Release();                            // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool Load(void* pParent, EA::ResourceMan::Key key);   // +0x1c
    virtual void v20();
    virtual void Activate();                           // +0x24
    virtual void v28(); virtual void v2c();
    virtual void SetItems(void* pItems);               // +0x30
};
class cToolStrategy_s0107_0290 : public cSPUIBase {    // vftables 0x0149c33c, 0x0149c2d0 and 0x0149c334
public:
    cToolStrategy_s0107_0290() {}
};
struct ToolStrategyHolder_s0107_0290 {                 // the counted pointer in a map entry
    IToolStrategy_s0107_0290* mpStrategy;
    __forceinline ToolStrategyHolder_s0107_0290(IToolStrategy_s0107_0290* pStrategy)
    {
        Set(pStrategy);
        if (pStrategy)
            pStrategy->AddRef();
    }
    __forceinline ~ToolStrategyHolder_s0107_0290()
    {
        if (mpStrategy)
            mpStrategy->Release();
    }
    __forceinline void Set(IToolStrategy_s0107_0290* pStrategy) { mpStrategy = pStrategy; }
};
struct ToolStrategyEntry_s0107_0290 {
    uint32_t mWindowID;
    ToolStrategyHolder_s0107_0290 mStrategy;
    __forceinline ToolStrategyEntry_s0107_0290(const uint32_t& windowID, IToolStrategy_s0107_0290* pStrategy)
        : mWindowID(windowID), mStrategy(pStrategy) {}
};
struct ToolStrategyMap_s0107_0290 {
    struct InsertTag {};
    __forceinline void insert(const ToolStrategyEntry_s0107_0290& entry)
    {
        typedef s00ad8b10::NodeResult_s00ad9090 (s00ad8b10::Self::*InsertFn)(const ToolStrategyEntry_s0107_0290&, InsertTag);
        (((s00ad8b10::Self*)this)->*reinterpret_cast<InsertFn>(&s00ad8b10::Self::FUN_00ad9090))(entry, InsertTag());
    }
};
struct ToolWindowIDs_s0107_0290 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    __forceinline void push_back(const uint32_t& id)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* const pEnd = mpEnd++;
            if (pEnd)
                *pEnd = id;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, id);
        }
    }
};
template <class T> static __forceinline void AssignRef(EA::AutoRefCount<T>& ref, T* pObject)
{
    if (pObject != ref.mpObject) {
        T* const pOld = ref.mpObject;
        if (pObject)
            pObject->AddRef();
        ref.mpObject = pObject;
        if (pOld)
            pOld->Release();
    }
}

// Builds the tool windows: every tool group of the property list gets its tooltip, its window and its strategies.
// @ 0x01070290
void cSPUISpace_s0107_0290::FUN_01070290()
{
    typedef bool (__cdecl* GetTextFn)(void* list, uint32_t id, void* out);

    IPlayerTools_s0107_0290* const pPlayer = (IPlayerTools_s0107_0290*)((SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory();
    mpInventory = pPlayer ? (IPlayerTools_s0107_0290*)pPlayer->AsInterface(0x9073163b) : 0;
    mpToolLayout = (IToolLayout_s0107_0290*)new (kAllocNameUI, 0, 0, 0, 0) ::cSPUILayout;
    ((::cSPUILayout*)mpToolLayout.mpObject)->Init(g_015b92ac, false, 0x5b598fa);

    EA::AutoRefCount<SP::cPropertyList> groups;
    if (SP::PropertyManager()->GetPropertyList(0x22631cd0, 0x30608f0c, groups.AsPPTypeParam())) {
        int groupCount;
        EA::ResourceMan::Key* groupKeys;
        if (GetPropertyAsKeyArray(groups, 0x98f1dfd8, &groupCount, &groupKeys)) {
            for (int i = 0; i < groupCount; ++i) {
                EA::AutoRefCount<SP::cPropertyList> group;
                if (SP::PropertyManager()->GetPropertyList(groupKeys[i].mInstance, 0x30608f0c, group.AsPPTypeParam())) {
                    const EA::Variant* pButton;
                    if (group && group->GetProperty(0x8f92bac3, &pButton) && pButton->mTypeId == EA::Variant::kTypeUint32) {
                        const uint32_t buttonID = *pButton->GetUint32();
                        UIWindowInterface* const pWindow = (UIWindowInterface*)mpGlobalUI->FindWindowByID((void*)buttonID);
                        SP::cString tooltip;
                        if (pWindow) {
                            if (((GetTextFn)&GetPropertyAsText)(group, 0x3068d95d, &tooltip))
                                SetTooltipText(pWindow, tooltip.c_str(), (void*)-1, 1);
                        }
                    }
                    const EA::Variant* pWindowID;
                    if (group && group->GetProperty(0x7704db6f, &pWindowID) && pWindowID->mTypeId == EA::Variant::kTypeUint32) {
                        uint32_t windowID = *pWindowID->GetUint32();
                        ((ToolWindowIDs_s0107_0290*)&mpWindowIDsBegin)->push_back(windowID);
                        const EA::Variant* pSorted;
                        if (group && group->GetProperty(0x68f99898, &pSorted) && pSorted->mTypeId == EA::Variant::kTypeBool && *pSorted->GetBool())
                            ((eastl_s00553_cc0::vector_set<unsigned int, eastl_s00553_cc0::less<unsigned int> >*)mSortedWindowIDs)->insert(windowID);

                        int strategyCount;
                        EA::ResourceMan::Key* strategyKeys;
                        if (GetPropertyAsKeyArray(group, 0xf01ecafb, &strategyCount, &strategyKeys)) {
                            for (int j = 0; j < strategyCount; ++j) {
                                EA::AutoRefCount<IToolStrategy_s0107_0290> strategy((IToolStrategy_s0107_0290*)new (kAllocNameUI, 0, 0, 0, 0) ::cSPUIBase);
                                if (strategy->Load(((cUILayeredObject_s0093_b6c0*)mpGlobalUI)->GetBuffer(), strategyKeys[j])) {
                                    ((ToolStrategyMap_s0107_0290*)mStrategies)->insert(ToolStrategyEntry_s0107_0290(windowID, strategy.mpObject));
                                    if (g_015b910c == strategyKeys[j].mInstance) {
                                        AssignRef(mpItemStrategy, strategy.mpObject);
                                        mpItemStrategy->SetItems(mpInventory->GetItems());
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    mpStrategy298 = (IToolStrategy_s0107_0290*)new (kAllocNameUI, 0, 0, 0, 0) cToolStrategy_s0107_0290;
    if (mpStrategy298->Load(((cUILayeredObject_s0093_b6c0*)mpGlobalUI)->GetBuffer(), g_015b942c))
        mpStrategy298->Activate();
    else
        mpStrategy298 = 0;

    // The constructed object is 0x160 bytes; cSPUISpace_s0106_da70 also describes members of the space UI itself.
    void* const pMemory = operator new[](0x160, kAllocNameUI, 0, 0, 0, 0);
    mpStrategy29c = (IToolStrategy_s0107_0290*)(pMemory ? new (pMemory, InPlaceTag()) ::cSPUISpace_s0106_da70 : 0);
    if (mpStrategy29c->Load(((cUILayeredObject_s0093_b6c0*)mpGlobalUI)->GetBuffer(), g_015b9438))
        mpStrategy29c->Activate();
    else
        mpStrategy29c = 0;

    ((cSPUISpace_s0106_da70*)this)->ToggleToolUI(mpWindowIDsBegin[0]);
}

extern "C" float g_016e2800;
extern "C" float g_016e2804;
extern "C" float g_016e2808;
extern "C" float g_016e280c;
extern "C" float g_016e2810;
extern "C" float g_016e2814;
extern "C" float g_016e2818;
extern "C" float g_016e281c;
extern "C" float g_016e2820;
extern "C" float g_016e2824;
extern "C" float g_016e2828;
extern "C" float g_016e282c;
class EffectRefVector {                      // defined in Swarm/_at_00a70000.cpp
public:
    void DoInsertValue(EA::AutoRefCount<EA::Swarm::cIVisualEffect>* pos, const EA::AutoRefCount<EA::Swarm::cIVisualEffect>& value);   // 0x00a0a360
};
struct S1_01070890;
struct S2_01070890;
typedef S2_01070890* (::EffectRefVector::*InsertFn_00a0a360)(S2_01070890*, int);
struct il2c_fr0_s01070890 {
    int v_l100;
    int v_l96;
    float v_l92;
    float v_l88;
    float v_l84;
    float v_l80;
    float v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    float v_l60;
    int v_l56[14];
};
struct il2c_vc1_s01070890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s01070890 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc4_s01070890 {
    virtual int s0();
};
struct il2c_vc5_s01070890 {
    virtual void s0();
    virtual int s1();
};

struct il2c_sm3_s01070890 { int m[3]; };
struct S1_01070890 {
};
struct S2_01070890 {
    int f_0;
    int f_4;
};
struct S3_01070890 {
    virtual void v0();
    virtual void v1();
};
struct S5_01070890 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(int);
};
struct S6_01070890 {
    char pad_0[4];
    S2_01070890* f_4;
    int f_8;
};
// @ 0x01070890
int cSPUISpace_s0107_0290::ShowSavedGames()
{
    int t1008;
    il2c_fr0_s01070890 fr0;
    fr0.v_l96 = (int)this;
    ((cSPUISpace_s0106_ea40*)this)->FUN_0106f380();
    S2_01070890* obj1 = 0;
    t1008 = 0;
    S2_01070890* obj2 = (S2_01070890*)((int)::SP::StarManager() + 240);
    S2_01070890* obj3 = (S2_01070890*)((obj2->f_4 - obj2->f_0) >> 2);
    if (obj3 > obj1) {
        do {
            fr0.v_l100 = (int)obj1;
            S2_01070890* obj4 = (S2_01070890*)*(int*)((char*)*(int*)((char*)(int)::SP::StarManager() + 0xf0) + t1008 * 4);
            obj2 = (S2_01070890*)((::cBioElemSort*)::GetPlayerHomePlanet())->SortBanners();
            if (obj4 != obj2) {
                il2c_vc1_s01070890* obj5 = (il2c_vc1_s01070890*)::SP::EffectsManager();
                S2_01070890* obj6 = (S2_01070890*)fr0.v_l100;
                il2c_vc1_s01070890* obj7 = obj5;
                if (obj6 != obj1) {
                    S3_01070890* r1031 = (S3_01070890*)fr0.v_l100;
                    fr0.v_l100 = (int)obj1;
                    if (r1031 != 0) {
                        r1031->v1();
                    }
                }
                if ((unsigned char)obj7->s11(-253009284, (int)obj1, (int)&fr0.v_l100) != 0) {
                    ((il2c_vc2_s01070890*)(int)fr0.v_l100)->s2((int)obj1);
                }
                if (fr0.v_l100 != (int)obj1) {
                    *(float*)&fr0.v_l56[1] = g_016e2824;
                    *(float*)&fr0.v_l56[2] = g_016e2828;
                    *(float*)&fr0.v_l56[3] = g_016e282c;
                    *(float*)&fr0.v_l56[4] = 1.0f;
                    fr0.v_l92 = g_016e2800;
                    float f1 = g_016e2804;
                    int n1 = *(int*)&fr0.v_l92;
                    fr0.v_l88 = f1;
                    fr0.v_l84 = g_016e2808;
                    fr0.v_l80 = g_016e280c;
                    fr0.v_l76 = g_016e2810;
                    float f2 = g_016e2814;
                    int n2 = 0;
                    int n3 = 0;
                    fr0.v_l72 = f2;
                    float f3 = g_016e2818;
                    *(unsigned short*)&fr0.v_l56[0] = n2;
                    int n4 = *(int*)&fr0.v_l88;
                    *(unsigned short*)((char*)&fr0.v_l56 + 2) = n3;
                    int n5 = *(int*)&fr0.v_l84;
                    fr0.v_l68 = f3;
                    float f4 = g_016e281c;
                    *(int*)&fr0.v_l56[5] = n1;
                    int n6 = *(int*)&fr0.v_l80;
                    *(int*)&fr0.v_l56[6] = n4;
                    int n7 = *(int*)&fr0.v_l76;
                    *(int*)&fr0.v_l56[7] = n5;
                    int n8 = *(int*)&fr0.v_l72;
                    fr0.v_l64 = f4;
                    float f5 = g_016e2820;
                    *(int*)&fr0.v_l56[8] = n6;
                    int n9 = *(int*)&fr0.v_l68;
                    *(int*)&fr0.v_l56[9] = n7;
                    int n10 = *(int*)&fr0.v_l64;
                    *(int*)&fr0.v_l56[10] = n8;
                    fr0.v_l60 = f5;
                    int n11 = *(int*)&fr0.v_l60;
                    *(int*)&fr0.v_l56[11] = n9;
                    *(int*)&fr0.v_l56[12] = n10;
                    *(int*)&fr0.v_l56[13] = n11;
                    *(il2c_sm3_s01070890*)((char*)&fr0.v_l56 + 4) = *(il2c_sm3_s01070890*)&((const ::SP::cCivData*)*(int*)((char*)*(int*)((char*)(int)::SP::StarManager() + 0xf0) + t1008 * 4))->GetCities();
                    S5_01070890* obj8 = (S5_01070890*)fr0.v_l100;
                    *(unsigned short*)&fr0.v_l56[0] = (unsigned short)*(int*)&fr0.v_l56[0] | 4;
                    *(unsigned short*)((char*)&fr0.v_l56 + 2) = *(unsigned short*)((char*)&fr0.v_l56 + 2) + 1;
                    obj8->v5((int)&fr0.v_l56);
                }
                S6_01070890* obj9 = (S6_01070890*)((int)fr0.v_l96 + 776);
                obj2 = obj9->f_4;
                if ((unsigned int)(int)obj2 < (unsigned int)obj9->f_8) {
                    obj9->f_4 = (S2_01070890*)&obj2->f_4;
                    if (obj2 != obj1) {
                        obj2->f_0 = (int)fr0.v_l100;
                        S2_01070890* obj10 = (S2_01070890*)fr0.v_l100;
                        if (obj10 != obj1) {
                            obj2 = (S2_01070890*)((il2c_vc4_s01070890*)obj10)->s0();
                        }
                    }
                } else {
                    obj2 = (((::EffectRefVector*)obj9)->*reinterpret_cast<InsertFn_00a0a360>(&::EffectRefVector::DoInsertValue))(obj2, (int)&fr0.v_l100);
                }
            }
            S2_01070890* obj11 = (S2_01070890*)fr0.v_l100;
            if (obj11 != obj1) {
                obj2 = (S2_01070890*)((il2c_vc5_s01070890*)obj11)->s1();
            }
            ++t1008;
        } while ((unsigned int)t1008 < (unsigned int)(int)obj3);
    }
    return (int)obj2;
}

// @ 0x01070af0
__declspec(noinline) void cFoodwebSlotVec::resize(unsigned count)
{
    if (count > size()) {
        cFoodwebSlotInfo value;
        insert(mpEnd, count - size(), value);
    } else {
        erase(mpBegin + count, mpEnd);
    }
}

// The members of the space stage's interface with their constructors; a number in a name is the offset.
#define SP_0BA0 __forceinline
extern "C" char g_013ec458[], g_013eb384[], g_0149c3ec[], g_0149c3dc[], g_0149c3cc[];  // vtables
extern "C" char g_0154df28[];  // eastl::gpEmptyBucketArray
namespace SP {
struct Pointer_s0107_0ba0 {          // a pointer that starts out null
  void* mp;
  SP_0BA0 Pointer_s0107_0ba0(int) : mp(0) {}
};
struct Vector_s0107_0ba0 {           // eastl::vector
  void* mpBegin;
  void* mpEnd;
  void* mpCapacity;
  uint32_t mAllocator[2];
  SP_0BA0 Vector_s0107_0ba0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct HashPolicy_s0107_0ba0 {       // eastl::prime_rehash_policy
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  SP_0BA0 HashPolicy_s0107_0ba0() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct HashMap_s0107_0ba0 {          // eastl::hash_map
  uint32_t mFunctors;
  void* mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  HashPolicy_s0107_0ba0 mRehashPolicy;
  uint32_t mAllocator;
  SP_0BA0 HashMap_s0107_0ba0() : mnBucketCount(0), mnElementCount(0) { reset(); }
  SP_0BA0 void reset()
  {
    mnBucketCount = 1;
    mpBucketArray = g_0154df28;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
  }
};
struct StarIterator_s0107_0ba0 : eastl::DequeIterator<void*, void**, void*&, 64> {
  SP_0BA0 StarIterator_s0107_0ba0()
  {
    mpCurrent = 0;
    mpBegin = 0;
    mpEnd = 0;
    mpCurrentArrayPtr = 0;
  }
};
struct StarDeque_s0107_0ba0 {        // eastl::deque<cStarRecord*>
  void* mpPtrArray;
  uint32_t mnPtrArraySize;
  StarIterator_s0107_0ba0 mItBegin;
  StarIterator_s0107_0ba0 mItEnd;
  uint32_t mAllocator;
  SP_0BA0 StarDeque_s0107_0ba0() : mpPtrArray(0), mnPtrArraySize(0) { ((Callee5ec*)this)->Init(0); }
};
struct Object620_s0107_0ba0 {
  uint32_t mData[0x1d];
  SP_0BA0 Object620_s0107_0ba0() { ((Callee620*)this)->Init(); }
};
struct InterfaceA_s0107_0ba0 {
  void* mpVtable;
  SP_0BA0 InterfaceA_s0107_0ba0() {}
};
struct InterfaceB_s0107_0ba0 {
  void* mpVtable;
  uint32_t mnRefCount;
  SP_0BA0 InterfaceB_s0107_0ba0() : mpVtable(g_013ec458), mnRefCount(0) {}
};
struct InterfaceC_s0107_0ba0 {
  void* mpVtable;
  SP_0BA0 InterfaceC_s0107_0ba0() : mpVtable(g_013eb384) {}
};
struct cSPUISpaceBases_s0107_0ba0 {
  InterfaceA_s0107_0ba0 mA;
  InterfaceB_s0107_0ba0 mB;
  InterfaceC_s0107_0ba0 mC;
  SP_0BA0 cSPUISpaceBases_s0107_0ba0()
  {
    mA.mpVtable = g_0149c3ec;
    mB.mpVtable = g_0149c3dc;
    mC.mpVtable = g_0149c3cc;
  }
};
struct cSPUISpaceMembers_s0107_0ba0 : cSPUISpaceBases_s0107_0ba0 {
  uint32_t m10;
  char mPad14[0x4];
  Pointer_s0107_0ba0 m18;
  cString_s0107_0ba0 mText1c;
  cString_s0107_0ba0 mText30;
  cString_s0107_0ba0 mText44;
  cString_s0107_0ba0 mText58;
  cString_s0107_0ba0 mText6c;
  cString_s0107_0ba0 mText80;
  cString_s0107_0ba0 mText94;
  cString_s0107_0ba0 mTexta8;
  cString_s0107_0ba0 mTextbc;
  cString_s0107_0ba0 mTextd0;
  cString_s0107_0ba0 mTexte4;
  cString_s0107_0ba0 mTextf8;
  cString_s0107_0ba0 mText10c;
  cString_s0107_0ba0 mText120;
  cString_s0107_0ba0 mText134;
  cString_s0107_0ba0 mText148;
  cString_s0107_0ba0 mText15c;
  cString_s0107_0ba0 mText170;
  cString_s0107_0ba0 mText184;
  cString_s0107_0ba0 mText198;
  cString_s0107_0ba0 mText1ac;
  cString_s0107_0ba0 mText1c0;
  cString_s0107_0ba0 mText1d4;
  cString_s0107_0ba0 mText1e8;
  cString_s0107_0ba0 mText1fc;
  cString_s0107_0ba0 mText210;
  Pointer_s0107_0ba0 m224;
  Pointer_s0107_0ba0 m228;
  Pointer_s0107_0ba0 m22c;
  Pointer_s0107_0ba0 m230;
  Pointer_s0107_0ba0 m234;
  Pointer_s0107_0ba0 m238;
  Pointer_s0107_0ba0 m23c;
  Pointer_s0107_0ba0 m240;
  Pointer_s0107_0ba0 m244;
  Pointer_s0107_0ba0 m248;
  char mPad24c[0x8];
  Pointer_s0107_0ba0 m254;
  Pointer_s0107_0ba0 m258;
  HashMap_s0107_0ba0 mMap25c;
  Vector_s0107_0ba0 m27c;
  char mPad290[0x4];
  Pointer_s0107_0ba0 m294;
  Pointer_s0107_0ba0 m298;
  Pointer_s0107_0ba0 m29c;
  HashMap_s0107_0ba0 mMap2a0;
  Vector_s0107_0ba0 m2c0;
  HashMap_s0107_0ba0 mMap2d4;
  uint32_t m2f4;
  uint32_t m2f8;
  Pointer_s0107_0ba0 m2fc;
  Pointer_s0107_0ba0 m300;
  Pointer_s0107_0ba0 m304;
  Pointer_s0107_0ba0 m308;
  Pointer_s0107_0ba0 m30c;
  Pointer_s0107_0ba0 m310;
  char mPad314[0x8];
  Pointer_s0107_0ba0 m31c;
  char mPad320[0x4];
  cString_s0107_0ba0 mText324;
  cString_s0107_0ba0 mText338;
  cString_s0107_0ba0 mText34c;
  cString_s0107_0ba0 mText360;
  cString_s0107_0ba0 mText374;
  cString_s0107_0ba0 mText388;
  cString_s0107_0ba0 mText39c;
  cString_s0107_0ba0 mText3b0;
  cString_s0107_0ba0 mText3c4;
  cString_s0107_0ba0 mText3d8;
  cString_s0107_0ba0 mText3ec;
  cString_s0107_0ba0 mText400;
  cString_s0107_0ba0 mText414;
  cString_s0107_0ba0 mText428;
  cString_s0107_0ba0 mText43c;
  cString_s0107_0ba0 mText450;
  cString_s0107_0ba0 mText464;
  cString_s0107_0ba0 mText478;
  cString_s0107_0ba0 mText48c;
  cString_s0107_0ba0 mText4a0;
  cString_s0107_0ba0 mText4b4;
  cString_s0107_0ba0 mText4c8;
  cString_s0107_0ba0 mText4dc;
  cString_s0107_0ba0 mText4f0;
  Vector_s0107_0ba0 m504;
  Vector_s0107_0ba0 m518;
  float m52c;
  Vector_s0107_0ba0 m530;
  char mPad544[0x24];
  cSPUIAnimator* mpAnimator;
  Pointer_s0107_0ba0 m56c;
  Pointer_s0107_0ba0 m570;
  Pointer_s0107_0ba0 m574;
  Pointer_s0107_0ba0 m578;
  Pointer_s0107_0ba0 m57c;
  Pointer_s0107_0ba0 m580;
  Pointer_s0107_0ba0 m584;
  Pointer_s0107_0ba0 m588;
  Pointer_s0107_0ba0 m58c;
  Pointer_s0107_0ba0 m590;
  Pointer_s0107_0ba0 m594;
  Pointer_s0107_0ba0 m598;
  Pointer_s0107_0ba0 m59c;
  Pointer_s0107_0ba0 m5a0;
  Pointer_s0107_0ba0 m5a4;
  Pointer_s0107_0ba0 m5a8;
  Pointer_s0107_0ba0 m5ac;
  Pointer_s0107_0ba0 m5b0;
  Pointer_s0107_0ba0 m5b4;
  Pointer_s0107_0ba0 m5b8;
  Pointer_s0107_0ba0 m5bc;
  Pointer_s0107_0ba0 m5c0;
  Pointer_s0107_0ba0 m5c4;
  Pointer_s0107_0ba0 m5c8;
  uint32_t m5cc;
  bool m5d0;
  bool m5d1;
  bool m5d2;
  bool m5d3;
  bool m5d4;
  bool m5d5;
  char mPad5d6[0x2];
  Vector_s0107_0ba0 m5d8;
  StarDeque_s0107_0ba0 mStars;
  Pointer_s0107_0ba0 m618;
  Pointer_s0107_0ba0 m61c;
  Object620_s0107_0ba0 mObject620;
  Pointer_s0107_0ba0 m694;
  uint32_t m698;
  uint32_t m69c;
  uint32_t m6a0;
  cSPUISpaceMembers_s0107_0ba0();
};
SP_0BA0 cSPUISpaceMembers_s0107_0ba0::cSPUISpaceMembers_s0107_0ba0()
  : m10(0), m18(0), mText1c(), mText30(), mText44(), mText58(), mText6c(), mText80(), mText94(), mTexta8(),
    mTextbc(), mTextd0(), mTexte4(), mTextf8(), mText10c(), mText120(), mText134(), mText148(), mText15c(),
    mText170(), mText184(), mText198(), mText1ac(), mText1c0(), mText1d4(), mText1e8(), mText1fc(), mText210(),
    m224(0), m228(0), m22c(0), m230(0), m234(0), m238(0), m23c(0), m240(0), m244(0), m248(0), m254(0), m258(0),
    mMap25c(), m27c(), m294(0), m298(0), m29c(0), mMap2a0(), m2c0(), mMap2d4(), m2f4(0x68e0210),
    m2f8(0xffffffff), m2fc(0), m300(0), m304(0), m308(0), m30c(0), m310(0), m31c(0), mText324(), mText338(),
    mText34c(), mText360(), mText374(), mText388(), mText39c(), mText3b0(), mText3c4(), mText3d8(), mText3ec(),
    mText400(), mText414(), mText428(), mText43c(), mText450(), mText464(), mText478(), mText48c(), mText4a0(),
    mText4b4(), mText4c8(), mText4dc(), mText4f0(), m504(), m518(), m52c(1.0f), m530(), m56c(0), m570(0),
    m574(0), m578(0), m57c(0), m580(0), m584(0), m588(0), m58c(0), m590(0), m594(0), m598(0), m59c(0), m5a0(0),
    m5a4(0), m5a8(0), m5ac(0), m5b0(0), m5b4(0), m5b8(0), m5bc(0), m5c0(0), m5c4(0), m5c8(0), m5cc(2),
    m5d0(false), m5d1(false), m5d2(false), m5d3(false), m5d4(false), m5d5(true), m5d8(), mStars(), m618(0),
    m61c(0), mObject620(), m694(0), m698(0), m69c(0), m6a0(0)
{
}
}  // namespace SP
#undef SP_0BA0

// @ 0x01070ba0
#define cString cString_s0107_0ba0
namespace SP {
cSPUISpace_s0107_0ba0::cSPUISpace_s0107_0ba0()
{
  ((cSPUISpaceMembers_s0107_0ba0*)this)->cSPUISpaceMembers_s0107_0ba0::cSPUISpaceMembers_s0107_0ba0();
  At< ::cSPUIAnimator*>(0x568) = new ("UI", 0, 0, 0, 0) ::cSPUIAnimator();
  g_16e0d08 = new ("Simulator", 0, 0, 0, 0) cSpaceTokenTranslator();
  GetVSlotsSingleton()->S8()->S7(g_16e0d08);
  Str(0x324)->Load(0x2db6dad3, 0x539aa94, 0);
  Str(0x338)->Load(0x2db6dad3, 0x539aa95, 0);
  Str(0x34c)->Load(0x2db6dad3, 0x539aa96, 0);
  Str(0x360)->Load(0x2db6dad3, 0x539aa97, 0);
  Str(0x374)->Load(0x2db6dad3, 0x539aa98, 0);
  Str(0x388)->Load(0x2db6dad3, 0x539aae8, 0);
  Str(0x39c)->Load(0x2db6dad3, 0x61dfe83, 0);
  Str(0x3b0)->Load(0x2db6dad3, 0x3e81c64, 0);
  Str(0x3c4)->Load(0x2db6dad3, 0x3e98b08, 0);
  Str(0x3d8)->Load(0x2db6dad3, 0x63c3d96, 0);
  Str(0x3ec)->Load(0x2db6dad3, 0x6748f94, 0);
  Str(0x400)->Load(0x2db6dad3, 0x3e98b09, 0);
  Str(0x414)->Load(0x2db6dad3, 0x3e98b0a, 0);
  Str(0x43c)->Load(0x2db6dad3, 0x3eadfd0, 0);
  Str(0x450)->Load(0x2db6dad3, 0x3eafdd3, 0);
  Str(0x464)->Load(0x2db6dad3, 0x3ebf7a8, 0);
  Str(0x478)->Load(0x2db6dad3, 0x3edfdd4, 0);
  Str(0x4a0)->Load(0x2db6dad3, 0x4729a65, 0);
  Str(0x48c)->Load(0x2db6dad3, 0x3edfdd5, 0);
  Str(0x4c8)->Load(0x2db6dad3, 0x37c32cc, 0);
  Str(0x1c)->Load(0x63bfe3fe, 0x3ffe77b, 0);
  Str(0x30)->Load(0x63bfe3fe, 0x3ffe7fb, 0);
  Str(0x44)->Load(0x63bfe3fe, 0x3ffe7ff, 0);
  Str(0x58)->Load(0x63bfe3fe, 0x3ffe803, 0);
  Str(0x6c)->Load(0x63bfe3fe, 0x4374114, 0);
  Str(0x80)->Load(0x63bfe3fe, 0x4374125, 0);
  Str(0x94)->Load(0x63bfe3fe, 0x4377191, 0);
  Str(0xa8)->Load(0x63bfe3fe, 0x4377196, 0);
  Str(0xbc)->Load(0x63bfe3fe, 0x43ad9e0, 0);
  Str(0xd0)->Load(0x63bfe3fe, 0x43ad9f2, 0);
  Str(0xe4)->Load(0x2db6dad3, 0x654cb13, 0);
  Str(0xf8)->Load(0x2db6dad3, 0x654cb16, 0);
  Str(0x10c)->Load(0x2db6dad3, 0x654cb0a, 0);
  Str(0x120)->Load(0x2db6dad3, 0x654cb0f, 0);
  Str(0x134)->Load(0x2db6dad3, 0x43db6b2, 0);
  Str(0x148)->Load(0x2db6dad3, 0x43db6b1, 0);
  Str(0x15c)->Load(0x2db6dad3, 0x43db6b3, 0);
  Str(0x170)->Load(0x2db6dad3, 0x43db6b4, 0);
  Str(0x184)->Load(0x2db6dad3, 0x43db6b5, 0);
  Str(0x198)->Load(0x2db6dad3, 0x43db6b7, 0);
  Str(0x1ac)->Load(0x2db6dad3, 0x43db6b8, 0);
  Str(0x1e8)->Load(0x2db6dad3, 0x43db6b9, 0);
  Str(0x1c0)->Load(0x2db6dad3, 0x4c82968, 0);
  Str(0x1d4)->Load(0x2db6dad3, 0x510b24f, 0);
  Str(0x4b4)->Load(0x2db6dad3, 0x473d0cf, 0);
  Str(0x1fc)->Load(0xc0152a6d, 0x615ffa7, 0);
  Str(0x210)->Load(0xc0152a6d, 0x615ffa8, 0);
  Str(0x4dc)->Load(0x2db6dad3, 0x678eecf, 0);
  Str(0x4f0)->Load(0x2db6dad3, 0x678eed0, 0);
}
#undef cString
}  // namespace SP

extern "C" int g_015b7330;
extern "C" int g_016e2234;
struct node_01068400;
void __stdcall FUN_01068400(node_01068400** p, size_t n);   // 0x01068400
unsigned char FUN_00685520(int index);                       // 0x00685520
struct il2c_vc3_s01071570 {
    virtual ~il2c_vc3_s01071570();
};
struct il2c_vc7_s01071570 {
    virtual ~il2c_vc7_s01071570();
};
struct il2c_vc9_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc11_s01071570 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc12_s01071570 {
    virtual void s0();
};
struct il2c_vc13_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65();
    virtual void s66(int);
};
struct il2c_vc14_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
};
struct il2c_vc15_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc19_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc20_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc22_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc24_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc26_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc28_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc29_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc30_s01071570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
};
struct il2c_vc34_s01071570 {
    virtual void s0(); virtual void s1();
};

struct il2c_m1_01071570 {
    __forceinline int f() {
        int t1019;
        ((void (__thiscall*)(void*, void*, unsigned int))&::FUN_01068400)(this, (void*)*(int*)((char*)this + 4), (unsigned int)*(int*)((char*)this + 8));
        t1019 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1019);
        return t1019;
    }
};
struct il2c_m2_01071570 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        ((::Blk28Vec*)this)->erase((::Blk28*)t1069, (::Blk28*)*(int*)((char*)this + 4));
    }
};

struct S1_01071570 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
};
struct S2_01071570 {
    virtual void v0();
    virtual void v1();
};
struct S3_01071570 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S17_01071570 {
    virtual void v0();
    virtual int v1();
};
struct S18_01071570 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual int v48();
};
struct S19_01071570 {
    char pad_0[16];
    int f_10;
    char pad_14[528];
    ::GlobalUI* f_224;
    int f_228;
    int f_22c;
    int f_230;
    int f_234;
    char pad_238[32];
    int f_258;
    char pad_25c[156];
    int f_2f8;
    int f_2fc;
    int f_300;
    int f_304;
    char pad_308[20];
    int f_31c;
    char pad_320[528];
    il2c_m2_01071570 f_530;
    char pad_534[56];
    int f_56c;
    int f_570;
    int f_574;
    int f_578;
    int f_57c;
    int f_580;
    int f_584;
    int f_588;
    char pad_58c[12];
    int f_598;
    int f_59c;
    int f_5a0;
    int f_5a4;
    int f_5a8;
    char pad_5ac[24];
    int f_5c4;
    char pad_5c8[204];
    int f_694;
};
// @ 0x01071570
namespace SP {
void cSPUISpace_s0107_0ba0::Shutdown()
{
    S19_01071570* self = (S19_01071570*)this;
    int t1086;
    int t1116;
    int n1;
    ::cSPUICursorManager* obj1 = (::cSPUICursorManager*)::SP::CursorManager();
    obj1->SetLocalCursor(4098);
    int r1 = ((il2c_m1_01071570*)((int)self + 672))->f();
    if ((unsigned char)FUN_00685520(2) != 0) {
        if (self->f_694 != r1) {
            int n2 = self->f_258;
            if (n2 != r1) {
                if ((unsigned char)((unsigned char)((S1_01071570*)((::cSPUILayout*)n2)->FindWindowByID(123072896, 1))->v10() & 1) != 0) {
                    ((::CBr*)self->f_694)->f7e10();
                }
            }
            if (self->f_694 != r1) {
                S2_01071570* r1037 = (S2_01071570*)self->f_694;
                self->f_694 = r1;
                if (r1037 != 0) {
                    r1037->v1();
                }
            }
        }
        int n3 = self->f_258;
        if (n3 != r1) {
            ((::cSPUILayout*)n3)->Shutdown(true);
            if (self->f_258 != r1) {
                S3_01071570* r1047 = (S3_01071570*)self->f_258;
                self->f_258 = r1;
                if (r1047 != 0) {
                    r1047->v2();
                }
            }
        }
    }
    ((::cSPUISpace_s0106_ea40*)self)->FUN_0106f540();
    ((::StarDeque*)((int)self + 1516))->clear();
    int r2 = (int)::FUN_00dd1ca0();
    if (r2 != r1) {
        ((::SP::cSPUICommScreen*)r2)->FUN_00dd2800((EA::UTFWin::IWindow*)r1);
    }
    (&self->f_530)->f();
    ((::cSPUISpace_s0106_ea40*)self)->FUN_0106ef30();
    ((::cSPUISpace_s0106_78e0*)self)->FUN_01068230();
    int n4 = self->f_5a8;
    if (n4 != r1) {
        ((::cUITimedTooltip*)n4)->Shutdown();
        t1086 = self->f_5a8;
        if (t1086 != r1) {
            self->f_5a8 = r1;
            int n5 = *(int*)((char*)t1086 + 4);
            *(int*)((char*)t1086 + 4) = n5 - 1;
            if (n5 - 1 == r1) {
                *(int*)((char*)t1086 + 4) = 1;
                delete (il2c_vc3_s01071570*)(t1086);
            }
        }
    }
    if (self->f_59c != r1) {
        S2_01071570* r1094 = (S2_01071570*)self->f_59c;
        self->f_59c = r1;
        if (r1094 != 0) {
            r1094->v1();
        }
    }
    if (self->f_598 != r1) {
        S2_01071570* r1100 = (S2_01071570*)self->f_598;
        self->f_598 = r1;
        if (r1100 != 0) {
            r1100->v1();
        }
    }
    if (self->f_5a0 != r1) {
        S2_01071570* r1106 = (S2_01071570*)self->f_5a0;
        self->f_5a0 = r1;
        if (r1106 != 0) {
            r1106->v1();
        }
    }
    ((::Svc28a80*)self->f_228)->Call();
    t1116 = self->f_228;
    if (t1116 != r1) {
        self->f_228 = r1;
        int n6 = *(int*)((char*)t1116 + 4);
        *(int*)((char*)t1116 + 4) = n6 - 1;
        if (n6 - 1 == r1) {
            *(int*)((char*)t1116 + 4) = 1;
            delete (il2c_vc7_s01071570*)(t1116);
        }
    }
    if (self->f_580 != r1) {
        S2_01071570* r1124 = (S2_01071570*)self->f_580;
        self->f_580 = r1;
        if (r1124 != 0) {
            r1124->v1();
        }
    }
    ((il2c_vc9_s01071570*)self->f_5a4)->s9();
    if (self->f_5a4 != r1) {
        S2_01071570* r1136 = (S2_01071570*)self->f_5a4;
        self->f_5a4 = r1;
        if (r1136 != 0) {
            r1136->v1();
        }
    }
    int n7 = self->f_10;
    self->f_2f8 = -1;
    if (n7 != r1) {
        ((il2c_vc11_s01071570*)n7)->s2(1);
        self->f_10 = r1;
    }
    int r3 = (int)self->f_224->FindWindowByID((void*)-1);
    if (r3 != r1) {
        ((il2c_vc12_s01071570*)r3)->s0();
        ((il2c_vc13_s01071570*)r3)->s66((int)self);
    }
    ((il2c_vc14_s01071570*)::SP::GonzagoSystem())->s17();
    if (g_016e2234 != r1) {
        ((il2c_vc15_s01071570*)g_016e2234)->s2();
        g_016e2234 = r1;
    }
    int n8 = self->f_22c;
    if (n8 != r1) {
        ((::cSPUILayout*)n8)->Shutdown(true);
        if (self->f_22c != r1) {
            S3_01071570* r1184 = (S3_01071570*)self->f_22c;
            self->f_22c = r1;
            if (r1184 != 0) {
                r1184->v2();
            }
        }
    }
    int n9 = self->f_230;
    if (n9 != r1) {
        ((::cSPUILayout*)n9)->Shutdown(true);
        if (self->f_230 != r1) {
            S3_01071570* r1194 = (S3_01071570*)self->f_230;
            self->f_230 = r1;
            if (r1194 != 0) {
                r1194->v2();
            }
        }
    }
    int n10 = self->f_234;
    if (n10 != r1) {
        ((::cSPUILayout*)n10)->Shutdown(true);
        if (self->f_234 != r1) {
            S3_01071570* r1204 = (S3_01071570*)self->f_234;
            self->f_234 = r1;
            if (r1204 != 0) {
                r1204->v2();
            }
        }
    }
    if (self->f_31c != r1) {
        int r4 = (int)self->f_224->FindWindowByID((void*)26243630);
        if (r4 != r1) {
            int n11 = self->f_31c;
            if (n11 != r1) {
                n1 = n11 + 4;
            } else {
                n1 = 0;
            }
            ((il2c_vc19_s01071570*)r4)->s55(n1);
        }
        ((il2c_vc20_s01071570*)self->f_31c)->s7();
        if (self->f_31c != r1) {
            S2_01071570* r1228 = (S2_01071570*)self->f_31c;
            self->f_31c = r1;
            if (r1228 != 0) {
                r1228->v1();
            }
        }
    }
    int n12 = self->f_2fc;
    if (n12 != r1) {
        ((il2c_vc22_s01071570*)n12)->s3(1);
        if (self->f_2fc != r1) {
            S2_01071570* r1240 = (S2_01071570*)self->f_2fc;
            self->f_2fc = r1;
            if (r1240 != 0) {
                r1240->v1();
            }
        }
    }
    int n13 = self->f_300;
    if (n13 != r1) {
        ((il2c_vc24_s01071570*)n13)->s3(1);
        if (self->f_300 != r1) {
            S2_01071570* r1252 = (S2_01071570*)self->f_300;
            self->f_300 = r1;
            if (r1252 != 0) {
                r1252->v1();
            }
        }
    }
    int n14 = self->f_304;
    if (n14 != r1) {
        ((il2c_vc26_s01071570*)n14)->s3(1);
        if (self->f_304 != r1) {
            S2_01071570* r1264 = (S2_01071570*)self->f_304;
            self->f_304 = r1;
            if (r1264 != 0) {
                r1264->v1();
            }
        }
    }
    int n15 = (int)self->f_224;
    if (n15 != r1) {
        ((il2c_vc28_s01071570*)n15)->s3();
        self->f_224 = (::GlobalUI*)r1;
    }
    int n16 = self->f_56c;
    if (n16 != r1) {
        int n17 = self->f_57c;
        int n18 = self->f_578;
        int n19 = self->f_574;
        int n20 = self->f_570;
        self->f_56c = r1;
        ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)n16, (::EA::Messaging::IHandler*)n20, (const unsigned int*)n19, n18, n17);
    }
    ((il2c_vc29_s01071570*)::SP::CheatManager())->s7(g_015b7330);
    int n21 = self->f_5c4;
    if (n21 != r1) {
        ((il2c_vc30_s01071570*)n21)->s34();
        if (self->f_5c4 != r1) {
            S2_01071570* r1300 = (S2_01071570*)self->f_5c4;
            self->f_5c4 = r1;
            if (r1300 != 0) {
                r1300->v1();
            }
        }
    }
    ((::SP::cSPUISpace_s0106_6a40*)self)->UpdateCaptureBarsVisibility((int)r1);
    ((::SP::cSPUISpace_s0106_6a40*)self)->UpdateCaptureBarsVisibility((::CGameNounManager*)r1);
    if (self->f_588 != r1) {
        S17_01071570* r1314 = (S17_01071570*)self->f_588;
        self->f_588 = r1;
        if (r1314 != 0) {
            r1314->v1();
        }
    }
    if (self->f_584 != r1) {
        S18_01071570* r1319 = (S18_01071570*)self->f_584;
        self->f_584 = r1;
        if (r1319 != 0) {
            r1319->v48();
        }
    }
    if (r3 != r1) {
        ((il2c_vc34_s01071570*)r3)->s1();
        return;
    }
}
}  // namespace SP

// @ 0x01071a00
void SP::cSPUISpace_s0107_1a00::InitFoodwebInfo()
{
    mFoodwebSlots.resize(0x12);
    for (int i = 0; i < 9; i++) {
        FoodwebSlotInfo& slot = mFoodwebSlots.mpBegin[i];
        UIWindow* w = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)((uint32_t)(i + 0x37e89d0)));
        UIWindow* old = slot.mpWindow;
        if (w != old) {
            if (w != 0)
                w->v00();
            slot.mpWindow = w;
            if (old != 0)
                old->v01();
        }
        slot.mKind = 0;
        if (i == 0 || i == 3 || i == 6)
            slot.mKey = 0x6d60a1cc;
        else if (i == 1 || i == 4 || i == 7)
            slot.mKey = 0x29c388a;
        else
            slot.mKey = 0x3a8be428;
        slot.mIndex = (int)((unsigned)i / 3) + 1;
        VT1(void, slot.mpWindow, 0x104, this);
    }
    for (int i = 0; i < 6; i++) {
        FoodwebSlotInfo& slot = mFoodwebSlots.mpBegin[9 + i];
        UIWindow* w = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)((uint32_t)(i + 0x37e89d9)));
        UIWindow* old = slot.mpWindow;
        if (w != old) {
            if (w != 0)
                w->v00();
            slot.mpWindow = w;
            if (old != 0)
                old->v01();
        }
        slot.mIndex = (int)((unsigned)i >> 1) + 1;
        slot.mFlag = i & 1;
        slot.mKind = 1;
        VT1(void, slot.mpWindow, 0x104, this);
    }
    // Rows 15..17 hold the three crop slots.
    for (int i = 0; i < 3; i++) {
        FoodwebSlotInfo& slot = mFoodwebSlots.mpBegin[15 + i];
        UIWindow* w = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)((uint32_t)(i + 0x37e89df)));
        UIWindow* old = slot.mpWindow;
        if (w != old) {
            if (w != 0)
                w->v00();
            slot.mpWindow = w;
            if (old != 0)
                old->v01();
        }
        slot.mKind = 2;
        slot.mIndex = i + 1;
        VT1(void, slot.mpWindow, 0x104, this);
    }
    for (int i = 0; i < 3; i++) {
        UIWindow* w = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)((uint32_t)(i + 0x535cbd8)));
        VT1(void, w, 0x104, this);
    }
}

// @ 0x01071c20
__declspec(noinline) void SP::cSPUISpace_s0107_1a00::SetupFoodwebWindows(int arg)
{
    int count = FUN_0106b860((void*)arg);
    mFlags.erase(mFlags.mpBegin);
    {
        int empire = GetPlayerEmpireID();
        mFlags.SetValues(count, &empire);
    }
    mWindowSet.RefreshWindows();
    UIWindow* w = mpLayout->FindWindowByID(0x755f9b8, 1);
    Key12 desc;
    desc.a = 0;
    desc.b = 0;
    desc.c = 0;
    mWindowSet.AttachWindow(w, &desc);
    Key12 key;
    key.a = 0x1879822f;
    key.b = 0x510a95b;
    key.c = 0x40464100;
    mWindowSet.SetFlags(&key, 3);
    Ufo* ufo = GetUFOSimulator_s0107_1a00();
    UfoList* list = ufo->GetList();
    UfoNode* it = list->mpNext;
    for (int i = 0; i < 3; i++) {
        if (i < count) {
            if (it != list) {
                mFlags.mpBegin[i] = (uint32_t)it->mValue;
                it = it->mpNext;
            }
            SetSlotValue(i, mFlags.mpBegin[i]);
        } else {
            void* p = mWindowSet.GetSlotLayout(i);
            if (p == 0)
                return;
            UIWindow* w2 = ((UILayout*)p)->FindWindowByID(0x7eb2ea0, 1);
            if (w2 != 0)
                w2->SetFlag(1, 1);
        }
    }
}

// @ 0x01071d70
__declspec(noinline) void SP::cSPUISpace_s0107_1a00::UpdateTerraformingSlots()
{
    {
    uint32_t idsLock[4] = { 0, 0x36969ff, 0x3696a10, 0x3696a1a };
    uint32_t idsTool[4] = { 0, 0x3693f49, 0x3693f3e, 0x3693f23 };
    uint32_t idsIcon[4] = { 0, 0x535cbd8, 0x535cbd9, 0x535cbda };

    if (::SPUIHelpers::GetElapsedSeconds() > kRefreshInterval) {
        TerraformMgr* tm = GetTerraformingManager();
        if (tm->F670(0) == -1)
            return;
        NounManager_s0107_1a00* nm = GetNounManager();
        ElemPtrRange& data = nm->GetGameDataVector((void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                                                    (void*)FUN_00acdff0, (void*)FUN_00b1e500, 0x18c43e8)->Range();
        int count1 = (int)(data.mpEnd - data.mpBegin);
        int count2 = tm->GetUnlockedCount(0);
        Planet_s0107_1a00* planet = GetActivePlanet_s0107_1a00();
        PlanetRecord_s0107_1a00* rec = planet->mpRecord;
        Key_s0107_1a00 keyA = tm->GetKeyA();
        Key_s0107_1a00 keyB = tm->GetKeyB();
        Key_s0107_1a00 k = gNullKey_s0107_1a00;
        int i = 1;
        int c4 = 0x37e89da;
        int d0 = 0x37e89d0;
        do {
            UIWindow* w = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)idsIcon[i]);
            if (w) {
                if (count1 >= i) {
                    SetWindowImageResource(w, &kSlotImages[0], 0);
                    SetWindowImageResource(w, &kSlotImages[1], 2);
                    SetWindowImageResource(w, &kSlotImages[2], 3);
                } else if (count2 < i) {
                    SetWindowImageResource(w, &kSlotImages[6], 0);
                    SetWindowImageResource(w, &kSlotImages[7], 2);
                    SetWindowImageResource(w, &kSlotImages[8], 3);
                } else {
                    SetWindowImageResource(w, &kSlotImages[3], 0);
                    SetWindowImageResource(w, &kSlotImages[4], 2);
                    SetWindowImageResource(w, &kSlotImages[5], 3);
                }
            }
            bool locked = !tm->F6a0(i, rec);
            UIWindow* w1 = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)idsLock[i]);
            UIWindow* w2 = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)idsTool[i]);
            if (w1 && w2) {
                w1->SetFlag(1, locked);
                w2->SetFlag(1, !locked);
            }
            bool same, flagA, scanned;

            flagA = locked || !tm->F850(i, 1, rec);
            k = tm->F870(i, 0x6d60a1cc, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyA) && k == keyA;
            SetSlot(d0, locked, &k, scanned, flagA, same);

            flagA = locked || !tm->F850(i, 2, rec);
            k = tm->F870(i, 0x29c388a, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyA) && k == keyA;
            SetSlot(d0 + 1, locked, &k, scanned, flagA, same);

            flagA = locked || !tm->F850(i, 3, rec);
            k = tm->F870(i, 0x3a8be428, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyA) && k == keyA;
            SetSlot(d0 + 2, locked, &k, scanned, flagA, same);

            flagA = locked || !tm->F850(i, 4, rec);
            k = tm->F950(i, 0, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyB) && k == keyB;
            SetSlot(c4 - 1, locked, &k, scanned, flagA, same);

            flagA = locked || !tm->F850(i, 5, rec);
            k = tm->F950(i, 1, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyB) && k == keyB;
            SetSlot(c4, locked, &k, scanned, flagA, same);

            flagA = locked || !tm->F850(i, 6, rec);
            k = tm->Fa30(i, rec);
            scanned = planet->SetSpeciesAsScanned(&k);
            same = !(gNullKey_s0107_1a00 == keyB) && k == keyB;
            SetSlot(i + 0x37e89de, locked, &k, scanned, flagA, same);
            d0 += 3;
            c4 += 2;
            ++i;
        } while (c4 <= 0x37e89de);
        bool bit = (GetActivePlanetRecord_s0107_1a00()->mFlags >> 11) & 1;
        UIWindow* wb = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)0x52c2948);
        if (wb)
            wb->SetFlag(1, bit);
        if (bit) {
            UIWindow* wc = (UIWindow*)((::GlobalUI*)mGlobalLayout)->FindWindowByID((void*)0x680d440);
            if (wc) {
                int v = 100;
                PropertyHolder* holder = *GetPropertyHolder();
                Property_s0107_1a00* prop;
                if (holder && holder->GetProperty(0x5469bf8, &prop) && prop->mType == 9)
                    v = *prop->GetData();
                int count = (rec->mpKeysEnd - rec->mpKeysBegin) / 12;
                FixedStr16 s;
                s.sprintf(L"%d/%d", count, v);
                wc->SetCaption(s.mpBegin);
            }
        }
    }
    }
    if (gBiosphere && !gBullseye && !gWaterLava) {
        GetTerraformingManager();
        GetB3d420();
        GetB3d450();
        GetActivePlanet_s0107_1a00();
        KeySet set;
        NounManager_s0107_1a00* nm = GetNounManager();
        ElemPtrRange& data = nm->GetGameDataVector((void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                                                    (void*)FUN_00b2d9d0, (void*)FUN_00b1e500, 0x18c84a9)->Range();
        int n = (int)(data.mpEnd - data.mpBegin);
        for (int i = 0; i < n; ++i) {
            Elem* elem = data.mpBegin[i];
            set.insert(elem->GetKey());
        }
    }
}

// @ 0x01072680
void SP::cSPUISpace_s0107_43a0::RefreshPosseItems()
{
    if (mpPosse == 0)
        return;
    NounManager_s0107_1a00* nm = GetNounManager();
    ElemVector* v = nm->GetGameDataVector((void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                                          (void*)FUN_00ad48b0, (void*)FUN_00b1e500,
                                          0x18ebadc);
    ElemPtrRange& vec = v->Range();
    Elem** it = vec.mpBegin;
    Elem** end = vec.mpEnd;
    while (it != end) {
        Elem* noun = *it;
        if (noun->mType == 3) {
            UfoItem* item = (UfoItem*)mpPosse->FindItem(noun);
            if (item != 0)
                VT4F(void, item, 0x80, 0x3d99162, noun->mSim.NodeRatio() * g_13ec4d0, 1, 1);
        }
        ++it;
    }
    TerrainEditor_s0107_1a00* te = GetNounManager()->GetCurrentTerrainSphere();
    int n = te->mField;
    while (mpPosse->Items().size() < n) {
        void* raw = AllocAligned(0x14c, 4, "UI/PosseItem", (EA::Allocator::ICoreAllocator*)::GetDefaultAllocator_009512c0());
        void* item = raw != 0 ? ((PosseItemSpace*)raw)->Construct(0) : 0;
        VT1(void, mpPosse, 0xa4, item);
        VT1(void, mpPosse, 0xc0, 1);
    }
}

// ---- the views of the classes the species panel uses ----
#include "SP/cEmpireViews.h"
#include "SPGonzago/SpeciesPanelCallees.h"
namespace nSpeciesPanel {
struct cResource {                                       // a species resource, and its metadata interface
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* Cast(unsigned int type);               // +0x0c
};
struct cResources {                                      // EA::ResourceMan::Manager
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool GetResource(const EA::ResourceMan::Key& key, cResource** out, int a, int b, int c, int d);   // +0x0c
};
struct cWindows {                                        // EA::UTFWin::IWindowMgr
    virtual void v00();
    virtual EA::UTFWin::IWindow* GetMainWindow();        // +0x04
};
struct cGame { char pad00[0x14]; SP::cSPUISpace_s0107_27e0* mpUI; };
struct cPoint { float x, y; cPoint(float ax, float ay) : x(ax), y(ay) {} };
struct cArea : EA::RectT<float> {
    cArea(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
};
struct cColor { float r, g, b; cColor(float ar, float ag, float ab) : r(ar), g(ag), b(ab) {} };
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline SP::cSPUISpace_s0107_27e0* SpaceUI()
{
    cGame* const game = (cGame*)::SpaceGameGet();
    return game ? game->mpUI : 0;
}
}

// @ 0x010727e0
// Opens the space game's panel about the player's species: its name, description and picture, or the food web's page
// that the clicked tab shows.
void SP::cSPUISpace_s0107_27e0::ShowCreatureTooltip(bool tabClicked, uint32_t controlId)
{
    using namespace nSpeciesPanel;
    using EA::UTFWin::IWindow;
    ::cSPUILayout* const& layout = (::cSPUILayout* const&)mpLayout;

    IWindow* const parent = (IWindow*)((::GlobalUI*)SpaceUI()->mpGlobalUI)->FindWindowByID((void*)0x5e66e88);
    if (parent) {
        layout->SetParentWin(0, true, 0x5b598fa);
        layout->SetParentWin(parent, true, 0x5b598fa);
    }
    IWindow* const panel = layout->FindWindowByID(0x755f180, true);
    if (panel)
        panel->SetFlag(1, true);

    const EA::ResourceMan::Key speciesKey = *(const EA::ResourceMan::Key*)((::cEmpire_s00c3_0f90*)::SP::GetPlayerEmpire())->GetCityKey();
    int planet = 0;
    cInvSub* const visited = ((cInventory*)((::SP::cSPSimulatorSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory())->mp75c;
    if (visited)
        planet = ((::cPlanetModel_s00b8_d190*)visited->mpStar)->FUN_00b8d9b0();
    const EA::ResourceMan::Key foodWebKey((unsigned int)planet, 0x366a930d, DAT_015b9108_s0107_27e0);
    ((SP::cSPUISpace_s0107_1a00*)this)->SetupFoodwebWindows(planet);

    if (tabClicked) {
        switch (controlId) {
        case 0x7ce1750: ((::CBr*)mpOverlay)->f76d0(0); break;
        case 0x7ce3cb0: ((::CBr*)mpOverlay)->f76d0(2); break;
        }
    } else if (((::cCityData_s00ff_c0c0*)mpOverlay)->GetTurretLocations())
        ((::CBr*)mpOverlay)->f76d0(0);
    else {
        const EA::ResourceMan::Key metadataKey((unsigned int)planet, 0x30bdee3, DAT_015b9108_s0107_27e0);
        EA::AutoRefCount<cResource> resource;
        ((cResources*)::SP::ResourceManager())->GetResource(metadataKey, resource.AsPPTypeParam(), 0, 0, 0, 0);
        EA::AutoRefCount<cResource> metadata(resource ? (cResource*)resource->Cast(0x30bdee3) : 0);
        if (metadata) {
            const wchar_t* const name = (const wchar_t*)((::EditorObject*)metadata.mpObject)->GetField78();
            const wchar_t* const description = (const wchar_t*)((::AssetMetadataSummary*)metadata.mpObject)->GetSummary();
            IWindow* const descriptionText = layout->FindWindowByID(0x75608a4, true);
            if (descriptionText) {
                descriptionText->SetFlag(1, true);
                descriptionText->SetText(description);
            }
            IWindow* const nameText = layout->FindWindowByID(0x76b68d2, true);
            if (nameText) {
                nameText->SetFlag(1, true);
                nameText->SetText(name);
            }
        }
        IWindow* const note = layout->FindWindowByID(0x7c7c590, true);
        if (note) {
            if (FUN_00eed840((int)&speciesKey)) {
                SP::cString text(0x3dade1bb, 0x7ec9f8c, 0);
                note->SetText(text.c_str());
                note->SetFlag(1, true);
            } else if (f00eed970((int)&speciesKey, (int)&foodWebKey)) {
                SP::cString text(0x3dade1bb, 0x7ec9f8b, 0);
                note->SetText(text.c_str());
                note->SetFlag(1, true);
            } else
                note->SetFlag(1, false);
        }
        const EA::ResourceMan::Key pictureKey((unsigned int)planet, 0x2f7d0004, DAT_015b9108_s0107_27e0);
        IWindow* const picture = layout->FindWindowByID(0x756083b, true);
        if (picture) {
            ((char (__thiscall*)(void*, void*, const void*))&::FUN_0106b7e0)(this, picture, &pictureKey);   // 0x0106b7e0 does not use its `this`
            // the largest square in the middle of the window
            const EA::RectT<float>& area = picture->GetPhysicalArea();
            const cPoint center((area.mLeft + area.mRight) * 0.5f, (area.mTop + area.mBottom) * 0.5f);
            const float radius = Smaller(area.mRight - area.mLeft, area.mBottom - area.mTop) * 0.5f;
            picture->SetPhysicalArea(cArea(center.x - radius, center.y - radius, center.x + radius, center.y + radius));
        }
        ((::CBr*)mpOverlay)->f76d0(1);
    }

    SP::cSPUISpace_s0107_27e0* const ui = SpaceUI();
    cInputMgr* const input = (cInputMgr*)::SP::GameInputManager();
    ++input->mCounter;
    ::cModalWin_7f60* const modal = static_cast< ::cModalWin_7f60*>(((cWindows*)::SP::WindowManager())->GetMainWindow());
    if (modal)
        ((::cModalWin_7f60_s0081_2d80*)modal)->FUN_00812d80(true);
    ((::SPUISpace*)ui)->FUN_01066230(1);

    IWindow* const model = layout->FindWindowByID(0x7551618, true);
    if (model) {
        const cColor white(1.0f, 1.0f, 1.0f);
        ((Ns00ae8390::Host*)::GetUiCtl())->FUN_00ae8d00((int*)&speciesKey, 0x4d594c50, (int*)&white, 0, 0, (int*)model);
        ((::SlotHolder*)::GetUiCtl())->SetSlider(0, 0, 0, 1);
    }
    if (((SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)((::cEmpire_s00c3_0f90*)::SP::GetPlayerEmpire())->GetCityKey())) {
        for (uint32_t id = 0x7746f28; id <= 0x7746f33; ++id) {
            IWindow* const button = layout->FindWindowByID(id, true);
            if (button)
                ::SetTooltipText((UIWindowInterface*)button, ::kEmptyString16, (void*)-1, 1);
        }
    }

    ::SP::cEmpire* const empire = ::SP::GetPlayerEmpire();
    IWindow* const emblem = layout->FindWindowByID(0x5edff88, true);
    if (emblem)
        ::SetImageFromKey(emblem, ((::SP::cSPUICommScreen*)::FUN_00dd1ca0())->FUN_00dd2320((::SP::cKindObj*)empire, 0));
    IWindow* const swatch = layout->FindWindowByID(0x6243260, true);
    if (swatch) {
        const uint32_t color = ::ColorRGBToU32((const float*)&((SP::cEmpire_s00c3_2980*)empire)->GetColor());
        swatch->SetFillColor(color);
    }
    ((::SP::cGameTimeManager*)::SP::GameTimeManager())->IncPauseGate(0x7e9e4b7);
    ((::cSPUISpace_s0106_ea40*)this)->FUN_0106f3d0();
}

// ---- what the space game's message handler calls, and the interfaces it sees ----
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/IWindowMgr.h"
struct IRefCountPtr {                                    // SPTribeDisplayStrategy.cpp
    EA::COM::IRefCount* mpObject;
    __declspec(noalias) IRefCountPtr(EA::COM::IRefCount* object);   // 0x00572660
};
struct SpaceTool { void FUN_00aeb720(int empire, int context, int event, int line, int a, int b); };   // 0x00aeb720, the comm manager's
extern "C" int __fastcall FUN_00aeaa80(char* self, int edx_unused, int empire, int context, int event, int line);   // 0x00aeaa80, the comm manager's
namespace SP {
class cSPSimulatorWalkAround { public: void SetRescueDelay(float seconds); };   // 0x01015f30
}
namespace nSpaceMessages {
typedef EA::UTFWin::IWindow MessageWindow;
using EA::UTFWinControls::IWinButton;
using EA::UTFWin::Message;
// A message's arguments: the control's id, a key, a value.
static __forceinline int& Argument(const Message* message, int index) { return ((int*)message->mArgs)[index]; }
struct cAudio {                                          // the audio system
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t GenerateUniqueId();                 // +0x20
};
struct cInput {                                          // the game's input manager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(uint32_t id, int on);               // +0x64
};
struct cTerrainCursor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64();                                  // +0x64
};
struct cCommand {                                        // the command that deletes cargo
    virtual int AddRef();
    virtual int Release();
    virtual void Destroy(int free);                      // +0x08
};
struct cToolSlot {                                       // one slot of the tool panel
    uint32_t       mWindowID;
    Key_s0107_1a00 mKey;                                 // +0x04
    int            mSecond;                              // +0x10  not 0 in the slot of the second key
    int            m14;
    int            mKind;                                // +0x18
};
struct cPlanetEntry { char pad00[0x28]; int mType; };
struct cPlanetEntries {
    cPlanetEntry** mpBegin;
    cPlanetEntry** mpEnd;
    int size() const { return mpEnd - mpBegin; }
    cPlanetEntry* operator[](int i) const { return mpBegin[i]; }
};
struct WindowRef : IRefCountPtr {
    __forceinline WindowRef(MessageWindow* window) : IRefCountPtr((EA::COM::IRefCount*)window) {}
    __forceinline ~WindowRef() { if (mpObject) ((MessageWindow*)mpObject)->Release(); }
    __forceinline operator MessageWindow*() const { return (MessageWindow*)mpObject; }
};
static __forceinline uint32_t NewSoundId()
{
    cAudio* const audio = (cAudio*)::GetSystemAT();
    return audio ? audio->GenerateUniqueId() : 0;
}
static __forceinline bool IsSameKey(Key_s0107_1a00 a, const Key_s0107_1a00& b) { return ::FUN_004eb930(&a, (void*)&b) != 0; }
static __forceinline cPlanetEntries& PlanetsOfStar() { return *(cPlanetEntries*)((int (__thiscall*)(int))&::FUN_00bba790)(::FUN_01021240()); }
static __forceinline SP::cEmpire_s0107_27e0* EmpireOfStar()
{
    return (SP::cEmpire_s0107_27e0*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID((uint32_t)((::SP::cGameNounManager*)::FUN_01021240())->GetAvatar());
}
}

// @ 0x01072d40
// The space game's window procedure: the clicks on its buttons, tool slots, map filters and comm buttons,
// and the command that deletes cargo.  A click that no case takes may still be a tool's button or a tab.
// The order of the cases decides which of the returns share their code.
bool SP::cSPUISpace_s0107_27e0::DoMessage(void* target, uint32_t* msg)
{
    using namespace nSpaceMessages;
    const uint32_t kClicked = IWinButton::kBtnMessageClicked;
    const int kDeleteCargo = 0x410812a;
    MessageWindow* const window = (MessageWindow*)target;
    const Message* const event = (const Message*)msg;

    if (Argument(event, 0) == DAT_015b90d8)
        return false;
    const uint32_t windowID = window->GetId();
    if (event->mType == Message::kTypeFocusChange)
        return DoFocusChange(target, msg);
    if (event->mType == Message::kTypeMouseUp && !(window->GetFlags() & 2))
        RecordEvent2(0x566853b1, NewSoundId());
    if (event->mType == Message::kTypeKeyUp && (Argument(event, 1) == 0x1b || Argument(event, 1) == 0xd)) {   // Escape, Enter
        MessageWindow* const hint = (MessageWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x664c270);
        if (hint->GetFlags() & 1) {
            hint->SetFlag(1, false);
            return true;
        }
    }
    FUN_01066780(target, msg);

    bool handled = false;
    switch (Argument(event, 0)) {
    case 0x37e9018:                                      // a tool slot
        if (event->mType == kClicked) {
            cToolSlot* const slot = (cToolSlot*)((int (__thiscall*)(void*, uint32_t))&::FUN_01067ef0)(this, windowID);
            switch (slot->mKind) {
            case 3:
                FUN_0106f1a0(slot, 1);
                return true;
            case 0: {
                const bool first = slot->mSecond == 0;
                if (IsSameKey(first ? ((::TerraformMgr*)::SP::TerraformingManager())->GetKeyA() : ((::TerraformMgr*)::SP::TerraformingManager())->GetKeyB(), slot->mKey)) {
                    ((::KeySink*)::SP::TerraformingManager())->StoreEmpty();
                    RecordEvent2(0x53eca8bd, GetRecorderState());
                } else {
                    if (first)
                        ((::KeySink*)::SP::TerraformingManager())->Store3(slot->mKey);
                    else
                        ((::KeySink*)::SP::TerraformingManager())->Store3B(slot->mKey);
                    RecordEvent2(0x3c7c63bc, GetRecorderState());
                }
                return true;
            }
            }
        }
        handled = true;
        break;
    case 0x37ab944:
        if (event->mType == kClicked && !::GetUniverseContext()) {
            ((cInput*)::SP::GameInputManager())->v64(0x37ab944, 1);
            ((cTerrainCursor*)::SP_GetGameTerrainCursor())->v64();
        }
        return true;
    case 0x447060a:
        ::ShowContextSensitiveSporeGuide();
        return true;
    case 0x65680e8:                                      // a comm button: needs a planet of the star with record type 5
        if (event->mType == kClicked) {
            if (((::cNibbleHolder*)::SpaceGameGet())->HasBits() || ((::cCityData_s00ff_c0c0*)::SP::GetUFOSimulator())->GetTurretLocations())
                return true;
            cPlanetEntries& planets = PlanetsOfStar();
            const int count = planets.size();
            for (int i = 0; i < count; ++i) {
                cPlanetEntry* const planet = planets[i];
                if (planet->mType != 1 && planet->mType != 0 && !((::cPlanetInfo*)planet)->IsHidden() && ((::TechLevelView*)planet)->GetRecordType() == 5) {
                    const int empire = EmpireOfStar()->mId;
                    ((::SpaceTool*)::SP::GetCommManager())->FUN_00aeb720(empire, (int)((::cStarRecordRef_s00ce_6950*)::SP::GetActivePlanetRecord())->GetCommContext(), 0xc8fbf7d7, 0x934c7dd1, 0, 0);
                    return true;
                }
            }
        }
        handled = true;
        break;
    case 0x674c4d0:
        if (event->mType == kClicked)
            ((MessageWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x664c270))->SetFlag(1, false);
        return true;
    case 0x65ce2da:                                      // the same, with a call to 0x00aeaa80 before
        if (event->mType == kClicked) {
            if (((::cNibbleHolder*)::SpaceGameGet())->HasBits() || ((::cCityData_s00ff_c0c0*)::SP::GetUFOSimulator())->GetTurretLocations())
                return true;
            cPlanetEntries& planets = PlanetsOfStar();
            const int count = planets.size();
            for (int i = 0; i < count; ++i) {
                cPlanetEntry* const planet = planets[i];
                if (planet->mType != 1 && planet->mType != 0 && !((::cPlanetInfo*)planet)->IsHidden() && ((::TechLevelView*)planet)->GetRecordType() == 5) {
                    cEmpire_s0107_27e0* const empire = EmpireOfStar();
                    const int talking = empire->mId;
                    ((int (__thiscall*)(void*, int, int, int, int))&::FUN_00aeaa80)(::SP::GetCommManager(), talking, (int)((::cStarRecordRef_s00ce_6950*)::SP::GetActivePlanetRecord())->GetCommContext(), 0x95bbbbfc, 0xdd33319c);
                    const int next = empire->mId;
                    ((::SpaceTool*)::SP::GetCommManager())->FUN_00aeb720(next, (int)((::cStarRecordRef_s00ce_6950*)::SP::GetActivePlanetRecord())->GetCommContext(), 0xc8fbf7d7, 0xd2a61d3, 0, 0);
                    return true;
                }
            }
        }
        handled = true;
        break;
    case 0x562a141:
        if (event->mType == kClicked) {
            const uint8_t shown = ToggleMinimapUI();
            RecordEvent2(shown ? 0x050130b7 : 0x98b8139d, GetRecorderState());
            return true;
        }
        break;
    case 0x5232c00:
        if (event->mType == Message::kTypeTriggerDown) {
            IWinButton* const button = (IWinButton*)::FUN_005ca960(event->mSrc);
            if (button) {
                const bool selected = (button->GetButtonState() >> 2) & 1;
                button->SetButtonStateFlag(IWinButton::kBtnStateFlagSelected, !selected);
                return true;
            }
        }
        handled = true;
        break;
    case kDeleteCargo:
        if (window->GetId() != -1)
            return false;
        if (((::CmdDeleteCargo*)mpCommandDeleteCargoButtonState)->Run()) {
            Message message;
            message.mType = kDeleteCargo;
            WindowRef screen((MessageWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)-1));
            Argument(&message, 0) = kDeleteCargo;
            ::SP::WindowManager()->PostMsg(window, screen, message);
        } else {
            if (mpCommandDeleteCargoButtonState)
                ((cCommand*)mpCommandDeleteCargoButtonState)->Destroy(1);
            mpCommandDeleteCargoButtonState = 0;
        }
        handled = true;
        break;
    case 0x2699440:
        ::FUN_00e02c40();
        return true;
    case 0x17f29bf:
        if (FUN_01065e20())
            return false;
        {
            const uint8_t used = FUN_01067b60();
            return *(const bool*)&used;
        }
    case 0x2c38aba:
        ((::SP::cSPSimulatorWalkAround*)::GetHud())->SetRescueDelay(0.0f);
        return true;
    case 0x2e1b6f8:                                      // the star map's filter buttons
    case 0x2e1b708:
    case 0x2e1b720:
    case 0x2e1b72c:
    case 0x2e1b73c:
    case 0x2e1cbd7: {
        RecordEvent2(0xb2a58920, GetRecorderState());
        MessageWindow* const filterWindow = (MessageWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)Argument(event, 0));
        if (filterWindow) {
            IWinButton* const button = (IWinButton*)::FUN_005ca960(filterWindow);
            if (button) {
                const uint32_t filter = convertStarMapButtonToFilter(Argument(event, 0));
                if (button->GetButtonState() & IWinButton::kBtnStateFlagSelected)
                    ((::SP::cStarMap_s0104_88e0*)::FUN_01046fc0())->FilterHelper(filter, 1);
                if (!(button->GetButtonState() & IWinButton::kBtnStateFlagSelected))
                    ((::SP::cStarMap_s0104_88e0*)::FUN_01046fc0())->FilterHelper(filter, 0);
                FUN_010666b0();
                return true;
            }
        }
        handled = true;
        break;
    }
    case 0x4359752:
        if (event->mType != kClicked)
            return true;
        mb5d0 = Argument(event, 2) != 0;
        ToggleSlotsUI();
        RecordEvent2(0xefaaa0c7, GetRecorderState());
        return true;
    case 0x7bb7790:
        if ((*((uint8_t*)::SP::GameTimeManager() + 0x48) & 1) && !FUN_01068350()) {
            ForwardWindowMessage_7590(4, 0);
        } else {
            if (((::cUIMissionCardPanel*)::SP::MissionUI())->ShouldShow(0))
                ((::cPanel*)::SP::MissionUI())->ShowMissionUI(0);
            if (!FUN_01068350()) {
                mpOverlay->Hide(1);
                ShowCreatureTooltip(false, 0);
            } else {
                ((::CBr*)mpOverlay)->f7e10();
                FUN_0106f540();
            }
        }
        break;
    case 0x505a4528:
        return true;
    default:
        if (event->mType == kClicked) {
            const uint32_t tool = ((int (__thiscall*)(void*, int))&::FUN_01066150)(this, Argument(event, 0));
            if (tool) {
                FUN_0106e3e0(tool);
                RecordEvent2(0xefaaa0c7, GetRecorderState());
                return true;
            }
        }
        break;
    case 0x453ef531:
        if (event->mType == kClicked) {
            const uint8_t shown = UpdateStarMapFilters();
            RecordEvent2(shown ? 0x050130b7 : 0x98b8139d, GetRecorderState());
            handled = true;
        }
        break;
    case 0x3e1a6a5:                                      // starts the command that deletes cargo
        RecordEvent2(0x399e11fb, NewSoundId());
        if (window->GetId() != -1)
            return false;
        if (event->mType == kClicked) {
            if (!mpCommandDeleteCargoButtonState) {
                ::CmdCtor* const memory = (::CmdCtor*)::operator new[](0x1c, "Simulator", 0, 0, 0, 0);
                mpCommandDeleteCargoButtonState = memory ? memory->init((::SPUISpace*)this, mDeleteButtonWindow) : 0;
                WindowRef screen((MessageWindow*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)-1));
                Message message;
                message.mType = kDeleteCargo;
                Argument(&message, 0) = kDeleteCargo;
                ::SP::WindowManager()->SendMsg(window, screen, message, false);
            }
            handled = true;
        }
        break;
    }

    if (handled)
        return true;
    if (event->mType == kClicked) {
        MessageWindow* const source = event->mSrc;
        if (source) {
            const uint32_t tab = source->GetCommandId();
            if (tab == 0x447b980 || tab == 0x447b981 || tab == 0x447b982)
                FUN_0106ea40(tab - 0x447b980);
            else if (tab == 0x447b968 || tab == 0x447b969 || tab == 0x447b96a)
                FUN_0106e940(tab - 0x447b968);
        }
    }
    return false;
}

// @ 0x010743a0
void SP::cSPUISpace_s0107_43a0::Update(uint dt)
{
    SpaceGameGet();
    int ctx = GetUniverseContext();

    IWindow_s0107_43a0* wA = mpGlobalUI->FindWindowByID(0x61f54b8);
    IWindow_s0107_43a0* wB = mpGlobalUI->FindWindowByID(0x6b821a8);
    if (wA && wB) {
        const bool show = CommManager()->IsActive() || ((::cUIMissionCardPanel*)::SP::MissionUI())->ShouldShow(0);
        wA->SetVisible(1, show);
        wB->SetVisible(1, show);
    }

    FUN_010678e0();
    FUN_010679f0();
    FUN_0106a970();
    UpdateGlobal();
    UpdateActiveToolCursor();
    FUN_0106cab0();

    IWindow_s0107_43a0* wC = mpGlobalUI->FindWindowByID(0xb2001000);
    if (wC)
        wC->SetVisible(1, mFlag5d3 || mFlag5d4);

    mp61c->UpdateTimer(dt);
    RefreshPosseItems();
    mpAnimator->UpdateAnim();
    mp5a8->UpdateObj();

    if (GetUniverseContext() != 2) {
        Planet* planet = GetActivePlanet_s0107_43a0();
        if (planet) {
            PlanetMode* mode = planet->mpMode;
            IWindow_s0107_43a0* w = mpGlobalUI->FindWindowByID(0x3fea475);
            if (mode->GetKind() == 5 && !planet->IsSomething()) {
                ApplyToWindow(planet->GetHelper()->mField84, w);
                w->SetVisible(1, true);
            } else {
                w->SetVisible(1, false);
            }
        }
    }

    if (ctx == 0) {
        UpdateTerraformingSlots();
        UpdateTerraformingBullseye();
        FUN_01069aa0();
    } else if (ctx != 1) {
        mpGlobalUI->FindWindowByID(0x65680f8)->SetVisible(1, false);
    } else {
        FUN_01069aa0();
    }

    Star* hovered = 0;
    if (GetUniverseContext() != 2) {
        EnableSlot30();
        GetSimSettings()->mField38 = 0;
        EnableSlot34();
    } else {
        hovered = ::GetUFOSimulator()->GetStarRecordUnderMouse();
    }
    Star* star;
    if (hovered) {
        star = hovered;
    } else {
        star = (Star*)GetStarSource()->GetStarRecord();
        EnableSlot30();
        GetSimSettings()->mField38 = 0;
    }

    // Copy the toggle buttons' bit 1 into the four UFO flag bytes, then OR in the second set.
    CopyToggle(mpGlobalUI, 0x4cab570, 0);
    CopyToggle(mpGlobalUI, 0x4cab571, 1);
    CopyToggle(mpGlobalUI, 0x4cab56e, 2);
    CopyToggle(mpGlobalUI, 0x4cab56f, 3);
    OrToggle(mpGlobalUI, 0x5cab570, 0);
    OrToggle(mpGlobalUI, 0x5cab571, 1);
    OrToggle(mpGlobalUI, 0x5cab56e, 2);
    OrToggle(mpGlobalUI, 0x5cab56f, 3);

    switch (GetUniverseContext()) {
    case 0: {
        FUN_010691e0();
        IWindow_s0107_43a0* w = (IWindow_s0107_43a0*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x2c38ab9);
        if (w)
            w->SetVisible(1, ((UISoundHelper*)::GetHud())->GetFlag());
        break;
    }
    case 1:
        GetUIObj1046()->Run();
        UpdateTravelLine(star);
        UpdatePlanetRollover(QueryPlanet(star));
        break;
    case 2:
        UpdateTravelLine(star);
        GetUIObj1046()->Run();
        break;
    }

    ::GetMissionManager()->DebugDraw();

    if (gBullseye || gWaterLava)
        NoOp();

    if (gNextSoundTime < GetElapsedSeconds())
        gNextSoundTime = GetElapsedSeconds() + kSoundPeriod;

    const bool busy = CommManager()->IsActive() || ((::cUIMissionCardPanel*)::SP::MissionUI())->ShouldShow(0)
        || ::WindowManager()->GetCapture() != 0 || ModeIs12(GetModeInfo());

    FUN_0106b630();

    if (!mSounds.empty() && !busy) {
        bool playedSpecial = false;
        Key3 key;
        key.b = 0xb1b104;
        key.c = 0x3629f036;
        ((TimeMgr*)SP::GameTimeManager())->Pause(0x4bf38a7);
        const int count = (int)(mSounds.size() - 1);
        for (int i = 0; i < count; ++i) {
            const uint id = mSounds.front();
            mSounds.pop_front();
            if (id == 0x3826c46f || id == 0xa9c3987b)
                playedSpecial = true;
            key.a = id;
            GetSoundMgr()->Play(key, 0, 0, kNegOne, kNegOne, 0.0f, (void*)::SP::SelectToolFromProperties, 0);
        }
        const uint id = mSounds.front();
        mSounds.pop_front();
        const bool special = id == 0x3826c46f || id == 0xa9c3987b || playedSpecial;
        const void* p = special ? gSoundPtrB : gSoundPtrA;
        key.a = id;
        GetSoundMgr()->Play(key, p, 0, kNegOne, kNegOne, 0.0f, (void*)::SP::SelectToolFromProperties, 0);
    }

    if (mMode618 == 4) {
        if (((::cUIMissionCardPanel*)::SP::MissionUI())->ShouldShow(0)) {
            TerrainSphere* t = ((TerrainEditor*)NounManager())->GetCurrentTerrainSphere();
            if (t && !t->Check(0x65e5039)) {
                ((::cPanel*)::SP::MissionUI())->FUN_00e18dd0((void*)-0xc, 0);
                return;
            }
        } else {
            TerrainSphere* t = ((TerrainEditor*)NounManager())->GetCurrentTerrainSphere();
            if (!t || t->Check(0x65e5039))
                ((::T5d20*)this)->f();
            else
                ((::cPanel*)::SP::MissionUI())->FUN_00e18dd0((void*)-0xc, 0);
        }
    }
}

// @ 0x01074bb0
bool UIHandler::HandleMessage(uint msgID, void* msg)
{
    char* m = (char*)msg;
    switch (msgID) {
    case 0x62b45bb:
        RecordEvent2(0xefaaa0c7, GetRecorderState());
        ((cSPUISpace_s0106_da70*)Outer())->FUN_0106e5e0();
        return true;
    case 0x38cf2fc:
        Outer()->F106b220(*(uint*)(m + 8));
        return true;
    case 0xf62def:
        if (*(uint*)(m + 0x18) == 0xddb63e53) {
            ((Space*)Outer())->FUN_01068f70();
            return false;
        }
        break;
    case 0x3ac86ad:
        Outer()->F1067f60(1);
        if (world(2)) {
            EA::UTFWin::IWindow* w = mGlobalUI->FindWindowByID(0x7ce6631);
            if (w) w->SetFlag(1, false);
        }
        return false;
    case 0x44f1189: {
        uint id = *(uint*)(m + 8);
        if (id == ((NameTable*)::SP::TribeRelationshipManager())->Lookup("SPG_MasterBadge")) {
            if (mEffect.p && mEffect.p->IsPlaying())
                mEffect.p->Stop(1);
        }
        return false;
    }
    case 0x3ac86b5:
        Outer()->F1067f60(0);
        if (world(2)) {
            EA::UTFWin::IWindow* w = mGlobalUI->FindWindowByID(0x7ce6631);
            if (w) w->SetFlag(1, true);
        }
        return false;
    case 0x490d429:
        ((cSPUISpace_s0106_a0a0*)Outer())->UpdateActivePlanetInfo();
        return true;
    case 0x5da932e:
        SetUFOImage(GetPlayerEmpire()->GetUFOKey());
        return false;
    case 0x534052c: {
        if (GetUniverseContext() != 0) return false;
        if (GetGate()->Check()) return false;
        void* o = ((MsgSub*)msg)->GetObj();
        void* sel = ((Sel*)o)->GetSelection(0);
        Creature* c = CreatureFromObject(ObjectFromKey(((Sel2*)sel)->Resolve()));
        if (c) {
            void* owned = IsCreatureOwned(c);
            Species* sp = c->GetSpeciesProfile();
            Key3 key;
            WString name;
            name.mpBegin = gEmptyString16; name.mpEnd = gEmptyString16; name.mpCapacity = gEmptyString16 + 1;
            sp->GetUiName(&name);
            UIGlobals* g = (UIGlobals*)g_pTokenTranslator;
            g->f14 = 0;
            g->f24 = sp;
            {
                Key3* k = c->GetKey();
                key.a = k->a; key.b = k->b; key.c = k->c;
            }
            key.b = 0x2f7d0004;
            if (key.a != mLastKey) {
                mLastKey = key.a;
                void* planet = GetActivePlanet_s0107_4bb0();
                char* target;
                if (owned) {
                    target = mOwner ? mOwner + 4 : 0;
                    const wchar_t* title = name.mpBegin;
                    Outer()->SetToolTip(target, title, mText458.GetText(0), &key);
                } else {
                    if (planet && !((Planet_s0107_4bb0*)planet)->SetSpeciesAsScanned(c->GetKey())) {
                        target = mOwner ? mOwner + 4 : 0;
                        Outer()->SetToolTip(target, mText494.GetText(0), 0, 0);
                    } else {
                        target = mOwner ? mOwner + 4 : 0;
                        const wchar_t* title = name.mpBegin;
                        Outer()->SetToolTip(target, title, mText46c.GetText(0), &key);
                    }
                }
            }
            name.DeallocateSelf();
            return false;
        }
        if (m59c) m59c->Refresh();
        return false;
    }
    case 0x5e793a6:
        Outer()->F106f120(msg);
        if (*(int*)(m + 0x14) == 2) {
            uint* r = ((MsgSub*)msg)->GetValuePtr();
            ((Notifier*)::SP::MissionUI())->Notify(-0xb, *r);
        }
        return false;
    case 0x6174b67:
        ((cSPUISpace_s0106_a0a0*)Outer())->FUN_0106a280();
        return true;
    case 0x5e793b4:
        if (m288) m288->On(*(uint*)m);
        return false;
    case 0x61dae5c:
        if (msg == m22c->GetField()) {
            bool b = ((DispStrat*)msg)->GetDisplayStrategy() == 0xe7c9ede0;
            Outer()->F106aab0(b);
        }
        return false;
    case 0x61dae65:
        if (msg == m22c->GetField())
            Outer()->F106aab0(false);
        return false;
    case 0x62b45c3:
        RecordEvent2(0xefaaa0c7, GetRecorderState());
        ((cSPUISpace_s0106_da70*)Outer())->FUN_0106e630();
        return true;
    case 0x64e43b9:
        if (*(uint*)(m + 8) == 0x4dc4aacb)
            mBadgeState = 3;
        return false;
    case 0x635ae73:
        Outer()->F106f160(msg);
        return false;
    case 0x65ff54a:
        if (*(uint*)(m + 0x10) == g15b929c && *(uint*)(m + 0x18) == g15b9294) {
            UISpace_s0107_4bb0* o = Outer();
            o->F1071570();
            o->Init();
        }
        return false;
    case 0x665e639: {
        EffectRef ref;
        ref.p = 0;
        EffectsManager()->CreateEffect(0x31a596d6, 0, ref.AsPPTypeParam());
        if (ref.p) {
            PlayerInv* inv = GetUFOSimulator_s0107_4bb0()->GetPlayerInventory();
            XformMsg xf;
            ((DirtyState*)&xf)->SetKey(*(const DirtyStateKey*)inv->sub.GetPosition());
            Matrix3 tmp;
            Matrix3* mat = Matrix3FromQuaternion(&tmp, inv->sub.GetOrientationQ());
            *(Matrix3*)&xf.rot = *mat;
            xf.flags |= 2;
            xf.count += 1;
            ref.p->SetTransform(&xf);
            ref.p->Start(0);
        }
        return false;
    }
    case 0x665e1ab: {
        uint id;
        switch (SpaceGameGet_s0107_4bb0()->GetOwner2()->GetMode()) {
        case 0: id = 0xe14ab551; break;
        case 1: id = 0xe14ab550; break;
        case 2: id = 0xe14ab553; break;
        case 3: id = 0xe14ab552; break;
        case 4: id = 0xe14ab555; break;
        case 5: id = 0xe14ab554; break;
        case 6: id = 0xe14ab557; break;
        case 7: id = 0xe14ab556; break;
        case 8: id = 0xe14ab559; break;
        case 9: id = 0xe14ab558; break;
        case 10: id = 0xf89b6cc0; break;
        default:
            return true;
        }
        EffectRef& r = mEffect;
        if (r.p && r.p->IsPlaying())
            r.p->Stop(1);
        EffectsManager()->CreateEffect(id, 0, r.AsPPTypeParam());
        if (r.p)
            r.p->Start(0);
        return true;
    }
    case 0x670eccd:
        if (((Cfg*)SP::ConfigManager())->Query(0x4ea96cb) == 0) {
            if (Outer()->F1065e20()) {
                Outer()->F1065e40();
                return false;
            }
        }
        return false;
    case 0x68996fb: {
        uint planet = *(uint*)(m + 8);
        if (planet) {
            void* star = ((StarMgr*)::SP::StarManager())->Lookup((void*)planet);
            if (star) {
                GetStarMap()->RemoveVisualGroup(0x626fd8e, 1);
                if (*(int*)(m + 0x10) == 1)
                    GetStarMap()->CreatePlanetRecordVisual(star, 0x626fd8e, 0x587f7ac7, 1, 1);
            }
        }
        return true;
    }
    case 0x6779f04: {
        uint v = *(uint*)m;
        ((Notifier*)::SP::MissionUI())->Notify(-0xd, v);
        return false;
    }
    }
    return false;
}

// same-TU callee of the 0x01074bb0 handler (lets cl keep ECX across the call); the retail function is
// 0x01065e20, whose own row is above, so this copy carries no marker
__declspec(noinline) bool UISpace_s0107_4bb0::F1065e20()
{
    int s = mState618;
    if (s == 1 || s == 2 || s == 5 || s == 7) return true;
    return false;
}

// @ 0x01077830
bool SP::cSPUISpaceTrading::FUN_01077830(void* p)
{
    int local[3];
    Obj* r = ((Fn_p_pp)VTSLOT(p, 0x38))(p, local);
    return *(void**)r == mpField10;
}

// @ 0x01077860
int SP::cSPUISpaceTrading::FUN_01077860(float a, float b)
{
    int v_l8[2];
    int t1004 = (unsigned int)(((float)a / ((float)mFieldB4 + (float)mField94)));
    int t1007 = (unsigned int)(((float)b / ((float)mFieldB8 + (float)mField98)));
    if ((int)mField80 == 302699003) {
        return (((int)mField88 * t1007) + t1004);
    }
    return (((int)mField8C * t1004) + t1007);
}

// @ 0x01077900
__declspec(noinline) u8 SP::cSPUISpaceTrading::FUN_01077900(void* p)
{
    cPlayerInventory_s0107_7470* inv =
        ((cSPSimulatorSpaceGame_s0107_7470*)SP_SpaceGameGet())->GetPlayerInventory();
    if (inv != 0) {
        if (((Fn_b_p)VTSLOT(p, 0x40))(p)) {
            if (*(u8*)((char*)p + 0x28) != 0)
                inv->FUN_00ff4540(p);
            else
                inv->FUN_00ff4470(p);
        }
    }
    return *(u8*)((char*)p + 0x28);
}

// @ 0x01077960
u32 SP::cSPUISpaceTrading::FUN_01077960(void* p)
{
    cPlayerInventory_s0107_7470* inv =
        ((cSPSimulatorSpaceGame_s0107_7470*)SP_SpaceGameGet())->GetPlayerInventory();
    if (inv != 0) {
        if (inv->FUN_00ff3f00() == p)
            return 1;
    }
    return 0;
}

// @ 0x01077990
void SP::cSPUISpaceTrading::FUN_01077990(void* p)
{
    ((Fn_v_p)VTSLOT(p, 0x48))(p);
}

// @ 0x010779e0
void SP::cSPUISpaceTrading::FUN_010779e0()
{
    ((Fn_v_p)VTSLOT(this, 0x28))(this);

    void* h = mpHandlerEC;
    if (h != 0) {
        mpHandlerEC = 0;
        EA_Messaging_RemoveHandler(h, mArgsF0[0], mArgsF0[1], mArgsF0[2], mArgsF0[3]);
    }
    void* h2 = mBlk100.h;
    if (h2 != 0) {
        mBlk100.h = 0;
        EA_Messaging_RemoveHandler(h2, mBlk100.a1, mBlk100.a2, mBlk100.a3, mBlk100.a4);
    }
    if (mpField1C != 0) {
        Obj* x = (Obj*)mpField1C;
        mpField1C = 0;
        ((Fn_v_p)VTSLOT(x, 8))(x);
    }
    if (mpField20 != 0) {
        Obj* x = (Obj*)mpField20;
        mpField20 = 0;
        ((Fn_v_p)VTSLOT(x, 4))(x);
    }
    if (mpField24 != 0)
        ((Fn_v_pp)VTSLOT(mpField24, 0x108))(mpField24, this);
    if (mpField28 != 0 && mpField2C != 0)
        ((Fn_v_pp)VTSLOT(mpField28, 0xe0))(mpField28, mpField2C);
    if (mpField24 != 0) {
        Obj* x = (Obj*)mpField24;
        mpField24 = 0;
        ((Fn_v_p)VTSLOT(x, 4))(x);
    }
    if (mpField28 != 0) {
        Obj* x = (Obj*)mpField28;
        mpField28 = 0;
        ((Fn_v_p)VTSLOT(x, 4))(x);
    }
    if (mpField2C != 0) {
        Obj* x = (Obj*)mpField2C;
        mpField2C = 0;
        ((Fn_v_p)VTSLOT(x, 4))(x);
    }
}

// @ 0x01077ae0
__declspec(noinline) u32 __stdcall FUN_01077ae0(cSPUILayout_s0107_7470* layout)
{    u32 ret = 0;
    if (layout != 0) {
        cObjVec* vec = layout->GetObjects();
        Obj** cur = vec->begin;
        Obj** end = vec->end;
        for (; cur != end; ++cur) {
            ret = (*cur != 0) ? (u32)((Fn_p_pi)VTSLOT(*cur, 0xc))(*cur, 0xeeee8218) : 0;
            if (ret != 0)
                break;
        }
    }
    return ret;
}

// @ 0x01077b40
__declspec(noinline) u32 __cdecl FUN_01077b40(void* p)
{
    Obj* a = ((Fn_p_pi)VTSLOT(p, 0xb4))(p, 0x600db9c);
    if (a != 0)
        return (u32)((Fn_p_pi)VTSLOT(a, 0xc))(a, 0x707459dd);
    return 0;
}

// @ 0x01077b70
__declspec(noinline) bool SP::cSPUISpaceTrading::FUN_01077b70(void* a1, u32* pOut)
{
    bool bRet = false;
    if (mByte9C != 0) {
        *pOut = *(u32*)((char*)a1 + 0x24);
        bRet = true;
    } else {
        void* item = (void*)((cSPUISpace_s0106_ea40*)::FUN_010666a0())->FUN_0106edc0((u32)a1);
        Obj* r = ((Fn_p_ppp)VTSLOT(mpField2C, 0xf0))(mpField2C, item, 0);
        if (r != 0) {
            float* v = (float*)((Fn_p_p)VTSLOT(r, 0x38))(r);
            float f[2];
            f[0] = v[0];
            f[1] = v[1];
            *pOut = (u32)FUN_01077860(f[0], f[1]);
            bRet = true;
        }
    }
    return bRet;
}

// @ 0x01077bf0
__declspec(noinline) void SP::cSPUISpaceTrading::FUN_01077bf0(void* a1)
{
    typedef void (__thiscall *SetStyle)(void*, unsigned);
    int local;
    void* item = (void*)((cSPUISpace_s0106_ea40*)::FUN_010666a0())->FUN_0106edc0((u32)a1);
    Obj* a = ((Fn_p_ppp)VTSLOT(mpField2C, 0xf0))(mpField2C, item, 0);
    if (a == 0)
        return;
    Obj* b = ((Fn_p_ppp)VTSLOT(a, 0xf0))(a, (void*)0x5f72e19, 0);
    if (b == 0)
        return;
    if (((Fn_b_pp)VTSLOT(a1, 0x3c))(a1, &local)) {
        unsigned short buf[0x20];
        ::EA::Locale::SetNumberString((unsigned)local, (wchar_t*)buf, 0x20);
        ((Fn_v_pp)VTSLOT(b, 0x80))(b, buf);
        if (local != 0) {
            unsigned style = *(unsigned*)&mFieldAC;
            _ReadWriteBarrier();
            ((SetStyle)VTSLOT(b, 0x5c))(b, style);
            ((Fn_v_pii)VTSLOT(b, 0x7c))(b, 1, 1);
            return;
        }
        unsigned style = *(unsigned*)&mFieldB0;
        _ReadWriteBarrier();
        ((SetStyle)VTSLOT(b, 0x5c))(b, style);
        ((Fn_v_pii)VTSLOT(b, 0x7c))(b, 1, 1);
        return;
    }
    ((Fn_v_pii)VTSLOT(b, 0x7c))(b, 1, 0);
}

// @ 0x01077ce0
__declspec(noinline) void SP::cSPUISpaceTrading::FUN_01077ce0(void* a1)
{
    if (FUN_01077b70(a1, (u32*)&a1)) {
        cScrollElem* e = mpVec30 + (u32)a1;
        if (e->mByte8 == 0) {
            void* p = e->mpObj;
            e->mByte8 = 1;
            if (p != 0) {
                e->mpObj = 0;
                ((Fn_v_p)VTSLOT(p, 8))(p);
            }
            e->mField4 = 0.0f;
        }
    }
}

// @ 0x01077d30
__declspec(noinline) void SP::cSPUISpaceTrading::FUN_01077d30()
{
    cScrollElem* cur = mpVec30;
    cScrollElem* end = mpVecEnd34;
    while (cur != end) {
        if (cur->mpObj != 0) {
            Obj* w = ((cSPUILayout_s0107_7470*)cur->mpObj)->FindWindowByID(0x62840d8, 1);
            if (w != 0)
                ((Fn_v_pii)VTSLOT(w, 0x7c))(w, 1, mByteE9);
        }
        ++cur;
    }
    if (mByteE8 != 0 && mByteE9 != 0) {
        void* target = &mpField0C;
        Obj* ms = SP_MessageServer();
        mpHandler128 = ms;
        mArgs12C[0] = target;
        mArgs12C[1] = (void*)kUserMessageIds;
        mArgs12C[2] = (void*)3;
        mArgs12C[3] = 0;
        if (ms != 0 && target != 0) {
            u8* ids = (u8*)kUserMessageIds;
            for (u32 o = 0; o < 0xc; o += 4)
                ((Fn_v_ppi)VTSLOT(ms, 0x24))(ms, target, *(int*)(ids + o));
        }
    } else {
        void* h = mpHandler128;
        if (h != 0) {
            mpHandler128 = 0;
            EA_Messaging_RemoveHandler(h, mArgs12C[0], mArgs12C[1], mArgs12C[2], mArgs12C[3]);
        }
    }
}

// @ 0x01077e20
__declspec(noinline) void SP::cSPUISpaceTrading::FUN_01077e20()
{
    struct Flag { bool value; };
    typedef void (__thiscall* Fn_v_pif)(void*, int, Flag);
    float* v = (float*)((Fn_p_p)VTSLOT(mpField2C, 0x38))(mpField2C);
    struct Rect {
        float x1, y1, x2, y2;
    };
    const Rect area = { v[0], v[1], v[2], v[3] };
    Flag flag1;
    Flag flag2;
    if (mField80 == 0x120ad1fb) {
        flag1.value = true;
        if (!(mFieldE4 > (mFieldC0 - (area.y2 - area.y1))))
            flag1.value = false;
        flag2.value = true;
        if (!(0.0f > mFieldE4))
            flag2.value = false;
    } else {
        flag1.value = true;
        if (!(mFieldE0 > (mFieldBC - (area.x2 - area.x1))))
            flag1.value = false;
        flag2.value = true;
        if (!(0.0f > mFieldE0))
            flag2.value = false;
    }
    Obj* w1 = ((Fn_p_ppp)VTSLOT(mpField24, 0xf0))(mpField24, (void*)0x5f72d7c, (void*)1);
    if (w1 != 0)
        ((Fn_v_pif)VTSLOT(w1, 0x7c))(w1, 1, flag1);
    Obj* w2 = ((Fn_p_ppp)VTSLOT(mpField24, 0xf0))(mpField24, (void*)0x5f72d8a, (void*)1);
    if (w2 != 0)
        ((Fn_v_pif)VTSLOT(w2, 0x7c))(w2, 1, flag2);
}

// @ 0x01077f10
// first/last are by-value iterator structs (they stay in their stack homes, as in retail)
struct ScrollIt { cScrollElem* p; };
cScrollElem** __cdecl FUN_01077f10(cScrollElem** pOut, ScrollIt first, ScrollIt last, cScrollElem* value)
{
    *pOut = value;
    while (first.p != last.p) {
        cScrollElem* d = *pOut;
        if (d != 0) {
            cScrollElem* f = first.p;
            void* p = f->mpObj;
            d->mpObj = p;
            if (p != 0)
                ((Fn_v_p)VTSLOT(p, 4))(p);
            d->mField4 = f->mField4;
            d->mByte8 = f->mByte8;
        }
        ++(*pOut);
        ++first.p;
    }
    return pOut;
}

// @ 0x01077f70
void __cdecl FUN_01077f70(cScrollElem* dst, u32 count, cScrollElem* src)
{
    cScrollElem* p = dst;
    for (; 0 < count; --count, ++p) {
        if (p != 0) {
            void* q = src->mpObj;
            p->mpObj = q;
            if (q != 0)
                ((Fn_v_p)VTSLOT(q, 4))(q);
            p->mField4 = src->mField4;
            p->mByte8 = src->mByte8;
        }
    }
}

// @ 0x01077fb0
cScrollElem* __cdecl FUN_01077fb0(cScrollElem* first, cScrollElem* last, cScrollElem* dst)
{
    if (first != last) {
        do {
            if (dst != 0) {
                void* p = first->mpObj;
                dst->mpObj = p;
                if (p != 0)
                    ((Fn_v_p)VTSLOT(p, 4))(p);
                dst->mField4 = first->mField4;
                dst->mByte8 = first->mByte8;
            }
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x01078000
cScrollElem* __cdecl FUN_01078000(cScrollElem* first, cScrollElem* last, cScrollElem* dst)
{
    if (first != last) {
        do {
            void* p = first->mpObj;
            void* q = dst->mpObj;
            if (p != q) {
                if (p != 0)
                    ((Fn_v_p)VTSLOT(p, 4))(p);
                dst->mpObj = p;
                if (q != 0)
                    ((Fn_v_p)VTSLOT(q, 8))(q);
            }
            dst->mField4 = first->mField4;
            dst->mByte8 = first->mByte8;
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x01078060
cScrollElem* __cdecl FUN_01078060(cScrollElem* first, cScrollElem* last, cScrollElem* dst)
{
    if (last != first) {
        do {
            --last;
            --dst;
            void* p = last->mpObj;
            void* q = dst->mpObj;
            if (p != q) {
                if (p != 0)
                    ((Fn_v_p)VTSLOT(p, 4))(p);
                dst->mpObj = p;
                if (q != 0)
                    ((Fn_v_p)VTSLOT(q, 8))(q);
            }
            dst->mField4 = last->mField4;
            dst->mByte8 = last->mByte8;
        } while (last != first);
    }
    return dst;
}

// @ 0x01078120
__declspec(noinline) bool cSPPropLayoutPanel::Init()
{
    void* server = mConnector.mpServer;
    bool ok = false;
    if (server) {
        mConnector.mpServer = 0;
        RemoveHandler(server, mConnector.a, mConnector.b, mConnector.c, mConnector.d);
    }
    if (mWindow.mpObject)
        mWindow.mpObject->RemoveWinProc(this);
    if (mText.mpObject && mTextClone.mpObject)
        mText.mpObject->RemoveWindow(mTextClone.mpObject);
    mWindow = 0;
    mText.Clear();
    mTextClone.Clear();
    mStopwatch.Reset(5);

    PropertyManager* pm = PropertyManager_Get();
    uint32_t windowID;
    do {
        if (pm->GetPropertyList(mLayoutKey.instanceID, mLayoutKey.groupID, mPropList.AsOutParam())
            && GetUIntProp(mPropList.get(), 0x1a561f11, windowID)) {
            m80 = 0x41478d35;
            GetUIntProp(mPropList.get(), 0x6498e0ef, m80);
            m84 = 0.0f;
            GetFloatProp(mPropList.get(), 0x7ae5959, m84);
            mCols = 1;
            GetUIntProp(mPropList.get(), 0x44833f26, mCols);
            mRows = 1;
            GetUIntProp(mPropList.get(), 0x44ae2034, mRows);
            m90 = (uint32_t)-1;
            GetUIntProp(mPropList.get(), 0x86eec9cd, m90);
            mPadX = 0.0f;
            GetFloatProp(mPropList.get(), 0xe603d9c3, mPadX);
            mPadY = 0.0f;
            GetFloatProp(mPropList.get(), 0xdfef8f2d, mPadY);
            mFlag9c = true;
            GetBoolProp(mPropList.get(), 0x2ba82aec, mFlag9c);
            mMode = (uint32_t)-1;
            GetUIntProp(mPropList.get(), 0xd2df8e4d, mMode);
            ma4 = (uint32_t)-1;
            GetUIntProp(mPropList.get(), 0x930166a3, ma4);
            ma8 = 0xfff0f0f0;
            GetUIntProp(mPropList.get(), 0xa798fc58, ma8);
            mac = (uint32_t)-1;
            GetUIntProp(mPropList.get(), 0xfcfe75a2, mac);
            mb0 = 0xff555555;
            GetUIntProp(mPropList.get(), 0xbef43c38, mb0);

            bool loaded = false;
            for (int k = 0; k < 5; ++k) {
                ResourceKey* key = &mLayoutKeys[k];
                *key = ResourceKey(0, 0x510a95b, 0x40464100);
                if (GetPropertyAsKeyInstance(mPropList.get(), g_LayoutPropIDs[k], &key->instanceID) && !loaded) {
                    ::cSPUILayout layout;
                    if (!layout.Init(*(const EA::ResourceMan::Key*)key, false, 0x5b598fa)) {
                        key->instanceID = 0;
                    } else {
                        IWindow_s0107_8120* win = FUN_01077ae0((cSPUILayout_s0107_8120*)&layout);
                        if (win) {
                            Math::Rectangle_s0107_8120 r = win->GetRealArea();
                            mLayoutW = r.x2 - r.x1;
                            mLayoutH = r.y2 - r.y1;
                            loaded = true;
                        }
                    }
                }
            }

            if (!loaded)
                break;

            mScaledW = (mLayoutW + mPadX) * (float)mCols;
            mScaledH = (mLayoutH + mPadY) * (float)mRows;
            if (mpLayout) {
                mWindow = mpLayout->FindWindowByID(windowID, 1);
                if (mWindow.get()) {
                    mText = mWindow.get()->FindWindowByID(0x5f7c9b3, false);
                    if (mText.mpObject) {
                        mWindow.get()->AddWinProc(this);
                        Math::Rectangle_s0107_8120 r = mText.mpObject->GetRealArea();
                        mText.mpObject->SetPosition(((r.x2 - r.x1) - mScaledW) * 0.5f + r.x1,
                                                    ((r.y2 - r.y1) - mScaledH) * 0.5f + r.y1);
                        mText.mpObject->SetSize(mScaledW, mScaledH);
                        mText.mpObject->SetFlag(0x400, true);
                        IWinText_s0107_8120* __restrict text = mText.mpObject;
                        mTextClone = CreateTextWindow(text);
                        float* pos = &mE0;
                        pos[0] = 0.0f;
                        pos[1] = 0.0f;
                        if (mMode != (uint32_t)-1) {
                            mFlagE9 = (mMode == 1);
                            void* __restrict handler = &mHandler;
                            mConnector.Init((void*)MessageServer(), (int)handler, (int)g_MessageIDs, 1);
                        }
                        if (mFlagE8) {
                            OnShow28();
                            OnShow24();
                        }
                        ok = true;
                    }
                }
            }
        }
    } while (false);
    return ok;
}

// ---- items of slice s01078820 begin
// Stand-ins for the PropPanelAnim panel set-up (slice s01078820).  A v0 slot precedes
// AddRef/Release on the layout object, so a separate RefObj stand-in is needed here.
struct RefObj_s0107_8820 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
template <class T> struct AutoRef_s0107_8820 {
    T* mpObject;
    __forceinline AutoRef_s0107_8820& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
extern "C" char g_149c618[];                                         // 0x0149c618 message id table
struct Connector_s0107_8820 {
    IServer* mpServer;
    void* mpHandler;
    const void* mpMessageIDs;
    int mCount;
    int mFlag;
};
class PropPanelAnim {
public:
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void On24(); virtual void On28();
    uint32_t pad04[2];
    void* mpHandler;                                                 // +0x0c
    ResourceKey mLayoutKey;                                          // +0x10
    AutoRef_s0107_8820<RefObj_s0107_8820> mpLayout;                  // +0x1c
    uint32_t pad20[(0xe8 - 0x20) / 4];
    bool mbE8;                                                       // +0xe8
    bool mbE9;                                                       // +0xe9
    uint8_t pad_ea[2];
    Connector_s0107_8820 mConnector;                                 // +0xec

    bool Init();                                                     // 0x01078120
    bool FUN_01078820(RefObj_s0107_8820* layout, uint32_t instanceID, uint32_t, uint32_t);
};
__forceinline bool PropPanelAnim::Init() { return ((cSPPropLayoutPanel*)this)->Init(); }

// @ 0x01078820
bool PropPanelAnim::FUN_01078820(RefObj_s0107_8820* layout, uint32_t instanceID, uint32_t, uint32_t)
{
    mpLayout = layout;
    mLayoutKey = ResourceKey(instanceID, 0xb1b104, 0x5f4d5e7);
    mbE8 = false;
    mbE9 = false;

    bool ok = Init();
    if (ok) {
        void* handler = &mpHandler;
        mConnector.mpServer = MessageServer();
        mConnector.mpHandler = handler;
        mConnector.mpMessageIDs = g_149c618;
        mConnector.mCount = 1;
        mConnector.mFlag = 0;
        if (mConnector.mpServer && handler)
            mConnector.mpServer->Reg9(handler, 0xf62def);
    }
    return ok;
}
// ---- items of slice s01078820 end

// ---- items of slice s010788d0 begin
__forceinline void* FUN_01077ae0_s0107_88d0(void* self, int, unsigned id) { return ((void* (__thiscall*)(void*, unsigned))(u32 (__stdcall*)(cSPUILayout_s0107_7470*))&::FUN_01077ae0)(self, id); }

__forceinline float FUN_01050a60_s0107_88d0(void* p) { return ::FUN_01050a60((::cSPToolManager_s0105_0070*)p); }   // 0x01050a60

struct Anim_s0107_88d0;
// A window area read by value.
struct Area_s0107_88d0 { float x1, y1, x2, y2; Area_s0107_88d0(const Area_s0107_88d0& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {} };
struct Point_s0107_88d0 { float x, y; };
struct IPos_s0107_88d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual const Area_s0107_88d0* GetArea(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void SetPos(float x, float y);
};
struct IPart_s0107_88d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual bool GetFlag();
    virtual bool GetFlag2();
};
struct ISet_s0107_88d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void SetByte(int a, int b);
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetValue(unsigned v);
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void SetFlag(int a, bool b);
};
struct IQuery_s0107_88d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual IPart_s0107_88d0* QueryPart(unsigned id);
};
struct IWidget_s0107_88d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Query(unsigned id);
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlag(int a, bool b);
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void Refresh();
    virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual IQuery_s0107_88d0* GetQuery(unsigned id);
    virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(); virtual void s59();
    virtual ISet_s0107_88d0* Find(unsigned id, int flags);
    virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void OnStart(Anim_s0107_88d0* a);
    virtual void OnStop(Anim_s0107_88d0* a);
};

struct Entry_s0107_88d0 { unsigned id; float value; char skip; };

// EA::Stopwatch's inline members (the header only declares them)
inline bool IsRunning_s0107_88d0(const EA::Stopwatch& watch) { return watch.mnStartTime != 0; }
inline void Reset_s0107_88d0(EA::Stopwatch& watch) { watch.mnStartTime = 0; watch.mnTotalElapsedTime = 0; }
inline float GetElapsedTimeFloat_s0107_88d0(const EA::Stopwatch& watch) { return (float)watch.GetElapsedTimeCycles() * watch.mfStopwatchCyclesToUnitsCoefficient; }

struct Anim_s0107_88d0 {
    char pad0[0x2c];
    IPos_s0107_88d0* mpPos;
    Entry_s0107_88d0* mpBegin;
    Entry_s0107_88d0* mpEnd;
    char pad1[0x84 - 0x38];
    float mDuration;
    char pad2[0xa4 - 0x88];
    unsigned mOnA;
    unsigned mOnB;
    char pad3[0xc8 - 0xac];
    EA::Stopwatch mTimer;
    float mTargetX;
    float mTargetY;
    void Update();
};

// @ 0x010788d0
void Anim_s0107_88d0::Update()
{
    if (IsRunning_s0107_88d0(mTimer)) {
        const Area_s0107_88d0 area = *mpPos->GetArea();
        float f = mDuration > 0.0f ? GetElapsedTimeFloat_s0107_88d0(mTimer) / mDuration : 1.0f;
        if (f >= 1.0f) {
            Reset_s0107_88d0(mTimer);
            f = 1.0f;
        }
        Point_s0107_88d0 p;
        p.x = mTargetX * f + (1.0f - f) * area.x1;
        p.y = mTargetY * f + (1.0f - f) * area.y1;
        mpPos->SetPos(p.x, p.y);
    }
    for (Entry_s0107_88d0 *e = mpBegin, *end = mpEnd; e != end; ++e) {
        if (e->skip) continue;
        IWidget_s0107_88d0* w = (IWidget_s0107_88d0*)FUN_01077ae0_s0107_88d0(this, 0, e->id);
        IQuery_s0107_88d0* q = w->GetQuery(0x600db9c);
        if (!q) continue;
        IPart_s0107_88d0* part = q->QueryPart(0x707459dd);
        if (!part) continue;
        bool b = part->GetFlag();
        w->SetFlag(2, b);
        ISet_s0107_88d0* s = w->Find(0x62840d8, 0);
        if (s) s->SetValue(b ? mOnA : mOnB);
        IWidget_s0107_88d0* t = (IWidget_s0107_88d0*)w->Query(0x8ed27e7a);
        if (t) ((ISet_s0107_88d0*)t)->SetByte(4, ((unsigned char*)part)[0x28]);
        ISet_s0107_88d0* u = w->Find(0x5f792ed, 0);
        if (u) u->SetFlag(1, part->GetFlag2());
        void* r = ((void* (__thiscall*)(void*, void*))&::FUN_00ff3fb0)(((::SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory(), part);
        if (r) {
            float old = e->value;
            float nw = FUN_01050a60_s0107_88d0(r);
            e->value = nw;
            if (old != nw) {
                if (nw == 0.0f) w->OnStop(this);
                else if (old == 0.0f) w->OnStart(this);
                w->Refresh();
            }
        }
    }
}
// ---- items of slice s010788d0 end

// A window area read by value: the member-wise copy loads all four edges up front.
struct AreaCopy_s01078ec0 {
    float x1, y1, x2, y2;
    AreaCopy_s01078ec0(const float* area) : x1(area[0]), y1(area[1]), x2(area[2]), y2(area[3]) {}
    float Width() const { return x2 - x1; }
    float Height() const { return y2 - y1; }
};
__forceinline const float& Max_s01078ec0(const float& a, const float& b) { return a > b ? a : b; }

// Move the window to (x, z): set it directly when there is no animation duration,
// otherwise restart the interpolation stopwatch.
// @ 0x01078b80
void UISpace::F1078b80(float x, float z)
{
    mTargetE0 = x;
    mTargetE4 = z;
    if (mDuration84 <= 0.0f) {
        ((IPos_s0107_88d0*)mp2c)->SetPos(x, z);
        F1077e20();
        return;
    }
    mStopwatchC8.Restart();
    F1077e20();
}

// @ 0x01078d30
void __cdecl FUN_01078d30(UICell* first, UICell* last, const UICell* value)
{
    for (; first != last; first++) {
        IRefObj_s0107_9260* nv = (IRefObj_s0107_9260*)value->mNode;
        IRefObj_s0107_9260* ov = (IRefObj_s0107_9260*)first->mNode;
        if (nv != ov) {
            if (nv) nv->v01();
            first->mNode = nv;
            if (ov) ov->v02();
        }
        first->mPos = value->mPos;
        first->mFlag = value->mFlag;
    }
}

// Snap the window to the nearer cell boundary: horizontal in mode 0x120ad1fb,
// vertical otherwise.  Picks the larger of the two candidate distances.
// @ 0x01078ec0
void UISpace::F1078ec0()
{
    AreaCopy_s01078ec0 area(&((IPos_s0107_88d0*)mp2c)->GetArea()->x1);
    if (mFlags80 == 0x120ad1fb) {
        float height = area.Height();
        float cellEdge = mScaleC0 - height;
        float remaining = mTargetE4 - mScaleC0;
        F1078b80(mTargetE0, Max_s01078ec0(cellEdge, remaining));
    } else {
        float width = area.Width();
        float cellEdge = mScaleBc - width;
        float remaining = mTargetE0 - mScaleBc;
        F1078b80(Max_s01078ec0(cellEdge, remaining), mTargetE4);
    }
}

// Clamp the window position to the layout bounds in the perpendicular axis.
// @ 0x01078fa0
void UISpace::F1078fa0()
{
    if (mFlags80 == 0x120ad1fb) {
        float zero = 0.0f;
        float sum = mTargetE4 + mScaleC0;
        const float* p;
        if (sum > zero) p = &zero; else p = &sum;
        F1078b80(mTargetE0, *p);
        return;
    }
    float zero = 0.0f;
    float sum = mTargetE0 + mScaleBc;
    const float* p;
    if (sum > zero) p = &zero; else p = &sum;
    F1078b80(*p, mTargetE4);
}

// @ 0x01078bf0
namespace SP {
ToolIter_s0107_a510 ToolSet_s0107_a510::FUN_01078bf0(ToolIter_s0107_a510 i)
{
    ToolIter_s0107_a510 iNext(i);
    ++iNext;

    ToolNode_s0107_a510* pNode = i.mpNode;
    ToolNode_s0107_a510* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        ToolNode_s0107_a510* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    operator_delete__(pNode);
    --mnElementCount;
    return iNext;
}
}

// @ 0x01079040
void UISpace::F1079040(unsigned page)
{
    unsigned count = (unsigned)(((int)mCells.end - (int)mCells.begin) / 12);
    unsigned perPage = (unsigned)(mRows8c * mCols88);
    unsigned one = 1;
    const unsigned* use = (count < one) ? &one : &count;
    unsigned pages = (*use - 1) / perPage + 1;
    if (page < pages) {
        if (mFlags80 == 0x120ad1fb)
            F1078b80(mTargetE0, -((float)page * mScaleC0));
        else
            F1078b80(-((float)page * mScaleBc), mTargetE4);
    }
}

extern "C" float g_015b9560;                  // 0x015b9560 half of pi
void DrawSquareWedge(Batch2D*, float, float, float, float, int, int, float, float, void*, float);   // 0x00805bb0
extern "C" void* FUN_0059ed00(VObj* p) throw(...);   // 0x0059ed00, a window's fill as a standard drawable

// An image's size in pixels, as floats.
static __forceinline void GetPixelSize(const Image* image, Point2F& size)
{
    PixelSize pixels = image->mSize;
    size.x = (float)pixels.x;
    size.y = (float)pixels.y;
}

// @ 0x01079260
// The buttons of the space tool panel: a click on a tab or a tool, and the drawing of a tool's button, whose image and
// icon are wedges that show how far the tool has recharged.
bool UISpace::HandleMessage(IWin* win, Msg* msg)
{
    bool result = false;
    switch (msg->type) {
    case 0x287259f6: {
        const uint id = msg->src->GetFlags();
        switch (id) {
        case 0x5f72d7c:
            F1078ec0();
            RecordEvent2(0xa25c8861, GetRecorderState());
            result = true;
            break;
        case 0x5f72d8a: {
            F1078fa0();
            IObj_s0107_9260* const system = (IObj_s0107_9260*)::GetSystemAT();
            RecordEvent2(0xa25c8861, system ? system->GetFlags() : 0);
            result = true;
            break;
        }
        case 0x34ef68d:
        case 0x70648eae: {
            IObj_s0107_9260* const tool = (IObj_s0107_9260*)::FUN_01077b40(msg->src);
            const u8 selected = ((SP::cSPUISpaceTrading*)this)->FUN_01077900(tool);
            IObj_s0107_9260* const system = (IObj_s0107_9260*)::GetSystemAT();
            RecordEvent2(selected ? 0xa9c4342 : 0x42f52773, system ? system->GetFlags() : 0);
            result = true;
            if (selected && tool && tool->CheckFlag() && !(char)((::Ns00ae8390::Host*)::SP::GetCommManager())->FUN_00ae9390()) {
                void* const inventory = ((::SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory();
                if (inventory) {
                    void* const item = (void*)((unsigned int (__thiscall*)(void*, void*))&::FUN_00ff3fb0)(inventory, tool);
                    if (item && !::FUN_0104feb0((::CToolObject*)item)) {
                        void* const sphere = ((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
                        if (sphere && !((::cHashTableD*)sphere)->Contains(0x65fef10)) {
                            ((::SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x65fef10);
                            ((cSPUISpace_s0106_da70*)::FUN_010666a0())->PushToolWindowId(0x34235299);
                        }
                        if (((::Item_s00ce_6920*)item)->F0ce6920() > 0.0f && sphere && !((::cHashTableD*)sphere)->Contains(0x6788f1c)) {
                            ((::SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x6788f1c);
                            ((cSPUISpace_s0106_da70*)::FUN_010666a0())->PushToolWindowId(0xb396e5bb);
                        }
                    }
                }
            }
            break;
        }
        default:
            if (id >= 0x5f72da0 && id <= 0x5f72da9) {
                result = true;
                F1079040(id - 0x5f72da0);
                RecordEvent2(0xa25c8861, GetRecorderState());
            } else
                result = false;
            break;
        }
        break;
    }
    case 0xd:
        if (mpCurrent != win) {
            IObj_s0107_9260* const button = win ? win->Query(0x8ed27e7a) : 0;
            IObj_s0107_9260* const child = win->QueryB4(0x600db9c);
            IObj_s0107_9260* const tool = child ? child->Query(0x707459dd) : 0;
            void* const inventory = ((::SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory();
            if (button && inventory && tool) {
                const float charge = ::FUN_01050a60((::cSPToolManager_s0105_0070*)((unsigned int (__thiscall*)(void*, void*))&::FUN_00ff3fb0)(inventory, tool)) * 0.95f + 0.05f;
                const bool selected = (button->GetFlags() >> 2) & 1;
                ::RenderCtx* const context = msg->ctx;
                VObj* fill = win->GetFill();
                ButtonDrawable* const drawable = (ButtonDrawable*)FUN_0059ed00(fill);
                ButtonArea area = win->GetArea();
                area = ButtonArea(0.0f, 0.0f, area.r - area.l, area.b - area.t);
                const DrawParams params(1, 0, win->GetFillColor(), win->GetShadeColor());
                drawable->CreateRenderables(context, area, params);

                float startAngle;
                float endAngle;
                if (selected) {
                    startAngle = g_015b9560 - g_UIGlowScale * charge;
                    endAngle = g_015b9560;
                } else {
                    startAngle = g_015b9560 - g_UIGlowScale;
                    endAngle = g_015b9560 - g_UIGlowScale * charge;
                }
                const Point2F center((area.r - area.l) * 0.5f, (area.b - area.t) * 0.5f);

                Point2F size, scale, offset;
                Image* const image = drawable->mImages.GetImage(4);
                if (image) {
                    GetPixelSize(image, size);
                    scale = ((SPUIStdDrawable*)drawable)->GetImageScale(4);
                    offset = ((SPUIStdDrawable*)drawable)->GetImageOffset(4);
                    const int color = ((SPUIStdDrawable*)drawable)->GetImageColor(4);
                    Batch2D* const canvas = context->Begin2D(0);
                    DrawSquareWedge(canvas, center.x + offset.x, center.y + offset.y, size.x * scale.x, size.y * scale.y,
                                    color, color, startAngle, endAngle, image, 0.05f);
                    context->End2D();
                }

                Image* const icon = (Image*)((SPUIStdDrawable*)drawable)->GetImageIcon(0);
                if (icon) {
                    GetPixelSize(icon, size);
                    Point2F iconScale, iconOffset;
                    scale = *(Point2F*)((SPUIStdDrawable*)drawable)->GetImageIconScale(&iconScale.x, 4);
                    offset = *(Point2F*)((SPUIStdDrawable*)drawable)->GetImageIconOffset(&iconOffset.x, 4);
                    const int color = ((SPUIStdDrawable*)drawable)->GetImageIconColor(4);
                    Batch2D* const canvas = context->Begin2D(0);
                    DrawSquareWedge(canvas, center.x + offset.x, center.y + offset.y, size.x * scale.x, size.y * scale.y,
                                    color, color, startAngle, endAngle, icon, 0.05f);
                    context->End2D();
                }
                result = true;
            }
        }
        break;
    }
    return result;
}

// @ 0x01079890
void UISpace::F1079890(uint index)
{
    if (F1077b70(index, &index))
        F1079040(index / (uint)(mRows8c * mCols88));
}

// @ 0x01079a60
void CellVec::F1079a60(UICell* pos, uint n, const UICell* val)
{
    if (n <= (uint)(cap - end))
    {
        if (n > 0)
        {
            UICell tmp;
            tmp.mNode = val->mNode;
            if (tmp.mNode != 0)
                ((IRefObj_s0107_9260*)tmp.mNode)->v01();
            tmp.mFlag = val->mFlag;
            tmp.mPos  = val->mPos;
            UICell* oldend = end;
            uint avail = (uint)(end - pos);
            if (n < avail)
            {
                UICell* moveto = oldend - n;
                FUN_01077f10((int)&val, (int)moveto, (int)oldend, (int)oldend, (int)pos);
                end = end + n;
                FUN_01078060((int)pos, (int)moveto, (int)oldend);
                FUN_01078d30(pos, pos + n, &tmp);
            }
            else
            {
                FUN_01077f70((int)oldend, n - avail, (int)&tmp, (int)pos);
                end = end + (n - avail);
                FUN_01077f10((int)&pos, (int)pos, (int)oldend, (int)end, (int)pos);
                end = end + avail;
                FUN_01078d30(pos, oldend, &tmp);
            }
            if (tmp.mNode != 0)
                ((IRefObj_s0107_9260*)tmp.mNode)->v02();
        }
    }
    else
    {
        int size = (int)(end - begin);
        uint newcap = (uint)(size * 2);
        if (size == 0)
            newcap = 1;
        uint room = n + (uint)size;
        if (room < newcap)
            room = newcap;
        UICell* buf = 0;
        if (room != 0)
            buf = (UICell*)operator_new_eastl(room * 0xc, g_13f09b4, 0, 0,
                                              (const char*)kEastlAllocFile, 0xd1);
        UICell* endpos = pos;
        UICell* oldbegin = begin;
        UICell* p = (UICell*)FUN_01077fb0((int)oldbegin, (int)pos, (int)buf);
        FUN_010779a0((int)oldbegin, (int)endpos, (int)buf);
        FUN_01077f70((int)p, n, (int)val, (int)p);
        UICell* mid = p + n;
        UICell* oldend = end;
        UICell* r = (UICell*)FUN_01077fb0((int)endpos, (int)oldend, (int)mid);
        FUN_010779a0((int)endpos, (int)oldend, (int)mid);
        if (begin != 0 && ((AllocHeader*)begin)[-1].mCookie != 0)
            operator_delete_eastl((int)begin);
        begin = buf;
        end   = r;
        cap   = buf + room;
    }
}

// @ 0x01079d10
INode* UISpace::F1079d10(cSPUILayout_s0107_9260* parent, uint index)
{
    INode* node = (INode*)FUN_01077ae0((IWin*)parent);
    if (node != 0)
    {
        parent->SetParentWin((IWin*)mp2c, 0, 0x5b598fa);

        uint a, b;
        if (mFlags80 == 0x120ad1fb)
        {
            b = index / (uint)mCols88;
            a = index % (uint)mCols88;
        }
        else
        {
            a = index / (uint)mRows8c;
            b = index % (uint)mRows8c;
        }
        node->v070((float)a * (mSpacingB4 + mX94), (float)b * (mSpacingB8 + mY98));

        INode* child = (INode*)node->v0f0(0x62840d8, 0);
        if (child != 0)
        {
            WStr buf;
            uint rem = index % (uint)(mRows8c * mCols88);
            if (rem < 10)
                FUN_010799d0(&buf, g_fmt_013f01bc, (uint)((rem + 1) % 10));
            child->v080(buf.mpBegin);
            child->v05c(mKeyA8);
            child->v07c(1, mFlagE9);
            if ((int)(((int)buf.mpCap - (int)buf.mpBegin) & 0xfffffffe) > 2 &&
                buf.mpBegin != 0 && buf.mpBegin != buf.mpInline)
                operator_delete_eastl((int)buf.mpBegin);
        }
    }
    return node;
}

// @ 0x01079f90
void UISpace::F1079f90()
{
    mCells.F10799f0(mCells.begin, mCells.end);
    if (mpHandler114)
    {
        void* h = mpHandler114;
        mpHandler114 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mHandler118, (const unsigned int*)mHandler11c, mHandler120, (int)mHandler124);
    }
    mTeardownE8 = 0;
    return F1077d30();
}

struct C_010799f0_s01079ff0 { int FUN_010799f0(unsigned int, unsigned int); };
// @ 0x01079ff0
void CellVec::F1079ff0(uint n)
{
    int t1006 = *(int*)&begin;
    int t1002 = *(int*)&end;
    if ((unsigned int)n > (unsigned int)(((int)end - (int)begin) / 12)) {
        int v_l12[3];
        (v_l12[0]) = 0;
        (*(float*)&v_l12[1]) = (float)0;
        (*(unsigned char*)&v_l12[2]) = 1;
        ((CellVec*)this)->F1079a60((UICell *)t1002, (unsigned int)((int)n - (((int)end - (int)begin) / 12)), (UICell const *)((unsigned int)&v_l12));
        return;
    }
    ((C_010799f0_s01079ff0*)this)->FUN_010799f0((unsigned int)(((int)(t1006 + (((int)((int)n + ((int)n * 2))) * 4)))), t1002);
}

// @ 0x0107a070
void UISpace::F107a070(ISpaceWin* win)
{
    uint sel;
    if (mFlag9c == 0 || (sel = (uint)win->mSel24) == 0xffffffffu)
    {
        sel = 0;
        UICell* c = mCells.begin;
        UICell* e = mCells.end;
        while (c != e && c->mFlag == 0)
        {
            c += 1;
            ++sel;
        }
    }

    if (sel >= (uint)(mCells.end - mCells.begin))
        mCells.F1079ff0(sel + 1);

    UICell* cell = mCells.begin + sel;
    if (cell->mFlag != 0)
    {
        KeyData key = mKeyDefault;

        Item* it = (Item*)((unsigned int (__thiscall*)(void*, void*))&::FUN_00ff3fb0)(
            ((::SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->GetPlayerInventory(), win);
        if (it != 0)
        {
            if (it->F104ccf0())
                key = mKeyA;
            else if (it->F104feb0())
                key = mKeyB;
            else if (it->F104ccd0())
                key = mKeyC;
        }

        EA::AutoRefCount< ::cSPUILayout >& layoutRef = *(EA::AutoRefCount< ::cSPUILayout >*)&cell->mNode;
        layoutRef = new (kAllocNameUI, 0, 0, 0, 0) ::cSPUILayout;

        if (!layoutRef->Init(*(const EA::ResourceMan::Key*)&key, false, 0x5b598fa))
        {
            layoutRef = 0;
        }
        else
        {
            INode* n2 = F1079d10((cSPUILayout_s0107_9260*)(::cSPUILayout*)layoutRef, sel);
            if (n2 != 0)
            {
                EA::UTFWin::IWindow* w = (EA::UTFWin::IWindow*)n2;
                w->SetId(((cSPUISpace_s0106_ea40*)::FUN_010666a0())->FUN_0106edc0((u32)win));
                w->SetCommandId(win->IsEnabled() ? 0x034ef68du : 0x70648eaeu);
                w->SetUserData(0x600db9c, win);
                w->AddProc((EA::UTFWin::IWinProc*)::FUN_010666a0());
                KeyData iconKey;
                win->GetIconKey(&iconKey);
                UIGameCtx* ctx = (UIGameCtx*)::FUN_010666a0();
                SetWindowIconFromLayout((UIWindowInterface*)w, (::cSPUILayout*)ctx->mp254, (int)iconKey.mInstance, -1);
                int colors, count;
                if (win->GetIconColors(&count, &colors))
                    ::SetWindowIconStyles((UIWindowInterface*)w, colors, count);
                F1077bf0(win);
                cell->mFlag = 0;
            }
        }
    }

    if (mFlag9c != 0)
        win->mSel24 = (int)sel;
}

// @ 0x0107a300
void UISpace::F107a300()
{
    uint perRow = (uint)(mRows8c * mCols88);

    uint u = maxref(mCells.size(), 1u) - 1;
    while (u > 0 && mCells[u].mFlag != 0)
        --u;

    uint total;
    if (mSel90 == 0xffffffffu)
        total = (u / perRow + 1) * perRow;
    else
        total = maxref(mSel90, u + 1);

    uint n = total;
    mCells.F1079ff0(n);

    for (uint i = 0; i < n; ++i)
    {
        UICell* cell = &mCells[i];
        if (cell->mFlag != 0 && cell->mNode == 0 && mp74 != 0)
        {
            cSPUILayout_s0107_9260* made = (cSPUILayout_s0107_9260*)new (kAllocNameUI, 0, 0, 0, 0) ::cSPUILayout;

            cSPUILayout_s0107_9260* old = (cSPUILayout_s0107_9260*)cell->mNode;
            if (made != old)
            {
                if (made != 0)
                    ((IRefObj_s0107_9260*)made)->v01();
                cell->mNode = made;
                if (old != 0)
                    ((IRefObj_s0107_9260*)old)->v02();
            }

            ((::cSPUILayout*)cell->mNode)->Init(*(const EA::ResourceMan::Key*)&mp74, false, 0x5b598fa);
            F1079d10((cSPUILayout_s0107_9260*)cell->mNode, i);
        }
    }

    uint rows = maxref(total, 1u);
    rows = (rows - 1) / perRow + 1;
    if (mFlags80 == 0x120ad1fb)
    {
        ((INode*)mp2c)->v074(mScaleBc, (float)rows * mScaleC0);
    }
    else
    {
        ((INode*)mp2c)->v074((float)rows * mScaleBc, mScaleC0);
    }
    ((SP::cSPUISpaceTrading*)this)->FUN_01077e20();
}

struct il2c_vc0_s0107a510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_0149c61c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00a1ad60_s0107a510 { int FUN_00a1ad60(); };
struct C_00ff3f00_s0107a510 { int FUN_00ff3f00(); };
// @ 0x0107a510
void __thiscall SP::cToolWidget::FUN_0107a510()
{
    char* il2c_r0;
    if (mFlagE8 == 0) {
        int t1010 = (int)((C_00a1ad60_s0107a510*)(int)((int(__cdecl*)(...))&FUN_01002bd0)())->FUN_00a1ad60();
        int t1013 = 0;
        if (t1010 != t1013) {
            int t1015 = (int)((C_00ff3f00_s0107a510*)t1010)->FUN_00ff3f00();
            if (t1015 != t1013) {
                ((UISpace*)this)->F107a070((ISpaceWin *)t1015);
            }
        }
        int t1022 = (int)this + 12;
        int t1023 = (int)FUN_0067dcc0();
        int t1026 = t1023;
        il2c_r0 = (char*)this + 276;
        *(int*)il2c_r0 = t1026;
        *(int*)(il2c_r0 + 4) = t1022;
        *(int*)(il2c_r0 + 8) = (int)g_0149c61c;
        *(int*)(il2c_r0 + 12) = 4;
        *(int*)(il2c_r0 + 16) = t1013;
        if (*(int*)il2c_r0 != t1013) {
            if (*(int*)(il2c_r0 + 4) != t1013) {
                do {
                    t1023 = (int)((il2c_vc0_s0107a510*)t1026)->s9(t1022, *(int*)((char*)t1013 + (int)g_0149c61c));
                    t1013 = t1013 + 4;
                } while ((unsigned int)t1013 < 16);
            }
        }
        mFlagE8 = 1;
    }
}

// @ 0x0107a5b0
// Brings the shown tool buttons in line with the inventory: adds a button for each item that should show and
// has none, removes the button of each that has one and should not.
__declspec(noinline) void __thiscall SP::cToolWidget::FUN_0107a5b0()
{
    cInventory_s0107_a510* inventory = FUN_01002bd0()->FUN_00a1ad60();
    if (inventory == 0)
        return;
    for (int i = 0, count = inventory->GetItemCount(); i < count; ++i) {
        cToolItem_s0107_a510* item = inventory->GetItem(i);
        uint32_t id = *item->GetKey();
        ToolIter_s0107_a510 it = mShownTools.FUN_00a23ef0(id);
        bool show = IsToolShown(item);
        if (show != (mShownTools.end() != it)) {
            if (show) {
                FUN_0107a070(item);
                mShownTools.FUN_006758a0(id, ToolTrueType_s0107_a510());
            } else {
                FUN_01077ce0(item);
                mShownTools.FUN_01078bf0(it);
            }
        }
    }
}

// What the tool messages carry, as far as the handler reads it.
struct IToolPointerSource_s0107_a6b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual uint32_t* GetIndex(int which);               // +0x1c
};
struct IToolPointerMessage_s0107_a6b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IToolPointerSource_s0107_a6b0* GetSource();  // +0x10
};
struct IToolButton_s0107_a6b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual uint32_t GetFlags();                         // +0x28
};
struct ToolLayoutMessage_s0107_a6b0 {
    uint32_t pad00[2];
    uint32_t mType;                                      // +0x08
    uint32_t pad0c;
    uint32_t mGroup;                                     // +0x10
    uint32_t pad14;
    uint32_t mInstance;                                  // +0x18
};
struct ToolLayoutKey_s0107_a6b0 { uint32_t mInstance, mType, mGroup; };
struct ToolCells_s0107_a6b0 {                            // eastl::vector<cScrollElem>
    cScrollElem* mpBegin;
    cScrollElem* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

// @ 0x0107a6b0
bool SP::cToolButtonPanel::HandleMessage(uint32_t id, void* message)
{
    bool handled = true;
    cToolItem_s0107_a510* const item = static_cast<cToolItem_s0107_a510*>(message);
    switch (id) {
    case 0x5e793a6:
        if (IsToolShown(item)) {
            Space()->F107a070((ISpaceWin*)item);
            Space()->F107a300();
        }
        break;
    case 0xf62def: {
        const ToolLayoutMessage_s0107_a6b0* const layout = static_cast<const ToolLayoutMessage_s0107_a6b0*>(message);
        ToolLayoutKey_s0107_a6b0 key;
        key.mType = layout->mType;
        key.mGroup = layout->mGroup;
        key.mInstance = layout->mInstance;
        if (FUN_004eb930(&Panel()->mpField10, &key))
            ((cSPPropLayoutPanel*)this)->Init();
        break;
    }
    case 0x5e793ad:
        if (IsToolShown(item)) {
            Panel()->FUN_01077ce0(item);
            Space()->F107a300();
        }
        break;
    case 0x6274486: {
        const uint32_t* const first = static_cast<IToolPointerMessage_s0107_a6b0*>(message)->GetSource()->GetIndex(1);
        const uint32_t index = Panel()->FUN_01077860(-Panel()->mFieldE0, Panel()->mFieldE4) + *first;
        if (index < ((ToolCells_s0107_a6b0*)&Panel()->mpVec30)->size()) {
            const cScrollElem* const element = Panel()->mpVec30 + index;
            if (!element->mByte8) {
                void* const layout = element->mpObj;
                void* const button = (void*)((u32 (__thiscall*)(void*, void*))(u32 (__stdcall*)(cSPUILayout_s0107_7470*))::FUN_01077ae0)(this, layout);
                if (static_cast<IToolButton_s0107_a6b0*>(button)->GetFlags() & 2) {
                    const u8 selected = Panel()->FUN_01077900((void*)FUN_01077b40(button));
                    RecordEvent2(selected ? 0x0a9c4342 : 0x42f52773, GetRecorderState());
                } else {
                    RecordEvent2(0x566853b1, GetRecorderState());
                }
            }
        }
        break;
    }
    case 0x62b4605: {
        const uint32_t* const layoutID = static_cast<IToolPointerMessage_s0107_a6b0*>(message)->GetSource()->GetIndex(1);
        const bool shown = (bool&)Panel()->mByteE9;
        (bool&)Panel()->mByteE9 = *layoutID == *(const uint32_t*)((const char*)this + 0xa0);
        if (shown != (bool&)Panel()->mByteE9)
            Panel()->FUN_01077d30();
        break;
    }
    case 0x62bfa72:
        RecordEvent2(0xa25c8861, GetRecorderState());
        Space()->F1078fa0();
        break;
    case 0x62bfa41:
        RecordEvent2(0xa25c8861, GetRecorderState());
        Space()->F1078ec0();
        break;
    case 0x635ae73:
    case 0x635ae7e:
        if (IsToolShown(item))
            Panel()->FUN_01077bf0(item);
        break;
    default:
        handled = false;
        break;
    }
    return handled;
}

struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    // 0x00b96600, vector insert of a 4-byte element.  noalias: retail keeps the vector's fields in registers across the
    // other calls and reads them again only after this one.
    __declspec(noalias) void fn(unsigned int* pos, unsigned int* value);
};
struct ToolItemVector {                                  // eastl::vector<cToolItem*, sp_vector_allocator>
    typedef SP::cToolItem_s0107_a510* value_type;
    value_type* mpBegin;                                 // +0x00
    value_type* mpEnd;                                   // +0x04
    value_type* mpCapacity;                              // +0x08
    uint32_t    mAllocator[2];                           // +0x0c

    ToolItemVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ToolItemVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) value_type(value);
        else
            ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
    }
};
static const uint32_t kToolWidgetMessages[4] = { 0x0635ae73, 0x0635ae7e, 0x05e793a6, 0x05e793ad };   // 0x0149c62c

static __forceinline void AddHandlers(EA::Messaging::AutoHandler& messages, EA::Messaging::Server* server,
                                      EA::Messaging::IHandler* handler, const uint32_t* ids, uint32_t count)
{
    messages.mpServer = server;
    messages.mpHandler = handler;
    messages.mpIdArray = (unsigned int*)ids;
    messages.mnIdArrayCount = count;
    messages.mnPriority = 0;
    if (server && handler) {
        for (uint32_t i = 0; i < count; ++i)
            server->AddHandler(handler, ids[i]);
    }
}

// Shows the widget: adds a button for each tool it shows, the ones without a slot of their own last, then starts
// listening for inventory messages.
// @ 0x0107a9a0
void __thiscall SP::cToolWidget::FUN_0107a9a0()
{
    if (mFlagE8)
        return;
    cInventory_s0107_a510* inventory = FUN_01002bd0()->FUN_00a1ad60();
    if (inventory) {
        ToolItemVector unplaced;
        for (int i = 0, count = inventory->GetItemCount(); i < count; ++i) {
            cToolItem_s0107_a510* item = inventory->GetItem(i);
            if (IsToolShown(item)) {
                if (mbKeepSlots && item->mSlot == -1)
                    unplaced.push_back(item);
                else
                    ((UISpace*)this)->F107a070((ISpaceWin*)item);
            }
        }
        for (uint32_t i = 0, count = unplaced.size(); i < count; ++i)
            ((UISpace*)this)->F107a070((ISpaceWin*)unplaced.mpBegin[i]);
        ((UISpace*)this)->F107a300();
    }
    AddHandlers(mMessages, SP::MessageServer(), (EA::Messaging::IHandler*)static_cast<ToolMessageHandler*>(this),
                kToolWidgetMessages, 4);
    mFlagE8 = true;
    ((cSPUISpaceTrading*)this)->FUN_01077d30();
}

// @ 0x0107ab20
void UISpace::SetSelection(uint value)
{
    bool wasActive = mTeardownE8;
    mSel90 = value;
    if (wasActive)
        F107a300();
}

// @ 0x0107ab40
bool SP::cToolWidget::HandleMessage(uint32_t id, void* message)
{
    bool handled = true;
    cToolItem_s0107_a510* item = static_cast<cToolItem_s0107_a510*>(message);
    switch (id) {
    case 0x61dae5c:
        if (IsToolShown(item))
            FUN_0107a070(item);
        break;
    case 0x61dae65:
        if (IsToolShown(item))
            FUN_01077ce0(item);
        break;
    default:
        handled = cToolButtonPanel::HandleMessage(id, message);
        break;
    }
    return handled;
}

// @ 0x0107abb0
void __thiscall SP::cToolWidget::FUN_0107abb0()
{
    if (!mFlagE8) {
        FUN_0107a5b0();
        mFlagE8 = true;
    }
}

// globals this file uses, with the values the game starts with
char g_fmt_013f01bc[192] = { 37, 0, 100, 0, 0, 0, 0, 0, 98, 0, 108, 0, 111, 0, 99, 0, 107, 0, 115, 0, 0, 0, 0, 0, 122, 0, 99, 0, 111, 0, 114, 0, 112, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 0, 0, 0, 0, 112, 0, 114, 0, 111, 0, 112, 0, 101, 0, 114, 0, 116, 0, 105, 0, 101, 0, 115, 0, 0, 0, 0, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 0, 0, 115, 0, 112, 0, 111, 0, 114, 0, 101, 0, 109, 0, 111, 0, 100, 0, 101, 0, 108, 0, 0, 0, 0, 0, 48, 0, 0, 0, 116, 0, 114, 0, 117, 0, 101, 0, 0, 0, 0, 0, 105, 0, 110, 0, 102, 0, 0, 0, 45, 0, 105, 0, 110, 0, 102, 0, 0, 0, 0, 0, 110, 0, 97, 0, 110, 0, 0, 0, 45, 0, 110, 0, 97, 0, 110, 0, 0, 0, 0, 0, 102, 0, 97, 0, 108, 0, 115, 0, 101, 0, 0, 0 };  // 0x013f01bc
float gF_1485378 = 0.0f;  // 0x01485378
uint g_ids149c178[6] = { 0x2e1b6f8u, 0x2e1b708u, 0x2e1cbd7u, 0x2e1b73cu, 0x2e1b72cu, 0x2e1b720u };  // 0x0149c178
uint g15b9294 = 0x1e453b88u;  // 0x015b9294
uint g15b929c = 0x40464100u;  // 0x015b929c
char gImg_15b9118[12] = { 55, 1, -124, -115, 4, 0, 125, 47, 38, -70, 85, 3 };  // 0x015b9118
char gImg_15b9124[12] = { -79, 87, 36, 3, 4, 0, 125, 47, -123, -76, -103, 1 };  // 0x015b9124
char gImg_15b9390[12] = { -107, -45, 96, -26, 4, 0, 125, 47, 56, -53, 100, 48 };  // 0x015b9390
char gImg_15b939c[12] = { -106, -45, 96, -26, 4, 0, 125, 47, 56, -53, 100, 48 };  // 0x015b939c
char gImg_15b93a8[12] = { -105, -45, 96, -26, 4, 0, 125, 47, 56, -53, 100, 48 };  // 0x015b93a8
extern "C" uint32_t g_dw168a488 = 0;  // 0x0168a488
void* gTooltipGate = 0;  // 0x0169d3c8
float gEfxVec[3];  // 0x016e2824
