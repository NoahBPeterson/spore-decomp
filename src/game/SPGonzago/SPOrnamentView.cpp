// src/game/SPGonzago/SPOrnamentView.cpp -- migrated from slice(s) s00e8ffa0, s00e8f0b0, s00e8e0d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPOrnamentView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGameDataView.h"
#include "SP/cModelInstance.h"
#include "SP/cSpatialObject.h"
#include "SP/cMWModel.h"
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cCommodityNode.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/MissionMgr.h"
#include "SP/cViewer.h"
#include <float.h>
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"
class cSpatialObjectView_s00e9_2ca0 {  // defined in SPSpatialObjectView.cpp
public:
    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0
};
extern "C" void* gPropertyManager;
extern "C" const char kAllocNameUI[];
struct PickSrc {  // defined in SPGonzago/SPFruitManager.cpp
    __declspec(noalias) void Accumulate(PickSrc const&);  // 0x0040ccb0
};
struct cFxRecord;
struct cCommodityNode_s0096_00f0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    cFxRecord* GetFxRecord();  // 0x009600f0
};
struct ILink;
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class QuaternionTemplate; template <class T, int Aligned> class Matrix33Template; } } }
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quat;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    Quat* BuildSurfaceOrientation(Quat*, Vec3 const*);  // 0x00b7f190
};
namespace Simulator { struct SpatialEffect; }
struct cCommunity_s00bf_d9f0 {  // defined in SPGonzago/_at_00bf0000.cpp
    float GetPhaseRatio();  // 0x00bfdea0
};
namespace RetailInteractableObject {
struct cInteractableObject {  // defined in SPGonzago/SPInteractableObject.cpp
    void SetModelState(int, bool);  // 0x00c3f8b0
}; }
struct Effects {  // defined in SPGonzago/_at_00c80000.cpp
    void F30(int, int*);  // 0x00c88a30
};
namespace SP { class cSPLivingUniverse; }
namespace SP { ::SP::cSPLivingUniverse* LivingUniverse(); }  // 0x00b3d460
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cModelInstance;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00e8e0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct cSPTransform_s00e8_e0d0;
struct IRefCounted {
    virtual void v00();
    virtual void Release();                // +0x04
};
template <class T> struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    void Reset()
    {
        if (mpObject) {
            T* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
};
struct cSPUIMeter : IRefCounted {
    void Shutdown(unsigned int);         // 0xe06940
    void SetLinkB(ILink*);  // 0x00e06ca0
    void SetSource(ILink*);  // 0x00e06cf0
};
struct cModelKey {
    uint32_t mType;                        // +0x00
    uint32_t mGroup;                       // +0x04
    uint32_t mInstance;                    // +0x08
};
struct cGonzagoModel {                     // model attachment at +0x34 of a sim object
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
    virtual bool IsReady();                         // +0x90
    virtual uint32_t v94();
    virtual Vector3* GetModelWorld(const char* name);   // +0x98
virtual void v9c();
virtual void va0();
    virtual void RefreshModelWorld();                // +0xa4
    virtual void* GetModel();                        // +0xac
};
struct cSelection {                        // the SP::cSpatialObject base at +0x70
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
    virtual const Vector3& GetPosition();            // +0x2c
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
    virtual float GetRadius();                       // +0x70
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
    virtual SP::cMWModel* GetModel();                // +0xac
};
struct cSimulatorObject {                  // the simulation side a view drives
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSimulatorObject* GetObjectById(uint32_t id);   // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetId();                                // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void v30();

    uint8_t pad04[0x34 - 0x04];
    cGonzagoModel mModel;                  // +0x34
    uint8_t pad34[0x70 - (0x34 + sizeof(cGonzagoModel))];
    cSelection mSelection;                 // +0x70
    uint8_t pad70[0x84 - (0x70 + sizeof(cSelection))];
    uint32_t mFlags;                       // +0x84
    uint8_t pad88[0xa9 - 0x88];
    bool mbReady;                          // +0xa9
    uint8_t padAA[0xdf - 0xaa];
    bool mbPickable;                       // +0xdf
    uint8_t padE0[0x108 - 0xe0];
    int mState;                            // +0x108
    uint8_t pad10C[4];
    int mLevel;                            // +0x110
    uint8_t pad114[0x120 - 0x114];
    bool mbModelDirty;                     // +0x120
    uint8_t pad121[0x1e8 - 0x121];
    int mEffectKind;                       // +0x1e8
    bool mbEffectPending;                  // +0x1ec
    uint8_t pad1ED[0x1f4 - 0x1ed];
    void* mpToolData;                      // +0x1f4
    uint8_t pad1F8[0x220 - 0x1f8];
    float mEffectScale;                    // +0x220
    uint8_t pad224[0x238 - 0x224];
    float mRadius;                         // +0x238 (this and the next four: SP::cHitSphere)
    float mMinScreenSize;                  // +0x23c
    float mMaxScreenSize;                  // +0x240
    float mMinDistance;                    // +0x244
    float mMaxDistance;                    // +0x248

    void SetupNestModelKey();              // 0xe8df50
    void SetIsPickable(bool pickable) { mbPickable = pickable; }
};
struct cSpatialObject {                    // the game side a view is attached to
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSimulatorObject* GetSimObject(uint32_t id);     // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetId();                                // +0x20
    virtual bool IsHighlighted();                            // +0x24
    virtual void v28();
    virtual const Vector3& GetPosition();                    // +0x2c
    virtual const void* GetOrientation();                    // +0x30
    virtual float GetScale();                                // +0x34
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
    virtual int GetKind();                                   // +0x60
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual uint32_t GetModelKeyId();                        // +0x70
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
    virtual void* GetHighlightedModel();                     // +0xac
virtual void vb0();
virtual void vb4();
    virtual cSimulatorObject* GetInteractableObject(uint32_t id);    // +0xb8

    bool mIsSelected;                      // +0x2c? (scene flags live after the vftable)
};
struct cSPTransform_s00e8_e0d0 {                      // render transform handed to an effect
    uint16_t mMask;                        // +0x00
    uint16_t mOrientationMask;             // +0x02
    Vector3 mPosition;                     // +0x04
    Vector3 mOrientation;                  // +0x10
    float mScale;                          // +0x1c
    float mBasis[9];                       // +0x20 (optional 3x3 basis)
};
struct cGameDataView {
    virtual void v00();                    // +0x00
    virtual void Release();                // +0x04
    virtual void v08();                    // +0x08
    virtual cSpatialObject* GetOwner();    // +0x0c
    virtual void SetVisible(int visible);  // +0x10
    virtual void v14();                    // +0x14
    virtual void SetActive(int active);    // +0x18
    virtual void v1c();                    // +0x1c
    virtual void v20();                    // +0x20
    virtual void AttachObject(cSpatialObject* pObject);      // +0x24
    virtual void SetModel(void* pObject, void* pModelWorld, void* pKey); // +0x28
    virtual cModelInstance* GetModel();                      // +0x2c
    virtual void v30();                    // +0x30
    virtual float GetLevel();              // +0x34
};
struct cSpatialObjectView : cGameDataView {
    void* mpPrev;                          // +0x04
    void* mpNext;                          // +0x08
    cSpatialObject* mpObject;              // +0x0c (AutoRef)
    IRefCounted* mpObjectCombatant;        // +0x10 (AutoRef)
    bool mbSelected;                       // +0x14
    uint8_t pad15[3];
    Vector3 mColor;                        // +0x18
    cModelKey mKey;                        // +0x24
    bool mbFlag30;                         // +0x30
    bool mbFlag31;                         // +0x31
    bool mbFlag32;                         // +0x32

    cSpatialObjectView();
    virtual ~cSpatialObjectView();
    virtual void HandleSimulationUpdate(void* a, void* b);   // 0xe92ca0
    void StartEffect(float scale, int a);                    // 0xc88f??
};
struct cTotemPoleView : cSpatialObjectView {
    bool mbFlag34;                         // +0x34
    cTotemPoleView();                      // 0x00e8ead0
};
struct cOrnamentView : cSpatialObjectView {
    virtual ~cOrnamentView();               // 0xe8eaa0
};
struct cMineralView : cSpatialObjectView {
    uint32_t mField34;                     // +0x34
    bool mbLoadingModel;                   // +0x38
    bool mbAnimationsStarted;              // +0x39
    bool mbEffectsInLOD;                   // +0x3a
    bool mbField3b;                        // +0x3b
    AutoRef<cSPUIMeter> mProgressMeter;    // +0x3c
    AutoRef<cSPUIMeter> mGeyserMeter;      // +0x40
    AutoRef<cSPUIMeter> mPumpMeter;        // +0x44

    cMineralView();
    virtual ~cMineralView();                                            // 0xe8f000
};
extern "C" void* __cdecl GetCreatureMissionManager(uint32_t id) throw(...);                                           // 0xd37cb0
void* __cdecl Viewer();                                                           // App()->vtbl+0x58
extern "C" uint32_t gNestModelName;          // 0x015a88a8
// ---- items of slice s00e8e0d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" uint32_t gNestModelName;          // 0x015a88a8

// ---- items of slice s00e8f0b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00c90460();
typedef unsigned char      u8;
typedef unsigned int       u32;
#define VS(o, off)              (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)          ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)  ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) ((R (__thiscall*)(void*, T1, T2))VS(o, off))((void*)(o), (a1), (a2))
#define VC3(R, o, off, T1, a1, T2, a2, T3, a3) ((R (__thiscall*)(void*, T1, T2, T3))VS(o, off))((void*)(o), (a1), (a2), (a3))
typedef void* (__thiscall *Fn00c90460)(void* self);                               // 0x00c90460
extern "C" void* FUN_00ac8730(void* handle) throw(...);                                                 // 0x00ac8730
extern "C" void* FUN_00d08d70() throw(...);                                                             // 0x00d08d70
const u32 kKeyAnimalTrapView   = 0x061494bd;
const u32 kKeyTribeFoodMatView = 0x0629baec;
const u32 kKeyOrnamentView     = 0x0175cdc9;
const u32 kKeyInteractable     = 0x03a25119;
const u32 kKeyTotemPoleView    = 0x055cf8e3;
struct Vec3 { float x, y, z; };
struct ModelKey {
    u32 mName;   // +0x00
    u32 mSub;    // +0x04
    u32 mKind;   // +0x08
};
struct cSpatialObjectSub {
    char  pad_00[0x18];
    Vec3  mModelPos18;      // +0x18: model-world position passed to the view Init
    char  pad_24[0x34 - 0x24];
    void* mpCallback1;      // +0x34: object used by the vt[0x94]/[0xa4]/[0x98] callbacks
    char  pad_38[0x38];
    void* mpSub70;          // +0x70: the hit-sphere/interaction sub-object
    char  pad_74[0x94];
    void** mpVectorBegin;   // +0x108: pointer vector begin
    void** mpVectorEnd;     // +0x10c: pointer vector end
    char  pad_110[0x118];
    int   mKey;             // +0x228: ornament model-key selector (== cSpatialObject::mKey)
    int   mSubKey;          // +0x22c
};
struct cInteractionSub {
    char  pad_00[8];
    void* mpModel;          // +0x08
};
struct cSubVectorElem {
    void* mpThis;           // +0x00: object whose vftable holds the slot being called
    u32   mFlags;           // +0x04: bit 0 = visible, bit 15 = in-world
};
struct cSpatialObjectFlag {
    char pad_00[0x108];
    u8   mbFlag;            // +0x108
};
struct cSpatialObjectFlag5c {
    char pad_00[0x5c];
    u8   mbFlag;            // +0x5c
};
struct cSpatialObject_s00e8_f0b0 {
    char pad00[0x38];
    int  mField38;       // +0x38
    ModelKey mModelKey;  // +0x3c
    char pad48[0x228 - 0x48];
    int  mKey;           // +0x228: the ornament model key selector
    int  mSubKey;        // +0x22c: sub-key / model override, when non-zero
    char pad230[0x2c0 - 0x230];
    float mModelScale;   // +0x2c0
};
class cSpatialObjectView_s00e8_f0b0 {
public:
    virtual void  SetIsInWorld(bool b);           // +0x00  0x00e92620
    virtual u8    GetIsInWorld();                 // +0x04  0x00e92c60
    virtual void  SetIsVisible(bool b);           // +0x08  0x00e889f0
    virtual u8    GetIsVisible();                 // +0x0c  0x00e92c80
    virtual void  SetClassFlag(u8 b);             // +0x10
    virtual u8    GetClassFlag();                 // +0x14
    virtual void  v18();
    virtual void* v1c();
    virtual void  v20();
    virtual void  Init(void* g);                  // +0x24 0x00e92910
    virtual void  Init(void* a, void* w);         // +0x28 0x00e92910
    virtual void* GetModel();                     // +0x2c
    virtual void* GetTransform();                 // +0x30

    void  HandleSimulationUpdate(int a, int b);   // non-virtual, 0x00e92ca0

    // 0x00e8eb90 (thiscall; ecx = the creating view, arg1 = the QI result, arg2 = the key buffer)
    bool BuildSubKey(void* sub, ModelKey* out);


    u32   mField04;                               // +0x04
    u32   mField08;                               // +0x08
    void* mpObject;                               // +0x0c
    void* mpObjectCombatant;                      // +0x10
    u8    mField14;                               // +0x14
    char  pad_15[3];
    Vec3  mModelPos;                              // +0x18
    Vec3  mModelRot;                              // +0x24
    u8    mField30;                               // +0x30
    u8    mField31;                               // +0x31
    u8    mField32;                               // +0x32
    char  pad_33[1];
};
class cMineralView_s00e8_f0b0 : public cSpatialObjectView_s00e8_f0b0 {
public:
    int   mAnimId;              // +0x34
    u8    mbLoadingModel;       // +0x38
    u8    mbAnimationsStarted;  // +0x39
    u8    mbEffectsInLOD;       // +0x3a
    char  pad_3b[1];
    u32   mField3c;             // +0x3c
    u32   mField40;             // +0x40
    u32   mField44;             // +0x44

    cMineralView_s00e8_f0b0* MakeView(void* gameData);       // 0x00e8f0b0
    void Update(void* a, void* b);                // 0x00e8f490
};
class cTotemPoleView_s00e8_f0b0 : public cSpatialObjectView_s00e8_f0b0 {
public:
    u8 mField34;                // +0x34

    void SetIsInWorld(bool b);                    // 0x00e8f1f0
    u8   GetIsInWorld();                          // 0x00e8f260
    void SetIsVisible(bool b);                    // 0x00e8f2d0
    u8   GetIsVisible();                          // 0x00e8f330
};
class cTribeFoodMatView : public cSpatialObjectView_s00e8_f0b0 {
public:
    cTribeFoodMatView* MakeView(void* gameData);  // 0x00e8f5e0
    bool BuildKey(cTribeFoodMatView* self, ModelKey* out);   // 0x00e8f550
    void Update(void* a, void* b);                // 0x00e8f6b0
};
class cOrnamentView_s00e8_f0b0 : public cSpatialObjectView_s00e8_f0b0 {
public:
    cOrnamentView_s00e8_f0b0* MakeView(void* gameData);      // 0x00e8fa00
    void Update(void* a, void* b);                // 0x00e8fae0
};
class cInteractableObjectView : public cSpatialObjectView_s00e8_f0b0 {
public:
    cInteractableObjectView* MakeView(void* gameData);   // 0x00e8fe80
    void Update(void* a, void* b);                // 0x00e8ff10
    __declspec(noinline) void UpdateAttractorEffect(int flag);  // 0x00e8ef10
};
int gOrnamentKeyCounter = 0;     // 0x016c53a0
namespace SP { float GetPropertyFloat(const cPropertyList* list, uint32_t key, float defaultValue); }  // 0x004e1c70
namespace EA { namespace ResourceMan { class Key; bool operator!=(const Key& a, const Key& b); } }
static __forceinline bool ResourceMan_NotEqual(void* key, void* handle) { return *(const EA::ResourceMan::Key*)key != *(const EA::ResourceMan::Key*)handle; }  // 0x005f78f0
struct cSPUIMeter_e8f0;
class cSPUILoyaltyMeter {  // defined in SPGonzago/SPUIHealthBar.cpp
public:
    cSPUILoyaltyMeter(unsigned int a, int b, unsigned int c, const wchar_t* name, unsigned int d);  // 0x00e06a10
};
struct cMineralView_e8f0 {
  uint32_t pad[3];                // base cSpatialObjectView header up to +0xc
  void*    mpObject;              // +0x0c  EA::AutoRefCount<cSpatialObject> (raw pointer)

  cSPUIMeter_e8f0* UpdateLoyaltyBar(cSPUIMeter_e8f0* p, char bShow, unsigned hdr);  // 0x00e8f120
};
// ---- items of slice s00e8f0b0 end

// extra declarations for the factory functions moved from slice s00e8f0b0 into this file
extern "C" char g_0148687c[];              // vftable for cMineralView             0x0148687c
extern "C" char g_01486814[];              // vftable for cAnimalTrapView          0x01486814
extern "C" char g_01486848[];              // vftable for cTribeFoodMatView        0x01486848
extern "C" char g_0146063c[];              // vftable for cOrnamentView            0x0146063c
extern "C" char g_01460670[];              // vftable for cHitSphereView           0x01460670
extern "C" char g_01460920[];              // vftable for cSolarHitSphereView      0x01460920
extern "C" char g_014867ac[];              // vftable for cInteractableObjectView  0x014867ac
extern "C" u32 g_016c53b8;                 // hit-sphere resource handle          0x016c53b8
void* __cdecl FUN_00b3d520(void*, void*);  // 0x00b3d520 (GonzagoModelWorld 2-arg)
const u32 kKeyHitSphereView   = 0x02e71a5a;
const u32 kKeySolarHitSphere  = 0x032f9777;
const u32 kKeyInteractable2   = 0x02a8fe3c;

struct IQuery_e8f3c0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* QueryInterface(u32 id);
};
struct IView_e8f3c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Init(void* gameData, void* world, void* key, void* pos);
    virtual u32* GetFlags();
};
struct cAnimalTrapView : cSpatialObjectView_s00e8_f0b0 {
    cAnimalTrapView* MakeView(void* gameData);    // 0x00e8f3c0
};
struct cHitSphereView : cSpatialObjectView_s00e8_f0b0 {
    cHitSphereView* MakeView(void* gameData);     // 0x00e8fc20
    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e8ec30
};
struct cSolarHitSphereView : cSpatialObjectView_s00e8_f0b0 {
    cSolarHitSphereView* MakeView(void* gameData);  // 0x00e8fd60
};
struct cHitSphereWorld {
    u32   mFlags;           // +0x04
    char  pad_08[0x1c];
    char* mpModelPtr;       // +0x24
    char  pad_28[0x18];
    int   mRefCount;        // +0x40
};

