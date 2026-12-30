// src/game/SPGonzago/SPUITCCCursorStrategy.cpp -- migrated from slice(s) s00e352c0, s00e34290, s00ccdd70, s00e35370 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUITCCCursorStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cBuilding.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cTurret.h"
#include "SP/cVehicle.h"
#include "SP/cPlanet.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayout.h"
using SP::cCombatant;
#include "SP/cCivilization.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/GameMode.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct IObj;
unsigned char KindIsActive(IObj *);
bool cSPPieMenu_ContainsWindow(void *);
using SP::cVehicle;
class cGameData_s00b2_5c30;
class cISPUICursorAttachment;
class cSPUIRolloverCivCityHall;
struct IGameObject;
struct cCommunity_s00fe_2ec0;
struct ISimTicker_s0080_1400 {  // defined in Spui/SmallFunctions.cpp
    bool SmoothTickToggle();  // 0x00801400
};
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
struct cCreatureLike_s00bc_e5c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cCommunity_s00fe_2ec0* GetCommunity();  // 0x00bce5c0
};
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct Meter_s00e0_77d0 {  // defined in SPGonzago/SPUIHealthBar.cpp
    void SetObject(IGameObject*);  // 0x00e077d0
};
namespace SP { class cGameNounManager; }
namespace SP {
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cCivilization;

// ---- items of slice s00e35370 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PAD_VIRT(n) virtual void _v##n()
struct Rectangle { float x1, y1, x2, y2; };
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);            // 0x0041DD30
unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x004232C0
} } }
class cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
public:
    struct cGameObject** erase(struct cGameObject** first, struct cGameObject** last);   // 0x00B48E40
};
namespace eastl {
struct ObjectVectorAllocator {
    ObjectVectorAllocator() {}
    int mnHeap;
    const char* mpName;
};
}
namespace eastl {
template <class T> class cObjectVector { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    ObjectVectorAllocator mAllocator;
    cObjectVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cObjectVector();                                         // 0x00AD92D0 (out of line)
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T* erase(T* first, T* last) { return (T*)((cSpatialVec*)this)->erase((cGameObject**)first, (cGameObject**)last); }
};
}
struct ISpatial {
PAD_VIRT(00);
PAD_VIRT(04);
PAD_VIRT(08);
PAD_VIRT(0c);
PAD_VIRT(10);
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
    /* 2ch */ virtual const Vector3& GetPosition();
PAD_VIRT(30);
PAD_VIRT(34);
PAD_VIRT(38);
PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
PAD_VIRT(48);
PAD_VIRT(4c);
PAD_VIRT(50);
PAD_VIRT(54);
    /* 58h */ virtual bool IsPlayerOwned();
};
struct cGameObject;
struct cGameObject {
PAD_VIRT(00);
PAD_VIRT(04);
PAD_VIRT(08);
    /* 0ch */ virtual void* Cast(uint32_t typeID);
    /* 10h */ virtual bool IsActive();
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
PAD_VIRT(2c);
PAD_VIRT(30);
PAD_VIRT(34);
PAD_VIRT(38);
PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
PAD_VIRT(48);
    /* 4ch */ virtual int GetPoliticalID();
PAD_VIRT(50);
PAD_VIRT(54);
    /* 58h */ virtual struct cEmpireInfo* GetEmpire();
PAD_VIRT(5c);
PAD_VIRT(60);
PAD_VIRT(64);
PAD_VIRT(68);
PAD_VIRT(6c);
PAD_VIRT(70);
PAD_VIRT(74);
PAD_VIRT(78);
PAD_VIRT(7c);
PAD_VIRT(80);
    /* 84h */ virtual cGameObject* GetOwner();
};
struct cEmpireInfo { uint8_t pad[0x557]; bool mbFlag557; };
struct cSpatial34 : cGameObject { uint32_t pad04[(0x34 - 4) / 4]; ISpatial mSpatial; };
struct cSpatial70 : cGameObject { uint32_t pad04[(0x70 - 4) / 4]; ISpatial mSpatial; };
struct cBuilding : cGameObject {                 // interface_cast<cBuilding*>
    uint32_t pad04[(0x34 - 4) / 4];
    ISpatial mSpatial;                           // +0x34
    uint32_t pad38[(0x120 - 0x38) / 4];
    cCombatant mCombatant;                       // +0x120
};
struct cTurret : cGameObject {
    uint32_t pad04[(0x34 - 4) / 4];
    ISpatial mSpatial;                           // +0x34
    uint32_t pad38[(0x588 - 0x38) / 4];
    cCombatant mCombatant;                       // +0x588
    cGameObject* GetTarget() { return (cGameObject*)((cCreatureLike_s00bc_e5c0*)this)->GetCommunity(); }
};
struct cCity : cGameObject {                     // owner of a city hall
    uint32_t pad04[(0x120 - 4) / 4];
    ISpatial mSpatial;                           // +0x120
    void ShowRollover(struct cRolloverCityHall* rollover) {
        ((SP::cCity*)this)->UpdateCursorAttachment((cSPUIRolloverCivCityHall*)rollover);
    }
};
struct cTarget {
    const Vector3& GetPosition();                // 0x00FA0E00
};
struct cAnimal { uint8_t pad[0xb5e]; bool mbFlagB5E; };
struct cVehicleInfo {                            // FUN_00bd8440 result
    uint8_t pad[0xb1c];
    int mLocomotion;                             // +0xb1c
    int mPurpose;                                // +0xb20
    bool CanOccupyTerrain(const Vector3& pos);   // 0x00C9E960
};
struct cHoverVehicle : cGameObject {             // FUN_00e34ef0 result
    uint32_t pad04[(0x100 - 4) / 4];
    ISpatial mSpatial;                           // +0x100
    uint32_t pad104[(0x1d8 - 0x104) / 4];
    int mState;                                  // +0x1d8
    bool IsMoving();                             // 0x00BD8630
    void UpdateHover();                          // 0x00BD84E0
};
typedef cGameObject* ObjectRef;                  // EA::AutoRefCount<cSpatialObject>
struct VObj;
struct ITerrainCursor;
extern "C" cAnimal* FUN_00ac8960(cGameObject* obj);
void* FUN_00b676e0(VObj* obj);
extern "C" cSpatial34* FUN_00ae6760(cGameObject* obj);
extern "C" cBuilding* FUN_00b67720(cGameObject* obj);
extern "C" cSpatial70* FUN_00bd8460(cGameObject* obj);
extern "C" cHoverVehicle* FUN_00e34ef0(cGameObject* obj);
extern "C" cSpatial34* FUN_00cf7d20(cGameObject* obj);
extern "C" cSpatial34* FUN_00e34f10(cGameObject* obj);
extern "C" cTurret* FUN_00b18720(cGameObject* obj);
extern "C" void* FUN_00cce8f0(cGameObject* obj);
extern "C" void* FUN_00ae6740(cGameObject* obj);
extern "C" cGameObject* FUN_00c9f060(cGameObject* obj);
extern "C" cVehicleInfo* FUN_00bd8440(cGameObject* const& obj);
bool FUN_00b673c0(void* obj);
bool FUN_00b18740(cGameObject* obj);
extern "C" unsigned char FUN_00b18760(cGameObject* obj);
extern "C" bool FUN_00b18790(cGameObject* obj);
extern "C" bool FUN_00b187b0(cGameObject* obj);
extern "C" bool FUN_00b187f0(cGameObject* obj);
extern "C" void FUN_00b69990(void* obj);
extern "C" unsigned char FUN_00b7c780();
extern "C" unsigned char FUN_00e09540();
extern "C" bool FUN_00e09ad0(void* obj);
extern "C" unsigned char FUN_00dd1230();
extern "C" ITerrainCursor* SP_GetGameTerrainCursor();
extern "C" void cSPPieMenu_HideUTFMenu(char playSound);
namespace SP { struct IQueryable; class cUIBanningContent { public: static bool GetBannability(IQueryable* object); }; }
static __forceinline cAnimal* CastAnimal(cGameObject* obj) { return FUN_00ac8960(obj); }
static __forceinline cSpatial34* CastUFO(cGameObject* obj) { return (cSpatial34*)FUN_00b676e0((VObj*)obj); }
static __forceinline cSpatial34* CastCityWall(cGameObject* obj) { return FUN_00ae6760(obj); }
static __forceinline cBuilding* CastBuilding(cGameObject* obj) { return FUN_00b67720(obj); }
static __forceinline cSpatial70* CastPlant(cGameObject* obj) { return FUN_00bd8460(obj); }
static __forceinline cHoverVehicle* CastHoverVehicle(cGameObject* obj) { return FUN_00e34ef0(obj); }
static __forceinline cSpatial34* CastCityHall(cGameObject* obj) { return FUN_00cf7d20(obj); }
static __forceinline cSpatial34* CastCommodityNode(cGameObject* obj) { return FUN_00e34f10(obj); }
static __forceinline cTurret* CastTurret(cGameObject* obj) { return FUN_00b18720(obj); }
static __forceinline void* CastGameBundle(cGameObject* obj) { return FUN_00cce8f0(obj); }
static __forceinline void* GetObjectInfo(cGameObject* obj) { return FUN_00ae6740(obj); }
static __forceinline cGameObject* GetSelectable(cGameObject* obj) { return FUN_00c9f060(obj); }
static __forceinline cVehicleInfo* GetVehicle(ObjectRef* ref) { return FUN_00bd8440(*ref); }
static __forceinline bool IsPieMenuOpen() { return FUN_00b7c780() != 0; }
static __forceinline bool IsSpaceToolActive() { return FUN_00e09540() != 0; }
static __forceinline bool CanUseSpaceTool(void* obj) { return FUN_00e09ad0(obj); }
static __forceinline bool IsBanToolActive() { return FUN_00dd1230() != 0; }
static __forceinline bool CanBan(cGameObject* obj) { return SP::cUIBanningContent::GetBannability((SP::IQueryable*)obj); }
static __forceinline void HideUTFMenu(char hide) { cSPPieMenu_HideUTFMenu(hide); }
namespace SP { void* GetActivePlanet(); }
void __cdecl PositionRollover(ISpatial* object, const Rectangle& area, float* x, float* y,
                              int* flipped, float offset);       // 0x00E2EAB0
