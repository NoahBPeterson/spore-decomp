// src/game/SPGonzago/SPGameEditModeStrategy.cpp -- migrated from slice(s) s00d1afe0, s00b930c0, s00d1cdf0, s00d1c010 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameEditModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebc58[];

void operator delete(void* p);         // 0x00f47380
void operator delete[](void* p);       // 0x00f47380
#include "game/types.h"
#include "SP/cGameEditInputStrategy.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "sse_helpers.h"
#include "SP/SpeciesManagerTypes.h"
#include "SP/EastlStandIns.h"
#include "SP/cPlanetModel.h"
#include "SP/cGameData.h"
#include "SP/cRotationRing.h"
#include "SP/cObstacleManager.h"
#include "cSPUILayout.h"
#include "SP/cSpatialObject.h"
#include <stdlib.h>
#include "EA/DateTime/DateTime.h"
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "rw/math/vpu/Quaternion.h"
using rw::math::vpu::Quaternion;
#include "EA/UTFWin/IWindow.h"
using EA::UTFWin::IWindow;

// unnamed retail callees and globals (address in the comment)
extern "C" void  *GameInputManager();                                   // 0x00b3d250
extern "C" void  *GameTimeManager();                                    // 0x00b3d380
extern "C" void  *EA_Messaging_GetServer();                             // 0x00883860
extern "C" void  *PlanetModel();                                        // 0x00b3d350
extern "C" void  *MessageServer();                                      // 0x0067dcc0
extern "C" void  *GetGameTerrainCursor();                               // 0x00b30d70
extern "C" void   __fastcall FUN_00b8c0f0(void*);                       // 0x00b8c0f0
extern void* g_sInstance;              // 0x0169dca8

