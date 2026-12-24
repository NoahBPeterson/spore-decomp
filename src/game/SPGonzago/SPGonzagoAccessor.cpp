// src/game/SPGonzago/SPGonzagoAccessor.cpp -- migrated from slice(s) s00b3cf00, s00958a70 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoAccessor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Text/Typesetter.h"
#include "SP/cLocomotiveObject.h"
#include <math.h>
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
#include "SP/GameMode.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cCollidable.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPPieMenu.h"
class RetailWindow;
struct WindowMsg;
struct RetailWindowMgr {  // defined in UTFSpore_Win32/manager2.cpp
    bool DispatchTree(WindowMsg*, bool);  // 0x009592e0
    bool DispatchUp(RetailWindow*, WindowMsg*, bool);  // 0x009593d0
};
namespace SP { class cIModelManager; }
namespace SP { ::SP::cIModelManager* ModelManager(); }  // 0x0067dd80
typedef EA::ResourceMan::DatabasePackedFile_v2::Mutex Mutex;
using EA::Text::Typesetter;

// ---- items of slice s00958a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t u8;
typedef uint32_t u32;
struct EAlloc { void* p; EAlloc(void* x) : p(x) {} };
struct Node { Node* next; Node* prev; };
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
};
struct Msg;
struct IWin;
struct ICb { virtual void c0(); virtual void Call(IWin* w, IWin* arg); };
struct IHook {
    virtual void h0();
    virtual void Release();
    virtual void h2();
    virtual void Notify(int code, IWin* w, Msg* m);   // vtbl+0xc
};
struct IAlloc {
    virtual void a0();
    virtual void a1();
    virtual void* Alloc(int sz, const char* name, u32 flags);   // vtbl+8
    virtual void Free(void* p, int sz);               // vtbl+0xc
};
struct IRel { virtual void r0(); virtual void Release(); };   // vtbl+4
struct IWin {
    virtual void i00();
    virtual void i01();
    virtual void i02();
    virtual void i03();
    virtual IWin* vGetParent();
    virtual void i05();
    virtual void i06();
    virtual void i07();
    virtual void i08();
    virtual void i09();
    virtual void i0a();
    virtual void i0b();
    virtual void i0c();
    virtual void i0d();
    virtual void i0e();
    virtual void i0f();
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
    virtual void i1a();
    virtual void i1b();
    virtual void i1c();
    virtual void i1d();
    virtual void i1e();
    virtual void vSetFlags(int a, int b);              // vtbl+0x7c (31)
virtual void i32();
virtual void i33();
virtual void i34();
virtual void i35();
virtual void i36();
virtual void i37();
virtual void i38();
virtual void i39();
virtual void i40();
virtual void i41();
virtual void i42();
virtual void i43();
virtual void i44();
virtual void i45();
virtual void i46();
    virtual bool vHitLocal(V2 p);                      // vtbl+0xbc (47)
    virtual void i48();
    virtual V2 vToLocal(V2 p);                         // vtbl+0xc4 (49)
    virtual bool vHit(V2 p, V2* out);                  // vtbl+0xc8 (50)
virtual void i51();
virtual void i52();
virtual void i53();
virtual void i54();
virtual void i55();
virtual void i56();
virtual void i57();
    virtual void vSetOwner(IWin* w);                   // vtbl+0xe8 (58)
virtual void i59();
virtual void i60();
virtual void i61();
    virtual bool vAccepts(IWin* w);                    // vtbl+0xf8 (62)
};
struct Base0 { virtual void b0(); virtual void Release(); };
struct Win : Base0, IWin {
    Node n8;            // +8 child-list link
    u32  f10;
    u32  f14;
    Node n18;           // +0x18, prev(+0x1c) != 0 means linked
    u32  f20, f24, f28;
    u32  flags;         // +0x2c
    u8   b30, b31, b32, b33;
    u32  f34;
    Win* parent;        // +0x38
    Node children;      // +0x3c
    u8   pad44[0x78 - 0x44];
    u32  f78;
};
struct Msg { IWin* src; IWin* dst; u32 rest[5]; };
struct Iter { Node* n; };
struct MsgList {
    Node    anchor;      // +0
    IAlloc* alloc;       // +8
    u32     allocFlags;  // +0xc
    MsgList(const EAlloc& a) { alloc = (IAlloc*)a.p; allocFlags = 0; anchor.next = &anchor; anchor.prev = &anchor; }
    ~MsgList() {
        Node* p = anchor.next;
        while (p != &anchor) { Node* n = p; p = p->next; alloc->Free(n, 0x24); }
    }
    // @ 0x958ca0
    Iter __thiscall EraseRange(Iter first, Iter last);
    // @ 0x9595e0
    void __thiscall InsertRange(Node* where, Iter first, Iter last, int tag);
};
struct FocusList {
    Node    anchor;      // +0
    IAlloc* alloc;       // +8
    u32     allocFlags;  // +0xc
    FocusList(const EAlloc& a) { alloc = (IAlloc*)a.p; allocFlags = 0; anchor.next = &anchor; anchor.prev = &anchor; }
    ~FocusList() {
        Node* p = anchor.next;
        while (p != &anchor) { Node* n = p; p = p->next; alloc->Free(n, 0x10); }
    }
};
template <class T> struct Ref {
    T* p;
    Ref(T* x) : p(x) {}
    ~Ref() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
struct ListHead { Node n; ListHead() { n.prev = &n; n.next = &n; } ~ListHead(); };      // dtor 0x620230
struct WM {
    virtual ~WM();
    virtual void s01();
    virtual void s02(int a, int b);
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08(int a);
    virtual void s09();
    virtual void s0a();
    virtual void s0b();
    virtual void s0c();
    virtual void s0d();
    virtual void s0e(int a);
    virtual void s0f();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void SetFocus(int a, IWin* w);              // vtbl+0x4c (19)

    // @ 0x958bb0
    void __thiscall DestroyDisplayList(Node* head);
    // @ 0x958a70
    Win* __thiscall HitTest(Win* w, V2* pt, const V2& p3, V2* outLocal);
    // @ 0x958b60
    void __thiscall MarkTree(Win* w);
    // @ 0x958c60
    bool __thiscall IsFocusWindow(IWin* w);
    // @ 0x958cf0
    WM();
    // @ 0x958fa0
    bool __thiscall SendModifiedMsg(IWin* w, IWin* src, Msg* m);
    // @ 0x959050
    IWin* __thiscall UpdateCursorWindow(V2* out, bool flag);
    // @ 0x959230
    IWin* __thiscall FindWindowAt(const V2* pt);
    // @ 0x9592a0
    void __thiscall LinkTickable(Win* w);
    // @ 0x9592e0
    // @ 0x9593d0
    // @ 0x9594b0
    bool __thiscall PopFocus(IWin* w, IWin* arg);
    // @ 0x959640
    bool __thiscall SendMsgFull(IWin* src, IWin* win, Msg* m, bool a4, bool a5);

    // @ 0x95b860
    void __thiscall Shutdown();
    // @ 0x95b310
    void __thiscall UpdateVisuals();
    // external (other slices)
    void __thiscall UpdateRenderState(Win* w, int a, int b);              // 0x95a140
    void __thiscall BuildDisplayList(Node* out, Win* w, void* tmp);       // 0x95a580
    void __thiscall RenderWindow(Win* w, void* ctx);                      // 0x95a510
    void __thiscall ComputeClip(void* out, Win* w);                       // 0x958150
    void __thiscall ResetChildWindowCache();                              // 0x962be0
    void __thiscall FlushMessageQueue();                                  // 0x95b290
    bool __thiscall DispatchMsgToWindow(Win* w, Msg* m, int f);  // 0x9589f0 (not in slice)
    void __thiscall F9587d0(Win* w);                               // 0x9587d0 (not in slice)

    Ref<Win> mainWin;    // +4
    ListHead lA;         // +8
    ListHead lB;         // +0x10 (tickable windows)
    ListHead lC;         // +0x18
    Node*  tickIter;     // +0x20
    u8     f24, f25, pad26[2];
    Mutex  mxA;          // +0x28
    u8     f58, f59, pad5a[2];
    ListHead lD;         // +0x5c
    ListHead lE;         // +0x64
    u8     pad6c[4];
    Mutex  mxB;          // +0x70
    ListHead lF;         // +0xa0
    float  fa8, fac, fb0, fb4;
    Ref<IRel> fb8;       // +0xb8
    float  mx, my;       // +0xbc,+0xc0
    u32    fc4;
    Ref<IHook> hook;     // +0xc8
    u32    fcc, fd0;
    MsgList q0, q1, q2, q3, q4;   // +0xd4
    u32    f124;
    Typesetter ts;       // +0x128
    Mutex  mxC;          // +0x658
    u32    f688;
    u8     pad68c[0x6b4 - 0x68c];
    Win*   f6b4;
    u32    f6b8;
    Win*   f6bc;
    u8     pad_6c0[0x81c - 0x6c0];
    FocusList focusList; // +0x81c
    IWin*  cur;          // +0x82c
    ICb*   curCb;        // +0x830
    u8     f834;
};
// ---- items of slice s00958a70 end

// ---- items of slice s00b3cf00 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_167eae4 = 0;              // 0x0167eae4
#define G0  virtual void z00();
#define G1  G0  virtual void z01();
#define G2  G1  virtual void z02();
#define G3  G2  virtual void z03();
#define G4  G3  virtual void z04();
#define G5  G4  virtual void z05();
#define G6  G5  virtual void z06();
#define G7  G6  virtual void z07();
#define G8  G7  virtual void z08();
#define G9  G8  virtual void z09();
#define G10 G9  virtual void z10();
#define G11 G10 virtual void z11();
#define G12 G11 virtual void z12();
#define G13 G12 virtual void z13();
#define G14 G13 virtual void z14();
#define G15 G14 virtual void z15();
#define G16 G15 virtual void z16();
#define G17 G16 virtual void z17();
#define G18 G17 virtual void z18();
#define G19 G18 virtual void z19();
#define G20 G19 virtual void z20();
#define G21 G20 virtual void z21();
#define G22 G21 virtual void z22();
#define G23 G22 virtual void z23();
#define G24 G23 virtual void z24();
#define G25 G24 virtual void z25();
#define G26 G25 virtual void z26();
#define G27 G26 virtual void z27();
#define G28 G27 virtual void z28();
#define G29 G28 virtual void z29();
#define G30 G29 virtual void z30();
#define G31 G30 virtual void z31();
#define G32 G31 virtual void z32();
#define G33 G32 virtual void z33();
#define G34 G33 virtual void z34();
#define G35 G34 virtual void z35();
#define G36 G35 virtual void z36();
#define G37 G36 virtual void z37();
#define G38 G37 virtual void z38();
#define G39 G38 virtual void z39();
#define G40 G39 virtual void z40();
#define G41 G40 virtual void z41();
#define G42 G41 virtual void z42();
#define G43 G42 virtual void z43();
struct V1C { G6  virtual SP::cIModelWorld* f1C(unsigned id); };
struct V70 { G27 virtual float     f70(); };
struct VAC { G42 virtual void*     fAC(); };
struct VB0 { G43 virtual void*     fB0(); };
bool  __cdecl IsFinite(float f);              // 0x0059ab10
// zero or a normal float (not denormal, inf or NaN)
inline bool IsNormalOrZero(float f)
{
    unsigned bits = *(unsigned*)&f;
    return (bits & 0x7fffffffu) == 0 || ((bits - 0x00800000u) & 0x7f800000u) < 0x7f000000u;
}
struct C7C;
extern "C" SP::cRelationshipManager* __cdecl FUN_010212f0() throw(...);   // 0x010212f0
namespace SP { class cObstacleManager; __declspec(noinline) cObstacleManager* ObstacleManager(); }  // 0x00b3d3c0
// The object behind SP::cCollidable::pObject, as the methods below read it.
struct SP::cCollidable::Object {
    char pad0[0x44];
    float f44;                       // +0x44
    char pad48[0x70 - 0x48];
    unsigned char b70;               // +0x70
    unsigned char b71;               // +0x71
    char pad72[0x75 - 0x72];
    unsigned char b75;               // +0x75
    char pad76[0x1f0 - 0x76];
    int  n1f0;                       // +0x1f0
};
struct C7C {
    void* f360(void* pFirst, void* pSecond);   // 0x00b7c360 (ret 8)
};
struct C4F { SP::cRelationshipManager* f(); };    // 0x00c4f030 (ecx = g_167eae4)
// ---- items of slice s00b3cf00 end

// @ 0x00959640
bool __thiscall WM::SendMsgFull(IWin* src, IWin* win, Msg* m, bool a4, bool a5)
{
    u32 saved = f688;
    f688 = 0;
    Win* w = static_cast<Win*>(win);
    Msg msg = *m;
    msg.src = src;
    IWin* wi = w;
    msg.dst = wi;
    if (hook)
        hook->Notify(0, 0, &msg);
    bool r = false;
    if (a5) {
        r = ((RetailWindowMgr*)this)->DispatchUp((RetailWindow*)w, (WindowMsg*)&msg, 0);
        f688 = saved;
        return r;
    }
    if (a4) {
        r = ((RetailWindowMgr*)this)->DispatchTree((WindowMsg*)&msg, 0);
        f688 = saved;
        return r;
    }
    if (DispatchMsgToWindow(w, &msg, 0)) {
        if (hook) {
            IWin* a = w;
            hook->Notify(4, a, &msg);
        }
        r = true;
    }
    if (hook && !r)
        hook->Notify(5, 0, &msg);
    f688 = saved;
    return r;
}

// @ 0x00b3d2c0
SP::cRelationshipManager* SP::RelationshipManager()
{
    switch (GetCurrentGameMode()) {
    case kTribeMode:
    case kCivMode:
    case 0x01654c10:
        return FUN_010212f0();
    case kSpaceMode:
    case kMainMenuMode:
        return ((C4F*)g_167eae4)->f();
    }
    return 0;
}

// @ 0x00b3d520
SP::cIModelWorld* SP::GonzagoModelWorld()
{
    cIModelManager* mm = SP::ModelManager();
    cIModelWorld* p = ((V1C*)mm)->f1C(0x00eb9968u);
    if (p) {
        p->AddRef();
        p->Release();
    }
    return p;
}

// @ 0x00b3d550
int __cdecl FUN_00b3d550(float* v)
{
    if (IsNormalOrZero(v[3]) && IsNormalOrZero(v[0]) && IsNormalOrZero(v[1]) && IsFinite(v[2]))
        return 1;
    return 0;
}

// @ 0x00b3d5f0
bool SP::cCollidable::GetIsEnabled()
{
    switch (mType) {
    case 0: {
        Object* o = pObject;
        return o->b75 != 0 && (o->b70 != 0 || mbIgnoreTangible != 0);
    }
    case 1: {
        Object* o = pObject;
        return o->b75 != 0 && (o->b70 != 0 || mbIgnoreTangible != 0);
    }
    case 2:
        return true;
    }
    return false;
}

// @ 0x00b3d630
float SP::cCollidable::GetRadius()
{
    float local = 0.0f;
    if (mFixedRadius > 0.0f)
        return mFixedRadius;
    switch (mType) {
    case 0: {
        float r = ((V70*)pObject)->f70();
        return r * mRadiusMultiplier;
    }
    case 1: {
        float r = ((V70*)pObject)->f70();
        return r * mRadiusMultiplier;
    }
    case 2:
        local = pObject->f44;
        break;
    }
    return (*(volatile float*)&local) * mRadiusMultiplier;
}

// @ 0x00b3d6a0
void* SP::cCollidable::M_d6a0()
{
    switch (mType) {
    case 0: {
        Object* o = pObject;
        return ((cSPPieMenu*)SP::ObstacleManager())->sub_b7c360((::cSpatialObject*)((VAC*)o)->fAC(), ((VB0*)o)->fB0());
    }
    case 1: {
        Object* o = pObject;
        return ((cSPPieMenu*)SP::ObstacleManager())->sub_b7c360((::cSpatialObject*)((VAC*)o)->fAC(), ((VB0*)o)->fB0());
    }
    case 2:
        return ((cSPPieMenu*)SP::ObstacleManager())->sub_b7c480(pObject);
    }
    return 0;
}

namespace SP {
class cAStar;
class cBlobShadowManager;
class cBundleManager;
class cCheatObjectManager;
class cGameBehaviorManager;
class cGameCameraController;
class cGameInputManager;
class cGameModeManager;
class cGameNounManager;
class cGamePersistenceManager;
class cGamePlantManager;
class cGameTimeManager;
class cGameViewManager;
class cGonzagoPhysics;
class cGonzagoSystem;
class cObstacleManager;
class cPlanetImpostorManager;
class cPlanetModel;
class cSPLivingUniverse;
class cSPSimTicker;
class cSPSpaceGfx;
class cSPSpaceTrading;
class cSPToolManager;
class cSPUIEventLog;
class cStarManager;
class cTerraformingManager;

// The Gonzago subsystems (member names from the dev build; retail's members past +0x64 are not mapped yet).
struct cGonzagoSystems {
    cGonzagoSystem* mpGonzagoSystem;  // +0x00
    cGameViewManager* mpGameViewManager;  // +0x04
    cGameCameraController* mpGameCamera;  // +0x08
    cGameCameraController* mpActiveGameCamera;  // +0x0c
    cGameInputManager* mpGameInputManager;  // +0x10
    cAStar* mpAStar;  // +0x14
    cGameBehaviorManager* mpGameBehaviorManager;  // +0x18
    cBundleManager* mpBundleManager;  // +0x1c
    cGameNounManager* mpGameNounManager;  // +0x20
    cStarManager* mpStarManager;  // +0x24
    cGonzagoPhysics* mpGonzagoPhysics;  // +0x28
    cGameModeManager* mpGameModeManager;  // +0x2c
    cSPSimTicker* mpSPSimTicker;  // +0x30
    cGamePersistenceManager* mpGamePersistenceManager;  // +0x34
    cPlanetModel* mpPlanetModel;  // +0x38
    cPlanetImpostorManager* mpPlanetImpostorManager;  // +0x3c
    cBlobShadowManager* mpBlobShadowManager;  // +0x40
    cGameTimeManager* mpGameTimeManager;  // +0x44
    cSPToolManager* mpSPToolManager;  // +0x48
    cCheatObjectManager* mpCheatObjectManager;  // +0x4c
    cGamePlantManager* mpGamePlantManager;  // +0x50
    cObstacleManager* mpObstacleManager;  // +0x54
    cSPSpaceGfx* mpSPSpaceGfx;  // +0x58
    cSPLivingUniverse* mpSPLivingUniverse;  // +0x5c
    cSPSpaceTrading* mpSPSpaceTrading;  // +0x60
    cSPUIEventLog* mpSPUIEventLog;  // +0x64
    void* mpAdjectives;  // +0x68
    void* mpPlantSpeciesManager;  // +0x6c
    cTerraformingManager* mpTerraformingManager;  // +0x70
    void* mpFruitManager;  // +0x74
    void* mpAnimalSpeciesManager;  // +0x78
    void* mpCastingManager;  // +0x7c
    void* mpUnmapped80;  // +0x80 (no accessor yet)
    void* mpCommManager;  // +0x84
    void* mpUnmapped88;  // +0x88 (no accessor yet)
    void* mpSpeciesRelationshipManager;  // +0x8c
    void* mpTribeRelationshipManager;  // +0x90
    void* mpCinematicManager;  // +0x94
    void* mpUnmapped98;  // +0x98 (no accessor yet)
    void* mpMissionUI;  // +0x9c
    void* mpTimeline;  // +0xa0
    void* mpVignetteManager;  // +0xa4
};
}  // namespace SP

SP::cGonzagoSystems gGonzagoSystems;  // 0x0167eac0

// @ 0x00b3d230
SP::cGonzagoSystem* SP::GonzagoSystem()
{
    return gGonzagoSystems.mpGonzagoSystem;
}

// @ 0x00b3d240
SP::cGameViewManager* SP::GameViewManager()
{
    return gGonzagoSystems.mpGameViewManager;
}

// @ 0x00b3d250
SP::cGameInputManager* SP::GameInputManager()
{
    return gGonzagoSystems.mpGameInputManager;
}

// @ 0x00b3d260
SP::cGameBehaviorManager* SP::BehaviorManager()
{
    return gGonzagoSystems.mpGameBehaviorManager;
}

// @ 0x00b3d270
SP::cGameCameraController* SP::DefaultTerrainGameCamera()
{
    return gGonzagoSystems.mpGameCamera;
}

// @ 0x00b3d280
SP::cGameCameraController* SP::ActiveGameCamera()
{
    return gGonzagoSystems.mpActiveGameCamera;
}

// @ 0x00b3d290
SP::cAStar* SP::GamePathManager()
{
    return gGonzagoSystems.mpAStar;
}

// @ 0x00b3d2a0
SP::cStarManager* SP::StarManager()
{
    return gGonzagoSystems.mpStarManager;
}

// @ 0x00b3d2b0
SP::cBundleManager* SP::BundleManager()
{
    return gGonzagoSystems.mpBundleManager;
}

// @ 0x00b3d300
SP::cGameNounManager* SP::NounManager()
{
    return gGonzagoSystems.mpGameNounManager;
}

// @ 0x00b3d310
SP::cGonzagoPhysics* SP::GonzagoPhysics()
{
    return gGonzagoSystems.mpGonzagoPhysics;
}

// @ 0x00b3d320
SP::cGameModeManager* SP::GameModeManager()
{
    return gGonzagoSystems.mpGameModeManager;
}

// @ 0x00b3d330
SP::cSPSimTicker* SP::SimTicker()
{
    return gGonzagoSystems.mpSPSimTicker;
}

// @ 0x00b3d340
SP::cGamePersistenceManager* SP::GamePersistenceManager()
{
    return gGonzagoSystems.mpGamePersistenceManager;
}

// @ 0x00b3d350
SP::cPlanetModel* SP::PlanetModel()
{
    return gGonzagoSystems.mpPlanetModel;
}

// @ 0x00b3d360
SP::cPlanetImpostorManager* SP::PlanetImpostorManager()
{
    return gGonzagoSystems.mpPlanetImpostorManager;
}

// @ 0x00b3d370
SP::cBlobShadowManager* SP::BlobShadowManager()
{
    return gGonzagoSystems.mpBlobShadowManager;
}

// @ 0x00b3d380
SP::cGameTimeManager* SP::GameTimeManager()
{
    return gGonzagoSystems.mpGameTimeManager;
}

// @ 0x00b3d390
SP::cSPToolManager* SP::ToolManager()
{
    return gGonzagoSystems.mpSPToolManager;
}

// @ 0x00b3d3a0
SP::cCheatObjectManager* SP::CheatObjectManager()
{
    return gGonzagoSystems.mpCheatObjectManager;
}

// @ 0x00b3d3b0
SP::cGamePlantManager* SP::GamePlantManager()
{
    return gGonzagoSystems.mpGamePlantManager;
}

// @ 0x00b3d3c0
__declspec(noinline) SP::cObstacleManager* SP::ObstacleManager()
{
    return gGonzagoSystems.mpObstacleManager;
}

// @ 0x00b3d3d0
SP::cSPSpaceTrading* SP::SpaceTrading()
{
    return gGonzagoSystems.mpSPSpaceTrading;
}

// @ 0x00b3d3e0
SP::cSPUIEventLog* SP::EventLog()
{
    return gGonzagoSystems.mpSPUIEventLog;
}

// @ 0x00b3d460
SP::cSPLivingUniverse* SP::LivingUniverse()
{
    return gGonzagoSystems.mpSPLivingUniverse;
}

// @ 0x00b3d470
SP::cSPSpaceGfx* SP::SpaceGfx()
{
    return gGonzagoSystems.mpSPSpaceGfx;
}

// @ 0x00b3d3f0
void* SP::MissionUI()
{
    return gGonzagoSystems.mpMissionUI;
}

// @ 0x00b3d400
void* SP::Timeline()
{
    return gGonzagoSystems.mpTimeline;
}

// @ 0x00b3d410
void* SP::Adjectives()
{
    return gGonzagoSystems.mpAdjectives;
}

// @ 0x00b3d420
void* SP::PlantSpeciesManager()
{
    return gGonzagoSystems.mpPlantSpeciesManager;
}

// @ 0x00b3d430
SP::cTerraformingManager* SP::TerraformingManager()
{
    return gGonzagoSystems.mpTerraformingManager;
}

// @ 0x00b3d440
void* SP::FruitManager()
{
    return gGonzagoSystems.mpFruitManager;
}

// @ 0x00b3d450
void* SP::AnimalSpeciesManager()
{
    return gGonzagoSystems.mpAnimalSpeciesManager;
}

// @ 0x00b3d480
void* SP::CastingManager()
{
    return gGonzagoSystems.mpCastingManager;
}

// @ 0x00b3d4a0
void* SP::GetCommManager()
{
    return gGonzagoSystems.mpCommManager;
}

// @ 0x00b3d4c0
void* SP::SpeciesRelationshipManager()
{
    return gGonzagoSystems.mpSpeciesRelationshipManager;
}

// @ 0x00b3d4d0
void* SP::TribeRelationshipManager()
{
    return gGonzagoSystems.mpTribeRelationshipManager;
}

// @ 0x00b3d4e0
void* SP::CinematicManager()
{
    return gGonzagoSystems.mpCinematicManager;
}

// @ 0x00b3d4f0
void* SP::VignetteManager()
{
    return gGonzagoSystems.mpVignetteManager;
}