int  __cdecl GetRecorderState();                                  // 0x00435E90
struct IWindow {
    /* 00h */ virtual int AddRef();
    /* 04h */ virtual int Release();
PAD_VIRT(08);
PAD_VIRT(0c);
PAD_VIRT(10);
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
PAD_VIRT(2c);
PAD_VIRT(30);
    /* 34h */ virtual const Rectangle& GetArea();
PAD_VIRT(38);
PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
PAD_VIRT(48);
PAD_VIRT(4c);
PAD_VIRT(50);
PAD_VIRT(54);
PAD_VIRT(58);
PAD_VIRT(5c);
PAD_VIRT(60);
    /* 64h */ virtual void SetLocation(float x, float y);
PAD_VIRT(68);
PAD_VIRT(6c);
PAD_VIRT(70);
PAD_VIRT(74);
PAD_VIRT(78);
    /* 7ch */ virtual void SetFlag(int flag, bool value);
PAD_VIRT(80);
PAD_VIRT(84);
PAD_VIRT(88);
PAD_VIRT(8c);
PAD_VIRT(90);
PAD_VIRT(94);
PAD_VIRT(98);
PAD_VIRT(9c);
PAD_VIRT(a0);
PAD_VIRT(a4);
PAD_VIRT(a8);
PAD_VIRT(ac);
PAD_VIRT(b0);
PAD_VIRT(b4);
PAD_VIRT(b8);
PAD_VIRT(bc);
PAD_VIRT(c0);
PAD_VIRT(c4);
PAD_VIRT(c8);
PAD_VIRT(cc);
PAD_VIRT(d0);
PAD_VIRT(d4);
PAD_VIRT(d8);
PAD_VIRT(dc);
PAD_VIRT(e0);
PAD_VIRT(e4);
PAD_VIRT(e8);
PAD_VIRT(ec);
PAD_VIRT(f0);
PAD_VIRT(f4);
    /* f8h */ virtual bool IsAncestorOf(const IWindow* child);
};
struct IWindowManager {
PAD_VIRT(00);
PAD_VIRT(04);
PAD_VIRT(08);
PAD_VIRT(0c);
PAD_VIRT(10);
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
PAD_VIRT(2c);
PAD_VIRT(30);
PAD_VIRT(34);
PAD_VIRT(38);
PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
    /* 48h */ virtual IWindow* GetFocusWindow(int flags);
};
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
};
struct cCursorManager : cSPUICursorManager {
    bool IsDefaultCursor();                      // 0x00801400
    void* GetAttachment();                       // 0x00801920
};
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }   // 0x0067CAB0
static __forceinline cCursorManager* CursorManager() { return (cCursorManager*)SP::CursorManager(); }
struct cRolloverCityHall {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void Hide();
    /* 28h */ virtual void SetLayout(uint32_t id);
    uint32_t pad04[(0x44 - 4) / 4];
    bool mbVisible;                              // +0x44
    uint32_t pad48[(0xa8 - 0x48) / 4];
    cGameObject* mpCity;                         // +0xa8
    void Update();                               // 0x00E2B9D0
    IWindow* GetRootWindow() { return (IWindow*)((cSPUIPropertyLayout*)this)->GetRootWindow(); }
};
struct cRolloverVehicle {
    uint32_t pad[0x78 / 4];
    uint32_t mAttachment;                        // +0x78 (cursor attachment base)
};
struct cRolloverSelectionVerb {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
    /* 1ch */ virtual void Show();
    /* 20h */ virtual void Hide();
    void SetObject(cGameObject* obj) { ((Meter_s00e0_77d0*)this)->SetObject((IGameObject*)obj); }
};
struct ITerrainCursor {
PAD_VIRT(00);
PAD_VIRT(04);
PAD_VIRT(08);
PAD_VIRT(0c);
PAD_VIRT(10);
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
PAD_VIRT(2c);
PAD_VIRT(30);
PAD_VIRT(34);
PAD_VIRT(38);
PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
PAD_VIRT(48);
PAD_VIRT(4c);
PAD_VIRT(50);
PAD_VIRT(54);
PAD_VIRT(58);
    /* 5ch */ virtual void GetSelectedVehicles(eastl::cObjectVector<ObjectRef>* out);
    /* 60h */ virtual void GetSelection(eastl::cObjectVector<ObjectRef>& out, uint32_t typeID);
PAD_VIRT(64);
PAD_VIRT(68);
    /* 6ch */ virtual int CountSelected(uint32_t typeID);
    /* 70h */ virtual int GetSelectionCount();
    /* 74h */ virtual void UpdateSelection();
PAD_VIRT(78);
PAD_VIRT(7c);
PAD_VIRT(80);
PAD_VIRT(84);
PAD_VIRT(88);
PAD_VIRT(8c);
PAD_VIRT(90);
PAD_VIRT(94);
PAD_VIRT(98);
PAD_VIRT(9c);
PAD_VIRT(a0);
PAD_VIRT(a4);
    /* a8h */ virtual bool IsDragging();
};
static __forceinline ITerrainCursor* GetGameTerrainCursor() { return SP_GetGameTerrainCursor(); }
struct IGameView {
PAD_VIRT(00);
PAD_VIRT(04);
PAD_VIRT(08);
PAD_VIRT(0c);
PAD_VIRT(10);
PAD_VIRT(14);
PAD_VIRT(18);
PAD_VIRT(1c);
PAD_VIRT(20);
PAD_VIRT(24);
PAD_VIRT(28);
PAD_VIRT(2c);
PAD_VIRT(30);
    /* 34h */ virtual cGameObject* GetHoveredObject();
    /* 38h */ virtual void GetTerrainPoint(Vector3* out, int flags, Vector3 screenPos);
    PAD_VIRT(3c);
PAD_VIRT(40);
PAD_VIRT(44);
PAD_VIRT(48);
PAD_VIRT(4c);
PAD_VIRT(50);
PAD_VIRT(54);
PAD_VIRT(58);
PAD_VIRT(5c);
    /* 60h */ virtual void PlayEffect(uint32_t id, const Vector3* pos, const Vector3* dir);
};
struct cGameState { uint32_t pad[0x2c / 4]; int mMode; };
extern "C" char __fastcall FUN_00b5ca60(int* state);
struct cInputState { bool IsBusy() { return FUN_00b5ca60((int*)this) != 0; } };
enum { kGameCiv = 0x1654C04 };
struct cCivToolInfo { bool IsToolActive(); bool IsTargetTool(); };  // 0x00CF0FE0 / 0x00CF0E10
struct cCivModeStrategy {
    uint8_t pad[0x148];
    bool mbFlag148;
    cCivToolInfo* GetToolInfo();                 // 0x00CF74F0
};
extern "C" cCivModeStrategy* CivModeStrategy();                   // 0x00CF74C0
struct SelfB_s00bdc350 { bool FUN_00bdc4a0(char hidden); };       // defined in SPGonzago/_at_00bd0000.cpp
struct cCityInfo { bool IsArrowHidden(int hidden) { return ((SelfB_s00bdc350*)this)->FUN_00bdc4a0((char)hidden); } };
struct cGameNounManager {
    cCityInfo* GetCurrentCityInfo() { return (cCityInfo*)((cGameNounManager_s00b2_5c30*)this)->FUN_00b25c30(); }
};
struct cPlanetModel { void UpdateTerrainPoint(Vector3* pos); };   // 0x00B88590
extern Vector3 gInvalidScreenPos;                                 // 0x016AC67C
extern Vector3 gEffectDirection;                                  // 0x016ACC38
static __forceinline cGameNounManager* Nouns() { return (cGameNounManager*)::SP::NounManager(); }
static __forceinline cGameState* CurrentGameState() { return (cGameState*)::SP::TribeRelationshipManager(); }
static __forceinline IGameView* TerrainView() { return (IGameView*)::SP::GameViewManager(); }
struct cSPUIRolloverRelationship { void HideRelationshipRollover(); };   // 0x00E2A6C0
class cSPUITCCCursorStrategy {
public:
    void RegisterCursors();                      // 0x00CCE610
    bool UpdateCursorStrategy(uint32_t flags);
    void HideCityRollover();                     // 0x00E352C0
    void HideRollovers();                        // 0x00E35350