// ---- items of slice s00d1c010 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  *EffectsManagerPtr();                                  // 0x0067ddd0
extern "C" void  *NounManager();                                        // 0x00b3d300
extern "C" void   __fastcall FUN_00ac6960(void*);                       // 0x00ac6960
extern "C" void   __fastcall FUN_00ac4570(void*, void*, void*);         // 0x00ac4570 (self,a,b)
extern "C" void   FUN_00b99670();                                       // 0x00b99670
extern "C" void   FUN_00b99530(int, int, int);                          // 0x00b99530
extern "C" void   FUN_00ba1280();                                       // 0x00ba1280
extern void* g169dd28;                 // 0x0169dd28 (SpVector<cCurvePoint> begin)
extern void* g169dd2c;                 // 0x0169dd2c
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;
#define VFN(p, byteOff)  (((void**)(*(void**)(p)))[(byteOff) / 4])
extern "C" void   EA_Messaging_RemoveHandler(void*, void*, void*, u32, u32);//0x00571db0
extern "C" u8     GetPropertyAsKey(void*, u32, void*);                  // 0x006a1250
extern "C" void  *operator_new(u32, const char*, int, int, int, int);   // 0x00f473a0
extern "C" void  *FUN_00b3d290(const char*, void*, void*, void*, f32, f32);//0x00b3d290
extern "C" u32    FNV1_String16(const u16*, u32, int);                  // 0x00932f30
extern "C" u8     FUN_00d1c610(int, int);                               // 0x00d1c610
extern u8 vtbl_1477530;   // 0x01477530
extern u8 vtbl_13eb384;   // 0x013eb384
extern u8 vtbl_1479f20;   // 0x01479f20
extern u8 vtbl_1479f10;   // 0x01479f10
extern u8 vtbl_1479ec0;   // 0x01479ec0
extern u8 vtbl_1479eb8;   // 0x01479eb8
extern u8 vtbl_13eb394;   // 0x013eb394
extern u8 vtbl_13eb938;   // 0x013eb938
extern u32   g1582738;                 // 0x01582738 (message id array[0])
extern u16*  g15826ac;                 // 0x015826ac (sLastLoadedScenario begin)
extern u16*  g15826b0;                 // 0x015826b0 (sLastLoadedScenario end)
extern u32   g169dd74;                 // 0x0169dd74
extern u32   g169dd70;                 // 0x0169dd70
extern f32   g169dcac;                 // 0x0169dcac
extern f32   g169dcb0;                 // 0x0169dcb0
extern f32   g169dcb4;                 // 0x0169dcb4
extern f32   g169dd64;                 // 0x0169dd64
extern f32   g169dd68;                 // 0x0169dd68
extern f32   g169dd6c;                 // 0x0169dd6c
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
    void    dtorRaw();                 // 0x00ad92d0
    void*   erase(void* first, void* last); // 0x00b48e40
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
    Msg5*  ctorRaw(int arg);           // 0x00421c80
};
struct cGameNounManager_s00d1_c010 {
    void** mpVftable;                  // +0x00
    void   RemoveNounsOfType(int type);// 0x00b22650
    void   FUN_00b25fe0();             // 0x00b25fe0
};
struct cGameTimeManager {
    void** mpVftable;                  // +0x00
    void   DecPauseGate(u32 id);       // 0x00b32250
};
namespace SP {
struct cGonzagoSubsystem_s00d1_c010 {
    void** mpVftable0;                 // +0x00
    void** mpVftable4;                 // +0x04
    u8     mPad08[0x14];               // +0x08 .. +0x1b
    void   ctorRaw();                  // 0x00b5b960
    void   dtorRaw();                  // 0x00b5b9a0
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
    void FUN_00d1c0a0(f32 a, f32 b, int c);                   // 0x00d1c0a0
    void FUN_00d1c0d0(int a, f32 b, f32 c, int d);            // 0x00d1c0d0
    bool OnKeyUp(unsigned key, unsigned state);                                           // 0x00d1c090
    u8   Init(int unused);                                    // 0x00d1c100
    u8   FUN_00d1c2e0(int key, int state);                    // 0x00d1c2e0
    u8   FUN_00d1c400(int a, f32 b, f32 c, int d);            // 0x00d1c400
    u8   Shutdown();                                          // 0x00d1c5d0
    u32  SaveScenario();                                      // 0x00d1cb00
};
}
namespace SP {
struct cGameEditModeStrategyGz {
    void**      mpVftable0;            // +0x00  cIGonzagoSubsystem
    void**      mpVftable4;            // +0x04  RefCountTemplate
    u8          mPad08[0x30];          // +0x08 .. +0x37
    AutoRefVec  mMembers;              // +0x38  (== object+0x40)
    void FUN_00d1c560(int guard, int mode);   // 0x00d1c560
    void FUN_00d1c9e0(int guard, void* mode); // 0x00d1c9e0
};
}
// ---- items of slice s00d1c010 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d1cdf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
typedef void   (__thiscall *VFn0) (void*);
typedef void*  (__thiscall *VFnR) (void*);
typedef void   (__thiscall *VFn1) (void*, void*);
typedef void*  (__thiscall *VFnR1)(void*, void*);
typedef void   (__thiscall *VFn2) (void*, void*, void*);
typedef void   (__thiscall *VFn3) (void*, void*, void*, void*);
typedef void   (__thiscall *VFnInt)(void*, int);
typedef void   (__thiscall *VFnIntInt)(void*, int, int);
typedef bool   (__thiscall *VFnB) (void*);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
extern uint  gEditState_169dca4; // 0x0169dca4
extern const float kHalf;        // 0x01471064
extern void FUN_00cd7d10();      // 0x00cd7d10
extern void FUN_00d3d420();      // 0x00d3d420
extern void FUN_00ace070();      // 0x00ace070
extern void FUN_00b1e500();      // 0x00b1e500
extern void* FUN_00b3d230(void);                 // 0x00b3d230
extern void* FUN_00b3d240(void);                 // 0x00b3d240
extern void* FUN_00b3d320(void);                 // 0x00b3d320
extern cObstacleManager* FUN_00b3d3c0(void);     // 0x00b3d3c0
extern void* SP_PlanetModel(void);               // 0x00b3d350
extern void* SP_App(void);                       // 0x0067dd10
extern void* FUN_0067dd50(void);                 // 0x0067dd50
extern void* FUN_00f48a80(void);                 // 0x00f48a80
extern void* FUN_00401090(void);                 // 0x00401090
extern unsigned FUN_00b5b820(void);              // 0x00b5b820
extern unsigned SP_GetCurrentGameMode(void);     // 0x00b5b800
extern void  SetupPlanetSpots(unsigned, bool);   // 0x00ba0770
extern bool  FUN_00dc6640(void* vec, void* pItem);                // 0x00dc6640
extern void  FUN_00c83c90(void* first, void* last, void* dest);   // 0x00c83c90
extern float g169dd78;                           // 0x0169dd78
extern float g169dd7c;                           // 0x0169dd7c
extern float g169dd80;                           // 0x0169dd80
extern uint  gCachedFlag_169dd84;                // 0x0169dd84
struct SceneMessage_s00d1_d2e0 {      // message 0x3d7106a
    u8   mPad00[0x08];
    u32  mField08;                    // +0x08
    u8   mPad0c[0x04];
    u32  mGroup10;                    // +0x10
    u8   mPad14[0x04];
    u32  mInstance18;                 // +0x18
};
struct ProfPtrVec_s00d1_d2e0 : vp_e770::VectorPtr {      // fixed_vector<cSpeciesProfile*, 256>, laid out like SP::ProfileVector
    u32   mField10;                   // +0x10
    u32   mField14;                   // +0x14
    void* mBuffer[256];               // +0x18
};
struct cPlanetModel_s00d1_d2e0 {      // 0x00b3d350
    u8    mPad00[0x24];
    void* mpInner24;                  // +0x24
    bool  FUN_00b8d8a0(const EA::ResourceMan::Key* key, bool b, u32 n);   // 0x00b8d8a0
    const EA::ResourceMan::Key& GetPlanetKey();                           // 0x00b7e380
    bool  FUN_00b7ec40();                                                 // 0x00b7ec40
};
static cPlanetModel_s00d1_d2e0* PlanetModelD2e0() { return (cPlanetModel_s00d1_d2e0*)SP_PlanetModel(); }
struct PlanetInfo_s00d1_cdf0 {
    u8   mPad00[0x08];
    EA::ResourceMan::Key mKey;        // +0x08
};
struct NounMgr_s00d1_cdf0 {           // 0x00b3d300
    void* GetGameDataVector(void* create, void* destroy, void* add, void* test, u32 type);   // 0x00b21340 ret 0x14
};
extern "C" NounMgr_s00d1_cdf0* NounManagerCdf0();            // 0x00b3d300
struct SelectionVec_s00d1_cdf0 {
    void** mpBegin;               // +0x00
    void** mpEnd;                 // +0x04
    void** mpCap;                 // +0x08
    void  FUN_00bab900(void** pos, void** pItem);             // 0x00bab900 ret 8
};
struct BeamMgrA_s00d1_cdf0 {          // 0x00b3d3b0
    void FUN_00b2ec80(void* p);       // 0x00b2ec80
    void FUN_00b2ed10();              // 0x00b2ed10
    void FUN_00b2f140();              // 0x00b2f140
    void FUN_00b2f350(void* p);       // 0x00b2f350
};
extern BeamMgrA_s00d1_cdf0* FUN_00b3d3b0(void);              // 0x00b3d3b0
struct MgrB_s00d1_cdf0 {              // 0x00b3d440
    void Unload(bool b);              // 0x00b0c190
    void FUN_00b01db0(unsigned mode); // 0x00b01db0
    void FUN_00b0b150();              // 0x00b0b150
};
extern MgrB_s00d1_cdf0* FUN_00b3d440(void);                  // 0x00b3d440
struct cTimeOfDay_s00d1_cdf0 {        // 0x00bc30b0
    u8    mPad00[0x24];
    float mField24;                   // +0x24
    void  FUN_00bc2f00(float f, float* pDir);                 // 0x00bc2f00
};
extern cTimeOfDay_s00d1_cdf0* FUN_00bc30b0(void);            // 0x00bc30b0
struct Matrix3_s00d1_cdf0 {
    float m[9];
    Matrix3_s00d1_cdf0& Assign(const Matrix3_s00d1_cdf0& o);  // 0x0041cb40
};
extern Matrix3_s00d1_cdf0 g169dd3c;                          // 0x0169dd3c
struct SunQuery_s00d1_cdf0 {
    u16   mKind;                      // +0x00
    u16   mFlags;                     // +0x02
    float mDir[3];                    // +0x04
    float mWeight;                    // +0x10
    Matrix3_s00d1_cdf0 mMatrix;       // +0x14
};
struct ObMgrExtra_s00d1_cdf0 {
    void FUN_00b781d0();              // 0x00b781d0
    void FUN_00b76d20(float* pDir, float f, int a, int b, int c);   // 0x00b76d20
};
struct SunDirty_s00d1_cdf0 {
    void UpdateWorldVisibility(int ms);   // 0x00b5e9a0
};
struct SunTarget_s00d1_cdf0 {
    void FUN_007c40f0();              // 0x007c40f0
};
struct cGameEditModeStrategy_s00d1_cdf0 {
    u8    mPad_00[0x24];
    void* mp_24;                  // +0x24  input strategy
    void* mp_28;                  // +0x28
    u8    mPad_2c[0x14];
    SelectionVec_s00d1_cdf0 mSelected40;   // +0x40
    void HandleSimulationUpdate(float dt, float dtGame);       // 0x00d1cdf0
};
// ---- items of slice s00d1cdf0 end