// ---- items of slice s00e8ffa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short     u16;
#define VC5(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4, T5, a5) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4, T5))VS(o, off))((void*)(o), (a1), (a2), (a3), (a4), (a5))
struct XformMsg : cSPTransform {
    XformMsg();                           // 0x00434040
};
struct Spatial {  // defined in SPGonzago/SPSpatialObject.cpp
    void SetEffectScale(int id, float scale);   // 0x00c8a020
};
namespace SP {
class cPlanetModel_s00b8_7dc0 {  // defined in SPGonzago/SPPlanetModel.cpp
public:
    unsigned int GetCellValue(const ::Vector3* pos);  // 0x00b88590
};
}
struct cPlanetModel_s00b7e3e0 {
    char  pad[0x64];
    u8*   mpTable;                                    // +0x64 per-cell flag table
    bool FUN_00b7e3e0(float *pos);                // 0x00b7e3e0 (thiscall, ret 4)
};
struct cFxRecord {
    u32   pad0;
    u32   mFlags;       // +0x04
    char  pad1[0x4c - 8];
    float mColor[3];    // +0x4c
};
struct cCommodityNode_s00e8_ffa0 {
    bool       sub_bfe0c0();      // 0x00bfe0c0
};
struct cGameNounManager_s00e8_ffa0 {
    void* GetObjectByKey(const void* key);            // 0x00b262c0 (thiscall, ret 4)
};
namespace SP { void* GetActivePlanet(); }          // 0x01021260
u32                SPIDFromName(const char* name);     // 0x00571cf0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const Quat& q); }
namespace rw { namespace math { namespace fpu { __declspec(noalias) bool operator!=(const ::Vector3& a, const ::Vector3& b); } } }
extern const u32 kGeyserEffectIds[33] = { 0x16dd36c4, 0x16dd36c5, 0x16dd36c6, 0x16dd36c7, 0x16dd36c0, 0x16dd36c1, 0x656a626f, 0x725f7463, 0x756f7365, 0x5f656372, 0x73796567, 0x6f5f7265, 0x6e616563, 0x7061635f, 0x5f646570, 0x6e6f6369, 0, 0x656a626f, 0x725f7463, 0x756f7365, 0x5f656372, 0x73796567, 0x635f7265, 0x65707061, 0x63695f64, 28271, 0x20100, 513, 0x10002, 0x20100, 0x10002, 513, 0x7f7fffff };                 // 0x014868b0
namespace SP {
class cMineralView_s00e8_ffa0 {
public:
    void** mVTable;                                   // +0x00
    char   pad0[8];
    Simulator::cSpatialObject* mpObject;              // +0x0c
    char   pad1[0x18 - 0x10];
    Vec3   mColor;                                    // +0x18
    char   pad2[0x34 - 0x24];
    int    mEffectMode;                               // +0x34
    u8     mShieldFxOn;                               // +0x38
    char   mLastFlag;                               // +0x39
    u8     mHotSpotFxOn;                              // +0x3a
    char   pad3;
    cSPUIMeter_e8f0* mpConstructionMeter;             // +0x3c
    cSPUIMeter_e8f0* mpCulturalMeter;                 // +0x40
    cSPUIMeter_e8f0* mpMilitaryMeter;                 // +0x44

