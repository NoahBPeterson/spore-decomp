// src/game/SPGonzago/SPGameEditModeStrategy.cpp -- migrated from slice(s) s00d1afe0, s00b930c0, s00d1cdf0, s00d1c010 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameEditModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"
#include "SP/cGameEditInputStrategy.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cPlanetModel.h"
#include "SP/cGameData.h"
#include "SP/cRotationRing.h"
#include "SP/cObstacleManager.h"
#include "cSPUILayout.h"
#include "SP/cSpatialObject.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "sse_helpers.h"
#include <new>
#include <stdlib.h>
#include <string.h>
#include "EA/DateTime/DateTime.h"
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "rw/math/vpu/Quaternion.h"
using rw::math::vpu::Quaternion;
#include "EA/UTFWin/IWindow.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorAccessors.h"
#include "SP/SlotMessage.h"
#include "SP/cGameTimeManager.h"
using SP::cGameTimeManager;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct ProfileVector; }
struct cVec3i;
class cNoun_s00b2_30b0;
struct IP_00bab900;
struct Ht64Owner {  // defined in SPGonzago/_at_00b20fb0.cpp
    void* FUN_00b21000(int, int);  // 0x00b21000
};
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    __declspec(noalias) void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
struct cGameNounManager_s00b2_30b0 {  // defined in SPGonzago/SPGameNounManager.cpp
    cNoun_s00b2_30b0* FUN_00b23650(void*, void*, void*, void*, void*);  // 0x00b23650
};
struct Owner;
struct Src;
extern "C" void FUN_00ace070(Owner*, Src*) throw(...);  // 0x00ace070
struct cGameObject;
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
class cGameEditInputStrategy_s00d1_afe0 {  // defined in SPGonzago/SPGameEditInputStrategy.cpp
public:
    cGameEditInputStrategy_s00d1_afe0* ConstructFields();  // 0x00d1bb60
};
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    void SetAvatarSpecies(EA::ResourceMan::Key const&);  // 0x004df310
    int GetMatchingCreatureKeys(SP::ProfileVector&, unsigned int, int, int, bool);  // 0x004dff50
}; }
namespace vp_e770 {
struct VectorPtr {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void DoInsertValues(void**, unsigned int, void* const const&);  // 0x004cea40
}; }
struct cPlanetManager {  // defined in SPGonzago/SPPlanet.cpp
    void Unload(bool);  // 0x00b0c190
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b25fe0();  // 0x00b25fe0
};
struct BeamMgr2 {  // defined in SPGonzago/SPPlanet.cpp
    void Init();  // 0x00b0b150
};
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
void SetupPlanetSpots(unsigned int, bool);  // 0x00ba0770
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
void FUN_00ba1280();  // 0x00ba1280
using EA::UTFWin::IWindow;

// unnamed retail callees and globals (address in the comment)
namespace EA { namespace Messaging { Server* GetServer(); } }           // 0x00883860
extern "C" void  *MessageServer();                                      // 0x0067dcc0
class cPlanetModel {  // defined in SPGonzago/_at_00b80000.cpp
public:
    void Shutdown();                                                    // 0x00b8c0f0
};
class CAStar {  // defined in SPGonzago/_at_00ac0000.cpp
public:
    unsigned char findPath(void* a1, void* a2, void* a3, void* a4, float f5, float f6);  // 0x00ac6960
};
class cTimeOfDay {  // defined in SPGonzago/_at_00bc0000.cpp
public:
    void FUN_00bc2f00(float v, void* a);                                // 0x00bc2f00
};
class cTerrainCameraController;
struct cSelf_s00fd_cd40 { bool f(int p); };                             // 0x00b5cde0, SPGonzago/_at_00b50000.cpp
struct PlanetModel_s00b7_ec40 { bool GetIsPlanetLoaded(); };            // 0x00b7ec40, SPGonzago/SmallFunctions.cpp
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8d8a0(unsigned int a, bool refresh, unsigned int c);    // 0x00b8d8a0
};
struct cGonzagoSubsystem {  // defined in SPGonzago/SPGonzagoSubsystem.cpp
    cGonzagoSubsystem();                                                // 0x00b5b960
    ~cGonzagoSubsystem();                                               // 0x00b5b9a0
};
extern "C" void* __fastcall FUN_00b21340(void*, int, void*, void*, void*, void*, int);  // 0x00b21340
namespace mig_s00b99070 { void FUN_00b99670(); }                        // 0x00b99670
struct PtrVec_s00dc6640;
struct Obj;
bool FUN_00dc6640(PtrVec_s00dc6640* v, Obj** pSelf);                    // 0x00dc6640
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                    // 0x00cd7d10
extern "C" char vtbl_IHandlerRC[];                                      // 0x013eb384
extern "C" char vtbl_cEditorResource[];                                 // 0x013eb938
extern "C" void* g_13eb394[];                                           // 0x013eb394
extern "C" const char kAppZoneName[];                                   // 0x013ebc58
void* g_sInstance = 0;              // 0x0169dca8

// ---- items of slice s00d1c010 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpVecCurvePoint_s00d1_c400 {
    void* erase(void* pFirst, void* pLast);                                 // 0x00ac4570 (thiscall, ret 8)
};
extern "C" void   FUN_00b99530(int, int, int);                          // 0x00b99530
void* g169dd28 = 0;                 // 0x0169dd28 (SpVector<cCurvePoint> begin)
void* g169dd2c = 0;                 // 0x0169dd2c
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;
#define VFN(p, byteOff)  (((void**)(*(void**)(p)))[(byteOff) / 4])
extern "C" u8     GetPropertyAsKey_006a1250(void*, u32, void*) throw(...);                  // 0x006a1250
extern "C" bool   FUN_00d1c610(uint32_t planetID, bool bSpawn);         // 0x00d1c610
extern u8 vtbl_1477530;   // 0x01477530
extern u8 vtbl_1479f20;   // 0x01479f20
extern u8 vtbl_1479f10;   // 0x01479f10
extern u8 vtbl_1479ec0;   // 0x01479ec0
extern u8 vtbl_1479eb8;   // 0x01479eb8
extern u32   g1582738;                 // 0x01582738 (message id array[0])
extern u16*  g15826ac;                 // 0x015826ac (sLastLoadedScenario begin)
extern u16*  g15826b0;                 // 0x015826b0 (sLastLoadedScenario end)
u32 g169dd74 = 0;                 // 0x0169dd74
u32 g169dd70 = 0;                 // 0x0169dd70
cSPVector3 g169dcac;          // 0x0169dcac, the zero vector
cSPMatrix3 g169dd3c;          // 0x0169dd3c, the identity
f32 g169dd64;                 // 0x0169dd64
f32 g169dd68;                 // 0x0169dd68
f32 g169dd6c;                 // 0x0169dd6c
extern f32   g_HK_REAL_ZERO;           // 0x01485378
typedef void (__thiscall *VFnV)(void*);
typedef int  (__thiscall *VFnVI)(void*);
typedef void (__thiscall *VFnVi)(void*, int);
typedef void (__thiscall *VFnVii)(void*, int, int);
typedef int  (__thiscall *VFnVii_i)(void*, int, int);
typedef void (__thiscall *VFnVp)(void*, void*);
typedef void (__thiscall *VFnVpp)(void*, void*, void*);
typedef void* (__thiscall *VFnVp_r)(void*);
typedef void (__thiscall *VFnV4)(void*, int, int, int, int);
typedef u32  (__thiscall *VFnV4_i)(void*, int, int, int, int);
typedef void (__thiscall *VFnVFFi)(void*, f32, f32, int);
typedef void (__thiscall *VFnViFFi)(void*, int, f32, f32, int);
struct IfaceObj {
    void** mpVftable;                  // +0x00
};
struct cGameEditInputStrategy_s00d1_c010 {
    void** mpVftable;                  // +0x00
    u8     mPad04[0x38];               // +0x04 .. +0x3b
    IfaceObj mNested3c;                // +0x3c
};
struct cGameEditDisplayStrategy {
    void** mpVftable;                  // +0x00
};
struct AutoRefVec {
    void*   mpBegin;                   // +0x00
    void*   mpEnd;                     // +0x04
    void*   mpCapacity;                // +0x08
};
struct cPlanetModel_s00d1_c010 {
    u8     mPad00[0x24];               // +0x00 .. +0x23
    void*  mField24;                   // +0x24
};
struct Msg5 {
    void** mpVftable;                  // +0x00
    int    mField04;                   // +0x04
    int    mField08;                   // +0x08
    int    mField0c;                   // +0x0c
    int    mField10;                   // +0x10
    int    mField14;                   // +0x14
    int    mField18;                   // +0x18
    u8     mPad1c[0x14];               // +0x1c .. +0x2f
    int    mField30;                   // +0x30
};
struct cGameNounManager_s00d1_c010 {
    void** mpVftable;                  // +0x00
};
namespace SP {
struct cGonzagoSubsystem_s00d1_c010 {
    void** mpVftable0;                 // +0x00
    void** mpVftable4;                 // +0x04
    u8     mPad08[0x14];               // +0x08 .. +0x1b
};
}
namespace SP {
struct cGameEditModeStrategy {
    void**               mpVftable0;          // +0x00  cIModeStrategy
    void**               mpVftable4;          // +0x04  IHandler
    cGonzagoSubsystem_s00d1_c010    mBase;               // +0x08  cGonzagoSubsystem (0x1c)
    cGameEditInputStrategy_s00d1_c010*  mpInputStrategy; // +0x24
    cGameEditDisplayStrategy* mpDisplayStrategy;// +0x28
    void*                mpServer;            // +0x2c
    void*                mpHandler;           // +0x30
    void*                mpIdArray;           // +0x34
    u32                  mnIdArrayCount;      // +0x38
    u32                  mnPriority;          // +0x3c
    AutoRefVec           mSelectableMembers;   // +0x40

