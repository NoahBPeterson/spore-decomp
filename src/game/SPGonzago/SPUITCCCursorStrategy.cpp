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
class cGameData_s00b2_5c30;
class cISPUICursorAttachment;
class cSPUIRolloverCivCityHall;
struct IGameObject;
struct cCommunity_s00fe_2ec0;
struct cSPUICursorManager {  // defined in Spui/SPUICursorManager.cpp
    bool SetCursorAttachment(cISPUICursorAttachment*);  // 0x008017f0
    bool SetLocalCursor(unsigned int);  // 0x00801bb0
};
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
struct cCity_s00bd_de70 {  // defined in SPGonzago/SPCity.cpp
    void UpdateCityHallRollover(cSPUIRolloverCivCityHall*);  // 0x00bdde70
};
struct cVehicle {  // defined in SPGonzago/SPVehicle.cpp
    bool CanOccupyTerrain(int);  // 0x00c9e960
};
struct Meter_s00e0_77d0 {  // defined in SPGonzago/SPUIHealthBar.cpp
    void SetObject(IGameObject*);  // 0x00e077d0
};
namespace SP { class cGameNounManager; }
namespace SP {
cGameNounManager* NounManager();  // 0x00b3d300
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cCivilization;

// ---- items of slice s00e35370 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PAD_VIRT(n) virtual void _v##n()
struct Rectangle { float x1, y1, x2, y2; };
bool __cdecl Vector3NotEqual(const Vector3& a, const Vector3& b);   // 0x0041DD30
bool __cdecl Vector3Equal(const Vector3& a, const Vector3& b);      // 0x004232C0
namespace eastl {
struct sp_vector_allocator_s00e3_5370 {
    sp_vector_allocator_s00e3_5370() {}
    const char* mpName;
};
}
namespace eastl {
template <class T> class vector_s00e3_5370 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s00e3_5370 mAllocator;
    vector_s00e3_5370() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s00e3_5370();                                         // 0x00AD92D0 (out of line)
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T* erase(T* first, T* last);                       // 0x00B48E40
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
    cGameObject* GetTarget();                    // 0x00BCE5C0
};
struct cCity : cGameObject {                     // owner of a city hall
    uint32_t pad04[(0x120 - 4) / 4];
    ISpatial mSpatial;                           // +0x120
    void ShowRollover(struct cRolloverCityHall* rollover);   // 0x00BDDE70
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
extern "C" cVehicleInfo* __cdecl FUN_00bd8440(ObjectRef* ref) throw(...);                 // 0x00BD8440
extern "C" cGameObject*  __cdecl FUN_00c9f060(cGameObject* obj) throw(...);            // 0x00C9F060
cAnimal*      __cdecl CastAnimal(cGameObject* obj);               // 0x00AC8960
cSpatial34*   __cdecl CastUFO(cGameObject* obj);                  // 0x00B676E0
cSpatial34*   __cdecl CastCityWall(cGameObject* obj);             // 0x00AE6760
extern "C" cBuilding*    __cdecl FUN_00b67720(cGameObject* obj) throw(...);             // 0x00B67720
extern "C" cSpatial70*   __cdecl FUN_00bd8460(cGameObject* obj) throw(...);                // 0x00BD8460
extern "C" cHoverVehicle* __cdecl FUN_00e34ef0(cGameObject* obj) throw(...);        // 0x00E34EF0
extern "C" cSpatial34*   __cdecl FUN_00cf7d20(cGameObject* obj) throw(...);             // 0x00CF7D20
extern "C" cSpatial34*   __cdecl FUN_00e34f10(cGameObject* obj) throw(...);        // 0x00E34F10
cTurret*      __cdecl CastTurret(cGameObject* obj);               // 0x00B18720
extern "C" void*         __cdecl FUN_00cce8f0(cGameObject* obj) throw(...);           // 0x00CCE8F0
void*         __cdecl GetObjectInfo(cGameObject* obj);            // 0x00AE6740
void          __cdecl GetActivePlanet();                          // 0x01021260
bool __cdecl IsTributeObject(cGameObject* obj);                   // 0x00B673C0
extern "C" bool __cdecl FUN_00b7c780() throw(...);                                     // 0x00B7C780
bool __cdecl IsCreature(cGameObject* obj);                        // 0x00B188B0
bool __cdecl IsTribe(cGameObject* obj);                           // 0x00B18740
bool __cdecl IsTribeMember(cGameObject* obj);                     // 0x00B18760
bool __cdecl IsCity(cGameObject* obj);                            // 0x00B187B0
extern "C" bool __cdecl FUN_00b18790(cGameObject* obj) throw(...);                         // 0x00B18790
extern "C" bool __cdecl FUN_00b187f0(cGameObject* obj) throw(...);                        // 0x00B187F0
void __cdecl PlayRolloverSound(cGameObject* obj);                 // 0x00B69990
extern "C" bool __cdecl FUN_00e09540() throw(...);                                 // 0x00E09540
bool __cdecl CanUseSpaceTool(void* obj);                          // 0x00E09AD0
extern "C" bool __cdecl FUN_00dd1230() throw(...);                                   // 0x00DD1230
bool __cdecl CanBan(cGameObject* obj);                            // 0x00DD18B0
void __cdecl PositionRollover(ISpatial* object, const Rectangle& area, float* x, float* y,
                              int* flipped, float offset);       // 0x00E2EAB0
int  __cdecl GetRecorderState();                                  // 0x00435E90
void __cdecl PlayAudio(uint32_t id, int state);                   // 0x00435ED0
bool __cdecl IsPieMenuWindow(struct IWindow* window);             // 0x00B7C870
void __cdecl HideUTFMenu(int hide);                               // 0x00B7C810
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
IWindowManager* __cdecl WindowManager();                          // 0x0067CAA0
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
};
struct cCursorManager {
    void SetLocalCursor(uint32_t id);            // 0x00801BB0
    void SetWindow(IWindow* window);             // 0x008017F0
    bool IsDefaultCursor();                      // 0x00801400
    void* GetAttachment();                       // 0x00801920
};
cCursorManager* __cdecl CursorManager();                          // 0x0067CAB0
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
virtual void _v24();
    /* 28h */ virtual void SetLayout(uint32_t id);
    uint32_t pad04[(0x44 - 4) / 4];
    bool mbVisible;                              // +0x44
    uint32_t pad48[(0xa8 - 0x48) / 4];
    cGameObject* mpCity;                         // +0xa8
    void Update();                               // 0x00E2B9D0
    IWindow* GetRootWindow();                    // 0x00828100 (cSPUIPropertyLayout)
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
    void SetObject(cGameObject* obj);            // 0x00E077D0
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
    /* 5ch */ virtual void GetSelectedVehicles(eastl::vector_s00e3_5370<ObjectRef>* out);
    /* 60h */ virtual void GetSelection(eastl::vector_s00e3_5370<ObjectRef>& out, uint32_t typeID);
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
extern "C" ITerrainCursor* __cdecl SP_GetGameTerrainCursor() throw(...);                   // 0x00B30D70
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
IGameView* __cdecl GameView();                                    // 0x00B3D240
struct cGameState { uint32_t pad[0x2c / 4]; int mMode; };
cGameState* __cdecl GameState();                                  // 0x00B3D4D0
struct cInputState { bool IsBusy(); };                            // 0x00B5CA60
cInputState* __cdecl InputState();                                // 0x00B3D230
uint32_t __cdecl GetCurrentGameMode();                            // 0x00B5B800
enum { kGameCiv = 0x1654C04 };
struct cCivToolInfo { bool IsToolActive(); bool IsTargetTool(); };  // 0x00CF0FE0 / 0x00CF0E10
struct cCivModeStrategy {
    uint8_t pad[0x148];
    bool mbFlag148;
    cCivToolInfo* GetToolInfo();                 // 0x00CF74F0
};
extern "C" cCivModeStrategy* __cdecl CivModeStrategy() throw(...);                      // 0x00CF74C0
struct cGameNounManager {
    void* GetCurrentCityInfo();                  // 0x00B25C30
    cCivilization* GetPlayerCivilization();      // 0x00B25FB0
};
cGameNounManager* __cdecl NounManager();                          // 0x00B3D300
struct cCityInfo { bool IsArrowHidden(int); };                    // 0x00BDC4A0
struct cPlanetModel { void UpdateTerrainPoint(Vector3* pos); };   // 0x00B88590
cPlanetModel* __cdecl PlanetModel();                              // 0x00B3D350
extern Vector3 gInvalidScreenPos;                                 // 0x016AC67C
extern Vector3 gEffectDirection;                                  // 0x016ACC38
class cSPUITCCCursorStrategy {
public:
    bool UpdateCursorStrategy(uint32_t flags);
    void HideCityRollover();                     // 0x00E352C0
    void HideRollovers();                        // 0x00E35350