    void HandleSimulationUpdate(int a, int b);        // 0x00e8ffa0
};  // namespace SP
}
#define FU8(p, off)   (*(u8*)((char*)(p) + (off)))
#define FI32(p, off)  (*(int*)((char*)(p) + (off)))
#define FU32(p, off)  (*(u32*)((char*)(p) + (off)))
#define FF32(p, off)  (*(float*)((char*)(p) + (off)))
static __forceinline void AssignMeter(cSPUIMeter_e8f0*& meter, cSPUIMeter_e8f0* newMeter)
{
    IRefCounted* const old = (IRefCounted*)meter;
    if ((IRefCounted*)newMeter != old) {
        if (newMeter)
            ((IRefCounted*)newMeter)->v00();
        meter = newMeter;
        if (old)
            old->Release();
    }
}
struct cRawRGB { float r, g, b; };        // copied as three words
struct cRGB {                             // copied as three floats
    float r, g, b;
    __forceinline cRGB(float red, float green, float blue) { r = red; g = green; b = blue; }
    __forceinline cRGB(const cRGB& c) { r = c.r; g = c.g; b = c.b; }
    __forceinline explicit cRGB(u32 c)    // 0xaarrggbb
    {
        r = (float)(int)(u8)(c >> 16);
        g = (float)(int)(u8)(c >> 8);
        b = (float)(int)(u8)c;
        const float scale = 0.003921569f;
        r *= scale;
        g *= scale;
        b *= scale;
    }
};
static __forceinline u32 ActivePlanetColor()
{
    SP::LivingUniverse();
    return *(u32*)((char*)SP::GetActivePlanet() + 0x1c4);
}
struct cRawQuaternion { float x, y, z, w; };
struct cRawMatrix3 { float m[9]; };
static __forceinline const int& MinOf(const int& a, const int& b) { return a < b ? a : b; }
// The view's effect state seen as a base of its own: the conversion tests its argument, as an upcast to a second base does.
struct cMineralEffectState {
    char pad0[4];
    int  mEffectMode;                  // +0x34 of the view
};
static __forceinline cMineralEffectState* EffectStateOf(void* view)
{
    return view ? (cMineralEffectState*)((char*)view + 0x30) : 0;
}
static __forceinline int ContinentAt(const cSPVector3& pos)
{
    return ((SP::cPlanetModel_s00b8_7dc0*)SP::PlanetModel())->GetCellValue((const Vector3*)&pos);
}
static __forceinline bool IsLand(int continent)
{
    return ((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->mpTable[continent] != 0;
}
static __forceinline char* CivilizationById(int id)
{
    return (char*)SP::NounManager()->GetCivilizationById(id);
}
// The effect's id is 64 bits wide here, with the group in the upper half.
static __forceinline void StartEffect(Simulator::cSpatialObject* object, unsigned __int64 effect, int slot)
{
    object->CreateAndStartEffect((void*)(u32)effect, (int)(effect >> 32), (void*)slot);
}
// The view of a totem pole.
class cTotemPoleView_s00e8_ffa0 : public SP::cGameDataView {
public:
    virtual void v20();
    virtual void Init(SP::cGameData* data);                                       // +0x24
    virtual void InitModel(SP::cGameData* data, SP::cIModelWorld* world, const EA::ResourceMan::Key* key,
                           const void* color);                                    // +0x28
    virtual SP::cMWModel* GetModel();                                             // +0x2c
    void HandleSimulationUpdate(unsigned int, unsigned int);   // 0x00e90820

    SP::cSpatialObject* mpObject;      // +0x0c
    void*  mpObjectCombatant;          // +0x10
    u8     mField14;                   // +0x14
    Vec3   mColor;                     // +0x18
    ModelKey mModelKey;                // +0x24
    u8     mField30;                   // +0x30
    u8     mField31;                   // +0x31
    u8     mField32;                   // +0x32
    char   mPad33[1];
    bool   mbPartsPending;             // +0x34: some parts had no model yet
};
// The SP::cSpatialObject base of a totem pole, with retail's dirty flag.
struct cTotemPoleSpatial {
    void*  mVTable;                    // +0x00
    char   mPad04[0x70];
    bool   mbTransformDirty;           // +0x74

    SP::cSpatialObject* Get() { return (SP::cSpatialObject*)this; }
    bool CheckAndClearDirtyTransform()
    {
        if (mbTransformDirty) {
            mbTransformDirty = false;
            return true;
        }
        return false;
    }
};
struct cMineralNode {
#define NODE_SLOTS(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
    NODE_SLOTS(v0) NODE_SLOTS(v1) NODE_SLOTS(v2) NODE_SLOTS(v3)
#undef NODE_SLOTS
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual int GetPoliticalID();      // +0x4c
    char   mPad04[0x30];
    cTotemPoleSpatial mSpatial;        // +0x34
};
struct cTotemPoleNode {
    void*  mVTable;                    // +0x00
    char   mPad04[0x30];
    cTotemPoleSpatial mSpatial;        // +0x34
    char   mPadAC[0x108 - 0xac];
    eastl::vector<SP::cMWModel*> mParts;   // +0x108
    char   mPad114[0x148 - 0x108 - sizeof(eastl::vector<SP::cMWModel*>)];
    bool   mbVisible;                  // +0x148
};
const unsigned int kModelFlagLoaded = 14;                // retail bit of SP::cMWModel::kFlagLoaded
static __forceinline bool TestModelFlag(const SP::cMWModel* model, unsigned int bit)
{
    return ((*(const uint32_t*)model->mFlags >> bit) & 1) != 0;
}
extern "C" const cSPVector3 g_016c53ac;                  // this file's zero vector      0x016c53ac
extern "C" const cSPMatrix3 g_016c5430;                  // this file's identity matrix  0x016c5430
static __forceinline cSPMatrix3 RotationFrom(const cSPQuaternion& orientation)
{
    cSPMatrix3 rotation;
    SP::Matrix3FromQuaternion(&rotation, orientation);
    return rotation;
}
// ---- items of slice s00e8ffa0 end

// @ 0x00e8eaa0
cOrnamentView::~cOrnamentView()
{
}

// @ 0x00e8ead0
cTotemPoleView::cTotemPoleView() : mbFlag34(false)
{
}

// @ 0x00e8eaf0
cTotemPoleView* __stdcall CreateTotemPoleView(cSimulatorObject* pOwner)
{
    cTotemPoleView* pView = 0;
    if (pOwner && pOwner->GetId() == 0x55cf865) {
        cTotemPoleView* pMem = (cTotemPoleView*)operator new[](sizeof(cTotemPoleView), "Simulator/cTotemPoleView", 0, 0, 0, 0);
        if (pMem)
            pView = new (pMem) cTotemPoleView();
        else
            pView = 0;
        pView->SetModel(pOwner, SP::GonzagoModelWorld(), pOwner->mModel.GetModelWorld((const char*)&gNestModelName));
    }
    return pView;
}

// @ 0x00e8eb90
bool __stdcall GetOrnamentModelKey(const cSimulatorObject* pObject, cModelKey* pOutKey)
{
    bool result = true;
    switch (pObject->mState) {
    case 0: {
        cModelKey key = { 0x1e42e0c6, 0, 0xf37c24e6 };
        *pOutKey = key;
        break;
    }
    case 1:
    case 2:
    case 3:
    case 4: {
        cModelKey key = { 0x1e42e0c5, 0, 0xf37c24e6 };
        *pOutKey = key;
        break;
    }
    case 5: {
        cModelKey key = { 0, 0, 0 };
        *pOutKey = key;
        break;
    }
    default:
        result = false;
        break;
    }
    return result;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00e8ef10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00e8ef10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc2_s00e8ef10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
// @ 0x00e8ef10
void cInteractableObjectView::UpdateAttractorEffect(int flag)
{
    int v_l4;
    int t1018, t1026, t1033, t1034;
    int t1001 = *(int*)&mpObject;
    if (t1001 != 0) {
        int t1005 = (int)((il2c_vc0_s00e8ef10*)t1001)->s46(60310029);
        if (t1005 != 0) {
            int t1010 = *(int*)((char*)t1005 + 272);
            *(unsigned char*)&(v_l4) = 0;
            do {
                if ((*(int*)((char*)t1005 + 132) & 256) == 0) {
                    if ((int)((void*(__cdecl*)())&GetCreatureMissionManager)() != 0) {
                        if (t1010 != 4) {
                            break;
                        }
                        int t1019 = (int)((MissionMgr*)(((int)((void*(__cdecl*)())&GetCreatureMissionManager)())))->GetMissionByID(1255217254);
                        int t1027 = (int)((MissionMgr*)(((int)((void*(__cdecl*)())&GetCreatureMissionManager)())))->GetMissionByID((unsigned int)(-1922969289));
                        if (t1019 == 0 || (t1033 = t1019, t1034 = (int)((il2c_vc1_s00e8ef10*)t1033)->s24(), t1034 != 3)) {
                            if (t1027 == 0) {
                                break;
                            }
                            if (((int)((il2c_vc2_s00e8ef10*)t1027)->s24()) != 3) {
                                break;
                            }
                        }
                        *(unsigned char*)&(v_l4) = 1;
                        break;
                    }
                }
                *(unsigned char*)&(v_l4) = 0;
            } while (0);
            typedef void (RetailInteractableObject::cInteractableObject::*SetModelStateInt)(int, int);
            (((RetailInteractableObject::cInteractableObject*)t1005)->*reinterpret_cast<SetModelStateInt>(&RetailInteractableObject::cInteractableObject::SetModelState))(v_l4, flag);
        }
    }
}

// @ 0x00e8efd0
cMineralView::cMineralView()
: mField34(0), mbLoadingModel(false), mbAnimationsStarted(false),
      mbEffectsInLOD(false)
{
}

// @ 0x00e8f000
cMineralView::~cMineralView()
{
    if (mProgressMeter.mpObject) {
        mProgressMeter.mpObject->Shutdown(true);
        mProgressMeter.Reset();
    }
    if (mGeyserMeter.mpObject) {
        mGeyserMeter.mpObject->Shutdown(true);
        mGeyserMeter.Reset();
    }
    if (mPumpMeter.mpObject) {
        mPumpMeter.mpObject->Shutdown(true);
        mPumpMeter.Reset();
    }
}

// helper types/callees of the byte-exact lift of 0x00e8f0b0
struct il2c_vc0_e8f0b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(int);
};
extern "C" unsigned char g_01460c4c[];

// @ 0x00e8f0b0
extern "C" int __stdcall FUN_00e8f0b0(int a4)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    int t1019;
    int t1023;
    t1002 = (int)((int)0);
    t1004 = (int)operator new[](72, (const char*)g_01460c4c, t1002, t1002, (const char*)t1002, t1002);
    t1007 = (int)(t1004);
    if (t1007 != t1002) {
        t1008 = (int)(t1007);
        ((Simulator::cSpatialObjectView*)(t1008))->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(volatile int*)((char*)(t1007)) = (int)((int)g_0148687c);
        *(volatile int*)((char*)(t1007) + 52) = (int)(t1002);
        *(unsigned char*)((char*)(t1007) + 56) = (unsigned char)((unsigned char)(t1002));
        *(unsigned char*)((char*)(t1007) + 57) = (unsigned char)((unsigned char)(t1002));
        *(unsigned char*)((char*)(t1007) + 58) = (unsigned char)((unsigned char)(t1002));
        *(int*)((char*)(t1007) + 60) = (int)(t1002);
        *(int*)((char*)(t1007) + 64) = (int)(t1002);
        char* op1 = (char*)(t1007) + 68;
        *(int*)(op1) = (int)(t1002);
        (*(int*)((char*)(t1007)));
        t1015 = (int)(t1007);
        *(int*)((char*)(t1007) + 52) = (int)((int)(-1));
        ((il2c_vc0_e8f0b0*)(t1015))->s9((int)((int)(a4)));
        t1019 = (int)(t1007);
        return (int)(t1019);
    }
    t1023 = (int)((int)0);
    return (int)(t1023);
}

// @ 0x00e8f120
cSPUIMeter_e8f0* cMineralView_e8f0::UpdateLoyaltyBar(cSPUIMeter_e8f0* p, char bShow, unsigned hdr)
{
  if (bShow != 0) {
    unsigned v;
    if (mpObject) {
      void* obj = mpObject;
      v = ((unsigned (__thiscall*)(void*, unsigned))((*(void***)obj)[46]))(obj, 0x403df5f);
    } else {
      v = 0;
    }
    if (p == 0) {
      cSPUIMeter_e8f0* np;
      void* mem = operator new[](0x50, (const char*)kAllocNameUI, 0, 0, 0, 0);
      np = (cSPUIMeter_e8f0*)new (mem) cSPUILoyaltyMeter(hdr, 0x3ffb28c, 0x4d428c1, L"CivConversionBar", 0xe9f70df9);
      ((cSPUIMeter*)np)->SetLinkB((ILink*)v);
      ((cSPUIMeter*)np)->SetSource((ILink*)mpObject);
      return np;
    }
    return p;
  }
  if (p) { ((cSPUIMeter*)p)->Shutdown(1); p = 0; }
  return p;
}

struct ITotemElemOwner_e8f1 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168();
    virtual void SetElemInWorld(void* elem, bool b);            // +0x16c
};