    uint32_t vtable;                             // +0x00
    uint32_t pad04[2];
    bool mbTerrainEffectShown;                   // +0x0c
    cRolloverCityHall* mpCityRollover;           // +0x10
    cRolloverVehicle* mpVehicleRollover;         // +0x14
    cSPUIRolloverRelationship* mpRelationshipRollover;   // +0x18
    cRolloverSelectionVerb* mpSelectionVerbCursor;   // +0x1c
    bool mbCityHallArrowWasHidden;               // +0x20
    bool mbDisabled;                             // +0x21
    bool mbMineralMode;                          // +0x22
    void* mpMineralBar;                          // +0x24
};
// ---- items of slice s00e35370 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Vector3 gInvalidScreenPos;                                 // 0x016AC67C
extern Vector3 gEffectDirection;                                  // 0x016ACC38

// ---- items of slice s00ccdd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CursorTableView                                                   // SP::CursorTableView
{
    bool AddCursor(unsigned int id, wchar_t const *name, bool a, int b, int c);  // 0x00802050 (ret 0x14)
};
// ---- items of slice s00ccdd70 end

// ---- items of slice s00e34290 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted {
    virtual void     v00();                                 // +0x00
    virtual uint32_t Release();                             // +0x04
    virtual uint32_t v08();                                 // +0x08
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();                                  // +0x18
    virtual void     v1c();
    virtual void     v20();                                  // +0x20
    virtual void     v24();                                  // +0x24
};
struct MessageServerT {
    virtual void     v00();                                 // +0x00
    virtual void     v04();
    virtual void     v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual void     v2c(void* pHandler, uint32_t msgId, uint32_t unused);  // +0x2c
};
struct cSPUIMeter {
    virtual void v00();                                     // +0x00
    virtual void v04();
    void Shutdown(unsigned int a);                                  // 0x00e06940
};
struct cSwatchStripBase {
    virtual ~cSwatchStripBase();                            // +0x00
    uint32_t mFlags;                                        // +0x04
};
struct PaintSystem {
    virtual ~PaintSystem() {}                               // +0x00 (this+0x08)
};
struct cSwatchStripService : cSwatchStripBase, PaintSystem {
    uint32_t     mPad0c;                                    // +0x0c
    IRefCounted* mpWindow;                                  // +0x10
    IRefCounted* mp10Ref;                                   // +0x14
    IRefCounted* mpSwatch;                                  // +0x18
    cSPUIMeter*  mpMeter;                                   // +0x1c