    cGameEditModeStrategy();                                  // 0x00d1c150
    ~cGameEditModeStrategy();                                 // 0x00d1c200

    void FUN_00d1c010();                                      // 0x00d1c010
    void HandleSimulationUpdate(float seconds, float realSeconds);   // 0x00d1cdf0
    void FUN_00d1c0a0(f32 a, f32 b, int c);                   // 0x00d1c0a0
    void FUN_00d1c0d0(int a, f32 b, f32 c, int d);            // 0x00d1c0d0
    bool OnKeyUp(unsigned key, unsigned state);                                           // 0x00d1c090
    u8   Init(int unused);                                    // 0x00d1c100
    u8   OnKeyDown(int key, int state);                    // 0x00d1c2e0
    u8   FUN_00d1c400(int a, f32 b, f32 c, int d);            // 0x00d1c400
    u8   Shutdown();                                          // 0x00d1c5d0
    bool HandleMessage(unsigned int messageID, void* pData);  // 0x00d1d2e0
};
}
namespace SP {
struct cGameEditModeStrategyGz {
    void**      mpVftable0;            // +0x00  cIGonzagoSubsystem
    void**      mpVftable4;            // +0x04  RefCountTemplate
    u8          mPad08[0x30];          // +0x08 .. +0x37
    AutoRefVec  mMembers;              // +0x38  (== object+0x40)
    void PreGameModeTransition(int guard, int mode);   // 0x00d1c560
    void FUN_00d1c9e0(int guard, void* mode); // 0x00d1c9e0
};
}
// ---- items of slice s00d1c010 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d1cdf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void Fn_00d3d420() throw(...);      // 0x00d3d420
extern "C" void FUN_00b1e500();      // 0x00b1e500
struct cGameNounManager_s00d1_cdf0 {
    __forceinline void* GetGameDataVector(void* pCreate, void* pFnB, void* pFnC, void* pFnD, int nId)   // 0x00b21340 (thiscall, ret 20)
    {
        return ((void*(__thiscall*)(void*, void*, void*, void*, void*, int))FUN_00b21340)(this, pCreate, pFnB, pFnC, pFnD, nId);
    }
};
struct SpaceTool {                                // defined in SPGonzago/_at_00b20000.cpp
    void FUN_00b2ed10();                          // 0x00b2ed10
    void FUN_00b2f140();                          // 0x00b2f140
    void FUN_00b2ec80(char param_2);              // 0x00b2ec80
    void FUN_00b2f350(int mode);                  // 0x00b2f350
};
struct PaintMgr {                                 // defined in SPGonzago/SPPlanet.cpp
    void LoadGameModeProperties(SP::eGameMode mode);  // 0x00b01db0
};
void __fastcall FUN_00b781d0(void* param_1);                               // 0x00b781d0
void __fastcall FUN_00b76d20(char* self, int, float* p, float a3, int a4, char a5, char a6);   // 0x00b76d20
void __stdcall UpdateWorldVisibility(int unused);                          // 0x00b5e9a0
typedef void (__thiscall *tMarkArea_00b76d20)(void* manager, float* position, float radius, int a4, char a5, char a6);
typedef void (__thiscall *tUpdateVisibility_00b5e9a0)(void* world, int milliseconds);   // reads no `this`, but its callers pass one
extern "C" int GetCurrentGameModeAlt();                             // 0x00b5b820
extern "C" void* Instance() throw(...);                             // 0x00bc30b0
extern "C" void  FUN_00c83c90(void*, void*, void*) throw(...);
extern void* SP_PlanetModel(void);
extern void* sLastLoadedScenario;
extern "C" void* PlanetGenerator(void) throw(...);                 // 0x00f48a80
extern "C" void* Renderer_0067dd50(void) throw(...);
typedef unsigned int   uint;
int gLevelEditorActive; // 0x0169dca4, also the edit-state step
typedef void   (__thiscall *VFn0) (void*);
typedef void*  (__thiscall *VFnR) (void*);
typedef void   (__thiscall *VFn1) (void*, void*);
typedef void*  (__thiscall *VFnR1)(void*, void*);
typedef void   (__thiscall *VFn2) (void*, void*, void*);
typedef int    (__thiscall *VFnI) (void*);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
static void* inner_24(void* p) { return *(void**)((char*)p + 0x24); }
// ---- items of slice s00d1cdf0 end

// ---- items of slice s00b930c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier();
extern "C" char  FUN_00b931c0(void* self, int type, int id);     // 0x00b931c0
#pragma intrinsic(_ReadWriteBarrier)
struct NounManagerStub {
};
struct AutoRefCountStub{ void Assign(int p); };                          // 0x00b5f950
typedef void (__thiscall *TCV)(void*);                                   // ret 0
typedef void (__thiscall *TCV_ppp)(void*, void*, void*, void*);          // ret 0xc, all pointers
// ---- items of slice s00b930c0 end

// ---- items of slice s00d1afe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
#define VS1(n) virtual void n();
#define VS4(n) VS1(n##0) VS1(n##1) VS1(n##2) VS1(n##3)
class IObject {
public:
    virtual int AddRef();               // +0x00
    virtual int Release();              // +0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID); // +0x0c
};

class cSpatialPart {
public:
    VS4(a)
    VS4(b)
    VS4(c)
    VS1(d0)
    VS1(d1)
    virtual void SetPosition(const Vector3* pPos);       // +0x38
    virtual void SetOrientation(const Quaternion* pQuat); // +0x3c
};
class cCommandGameplayMarker;
class MarkerRef {
public:
    cCommandGameplayMarker* mpObject;
    MarkerRef& operator=(cCommandGameplayMarker* p); // 0x00b5f950
    void Assign(MarkerRef* other);                   // 0x00ac9480
};
class cCommandGameplayMarker {
public:
    uint32_t pad00[0x34 / 4];
    cSpatialPart mSpatial;            // +0x34
    uint32_t pad38[(0x108 - 0x38) / 4];
    uint32_t mMarkerType;             // +0x108
    uint32_t mField10c;               // +0x10c
    uint32_t mField110;               // +0x110
    uint32_t mMarkerID;               // +0x114
    uint32_t pad118;
    int mGroupIndex;                  // +0x11c
    float mScale;                     // +0x120
    uint32_t mShape;                  // +0x124
    uint32_t pad128[(0x19c - 0x128) / 4];
    MarkerRef mFirst;                 // +0x19c
    MarkerRef mPrev;                  // +0x1a0