// @ 0x00e8f1f0
void cTotemPoleView_s00e8_f0b0::SetIsInWorld(bool b)
{
    ((Simulator::cSpatialObjectView*)this)->SetIsInWorld(b);
    void* obj = mpObject;
    if (obj == 0)
        return;
    void* sub = VC1(void*, obj, 0xb8, u32, kKeyTotemPoleView);
    if (sub == 0)
        return;
    cSpatialObjectSub* vec = (cSpatialObjectSub*)sub;
    cSubVectorElem** begin = (cSubVectorElem**)vec->mpVectorBegin;
    cSubVectorElem** end   = (cSubVectorElem**)vec->mpVectorEnd;
    for (; begin != end; ++begin) {
        cSubVectorElem* o = *begin;
        if (o != 0) {
            if (b)
                ((ITotemElemOwner_e8f1*)o->mpThis)->SetElemInWorld(o, true);
            else
                ((ITotemElemOwner_e8f1*)o->mpThis)->SetElemInWorld(o, false);
        }
    }
}

// @ 0x00e8f260
u8 cTotemPoleView_s00e8_f0b0::GetIsInWorld()
{
    u8 r = ((Simulator::cSpatialObjectView*)this)->GetIsInWorld();
    if (r == 0) {
        void* obj = mpObject;
        if (obj != 0) {
            void* sub = VC1(void*, obj, 0xb8, u32, kKeyTotemPoleView);
            if (sub != 0) {
                cSpatialObjectSub* vec = (cSpatialObjectSub*)sub;
                cSubVectorElem** begin = (cSubVectorElem**)vec->mpVectorBegin;
                cSubVectorElem** end   = (cSubVectorElem**)vec->mpVectorEnd;
                for (; begin != end; ++begin) {
                    cSubVectorElem* o = *begin;
                    if (o != 0) {
                        u8 bit = (u8)(o->mFlags >> 0xf);
                        if ((bit & 1) != 0)
                            return 1;
                    }
                }
            }
        }
    }
    return r;
}