    ~cSwatchStripService();                                 // 0x00e351b0
};
// ---- items of slice s00e34290 end


// @ 0x00cce610
void cSPUITCCCursorStrategy::RegisterCursors()
{
    CursorTableView* t = (CursorTableView*)SP::CursorManager();
    t->AddCursor(0x3febe37, L"cursor-trg-tool-pickup-fish", 1, 0, 0);
    t->AddCursor(0x3febe38, L"cursor-trg-tool-pickup-gather", 1, 0, 0);
    t->AddCursor(0x63fe8d4, L"cursor_pickup-maracas", 1, 0, 0);
    t->AddCursor(0x63fe8d5, L"cursor_pickup-horn", 1, 0, 0);
    t->AddCursor(0x63fe8d6, L"cursor_pickup-didgeridoo", 1, 0, 0);
    t->AddCursor(0x63fe8d7, L"cursor_pickup-axe", 1, 0, 0);
    t->AddCursor(0x63fe8d8, L"cursor_pickup-spears", 1, 0, 0);
    t->AddCursor(0x63fe8d9, L"cursor_pickup-torch", 1, 0, 0);
    t->AddCursor(0x3febe3b, L"cursor_pickup-heal", 1, 0, 0);
    t->AddCursor(0x3febe3d, L"cursor-dance", 1, 0, 0);
    t->AddCursor(0x3febe33, L"cursor-heal", 1, 0, 0);
    t->AddCursor(0x3febe50, L"cursor-eat-carcass", 1, 0, 0);
    t->AddCursor(0x3febe51, L"cursor-eat-fruit", 1, 0, 0);
    t->AddCursor(0x3febe52, L"cursor-eat-omni", 1, 0, 0);
    t->AddCursor(0x3febe3f, L"cursor-fish", 1, 0, 0);
    t->AddCursor(0x3febe40, L"cursor-gather", 1, 0, 0);
    t->AddCursor(0x3febe42, L"cursor-steal", 1, 0, 0);
    t->AddCursor(0x3febe43, L"cursor_atk", 1, 0, 0);
    t->AddCursor(0x525ff0f, L"cursor_repair", 1, 0, 0);
    t->AddCursor(0x5498863, L"cursor-mate", 1, 0, 0);
    t->AddCursor(0x8b875bdc, L"cursor-crg-give-grn", 1, 0, 0);
    t->AddCursor(0xf59ce677, L"cursor-crg-give-grn-no", 1, 0, 0);
    t->AddCursor(0x57801b0, L"cur-planner", 1, 0, 0);
    t->AddCursor(0x3570021, L"cursor_atk", 1, 0, 0);
    t->AddCursor(0x3a204b0, L"cursor-no-opt", 1, 0, 0);
    t->AddCursor(0x3febe36, L"cursor-trg-tool-pickup-gather", 1, 0, 0);
    t->AddCursor(0x3febe41, L"cursor-more", 1, 0, 0);
    t->AddCursor(0x525ff7d, L"cursor_social", 1, 0, 0);
    t->AddCursor(0xe382f00e, L"cursor-trg-domesticate", 1, 0, 0);
    t->AddCursor(0x600cd69, L"cursor-camera-translate", 1, 0, 0);
}