    uint32_t vtable;                             // +0x00
    uint32_t pad04[2];
    bool mbTerrainEffectShown;                   // +0x0c
    cRolloverCityHall* mpCityRollover;           // +0x10
    cRolloverVehicle* mpVehicleRollover;         // +0x14
    uint32_t pad18;
    cRolloverSelectionVerb* mpSelectionVerbCursor;   // +0x1c
    bool mbCityHallArrowWasHidden;               // +0x20
    bool mbDisabled;                             // +0x21
    bool mbMineralMode;                          // +0x22
    void* mpMineralBar;                          // +0x24
};
static __declspec(noinline) void ShowObjectRollover(cGameObject* obj)
{
    if (!obj || !IsTributeObject(obj) || FUN_00b7c780())
        return;
    int mode = GameState()->mMode;
    if (mode == 1 || mode == 2)
        return;
    if (GetCurrentGameMode() == kGameCiv) {
        if (IsCreature(obj))
            return;
        if (IsTribe(obj) && !IsTribeMember(obj))
            return;
        if (IsCity(obj) || FUN_00b18790(obj) || FUN_00b187f0(obj))
            return;
    }
    PlayRolloverSound(obj);
}
// ---- items of slice s00e35370 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Vector3 gInvalidScreenPos;                                 // 0x016AC67C
extern Vector3 gEffectDirection;                                  // 0x016ACC38

// ---- items of slice s00ccdd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
struct CursorTable                                                   // SP::CursorTable
{
    u32 AddCursor(u32 id, const wchar_t* name, int a, int b, int c);  // 0x00802050 (ret 0x14)
};
CursorTable* __cdecl GetCursorTable();                               // 0x0067cab0
struct TcRefObj                                                      // refcounted helper (+0x5c, +0xc0)
{
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    virtual void Slot8();                                            // +0x08
    virtual void Release3();                                         // +0x0c
    void Reset();                                                    // 0x00d12fc0
};
struct Stopwatch                                                     // EA::Stopwatch at +0xa8
{
    u32 mStart;                                                      // +0x00
    u32 mStop;                                                       // +0x04
    u32 mDelta;                                                      // +0x08
    u32 mPad;                                                        // +0x0c
    void Restart();                                                  // 0x00571e80
};
struct TcTerrain                                                     // the planet view at +0x40
{
    bool TerrainHasKey(u32 key);                                     // 0x00cd4460 (ret 4)
};
class cSPUITCCCursorStrategy_s00cc_dd70
{
public:
    void RegisterCursors();                                          // 0x00cce610 (PDB candidate: ctor)
    void FUN_00cce5b0();                                             // 0x00cce5b0
    void FUN_00cce5e0();                                             // 0x00cce5e0
    void FUN_00cce940();                                             // 0x00cce940
    void FUN_00ccea10(void* obj, bool flag);                         // 0x00ccea10 (ret 8)
    u32  FUN_00cceae0(void* obj, u32 mode, void* arg3);              // 0x00cceae0 (ret 0xc)
    u32  FUN_00ccebd0(void* obj, int flag, void* arg3);              // 0x00ccebd0 (ret 0xc)
    void FUN_00ccec20(u32 flag);                                     // 0x00ccec20 (ret 4)
    u32  FUN_00cceca0(void* a, void* b);                             // 0x00cceca0 (ret 8)