// @ 0x00e8f2d0
void cTotemPoleView_s00e8_f0b0::SetIsVisible(bool b)
{
    cSpatialObjectView_s00e8_f0b0::SetIsVisible(b);
    void* obj = mpObject;
    if (obj == 0)
        return;
    void* sub = VC1(void*, obj, 0xb8, u32, kKeyTotemPoleView);
    if (sub == 0)
        return;
    cSpatialObjectSub* vec = (cSpatialObjectSub*)sub;
    cSubVectorElem** begin = (cSubVectorElem**)vec->mpVectorBegin;
    cSubVectorElem** end   = (cSubVectorElem**)vec->mpVectorEnd;
    if (begin == end)
        return;
    for (; begin != end; ++begin) {
        cSubVectorElem* o = *begin;
        if (o != 0) {
            if (b)
                o->mFlags |= 1;
            else
                o->mFlags &= 0xfffffffe;
        }
    }
}

// @ 0x00e8f330
u8 cTotemPoleView_s00e8_f0b0::GetIsVisible()
{
    u8 r = ((Simulator::cSpatialObjectView*)this)->GetIsVisible();
    if (r == 0) {
        void* obj = mpObject;
        if (obj != 0) {
            void* sub = VC1(void*, obj, 0xb8, u32, kKeyTotemPoleView);
            if (sub != 0) {
                cSpatialObjectSub* vec = (cSpatialObjectSub*)sub;
                cSubVectorElem** begin = (cSubVectorElem**)vec->mpVectorBegin;
                cSubVectorElem** end   = (cSubVectorElem**)vec->mpVectorEnd;
                if (begin != end) {
                    for (; begin != end; ++begin) {
                        cSubVectorElem* o = *begin;
                        if (o != 0 && (o->mFlags & 1) != 0)
                            return 1;
                    }
                }
            }
        }
    }
    return r;
}

// @ 0x00e8f3c0
cAnimalTrapView* cAnimalTrapView::MakeView(void* gameData)
{
    void* sub;
    if (gameData != 0
        && (sub = ((IQuery_e8f3c0*)gameData)->QueryInterface(kKeyAnimalTrapView)) != 0) {
        ModelKey key = { 0, 0, 0 };
        if (BuildSubKey(sub, &key)) {
            cAnimalTrapView* p = (cAnimalTrapView*)operator new[](0x34, "Simulator/cAnimalTrapView", 0, 0, 0, 0);
            if (p != 0) {
                ((Simulator::cSpatialObjectView*)p)->Simulator::cSpatialObjectView::cSpatialObjectView();
                *(void**)p = (void*)g_01486814;
            } else {
                p = 0;
            }
            if (key.mName != 0)
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &key, &mModelPos);
            else
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &mModelRot, &mModelPos);
            return p;
        }
    }
    return 0;
}

// @ 0x00e8f490
void cMineralView_s00e8_f0b0::Update(void* a, void* b)
{
    HandleSimulationUpdate((int)a, (int)b);
    void* obj = mpObject;
    if (obj == 0)
        return;
    void* sub = VC1(void*, obj, 0xb8, u32, kKeyAnimalTrapView);
    if (sub == 0)
        return;
    ModelKey key = { 0, 0, 0 };
    if (!((cSpatialObjectView_s00e8_f0b0*)this)->BuildSubKey(sub, &key))
        return;
    void* inner = &((cSpatialObjectSub*)sub)->mpCallback1;
    if (key.mName != 0)
        VC1(void, inner, 0x94, void*, &key);
    else
        VC0(void, inner, 0xa4);
}

// @ 0x00e8f550
bool cTribeFoodMatView::BuildKey(cTribeFoodMatView* self, ModelKey* out)
{
    cSpatialObjectSub* obj = (cSpatialObjectSub*)self;
    bool ok = true;
    out->mKind = 0xc279c707;
    out->mName = 0xb5efedbb;
    void* vecEnd = obj->mpVectorEnd;
    if (((Fn00c90460)&FUN_00c90460)(vecEnd)) {
        out->mKind = 0xf37c24e6;
        void* r = ((Fn00c90460)&FUN_00c90460)(vecEnd);
        u32 k = *(u32*)VC0(void*, &((cSpatialObjectSub*)r)->mpCallback1, 0x98);
        switch (k) {
        case 0x93256b8:
            out->mName = 0x512dfc22;
            break;
        case 0x93256b9:
            out->mName = 0x512dfc23;
            break;
        case 0x93256ba:
            out->mName = 0x512dfc20;
            break;
        default:
            ok = false;
            break;
        }
    }
    return ok;
}


// @ 0x00e8f5e0
cTribeFoodMatView* cTribeFoodMatView::MakeView(void* gameData)
{
    void* sub;
    if (gameData != 0
        && (sub = ((IQuery_e8f3c0*)gameData)->QueryInterface(kKeyTribeFoodMatView)) != 0) {
        ModelKey key = { 0, 0, 0 };
        if (BuildKey((cTribeFoodMatView*)sub, &key)) {
            cTribeFoodMatView* p = (cTribeFoodMatView*)operator new[](0x34, "Simulator/cTribeFoodMatView", 0, 0, 0, 0);
            if (p != 0) {
                ((Simulator::cSpatialObjectView*)p)->Simulator::cSpatialObjectView::cSpatialObjectView();
                *(void**)p = (void*)g_01486848;
            } else {
                p = 0;
            }
            if (key.mName != 0)
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &key, &mModelPos);
            else
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &mModelRot, &mModelPos);
            return p;
        }
    }
    return 0;
}

// @ 0x00e8f6b0
void cTribeFoodMatView::Update(void* a, void* b)
{
    HandleSimulationUpdate((int)a, (int)b);
    void* obj = mpObject;
    void* sub;
    if (obj != 0)
        sub = VC1(void*, obj, 0xb8, u32, kKeyTribeFoodMatView);
    else
        sub = 0;
    cSpatialObjectFlag* flagObj = (cSpatialObjectFlag*)sub;
    u8 flag = flagObj->mbFlag;
    if (GetClassFlag() != flag)
        SetClassFlag(flagObj->mbFlag);
    if (GetClassFlag()) {
        ModelKey key = { 0, 0, 0 };
        if (((cTribeFoodMatView*)this)->BuildKey((cTribeFoodMatView*)sub, &key)) {
            void* inner = &((cSpatialObjectSub*)sub)->mpCallback1;
            VC1(void, inner, 0x94, void*, &key);
        }
    }
}

// @ 0x00e8f760 ?GetOrnamentModelKey@@YA_NPAUcSpatialObject_s00e8_f0b0@@PAUModelKey@@@Z
bool GetOrnamentModelKey(cSpatialObject_s00e8_f0b0* obj, ModelKey* out)
{
    bool result = true;
    switch (obj->mKey) {
    case 0x611a05e:
        out->mName = 0xba6596d3;
        out->mKind = 0x41842000;
        break;
    case 0x611a05f:
        out->mName = 0x9597ce64;
        out->mKind = 0x41842000;
        break;
    case 0x65658d2:
        out->mName = obj->mSubKey;
        out->mKind = 0x40828100;
        break;
    case 0x750f022:
        out->mName = 0xcf571b4e;
        out->mKind = 0xd94352ed;
        break;
    case 0x5d97f762:
        out->mName = 0x975f9185;
        out->mKind = 0xf37c24e6;
        break;
    case 0x345bd5d:
        if (obj->mSubKey != 0) {
            out->mName = obj->mSubKey;
            out->mKind = 0;
        }
        break;
    case 0x5b9a06e: {
        out->mName = 0xc5c2d389;
        out->mKind = 0xf37c24e6;
        cSpatialObject_s00e8_f0b0* spatial =
            (cSpatialObject_s00e8_f0b0*)FUN_00ac8730(VC0(void*, obj, 0x30));
        if (spatial != 0) {
            float mediumSize = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyManager, 0xd2078a9b, 10.0f);
            float largeSize = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyManager, 0xad06ca38, 20.0f);
            if (spatial->mModelScale >= largeSize)
                out->mName = 0x7d3993a4;
            else if (spatial->mModelScale > mediumSize)
                out->mName = 0xda6fd23b;
        }
        break;
    }
    case 1:
        if (obj->mField38 == 9) {
            ModelKey key = { 0, 0, 0 };
            *out = key;
            return false;
        } else {
            *out = obj->mModelKey;
        }
        break;
    case 0x2ae5ba7:
        if (obj->mSubKey != 0) {
            out->mName = obj->mSubKey;
            out->mKind = 0x9430add7;
        } else {
            switch (gOrnamentKeyCounter++ % 5) {
            case 0: {
                ModelKey key = { 0x7afab880, 0, 0x9430add7 };
                *out = key;
                break;
            }
            case 1: {
                ModelKey key = { 0x14b55883, 0, 0x9430add7 };
                *out = key;
                break;
            }
            case 2: {
                ModelKey key = { 0x4b44c8c9, 0, 0x9430add7 };
                *out = key;
                break;
            }
            case 3: {
                ModelKey key = { 0x7c6c1c1b, 0, 0x9430add7 };
                *out = key;
                break;
            }
            case 4: {
                ModelKey key = { 0x7afab880, 0, 0x9430add7 };
                *out = key;
                break;
            }
            }
        }
        break;
    case 0x356eb8a:
        result = false;
        break;
    default:
        result = false;
        break;
    }
    return result;
}