// ---- items of slice s00b930c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier();
extern "C" void* SP_NounManager();                              // 0x00b3d300
extern "C" char  FUN_00b931c0(void* self, int type, int id);     // 0x00b931c0
#pragma intrinsic(_ReadWriteBarrier)
struct NounManagerStub {
    void FUN_00b225d0_RemoveNoun(int noun);                             // 0x00b225d0
    int  FUN_00b21000(int type, int id);                               // 0x00b21000
    int  FUN_00b23650(int type, int id, void* o1, void* o2, void* o3);  // 0x00b23650
};
struct AutoRefCountStub{ void Assign(int p); };                          // 0x00b5f950
typedef void (__thiscall *TCV)(void*);                                   // ret 0
typedef void (__thiscall *TCV_ppp)(void*, void*, void*, void*);          // ret 0xc, all pointers
// ---- items of slice s00b930c0 end

// ---- items of slice s00d1afe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int gLevelEditorActive;           // 0x0169dca4
void* operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line); // 0x00f473a0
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
};
class cTerrainCameraController {
public:
    uint8_t mData[0x384];
    uint32_t mMode;                                                // +0x384
    void SetMode(uint32_t mode);                                  // 0x00b11870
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
    void Activate(uint32_t id);                             // 0x00b32220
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
    cGameEditInputStrategy* ConstructFields();                                          // 0x00d1bb60
    void DestroyFields();                                                               // 0x00d1bcc0
    void MarkEditorActive();                                                            // 0x00d1bf10
    bool ActivateEditor();                                                              // 0x00d1bf20