    void AddChild(cCommandGameplayMarker* pChild); // 0x00c3eac0
    void* Init();                                                       // 0x00d14e50
};
class cTerrainCameraController {
public:
    uint8_t mData[0x384];
    uint32_t mMode;                                                // +0x384
    void LoadZoomProgram(void* handle);                           // 0x00b11870
    void SetFloats5(float a, float b, float c, float d, float e); // 0x00b0f720
    void SetEnabled(bool b);                                       // 0x00b10c40
    void MoveTo(const Vector3* pPos, int arg);                    // 0x00b13bb0
};
cTerrainCameraController* GetTerrainCamera();     // 0x00b3d280
struct HighlightArg {
    int mValue;
    HighlightArg(int v) : mValue(v) {}
    HighlightArg(const HighlightArg& o) : mValue(o.mValue) {}
};
class SelectedRef {
public:
    void* mpObject;
    void SetSelected(cSpatialPart* p); // 0x00c70110
};
class cInputStrategyBase {
public:
    virtual void v00();
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
    uint32_t mField04;
    uint32_t mListHead08;
    uint32_t mListTail0c;
    uint32_t mListCount10;
    uint32_t mListAlloc14;
    uint32_t mListAux18;
    uint32_t mField1c;
    uint32_t mField20;
    IObject* mpEditorMode24;
    IObject* mpEditorAux28;
    uint32_t mField2c;
    uint32_t mField30;
    uint32_t mField34;
    uint32_t mField38;
};
class IMessageHandler {
public:
    virtual void h00();
    virtual void h04();
    virtual void h08();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    void SetVtable(void* p) { *reinterpret_cast<void**>(this) = p; }
};
struct cEditSubobject58 {
    uint8_t mData[0x20];
    void Construct();                         // 0x00b63890
    void Destroy();                           // 0x00b638b0
};
struct IEditorMode {
    virtual int v00();
    virtual int v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    void Open();                                            // 0x00b5cde0
};
struct IEditorUI {
virtual void u00();
virtual void u04();
virtual void u08();
virtual void u0c();
    virtual void ShowPanel(uint32_t id, int a, int b);       // +0x10
virtual void u14();
virtual void u18();
virtual void u1c();
virtual void u20();
virtual void u24();
virtual void u28();
virtual void u2c();
virtual void u30();
virtual void u34();
virtual void u38();
    virtual void SetPanel(uint32_t id);                     // +0x3c
};
struct IEditorController {
};
IEditorMode* GetEditorMode(uint32_t id);                    // 0x00b3d230
IEditorUI* GetEditorUI();                                   // 0x00b3d250
IEditorController* GetEditorController();                   // 0x00b3d380
void ConstructEditorAux(void* p);                           // 0x00d15040
class cGameEditInputStrategy : public cInputStrategyBase, public IMessageHandler {
public:
    void* mpVtable40;                      // +0x40
    void* mpVtable44;                      // +0x44
    uint32_t mField48;                     // +0x48
    SelectedRef mpSelectedObject;          // +0x4c
    IObject* mpField50;                    // +0x50
    uint32_t mField54;                     // +0x54
    cEditSubobject58 mSubobject58;         // +0x58
    IObject* mpField78;                    // +0x78
    IObject* mpField7c;                    // +0x7c
    IObject* mpField80;                    // +0x80
    IObject* mpField84;                    // +0x84
    IObject* mpField88;                    // +0x88
    IObject* mpField8c;                    // +0x8c
    IObject* mpField90;                    // +0x90
    IObject* mpField94;                    // +0x94
    IObject* mpField98;                    // +0x98
    uint32_t mField9c;                     // +0x9c
    uint32_t mFieldA0;                     // +0xa0
    IWindow* mGameplayMarkerRoot;          // +0xa4
    IWindow* mGameplayMarkerArea;          // +0xa8
    IWindow* mGameplayMarkerScrollbar;     // +0xac
    uint32_t padb0;
    IWindow* mRuleOptionsList;             // +0xb4
    IWindow* mTemplateOptions;             // +0xb8
    IWindow* mTemplateOptionsList;         // +0xbc
    IWindow* mPlanetNameEdit;              // +0xc0
    uint32_t mFieldC4;                     // +0xc4
    uint32_t mFieldC8;                     // +0xc8
    uint32_t mFieldCC;                     // +0xcc
    uint32_t mFieldD0;                     // +0xd0
    uint32_t mFieldD4;                     // +0xd4
    uint32_t mFieldD8;                     // +0xd8
    uint32_t mFieldDC;                     // +0xdc
    cSPUILayout mLayout;                   // +0xe0
    uint32_t mTransitionHandle;            // +0x104
    uint32_t mTransition108;               // +0x108
    uint32_t mTransition10c;               // +0x10c
    uint32_t mTransition110;               // +0x110
    uint32_t mTransition114;               // +0x114

    bool HandleMessage(uint32_t messageID, void* pMessage);

    void HotloadLevelEditorProp();                                                      // 0x00d160c0
    void CommitChangesToGameplayMarker(IObject* pMarker, bool b);                       // 0x00d172d0
    void ShowGameplayMarkerProperties(IObject* pMarker, bool bReadOnly, bool bDefaults); // 0x00d1a2b0
    void StartSelection(void* pObject, int value, Vector3* pPos);                       // 0x00d15ab0
    void SelectionDrag(void* pObject, int value, Vector3* pPos);                        // 0x00d15af0
    void SelectionEnd(void* pObject, int value, Vector3* pPos);                         // 0x00d15280
    void DoObjectManipulation(uint32_t messageID, void* pMessage);                      // 0x00d178a0
    void HandleRotateMessage(uint32_t messageID, void* pMessage);                       // 0x00d15980
    void DeleteSelected();                                                              // 0x00d164d0
    void SaveLevel(Vector3* pPos, uint32_t name);                                       // 0x00d15160
    void LoadLevel(bool b);                                                             // 0x00d15c00
    void Copy();                                                                        // 0x00d19460
    void SetButtonHighlight(HighlightArg arg);                                          // 0x00d18860
    void DestroyFields();                                                               // 0x00d1bcc0
    void MarkEditorActive();                                                            // 0x00d1bf10
    bool ActivateEditor();                                                              // 0x00d1bf20

    static cCommandGameplayMarker* RotateObject(SelectedRef* pSelected);                // 0x00d15330
    public: void SetPlanet(cVec3i const*);  // 0x00d16b90
};
// ---- items of slice s00d1afe0 end

// @ 0x00b931c0
extern "C" char FUN_00b931c0(void* selfp, int type, int id)
{
    int* self = (int*)selfp;
    if (self) {

    int nm = (int)SP::NounManager();
    int* slot = (int*)((char*)self + 0x1a4);
    if (*slot != 0) {
        ((SP::cGameNounManager*)(void*)nm)->RemoveNoun((SP::cGameData*)(*slot));
        int* p = (int*)*slot;
        if (p != 0) {
            *slot = 0;
            ((TCV)(*(void***)p)[1])((void*)p);
        }
    }

    int t = type;
    if (t == -1)
        t = *(int*)((char*)self + 0x10c);

    int i = id;
    if (i == -1)
        i = *(int*)((char*)self + 0x110);
    if (t && i) {

    char* s = (char*)self;
    char* location = s + 0x1a8;
    char* orientation = s + 0x1b4;
    if (t == 0x36be27e) {
        int r = ((int)((::Ht64Owner*)(void*)nm)->FUN_00b21000(t, i));
        if (r != 0) {
            ((TCV_ppp)(*(void***)self)[0x24 / 4])((void*)self, (void*)r,
                                                  s + 0x114, location);
        }
    } else {
        int r = ((int)((::cGameNounManager_s00b2_30b0*)(void*)nm)->FUN_00b23650(
                    (void*)(t), (void*)(i), s + 0x114, location, orientation));
        ((AutoRefCountStub*)(void*)slot)->Assign(r);
        if (r == 0)
            *(u8*)(s + 0x1c4) = 1;
    }
    return 1;
    }
    }
    return 0;
}

// @ 0x00d1bf10
void cGameEditInputStrategy::MarkEditorActive()
{
    gLevelEditorActive = 1;
}

// stand-ins for the vtable shapes the lifted ActivateEditor uses (retail has no types)
struct Iface_vc0_s00d1_bf20 {
    virtual void s0();
    virtual void s1();
};
struct Iface_vc1_s00d1_bf20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};
struct Iface_vc2_s00d1_bf20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int, int);
};
struct Iface_vc3_s00d1_bf20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(int);
};
extern "C" unsigned char g_00ebb801[];
extern "C" unsigned char g_01479e3c[];
extern "C" unsigned char g_01479e60[];
extern "C" unsigned char g_01479e78[];
extern "C" unsigned char g_01479e94[];
struct C_00d15040_s00d1_bf20 { int FUN_00d15040(); };
struct C_00d1bb60_s00d1_bf20 { int FUN_00d1bb60(); };