    char       pad00[0x40];
    TcTerrain* mpTerrain;                                            // +0x40
    void*      mpHandler;                                            // +0x44
    u32        mH48;                                                 // +0x48
    u32        mH4c;                                                 // +0x4c
    u32        mH50;                                                 // +0x50
    u32        mH54;                                                 // +0x54
    u32        mPad58;                                               // +0x58
    TcRefObj*  mpRef5c;                                              // +0x5c
    char       pad60[0xa0 - 0x60];
    u32        mMode;                                                // +0xa0
    char       padA4[0xa8 - 0xa4];
    Stopwatch  mStop;                                                // +0xa8
    char       padB8[0xc0 - 0xb8];
    TcRefObj*  mpRefC0;                                              // +0xc0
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
MessageServerT* MessageServer();                            // 0x0067dcc0
struct cSPUIMeter {
    virtual void v00();                                     // +0x00
    virtual void v04();
    void Shutdown(bool a);                                  // 0x00e06940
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

// ---- items of slice s00e352c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __fastcall FUN_00b25c30(void* self);         // 0x00b25c30 cast helper
extern "C" char  __fastcall FUN_00cf0e10(void* self);         // 0x00cf0e10 paused query
extern "C" void* __cdecl    FUN_00cf74c0();                   // 0x00cf74c0 selector getter
extern "C" void* __fastcall FUN_00cf74f0(void* self);         // 0x00cf74f0 +0xe8 handle
static inline void* vfn(void* obj, unsigned off) { return ((void**)*(void***)obj)[off / 4]; }
struct PauseState {
    char    pad00[0x44];
    char    mbWakeNeeded;  // +0x44  non-zero: the state has work pending
    char    pad45[0x48 - 0x45];
    int32_t mHandle48;     // +0x48  pending flush handle (0x00828100 reads it)
};
struct CastTarget {
    void FUN_00bdc4a0(int enable);   // 0x00bdc4a0 resume the cast object
};
struct PauseOwner {
    char        pad00[0x10];
    PauseState* mpState;        // +0x10  state woken by 0x00e352c0
    char        pad14[0x18 - 0x14];
    PauseState* mpState18;      // +0x18  state forwarded by 0x00e35350
    char        pad1c[0x20 - 0x1c];
    char        mbUnpaused;     // +0x20  set to 0 once the object has resumed
};
extern "C" void* __fastcall FUN_00828100(PauseState* self);   // 0x00828100 flush pending handle
extern "C" void  __fastcall FUN_00e2a6c0(PauseState* self);   // 0x00e2a6c0 sibling wake
extern "C" void  __fastcall FUN_00e352c0(PauseOwner* self);   // this function
// ---- items of slice s00e352c0 end

// @ 0x00cce610
void cSPUITCCCursorStrategy_s00cc_dd70::RegisterCursors()
{
    CursorTable* t = GetCursorTable();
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
bool __cdecl FUN_00b673c0(void* pObject);   // 0x00b673c0
bool __cdecl FUN_00b7c780();                // 0x00b7c780
bool __cdecl FUN_00b188b0(void* pObject);   // 0x00b188b0 KindIsActive
bool __cdecl FUN_00b18740(void* pObject);   // 0x00b18740 IsDestroyedCheck
extern "C" bool __cdecl FUN_00b18760(void* pObject) throw(...);   // 0x00b18760 creature tag
extern "C" bool __cdecl FUN_00b187b0(void* pObject) throw(...);   // 0x00b187b0
bool __cdecl FUN_00b18790(void* pObject);   // 0x00b18790
bool __cdecl FUN_00b187f0(void* pObject);   // 0x00b187f0
void __cdecl FUN_00b69990(void* pObject);   // 0x00b69990

void HandleAssetSwatchObject(void* pObject)
{
    if (!pObject)
        return;
    if (!FUN_00b673c0(pObject))
        return;
    if (FUN_00b7c780())
        return;
    int state = GameState()->mMode;
    if (state == 1 || state == 2)
        return;
    if (GetCurrentGameMode() == kGameCiv) {
        if (FUN_00b188b0(pObject))
            return;
        if (FUN_00b18740(pObject) && !FUN_00b18760(pObject))
            return;
        if (FUN_00b187b0(pObject))
            return;
        if (FUN_00b18790(pObject))
            return;
        if (FUN_00b187f0(pObject))
            return;
    }
    FUN_00b69990(pObject);
}

// @ 0x00e351b0
cSwatchStripService::~cSwatchStripService()
{
    MessageServerT* pServer = MessageServer();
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

// @ 0x00e352c0
void __fastcall FUN_00e352c0(PauseOwner* self)
{
    if (self->mpState->mbWakeNeeded != 0) {
        void* flushed = FUN_00828100(self->mpState);
        ((void (__thiscall*)(void*, int, int))vfn(flushed, 0x7c))(flushed, 1, 0);
        ((void (__thiscall*)(PauseState*))vfn(self->mpState, 0x24))(self->mpState);

        if (self->mbUnpaused != 0) {
            void* selector = FUN_00cf74c0();
            void* handle = FUN_00cf74f0(selector);
            if (FUN_00cf0e10(handle) == 0) {
                self->mbUnpaused = 0;

                void* object = SP::NounManager();
                void* cast = FUN_00b25c30(object);
                if (cast != 0)
                    ((CastTarget*)cast)->FUN_00bdc4a0(1);
            }
        }
    }
}

// @ 0x00e35350
void __fastcall FUN_00e35350(PauseOwner* self)
{
    FUN_00e352c0(self);
    FUN_00e2a6c0(self->mpState18);
}

// @ 0x00e35370
bool cSPUITCCCursorStrategy::UpdateCursorStrategy(uint32_t flags)
{
    if (mpCityRollover->mbVisible)
        mpCityRollover->Update();

    bool inTutorial;
    int gameMode = GameState()->mMode;
    if (gameMode == 1 || gameMode == 2)
        inTutorial = true;
    else
        inTutorial = false;

    if (!mbDisabled && !InputState()->IsBusy() && !inTutorial) {
        cGameObject* obj = GameView()->GetHoveredObject();
        cCursorManager* cursorMgr = CursorManager();

        if (FUN_00e09540()) {
            void* p;
            if (obj && (p = obj->Cast(0x17f243b)) != 0 && CanUseSpaceTool(p)) {
                ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0xf6879190);
                return true;
            }
            cursorMgr->SetLocalCursor(0x5ecbdffd);
            return true;
        }
        if (FUN_00dd1230()) {
            cGameObject* selectable = FUN_00c9f060(obj);
            if (selectable && CanBan(selectable)) {
                cursorMgr->SetLocalCursor(0xf212a38b);
                return true;
            }
            cursorMgr->SetLocalCursor(0x5ecbdffd);
            return true;
        }

        if (!mbDisabled && ((::ISimTicker_s0080_1400*)cursorMgr)->SmoothTickToggle()) {
            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x1002);
            int selectionMode = 0;
            ITerrainCursor* terrainCursor = SP_GetGameTerrainCursor();
            if (terrainCursor) {
                if (terrainCursor->GetSelectionCount())
                    selectionMode = terrainCursor->CountSelected(0x137e8e0) ? 1 : 2;
                if (terrainCursor->IsDragging())
                    return false;
            }

            cGameObject* selectable = FUN_00c9f060(obj);
            if (selectable)
                ShowObjectRollover(selectable);

            bool isCiv = GetCurrentGameMode() == kGameCiv;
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
                eastl::vector_s00e3_5370<ObjectRef> selection;
                terrainCursor->GetSelection(selection, 0x137e8e0);
                for (ObjectRef* it = selection.begin(); it != selection.end(); ++it) {
                    if (anyColonists && anyMilitary && anyNotLand)
                        break;
                    cVehicleInfo* vehicle = FUN_00bd8440(it);
                    anyColonists = anyColonists || vehicle->mPurpose == 0;
                    anyMilitary = anyMilitary || vehicle->mPurpose == 1;
                    anyNotLand = anyNotLand || vehicle->mLocomotion != 1;
                }
            }

            if (isCiv && ((cCivToolInfo*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID())->IsTargetTool()) {
                ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3febe41);
                ((::cSPUICursorManager*)cursorMgr)->SetCursorAttachment(0);
                HideCityRollover();
                return true;
            }

            cAnimal* animal = CastAnimal(obj);
            cSpatial34* ufo = CastUFO(obj);
            cSpatial34* cityWall = CastCityWall(obj);
            cBuilding* building = FUN_00b67720(obj);
            cSpatial70* plant = FUN_00bd8460(obj);
            GetActivePlanet();
            cHoverVehicle* hoverVehicle = FUN_00e34ef0(obj);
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

            cSpatial34* cityHall = FUN_00cf7d20(obj);
            if (cityHall) {
                if (isCiv && CivModeStrategy()->mbFlag148)
                    return true;
                cCity* city = (cCity*)cityHall->GetOwner();
                if (city) {
                    if (!mpCityRollover->mbVisible) {
                        cCityInfo* info = (cCityInfo*)((::cGameNounManager_s00b2_5c30*)NounManager())->FUN_00b25c30();
                        if (info)
                            mbCityHallArrowWasHidden = info->IsArrowHidden(0);
                    }
                    float x = 0.0f;
                    float y = 0.0f;
                    mpCityRollover->SetLayout(0xe9f70df9);
                    if (city->mSpatial.IsPlayerOwned())
                        mpCityRollover->mpCity = city;
                    ((::cCity_s00bd_de70*)city)->UpdateCityHallRollover((cSPUIRolloverCivCityHall*)mpCityRollover);
                    IWindow* window = ((IWindow*)((::cSPUIPropertyLayout*)mpCityRollover)->GetRootWindow());
                    int flipped;
                    PositionRollover(&cityHall->mSpatial, window->GetArea(), &x, &y, &flipped, 0.0f);
                    window->SetLocation(x, y);
                    window->SetFlag(1, true);
                    if (!city->mSpatial.IsPlayerOwned()) {
                        ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3febe41);
                        ((::cSPUICursorManager*)cursorMgr)->SetCursorAttachment(0);
                    }
                }
                return true;
            }

            if (!(building && building->mSpatial.IsPlayerOwned() && mpCityRollover->mpCity == building->GetOwner())
                && !(plant && plant->mSpatial.IsPlayerOwned()))
                HideCityRollover();

            if (cityWall) {
                if (selectionMode == 1 && !cityWall->mSpatial.IsPlayerOwned() && (anyColonists || anyMilitary))
                    ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3570021);
                return true;
            }