// @ 0x00e34e00
static __declspec(noinline) void HandleAssetSwatchObject(void* pObject)
{
    if (!pObject)
        return;
    if (!FUN_00b673c0(pObject))
        return;
    if (FUN_00b7c780())
        return;
    int state = CurrentGameState()->mMode;
    if (state == 1 || state == 2)
        return;
    if (SP::GetCurrentGameMode() == kGameCiv) {
        cGameObject* object = (cGameObject*)pObject;
        if (KindIsActive((IObj *)pObject))
            return;
        if (FUN_00b18740(object) && !FUN_00b18760(object))
            return;
        if (FUN_00b187b0(object))
            return;
        if (FUN_00b18790(object))
            return;
        if (FUN_00b187f0(object))
            return;
    }
    FUN_00b69990(pObject);
}

// @ 0x00e351b0
cSwatchStripService::~cSwatchStripService()
{
    MessageServerT* pServer = (MessageServerT *)SP::MessageServer();
    if (pServer) {
        pServer->v2c((PaintSystem*)this, 0x03e9a620, 0xffffd8f1);
        pServer->v2c((PaintSystem*)this, 0x03e9a625, 0xffffd8f1);
    }
    mpSwatch->v24();
    if (mpSwatch) {
        IRefCounted* pSwatch = mpSwatch;
        mpSwatch = 0;
        pSwatch->Release();
    }
    if (mpMeter)
        mpMeter->Shutdown(true);
    if (mpMeter) {
        cSPUIMeter* pMeter = mpMeter;
        mpMeter = 0;
        pMeter->v04();
    }
    if (mpMeter)
        mpMeter->v04();
    if (mpSwatch)
        mpSwatch->Release();
    if (mp10Ref)
        mp10Ref->Release();
    if (mpWindow)
        mpWindow->Release();
}

struct cSPUIRolloverCivRelationship_s00e2_d6a0 {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void ShowRelationshipRollover(IWindow* window, int b, int c);   // 0x00e2d6a0
};
struct cSPUIRolloverCivRelationship {
    void ShowRelationshipRollover(int32_t a, int32_t b, int32_t c) {
        ((cSPUIRolloverCivRelationship_s00e2_d6a0*)this)->ShowRelationshipRollover((IWindow*)a, b, c);
    }
};
struct ViewRecord {                                         // at cAssetView+0x34
    uint32_t m00;
    uint32_t m04;
    uint32_t m08;
};
struct cRefHolder {
    uint32_t Release();                                     // 0x0066bf70
};
struct cAssetView {
    char     mPad00[0x18];
    cSPUIRolloverCivRelationship* mpRollover;               // +0x18
    char     mPad1c[0x0c];
    cRefHolder* mpHolder;                                   // +0x28
    char     mPad2c[0x08];
    ViewRecord mRecord;                                     // +0x34
    char     mPad40[0x0a];
    bool     mbRecordValid;                                 // +0x4a

    void RefreshRecord(uint32_t flags);                     // 0x00e34da0
    void RefreshSwatch();                                   // 0x00e34af0
    void ShowRelationship(int32_t a, int32_t b, bool show);  // 0x00e35290
};

// @ 0x00e35290
void cAssetView::ShowRelationship(int32_t a, int32_t b, bool show)
{
    mpRollover->ShowRelationshipRollover(a, b, show == 0);
}