    static cCommandGameplayMarker* RotateObject(SelectedRef* pSelected);                // 0x00d15330
};
// ---- items of slice s00d1afe0 end

// @ 0x00b931c0
extern "C" char FUN_00b931c0(void* selfp, int type, int id)
{
    int* self = (int*)selfp;
    if (self == 0)
        return 0;

    int nm = (int)SP_NounManager();
    int* slot = (int*)((char*)self + 0x1a4);
    if (*slot != 0) {
        ((NounManagerStub*)(void*)nm)->FUN_00b225d0_RemoveNoun(*slot);
        int* p = (int*)*slot;
        if (p != 0) {
            *slot = 0;
            ((TCV)(*(void***)p)[1])((void*)p);
        }
    }

    int i = id;
    if (i == -1)
        i = *(int*)((char*)self + 0x110);
    int t = type;
    if (t == -1)
        t = *(int*)((char*)self + 0x10c);

    if (t == 0 || i == 0)
        return 0;

    char* s = (char*)self;
    if (t == 0x36be27e) {
        int r = ((NounManagerStub*)(void*)nm)->FUN_00b21000(t, i);
        if (r != 0) {
            ((TCV_ppp)(*(void***)self)[0x24 / 4])((void*)self, (void*)r,
                                                  s + 0x114, s + 0x1a8);
        }
    } else {
        int r = ((NounManagerStub*)(void*)nm)->FUN_00b23650(
                    t, i, s + 0x114, s + 0x1a8, s + 0x1b4);
        ((AutoRefCountStub*)(void*)slot)->Assign(r);
        if (r == 0)
            *(u8*)(s + 0x1c4) = 1;
    }
    return 1;
}

// @ 0x00d1bf10
void cGameEditInputStrategy::MarkEditorActive()
{
    gLevelEditorActive = 1;
}