// @ 0x00e8fa00
cOrnamentView_s00e8_f0b0* cOrnamentView_s00e8_f0b0::MakeView(void* gameData)
{
    void* sub;
    if (gameData != 0
        && (sub = ((IQuery_e8f3c0*)gameData)->QueryInterface(kKeyOrnamentView)) != 0) {
        ModelKey key = { 0, 0, 0 };
        if (GetOrnamentModelKey((cSpatialObject_s00e8_f0b0*)sub, &key)) {
            cOrnamentView_s00e8_f0b0* p =
                (cOrnamentView_s00e8_f0b0*)operator new[](0x34, "Simulator/cOrnamentView", 0, 0, 0, 0);
            if (p != 0) {
                ((Simulator::cSpatialObjectView*)p)->Simulator::cSpatialObjectView::cSpatialObjectView();
                *(void**)p = (void*)g_0146063c;
            } else {
                p = 0;
            }
            if (key.mName != 0)
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &key, &mModelPos);
            else
                ((IView_e8f3c0*)p)->Init(gameData, SP::GonzagoModelWorld(), &mModelRot, &mModelPos);
            if (u32* r = ((IView_e8f3c0*)p)->GetFlags())
                r[1] &= 0xfffffffd;
            return p;
        }
    }
    return 0;
}

// @ 0x00e8fae0
void cOrnamentView_s00e8_f0b0::Update(void* a, void* b)
{
    HandleSimulationUpdate((int)a, (int)b);
    void* obj = mpObject;
    if (obj == 0)
        return;
    cSpatialObjectSub* sub = (cSpatialObjectSub*)VC1(void*, obj, 0xb8, u32, kKeyOrnamentView);
    if (sub == 0)
        return;
    u8 v = (u8)VC0(u8, sub, 0x58);
    if (GetClassFlag() != v)
        SetClassFlag((u8)VC0(u8, sub, 0x58));
    u32 key = sub->mKey;
    switch (key) {
    case 0x5b9a06e:
        if ((u8)VC0(u8, ((cInteractionSub*)&sub->mpSub70), 0x48)) {
            ModelKey* h = (ModelKey*)VC0(void*, ((cInteractionSub*)&sub->mpSub70), 0x98);
            ModelKey mkey = *h;
            GetOrnamentModelKey((cSpatialObject_s00e8_f0b0*)sub, &mkey);
            if (ResourceMan_NotEqual(&mkey, h))
                VC1(void, ((cInteractionSub*)&sub->mpSub70), 0x94, void*, &mkey);
        }
        break;
    case 0x2ae5ba7: {
        u32* r = (u32*)VC0(void*, this, 0x2c);
        if (r == 0)
            break;
        if (FUN_00d08d70() != 0 && (u8)VC0(u8, ((cInteractionSub*)&sub->mpSub70), 0x24)) {
            r[1] |= 8;
            ((cSpatialObjectFlag5c*)r)->mbFlag = 2;
        } else {
            r[1] &= 0xfffffff7;
        }
        break;
    }
    default:
        break;
    }
}


// SP::cIApp, only the slot at +0x58 (the main viewer).
struct cAppMainViewer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual SP::cViewer* MainViewer();               // +0x58
};

static __forceinline float Distance(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

static __forceinline cSimulatorObject* AsHitSphere(void* spatial)
{
    return spatial ? (cSimulatorObject*)((SP::cSpatialObject*)spatial)->AsInterface((EA::COM::InterfaceId)kKeyHitSphereView) : 0;
}

// The spatial object a hit-sphere view shows: SP::cSpatialObject up to its mIsInvalid flag.
struct cHitSphereOwner {
    char pad_00[0x6e];
    bool mbInvalid;                                  // +0x6e
};

// @ 0x00e8ec30
void cHitSphereView::HandleSimulationUpdate(int deltaTimeMS, int deltaTime)
{
    ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate(deltaTimeMS, deltaTime);

    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode != SP::kSpaceMode && mode != SP::kCivMode) {
        cSimulatorObject* sphere = AsHitSphere(mpObject);
        if (sphere == 0 || sphere->mSelection.GetModel() == 0)
            return;

        cSPVector3 camera;
        SP::cViewer* viewer = ((cAppMainViewer*)SP::App())->MainViewer();
        viewer->GetCameraLocationInfo(&camera, 0, 0, 0);
        float distance = Distance(camera, sphere->mSelection.GetPosition());
        SP::cMWModel* model = ((SP::cSpatialObject*)mpObject)->GetModel();
        model->mTransform.SetScale(SseClamp(sphere->mRadius, sphere->mMinScreenSize * distance,
                                            sphere->mMaxScreenSize * distance));
        sphere->SetIsPickable(distance < sphere->mMaxDistance && distance > sphere->mMinDistance);
    } else {
        cSimulatorObject* sphere = AsHitSphere(mpObject);
        if (sphere == 0 || sphere->mSelection.GetModel() == 0)
            return;

        SP::cMWModel* model = ((SP::cSpatialObject*)mpObject)->GetModel();
        if (model != 0) {
            uint32_t& flags = *(uint32_t*)model->mFlags;
            if (((cHitSphereOwner*)mpObject)->mbInvalid) {
                flags |= 1 << SP::cMWModel::kFlagSelectionHighlight;
                model->mHighlightType = SP::cMWModel::kHighlightTypeInvalid;
            } else if (((SP::cSpatialObject*)mpObject)->GetIsInView()) {
                flags |= 1 << SP::cMWModel::kFlagSelectionHighlight;
                model->mHighlightType = SP::cMWModel::kHighlightTypeRollover;
            } else {
                flags &= ~(1 << SP::cMWModel::kFlagSelectionHighlight);
            }
        }

        cSPVector3 camera;
        SP::cViewer* viewer = ((cAppMainViewer*)SP::App())->MainViewer();
        viewer->GetCameraLocationInfo(&camera, 0, 0, 0);
        float distance = Distance(camera, sphere->mSelection.GetPosition());
        sphere->mSelection.GetRadius();
        float scale = SseClamp(sphere->mRadius, sphere->mMinScreenSize * distance,
                               sphere->mMaxScreenSize * distance);
        sphere->mSelection.GetModel()->mTransform.SetScale(scale);
        sphere->SetIsPickable(distance < sphere->mMaxDistance && distance > sphere->mMinDistance);
    }
}