// @ 0x00d1bf20
extern "C" bool __fastcall FUN_00d1bf20(char* self, int edx_unused)
{
    int t1003;
    int t1013;
    int t1014;
    int t1015;
    int t1021;
    int t1022;
    int t1025;
    int t1027;
    int t1032;
    int t1040;
    int t1042;
    int t1049;
    int t1051;
    int t1058;
    int t1059;
    int t1062;
    int t1065;
    int t1066;
    bool t1071;
    t1003 = (int)((int)(self));
    ((cSelf_s00fd_cd40*)SP::GonzagoSystem())->f((int)g_00ebb801);
    t1013 = (int)SP::ActiveGameCamera();
    t1014 = (int)(t1013);
    t1015 = (int)(t1014);
    ((cTerrainCameraController*)(t1015))->LoadZoomProgram((void*)1545364305);
    *(int*)((char*)(t1014) + 900) = (int)((int)1001);
    if ((int)*(int*)((char*)(t1003) + 36) == (int)0) {
        t1021 = (int)operator new[](280, (const char*)g_01479e94, 0, 0, 0, 0);
        if (t1021 != (int)0) {
            t1022 = (int)(t1021);
            t1025 = (int)((C_00d1bb60_s00d1_bf20*)(t1022))->FUN_00d1bb60();
        } else {
            t1025 = (int)((int)0);
        }
        *(int*)((char*)(t1003) + 36) = (int)(t1025);
        t1027 = (int)(t1025);
        ((Iface_vc0_s00d1_bf20*)(t1027))->s1();
    }
    t1032 = (int)(*(int*)((char*)(t1003) + 36));
    ((Iface_vc1_s00d1_bf20*)(t1032))->s4();
    t1040 = (int)SP::GameInputManager();
    t1042 = (int)(t1040);
    ((Iface_vc2_s00d1_bf20*)(t1042))->s4((int)((int)g_01479e78), (int)((int)0), (int)((int)1));
    t1049 = (int)SP::GameInputManager();
    t1051 = (int)(t1049);
    ((Iface_vc3_s00d1_bf20*)(t1051))->s15((int)((int)g_01479e60));
    if ((int)*(int*)((char*)(t1003) + 40) == (int)0) {
        t1058 = (int)operator new[](56, (const char*)g_01479e3c, 0, 0, 0, 0);
        if (t1058 != (int)0) {
            t1059 = (int)(t1058);
            t1062 = (int)((C_00d15040_s00d1_bf20*)(t1059))->FUN_00d15040();
        } else {
            t1062 = (int)((int)0);
        }
        *(int*)((char*)(t1003) + 40) = (int)(t1062);
    }
    t1065 = (int)SP::GameTimeManager();
    t1066 = (int)(t1065);
    ((SP::cGameTimeManager*)(t1066))->IncPauseGate(79640743);
    t1071 = true;
    return (bool)(t1071);
}

// @ 0x00d1c010
void SP::cGameEditModeStrategy::FUN_00d1c010()
{
    ((VFnV)mpInputStrategy->mNested3c.mpVftable[2])(&mpInputStrategy->mNested3c);
    ((VFnV)mpInputStrategy->mpVftable[3])(mpInputStrategy);
    ((VFnV)mpInputStrategy->mNested3c.mpVftable[3])(&mpInputStrategy->mNested3c);
    cGameEditDisplayStrategy* disp = mpDisplayStrategy;
    mpInputStrategy = 0;
    if (disp != 0)
        ((VFnVi)disp->mpVftable[0])(disp, 1);
    mpDisplayStrategy = 0;
    cGameTimeManager* time = SP::GameTimeManager();
    time->DecPauseGate(0x4bf38a7);
}

struct InputManagerVt_s00d1_c090 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool OnKeyUp(unsigned key, unsigned state);
};

// @ 0x00d1c090
bool SP::cGameEditModeStrategy::OnKeyUp(unsigned key, unsigned state)
{
    InputManagerVt_s00d1_c090* m = (InputManagerVt_s00d1_c090*)SP::GameInputManager();
    return m->OnKeyUp(key, state);
}

// @ 0x00d1c0a0
void SP::cGameEditModeStrategy::FUN_00d1c0a0(f32 a, f32 b, int c)
{
    void* m = SP::GameInputManager();
    ((VFnVFFi)VFN(m, 0x5c))(m, a, b, c);
}

// @ 0x00d1c0d0
void SP::cGameEditModeStrategy::FUN_00d1c0d0(int a, f32 b, f32 c, int d)
{
    void* m = SP::GameInputManager();
    ((VFnViFFi)VFN(m, 0x60))(m, a, b, c, d);
}

// @ 0x00d1c100
u8 SP::cGameEditModeStrategy::Init(int unused)
{
    void* server = (void*)EA::Messaging::GetServer();
    void* handler = (this != 0) ? (void*)&mpVftable4 : 0;
    mpServer = server;
    mpHandler = handler;
    mpIdArray = &g1582738;
    mnIdArrayCount = 1;
    mnPriority = 0;
    if (server != 0 && handler != 0)
        ((VFnVpp)VFN(server, 0x24))(server, handler, (void*)g1582738);
    return 1;
}

// @ 0x00d1c150
SP::cGameEditModeStrategy::cGameEditModeStrategy()
{
    mpVftable0 = (void**)&vtbl_1477530;
    *(void** volatile*)&mpVftable4 = (void**)vtbl_IHandlerRC;
    ((::cGonzagoSubsystem*)&mBase)->::cGonzagoSubsystem::cGonzagoSubsystem();
    mpInputStrategy = 0;
    mpDisplayStrategy = 0;
    mpVftable0 = (void**)&vtbl_1479f20;
    mpVftable4 = (void**)&vtbl_1479f10;
    mBase.mpVftable0 = (void**)&vtbl_1479ec0;
    mBase.mpVftable4 = (void**)&vtbl_1479eb8;
    _ReadWriteBarrier();
    mpServer = 0;
    mpHandler = 0;
    mpIdArray = 0;
    mnIdArrayCount = 0;
    mnPriority = 0;
    mSelectableMembers.mpBegin = 0;
    mSelectableMembers.mpEnd = 0;
    mSelectableMembers.mpCapacity = 0;
    g_sInstance = this;
}

// @ 0x00d1c200
SP::cGameEditModeStrategy::~cGameEditModeStrategy()
{
    mpVftable0 = (void**)&vtbl_1479f20;
    mpVftable4 = (void**)&vtbl_1479f10;
    mBase.mpVftable0 = (void**)&vtbl_1479ec0;
    mBase.mpVftable4 = (void**)&vtbl_1479eb8;
    g_sInstance = 0;
    ((ObjVec_s00ad_92d0*)&mSelectableMembers)->Destroy();
    void* server = mpServer;
    if (server != 0) {
        mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdArrayCount, mnPriority);
    }
    ((::cGonzagoSubsystem*)&mBase)->~cGonzagoSubsystem();
    mpVftable4 = (void**)g_13eb394;
    mpVftable0 = (void**)vtbl_cEditorResource;
}

// @ 0x00d1c2e0
u8 SP::cGameEditModeStrategy::OnKeyDown(int key, int state)
{
    if (state == 1 && key == 0x45) {
        cPlanetModel_s00d1_c010* model = (cPlanetModel_s00d1_c010*)SP::PlanetModel();
        i32* p = (i32*)model->mField24;
        if (p != 0) {
            i32* r = (i32*)((VFnVI)VFN(p, 8))(p);
            if (r != 0)
                ((VFnV)VFN(r, 0))(r);
            i32 local[3];
            local[0] = 0;
            local[1] = 0;
            local[2] = 0;
            u8 ok = GetPropertyAsKey_006a1250(r, 0x3d03f84, local);
            if (ok) {
                Msg5* alloc = (Msg5*)operator new[](0x40, kAppZoneName, 0, 0, 0, 0);
                Msg5* msg = (alloc != 0) ? ((Msg5*)((SlotMessage*)alloc)->Construct(0)) : (Msg5*)0;
                if (msg != 0)
                    ((VFnV)VFN(msg, 4))(msg);
                msg->mField30 = 0x3d7106b;
                msg->mField08 = local[0];
                msg->mField10 = local[2];
                msg->mField18 = ((VFnVI)VFN(p, 0x18))(p);
                i32* srv = (i32*)MessageServer();
                ((VFnV4)VFN(srv, 0x18))(srv, msg->mField30, (int)msg, 0, 0);
                ((VFnV)VFN(msg, 8))(msg);
            }
            if (r != 0)
                ((VFnV)VFN(r, 4))(r);
        }
        return 1;
    }
    void* m = SP::GameInputManager();
    return (u8)((VFnVii_i)VFN(m, 0x4c))(m, key, state);
}