            cSpatial34* commodity = FUN_00e34f10(obj);
            if (commodity) {
                ((::Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject((IGameObject*)commodity);
                mpSelectionVerbCursor->Show();
                if (selectionMode == 1) {
                    eastl::vector_s00e3_5370<ObjectRef> selection;
                    terrainCursor->GetSelection(selection, 0x137e8e0);
                    Vector3 pos = commodity->mSpatial.GetPosition();
                    int nodeOwner = commodity->GetPoliticalID();
                    int playerID = -1;
                    cCivilization* civ = ((SP::cGameNounManager*)NounManager())->GetPlayerCivilization();
                    if (civ)
                        playerID = civ->GetPoliticalID();
                    bool unclaimed = nodeOwner == -1;
                    bool ownNode = playerID == nodeOwner;
                    bool anyCanReach = false;
                    bool landCanReach = false;
                    bool airCanReach = false;
                    for (ObjectRef* it = selection.begin(); it != selection.end(); ++it) {
                        cVehicleInfo* vehicle = FUN_00bd8440(it);
                        if (vehicle->mLocomotion != 2) {
                            bool canReach = ((::cVehicle*)vehicle)->CanOccupyTerrain((int)(&(pos)));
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
                        if (anyCanReach) {
                            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x5d53800);
                            return true;
                        }
                    } else {
                        if (ownNode)
                            return true;
                        if (airCanReach) {
                            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3febe41);
                            return true;
                        }
                        if (landCanReach) {
                            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3570021);
                            return true;
                        }
                    }
                    ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3a204b0);
                    return true;
                }
            } else {
                mpSelectionVerbCursor->Hide();
                ((::Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
            }

            if (ufo && GetCurrentGameMode() == kGameCiv && selectionMode == 1) {
                eastl::vector_s00e3_5370<ObjectRef> selection;
                terrainCursor->GetSelection(selection, 0x137e8e0);
                Vector3 pos = ufo->mSpatial.GetPosition();
                bool canReach = false;
                for (ObjectRef* it = selection.begin(); it != selection.end(); ++it)
                    canReach = FUN_00bd8440(it)->CanOccupyTerrain(pos);
                if (canReach && !ufo->GetEmpire()->mbFlag557)
                    ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x56e3a22);
                else
                    ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3a204b0);
                return true;
            }