struct il2c_vc0_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc2_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc3_s00e8fc20 {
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
struct il2c_vc4_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc5_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(int);
};
struct il2c_vc6_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int, int);
};
struct il2c_vc7_s00e8fc20 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc8_s00e8fc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
extern "C" unsigned char g_01460c64[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e8fc20
cHitSphereView* cHitSphereView::MakeView(void* gameData)
{
    int t1101;
    int t1006 = ((int)operator new[](52, (char const *)g_01460c64, 0, 0, (char const *)0, 0));
    if (t1006 != 0) {
        ((Simulator::cSpatialObjectView*)t1006)->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(int*)t1006 = (int)((int)(*(unsigned char(*)[1])&g_01460670));
    } else {
        t1006 = 0;
    }
    if ((int)gameData == 0) {
        t1101 = t1006;
        return (cHitSphereView*)t1101;
    }
    int t1015 = (int)((il2c_vc0_s00e8fc20*)gameData)->s3(48699994);
    if (t1015 == 0) {
        t1101 = t1006;
        return (cHitSphereView*)t1101;
    }
    int t1019 = t1015 + 112;
    if (((int)((il2c_vc1_s00e8fc20*)t1019)->s43()) == 0) {
        int t1031 = ((int)((int(__cdecl*)(...))&FUN_00b3d520)());
        int t1038 = ((int)((il2c_vc2_s00e8fc20*)t1031)->s3(48763760, (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_016c53b8))))), 16));
        if (t1038 != 0) {
            *(int*)((char*)t1038 + 64) += 1;
        }
        ((il2c_vc3_s00e8fc20*)t1019)->s42(t1038, t1031);
        ((il2c_vc4_s00e8fc20*)t1019)->s37((int)(((int)(((int)(*(int*)((char*)t1038 + 144))) + 8))));
        ((il2c_vc5_s00e8fc20*)t1019)->s35(0);
        ((il2c_vc6_s00e8fc20*)t1006)->s10((int)gameData, t1031, (int)(((int)(((int)(*(int*)((char*)t1038 + 144))) + 8))), (int)(((int)((int)this + 24))));
        int t1070 = *(int*)((char*)t1038 + 64);
        if (t1070 > 1) {
            *(int*)((char*)t1038 + 64) = (int)(((int)(t1070 - 1)));
            return (cHitSphereView*)t1006;
        }
        ((il2c_vc7_s00e8fc20*)(((int)(*(int*)t1038))))->s92(t1038, (unsigned char)(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)t1038 + 4)))) >> 31))) & (unsigned char)1))));
        return (cHitSphereView*)t1006;
    }
    ((il2c_vc8_s00e8fc20*)t1006)->s9((int)gameData);
    t1101 = t1006;
    return (cHitSphereView*)t1101;
}

struct il2c_vc0_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28();
};
struct il2c_vc2_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc3_s00e8fd60 {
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
struct il2c_vc4_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc5_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(int);
};
struct il2c_vc6_s00e8fd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int, int);
};
struct il2c_vc7_s00e8fd60 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
extern "C" unsigned char g_01460c80[];
extern "C" int __cdecl FUN_00b3d240(...);
struct C_00e92af0_s00e8fd60 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e8fd60
cSolarHitSphereView* cSolarHitSphereView::MakeView(void* gameData)
{
    int t1075, t1091;
    int t1005 = ((int)operator new[](52, (char const *)g_01460c80, 0, 0, (char const *)0, 0));
    if (t1005 != 0) {
        ((Simulator::cSpatialObjectView*)((C_00e92af0_s00e8fd60*)t1005))->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(int*)t1005 = (int)((int)(*(unsigned char(*)[1])&g_01460920));
    } else {
        t1005 = 0;
    }
    if ((int)gameData == 0) {
        t1091 = t1005;
        return (cSolarHitSphereView*)t1091;
    }
    int t1017 = ((int)((il2c_vc0_s00e8fd60*)gameData)->s3(53450615));
    if (t1017 == 0) {
        t1091 = t1005;
        return (cSolarHitSphereView*)t1091;
    }
    int t1029 = ((int)((il2c_vc1_s00e8fd60*)FUN_00b3d240())->s28());
    int t1037 = ((int)((il2c_vc2_s00e8fd60*)t1029)->s3(48763760, (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_016c53b8))))), 16));
    if (t1037 != 0) {
        *(int*)((char*)t1037 + 64) += 1;
    }
    int t1040 = t1017 + 112;
    ((il2c_vc3_s00e8fd60*)t1040)->s42(t1037, t1029);
    ((il2c_vc4_s00e8fd60*)t1040)->s37((int)(((int)(((int)(*(int*)((char*)t1037 + 144))) + 8))));
    ((il2c_vc5_s00e8fd60*)t1040)->s35(0);
    ((il2c_vc6_s00e8fd60*)t1005)->s10((int)gameData, t1029, (int)(((int)(((int)(*(int*)((char*)t1037 + 144))) + 8))), (int)(((int)((int)this + 24))));
    int t1070 = *(int*)((char*)t1037 + 64);
    if (t1070 > 1) {
        *(int*)((char*)t1037 + 64) = (int)(((int)(t1070 - 1)));
    } else {
        ((il2c_vc7_s00e8fd60*)(((int)(*(int*)t1037))))->s92(t1037, (unsigned char)(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)t1037 + 4)))) >> 31))) & (unsigned char)1))));
    }
    t1091 = t1005;
    return (cSolarHitSphereView*)t1091;
}

// @ 0x00e8fe80
cInteractableObjectView* cInteractableObjectView::MakeView(void* gameData)
{
    cInteractableObjectView* p =
        (cInteractableObjectView*)operator new[](0x34, "Simulator/cInteractableObjectView", 0, 0, 0, 0);
    if (p != 0) {
        ((Simulator::cSpatialObjectView*)p)->Simulator::cSpatialObjectView::cSpatialObjectView();
        *(void**)p = (void*)g_014867ac;
    } else {
        p = 0;
    }
    void* a;
    void* b;
    if (gameData != 0) {
        a = (void*)VC1(void*, gameData, 0xc, u32, kKeyInteractable);
        b = (void*)VC1(void*, gameData, 0xc, u32, kKeyInteractable2);
    } else {
        a = 0;
        b = 0;
    }
    if (p != 0 && (b != 0 || a != 0)) {
        VC1(void, p, 0x24, void*, gameData);
        p->UpdateAttractorEffect(1);
    }
    return p;
}

// @ 0x00e8ff10
void cInteractableObjectView::Update(void* a, void* b)
{
    HandleSimulationUpdate((int)a, (int)b);
    UpdateAttractorEffect(0);
    void* obj = mpObject;
    if (obj == 0)
        return;
    void* sub = VC1(void*, obj, 0xb8, u32, kKeyInteractable);
    if (sub == 0)
        return;
    u8 v = (u8)VC0(u8, sub, 0x64);
    if (GetClassFlag() != v)
        SetClassFlag((u8)VC0(u8, sub, 0x64));
}