// 0x00d1bf20: not byte-exact; the byte-exact version is the lifted one in match/slices/s00d1bf20/s00d1bf20.cpp
bool cGameEditInputStrategy::ActivateEditor()
{
    IEditorMode* mode = GetEditorMode(0xebb801);
    mode->Open();

    cTerrainCameraController* camera = GetTerrainCamera();
    camera->SetMode(0x5c1c6351);
    camera->mMode = 0x3e9;

    if (mpEditorMode24 == 0) {
        void* mem = operator new[](0x118, (const char*)0x1479e94, 0, 0, 0, 0);
        cGameEditInputStrategy* object = mem
            ? ((cGameEditInputStrategy*)mem)->ConstructFields()
            : 0;
        mpEditorMode24 = (IObject*)object;
        if (object) {
            ((IEditorMode*)object)->v04();
            ((IEditorMode*)object)->v10();
        }
    }

    IEditorUI* ui = GetEditorUI();
    ui->ShowPanel(0x1479e78, 0, 1);
    ui->SetPanel(0x1479e60);

    if (mpEditorAux28 == 0) {
        void* mem = operator new[](0x38, (const char*)0x1479e3c, 0, 0, 0, 0);
        if (mem)
            ConstructEditorAux(mem);
        mpEditorAux28 = (IObject*)mem;
    }

    GetEditorController()->Activate(0x4bf38a7);
    return true;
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
    cGameTimeManager* time = (cGameTimeManager*)GameTimeManager();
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
    InputManagerVt_s00d1_c090* m = (InputManagerVt_s00d1_c090*)GameInputManager();
    return m->OnKeyUp(key, state);
}

// @ 0x00d1c0a0
void SP::cGameEditModeStrategy::FUN_00d1c0a0(f32 a, f32 b, int c)
{
    void* m = GameInputManager();
    ((VFnVFFi)VFN(m, 0x5c))(m, a, b, c);
}

// @ 0x00d1c0d0
void SP::cGameEditModeStrategy::FUN_00d1c0d0(int a, f32 b, f32 c, int d)
{
    void* m = GameInputManager();
    ((VFnViFFi)VFN(m, 0x60))(m, a, b, c, d);
}

// @ 0x00d1c100
u8 SP::cGameEditModeStrategy::Init(int unused)
{
    void* server = EA_Messaging_GetServer();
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
    *(void** volatile*)&mpVftable4 = (void**)&vtbl_13eb384;
    mBase.ctorRaw();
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
    mSelectableMembers.dtorRaw();
    void* server = mpServer;
    if (server != 0) {
        mpServer = 0;
        EA_Messaging_RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
    }
    mBase.dtorRaw();
    mpVftable4 = (void**)&vtbl_13eb394;
    mpVftable0 = (void**)&vtbl_13eb938;
}