            SP_GetGameTerrainCursor()->UpdateSelection();
            int count = SP_GetGameTerrainCursor()->GetSelectionCount();
            cTurret* turret = CastTurret(obj);
            if (count > 0) {

                if (selectionMode == 1 && (anyColonists || anyMilitary)) {
                    cGameObject* target;
                    if (building && !building->mSpatial.IsPlayerOwned() && building->mCombatant.GetDamageState() != 2)
                        target = building->GetOwner();
                    else if (turret && !turret->mSpatial.IsPlayerOwned() && turret->mCombatant.GetDamageState() != 2)
                        target = ((cGameObject*)((::cCreatureLike_s00bc_e5c0*)turret)->GetCommunity());
                    else
                        goto noTarget;
                    if (target) {
                        bool moved = Vector3NotEqual(((cTarget*)target)->GetPosition(), gInvalidScreenPos);
                        if (anyNotLand || moved)
                            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3570021);
                    }
                }
        noTarget:
                FUN_00cce8f0(obj);
                if (!building || !building->mSpatial.IsPlayerOwned()) {
                    Vector3 pos;
                    if (animal) {
                        if ((anyColonists || anyMilitary) && !animal->mbFlagB5E)
                            ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x3570021);
                        if (mbTerrainEffectShown)
                            return true;
                        mbTerrainEffectShown = true;
                        GameView()->GetTerrainPoint(&pos, 1, gInvalidScreenPos);
                        PlayAudio(0xab355c8f, GetRecorderState());
                        GameView()->PlayEffect(0x37ac469, &pos, &gEffectDirection);
                        return true;
                    }
                    GameView()->GetTerrainPoint(&pos, 0, gInvalidScreenPos);
                    if (!Vector3Equal(pos, gInvalidScreenPos) && !building && !turret && !commodity) {
                        PlanetModel()->UpdateTerrainPoint(&pos);
                        bool canReach = false;
                        static eastl::vector_s00e3_5370<ObjectRef> sVehicles;
                        terrainCursor->GetSelectedVehicles(&sVehicles);
                        for (int i = 0; i < sVehicles.size() && !canReach; i++) {
                            cVehicleInfo* vehicle = FUN_00bd8440(&sVehicles[i]);
                            if (vehicle && vehicle->CanOccupyTerrain(pos))
                                canReach = true;
                        }
                        sVehicles.erase(sVehicles.mpBegin, sVehicles.mpEnd);
                        ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(canReach ? 0x1002 : 0x3a204b0);
                    }
                }
                mbTerrainEffectShown = false;
                return true;
            }
            void* attachment = mpVehicleRollover ? &mpVehicleRollover->mAttachment : 0;
            if (((void*)((::C_00801920*)cursorMgr)->Get()) == attachment)
                ((::cSPUICursorManager*)cursorMgr)->SetCursorAttachment(0);
            return false;
        }
        HideRollovers();
        mpSelectionVerbCursor->Hide();
        ((::Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
        return false;
    }

    if (mbMineralMode) {
        bool canMine = false;
        if (mpMineralBar) {
            cGameObject* obj = GameView()->GetHoveredObject();
            if (obj) {
                cGameObject* resource = (cGameObject*)obj->Cast(0xe89adf71);
                cSpatial34* a = (cSpatial34*)obj->Cast(0xe9cb8ba);
                cSpatial34* b = (cSpatial34*)obj->Cast(0x137e8e0);
                cSpatial34* c = (cSpatial34*)obj->Cast(0x436f315);
                cSpatial70* d = (cSpatial70*)obj->Cast(0x175cdc9);
                if (!resource || resource->IsActive()) {
                    ISpatial* spatial = 0;
                    if (a)
                        spatial = &a->mSpatial;
                    else if (b)
                        spatial = &b->mSpatial;
                    else if (c)
                        spatial = &c->mSpatial;
                    else if (d)
                        spatial = &d->mSpatial;
                    if (spatial && spatial->IsPlayerOwned())
                        canMine = true;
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

    if (mpCityRollover->mbVisible || FUN_00b7c780()) {
        AutoRefCount<IWindow> focus(WindowManager()->GetFocusWindow(1));
        IWindow* root = ((IWindow*)((::cSPUIPropertyLayout*)mpCityRollover)->GetRootWindow());
        if (root && !root->IsAncestorOf(focus))
            HideCityRollover();
        if (!IsPieMenuWindow(focus))
            HideUTFMenu(1);
    }
    cCursorManager* cursorMgr = CursorManager();
    if (cursorMgr)
        ((::cSPUICursorManager*)cursorMgr)->SetLocalCursor(0x1002);
    mpSelectionVerbCursor->Hide();
    ((::Meter_s00e0_77d0*)mpSelectionVerbCursor)->SetObject(0);
    return false;
}