// @ 0x00d1c400
u8 SP::cGameEditModeStrategy::FUN_00d1c400(int a, f32 b, f32 c, int d)
{
    if ((g169dd74 & 1) == 0)
        g169dd74 |= 1;
    void* mgr = SP::GameViewManager();
    f32 vx = g169dcac.x;
    f32 vy = g169dcac.y;
    f32 vz = g169dcac.z;
    f32 out[3];
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    ((VFnVp)VFN(mgr, 0x38))(mgr, out);
    if (out[0] * out[0] + vx * vx + vy * vy > g_HK_REAL_ZERO && ((d & 1) != 0)) {
        if (g169dd70 == 0) {
            g169dd64 = vx;
            g169dd68 = vy;
            g169dd6c = vz;
        } else {
            ((cSpVecCurvePoint_s00d1_c400*)&g169dd28)->erase((cGameObject**)g169dd28, (cGameObject**)g169dd2c);
            ((CAStar*)SP::GamePathManager())->findPath((void*)0x1565b54, &g169dd64, out, &g169dd28, 0.0f, 1.0f);
        }
        g169dd70 = (g169dd70 + 1) & 0x80000001;
        return 1;
    }
    void* m = SP::GameInputManager();
    u32 r = ((VFnV4_i)VFN(m, 0x54))(m, a, (int)out[1], (int)out[2], d);
    return (u8)r;
}

// @ 0x00d1c560
void SP::cGameEditModeStrategyGz::PreGameModeTransition(int guard, int mode)
{
    if (((VFnVI)mpVftable0[0x1c / 4])(this) != mode) {
        ((VFnVi)mpVftable0[0x40 / 4])(this, mode);
        if (guard == 0x1654c06) {
            void* cur = SP_GetGameTerrainCursor();
            ((VFnVi)VFN(cur, 0x58))(cur, 0);
            ((cSpatialVec*)&mMembers)->erase((cGameObject**)mMembers.mpBegin, (cGameObject**)mMembers.mpEnd);
            if (mode == -1 || mode == 0x2ccd1d2) {
                void* pm = SP::PlanetModel();
                ((::cPlanetModel*)pm)->Shutdown();
            }
        }
        ((VFnV)mpVftable0[0x48 / 4])(this);
    }
}

// @ 0x00d1c5d0
u8 SP::cGameEditModeStrategy::Shutdown()
{
    ((cSpatialVec*)&mSelectableMembers)->erase((cGameObject**)mSelectableMembers.mpBegin, (cGameObject**)mSelectableMembers.mpEnd);
    void* server = mpServer;
    if (server != 0) {
        mpServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdArrayCount, mnPriority);
    }
    return 1;
}