// @ 0x00d1c2e0
u8 SP::cGameEditModeStrategy::FUN_00d1c2e0(int key, int state)
{
    if (state == 1 && key == 0x45) {
        cPlanetModel_s00d1_c010* model = (cPlanetModel_s00d1_c010*)PlanetModel();
        i32* p = (i32*)model->mField24;
        if (p != 0) {
            i32* r = (i32*)((VFnVI)VFN(p, 8))(p);
            if (r != 0)
                ((VFnV)VFN(r, 0))(r);
            i32 local[3];
            local[0] = 0;
            local[1] = 0;
            local[2] = 0;
            u8 ok = GetPropertyAsKey(r, 0x3d03f84, local);
            if (ok) {
                Msg5* alloc = (Msg5*)operator_new(0x40, (const char*)g_13ebc58, 0, 0, 0, 0);
                Msg5* msg = (alloc != 0) ? alloc->ctorRaw(0) : (Msg5*)0;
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
    void* m = GameInputManager();
    return (u8)((VFnVii_i)VFN(m, 0x4c))(m, key, state);
}

// @ 0x00d1c400
u8 SP::cGameEditModeStrategy::FUN_00d1c400(int a, f32 b, f32 c, int d)
{
    if ((g169dd74 & 1) == 0)
        g169dd74 |= 1;
    void* mgr = FUN_00b3d240();
    f32 vx = g169dcac;
    f32 vy = g169dcb0;
    f32 vz = g169dcb4;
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
            FUN_00ac4570(g169dd28, g169dd2c, 0);
            FUN_00b3d290((const char*)0x1565b54, &g169dd64, out, &g169dd28, 0.0f, 1.0f);
            FUN_00ac6960(0);
        }
        g169dd70 = (g169dd70 + 1) & 0x80000001;
        return 1;
    }
    void* m = GameInputManager();
    u32 r = ((VFnV4_i)VFN(m, 0x54))(m, a, (int)out[1], (int)out[2], d);
    return (u8)r;
}

// @ 0x00d1c560
void SP::cGameEditModeStrategyGz::FUN_00d1c560(int guard, int mode)
{
    if (((VFnVI)mpVftable0[0x1c / 4])(this) != mode) {
        ((VFnVi)mpVftable0[0x40 / 4])(this, mode);
        if (guard == 0x1654c06) {
            void* cur = GetGameTerrainCursor();
            ((VFnVi)VFN(cur, 0x58))(cur, 0);
            mMembers.erase(mMembers.mpBegin, mMembers.mpEnd);
            if (mode == -1 || mode == 0x2ccd1d2) {
                void* pm = PlanetModel();
                FUN_00b8c0f0(pm);
            }
        }
        ((VFnV)mpVftable0[0x48 / 4])(this);
    }
}

// @ 0x00d1c5d0
u8 SP::cGameEditModeStrategy::Shutdown()
{
    mSelectableMembers.erase(mSelectableMembers.mpBegin, mSelectableMembers.mpEnd);
    void* server = mpServer;
    if (server != 0) {
        mpServer = 0;
        EA_Messaging_RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
    }
    return 1;
}

// @ 0x00d1c610
extern "C" u8 FUN_00d1c610(int hash, int flag)
{
    (void)hash;
    (void)flag;
    return 0;
}

// @ 0x00d1c9e0
void SP::cGameEditModeStrategyGz::FUN_00d1c9e0(int guard, void* mode)
{
    if (((VFnVp_r)mpVftable0[0x20 / 4])(this) == mode)
        return;
    ((VFnVp)mpVftable0[0x44 / 4])(this, mode);
    if (mode == (void*)0x1654c06) {
        void* eff = EffectsManagerPtr();
        ((VFnVii)VFN(eff, 0x98))(eff, 8, 1);
        ((cGameNounManager_s00d1_c010*)NounManager())->RemoveNounsOfType(0x36be27e);
        if (g15826ac != g15826b0)
            FUN_00d1c610((int)FNV1_String16(g15826ac, 0x811c9dc5, 1), 1);
        void* cur = GetGameTerrainCursor();
        ((VFnVp)VFN(cur, 0x58))(cur, &mMembers);
        ((VFnV)mpVftable0[0x4c / 4])(this);
        return;
    }
    if (guard != 0x1654c06) {
        ((VFnV)mpVftable0[0x4c / 4])(this);
        return;
    }
    if (mode == (void*)-1 || mode == (void*)0x2ccd1d2) {
        ((cGameNounManager_s00d1_c010*)NounManager())->FUN_00b25fe0();
    } else {
        FUN_00b99670();
        FUN_00b99530(0, 0, 0);
        FUN_00ba1280();
    }
    if (mode != (void*)0x1654c01) {
        void* eff = EffectsManagerPtr();
        ((VFnVii)((void**)eff)[0x98 / 4])(eff, 8, 0);
    }
    ((VFnV)mpVftable0[0x4c / 4])(this);
}

// @ 0x00d1cb00
u32 SP::cGameEditModeStrategy::SaveScenario()
{
    return 0;
}

// @ 0x00d1cdf0
void cGameEditModeStrategy_s00d1_cdf0::HandleSimulationUpdate(float dt, float dtGame)
{
    int ms = SseRoundToInt(dtGame * 1000.0f);
    int msUnused = SseRoundToInt(dt * 1000.0f);
    (void)msUnused;

    NounMgr_s00d1_cdf0* nounMgr = NounManagerCdf0();                      // 0x00b3d300
    void* list = nounMgr->GetGameDataVector((void*)FUN_00cd7d10, (void*)FUN_00d3d420,
                                                      (void*)FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e);
    void** begin = *(void***)((char*)list + 4);
    void** end   = *(void***)((char*)list + 8);
    SelectionVec_s00d1_cdf0* vec = &mSelected40;
    if ((((char*)vec->mpEnd - (char*)vec->mpBegin) ^ ((char*)end - (char*)begin)) & ~3u) {
        for (void** it = begin; it != end; ++it) {
            void* obj = *it;
            if (obj && !((VFnB)VSLOT(obj, 0x2c))(obj)
                && !FUN_00dc6640(vec, &obj)) {
                void* sp = (void*)((char*)obj + 0x34);
                if (sp) (*(VFn0)VSLOT(sp, 0xbc))(sp);
                void** e = vec->mpEnd;
                if (e < vec->mpCap) {
                    vec->mpEnd = e + 1;
                    if (e) {
                        *e = sp;
                        if (sp) (*(VFn0)VSLOT(sp, 0xbc))(sp);
                    }
                } else {
                    vec->FUN_00bab900(e, &sp);
                }
                if (sp) (*(VFn0)VSLOT(sp, 0xc0))(sp);
            }
        }
    }
    void** it = vec->mpBegin;
    if (it != vec->mpEnd) {
        void** nx = it + 1;
        do {
            void* o = *it;
            void* t = 0;
            if (o) t = (void*)(*(VFnR1)VSLOT(o, 0xb8))(o, (void*)0x17f243b);
            if (!o || !t || ((VFnB)VSLOT(t, 0x2c))(t)) {
                if (nx < vec->mpEnd) FUN_00c83c90(nx, vec->mpEnd, it);
                vec->mpEnd = (void**)((char*)vec->mpEnd - 4);
                void* last = *vec->mpEnd;
                if (last) (*(VFn0)VSLOT(last, 0xc0))(last);
            } else {
                ++it; ++nx;
            }
        } while (it != vec->mpEnd);
    }
    if (gEditState_169dca4 == 1) {
        FUN_00b3d3b0()->FUN_00b2ed10();
        FUN_00b3d3b0()->FUN_00b2f140();
        FUN_00b3d440()->Unload(true);
        ((ObMgrExtra_s00d1_cdf0*)FUN_00b3d3c0())->FUN_00b781d0();
        gEditState_169dca4 = 2;
    } else if (gEditState_169dca4 == 2) {
        gEditState_169dca4 = 3;
    } else if (gEditState_169dca4 == 3) {
        SP::cGameEditInputStrategy* input = (SP::cGameEditInputStrategy*)mp_24;
        void* inner = PlanetModelD2e0()->mpInner24;
        if (input && inner) {
            PlanetInfo_s00d1_cdf0* info = (PlanetInfo_s00d1_cdf0*)(*(VFnR)VSLOT(inner, 8))(inner);
            if (info->mKey.mType != 0)
                input->SetPlanet(info->mKey);
        }
        FUN_00b3d3b0()->FUN_00b2ec80(0);
        FUN_00b3d3b0()->FUN_00b2f350((void*)FUN_00b5b820());
        FUN_00b3d440()->FUN_00b01db0(SP_GetCurrentGameMode());
        FUN_00b3d440()->FUN_00b0b150();
        FUN_00b3d3c0()->Destroy();
        gEditState_169dca4 = 0;
        SetupPlanetSpots(FUN_00b5b820(), true);
    }
    cTimeOfDay_s00d1_cdf0* tod = FUN_00bc30b0();
    if (tod && PlanetModelD2e0()->FUN_00b7ec40()) {
        SunQuery_s00d1_cdf0 query;
        query.mDir[0] = g169dcac;
        query.mDir[1] = g169dcb0;
        query.mKind = 0;
        query.mDir[2] = g169dcb4;
        query.mFlags = 0;
        query.mWeight = 1.0f;
        query.mMatrix.Assign(g169dd3c);                              // 0x0041cb40
        void* app = SP_App();                                        // 0x0067dd10
        ((SunTarget_s00d1_cdf0*)(*(VFnR1)VSLOT(app, 0x58))(app, &query))->FUN_007c40f0();
        float cur[3];
        cur[0] = query.mDir[0];
        cur[1] = query.mDir[1];
        cur[2] = query.mDir[2];
        if ((gCachedFlag_169dd84 & 1) == 0) {
            gCachedFlag_169dd84 |= 1;
            g169dd78 = g169dcac;
            g169dd7c = g169dcb0;
            g169dd80 = g169dcb4;
        }
        if ((cur[0] != g169dcac || cur[1] != g169dcb0 || cur[2] != g169dcb4)
            && (cur[0] != g169dd78 || cur[1] != g169dd7c || cur[2] != g169dd80)) {
            g169dd78 = cur[0];
            g169dd7c = cur[1];
            g169dd80 = cur[2];
            float k = SseClamp01(kHalf);
            FUN_00bc30b0()->FUN_00bc2f00(k * FUN_00bc30b0()->mField24, cur);
        }
    }
    float buf[3];
    void* ref = FUN_00b3d240();
    (*(VFn2)VSLOT(ref, 0x44))(ref, buf, (void*)1);
    ((ObMgrExtra_s00d1_cdf0*)FUN_00b3d3c0())->FUN_00b76d20(buf, 1.0f, 7, 0, 1);
    void* x = FUN_00b3d230();
    (*(VFnInt)VSLOT(x, 0x2c))(x, ms);
    (*(VFnInt)VSLOT(mp_28, 4))(mp_28, 0);
    (*(VFnIntInt)VSLOT(mp_24, 8))(mp_24, ms, 0);
    void* y = FUN_00b3d230();
    (*(VFnInt)VSLOT(y, 0x30))(y, ms);
    ((SunDirty_s00d1_cdf0*)FUN_00b3d230())->UpdateWorldVisibility(ms);
}

// @ 0x00d1d2e0
bool __stdcall FUN_00d1d2e0(int id, SceneMessage_s00d1_d2e0* msg)
{
    if (id != 0x3d7106a)
        return false;

    EA::ResourceMan::Key key;
    key.mInstance = msg->mInstance18;
    key.mType = 0x11989b7;
    key.mGroup = msg->mGroup10 & 0xe0ffffff;
    void* res = FUN_00f48a80();                                              // 0x00f48a80
    (*(VFn1)VSLOT(res, 0x18))(res, &key);
    key.mType = 0xb1b104;
    res = FUN_00f48a80();                                                    // 0x00f48a80
    (*(VFn3)VSLOT(res, 0x10))(res, &key, (void*)msg->mField08, (void*)msg->mGroup10);

    void* app = SP_App();                                                    // 0x0067dd10
    (*(VFnInt)VSLOT(app, 0x28))(app, 0x1654c06);
    *(int*)((char*)FUN_00b3d320() + 0x24) = 0x1654c01;                       // 0x00b3d320

    PlanetModelD2e0()->FUN_00b8d8a0(&key, false, 1);                         // 0x00b8d8a0
    {
        void* inner = PlanetModelD2e0()->mpInner24;
        (*(VFn1)VSLOT(inner, 0x8c))(inner, FUN_0067dd50());                  // 0x0067dd50
    }
    gEditState_169dca4 = 1;

    bool sameKey = false;
    if (g15826ac != g15826b0) {
        FUN_00d1c610((int)FNV1_String16(g15826ac, 0x811c9dc5, 1), 1);        // 0x00d1c610
        const EA::ResourceMan::Key& cur = PlanetModelD2e0()->GetPlanetKey();  // 0x00b7e380
        sameKey = cur.mInstance == key.mInstance && cur.mType == key.mType && cur.mGroup == key.mGroup;
    }
    if (!sameKey) {
        PlanetModelD2e0()->FUN_00b8d8a0(&key, false, 1);                     // 0x00b8d8a0
        void* inner = PlanetModelD2e0()->mpInner24;
        (*(VFn1)VSLOT(inner, 0x8c))(inner, FUN_0067dd50());                  // 0x0067dd50
        gEditState_169dca4 = 1;
    }

    SP::cSPEditorSpeciesManager_s004d_f2d0* mgr = (SP::cSPEditorSpeciesManager_s004d_f2d0*)FUN_00401090();   // 0x00401090
    if (mgr->GetAvatarProfile() == 0) {                                      // 0x004df420
        ProfPtrVec_s00d1_d2e0 profiles;
        void* nullPtr = 0;
        profiles.mField14 = 0;
        profiles.mpBegin = profiles.mBuffer;
        profiles.mpEnd = profiles.mBuffer;
        profiles.mpCapacity = profiles.mBuffer + 256;
        profiles.DoInsertValues(profiles.mpEnd, 1, nullPtr);                 // 0x004cea40
        if (mgr->GetMatchingCreatureKeys(*(SP::ProfileVector*)&profiles, 0xdada0591, 1, 0, false))  // 0x004dff50
            mgr->SetAvatarSpecies(((SP::cSpeciesProfile_s004d_f2d0*)profiles.mpBegin[0])->mSpeciesKey);   // 0x004df310
        profiles.DoFree(profiles.mpBegin, profiles.mpCapacity - profiles.mpBegin);
    }
    return false;
}