// @ 0x00e352c0
__declspec(noinline) void cSPUITCCCursorStrategy::HideCityRollover()
{
    if (mpCityRollover->mbVisible) {
        mpCityRollover->GetRootWindow()->SetFlag(1, false);
        mpCityRollover->Hide();

        if (mbCityHallArrowWasHidden) {
            if (!CivModeStrategy()->GetToolInfo()->IsTargetTool()) {
                mbCityHallArrowWasHidden = false;

                cCityInfo* info = Nouns()->GetCurrentCityInfo();
                if (info)
                    info->IsArrowHidden(1);
            }
        }
    }
}

// @ 0x00e35350
__declspec(noinline) void cSPUITCCCursorStrategy::HideRollovers()
{
    HideCityRollover();
    mpRelationshipRollover->HideRelationshipRollover();
}

// @ 0x00e35370
bool cSPUITCCCursorStrategy::UpdateCursorStrategy(uint32_t flags)
{
    struct Local
    {
        static __forceinline void ShowAttack(cCursorManager* cursorMgr, cGameObject* target, bool anyNotLand)
        {
            if (target) {
                bool moved = ((cTarget*)target)->GetPosition() != gInvalidScreenPos;
                if (anyNotLand || moved)
                    cursorMgr->SetLocalCursor(0x3570021);
            }
        }

        struct ObjectPart : cGameObject { uint32_t pad04[(0x34 - 4) / 4]; };
        struct SpatialObject : ObjectPart, ISpatial {};
        static __forceinline bool Owns(cRolloverCityHall* rollover, cGameObject* object)
        {
            _ReadWriteBarrier();
            cGameObject* city = rollover->mpCity;
            return object->GetOwner() == city;
        }
    };
    cRolloverCityHall* cityRollover = mpCityRollover;
    bool vis = cityRollover->mbVisible;
    _ReadWriteBarrier();
    if (vis)
        cityRollover->Update();

    bool inTutorial;
    int gameMode = CurrentGameState()->mMode;
    if (gameMode == 1 || gameMode == 2)
        inTutorial = true;
    else
        inTutorial = false;

    if (!mbDisabled && !((cInputState*)::SP::GonzagoSystem())->IsBusy() && !inTutorial) {
        cGameObject* obj = TerrainView()->GetHoveredObject();
        cCursorManager* cursorMgr = CursorManager();

        if (IsSpaceToolActive()) {
            void* p;
            if (obj && (p = obj->Cast(0x17f243b)) != 0 && CanUseSpaceTool(p)) {
                cursorMgr->SetLocalCursor(0xf6879190);
            } else {
                cursorMgr->SetLocalCursor(0x5ecbdffd);
            }
            return true;
        }
        if (IsBanToolActive()) {
            cGameObject* selectable = GetSelectable(obj);
            if (selectable && CanBan(selectable)) {
                cursorMgr->SetLocalCursor(0xf212a38b);
                return true;
            }
            cursorMgr->SetLocalCursor(0x5ecbdffd);
            return true;
        }

        if (!mbDisabled && cursorMgr->IsDefaultCursor()) {
            cursorMgr->SetLocalCursor(0x1002);
            int selectionMode = 0;
            ITerrainCursor* terrainCursor = GetGameTerrainCursor();
            if (terrainCursor) {
                if (terrainCursor->GetSelectionCount())
                    selectionMode = terrainCursor->CountSelected(0x137e8e0) ? 1 : 2;
                if (terrainCursor->IsDragging())
                    return false;
            }

            cGameObject* selectable = GetSelectable(obj);
            if (selectable)
                HandleAssetSwatchObject(selectable);

            bool isCiv = SP::GetCurrentGameMode() == kGameCiv;
            if (isCiv && CivModeStrategy()->GetToolInfo()->IsToolActive()) {
                cursorMgr->SetLocalCursor(0x600cd69);
                return true;
            }
            if (!cursorMgr || !mpCityRollover || !mpVehicleRollover)
                return false;

            GetObjectInfo(obj);

            bool anyColonists = false;
            bool anyMilitary = false;
            bool anyNotLand = false;
            if (selectionMode == 1) {
                eastl::cObjectVector<ObjectRef> selection;
                terrainCursor->GetSelection(selection, 0x137e8e0);
                for (ObjectRef* it = selection.begin(); it != selection.end(); ++it) {
                    if (anyColonists && anyMilitary && anyNotLand)
                        break;
                    cVehicleInfo* vehicle = GetVehicle(it);
                    anyColonists = anyColonists || vehicle->mPurpose == 0;
                    anyMilitary = anyMilitary || vehicle->mPurpose == 1;
                    anyNotLand = anyNotLand || vehicle->mLocomotion != 1;
                }
            }

            if (isCiv && CivModeStrategy()->GetToolInfo()->IsTargetTool()) {
                cursorMgr->SetLocalCursor(0x3febe41);
                cursorMgr->SetCursorAttachment(0);
                HideCityRollover();
                return true;
            }

            cAnimal* animal = CastAnimal(obj);
            cSpatial34* ufo = CastUFO(obj);
            cSpatial34* cityWall = CastCityWall(obj);
            cBuilding* building = CastBuilding(obj);
            cSpatial70* plant = CastPlant(obj);
            SP::GetActivePlanet();
            cHoverVehicle* hoverVehicle = CastHoverVehicle(obj);
            if (hoverVehicle) {
                bool moving = hoverVehicle->mState == 2 && !hoverVehicle->IsMoving();
                hoverVehicle->UpdateHover();
                if (selectionMode == 1 && anyMilitary && !hoverVehicle->mSpatial.IsPlayerOwned()) {
                    if (moving)
                        cursorMgr->SetLocalCursor(0x3a204b0);
                    else
                        cursorMgr->SetLocalCursor(0x3570021);
                }
            }

            cSpatial34* cityHall = CastCityHall(obj);
            if (cityHall) {
                if (isCiv && CivModeStrategy()->mbFlag148)
                    return true;
                cCity* city = (cCity*)cityHall->GetOwner();
                if (city) {
                    if (!mpCityRollover->mbVisible) {
                        cCityInfo* info = Nouns()->GetCurrentCityInfo();
                        if (info)
                            mbCityHallArrowWasHidden = info->IsArrowHidden(0);
                    }
                    float x = 0.0f;
                    float y = 0.0f;
                    mpCityRollover->SetLayout(0xe9f70df9);
                    if (city->mSpatial.IsPlayerOwned())
                        mpCityRollover->mpCity = city;
                    city->ShowRollover(mpCityRollover);
                    IWindow* window = mpCityRollover->GetRootWindow();
                    int flipped;
                    PositionRollover(&(ISpatial&)*(Local::SpatialObject*)cityHall, window->GetArea(), &x, &y, &flipped, 0.0f);
                    window->SetLocation(x, y);
                    window->SetFlag(1, true);
                    if (!city->mSpatial.IsPlayerOwned()) {
                        cursorMgr->SetLocalCursor(0x3febe41);
                        cursorMgr->SetCursorAttachment(0);
                    }
                }
                return true;
            }

            if (!(building && building->mSpatial.IsPlayerOwned() && Local::Owns(mpCityRollover, building))
                && !(plant && plant->mSpatial.IsPlayerOwned()))
                HideCityRollover();

            if (cityWall) {
                if (selectionMode == 1 && !cityWall->mSpatial.IsPlayerOwned() && (anyColonists || anyMilitary))
                    cursorMgr->SetLocalCursor(0x3570021);
                return true;
            }

            cSpatial34* commodity = CastCommodityNode(obj);
            if (commodity) {
                if (mbDisabled) {
                    ((Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject((IGameObject*)(cGameObject*)commodity);
                    mpSelectionVerbCursor->Show();
                } else {
                    ((Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject((IGameObject*)(cGameObject*)commodity);
                    mpSelectionVerbCursor->Show();
                }
                if (selectionMode == 1) {
                    eastl::cObjectVector<ObjectRef> selection;
                    terrainCursor->GetSelection(selection, 0x137e8e0);
                    const Vector3& cp = commodity->mSpatial.GetPosition();
                    Vector3 pos;
                    pos.x = cp.x; pos.y = cp.y; pos.z = cp.z;
                    int nodeOwner = commodity->GetPoliticalID();
                    int playerID = -1;
                    cCivilization* civ = ::SP::NounManager()->GetPlayerCivilization();
                    if (civ)
                        playerID = civ->GetPoliticalID();
                    bool unclaimed = nodeOwner == -1;
                    bool ownNode = playerID == nodeOwner;
                    bool anyCanReach = false;
                    bool landCanReach = false;
                    bool airCanReach = false;
                    for (ObjectRef* it = selection.begin(); it != selection.end(); ++it) {
                        cVehicleInfo* vehicle = GetVehicle(it);
                        if (vehicle->mLocomotion != 2) {
                            bool canReach = vehicle->CanOccupyTerrain(pos);
                            int purpose = vehicle->mPurpose;
                            if (anyCanReach || canReach)
                                anyCanReach = true;
                            if (purpose == 1 || purpose == 0)
                                landCanReach = landCanReach || canReach;
                            else if (purpose == 2)
                                airCanReach = airCanReach || canReach;
                        }
                    }
                    if (unclaimed) {
                        if (anyCanReach)
                            cursorMgr->SetLocalCursor(0x5d53800);
                        else
                            cursorMgr->SetLocalCursor(0x3a204b0);
                    } else if (!ownNode) {
                        if (airCanReach)
                            cursorMgr->SetLocalCursor(0x3febe41);
                        else if (landCanReach)
                            cursorMgr->SetLocalCursor(0x3570021);
                        else
                            cursorMgr->SetLocalCursor(0x3a204b0);
                    }
                    return true;
                }
            } else {
                mpSelectionVerbCursor->Hide();
                ((Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
            }

            if (ufo && SP::GetCurrentGameMode() == kGameCiv && selectionMode == 1) {
                eastl::cObjectVector<ObjectRef> selection;
                terrainCursor->GetSelection(selection, 0x137e8e0);
                const Vector3& up = ufo->mSpatial.GetPosition();
                Vector3 pos;
                pos.x = up.x; pos.y = up.y; pos.z = up.z;
                bool canReach = false;
                for (ObjectRef* it = selection.begin(); it != selection.end(); ++it)
                    canReach = GetVehicle(it)->CanOccupyTerrain(pos);
                if (canReach && !ufo->GetEmpire()->mbFlag557)
                    cursorMgr->SetLocalCursor(0x56e3a22);
                else
                    cursorMgr->SetLocalCursor(0x3a204b0);
                return true;
            }

            GetGameTerrainCursor()->UpdateSelection();
            int count = GetGameTerrainCursor()->GetSelectionCount();
            cTurret* turret = CastTurret(obj);
            if (count > 0) {
                if (selectionMode == 1 && (anyColonists || anyMilitary)) {
                    if (building && !building->mSpatial.IsPlayerOwned() && building->mCombatant.GetDamageState() != 2)
                        Local::ShowAttack(cursorMgr, building->GetOwner(), anyNotLand);
                    else if (turret && !turret->mSpatial.IsPlayerOwned() && turret->mCombatant.GetDamageState() != 2)
                        Local::ShowAttack(cursorMgr, turret->GetTarget(), anyNotLand);
                }
                CastGameBundle(obj);
                do {
                    if (!building || !building->mSpatial.IsPlayerOwned()) {
                        struct V3C {
                            float x, y, z;
                            V3C(const V3C& o) : x(o.x), y(o.y), z(o.z) {}
                        };
                        struct TerrainPointView {
                            virtual void Slot00() = 0; virtual void Slot04() = 0; virtual void Slot08() = 0; virtual void Slot0C() = 0;
                            virtual void Slot10() = 0; virtual void Slot14() = 0; virtual void Slot18() = 0; virtual void Slot1C() = 0;
                            virtual void Slot20() = 0; virtual void Slot24() = 0; virtual void Slot28() = 0; virtual void Slot2C() = 0;
                            virtual void Slot30() = 0; virtual void Slot34() = 0;
                            virtual void GetTerrainPoint(Vector3* out, int flags, V3C screenPos) = 0;  // 0x38
                        };
                        Vector3 pos;
                        if (animal) {
                            if ((anyColonists || anyMilitary) && !animal->mbFlagB5E)
                                cursorMgr->SetLocalCursor(0x3570021);
                            if (mbTerrainEffectShown)
                                break;
                            mbTerrainEffectShown = true;
                            ((TerrainPointView*)TerrainView())->GetTerrainPoint(&pos, 1, *(const V3C*)&gInvalidScreenPos);
                            RecordEvent2(0xab355c8f, GetRecorderState());
                            TerrainView()->PlayEffect(0x37ac469, &pos, &gEffectDirection);
                            break;
                        }
                        ((TerrainPointView*)TerrainView())->GetTerrainPoint(&pos, 0, *(const V3C*)&gInvalidScreenPos);
                        if (!(pos == gInvalidScreenPos) && !building && !turret && !commodity) {
                            ((cPlanetModel*)::SP::PlanetModel())->UpdateTerrainPoint(&pos);
                            bool canReach = false;
                            static eastl::cObjectVector<ObjectRef> sVehicles;
                            terrainCursor->GetSelectedVehicles(&sVehicles);
                            for (int i = 0; i < sVehicles.size() && !canReach; i++) {
                                cVehicleInfo* vehicle = GetVehicle(&sVehicles[i]);
                                if (vehicle) {
                                    bool ok;
                                    if (cursorMgr)
                                        ok = vehicle->CanOccupyTerrain(pos);
                                    else
                                        ok = vehicle->CanOccupyTerrain(pos);
                                    if (ok)
                                        canReach = true;
                                }
                            }
                            sVehicles.erase(sVehicles.mpBegin, sVehicles.mpEnd);
                            uint32_t cursor;
                            if (cursorMgr)
                                cursor = canReach ? 0x1002 : 0x3a204b0;
                            else
                                cursor = canReach ? 0x1002 : 0x3a204b0;
                            cursorMgr->SetLocalCursor(cursor);
                        }
                    }
                    mbTerrainEffectShown = false;
                } while (0);
                return true;
            }
            void* current = cursorMgr->GetAttachment();
            if (current == (mpVehicleRollover ? &mpVehicleRollover->mAttachment : 0))
                cursorMgr->SetCursorAttachment(0);
            return false;
        }
        HideRollovers();
        mpSelectionVerbCursor->Hide();
        ((Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
        return false;
    }

    if (mbMineralMode) {
        bool canMine = false;
        if (mpMineralBar) {
            cGameObject* obj = TerrainView()->GetHoveredObject();
            if (obj) {
                cGameObject* resource = (cGameObject*)obj->Cast(0xe89adf71);
                cSpatial34* a = (cSpatial34*)obj->Cast(0xe9cb8ba);
                cSpatial34* b = (cSpatial34*)obj->Cast(0x137e8e0);
                cSpatial34* c = (cSpatial34*)obj->Cast(0x436f315);
                cSpatial70* d = (cSpatial70*)obj->Cast(0x175cdc9);
                if (!resource || resource->IsActive()) {
                    if (a) {
                        if (a->mSpatial.IsPlayerOwned())
                            canMine = true;
                    } else if (b) {
                        if (b->mSpatial.IsPlayerOwned())
                            canMine = true;
                    } else if (c) {
                        if (c->mSpatial.IsPlayerOwned())
                            canMine = true;
                    } else if (d) {
                        if (d->mSpatial.IsPlayerOwned())
                            canMine = true;
                    }
                }
            }
        }
        cCursorManager* cursorMgr = CursorManager();
        if (!cursorMgr)
            return false;
        if (canMine) {
            cursorMgr->SetLocalCursor(0x648fbf1);
            return false;
        }
        cursorMgr->SetLocalCursor(0x1002);
        return false;
    }

    if (mpCityRollover->mbVisible || IsPieMenuOpen()) {
        AutoRefCount<IWindow> focus(((IWindowManager*)::SP::WindowManager())->GetFocusWindow(1));
        IWindow* root = mpCityRollover->GetRootWindow();
        if (root && !root->IsAncestorOf(focus))
            HideCityRollover();
        if (!cSPPieMenu_ContainsWindow(focus))
            HideUTFMenu(1);
    }
    cCursorManager* cursorMgr = CursorManager();
    if (cursorMgr)
        cursorMgr->SetLocalCursor(0x1002);
    mpSelectionVerbCursor->Hide();
    ((Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
    return false;
}

// Globals this file owns
Vector3 gInvalidScreenPos;   // 0x016ac67c
Vector3 gEffectDirection;   // 0x016acc38