// @ 0x00d1c9e0
void SP::cGameEditModeStrategyGz::FUN_00d1c9e0(int guard, void* mode)
{
    if (((VFnVp_r)mpVftable0[0x20 / 4])(this) == mode)
        return;
    ((VFnVp)mpVftable0[0x44 / 4])(this, mode);
    if (mode == (void*)0x1654c06) {
        void* eff = SP::EffectsManager();
        ((VFnVii)VFN(eff, 0x98))(eff, 8, 1);
        static_cast<SP::cGameNounManager*>(SP::NounManager())->RemoveAllClassNouns(static_cast<EA::COM::ClassId>(0x36be27e));
        if (g15826ac != g15826b0)
            FUN_00d1c610((int)EA::Hash::FNV1_String16((wchar_t const*)g15826ac, 0x811c9dc5, 1), 1);
        void* cur = SP_GetGameTerrainCursor();
        ((VFnVp)VFN(cur, 0x58))(cur, &mMembers);
        ((VFnV)mpVftable0[0x4c / 4])(this);
        return;
    }
    if (guard != 0x1654c06) {
        ((VFnV)mpVftable0[0x4c / 4])(this);
        return;
    }
    if (mode == (void*)-1 || mode == (void*)0x2ccd1d2) {
        ((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25fe0();
    } else {
        mig_s00b99070::FUN_00b99670();
        FUN_00b99530(0, 0, 0);
        FUN_00ba1280();
    }
    if (mode != (void*)0x1654c01) {
        void* eff = SP::EffectsManager();
        ((VFnVii)VFN(eff, 0x98))(eff, 8, 0);
    }
    ((VFnV)mpVftable0[0x4c / 4])(this);
}

#include "eastl/string.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStreamStandIns.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
void operator delete[](void* p);                                        // 0x00f47380
bool EnsureDirectoryExists(const wchar_t* dir);                         // 0x00932ae0
EA::ResourceMan::Database* FUN_00685d40(const EA::ResourceMan::Key& key);   // 0x00685d40, the database a new record of this kind goes to
extern "C" char FUN_008ddb90(void* self, int a2, int a3, int a4, int a5);   // 0x008ddb90, writes one record
extern "C" void* FUN_006980e0(EA::IO::IStream* stream, unsigned* position) throw(...);      // 0x006980e0
extern "C" void* FUN_00698100(EA::IO::IStream* stream, unsigned* orientation) throw(...);   // 0x00698100
extern wchar_t gEmptyString16[];                                        // 0x01667bac
namespace EA { namespace IO {
bool WriteUint32(IStream* stream, const uint32_t* data, uint32_t count, int endian);   // 0x0093aa70
bool WriteUint16(IStream* stream, const uint16_t* data, uint32_t count, int endian);   // 0x0093a9d0
class MemoryStreamOps {
public:
    MemoryStreamOps(void* pData, void* nSize, int name);                // 0x0093c270
    void SetResize(int index, float value);                             // 0x0093bb40
    void* mWords[9];
};
} }
struct C_0093ba70 { int Get(); };                                       // 0x0093ba70, the stream's data
struct ScenarioString : eastl::basic_string<wchar_t> {
    ScenarioString() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ScenarioString(const wchar_t* s) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(s); }
    ~ScenarioString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
static __forceinline int ScenarioStringLength(const wchar_t* s)
{
    const wchar_t* end = s;
    while (*end)
        ++end;
    return (int)(end - s);
}
static __forceinline void SetScenarioString(eastl::basic_string<wchar_t>& to, const wchar_t* s) { to.assign(s, s + ScenarioStringLength(s)); }
static __forceinline void WriteValue(EA::IO::IStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }
static __forceinline void WriteValue(EA::IO::IStream* stream, uint16_t value) { EA::IO::WriteUint16(stream, &value, 1, 0); }
struct ScenarioStreamRef {
    EA::IO::IStream* mpObject;
    ScenarioStreamRef(EA::IO::IStream* stream) : mpObject(stream) { if (mpObject) mpObject->AddRef(); }
    ~ScenarioStreamRef() { if (mpObject) mpObject->Release(); }
    EA::IO::IStream* operator->() const { return mpObject; }
    operator EA::IO::IStream*() const { return mpObject; }
};
struct ScenarioPlace {};
inline void* operator new(unsigned int, void* place, ScenarioPlace) throw() { return place; }
static __forceinline EA::IO::IStream* NewMemoryStream()
{
    void* const memory = operator new[](sizeof(EA::IO::MemoryStreamOps), "App/Scenario/MemoryStream", 0, 0, 0, 0);
    return memory ? (EA::IO::IStream*)new (memory, ScenarioPlace()) EA::IO::MemoryStreamOps(0, 0, (int)"UTF/MemoryStream") : 0;
}
struct ScenarioSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual unsigned* GetPosition();                                    // +0x2c
    virtual unsigned* GetOrientation();                                 // +0x30
};
struct ScenarioMarker {
    char     pad000[0x34];
    ScenarioSpatial mSpatial;                                           // +0x34
    char     pad038[0x108 - 0x38];
    uint32_t mKey[3];                                                   // +0x108
    char     mData[0x88];                                               // +0x114
};
struct ScenarioMarkerVector {
    ScenarioMarker** mpBegin;
    ScenarioMarker** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct ScenarioMarkerList { void* mVtbl; ScenarioMarkerVector mMarkers; };
// @ 0x00d1cb00
// Writes every marker of the adventure to a record of the given name.
bool SaveScenario(const wchar_t* pName)
{
    EA::ResourceMan::Manager* const manager = SP::ResourceManager();
    if (!manager)
        return false;
    SetScenarioString(*(eastl::basic_string<wchar_t>*)&g15826ac, ScenarioString(pName).c_str());

    EA::ResourceMan::Key key;
    key.mInstance = 0;
    key.mType = 0;
    key.mGroup = 0;
    manager->GetKeyFromName(key, pName, 0x47b8300, 0x2412c19);
    EA::ResourceMan::Database* const database = FUN_00685d40(key);
    EnsureDirectoryExists(database->GetLocation());

    ScenarioMarkerVector& markers = ((ScenarioMarkerList*)((cGameNounManager_s00d1_cdf0*)SP::NounManager())->GetGameDataVector(
        (void*)&CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e))->mMarkers;
    const uint32_t count = markers.size();
    ScenarioStreamRef stream(NewMemoryStream());
    ((EA::IO::MemoryStreamOps*)stream.mpObject)->SetResize(1, 1.0f);
    ((EA::IO::MemoryStream_s0093_b9e0*)stream.mpObject)->SetSizeEx(count * 0xb0);
    WriteValue(stream, (uint32_t)3);
    WriteValue(stream, count);
    WriteValue(stream, (uint16_t)0x88);
    for (ScenarioMarker** it = markers.mpBegin, **end = markers.mpEnd; it != end; ++it) {
        ScenarioMarker* const marker = *it;
        ScenarioSpatial& spatial = marker->mSpatial;
        unsigned* const position = spatial.GetPosition();
        unsigned* const orientation = spatial.GetOrientation();
        FUN_006980e0(stream, position);
        FUN_00698100(stream, orientation);
        WriteValue(stream, marker->mKey[0]);
        WriteValue(stream, marker->mKey[1]);
        WriteValue(stream, marker->mKey[2]);
        stream->Write(marker->mData, sizeof(marker->mData));
    }
    ScenarioString fileName;
    fileName.sprintf(L"%ls.scn", pName);
    manager->SetKeyName(key, fileName.c_str());
    const bool written = ((bool (__cdecl*)(void*, int, int, int, int))FUN_008ddb90)(database, (int)&key, ((C_0093ba70*)stream.mpObject)->Get(), stream->GetSize(), 1);
    stream->Close();
    return written;
}

// ---- 0x00d1c610: reading an adventure's markers back
#include "SPGonzago/PlanetCallees.h"
namespace EA { namespace IO {
bool ReadInt32(IStream* stream, int32_t* data, uint32_t count, int endian);      // 0x0093a780
bool ReadUint16(IStream* stream, uint16_t* data, uint32_t count, int endian);    // 0x0093a700
bool ReadBool8(IStream* stream, bool* value);                                    // 0x0093ac80
} }
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } } // 0x008408d0
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern "C" int OpenRecordAsStream(int arg, int* pOut);                           // 0x00686490
extern "C" void EraseEntry(void* key);                                           // 0x006861d0
extern "C" void* FUN_00698140(EA::IO::IStream* a, int* b) throw(...);            // 0x00698140, reads a position
extern "C" void* FUN_00698160(EA::IO::IStream* a, int* b) throw(...);            // 0x00698160, reads an orientation
struct D_004c0410 { void FUN_004c0410(int a4); };                                // 0x004c0410, vector<bool>::resize
void FUN_00b99530(u8 bFilter, u32* pIDs, u32 count);                             // 0x00b99530
void __fastcall FUN_00bbc3f0(char* p);                                           // 0x00bbc3f0
namespace SP { void* GetActivePlanet(); }                                        // 0x01021260
extern const char* kSetCameraCommand;                                            // 0x015825dc
extern const char* kGameplayMarkerCommand;                                       // 0x015825e0
struct SetCameraCommand { SetCameraCommand(); uint32_t mData[4]; };              // 0x00d14480
struct GameplayMarkerCommand { uint32_t mData[0x14c / 4]; };
struct MarkerNoun {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* AsInterface(uint32_t id);                                      // +0x0c
};
struct LoadedMarker {
    char     mPad00[0x34];
    SP::cSpatialObject mSpatial;                                                 // +0x34
};
struct MarkerPlacement { int mPosition[3]; };
struct MarkerScriptParser {
    virtual void s00(); virtual void s04();
    virtual void Init();                                                         // +0x08
    virtual void s0c(); virtual void s10();
    virtual void AddCommand(const char* name, void* command);                    // +0x14
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void s38();
    virtual void Run(EA::IO::IStream* stream);                                   // +0x3c
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8();
    virtual void SetScope(void* scope);                                          // +0xbc
};
struct MarkerScriptCheats {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual struct MarkerScriptScope* GetParser();                               // +0x38
};
struct MarkerScriptScope {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual void sc0();
    virtual void* GetScope();                                                    // +0xc4
};
struct ActivePlanet { char mPad[0x134]; uint32_t mMarkerRecordID; };             // +0x134
struct MarkerBuffer {                                                            // eastl::fixed_vector<uint8_t, 0x88>
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    const char* mAllocatorName;
    int      mAllocatorFlags;
    void*    mpOverflow;                                                         // +0x14
    uint8_t  mBuffer[0x88];
    explicit MarkerBuffer(int size)
    {
        mpOverflow = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + sizeof(mBuffer);
        ((D_004c0410*)this)->FUN_004c0410(size);
    }
    ~MarkerBuffer()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
template <class T> static __forceinline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }

struct ScriptParserVtable { void* mSlots[0xbc / 4]; void (__thiscall* SetScope)(void* parser, void* scope); };
// @ 0x00d1c610
// Places the gameplay markers stored for a planet: from its binary record, or else by running its marker script.
extern "C" __declspec(noinline) bool FUN_00d1c610(uint32_t planetID, bool bSpawn)
{
    bool bLoaded = false;
    SP::ResourceManager();
    EA::ResourceMan::Key key;
    key.mInstance = planetID;
    key.mType = 0x47b8300;
    key.mGroup = 0x2412c19;
    EA::IO::IStream* stream = 0;

    const int record = OpenRecordAsStream((int)&key, (int*)&stream);
    if (record != -1) {
        int version = 0;
        EA::IO::ReadInt32(stream, &version, 1, 0);
        int count = 0;
        EA::IO::ReadInt32(stream, &count, 1, 0);
        uint16_t dataSize = 0;
        EA::IO::ReadUint16(stream, &dataSize, 1, 0);
        MarkerBuffer buffer(dataSize);
        const uint16_t copySize = MinOf<uint16_t>(dataSize, 0x88);
        for (uint32_t i = 0; i < (uint32_t)count; ++i) {
            SP::cGameNounManager* const nouns = SP::NounManager();
            MarkerNoun* const noun = (MarkerNoun*)nouns->CreateNoun((EA::COM::ClassId)0x36be27e);
            ScenarioMarker* const marker = noun ? (ScenarioMarker*)noun->AsInterface(0x36be278) : 0;
            int position[3];
            FUN_00698140(stream, position);
            int orientation[4];
            FUN_00698160(stream, orientation);
            SP::cSpatialObject& spatial = ((LoadedMarker*)marker)->mSpatial;
            spatial.SetPosition(*(const cSPVector3*)position);
            spatial.SetOrientation(*(const cSPQuaternion*)orientation);
            EA::IO::ReadInt32(stream, (int*)&marker->mKey[0], 1, 0);
            EA::IO::ReadInt32(stream, (int*)&marker->mKey[1], 1, 0);
            EA::IO::ReadInt32(stream, (int*)&marker->mKey[2], 1, 0);
            if (version == 2) {
                bool bUnused;
                EA::IO::ReadBool8(stream, &bUnused);
                int idCount = 0;
                EA::IO::ReadInt32(stream, &idCount, 1, 0);
                for (uint32_t j = 0; j < (uint32_t)idCount; ++j) {
                    int id = 0;
                    EA::IO::ReadInt32(stream, &id, 1, 0);
                }
            }
            stream->Read(buffer.mpBegin, dataSize);
            memcpy(marker->mData, buffer.mpBegin, copySize);
        }
        EraseEntry((void*)record);
        bLoaded = true;
    } else {
        key.mType = 0x3981db81;
        EA::IO::IStream* scriptStream = 0;
        const int script = OpenRecordAsStream((int)&key, (int*)&scriptStream);
        if (script != -1) {
            MarkerScriptParser* const parser = (MarkerScriptParser*)EA::ArgScript::CreateParser();
            parser->Init();
            parser->AddCommand(kSetCameraCommand, new ("App/cCommandSetCamera", 0, 0, 0, 0) SetCameraCommand);
            void* const command = operator new[](sizeof(GameplayMarkerCommand), "App/cCommandGameplayMarker", 0, 0, 0, 0);
            parser->AddCommand(kGameplayMarkerCommand, command ? ((cCommandGameplayMarker*)command)->Init() : 0);
            MarkerScriptCheats* const cheats = (MarkerScriptCheats*)SP::CheatManager();
            MarkerScriptScope* const scope = cheats->GetParser();
            const ScriptParserVtable* const& vtable = *(const ScriptParserVtable* const*)parser;
            vtable->SetScope(parser, scope->GetScope());
            parser->Run(scriptStream);
            EraseEntry((void*)script);
            bLoaded = true;
        }
    }

    if (bLoaded) {
        ActivePlanet* const planet = (ActivePlanet*)SP::GetActivePlanet();
        if (planet->mMarkerRecordID != key.mInstance) {
            planet->mMarkerRecordID = key.mInstance;
            ((cPlanet_s00c8_30f0*)planet)->FUN_00c71560(~8u);
            ((PlanetCls*)planet)->FUN_00c73310();
            ((PlanetCls*)planet)->FUN_00c73330();
            ((n00bb4f30::cStarManager*)SP::StarManager())->UpdateStarItemTarget((n00bb4f30::cStarItem*)planet, 0);
        }
        if (bSpawn) {
            uint32_t avatarID = 0x1be418e;
            FUN_00b99530(0, &avatarID, 1);
            FUN_00ba1280();
        }
        FUN_00bbc3f0((char*)SP::TerraformingManager());
        ((C101*)SP::GonzagoPhysics())->M_d7a0();
    }
    return bLoaded;
}