// @ 0x00e8ffa0
void SP::cMineralView_s00e8_ffa0::HandleSimulationUpdate(int a, int b)
{
    ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate(a, b);
    int mode = SP::GetCurrentGameMode();
    if (mode != 0x1654c04 && mode != 0x1654c05) {
        if (!((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)&((SP::cSpatialObject*)mpObject)->GetPosition()) &&
            !mpObject->HasEffect(0x4652727)) {
            mpObject->CreateAndStartEffect((void*)0x16dd36c1, 0, (void*)0x4652727);
            mpObject->F00(0x4652727, 2048.0f);
            cRGB color(ActivePlanetColor());
            ((Effects*)mpObject)->F30(0x4652727, (int*)&color);
        }
        return;
    }

    cMineralNode* node = mpObject
        ? (cMineralNode*)((SP::cSpatialObject*)mpObject)->AsInterface((EA::COM::InterfaceId)0x403df5f) : 0;
    if (!node)
        return;

    cFxRecord* model = ((cCommodityNode_s0096_00f0*)node)->GetFxRecord();
    if (model) {
        ((cCommunity_s00bf_d9f0*)node)->GetPhaseRatio();
        const bool capped = ((cCommodityNode_s00e8_ffa0*)node)->sub_bfe0c0();
        if ((!capped && mEffectMode != 5) || mLastFlag != (char)capped) {
            mEffectMode = 5;
            if (mpObject->HasEffect(0x4652727)) {
                mpObject->DestroyEffect(0x4652727, 1);
                mpObject->DestroyEffect(0x4652728, 1);
            }
            if (capped) {
                int continent = ContinentAt(node->mSpatial.Get()->GetPosition());
                if (IsLand(continent)) {
                    StartEffect(mpObject, 0x66dbfed1u, 0x4652727);
                    StartEffect(mpObject, SPIDFromName("object_resource_geyser_capped_icon"), 0x4652728);
                } else {
                    StartEffect(mpObject, 0xa8de65b4u, 0x4652727);
                    StartEffect(mpObject, SPIDFromName("object_resource_geyser_ocean_capped_icon"), 0x4652728);
                }
                mpObject->F00(0x4652727, 2048.0f);
                mpObject->F00(0x4652728, 2048.0f);
            } else {
                int continent = ContinentAt(node->mSpatial.Get()->GetPosition());
                if (IsLand(continent))
                    mpObject->CreateAndStartEffect((void*)kGeyserEffectIds[MinOf(EffectStateOf(this)->mEffectMode, 5)], 0, (void*)0x4652727);
                else
                    mpObject->CreateAndStartEffect((void*)0x98e0bd04, 0, (void*)0x4652727);
                mpObject->F00(0x4652727, 2048.0f);
            }
        }
        mLastFlag = capped;

        Simulator::SpatialEffect* effect = mpObject->FindEntry(0x4652727);
        Simulator::SpatialEffect* iconEffect = mpObject->FindEntry(0x4652728);
        if (effect) {
            cSPVector3 pos(*(const cSPVector3*)((char*)model + 0xc));
            XformMsg transform;
            {
                cRawQuaternion orientation;
                cRawMatrix3 rotation;
                transform.SetRotation(*(const cSPMatrix3*)SP::Matrix3FromQuaternion(
                    (rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                    *(const Quat*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((Quat*)&orientation, (Vec3*)&pos)));
            }
            transform.SetTranslation(pos);
            effect->e18((Simulator::XformMsg*)&transform);
            {
                cRGB color(ActivePlanetColor());
                ((Effects*)mpObject)->F30(0x4652727, (int*)&color);
            }
            if (iconEffect) {
                cRGB color(1.0f, 1.0f, 1.0f);
                int politicalId = node->GetPoliticalID();
                if (politicalId != -1) {
                    char* civilization = CivilizationById(politicalId);
                    if (civilization)
                        *(cRawRGB*)&color = *(const cRawRGB*)(civilization + 0xc4);
                }
                iconEffect->e18((Simulator::XformMsg*)&transform);
                ((Effects*)mpObject)->F30(0x4652728, (int*)&color);
            }
        }
        if (node->mSpatial.Get()->GetIsInView()) {
            model->mFlags |= 8;
            FU8(model, 0x5c) = 2;
        } else {
            model->mFlags &= 0xfffffff7;
        }
    }

    cMineralView_e8f0* const view = (cMineralView_e8f0*)this;
    {
        cSPUIMeter_e8f0* meter;
        AssignMeter(mpConstructionMeter, view->UpdateLoyaltyBar(meter = mpConstructionMeter,
                                                                FI32(node, 0x214) != -1 && FF32(node, 0x224) < 100.0f, 3));
    }
    {
        int politicalId = FI32(node, 0x21c);
        cSPUIMeter_e8f0* meter = mpCulturalMeter;
        AssignMeter(mpCulturalMeter, view->UpdateLoyaltyBar(meter, politicalId != -1, 1));
    }
    {
        int politicalId = FI32(node, 0x218);
        cSPUIMeter_e8f0* meter = mpMilitaryMeter;
        AssignMeter(mpMilitaryMeter, view->UpdateLoyaltyBar(meter, politicalId != -1, 0));
    }

    int ownerId = node->GetPoliticalID();
    cFxRecord* R = (cFxRecord*)VC0(void*, this, 0x2c);
    int mineState = FI32(node, 0x1ec);
    if (R && mineState) {
        char* civilization = CivilizationById(ownerId);
        if (FF32(node, 0x224) >= 100.0f)
            civilization = CivilizationById(FI32(node, 0x218));
        cRGB color = ownerId != -1 && civilization ? *(const cRGB*)(civilization + 0xc4) : cRGB(0.5f, 0.5f, 0.5f);
        if (*(const Vector3*)&color != *(const Vector3*)&mColor) {
            *(cRawRGB*)&mColor = *(cRawRGB*)&color;
            *(cRawRGB*)R->mColor = *(cRawRGB*)&color;
            if (node->mSpatial.Get()->GetIsPlayerOwned())
                R->mFlags &= 0xfffff7ff;
            else
                R->mFlags |= 0x800;
        }
        switch (mineState) {
        case 1:
            R->mFlags &= 0xfffffffe;
            if (FU8(node, 0x1e9)) {
                mShieldFxOn = 0;
                FU8(node, 0x1e9) = 0;
            }
            if (FU8(node, 0x1e8)) {
                mpObject->FindEntry(0x547efc1);
                if (!mShieldFxOn) {
                    int continent = ContinentAt(((SP::cSpatialObject*)mpObject)->GetPosition());
                    if (IsLand(continent))
                        mpObject->sub_b1b0((void*)0x40966708, 0, (void*)0x547efc1);
                    else
                        mpObject->sub_b1b0((void*)0x70df71a8, 0, (void*)0x547efc1);
                    mpObject->F00(0x547efc1, FLT_MAX);
                    ((Effects*)mpObject)->F30(0x547efc1, (int*)&mColor);
                    mShieldFxOn = 1;
                }
            }
            break;
        case 2:
            if (mpObject->FindEntry(0x547efc1))
                mpObject->DestroyEffect(0x547efc1, 1);
            R->mFlags |= 5;
            FU8(node, 0x1e6) = 1;
            break;
        case 3:
            if (TestModelFlag((SP::cMWModel*)R, kModelFlagLoaded) && mHotSpotFxOn) {
                void* w = SP::GonzagoModelWorld();
                VC5(void, w, 0x70, void*, R, u32, 0x6fb760ff, int, 1, float, 0.0f, int, 0);
                mHotSpotFxOn = 0;
            }
            break;
        case 4:
            if (TestModelFlag((SP::cMWModel*)R, kModelFlagLoaded) && !mHotSpotFxOn) {
                void* w = SP::GonzagoModelWorld();
                VC5(void, w, 0x70, void*, R, u32, 0x6fb760ff, int, 0, float, 0.0f, int, 0);
                mHotSpotFxOn = 1;
            }
            break;
        case 6:
            mShieldFxOn = 0;
            R->mFlags &= 0xfffffffe;
            break;
        }
    }

    if (FU32(node, 0x84) & 0x800) {
        if (!mpObject->HasEffect(0x30e8811)) {
            u32 effectId = node->GetPoliticalID() != -1 ? 0x56192017u : 0x829de64au;
            mpObject->CreateAndStartEffect((void*)effectId, 0, (void*)0x30e8811);
            mpObject->F00(0x30e8811, 512.0f);
            ((Spatial*)mpObject)->SetEffectScale(0x30e8811, 16.0f);
        }
        FU32(node, 0x84) &= 0xfffff7ff;
    } else if (mpObject->HasEffect(0x30e8811)) {
        mpObject->DestroyEffect(0x30e8811, 1);
    }
}

namespace rw { namespace math { namespace fpu {
// 0x0041cb40, defined in SPGonzago/SPBlobShadow.cpp: only writes this matrix, which retail's callers rely on.
template <> inline __declspec(noinline) Matrix33Template<float, 0>& Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = m.xAxis;
    yAxis = m.yAxis;
    zAxis = m.zAxis;
    return *this;
}
} } }
extern "C" __declspec(noalias) bool __cdecl NotEqual(const void* a, const void* b) throw(...);          // 0x0041dd90
// 0x00537dc0, defined in SPGonzago/SPBlobShadow.cpp: visible here too, as it does not keep the transform it is given.
inline __declspec(noinline) cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    if (mFlags != x.mFlags
        || mTranslation != x.mTranslation
        || mScale != x.mScale
        || ((mFlags & kHasRotation) != 0 && NotEqual(&mRotation, &x.mRotation))) {
        ++mModificationCount;
        mFlags = x.mFlags;
        mTranslation = x.mTranslation;
        mScale = x.mScale;
        mRotation = x.mRotation;
    }
    return *this;
}
inline cSPMatrix3::cSPMatrix3() {}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(g_016c53ac), mScale(1.0f)
{
    mRotation.Assign(g_016c5430);
}
inline cSPTransform::cSPTransform(const cSPTransform& other)
    : mFlags(other.mFlags), mModificationCount(other.mModificationCount), mTranslation(other.mTranslation),
      mScale(other.mScale)
{
    mRotation.Assign(other.mRotation);
}

// @ 0x00e90820
void cTotemPoleView_s00e8_ffa0::HandleSimulationUpdate(unsigned int, unsigned int)
{
    cTotemPoleNode* totemPole = mpObject
        ? (cTotemPoleNode*)mpObject->AsInterface((EA::COM::InterfaceId)kKeyTotemPoleView) : 0;
    if (totemPole == 0)
        return;

    if (totemPole->mSpatial.CheckAndClearDirtyTransform() || totemPole->mSpatial.Get()->ModelChanged() || mbPartsPending) {
        cSPTransform transform;
        transform.SetTranslation(mpObject->GetPosition());
        transform.SetScale(mpObject->GetScale());
        transform.SetRotation(RotationFrom(mpObject->GetOrientation()));

        float height = 0.0f;
        if (totemPole->mSpatial.Get()->ModelChanged())
            InitModel(GetData(), SP::GonzagoModelWorld(), &totemPole->mSpatial.Get()->GetModelKey(), &gNestModelName);

        SP::cMWModel* model = GetModel();
        if (model != 0) {
            model->mTransform = transform;
            height = model->mBoundingBox.mMax.z - model->mBoundingBox.mMin.z;
        }

        // The pole is stacked from its parts, each standing on the ones below it.
        cSPTransform partOffset;
        mbPartsPending = false;
        uint32_t count = totemPole->mParts.size();
        for (uint32_t i = 0; i < count; ++i) {
            SP::cMWModel* part = totemPole->mParts[i];
            if (part != 0) {
                if (TestModelFlag(part, kModelFlagLoaded)) {
                    partOffset.SetTranslation(cSPVector3(0.0f, 0.0f, height));
                    cSPTransform partTransform(transform);
                    ((PickSrc*)&partTransform)->Accumulate(*(const PickSrc*)&partOffset);
                    part->mTransform = partTransform;
                    height += part->mBoundingBox.mMax.z - part->mBoundingBox.mMin.z;
                } else {
                    mbPartsPending = true;
                }
            }
        }
    }

    bool visible = totemPole->mbVisible;
    if (GetIsVisible() != visible)
        SetIsVisible(totemPole->mbVisible);
}
extern "C" uint32_t gNestModelName = 0x3f800000u;  // 0x015a88a8

// Globals this file owns
extern "C" u32 g_016c53b8 = 0;   // 0x016c53b8