struct tNoun_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual bool IsDead() = 0;   // +0x2c
};
struct tMember_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c() = 0;
    virtual void v90() = 0;
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual void va0() = 0;
    virtual void va4() = 0;
    virtual void va8() = 0;
    virtual void vac() = 0;
    virtual void vb0() = 0;
    virtual void vb4() = 0;
    virtual void* Cast(uint32_t type) = 0;   // +0xb8
    virtual void AddRef() = 0;   // +0xbc
    virtual void Release() = 0;   // +0xc0
};
struct tMarker_00d1cdf0 : tNoun_00d1cdf0 { char mPad04[0x30]; };
struct tMarkerData_00d1cdf0 : tMarker_00d1cdf0, tMember_00d1cdf0 {};
struct tMemberPtr_00d1cdf0 {                         // AutoRefCount
    tMember_00d1cdf0* mpObject;
    __forceinline tMemberPtr_00d1cdf0(tMember_00d1cdf0* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline tMemberPtr_00d1cdf0(const tMemberPtr_00d1cdf0& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~tMemberPtr_00d1cdf0() { if (mpObject) mpObject->Release(); }
};
struct tMembers_00d1cdf0 {                           // eastl::vector<AutoRefCount, sp_vector_allocator>
    tMemberPtr_00d1cdf0* mpBegin;
    tMemberPtr_00d1cdf0* mpEnd;
    tMemberPtr_00d1cdf0* mpCapacity;
    __forceinline tMemberPtr_00d1cdf0* begin() { return mpBegin; }
    __forceinline tMemberPtr_00d1cdf0* end() { return mpEnd; }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void push_back(const tMemberPtr_00d1cdf0& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) tMemberPtr_00d1cdf0(value);
        else
            ((V_00bab900*)this)->f((IP_00bab900*)mpEnd, (const IP_00bab900&)value);
    }
    __forceinline tMemberPtr_00d1cdf0* erase(tMemberPtr_00d1cdf0* position)
    {
        if (position + 1 < mpEnd)
            FUN_00c83c90(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~tMemberPtr_00d1cdf0();
        return position;
    }
};
struct tMarkers_00d1cdf0 {
    tMarkerData_00d1cdf0** mpBegin;
    tMarkerData_00d1cdf0** mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct tRecord_00d1cdf0 { char mPad00[8]; EA::ResourceMan::Key mKey; };
struct tSphere_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual tRecord_00d1cdf0* GetRecord() = 0;   // +0x8
};
struct tInput_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void Update(int milliseconds, int unused) = 0;   // +0x8
};
struct tDisplay_00d1cdf0 {
    virtual void v00() = 0;
    virtual void Update(int unused) = 0;   // +0x4
};
#include "SP/cViewer.h"
struct tApp_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual SP::cViewer* GetViewer() = 0;   // +0x58
};
struct tView_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual cSPVector3 GetCursorPosition(int which) = 0;   // +0x44
};
struct tSystem_00d1cdf0 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void PreUpdate(int milliseconds) = 0;   // +0x2c
    virtual void PostUpdate(int milliseconds) = 0;   // +0x30
};
struct tMarkerList_00d1cdf0 { void* mpVftable; tMarkers_00d1cdf0 mMarkers; };
struct tTransform_00d1cdf0 {                         // cSPTransform, its default constructor inline
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    __forceinline tTransform_00d1cdf0() : mFlags(0), mModificationCount(0), mTranslation(g169dcac), mScale(1.0f) { mRotation.Assign(g169dd3c); }
};
static __forceinline bool Wanted_00d1cdf0(AutoRefVec& members, tMarkerData_00d1cdf0* key) { return key && !key->IsDead() && !FUN_00dc6640((PtrVec_s00dc6640*)&members, (Obj**)&key); }
static __forceinline bool Same_00d1cdf0(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

// @ 0x00d1cdf0
// Keeps the list of selectable markers in step with the game data, runs the editor's restart steps, moves the sun to the
// camera and updates the editor's strategies.
void SP::cGameEditModeStrategy::HandleSimulationUpdate(float seconds, float realSeconds)
{
    const int realMilliseconds = SseRoundToInt(realSeconds * 1000.0f);
    SseRoundToInt(seconds * 1000.0f);

    tMarkers_00d1cdf0& markers = ((tMarkerList_00d1cdf0*)((cGameNounManager_s00d1_cdf0*)SP::NounManager())->GetGameDataVector((void*)&CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e))->mMarkers;
    if (((tMembers_00d1cdf0&)mSelectableMembers).size() != markers.size()) {
        for (tMarkerData_00d1cdf0** it = markers.mpBegin, **end = markers.mpEnd; it != end; ++it) {
            tMarkerData_00d1cdf0* const marker = *it;
            if (Wanted_00d1cdf0(mSelectableMembers, marker))
                ((tMembers_00d1cdf0&)mSelectableMembers).push_back(tMemberPtr_00d1cdf0(marker));
        }
    }
    for (tMemberPtr_00d1cdf0* it = ((tMembers_00d1cdf0&)mSelectableMembers).begin(); it != ((tMembers_00d1cdf0&)mSelectableMembers).end();) {
        tNoun_00d1cdf0* const noun = it->mpObject ? (tNoun_00d1cdf0*)it->mpObject->Cast(0x17f243b) : 0;
        if (noun && !noun->IsDead())
            ++it;
        else
            it = ((tMembers_00d1cdf0&)mSelectableMembers).erase(it);
    }

    switch (gLevelEditorActive) {
    case 1:
        ((SpaceTool*)SP::GamePlantManager())->FUN_00b2ed10();
        ((SpaceTool*)SP::GamePlantManager())->FUN_00b2f140();
        ((cPlanetManager*)SP::FruitManager())->Unload(true);
        FUN_00b781d0(SP::ObstacleManager());
        gLevelEditorActive = 2;
        break;
    case 2:
        gLevelEditorActive = 3;
        break;
    case 3: {
        cGameEditInputStrategy* const input = (cGameEditInputStrategy*)mpInputStrategy;
        SP::cPlanetModel* const model = (SP::cPlanetModel*)SP_PlanetModel();
        void* const terrain = model->mpISphere;
        if (input && terrain) {
            const EA::ResourceMan::Key& planet = ((tSphere_00d1cdf0*)terrain)->GetRecord()->mKey;
            if (planet.mType)
                ((::cGameEditInputStrategy*)input)->SetPlanet((const cVec3i*)&planet);
        }
        ((SpaceTool*)SP::GamePlantManager())->FUN_00b2ec80(0);
        ((SpaceTool*)SP::GamePlantManager())->FUN_00b2f350(GetCurrentGameModeAlt());
        ((PaintMgr*)SP::FruitManager())->LoadGameModeProperties(SP::GetCurrentGameMode());
        ((BeamMgr2*)SP::FruitManager())->Init();
        SP::ObstacleManager()->Destroy();
        gLevelEditorActive = 0;
        SetupPlanetSpots(GetCurrentGameModeAlt(), true);
        break;
    }
    }

    cTimeOfDay* const timeOfDay = (cTimeOfDay*)Instance();
    if (timeOfDay && ((PlanetModel_s00b7_ec40*)SP_PlanetModel())->GetIsPlanetLoaded()) {
        tTransform_00d1cdf0 transform;
        ((tApp_00d1cdf0*)SP::App())->GetViewer()->GetTransform((cSPTransform*)&transform);
        const cSPVector3 position = transform.mTranslation;
        static cSPVector3 sLastPosition = g169dcac;
        if (!Same_00d1cdf0(position, g169dcac) && !Same_00d1cdf0(position, sLastPosition)) {
            sLastPosition = position;
            const float length = *(float*)((char*)Instance() + 0x24);
            timeOfDay->FUN_00bc2f00(length * SseClamp(0.5f, 0.0f, 1.0f), (void*)&position);
        }
    }

    const cSPVector3 cursor = ((tView_00d1cdf0*)SP::GameViewManager())->GetCursorPosition(1);
    ((tMarkArea_00b76d20)&FUN_00b76d20)(SP::ObstacleManager(), (float*)&cursor, 1.0f, 7, 0, 1);
    ((tSystem_00d1cdf0*)SP::GonzagoSystem())->PreUpdate(realMilliseconds);
    ((tDisplay_00d1cdf0*)mpDisplayStrategy)->Update(0);
    ((tInput_00d1cdf0*)mpInputStrategy)->Update(realMilliseconds, 0);
    ((tSystem_00d1cdf0*)SP::GonzagoSystem())->PostUpdate(realMilliseconds);
    ((tUpdateVisibility_00b5e9a0)&UpdateWorldVisibility)(SP::GonzagoSystem(), realMilliseconds);
}

// The scenario message's contents, as far as this strategy reads them.
struct cScenarioPlanetMessage {
    u32 mPad00[2];
    u32 mPlanetType;                                                  // +0x08
    u32 mPad0c;
    u32 mPlanetGroup;                                                 // +0x10
    u32 mPad14;
    u32 mPlanetInstance;                                              // +0x18
};
class IPlanetGeneratorView {
public:
    VS4(a)
    virtual void GenerateTerrain(const EA::ResourceMan::Key* pKey, u32 type, u32 group);   // +0x10
    VS1(b0)
    virtual void PreparePlanet(const EA::ResourceMan::Key* pKey);     // +0x18
};
class IAppModeView {
public:
    VS4(a)
    VS4(b)
    VS1(c0) VS1(c1)
    virtual void SetGameMode(u32 modeID);                             // +0x28
};
class ITerrainSphereView {
public:
    VS4(a) VS4(b) VS4(c) VS4(d) VS4(e) VS4(f) VS4(g) VS4(h)
    VS1(i0) VS1(i1) VS1(i2)
    virtual bool AddToRenderer(void* pRenderer);                      // +0x8c, 0x00f9fef0 (its own definition returns nothing)
};
struct cGameModeManagerView {
    u8  mPad00[0x24];
    u32 mPreviousModeID;                                              // +0x24
};
struct cSpeciesProfileView {
    u8 mPad000[0x504];
    EA::ResourceMan::Key mSpeciesKey;                                 // +0x504
};
// eastl::fixed_vector of the species manager's profiles
struct cSpeciesProfileList {
    cSpeciesProfileView** mpBegin;
    cSpeciesProfileView** mpEnd;
    cSpeciesProfileView** mpCapacity;
    u32 mAllocator[2];
    u32 mOverflowTag;                                                 // 0: the elements are in mBuffer
    cSpeciesProfileView* mBuffer[256];

    explicit cSpeciesProfileList(u32 count)
    {
        void* const value = 0;
        mOverflowTag = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mBuffer + 256;
        ((vp_e770::VectorPtr*)this)->DoInsertValues((void**)mpEnd, count, value);
    }
    ~cSpeciesProfileList()
    {
        if (mpBegin && ((u32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
static __forceinline void RebindPlanet(const EA::ResourceMan::Key& key)
{
    ((cPlanetModel_s00b8_d190*)SP_PlanetModel())->FUN_00b8d8a0((unsigned int)&key, false, 1);
    ITerrainSphereView* const pSphere = (ITerrainSphereView*)((SP::cPlanetModel*)SP_PlanetModel())->mpISphere;
    // Either way the editor starts at step 1; retail merged the two stores.
    const bool bAdded = pSphere->AddToRenderer(Renderer_0067dd50());
    if (bAdded)
        gLevelEditorActive = 1;
    else
        gLevelEditorActive = 1;
}

// @ 0x00d1d2e0
// Shows the planet the message names, reloads the last scenario on it and makes sure there is an avatar species.
bool SP::cGameEditModeStrategy::HandleMessage(unsigned int messageID, void* pData)
{
    if (messageID == 0x3d7106a) {
        const cScenarioPlanetMessage* const pMessage = (const cScenarioPlanetMessage*)pData;
        EA::ResourceMan::Key key;
        const u32 planetGroup = pMessage->mPlanetGroup;
        key.mGroup = planetGroup & 0xe0ffffff;
        key.mInstance = pMessage->mPlanetInstance;
        key.mType = 0x11989b7;
        const u32 planetType = pMessage->mPlanetType;
        ((IPlanetGeneratorView*)PlanetGenerator())->PreparePlanet(&key);
        key.mType = 0xb1b104;
        ((IPlanetGeneratorView*)PlanetGenerator())->GenerateTerrain(&key, planetType, planetGroup);
        ((IAppModeView*)SP::App())->SetGameMode(0x1654c06);
        ((cGameModeManagerView*)SP::GameModeManager())->mPreviousModeID = 0x1654c01;
        RebindPlanet(key);

        bool bSamePlanet = false;
        if (g15826ac != g15826b0) {
            FUN_00d1c610((int)EA::Hash::FNV1_String16((wchar_t const*)g15826ac, 0x811c9dc5, 1), 1);
            const EA::ResourceMan::Key& planetKey = ((SP::cPlanetModel*)SP_PlanetModel())->GetPlanetKey();
            bSamePlanet = planetKey.mInstance == key.mInstance && planetKey.mType == key.mType && planetKey.mGroup == key.mGroup;
        }
        if (!bSamePlanet)
            RebindPlanet(key);

        SP::cSPEditorSpeciesManager_s004d_f2d0* const pSpeciesManager = (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();
        if (!pSpeciesManager->GetAvatarProfile()) {
            cSpeciesProfileList profiles(1);
            if (pSpeciesManager->GetMatchingCreatureKeys((SP::ProfileVector&)profiles, 0xdada0591, 1, 0, false))
                pSpeciesManager->SetAvatarSpecies(profiles.mpBegin[0]->mSpeciesKey);
        }
    }
    return false;
}

// globals this file uses, with the values the game starts with
f32 g_HK_REAL_ZERO = 0.0f;  // 0x01485378
u32 g1582738 = 0x3d7106au;  // 0x01582738
