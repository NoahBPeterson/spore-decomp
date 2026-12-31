// src/game/SPGonzago/SPTribeDisplayStrategy.cpp -- migrated from slice(s) s00ccc190, s00572580, s00ccd050, s00ccaff0, s00cc9e20, s00cc8ed0, s00cc7fa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeDisplayStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* const kRefCountBaseVtbl[];

#include "assign_vector_range.h"
#include "fixed_hash_map.h"
#include "game/types.h"
#define STANDIN_POSSE_00e24c90
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cReservationGrid.h"
#include "SP/cGameData.h"
#include "SP/cTerrainEditor.h"
#include "Simulator/cSelectionEffectStreamer.h"
#include "cSPUIPosse.h"
#include "SPGonzago/cSPUIPosseItemBase.h"
#include "SP/cGameNounManager.h"
#include "SP/GameDataListOf.h"
#include "cSPUILayout.h"
#include <math.h>
#include "SP/cTribe.h"
#include <new>
#include <string.h>
#include <ctype.h>
#include <intrin.h>
#include "SP/cString.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathUtilities.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/RectT.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
#include "EA/COM/IRefCount.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cPlayerViews.h"
#include "SP/SlotMessage.h"
#include "SP/Accessor.h"
#include "SP/PooledHashTable.h"
#include "SP/cSPUIEventLog.h"
using SP::cSPUIEventLog;
class cSPUILayout;
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout*, int) throw(...);  // 0x008061c0
struct Node00eb6280;
namespace SP { class cTerrainSphere; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
struct S_s00bf_c5e0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetIsHighlighting(bool);  // 0x00bfc5e0
};
struct Tree00eb6280 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00eb6280*);  // 0x00eb6280
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
void operator delete[](void*);  // 0x00f47380
struct Model {  // defined in SPGonzago/SPFruitManager.cpp
    void SetFlag(bool);  // 0x00437f70
};
struct cModelInstanceSet {  // defined in SPEngine/SPGraphicsEffectUtilities.cpp
    void AddToRenderer(void*);  // 0x006f3df0
    void Update();  // 0x006f3b70
    cModelInstanceSet();  // 0x006f3d00
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    void* e040();  // 0x00c0e040
};
struct cTribeModeStrategy_s00cd6980 {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void RaiseEvent(unsigned int);  // 0x00cd6980
};
struct cSPUIPosseItem_s00e2_7310 {  // defined in SPGonzago/SPUIPosse.cpp
    void FUN_00e28230();  // 0x00e28230
};
unsigned char* FUN_00ccad80_impl(unsigned char* first, unsigned char* last, const void* key, unsigned char flags);  // 0x00ccad80
unsigned char* FUN_00cca1d0_impl(unsigned char*, unsigned char*, unsigned char*);  // 0x00cca1d0
struct IV_s00b6_94a0;
extern "C" void FUN_00b69990(IV_s00b6_94a0*) throw(...);  // 0x00b69990
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
int GetRecorderState();  // 0x00435e90
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
using EA::COM::IRefCount;
using SP::cString;

#include "cSPTransform.h"
#include "sse_helpers.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSPIdentity.h"
#include "Spui/cSPUICursorManager.h"
namespace SP {
class cSPSwatchManager;
cSPSwatchManager* SwatchManager();  // 0x00401020
class cGonzagoSystem;
cGonzagoSystem* GonzagoSystem();  // 0x00b3d230
class cGameCameraController;
cGameCameraController* ActiveGameCamera();  // 0x00b3d280
cGameNounManager* NounManager();  // 0x00b3d300
class cPlanetModel;
cPlanetModel* PlanetModel();  // 0x00b3d350
void* FruitManager();  // 0x00b3d440
void* TribeModeStrategy();    // 0x00cd40b0
void* GetActivePlanet();      // 0x01021260
class cInteractiveOrnament {  // defined in SPGonzago/SPOrnament.cpp
public:
    void Update(unsigned int deltaMS);  // 0x00c408f0
};
struct cTokenTranslatorFields;
}
namespace SP { namespace Pollen { struct IRefObject; } }
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860
namespace eastl {
struct rbtree_node_base;
rbtree_node_base* RBTreeDecrement(const rbtree_node_base*);  // 0x009215c0
}
struct TransformVec_s0041e090 { void resize(unsigned int n); };  // 0x0041e3b0
namespace mig_0067a590 { unsigned int PackColor_67ac80(unsigned int a, unsigned int r, unsigned int g, unsigned int b); }  // 0x0067ac80
namespace port_006f2710 { struct Owner33d0 { void ReleaseIf(); }; }  // 0x006f33d0
struct PngSprite;
bool BuildSceneCache(const char* path, PngSprite* sprite, bool paletted);  // 0x0075d4b0
struct FixedPool { void init(unsigned char* memory, unsigned int bytes, unsigned int nodeSize, unsigned int alignment, unsigned int offset); };  // 0x00921260
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int bucketCount); }  // 0x00921340
struct PoolRehashPolicy { int GetBucketCount(int key); };  // 0x009213c0
struct TimerOwner { TimerOwner* Ctor(); void Dtor(); };    // 0x00af14b0 / 0x00af1430
class cNoun_s00b2_30b0;
struct cGameNounManager_s00b2_30b0 {  // defined in SPGonzago/SPGameNounManager.cpp
    cNoun_s00b2_30b0* FUN_00b23650(void* desc, void* b, void* c, void* d, void* e);  // 0x00b23650
};
struct Vec3;
class cPlanetModel {  // defined in SPGonzago/_at_00b7daf0_b.cpp
public:
    Vec3* GetNormalAt(Vec3* out, const Vec3* position);  // 0x00b7e3b0
};
struct cAgentOrder;
class cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
public:
    cAgentOrder* FirstPending();  // 0x00bca2c0
};
struct Creature_s00c0_b760 { int FUN_00c0b760(); };  // 0x00c0b760
struct S_00c8e820 { unsigned int get(int i) const; };  // 0x00c8e820
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe* self);
bool __fastcall FUN_00c8e870(Tribe* self);
int __fastcall Tribe_GetMaxPopulation(Tribe* self);  // 0x00c8eae0
uint32_t FUN_00c9cec0(int index);
struct TM { unsigned int F_cd4460(int key); };  // 0x00cd4460
class cTribeModeStrategy { public: bool FUN_00cd54f0(); };  // 0x00cd54f0
extern "C" void* __fastcall TribeTokenTranslatorCtor(SP::cTokenTranslatorFields* self) throw(...);  // 0x00ce6610
struct Obj00ce97b0 { Obj00ce97b0* init(); };  // 0x00ce97b0
int* Fd9f530(unsigned int id);  // 0x00d9f530
class cSPUIMinimapWin_s00e0_f050 {  // defined in SPGonzago/SPUIMinimapWin.cpp
public:
    bool RemoveIcon(uint32_t iconId, int first, int parentId);  // 0x00e0f9c0
    bool RemoveAllIcons();  // 0x00e0fb50
};
class cSPUIMinimapWin {  // defined in SPGonzago/SPUIMinimapWin.cpp
public:
    void FUN_00e0c1f0(float*);  // 0x00e0c1f0
};
struct cFadeMode_s00e0_c2a0 { void SetFade(float); };  // 0x00e0c2a0
struct MinimapWin { void Update(); };  // 0x00e0e1a0
struct cPaletteGrid; struct cMinimapDirection; void __fastcall FUN_00e0abe0(cPaletteGrid*, void*, cMinimapDirection, char);  // 0x00e0abe0
struct Vector3; struct SPVec; struct cBigList { void FUN_00b09340(Vector3*, float, SPVec*, bool, Vector3*); };  // 0x00b09340
namespace SP { struct cPlanetModel_s00b8_7dc0 { uint32_t GetCellValue(const Vector3f*); }; }  // 0x00b88590
struct il2c_w1_s00b21340 { int x; }; extern "C" int __fastcall FUN_00b21340(char*, int, int, int, il2c_w1_s00b21340, int, int);  // 0x00b21340
struct IWindow;
void __fastcall PosseSetFrameCallbackA(IWindow* window);  // 0x00e21960
void __fastcall PosseSetFrameCallbackB(IWindow* window);  // 0x00e21980
class cSPUIPosseItemTribe_s00e2_5710 { public: void* ctor(int owner); };      // 0x00e25840
class cSPUIPosseItemTribeBaby_s00e2_5710 { public: void* ctor(int owner); };  // 0x00e258d0
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);  // 0x009216a0

// ---- items of slice s00cc7fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* EffectsRenderer() throw(...); // 0x0067de00
struct ModelInstanceSet {
    u8 mData[0x60];
    __forceinline void ReleaseIf() { ((port_006f2710::Owner33d0*)this)->ReleaseIf(); }  // 0x006f33d0
};
struct CameraCtl {
    u8 mPad00[0x14]; // +0x00
    u8 m14;          // +0x14
    u8 m15;          // +0x15
    u8 m16;          // +0x16
    u8 m17;          // +0x17

    bool FUN_00cc87f0();
    bool FUN_00cc8810();
};
struct EntityRef_s00cc_7fa0 {
    __forceinline u32 FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
};
struct Profile8a30 {
    u8 mPad00[0x504];
    u32 m504; // +0x504
    u32 m508; // +0x508
    u32 m50c; // +0x50c
};
struct Citizen8a30 {
};
struct BuffWriter {
};
struct ModeView_s00cc_7fa0 {
    u8 mPad00[0x4c];
    BuffWriter* m4C; // +0x04c
};
struct ModeStrategy_s00cc_7fa0 {
    static __forceinline ModeStrategy_s00cc_7fa0* Instance() { return (ModeStrategy_s00cc_7fa0*)SP::TribeModeStrategy(); }
};
struct GlobalUI8aa0 {
    __forceinline void* FindWindowByID(u32 id);  // 0x00e012b0
};
struct GlobalUI {                               // SP::cSPUIGlobalUI
    void SetVisibility(int visible);            // 0x00e01350
    void* FindWindowByID(void* id);             // 0x00e012b0
};
__forceinline void* GlobalUI8aa0::FindWindowByID(u32 id) { return ((GlobalUI*)this)->FindWindowByID((void*)id); }
struct Vec3u {
    u32 x;
    u32 y;
    u32 z;
};
struct TribeStrategy {
    u8 mPad00[0x08];        // +0x000
    void* mChild[6];        // +0x008
    u8 mPad20[0x4c - 0x20]; // +0x020
    GlobalUI8aa0* m4C;      // +0x04c
    u8 mPad50[0x88 - 0x50]; // +0x050
    Vec3u mVec;             // +0x088
    u8 mPad94[0xb8 - 0x94]; // +0x094
    ModelInstanceSet mInst[2]; // +0x0b8
    u32 mArray178[0x28];    // +0x178
    u32 mArray218[0x28];    // +0x218

    u32 FUN_00cc88e0(u32 key);                // 0x00cc88e0
    void SetInstancesVisible(bool add);              // 0x00cc8940
    u32 FUN_00cc89f0(bool first);             // 0x00cc89f0
    void SetItemIconFromProfile(void* pose, Citizen8a30* citizen); // 0x00cc8a30
    void FUN_00cc8aa0(bool show);             // 0x00cc8aa0
    void Call();                      // 0x00cc8ba0
};
template <class R>
inline R V0(void* o, int off) {
    return ((R(__thiscall*)(void*))(*(void***)o)[off / 4])(o);
}
template <class R, class A, class B>
inline R V2(void* o, int off, A a, B b) {
    return ((R(__thiscall*)(void*, A, B))(*(void***)o)[off / 4])(o, a, b);
}
// ---- items of slice s00cc7fa0 end

// ---- items of slice s00cc8ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct IntVec {                                 // 8-byte range stored inside a posse
    int32_t mBegin;                             // +0x00
    int32_t mEnd;                               // +0x04
    uint32_t Size() const { return (uint32_t)((mEnd - mBegin) >> 3); }
};
inline float MinF(float a, float b) { return b > a ? a : b; }
inline float MaxF(float a, float b) { return a > b ? a : b; }
struct PosseItem;                               // SP::cSPUIPosseItem (what FindItem returns)
struct Posse {                                  // SP::cSPUIPosse (UI item container)
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    virtual Vector4* pv39(Vector4* out);        // +0x9c  bounds of the posse contents
    PV(40)
    virtual void pv41(PosseItem* item);         // +0xa4  append the item to the posse
    virtual void* pv42(void* item, int flag);   // +0xa8  add the item to the posse
    PV(43) PV(44) PV(45) PV(46) PV(47)
    virtual void pv48(int value);               // +0xc0  broadcast the value to the items

    uint8_t  mPad04[0xa4 - 0x04];
    IntVec   mVec;                              // +0xa4  item range

    void* FindItem(void* key);                  // 0x00e24c90
    __forceinline void FUN_00e21960() { PosseSetFrameCallbackA((IWindow*)this); }
    __forceinline void FUN_00e21980() { PosseSetFrameCallbackB((IWindow*)this); }
};
struct PosseItem {                              // SP::cSPUIPosseItem
    virtual void pv0();                         // +0x00
    virtual void pv1();                         // +0x04
    PV(2)
    virtual PosseItem* pv3(int tag);            // +0x0c  state object for a tag
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31)
    virtual void pv32(uint32_t id, float value, int first, int second);  // +0x80
    virtual void pv33(int visible, int mode);                           // +0x84
    virtual void pv34(void* arg);                                       // +0x88
    PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45)
    virtual void pv46(int value);               // +0xb8  set the item state
    virtual int  pv47();                        // +0xbc  query the item state

};
struct EntityRef {                              // entity/tribe handle passed to the strategy
    PV(0) PV(1) PV(2)
    virtual void* pv3(uint32_t tag);            // +0x0c

    __forceinline char FUN_00c0b770() { return ((SP::cSPCreatureBase*)this)->IsAdult(); }
    __forceinline int FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
};
struct UiIface {                                // generic UI interface (vtable-only view)
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30)
    virtual void pv31(int mode, int value);     // +0x7c
};
struct IWinTextSub {                            // sub-object embedded at IWinText+0x34
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10)
    virtual Vector3f* pv11();                    // +0x2c  current world position
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42)
    virtual void* pv43();                       // +0xac  icon target drawn for this window
};
struct IWinText {                               // EA::UTFWinControls::IWinText (icon handle)
    PV(0)
    virtual void pv1();                         // vtable +0x04
    uint8_t    mPad04[0x34 - 0x04];
    IWinTextSub mSub34;                         // +0x34
};
struct AutoRef {                                // EA::AutoRefCount<IWinText>
    IWinText* mPtr;                             // +0x00

    AutoRef& operator=(IWinText* p) {           // 0x00b5f950 (inlined at the icon sites)
        if (p != mPtr) {
            IWinText* old = mPtr;
            p->pv0();
            mPtr = p;
            if (old != 0) {
                old->pv1();
            }
        }
        return *this;
    }
};
struct IconDef {                                // 0x24-byte icon description handed to AddIcon
    uint32_t mColor;                            // +0x00
    Vector3f  mPos;                              // +0x04
    int32_t  mKind;                             // +0x10  icon kind flags
    AutoRef  mOwner;                            // +0x14  reference held on the icon handle
    float    mRadius;                           // +0x18
    int32_t  mExtra1C;                          // +0x1c
    int32_t  mExtra20;                          // +0x20
};
struct Gfx70 {                                  // object stored at strategy+0x70
    uint8_t  mPad00[0x04];
    UiIface  mSub04;                            // +0x04  embedded sub-object

    __forceinline void RemoveIcon(void* entity, int a, int b) { ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((uint32_t)entity, a, b); }
    void AddIcon(void* entity, IconDef* def, int a, int b);     // 0x00e10580
    int8_t FUN_00e0df70(IWinText* entity, Vector3f* pos, int zero);  // 0x00e0df70
};
struct Iface2B8 {                               // object stored at strategy+0x2b8
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual void pv8(int value);                // +0x20
    PV(9)
    PV(10)
    virtual void pv11(int visible);             // +0x2c
    PV(12) PV(13) PV(14)
    virtual void* pv15();                       // +0x3c  animation target handle
};
namespace SP {
 cSPUIEventLog* EventLog();   // 0x00b3d3e0
}
struct CurMgr {                                 // CurMgr
    __forceinline void FindLocal(unsigned id) { ((cSPUICursorManager*)this)->SetLocalCursor(id); }
};
void* FUN_0067cab0();                           // 0x0067cab0
struct Ornament {                               // SP::cInteractiveOrnament
    uint8_t mPad00[0x34];
    IWinTextSub mSub34;                         // +0x34  embedded sub-object (slot +0xac)
    uint8_t mPad38[0x240 - 0x38];
    int32_t mField240;                          // +0x240  countdown/value used to pick an ornament

};
struct Sub120 {                                 // embedded sub-object at TribeObj+0x120
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10)
    virtual Vector3f* pv11();                    // +0x2c  position of the embedded window
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual int8_t pv22();                      // +0x58  ornament set selector
};
struct TribeObj {                               // object passed to FUN_00cc98e0
    uint8_t mPad00[0x120];
    Sub120  m120;                               // +0x120
    uint8_t mPad124[0x234 - 0x124];
    int32_t m234;                               // +0x234  passed to FUN_00b6f0c0

    uint8_t FUN_00c905a0();                     // 0x00c905a0
};
struct IconTarget {                             // object returned by the ornament's slot +0xac
    uint8_t mPad00[0x04];
    int32_t mFlags;                             // +0x04
    uint8_t mPad08[0x4c - 0x08];
    Vector3f mPos;                               // +0x4c
};
Ornament* __stdcall FUN_00cc98e0(TribeObj* obj);
struct TribeStrategy_s00cc_8ed0 {                          // the UI strategy object of this slice
    uint32_t mVt;                               // +0x000
    uint8_t  mPad04[0x08 - 0x04];
    Posse*   mChild[6];                         // +0x008 .. +0x01c  six posse slots
    uint8_t  mPad20[0x4c - 0x20];
    GlobalUI* m4C;                              // +0x04c  global UI
    uint8_t  mPad50[0x70 - 0x50];
    Gfx70*   m70;                               // +0x070
    uint8_t  mPad74[0x78 - 0x74];
    TribeStrategy_s00cc_8ed0* m78;                         // +0x078  nested strategy/list
    uint8_t  mPad7C[0x85 - 0x7c];
    uint8_t  m85;                               // +0x085  icon window state seen last update
    uint8_t  mPad86[0x178 - 0x86];
    int32_t  mArray178[0x28];                   // +0x178  forty dwords
    int32_t  mArray218[0x28];                   // +0x218  forty more
    Iface2B8* m2B8;                             // +0x2b8

    void  FUN_00cc8ed0(EntityRef* ref);
    void  FUN_00cc9040(EntityRef* ref);
    void* FUN_00cc90a0(EntityRef* ref);
    void  FUN_00cc90f0(EntityRef* ref, int index);
    void  FUN_00cc9270(Vector4* out);
    void  FUN_00cc91b0(int value);
    void  FUN_00cc91e0(int unused);
    bool  FUN_00cc9360();
    void  SetGlobalUIVisibility(int visible);
    void  FUN_00cc9430();  // 0x00cc9430 (TribeStrategy::FUN_00cc9430)
    void  FUN_00cc9460(TribeObj* obj);  // 0x00cc9460 (TribeStrategy::FUN_00cc9460)
    void  SetResourceIcon(IWinText* entity, Vector3f pos, int32_t kind, int8_t show);  // 0x00cc9740 (TribeStrategy::SetResourceIcon)
    void  FUN_00cc9640(IWinText* entity, int8_t show);  // 0x00cc9640 (TribeStrategy::FUN_00cc9640)
    void  UpdateSpears(int value);  // 0x00cc9cd0 (TribeStrategy::UpdateSpears)
    void  FUN_00cc9d50(EntityRef* ref);  // 0x00cc9d50 (TribeStrategy::FUN_00cc9d50)
    void  FUN_00cc99b0(uint32_t param_2);  // 0x00cc99b0 (TribeStrategy::FUN_00cc99b0)

    __forceinline int FUN_00cc88e0(int arg) { return (int)((TribeStrategy*)this)->FUN_00cc88e0((u32)arg); }
    void  FUN_00cc8be0();                       // 0x00cc8be0
};
struct BufferedWriter {                         // rw::movie::BufferedWriter
};
struct ModeView {                               // object returned by the mode strategy's slot 0x6c
    uint8_t mPad00[0x4c];
    BufferedWriter* m4C;                        // +0x04c
};
struct ModeStrategy {                           // SP::cTribeModeStrategy singleton
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
    virtual ModeView* pv27();                   // +0x6c

    uint8_t mPad04[0x258 - 0x04];
    Ornament* mOrnament258[0x14];               // +0x258  twenty ornament slots
    Ornament* mOrnament2A8[0x14];               // +0x2a8  twenty more

    uint8_t mPad2F8[0x390 - 0x2f8];
    int32_t m390;                               // +0x390
};

struct WinIface {                               // window handle returned by cSPUILayout
    PV(0) PV(1) PV(2)
    virtual WinIface* pv3(uint32_t tag);        // +0x0c
    PV(4) PV(5) PV(6) PV(7)
    virtual uint32_t pv8();                     // +0x20  window visibility state
    PV(9)
    virtual void pv10(int mode, int value);     // +0x28
};
#define G_WIN_ID_A         ((int)0x04c61b50)
#define G_WIN_ID_B         ((int)0x04c61dd9)
#define G_TAG_ITEM_OWNER   ((uint32_t)0xee3f516e)      // owner tag queried before building an item
#define G_TAG_ITEM_STATE   ((int)0x03deb129)           // state tag queried before updating an item
namespace Simulator {
 struct cGameData; 
}
struct Entity;
struct EntityRange {                                // range handed out by the tribe's slot 0x90
    Entity** mBegin;                                // +0x00
    Entity** mEnd;                                  // +0x04
};
namespace Simulator {
 struct cGameData {            // the player's tribe
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    virtual EntityRange* pv36();                    // +0x90  tribe members

    uint8_t mPad04[0x234 - 0x04];
    int32_t m234;                                   // +0x234  passed to FUN_00b6f0c0

    __forceinline bool FUN_00c8e870() { return ::FUN_00c8e870((Tribe*)this); }
    __forceinline bool FUN_00c8e850() { return ::FUN_00c8e850((Tribe*)this); }
}; 
}
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);         // 0x009512c0
struct cSPUIPosseItemTribe {                        // SP::cSPUIPosseItemTribe
    __forceinline PosseItem* ctor(void* owner) { return (PosseItem*)((cSPUIPosseItemTribe_s00e2_5710*)this)->ctor((int)owner); }
};
struct cSPUIPosseItemTribeBaby {                    // SP::cSPUIPosseItemTribeBaby
    __forceinline PosseItem* ctor(void* owner) { return (PosseItem*)((cSPUIPosseItemTribeBaby_s00e2_5710*)this)->ctor((int)owner); }
};
void* FUN_00cc8830(EntityRef_s00cc_7fa0* ref);         // 0x00cc8830
struct TribeMode {                              // SP::cTribeModeStrategy singleton view
    __forceinline char TerrainHasKey(uint32_t key) { return (char)((TM*)this)->F_cd4460(key); }
};
struct TerrainEditor {                          // object returned by SP::NounManager()
};
struct EntitySub {                              // sub-object embedded at entity+0xc0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual char pv20();                        // +0x50
};
struct IconPos {                                // 16-byte icon position block: xyz + w
    Vector3f mPos;                               // +0x00
    float   mW;                                 // +0x0c
};
struct EntityB54 {                              // block entity+0xb54 points at
    uint8_t mPad00[0x74];
    IconPos mIcon;                              // +0x74  icon position
};
struct Entity {                                 // cSPCreatureBase
    uint8_t mPad00[0xc0];
    EntitySub mSubC0;                           // +0x0c0
    uint8_t mPadC4[0xb54 - 0xc4];
    EntityB54* mB54;                            // +0xb54  block the icon position lives in

};
struct AnimTarget {                             // handle returned by the strategy's slot 0x3c
    PV(0)
    virtual void pv1(void* id, int flag);       // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual void pv22(void* out, int a, int b, int c);   // +0x58

    uint8_t mPad04[0x3c - 0x04];
    float   m3C;                                // +0x3c
    uint8_t mPad40[0x74 - 0x40];
    IconPos mIcon;                              // +0x74  icon position
    uint8_t m84;                                // +0x84
};
// ---- items of slice s00cc8ed0 end

// ---- items of slice s00cc9e20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
struct CCitizenOps {
    __forceinline char FUN_00c0b770() { return ((SP::cSPCreatureBase*)this)->IsAdult(); }
    __forceinline u32 FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
    __forceinline char FUN_00c232d0() { return ((SP::cSPCreatureCitizen*)this)->IsLeader(); }
};
#define CIT(p) ((CCitizenOps*)(p))
struct CPosseSetOps {
    __forceinline char FUN_00cc9360() { return ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc9360(); }
    __forceinline void FUN_00e21960() { PosseSetFrameCallbackA((IWindow*)this); }
    __forceinline void FUN_00cc8be0() { ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc8be0(); }
    void* FindItem(void* citizen);                // 0x00e24c90
    __forceinline void* FUN_00cc88e0(u32 key) { return (void*)((TribeStrategy*)this)->FUN_00cc88e0(key); }
    __forceinline void FUN_00cc90f0(void* a, void* b) { ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc90f0((EntityRef*)a, (int)b); }
};
#define POSSE(p) ((CPosseSetOps*)(p))
struct CStrategyOps {
};
#define STRAT(p) ((CStrategyOps*)(p))
void  __cdecl FUN_00e10580(void* minimap, void* a, void* b, int c, int d); // 0x00e10580 AddIcon
struct TreeFind { void find(void* out, void* key); };               // 0x00e5c780 rbtree::find
extern "C" void* __cdecl FUN_00cca0c0(void* p) throw(...);                                 // 0x00cca0c0
struct S006b5770 { void __thiscall ctor(u32 a, u32 b, const wchar_t* s); }; // cString ctor 0x6b5770
struct S006b55c0 { const wchar_t* __thiscall GetText(); };                  // cString::GetText 0x6b55c0
struct S00b46380 { void* __thiscall FUN_00b46380(u32 id, int flag); };      // 0x00b46380
struct CPool {
    void* FUN_00ccad10(u8* payload);                  // 0x00ccad10
    void* FUN_00cca170(void* payload);                // 0x00cca170
};
struct cPosseSet {
    u8    pad_00[0x1c];
    void* mpFreeList;                                 // +0x1c
    u8    pad_20[0x2c - 0x20];
    u32   mAllocIndex;                                // +0x2c

    void Init();                                      // 0x00cca230
};
struct cTribeDisplayStrategy {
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
    virtual void* GetDisplayStrategy();               // +0x6c

    u8    pad_1c_pre[0x1c - 0x04];
    void* mpFreeList;                                 // +0x1c
    u8    pad_20[0x2c - 0x20];
    u32   mAllocIndex;                                // +0x2c
    u8    pad_30[0x70 - 0x30];
    void* mpMinimap;                                  // +0x70
    void* mpLayout;                                   // +0x74
    void* mpPosseSet;                                 // +0x78
    u8    pad_7c[0x94 - 0x7c];
    u32   mMapCount;                                  // +0x94 (eastl map header)
    void* mMapAnchor;                                 // +0x98
    void* mMapEnd;                                    // +0x9c

    void FUN_00cc9e20(void* citizen);                 // 0x00cc9e20
    void FUN_00cca060();                              // 0x00cca060
    char FUN_00cca090();                              // 0x00cca090
    void FUN_00cca0a0();                              // 0x00cca0a0
    u32  FUN_00cca3d0(void* citizen);                 // 0x00cca3d0
    void SetPosseActivity(void* key, int activity);   // 0x00cca5b0
    void SetCreaturePosseIcon(void* citizen, int a);          // 0x00cca880
    char SetGroundSpearTransform(char slot, u32 index, const void* xform, char ref); // 0x00cca9e0
    void FUN_00ccaa80(void* arg);                     // 0x00ccaa80
    void FUN_00ccab80();                              // 0x00ccab80
};
static inline int   ld32(const void* p, int o)  { return *(const int*)((const char*)p + o); }
static inline u32   ldu32(const void* p, int o) { return *(const u32*)((const char*)p + o); }
static inline u8    ldu8(const void* p, int o)  { return *(const u8*)((const char*)p + o); }
static inline void  st32(void* p, int o, int v){ *(int*)((char*)p + o) = v; }
static inline void** vtbl(const void* p)       { return *(void***)p; }
// ---- items of slice s00cc9e20 end

// ---- items of slice s00ccaff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g1582ff0;
extern float g1582ff4;
extern float g1471064;
extern float g13ef53c;
extern float g13ebc5c;
extern float g1485720;
extern rw::math::fpu::Matrix33Template<float, 0> g169b160;
struct Vertex3D { float f[6]; };
struct IObj { virtual void AddRef(); virtual void Release(); };
inline void AddRefOf(void* o) { if (o) ((IObj*)o)->AddRef(); }
inline void ReleaseOf(void* o) { if (o) ((IObj*)o)->Release(); }
#define VF(o, n) (*(void**)((uint8_t*)(*(void**)(o)) + (n)))
extern "C" void* __cdecl FUN_00ac8730(void* p) throw(...);
struct CTribeMode { void FUN_00cd50b0(void* member, int flag); };  // 0x00cd50b0
void __fastcall FUN_00e0ad00(cPaletteGrid*, void*, unsigned int);  // 0x00e0ad00
struct S00e24c90 { void* __thiscall FindItem(int a); };            // cSPUIPosse::FindItem
float __cdecl FUN_00d99a60(void* a);                              // DistanceBetweenBodies
Vertex3D* CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest);  // CopyVertex3D
Vertex3D* __cdecl CopyBackwardVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd);
typedef VectorCopy::CopyIterator<Vertex3D> Vertex3DIter;
Vertex3DIter FUN_00cca110(Vertex3DIter first, Vertex3DIter last, Vertex3DIter dest, VectorCopy::Tag); // 0x00cca110
struct RBNode {
    RBNode*  mpRight;   // +0x00
    RBNode*  mpLeft;    // +0x04
    RBNode*  mpParent;  // +0x08
    uint32_t mColor;    // +0x0c
};
struct CitizenUIData {
    void*    mpPosseObject;   // +0x14
    uint32_t mUiState;        // +0x18
};
struct CitizenNode : RBNode {
    void*         mpKey;      // +0x10  AutoRefCount<cSPCreatureCitizen>
    CitizenUIData mValue;     // +0x14
};
struct MemberNode : RBNode {
    void* mpStrategy;   // +0x10
    void* mpCreature;   // +0x14
};
struct Vec3D {
    Vertex3D* mpBegin;      // +0x00
    Vertex3D* mpEnd;        // +0x04
    Vertex3D* mpCapacity;   // +0x08

    Vertex3D* Grow(uint32_t n, Vertex3D* first, Vertex3D* last);   // 0x00ccb260
    Vec3D&    Assign(const Vec3D& other);                          // 0x00ccb810
    void      InsertAt(Vertex3D* pos, Vertex3D* val);              // 0x00ccba20
    Vertex3D* Insert(Vertex3D* pos, Vertex3D* val);                // 0x00ccbc90
};
// This vector has no fixed storage, so only a null buffer is not freed.
__forceinline bool releasesStorage(const Vec3D& vector) { return vector.mpBegin != 0; }
struct TreeIter {
    CitizenNode* mpNode;
    explicit TreeIter(CitizenNode* node) : mpNode(node) {}
};
struct EffectTree {
    void* mpNode00;      // +0x00
    void* mpEnd04;       // +0x04
    void* mpNode08;      // +0x08
    void* mpRoot0c;      // +0x0c
    void* mpNode10;      // +0x10
    uint8_t mFlag14;     // +0x14
    CitizenNode* LowerBound(const uint32_t* keyRef) const;
    TreeIter Find(uint32_t* keyRef) const;                          // 0x00e5c780
    void     Erase(uint32_t* keyRef);                               // 0x005f05e0
    uint8_t* FindOrInsert(uint32_t* key);                           // 0x00ccc070
    uint8_t* InsertHint2(RBNode* hint, uint32_t* val);              // 0x00ccc120
    void*    FUN_00ccb930(void* out1, void* hint, void* out2, void* flag); // 0x00ccb930
};
struct HashNode { void* mpValue; };
struct HashIter { void* mpNode; void* mpBucket; };
struct Tag_ccbc00 { uint8_t v; Tag_ccbc00() : v(0) {} };
struct Hashtable {
    void*    mp_00;         // +0x00
    void**   mpBuckets;     // +0x04
    uint32_t mBucketCount;  // +0x08
    void     Find(HashIter* out, const uint32_t* keyRef) const;     // 0x00db4780
    void     InsertNode(HashIter* out, const void* pair, Tag_ccbc00 tag); // 0x00ccb1a0
    HashNode* FUN_00ccbc00(uint32_t* key);                          // 0x00ccbc00
};
struct PosseItem_s00cc_aff0 { uint32_t mWords[2]; };
struct ItemList {
    PosseItem_s00cc_aff0* mpBegin;     // +0x00
    PosseItem_s00cc_aff0* mpEnd;       // +0x04
    PosseItem_s00cc_aff0* mpCapacity;  // +0x08
    int Count() const { return (int)(mpEnd - mpBegin); }
};
struct PosseObject {              // cSPUIPosse (only the item vector is used here)
    uint8_t pad_00[0xa4];
    ItemList mItems;              // +0xa4
};
struct cTDS {
    uint8_t  pad_00[0x08];
    void*    mpPosseVec0;              // +0x08
    void*    mpPosseVec1;              // +0x0c
    void*    mpPosseVec2;              // +0x10
    void*    mpPosseVec3;              // +0x14
    void*    mpPosseVec4;              // +0x18
    void*    mpPosse;                  // +0x1c  cSPUIPosse*
    uint8_t  pad_20[0x38 - 0x20];
    void*    mpMiniMapWin_38;          // +0x38
    void*    mp_3c;                    // +0x3c
    void*    mpObj_40;                 // +0x40
    uint8_t  pad_44[0x60 - 0x44];
    RBNode   mMembers;                 // +0x60  anchor of the map from member to posse item
    void*    mpMiniMapWin;             // +0x70
    uint8_t  pad_74[4];
    void*    mpObj_78;                 // +0x78
    uint8_t  pad_7c[0x94 - 0x7c];
    EffectTree mEffectTree;            // +0x94
    uint8_t  pad_ac[0xc0 - 0xac];
    uint8_t  mEffectSlot[0x200];       // +0xc0  inlined effect object (vtable at +0xc0)
    Hashtable mEffectCache;            // +0x2c0

    void  SendSelectMessage(void* key, uint32_t kind);                          // 0x00ccaff0
    void  MaintainSelectionState(void* key);                                    // 0x00ccb0f0
    void  FUN_00ccb2c0(float dt);                                               // 0x00ccb2c0
    bool  HandleMessage(uint32_t id, void* msg);                                // 0x00ccb420
    void  FUN_00ccbb60(void* key);                                              // 0x00ccbb60
    void  FUN_00ccbd10(void* creature, uint32_t key, const Vector3f* position, float scale, int kind, bool selected);   // 0x00ccbd10
};
// ---- items of slice s00ccaff0 end

// ---- items of slice s00572580 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
struct IRefCountPtr {
    IRefCount* mp;
    IRefCountPtr(IRefCount* p);
};
namespace EA {
template <typename T>
class RectT_s0057_2580 { public:
    T mLeft, mTop, mRight, mBottom;
    RectT_s0057_2580& operator=(const RectT_s0057_2580& r);
};
}
namespace EA {
template class RectT_s0057_2580<float>;
}
// ---- items of slice s00572580 end

// ---- items of slice s00ccc190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* g_pSimSingleton_0169b054;      // 0x0169b054  Simulator::SimSingleton*
extern "C" void* g_pSList;   // 0x0169b41c  global tribe-UI singleton
extern "C" float g_xfPosX = 0.0f;            // 0x0169b0f0
extern "C" float g_xfPosY = 0.0f;            // 0x0169b0f4
extern "C" float g_xfPosZ = 0.0f;            // 0x0169b0f8
extern "C" float g_animScale;         // 0x013ec4d0
extern "C" char g_simName[] = "Simulator/SimSingleton";         // 0x0145f924  "Simulator/SimSingleton"
extern "C" char  g_13f09b4[];          // 0x013f09b4  "Simulator"
extern "C" char g_streamerTag[] = "Simulator/cSelectionEffectStreamer";     // 0x01476b30  "Simulator/cSelectionEffectStreamer"
extern "C" float g_iconTint;          // 0x013eb1bc
extern "C" float g_iconChanScale = 255.0f;     // 0x013f2100  255.0f
extern "C" void* g_13eb394[];       // 0x013eb394  base vtable
extern "C" void* g_14426a0[];       // 0x014426a0  vtable
extern "C" char g_13ec458[];        // 0x013ec458  shared base vtable
extern "C" void* g_vtblDispBase;      // 0x01476b28  vtbl_Simulator::cTribeDisplayStrategy
extern "C" void* g_vtblB20;           // 0x01476b20
extern "C" void* g_vtblB04;           // 0x01476b04
extern "C" void* g_vtblAf4;           // 0x01476af4
extern "C" void* g_vtblModelSet;      // 0x0140b6f4  cModelInstanceSet base vtable
typedef signed   int   i32;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef char     (__thiscall *Fn_c_v)(void*);
typedef void     (__thiscall *Fn_void_v)(void*);
typedef void     (__thiscall *Fn_void_i)(void*, i32);
typedef void     (__thiscall *Fn_void_p)(void*, void*);
typedef void*    (__thiscall *Fn_p_v)(void*);
typedef float    (__thiscall *Fn_f_v)(void*);
typedef float*   (__thiscall *Fn_fp_v)(void*);
typedef Vector3f*    (__thiscall *Fn_v3_v)(void*);
static inline void* At(void* p, int o)        { return (char*)p + o; }
static inline u32   Ld32(const void* p, int o) { return *(const u32*)((const char*)p + o); }
static inline u8    Ld8 (const void* p, int o) { return *(const u8*)((const char*)p + o); }
void  EaRemoveHandler(void* a, void* b, void* c, void* d, void* e);    // EA::Messaging::RemoveHandler
extern "C" void* StatusDisplay() throw(...);                                                  // 0x0067de40
void* FUN_00cc5a70(void* self);                                        // 0x00cc5a70 SimSingleton ctor
void* FUN_00ccc120(void* self, void* node, void* value);               // 0x00ccc120
void* FUN_00e5c780_s00cc_c190(void* self, void* out, void* key);                  // 0x00e5c780 rbtree::find
void  FUN_00e10580(void* minimap, void* citizen, void* icon, i32 a, i32 b); // 0x00e10580 AddIcon
float FUN_00c0c1b0(void* creature);                                    // 0x00c0c1b0
void* FUN_00ccbd10(void* self, float a, u8 b, float c, void* d, void* e); // 0x00ccbd10
void* FUN_00cc5100(void* self, void* citizen);                         // 0x00cc5100
extern "C" char __fastcall FUN_00b5ca60(int* p) throw(...);                                        // 0x00b5ca60
extern "C" void* FUN_00b199a0(void* self) throw(...);                                        // 0x00b199a0
extern "C" void* FUN_00ad7360(void* self) throw(...);                                        // 0x00ad7360
struct ModelSet {                          // SP::cModelInstanceSet (stride 0x60)
    void* m_vtable;                        // +0x00
    u8    m_pad04[0x0c - 0x04];
    void* m_bufA;                          // +0x0c  sp_vector buffer ([-4] = refcount)
    u8    m_pad10[0x20 - 0x10];
    void* m_bufB;                          // +0x20
    u8    m_pad24[0x34 - 0x24];
    void* m_slot34;                        // +0x34  object released through its vtable slot 1
    u8    m_pad38[0x60 - 0x38];

    void* Ctor() { return ((cModelInstanceSet*)this)->cModelInstanceSet::cModelInstanceSet(), (void*)this; }   // 0x006f3d00
};
void* FindItem(void* child, void* citizen);                        // 0x00e24c90 FindItem
struct OrnamentAllocator {                 // eastl::fixed_hashtable_allocator
    void* mpHead;                          // +0x00
    void* mpNext;                          // +0x04
    u8*   mpPoolBegin;                     // +0x08
    u8*   mpPoolEnd;                       // +0x0c
    u32   mNodeSize;                       // +0x10
    void* mpBuckets;                       // +0x14
};
struct OrnamentRehashPolicy {              // eastl::prime_rehash_policy
    float mMaxLoadFactor;                  // +0x00
    float mGrowthFactor;                   // +0x04
    u32   mNextResize;                     // +0x08
    __forceinline u32 FUN_009213c0(u32 elementCount) { return ((PoolRehashPolicy*)this)->GetBucketCount((int)elementCount); }
};
struct OrnamentNode {                      // 0x14 bytes
    u32   mKey;                            // +0x00
    void* mpOwner;                         // +0x04
    void* mpObject;                        // +0x08
    bool  mbUsed;                          // +0x0c  asked for since the last update
    OrnamentNode* mpNext;                  // +0x10
};
namespace port_00b75910 {
struct EraseIter_b75910 { void* mpNode; void* mpBucket; };
struct cNodeList {
    EraseIter_b75910 DoErase(EraseIter_b75910 position);   // 0x00b75910
};
}
struct OrnamentIterator {                  // eastl::hashtable iterator
    OrnamentNode*  mpNode;
    OrnamentNode** mpBucket;
    typedef port_00b75910::EraseIter_b75910 EraseIterator;
    OrnamentIterator() {}
    OrnamentIterator(const EraseIterator& it) : mpNode((OrnamentNode*)it.mpNode), mpBucket((OrnamentNode**)it.mpBucket) {}
    operator EraseIterator() const
    {
        EraseIterator it = { mpNode, mpBucket };
        return it;
    }
    void SkipEmptyBuckets()                // the end marker is not null
    {
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void operator++()
    {
        mpNode = mpNode->mpNext;
        SkipEmptyBuckets();
    }
};
struct OrnamentPool {                      // strategy +0x2c0, 0x218 bytes
    union {
        u8 raw[0x218];
        struct {
            u32   mUnk00;                  // +0x00
            OrnamentNode** mpBucketArray;  // +0x04
            u32   mBucketCount;            // +0x08
            u32   mElementCount;           // +0x0c
            OrnamentRehashPolicy mRehashPolicy;  // +0x10
            u32   mUnk1c[6];               // +0x1c
            void* mBuckets[0x12];          // +0x34
            u8    mNodes[0x140];           // +0x7c
        };
    };

    OrnamentIterator Erase(OrnamentIterator position)
    {
        return ((port_00b75910::cNodeList*)this)->DoErase(position);
    }
    OrnamentIterator Begin() const
    {
        OrnamentIterator it;
        it.mpBucket = mpBucketArray;
        it.mpNode = *it.mpBucket;
        it.SkipEmptyBuckets();
        return it;
    }
    void FUN_00ccac60(u32 bucketCount, u32 hash, u32* modRange, u32* rangedHash, u32 equal,
                      u32* useFirst, OrnamentAllocator* pool);   // 0x00ccac60
    void FUN_00daee00(u32 bucketCount);    // 0x00daee00 DoRehash
    void* FUN_00cccb00(u32 arg1, u32 arg2);    // 0x00cccb00
};
struct CitizenTree {                       // strategy +0x94  eastl::rbtree<...>
    u32   mCount;                          // +0x00  (= strategy +0x94)
    void* mAnchor;                         // +0x04  (= strategy +0x98)  end sentinel
    void* mEnd;                            // +0x08  (= strategy +0x9c)
    void* mP0c;                            // +0x0c  (= strategy +0xa0)
    u8    mB10;                            // +0x10  (= strategy +0xa4)
    u8    mPad11[3];
    u32   mFlags;                          // +0x14  (= strategy +0xa8)  (read as a byte)

    __forceinline void* FUN_00ccc120(void* node, const void* value) { return ((EffectTree*)this)->InsertHint2((RBNode*)node, (u32*)value); }
    void* DoInsertValue(void* value);      // 0x00cccbd0
};
struct IconDef_s00cc_c190 {                           // 0x24-byte icon description handed to AddIcon
    u32   mColor;                          // +0x00
    Vector3f  mPos;                            // +0x04
    u32   mKind;                           // +0x10
    void* mRef;                            // +0x14  AutoRefCount<cSPCreatureCitizen>
    float mScale;                          // +0x18
    u32   mPad1c;                          // +0x1c
    u32   mPad20;                          // +0x20
};
struct cTribeDisplayStrategy_s00cc_c190 {
    void*  m_vtable;                       // +0x000
    u8     m_pad004[0x038 - 0x004];
    void*  m_vt38;                         // +0x038
    void*  m_vt3c;                         // +0x03c
    void*  m_vt40;                         // +0x040
    void*  m_p44;                          // +0x044
    void*  m_p48;                          // +0x048
    void*  m_ui;                           // +0x04c
    void*  m_mode;                         // +0x050
    u8     m_b54;                          // +0x054
    u8     m_pad055[0x058 - 0x055];
    void*  m_server;                       // +0x058
    void*  m_handler;                      // +0x05c
    void*  m_idTable;                      // +0x060
    u32    m_idCount;                      // +0x064
    u32    m_p68;                          // +0x068
    void*  m_p6c;                          // +0x06c
    void*  m_minimap;                      // +0x070
    void*  m_layout;                       // +0x074
    void*  m_posse;                        // +0x078
    u32    m_ownerId;                      // +0x07c
    u8     m_pad080[0x084 - 0x080];
    u8     m_b84;                          // +0x084
    u8     m_b85;                          // +0x085
    u8     m_pad086[0x088 - 0x086];
    void*  m_p88;                          // +0x088
    void*  m_p8c;                          // +0x08c
    void*  m_p90;                          // +0x090
    CitizenTree m_tree;                    // +0x094
    u32    m_treeAllocator;                // +0x0ac
    void*  m_ornament;                     // +0x0b0
    void*  m_swatchMgr;                    // +0x0b4
    ModelSet m_sets[2];                    // +0x0b8
    u32    m_ornInit[2 * 0xa0 / 4];        // +0x178  two 0xA0-byte tables, all -1
    void*  m_swatch;                       // +0x2b8
    void*  m_swatchWin;                    // +0x2bc
    OrnamentPool m_pool;                   // +0x2c0
    void*  m_p4d8;                         // +0x4d8
    void*  m_p4dc;                         // +0x4dc
    void*  m_p4e0;                         // +0x4e0
    u8     m_pad4e4[0x4f0 - 0x4e4];
    void*  m_helperA;                      // +0x4f0
    void*  m_helperB;                      // +0x4f4

    void  NoteTribeMemberAdded(void* citizen);   // 0x00ccc400
    void  Update();                              // 0x00ccc640

    cTribeDisplayStrategy_s00cc_c190(u32 ownerId);          // 0x00cccc50
    ~cTribeDisplayStrategy_s00cc_c190();                    // 0x00ccc190
};
// ---- items of slice s00ccc190 end

// ---- items of slice s00ccd050 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GlobalUI_s00cc_d050 { __forceinline void* FindWindowByID(u32 id) { return ((GlobalUI*)this)->FindWindowByID((void*)id); } };
struct Svc28a80 { void Call(); };                    // 0x00e28a80
struct SvcE31130{ void Call(); };                    // 0x00e31130
struct RefObj {                                  // intrusive refcount object, slot 1 release
    virtual void Destroy(int flag);              // +0x00
    virtual void Unbind();                       // +0x04
    i32 mRef;                                    // +0x04
};
template <class T> inline void DecRef(T* p, int mode)
{
    i32 r = --p->mRef;
    if (r == 0) {
        p->mRef = 1;
        p->Destroy(mode);
    }
}
struct UiWindow {                                // window handle (unknown vtable)
    char pad[0x108];
    void v108(void* arg);                        // width-only dispatch below
};
struct Swatch {                                  // swatch object at +0x2b8
    virtual void Destroy(int flag);              // +0x00
    virtual void Unbind();                       // +0x04
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
    virtual void v01c();                         // +0x1c  called before the manager drop
    i32 mRef;                                    // +0x04
};
struct c70Obj {
    virtual void v000();
    virtual void v004();                         // +0x04  release
    void FUN_00e0c490(float* b, void* a);        // 0x00e0c490
};
struct c50Obj {
    virtual void v000();
    virtual void v004();                         // +0x04  release
    void FUN_00e313c0(float f);                  // 0x00e313c0
};
struct c74Obj {
    virtual void v000();
    virtual void v004();
    virtual void v008();                         // +0x08  release
};
struct c78Obj {
    virtual void v000();
    void FUN_00ccb2c0(float f);                  // 0x00ccb2c0
};
struct cProgressBar {
    virtual void Destroy(int flag);              // +0x00
    virtual void v004();
    void Update(float progress, void* amount);   // 0x00e29da0
    i32 mRef;                                    // +0x04
};
struct XVec {                                    // model set transform vector at +0xc
    u8* mpBegin;                                 // +0x0c
    u8* mpEnd;                                   // +0x10
    u8* mpCapacity;                              // +0x14
};
struct DisplayBlock {                            // cModelInstanceSet, stride 0x60
    u8   pad00[0x0c];
    XVec mVec;                                   // +0x0c
    u8   pad18[0x60 - 0x18];
};
struct TreeNode {                                // open-hash node of the +0x2c0 container
    u8   pad00[0x08];
    RefObj* mpValue;                             // +0x08
    u8   pad0c[0x04];
    TreeNode* mpNext;                            // +0x10
};
struct TreeHeader {                              // eastl rbtree header at +0x94
    u32   mCount;                                // +0x00
    void* mpAnchor;                              // +0x04
    void* mpEnd;                                 // +0x08
    void* mpNode;                                // +0x0c
    u8    mB10;                                  // +0x10
    u8    pad11[3];
    u32   mFlags;                                // +0x14
};
struct Pool {                                    // ornament open-hash container at +0x2c0
    u8       pad00[0x04];
    TreeNode** mpBuckets;                        // +0x04
    u32      mBucketCount;                       // +0x08
    u32      mSize;                              // +0x0c
    u8       pad10[0x218 - 0x10];
};
struct cTribeDisplayStrategy_s00cc_d050 {
    void*   m_vtable;                            // +0x000
    u8      pad004[0x038 - 0x004];
    void*   m_vt38;                              // +0x038
    void*   m_vt3c;                              // +0x03c
    void*   m_vt40;                              // +0x040
    u8      pad044[0x04c - 0x044];
    void*   m_ui;                                // +0x04c
    c50Obj* m50;                                 // +0x050
    u8      m_b54;                               // +0x054
    u8      pad055[0x058 - 0x055];
    void*   m_server;                            // +0x058
    void*   m_handler;                           // +0x05c
    void*   m_idTable;                           // +0x060
    u32     m_idCount;                           // +0x064
    u32     m_p68;                               // +0x068
    u8      pad06c[4];
    c70Obj* m70;                                 // +0x070
    c74Obj* m74;                                 // +0x074
    c78Obj* m78;                                 // +0x078
    u8      pad07c[0x094 - 0x07c];
    TreeHeader m_tree;                           // +0x094
    u8      pad0ac[0x0b0 - 0x0ac];
    cProgressBar* mb0;                           // +0x0b0
    u8      pad0b4[4];
    DisplayBlock m_blocks[2];                    // +0x0b8  stride 0x60
    // +0x178: two 0x60-stride transform-vector blocks (vector at block+4)
    u8      m_vecs[2 * 0xa0];                    // +0x178
    Swatch* m_swatch;                            // +0x2b8
    RefObj* m_swatchWin;                         // +0x2bc
    Pool    m_pool;                              // +0x2c0
    u8      mTargetedTrees[0x18];                // +0x4d8  eastl::vector_map<uint64_t, cSPVector3>
    void*   m_helperA;                           // +0x4f0
    void*   m_helperB;                           // +0x4f4

    void Deactivate();                           // 0x00ccd050
    void UpdateTargetedTreeEffects();            // 0x00ccd3a0
    void MakeTribeIcons();                       // 0x00ccd8a0
    void DrawLayer(void* p2, unsigned p3, unsigned p4);   // 0x00ccdc30
    void OnWinProcAdd(void* p2);                 // 0x010829f0
};
// ---- items of slice s00ccd050 end

// @ 0x00572600
namespace EA {
template <typename T> RectT_s0057_2580<T>& RectT_s0057_2580<T>::operator=(const RectT_s0057_2580<T>& r)
{
    mLeft = r.mLeft;
    mTop = r.mTop;
    mRight = r.mRight;
    mBottom = r.mBottom;
    return *this;
}
}  // namespace EA

// @ 0x00572660
__declspec(noinline) IRefCountPtr::IRefCountPtr(IRefCount* p)
: mp(p)
{
    if (mp)
        mp->AddRef();
}

// @ 0x00cc87f0
__declspec(noinline) bool CameraCtl::FUN_00cc87f0()
{
    return m14 || m15;
}

// @ 0x00cc8810
__declspec(noinline) bool CameraCtl::FUN_00cc8810()
{
    return m17 || m16;
}

// @ 0x00cc8830
__declspec(noinline) void* FUN_00cc8830(EntityRef_s00cc_7fa0* ref)
{
    void* result = (void*)0xb;
    if (ref) {
        switch (ref->FUN_00c22dc0()) {
        case 0: result = (void*)10; break;
        case 1: result = (void*)3; break;
        case 2: result = (void*)2; break;
        case 3: result = (void*)4; break;
        case 4: result = (void*)5; break;
        case 5: result = (void*)6; break;
        case 6: result = (void*)7; break;
        case 7: result = (void*)8; break;
        case 8: result = (void*)9; break;
        case 9: result = (void*)1; break;
        case 11: result = (void*)0; break;
        default: break;
        }
    }
    return result;
}

// @ 0x00cc88e0
__declspec(noinline) u32 TribeStrategy::FUN_00cc88e0(u32 key)
{
    switch (key) {
    case 11: return 0;
    case 1:
    case 2:
    case 3:
    case 9: return 2;
    case 4:
    case 5:
    case 6: return 1;
    case 7:
    case 8: return 3;
    default: return 4;
    }
}

// @ 0x00cc8940
void TribeStrategy::SetInstancesVisible(bool add)
{
    ModelInstanceSet* p = mInst;
    if (add) {
        for (int n = 2; n != 0; ++p, --n)
            ((cModelInstanceSet*)p)->AddToRenderer(EffectsRenderer());
    } else {
        for (int n = 2; n != 0; ++p, --n)
            p->ReleaseIf();
    }
}

// @ 0x00cc8990
extern "C" void* FUN_00cc8990() throw(...)
{
    ModeStrategy_s00cc_7fa0* inst = ModeStrategy_s00cc_7fa0::Instance();
    ModeView_s00cc_7fa0* view = (ModeView_s00cc_7fa0*)V0<void*>(inst, 0x6c);
    return ((cUILayeredObject_s0093_b6c0*)view->m4C)->GetBuffer();
}

// @ 0x00cc89f0
u32 TribeStrategy::FUN_00cc89f0(bool first)
{
    u32 best = 0xffffffff;
    int bestValue = 0x7fffffff;
    u32* p = first ? mArray178 : mArray218;
    for (u32 i = 0; i < 0x28; ++i) {
        int v = (int)p[i];
        if (v <= 0)
            return i;
        if (v < bestValue) {
            bestValue = v;
            best = i;
        }
    }
    return best;
}

// @ 0x00cc8a30
void TribeStrategy::SetItemIconFromProfile(void* pose, Citizen8a30* citizen)
{    Profile8a30* profile = (Profile8a30*)((S_00c8e820*)((SP::cSPCreatureCitizen*)citizen)->GetTribe())->get(0);
    if (!profile)
        profile = ((Profile8a30*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile());
    mVec = *(Vec3u*)&profile->m504;
    mVec.y = 0x2f7d0004;
    V2<void, Vec3u*, int>(pose, 0x90, &mVec, 0);}

// @ 0x00cc8aa0
void TribeStrategy::FUN_00cc8aa0(bool show)
{
    if (!m4C)
        return;
    void* w = m4C->FindWindowByID(0x6454b47);
    if (w) V2<void, int, bool>(w, 0x7c, 1, show);
    w = m4C->FindWindowByID(0x652a628);
    if (w) V2<void, int, bool>(w, 0x7c, 1, show);
    w = m4C->FindWindowByID(0x44827b8);
    if (w) V2<void, int, bool>(w, 0x7c, 1, !show);
}

// @ 0x00cc8ba0
__declspec(noinline) void TribeStrategy::Call()
{
    void** p = mChild;
    for (int i = 0; i < 6; ++i, ++p) {
        if (*p) {
            V0<void>(*p, 0x88);
            if (*p) {
                void* old = *p;
                *p = 0;
                V0<void>(old, 0x04);
            }
        }
    }
}

// @ 0x00cc8b50
__declspec(noinline) Vertex3D* __cdecl CopyBackwardVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        *destEnd = *last;
    }
    return destEnd;
}

struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0

// The posse bars as the layout below sees them.
template <int N> struct PosseSlots : PosseSlots<N - 1> { virtual void Slot(PosseSlots<N>*); };
template <> struct PosseSlots<0> {};
struct PosseRect {
    float mLeft, mTop, mRight, mBottom;
    PosseRect() {}
    PosseRect(const PosseRect& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {}
    PosseRect& operator=(const PosseRect& r)
    {
        mLeft = r.mLeft;
        mTop = r.mTop;
        mRight = r.mRight;
        mBottom = r.mBottom;
        return *this;
    }
    float Height() const { return mBottom - mTop; }
};
struct PosseBarItem { void* mpObject; void* mpSource; };
struct PosseItems {                                  // eastl::vector of the items
    PosseBarItem* mpBegin;
    PosseBarItem* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};
struct PosseBar : PosseSlots<36> {
    virtual void SetPosition(float x, float y, int nUnused1, int nUnused2);       // +0x90
    virtual void SetItemsPerRow(int nItems);                                      // +0x94
    virtual PosseRect GetLayoutArea(int nItems, int nItemsPerRow, float fScale);  // +0x98
    char mPad004[0xa4 - 4];
    PosseItems mItems;                               // +0xa4
    const PosseItems& GetItems() const { return mItems; }
};
struct PosseRef {                                    // EA::AutoRefCount<cSPUIPosse>
    PosseBar* mpObject;
    operator PosseBar*() const { return mpObject; }
    PosseBar* operator->() const { return mpObject; }
};

// Stacks the six posse bars, the last one on top.  While they are higher than the main window, the bar with the most
// items in a row gets its row halved (retail: SP::cPosseSet::UpdatePosition).
// @ 0x00cc8be0
void TribeStrategy_s00cc_8ed0::FUN_00cc8be0()
{
    int counts[6];
    int perRow[6];
    float heights[6];
    for (int i = 0; i < 6; i++) {
        heights[i] = 0.0f;
        counts[i] = ((PosseRef&)mChild[i])->GetItems().size();
        perRow[i] = counts[i];
    }

    PosseRect area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    const float available = area.Height() - 90.0f;
    int iteration = 0;
    bool bTooHigh;
    do {
        float total = 0.0f;
        int longest = 0;
        int most = 0;
        int mostItems = 0x20;
        if (iteration > 0) {
            for (int i = 0; i < 6; i++) {
                if (perRow[i] > most || (perRow[i] == most && counts[i] <= mostItems)) {
                    longest = i;
                    most = perRow[i];
                    mostItems = counts[i];
                }
            }
            perRow[longest] = (perRow[longest] + 1) >> 1;
        }
        for (int i = 0; i < 6; i++) {
            area = ((PosseRef&)mChild[i])->GetLayoutArea(counts[i], perRow[i], -1.0f);
            heights[i] = area.Height();
            total += heights[i];
        }
        bTooHigh = total >= available;
        iteration++;
    } while (bTooHigh);

    float y = 90.0f;
    for (int i = 5; i >= 0; i--) {
        if (((PosseRef&)mChild[i]) != 0) {
            ((PosseRef&)mChild[i])->SetPosition(0.0f, y, 0, 0);
            ((PosseRef&)mChild[i])->SetItemsPerRow(perRow[i]);
            y += heights[i];
        }
    }
}

// @ 0x00cc8ed0
void TribeStrategy_s00cc_8ed0::FUN_00cc8ed0(EntityRef* ref)
{
    PosseItem* item = 0;
    PosseItem* created;
    if (ref->FUN_00c0b770() != 0) {
        created = (PosseItem*)AllocAligned(0x150, 4, "UI/PosseItem", GetDefaultAllocator_009512c0());
        if (created != 0) {
            created = ((cSPUIPosseItemTribe*)created)->ctor(
                ref != 0 ? ref->pv3(G_TAG_ITEM_OWNER) : 0);
        }
    } else {
        created = (PosseItem*)AllocAligned(0x150, 4, "UI/PosseItem", GetDefaultAllocator_009512c0());
        if (created != 0) {
            created = ((cSPUIPosseItemTribeBaby*)created)->ctor(
                ref != 0 ? ref->pv3(G_TAG_ITEM_OWNER) : 0);
        }
    }
    if (created != 0) {
        created->pv0();
        item = created;
    }

    void* owner = FUN_00cc8830((EntityRef_s00cc_7fa0*)ref);
    item->pv34(owner);

    int slot;
    if (ref->FUN_00c0b770() != 0) {
        slot = FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        slot = 5;
    }
    mChild[slot]->pv41(item);

    PosseItem* state = item->pv3(G_TAG_ITEM_STATE);
    if (state != 0) {
        int value;
        Simulator::cGameData* tribe = ((Simulator::cGameData*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe());
        if (tribe->FUN_00c8e870() != 0) {
            value = (tribe->FUN_00c8e850() == 0) ? 1 : 0;
        } else {
            value = tribe->FUN_00c8e850() ? 2 : -1;
        }
        ((cSPUIPosseItemBase*)state)->SetWindowImages(value);
    }

    FUN_00cc8be0();
    item->pv1();
}

// @ 0x00cc9040
void TribeStrategy_s00cc_8ed0::FUN_00cc9040(EntityRef* ref)
{
    int slot;
    if (ref->FUN_00c0b770() != 0) {
        slot = FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        slot = 5;
    }
    void* item = mChild[slot]->FindItem(ref);
    mChild[slot]->pv42(item, 1);
    FUN_00cc8be0();
}

// @ 0x00cc90a0
void* TribeStrategy_s00cc_8ed0::FUN_00cc90a0(EntityRef* ref)
{
    int slot;
    if (ref->FUN_00c0b770() != 0) {
        slot = FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        slot = 5;
    }
    return mChild[slot]->FindItem(ref);
}

// @ 0x00cc90f0
void TribeStrategy_s00cc_8ed0::FUN_00cc90f0(EntityRef* ref, int index)
{
    int currentSlot;
    if (ref->FUN_00c0b770() != 0) {
        currentSlot = FUN_00cc88e0(index);
    } else {
        currentSlot = 5;
    }

    int wantedSlot;
    if (ref->FUN_00c0b770() != 0) {
        wantedSlot = FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        wantedSlot = 5;
    }

    if (currentSlot == wantedSlot) {
        return;
    }

    PosseItem* item = (PosseItem*)mChild[currentSlot]->FindItem(ref);
    bool wasTwo = (item->pv47() == 2);
    mChild[currentSlot]->pv42(item, 1);
    FUN_00cc8ed0(ref);
    if (wasTwo) {
        PosseItem* moved = (PosseItem*)mChild[wantedSlot]->FindItem(ref);
        moved->pv46(2);
    }
}

// @ 0x00cc91b0
void TribeStrategy_s00cc_8ed0::FUN_00cc91b0(int value)
{
    for (int i = 0; i < 6; i++) {
        Posse* child = mChild[i];
        if (child != 0) {
            child->pv48(value);
        }
    }
}

// @ 0x00cc91e0
void TribeStrategy_s00cc_8ed0::FUN_00cc91e0(int unused)
{
    int systemTotal = 0;
    int rangeTotal = 0;
    for (int i = 0; i < 6; i++) {
        if (i != 5 && mChild[i] != 0) {
            systemTotal += ((cSPUIPosse*)mChild[i])->GetAudioCount();
            rangeTotal += mChild[i]->mVec.Size();
        }
    }
    if (systemTotal == rangeTotal) {
        for (int i = 0; i < 6; i++) {
            Posse* child = mChild[i];
            if (child != 0) {
                child->FUN_00e21960();
            }
        }
    } else {
        for (int i = 0; i < 6; i++) {
            Posse* child = mChild[i];
            if (child != 0) {
                child->FUN_00e21980();
            }
        }
    }
}

// @ 0x00cc9270
void TribeStrategy_s00cc_8ed0::FUN_00cc9270(Vector4* out)
{
    bool seeded = false;
    for (int i = 0; i < 6; i++) {
        Posse* child = mChild[i];
        if (child != 0 && child->mVec.Size() > 0) {
            if (seeded) {
                Vector4 bounds;
                Vector4* other = child->pv39(&bounds);
                out->x = MinF(out->x, other->x);
                out->y = MinF(out->y, other->y);
                out->z = MaxF(out->z, other->z);
                out->w = MaxF(out->w, other->w);
            } else {
                Vector4 bounds;
                Vector4* other = child->pv39(&bounds);
                out->x = other->x;
                seeded = true;
                out->y = other->y;
                out->z = other->z;
                out->w = other->w;
            }
        }
    }
}

// @ 0x00cc9360
bool TribeStrategy_s00cc_8ed0::FUN_00cc9360()
{
    for (int i = 0; i < 6; i++) {
        if (i != 5 && mChild[i] != 0) {
            int count = (mChild[i]->mVec.mEnd - mChild[i]->mVec.mBegin) >> 3;
            if (((cSPUIPosse*)mChild[i])->GetAudioCount() < (uint32_t)count) {
                return false;
            }
        }
    }
    return true;
}

// @ 0x00cc93b0
void TribeStrategy_s00cc_8ed0::SetGlobalUIVisibility(int visible)
{
    if (m4C != 0) {
        m4C->SetVisibility(visible);
    }
    if (m78 != 0) {
        m78->FUN_00cc91b0(visible);
    }
    Gfx70* gfx = m70;
    if (gfx != 0) {
        gfx->mSub04.pv31(1, visible);
    }
    Iface2B8* extra = m2B8;
    if (extra != 0) {
        extra->pv11(visible);
    }
    if ((char)visible == 0) {
        CurMgr* mgr = (CurMgr*)FUN_0067cab0();
        if (mgr != 0) {
            mgr->FindLocal(0x1002);
        }
    }
    SP::EventLog()->SetVisibility(visible);
}

// @ 0x00cc9430
void TribeStrategy_s00cc_8ed0::FUN_00cc9430()
{
    Posse** p = mChild + 6;
    for (int i = 5; i >= 0; i--) {
        Posse* c = *--p;
        if (c != 0) {
            c->pv1();
        }
    }
    mVt = (int)kRefCountBaseVtbl;
}

// The slice's Vector3f has explicit copy construction; the header's template does not.  Keep that
// shape local to this function so the x87 colour pack schedules the way retail does.
struct Vector3_s00cc_8ed0 {
    float x, y, z;
    Vector3_s00cc_8ed0() {}
    Vector3_s00cc_8ed0(const Vector3_s00cc_8ed0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct IconDef_s00cc_8ed0 {
    uint32_t mColor;
    Vector3_s00cc_8ed0 mPos;
    int32_t mKind;
    AutoRef mOwner;
    float mRadius;
    int32_t mExtra1C;
    int32_t mExtra20;
};

struct IconTint {
    float r, g, b;
    __forceinline IconTint(const float* p) : r(p[0]), g(p[1]), b(p[2]) {}
};
__forceinline uint32_t MakeIconARGB(uint32_t a, uint32_t r, uint32_t g, uint32_t b) { return (((((a << 8) | (r & 0xff)) << 8) | (g & 0xff)) << 8) | (b & 0xff); }
__forceinline uint32_t IconColorByte(float f) { return (uint32_t)(f * 255.0f); }
__forceinline uint32_t PackIconColor(const IconTint& c) { return MakeIconARGB(255, IconColorByte(c.r), IconColorByte(c.g), IconColorByte(c.b)); }

// @ 0x00cc9460
void TribeStrategy_s00cc_8ed0::FUN_00cc9460(TribeObj* obj)
{
    if (m70 == 0) {
        return;
    }

    IconDef_s00cc_8ed0 icon;
    icon.mKind = (obj->FUN_00c905a0() != 0 ? 0x100000 : 0) | 2;
    icon.mColor = 0;
    icon.mPos.x = 0.0f;
    icon.mPos.y = 0.0f;
    icon.mPos.z = -1.0f;
    icon.mOwner.mPtr = 0;
    icon.mRadius = 0.0f;
    icon.mExtra1C = 0;
    icon.mExtra20 = 0;

    Vector3_s00cc_8ed0 pos = *(Vector3_s00cc_8ed0*)obj->m120.pv11();
    icon.mPos = pos;

    float* tint = (float*)(Vector3f*)&SP::cSPIdentity::GetIDColor(obj->m234);
    icon.mColor = PackIconColor(IconTint(tint));

    icon.mOwner = (IWinText*)obj;

    m70->RemoveIcon(obj, 1, 0);
    m70->AddIcon(obj, (IconDef*)&icon, 0, 0);
    if (icon.mOwner.mPtr != 0) {
        icon.mOwner.mPtr->pv1();
    }
}

// @ 0x00cc9640
void TribeStrategy_s00cc_8ed0::FUN_00cc9640(IWinText* entity, int8_t show)
{
    Gfx70* gfx = m70;
    if (gfx == 0) {
        return;
    }
    if (show == 0) {
        gfx->RemoveIcon(entity, 1, 0);
        return;
    }
    if (entity == 0) {
        return;
    }
    if (gfx->FUN_00e0df70(entity, entity->mSub34.pv11(), 0) != 0) {
        return;
    }

    IconDef icon;
    icon.mColor = 0;
    icon.mPos.x = 0.0f;
    icon.mPos.y = 0.0f;
    icon.mPos.z = -1.0f;
    icon.mKind = 1;
    icon.mOwner.mPtr = 0;
    icon.mRadius = 0.0f;
    icon.mExtra1C = 0;
    icon.mExtra20 = 0;

    icon.mPos = *entity->mSub34.pv11();
    icon.mOwner = entity;
    icon.mKind = 0x20;
    m70->AddIcon(entity, &icon, 0, 0);
    if (icon.mOwner.mPtr != 0) {
        icon.mOwner.mPtr->pv1();
    }
}

// @ 0x00cc9740
void TribeStrategy_s00cc_8ed0::SetResourceIcon(IWinText* entity, Vector3f pos, int32_t kind, int8_t show)
{
    if (entity == 0) {
        return;
    }
    if (m70 == 0) {
        return;
    }
    if (show == 0) {
        m70->RemoveIcon(entity, 1, 0);
        return;
    }
    if (m70->FUN_00e0df70(entity, &pos, 0) != 0) {
        return;
    }

    IconDef icon;
    icon.mColor = 0;
    icon.mOwner.mPtr = 0;
    icon.mRadius = 0.0f;
    icon.mExtra1C = 0;
    icon.mExtra20 = 0;
    if (kind == 0) {
        icon.mKind = 0x10000;
    } else if (kind == 1) {
        icon.mKind = 0x8000;
    } else {
        icon.mKind = 0x4000;
        icon.mColor = mig_0067a590::PackColor_67ac80(0xff, 0xff, 0xff, 0);
    }
    icon.mPos = pos;
    m70->AddIcon(entity, &icon, 0, 0);
    if (icon.mOwner.mPtr != 0) {
        icon.mOwner.mPtr->pv1();
    }
}
namespace SP { void * TribeModeStrategy(); }
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);

struct il2c_vc0_s00cc9830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc1_s00cc9830 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00cc9830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc3_s00cc9830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
// @ 0x00cc9830
void FUN_00cc9830(int id, int value)
{
    int t1022, t1033, t1036;
    int t1015 = ((int)((cUILayeredObject_s0093_b6c0*)*(int*)((char*)((int)((il2c_vc0_s00cc9830*)(int)SP::TribeModeStrategy())->s27()) + 76))->GetBuffer());
    int t1016 = (int)((cSPUILayout*)t1015)->FindWindowByID((unsigned int)id, true);
    if (t1016 != 0) {
        t1022 = (int)((il2c_vc1_s00cc9830*)t1016)->s3((int)((-1898807686)));
    } else {
        t1022 = 0;
    }
    ((il2c_vc2_s00cc9830*)t1022)->s10(4, (int)value);
}

// @ 0x00cc9890
void FUN_00cc9890()
{
    ModeStrategy* inst = (ModeStrategy*)SP::TribeModeStrategy();
    if (inst->m390 == 1) {
        FUN_00cc9830(G_WIN_ID_A, 0);
        FUN_00cc9830(G_WIN_ID_B, 1);
    } else {
        FUN_00cc9830(G_WIN_ID_A, 1);
        FUN_00cc9830(G_WIN_ID_B, 0);
    }
}

// @ 0x00cc98e0
Ornament* __stdcall FUN_00cc98e0(TribeObj* obj)
{    if (obj == 0) {
        return 0;
    }

    int8_t mode = obj->m120.pv22();
    Ornament* found = 0;
    int bestValue = 0x7fffffff;
    int bestIndex = -1;

    ModeStrategy* inst = (ModeStrategy*)SP::TribeModeStrategy();
    Ornament** arr;
    if (mode != 0) {
        arr = inst->mOrnament258;
    } else {
        arr = inst->mOrnament2A8;
    }

    for (uint32_t i = 0; i < 0x14; i++) {
        Ornament* ornament = arr[i];
        if (ornament != 0) {
            int value = ornament->mField240;
            if (value <= 0) {
                found = arr[i];
                break;
            } else if (value < bestValue) {
                bestValue = value;
                bestIndex = i;
            }
        }
    }
    if (found == 0 && bestIndex >= 0)
        found = arr[bestIndex];
    if (found != 0) {
        if (found->mSub34.pv43() != 0) {
            IconTarget* target = (IconTarget*)found->mSub34.pv43();
            if (target != 0) {
                target->mFlags |= 4;
                Vector3f* pos = (Vector3f*)&SP::cSPIdentity::GetIDColor(obj->m234);
                target->mPos = *pos;
            }
        }
    }
    return found;}

// @ 0x00cc99b0
void TribeStrategy_s00cc_8ed0::FUN_00cc99b0(uint32_t param_2)
{
    CameraCtl* camera = (CameraCtl*)SP::ActiveGameCamera();
    if (m4C == 0 || camera == 0) {
        return;
    }

    cSPUILayout* layout = (cSPUILayout*)((cUILayeredObject_s0093_b6c0*)m4C)->GetBuffer();
    if (layout != 0) {
        WinIface* el = (WinIface*)layout->FindWindowByID(0x4cab570, 1);
        WinIface* window = el != 0 ? el->pv3(0x8ed27e7a) : 0;
        uint8_t flags = 0;
        if (window != 0) {
            flags = (uint8_t)((window->pv8() >> 1) & 1);
            camera->m14 = flags;
        }

        el = (WinIface*)layout->FindWindowByID(0x4cab571, 1);
        if (el != 0 && (el = el->pv3(0x8ed27e7a)) != 0) {
            uint8_t on = (uint8_t)((el->pv8() >> 1) & 1);
            flags |= on;
            camera->m15 = on;
        }

        el = (WinIface*)layout->FindWindowByID(0x4cab56f, 1);
        if (el != 0 && (el = el->pv3(0x8ed27e7a)) != 0) {
            uint8_t on = (uint8_t)((el->pv8() >> 1) & 1);
            flags |= on;
            camera->m17 = on;
        }

        el = (WinIface*)layout->FindWindowByID(0x4cab56e, 1);
        if (el != 0 && (el = el->pv3(0x8ed27e7a)) != 0) {
            uint8_t on = (uint8_t)((el->pv8() >> 1) & 1);
            flags |= on;
            camera->m16 = on;
        }

        if (flags != 0 && m85 == 0) {
            RecordEvent2(0x9203d717, GetRecorderState());
        }
        m85 = flags;
    }

    if (m85 != 0) {
        TribeMode* mode = (TribeMode*)SP::TribeModeStrategy();
        if (!((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(0x56d1871)) {
            if (mode->TerrainHasKey(0x64be5ff)) {
                if (!mode->TerrainHasKey(0x53203528) && camera->FUN_00cc8810()) {
                    ((cTribeModeStrategy_s00cd6980*)mode)->RaiseEvent(0x53203528);
                }
                if (!mode->TerrainHasKey(0x64c010f) && camera->FUN_00cc87f0()) {
                    ((cTribeModeStrategy_s00cd6980*)mode)->RaiseEvent(0x64c010f);
                }
            }
        }
    }

    if (m2B8 != 0) {
        m2B8->pv8((int)param_2);
        AnimTarget* target = (AnimTarget*)m2B8->pv15();
        if (target == 0) {
            return;
        }
        Simulator::cGameData* tribe = ((Simulator::cGameData*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe());
        target->m84 = 1;
        Vector3f* pos = (Vector3f*)&SP::cSPIdentity::GetIDColor(tribe->m234);
        target->mIcon.mPos = *pos;
        target->mIcon.mW = 1.0f;
        target->m3C = 1.0f;
        EntityRange* range = tribe->pv36();
        Entity** it = range->mBegin;
        Entity** end = range->mEnd;
        for (; it != end; ++it) {
            Entity* entity = *it;
            if (entity->mSubC0.pv20() != 0) {
                target->mIcon = entity->mB54->mIcon;
                AnimTarget* __restrict icon = target;  // __restrict: as below
                param_2 = 0;
                icon->pv22(&param_2, 0, 0, 0);
                if (param_2 != (uint32_t)((CCM*)entity)->e040()) {
                    target->pv1(((CCM*)entity)->e040(), 0);
                }
                return;
            }
        }
        // __restrict: the call's vtable load may pass the guid store, as in retail.
        AnimTarget* __restrict icon = target;
        param_2 = 0;
        icon->pv22(&param_2, 0, 0, 0);
        if (param_2 != 0x2481de5) {
            target->pv1((void*)0x2481de5, 0);
        }
    }
}

// @ 0x00cc9cd0
void TribeStrategy_s00cc_8ed0::UpdateSpears(int elapsed)
{
    ModeStrategy* mode = (ModeStrategy*)SP::TribeModeStrategy();
    for (int i = 0; i < 0x14; i++) {
        Ornament* ornament = mode->mOrnament258[i];
        if (ornament != 0) {
            ((SP::cInteractiveOrnament*)ornament)->Update(elapsed);
        }
    }
    for (int i = 0; i < 0x14; i++) {
        Ornament* ornament = mode->mOrnament2A8[i];
        if (ornament != 0) {
            ((SP::cInteractiveOrnament*)ornament)->Update(elapsed);
        }
    }
    for (int i = 0; i < 0x28; i++) {
        mArray178[i] -= elapsed;
        mArray218[i] -= elapsed;
    }
}

// @ 0x00cc9d50
void TribeStrategy_s00cc_8ed0::FUN_00cc9d50(EntityRef* ref)
{
    Gfx70* gfx = m70;
    if (gfx != 0) {
        gfx->RemoveIcon(ref, 1, 0);
    }

    TribeStrategy_s00cc_8ed0* obj = m78;
    int slot;
    if (ref->FUN_00c0b770() != 0) {
        slot = obj->FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        slot = 5;
    }

    PosseItem* item = (PosseItem*)obj->mChild[slot]->FindItem(ref);
    if (ref != 0 && item != 0) {
        item->pv32(0x3dea7f0, 0.0f, 1, 1);
        item->pv32(0x3d99184, 0.0f, 1, 0);
        item->pv32(0x3d99162, 0.0f, 1, 0);
        item->pv33(0, 0);
        item->pv33(1, 0);
    }
}

struct TribeCitizen_s00cc_9e20 {                // the citizen as the strategy sees it
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55)
    virtual const float* GetIDColor();          // +0xe0  identity colour
    uint8_t mPad04[0xc0 - 0x04];
    Sub120  mSpatial;                           // +0xc0  embedded spatial object
};

// @ 0x00cc9e20
void cTribeDisplayStrategy::FUN_00cc9e20(void* citizen)
{
    TribeStrategy_s00cc_8ed0* const strategy = (TribeStrategy_s00cc_8ed0*)this;
    EntityRef* const ref = (EntityRef*)citizen;
    if (strategy->m70 != 0 && ((SP::cSPCreatureCitizen*)citizen)->GetTribe() != 0) {
        strategy->m70->RemoveIcon(citizen, 1, 0);

        IconDef icon;
        icon.mColor = 0;
        icon.mPos.x = 0.0f;
        icon.mPos.y = 0.0f;
        icon.mPos.z = -1.0f;
        icon.mOwner.mPtr = 0;
        icon.mRadius = 0.0f;
        icon.mExtra1C = 0;
        icon.mExtra20 = 0;
        icon.mKind = 0x2008;
        icon.mColor = PackIconColor(IconTint(((TribeCitizen_s00cc_9e20*)citizen)->GetIDColor()));
        icon.mPos = *((TribeCitizen_s00cc_9e20*)citizen)->mSpatial.pv11();
        icon.mOwner = (IWinText*)citizen;

        strategy->m70->AddIcon(citizen, (IconDef*)&icon, 0, 0);
        if (icon.mOwner.mPtr != 0) {
            icon.mOwner.mPtr->pv1();
        }
    }

    TribeStrategy_s00cc_8ed0* const posses = strategy->m78;
    int slot;
    if (ref->FUN_00c0b770() != 0) {
        slot = posses->FUN_00cc88e0(ref->FUN_00c22dc0());
    } else {
        slot = 5;
    }

    PosseItem* const item = (PosseItem*)posses->mChild[slot]->FindItem(ref);
    if (ref != 0 && item != 0) {
        item->pv32(0x3dea7f0, 100.0f, 1, 1);
    }
}

// the tribe UI controller (object returned by cTribeModeStrategy vf+0x6c)
struct TribeUIController_cca000 {
    void FUN_00cca000(void* a, float f);   // 0xcca000
};
// @ 0x00cca000
void TribeUIController_cca000::FUN_00cca000(void* a, float f)
{
    u8* p = (u8*)this;
    void* ps = *(void**)((char*)p + 0x78);
    u32 kind;
    if (CIT(a)->FUN_00c0b770() != 0) {
        kind = (u32)POSSE(ps)->FUN_00cc88e0(CIT(a)->FUN_00c22dc0());
    } else {
        kind = 5;
    }
    void* pose = *(void**)((char*)ps + 8 + kind * 4);
    void* item = POSSE(pose)->FindItem(a);
    if (a != 0 && item != 0) {
        (*(void(__thiscall**)(void*, u32, float, int, int))((char*)vtbl(item) + 0x80))(item, 0x3dea7f0, f, 1, 1);
    }
}

// @ 0x00cca060
void cTribeDisplayStrategy::FUN_00cca060()
{
    u8* p = (u8*)this;
    void* ps = *(void**)((char*)p + 0x78);
    if (ps != 0) {
        u8* slot = (u8*)ps + 8;
        for (int i = 6; i != 0; i--) {
            void* q = *(void**)slot;
            if (q != 0) {
                POSSE(q)->FUN_00e21960();
            }
            slot += 4;
        }
    }
}

// @ 0x00cca090
char cTribeDisplayStrategy::FUN_00cca090()
{
    u8* p = (u8*)this;
    void* ps = *(void**)((char*)p + 0x78);
    if (ps != 0) {
        return POSSE(ps)->FUN_00cc9360();
    }
    return 0;
}

// @ 0x00cca0a0
void cTribeDisplayStrategy::FUN_00cca0a0()
{
    u8* p = (u8*)this;
    void* ps = *(void**)((char*)p + 0x78);
    if (ps != 0) {
        void* q = *(void**)((char*)ps + 8);
        if (q != 0) {
            ((cSPUIPosse*)POSSE(q))->ToggleSelectedButton(0);
        }
    }
}

// @ 0x00cca0e0
extern "C" int __cdecl FUN_00cca0e0(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1002 = (int)((int)(a12));
        do {
            t1004 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1001)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1001) + 4) = (int)(t1005);
            t1006 = (int)(*(int*)((char*)(t1002) + 8));
            t1000 = (int)(t1000 - (int)1);
            *(int*)((char*)(t1001) + 8) = (int)(t1006);
            t1001 = (int)(t1001 + (int)12);
        } while ((unsigned int)(t1000) > (unsigned int)0);
    }
    return (int)(t1001);
}

// 0x00cca0e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00cca0e0/s00cca0e0.cpp
void FUN_00cca0e0_impl(void* dst, unsigned count, const void* src)
{
    struct P3 { u32 a, b, c; };
    P3* d = (P3*)dst;
    const P3* s = (const P3*)src;
    for (unsigned i = count; i > 0; i--) {
        *d = *s;
        d++;
        s++;
    }
}

struct FalseType_cca110 {};
struct Vec3_cca110 {
    float x, y, z;
    Vec3_cca110() {}
    Vec3_cca110(const Vec3_cca110& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Pair_cca110 {
    uint64_t first;
    Vec3_cca110 second;
};
template <typename T>
class GenericIter_cca110 {
public:
    T* mIterator;
    explicit GenericIter_cca110(T* x) : mIterator(x) {}
    GenericIter_cca110& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
// @ 0x00cca110
GenericIter_cca110<Pair_cca110> FUN_00cca110_impl(
    GenericIter_cca110<const Pair_cca110> first,
    GenericIter_cca110<const Pair_cca110> last,
    GenericIter_cca110<Pair_cca110> dest,
    FalseType_cca110)
{
    GenericIter_cca110<Pair_cca110> currentDest(dest);
    for (; first.mIterator != last.mIterator; ++first, ++currentDest)
        ::new ((void*)&*currentDest) Pair_cca110(*first);
    return currentDest;
}

// @ 0x00cca170
void* CPool::FUN_00cca170(void* payload)
{
    u8* mem = (u8*)operator new[](0x20, "Simulator", 0, 0,
                          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                          0xd1);
    u8* node = mem + 0x10;
    if (node != 0) {
        void* p = *(void**)payload;
        *(void**)node = p;
        if (p != 0) {
            (*(void(__thiscall**)(void*))vtbl(p))(p);
        }
        struct Tail { u32 a, b, c; };
        *(Tail*)(node + 4) = *(Tail*)((u8*)payload + 4);
    }
    return mem;
}

// @ 0x00cca1d0
u8* FUN_00cca1d0_impl(u8* first, u8* last, u8* dst)
{
    if (first != last) {
        float* df = (float*)(dst + 0x10);
        const float* sf = (const float*)(first + 0x10);
        do {
            if (dst != 0) {
                *(u32*)(dst + 0x00) = *(u32*)(first + 0x00);
                *(u32*)(dst + 0x04) = *(u32*)(first + 0x04);
                df[-2] = sf[-2];
                df[-1] = sf[-1];
                df[0] = sf[0];
            }
            first += 0x18;
            sf += 6;
            dst   += 0x18;
            df += 6;
        } while (first != last);
    }
    return dst;
}

struct il2c_vc0_s00cca230 {
    virtual void s0();
};
struct il2c_vc1_s00cca230 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00cca230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int, int);
};
struct il2c_gm3_s00cca230 { void m(unsigned int); };
typedef void (il2c_gm3_s00cca230::*il2c_gp3_s00cca230)(unsigned int);
struct il2c_vc4_s00cca230 {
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
    virtual void s46(int);
};
struct il2c_vc5_s00cca230 {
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
    virtual void s46(int);
};
struct il2c_vc6_s00cca230 {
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
    virtual void s46(int);
};
struct il2c_vc7_s00cca230 {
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
    virtual void s46(int);
};
struct il2c_vc8_s00cca230 {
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
    virtual void s46(int);
};
struct il2c_vc9_s00cca230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(float);
};
struct il2c_vc10_s00cca230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc11_s00cca230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc12_s00cca230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_013ec468[];
extern "C" unsigned char g_01476a94[];
extern "C" unsigned char g_01476aa4[];
extern "C" unsigned char g_01476ab8[];
struct C_006b55c0_s00cca230 { int FUN_006b55c0(); };
struct C_008105b0_s00cca230 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00cca230
void cPosseSet::Init()
{
    int current, result, object;
    int nameString[5];
    int loopCount = 5;
    int posseSlot = (int)this + 28;
    do {
        current = (int)GetDefaultAllocator_009512c0();
        result = (int)AllocAligned(524, 4, (char const *)g_01476ab8, (EA::Allocator::ICoreAllocator *)current);
        if (result != 0) {
            current = result;
            result = (int)((cSPUIPosse*)current)->PosseCtor();
            current = result;
        } else {
            current = 0;
        }
        result = *(int*)posseSlot;
        if (current != result) {
            if (current != 0) {
                object = current;
                ((il2c_vc0_s00cca230*)object)->s0();
            }
            *(int*)posseSlot = current;
            if (result != 0) {
                current = result;
                ((il2c_vc1_s00cca230*)current)->s1();
            }
        }
        result = *(int*)posseSlot;
        ((il2c_vc2_s00cca230*)result)->s32((int)g_01476aa4, 1078345984);
        loopCount = loopCount - 1;
        posseSlot = posseSlot - 4;
    } while (loopCount >= 0);
    object = (int)&nameString;
    ((SP::cString*)object)->SP::cString::cString((unsigned int)((-148921583)), (unsigned int)((-209967301)), (const wchar_t*)g_01476a94);
    current = *(int*)((char*)this + 8);
    result = *(int*)current;
    object = (int)this + 8;
    int helper = (int)&nameString;
    int helperPtr = result + 184;
    result = (int)((C_006b55c0_s00cca230*)helper)->FUN_006b55c0();
    helper = current;
    (((il2c_gm3_s00cca230*)(helper))->*(*(il2c_gp3_s00cca230*)&(*(int*)helperPtr)))((unsigned int)(result));
    current = *(int*)&mpFreeList;
    ((il2c_vc4_s00cca230*)current)->s46((int)g_013ec468);
    helperPtr = *(int*)((char*)this + 16);
    ((il2c_vc5_s00cca230*)helperPtr)->s46((int)g_013ec468);
    result = *(int*)((char*)this + 12);
    ((il2c_vc6_s00cca230*)result)->s46((int)g_013ec468);
    helper = *(int*)((char*)this + 20);
    ((il2c_vc7_s00cca230*)helper)->s46((int)g_013ec468);
    current = *(int*)((char*)this + 24);
    ((il2c_vc8_s00cca230*)current)->s46((int)g_013ec468);
    helperPtr = 0;
    do {
        result = *(int*)object;
        ((il2c_vc9_s00cca230*)result)->s49((float)((float)(0.56f)));
        if (helperPtr != 0) {
            helper = *(int*)object;
            current = helper + 444;
            result = (int)((cSPUILayout*)((C_008105b0_s00cca230*)current))->FindWindowByID(64676882, true);
            helper = result;
            current = helper;
            ((il2c_vc10_s00cca230*)current)->s31(16, 1);
            result = helper;
            ((il2c_vc11_s00cca230*)result)->s31(2, 0);
            current = helper;
            ((il2c_vc12_s00cca230*)current)->s31(1, 0);
        }
        helperPtr = helperPtr + 1;
        object = object + 4;
    } while (helperPtr < 6);
    object = (int)this;
    ((TribeStrategy_s00cc_8ed0*)object)->FUN_00cc8be0();
    helperPtr = (int)&nameString;
    ((SP::cString*)helperPtr)->SP::cString::~cString();
}

// ---- items for cTribeDisplayStrategy::FUN_00cca3d0
struct PosseInteraction {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual u32 GetInteractionID();                       // +0x1c
};
struct PosseInteractionAgent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual PosseInteraction* GetActiveInteraction();     // +0x20
};
struct PosseTool {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual int GetToolType();                            // +0x58
};
struct PosseBehavior {
    char mOrders[0x1d8];                                  // the agent's orders come first
    u32  mnBehaviorID;                                    // +0x1d8
};
struct PosseCitizen {
    char mUnused000[0x58];
    PosseInteractionAgent mAgent;                         // +0x058
    char mUnused05c[0xb4c - 0x5c];
    PosseBehavior* mpBehavior;                            // +0xb4c
    char mUnusedb50[0xb5e - 0xb50];
    bool mbDead;                                          // +0xb5e
};
enum { kActivityNone = 0 };

// The posse icon for what a tribe member is doing: by its behavior, else by the interaction it takes part in.
// @ 0x00cca3d0
u32 cTribeDisplayStrategy::FUN_00cca3d0(void* pMember)
{
    PosseCitizen* citizen = (PosseCitizen*)pMember;
    if (citizen->mbDead)
        return kActivityNone;

    switch (citizen->mpBehavior->mnBehaviorID) {
    case 0x4623e0c: {
        const int* pOrder = (const int*)((cAgentOrderManager*)citizen->mpBehavior)->FirstPending();
        if (pOrder != 0) {
            switch (*pOrder) {
            case 8:
                return 4;
            case 9:
                return 14;
            }
        }
        break;
    }
    case 0x462855e:
    case 0xf56baff5:
        return 14;
    case 0x461300f:
        return 3;
    case 0x4625f64:
        return 9;
    case 0x462854d: {
        const int* pOrder = (const int*)((cAgentOrderManager*)citizen->mpBehavior)->FirstPending();
        if (pOrder != 0 && *pOrder == 3) {
            PosseTool* pTool = (PosseTool*)FUN_00cca0c0((void*)(pOrder + 10));
            if (pTool != 0) {
                switch (pTool->GetToolType()) {
                case 1:
                case 2:
                case 3:
                case 9:
                    return 10;
                case 4:
                case 5:
                case 6:
                    return 13;
                case 7:
                    return 12;
                case 8:
                    return 11;
                }
            }
        }
        break;
    }
    case 0x4611ff4:
    case 0x562aa6f:
    case 0x562c0fb:
        return 8;
    case 0x462854e:
    case 0x5218bb3:
        return 1;
    case 0xb46e8803:
        return 5;
    case 0x4639cd1:
    case 0x569236e:
    case 0x5b9b7f5:
        return 7;
    }

    PosseInteraction* pInteraction = citizen->mAgent.GetActiveInteraction();
    if (pInteraction != 0) {
        switch (pInteraction->GetInteractionID()) {
        case 0x3c19bc97:
            return 6;
        case 0xf09b40e0:
            return 2;
        }
    }
    return kActivityNone;
}

struct S1_00cca5b0;
struct PoseObj_s00cca5b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int PlayPose(int pose, int arg, int b);   // +0x9c
    virtual void v40();
    virtual int Reset(int a);                         // +0xa4
};
struct KeyObj_s00cca5b0 { virtual void AddRef(); virtual int Release(); };
struct Node_s00cca5b0 { char pad_0[20]; int mCitizen; char pad_18[4]; int mActivity; };
// @ 0x00cca5b0
void cTribeDisplayStrategy::SetPosseActivity(void* key, int activity)
{
    KeyObj_s00cca5b0* arg1 = (KeyObj_s00cca5b0*)key;
    int arg2 = activity;
    int x4;
    S1_00cca5b0* obj1;
    if (*(void**)((char*)this + 120) != 0) {
        int n1;
        *&x4 = (int)arg1;
        if (arg1 != 0) {
            arg1->AddRef();
        }
        ((TreeFind*)((int)this + 148))->find((u8*)&n1, (u8**)&x4);
        if (arg1 != 0) {
            int r2 = arg1->Release();
        }
        Node_s00cca5b0* obj2 = (Node_s00cca5b0*)*(volatile int*)&n1;
        if ((int)obj2 != (int)this + 152) {
            if (obj2->mActivity != arg2) {
                PoseObj_s00cca5b0* obj3 = (PoseObj_s00cca5b0*)((TribeStrategy_s00cc_8ed0*)*(void**)((char*)this + 120))->FUN_00cc90a0((EntityRef*)obj2->mCitizen);
                if (obj3 != 0) {
                    int n2 = arg2 + -1;
                    obj2->mActivity = arg2;
                    switch ((unsigned int)n2) {
                      case 0:
                        obj3->PlayPose(1961194055, *(int*)((char*)this + 116), 0);
                        return;
                      case 1:
                        obj3->PlayPose(-419225326, *(int*)((char*)this + 116), 0);
                        return;
                      case 2:
                        obj1 = (S1_00cca5b0*)SP::NounManager()->GetPlayerTribe();
                        if (FUN_00c8e870((Tribe*)obj1)) {
                            int r3 = FUN_00c8e850((Tribe*)obj1);
                            PoseObj_s00cca5b0* obj4 = obj3;
                            if ((unsigned char)r3 != 0) {
                                obj4->PlayPose(277374734, *(int*)((char*)this + 116), 0);
                                return;
                            }
                            obj4->PlayPose(-1617133258, *(int*)((char*)this + 116), 0);
                            return;
                        }
                        obj3->PlayPose(-1349938631, *(int*)((char*)this + 116), 0);
                        return;
                      case 3:
                        obj3->PlayPose(-1073755990, *(int*)((char*)this + 116), 0);
                        return;
                      case 4:
                        obj3->PlayPose(1055473245, *(int*)((char*)this + 116), 0);
                        return;
                      case 5:
                        obj3->PlayPose(798414237, *(int*)((char*)this + 116), 0);
                        return;
                      case 6:
                        obj3->PlayPose(-82936728, *(int*)((char*)this + 116), 0);
                        return;
                      case 7:
                        obj3->PlayPose(1994274185, *(int*)((char*)this + 116), 0);
                        return;
                      case 9:
                        obj3->PlayPose(1531433486, *(int*)((char*)this + 116), 0);
                        return;
                      case 10:
                        obj3->PlayPose(727382456, *(int*)((char*)this + 116), 0);
                        return;
                      case 11:
                        obj3->PlayPose(1820259927, *(int*)((char*)this + 116), 0);
                        return;
                      case 12:
                        obj3->PlayPose(2123481956, *(int*)((char*)this + 116), 0);
                        return;
                      case 13:
                        obj3->PlayPose(1867570935, *(int*)((char*)this + 116), 0);
                        return;
                    }
                    int r4 = obj3->Reset(0);
                }
            }
        }
    }
}

struct IRefCounted_s00cc_a880 { virtual void AddRef(); virtual void Release(); };
struct CitizenKey {                                     // AutoRefCount<cSPCreatureCitizen>
    EntityRef* mpObject;
    CitizenKey(EntityRef* p) : mpObject(p) { if (p) ((IRefCounted_s00cc_a880*)p)->AddRef(); }
    ~CitizenKey() { if (mpObject) ((IRefCounted_s00cc_a880*)mpObject)->Release(); }
};
struct PosseWindow {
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
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void SetCaption(void* caption);              // +0x88
    virtual void v35();
    virtual void v36();
    virtual void SetImage(void* image, int state);       // +0x94
};
struct TribePosse { char pad00[8]; cSPUIPosseItem_s00e2_7310* mItems[6]; };                // +0x08
struct TribeDisplayView {
    char       pad00[0x74];
    cSPUILayout* mpLayout;                              // +0x74
    TribePosse*  mpPosse;                               // +0x78
    char       pad7c[0x94 - 0x7c];
    TreeFind   mCitizens;                               // +0x94
};
struct TribeToolInfo { char pad00[0x20]; uint32_t mImage; };                              // +0x20
inline char* FindCitizen(TreeFind& citizens, EntityRef* ref)
{
    EntityRef* key = ref;
    if (ref)
        ((IRefCounted_s00cc_a880*)ref)->AddRef();
    char* found;
    citizens.find(&found, &key);
    if (ref)
        ((IRefCounted_s00cc_a880*)ref)->Release();
    return found;
}

// @ 0x00cca880
void cTribeDisplayStrategy::SetCreaturePosseIcon(void* citizen, int a)
{
    TribeDisplayView* const self = (TribeDisplayView*)this;
    EntityRef* const ref = (EntityRef*)citizen;
    char* const node = FindCitizen(self->mCitizens, ref);
    if (node == (char*)this + 0x98 || !self->mpPosse)
        return;
    const int kind = (int)CIT(ref)->FUN_00c22dc0();
    if (a != kind)
        ((TribeStrategy_s00cc_8ed0*)self->mpPosse)->FUN_00cc90f0(ref, a);
    PosseWindow* const window = (PosseWindow*)((TribeStrategy_s00cc_8ed0*)self->mpPosse)->FUN_00cc90a0(*(EntityRef**)(node + 0x14));
    if (!window)
        return;
    uint32_t image = 0;
    if (((SP::cSPCreatureCitizen*)ref)->IsLeader() && kind == 0)
        image = 0xc37a78d7;
    else if (kind >= 1)
        image = ((TribeToolInfo*)FUN_00c9cec0(kind))->mImage;
    if (image)
    {
        cSPUILayout* const layout = self->mpLayout;
        void* const picture = GetImageFromLayout_008061c0(layout, image);
        window->SetImage(picture, 0);
    }
    else
        ((TribeStrategy*)this)->SetItemIconFromProfile(window, (Citizen8a30*)ref);
    void* const caption = FUN_00cc8830((EntityRef_s00cc_7fa0*)ref);
    window->SetCaption(caption);
    int slot;
    if (((SP::cSPCreatureBase*)ref)->IsAdult()) {
        TribeStrategy* const posse = (TribeStrategy*)self->mpPosse;
        slot = (int)posse->FUN_00cc88e0(((SP::cSPCreatureCitizen*)ref)->GetSpecializedTool());
    }
    else
        slot = 5;
    self->mpPosse->mItems[slot]->FUN_00e28230();
}

// @ 0x00cca9e0
char cTribeDisplayStrategy::SetGroundSpearTransform(char slot, u32 index, const void* xform, char ref)
{
    struct E60 { u8 raw[0x60]; };
    struct VE { u8* mBegin; u8* mEnd; u8 pad[0x60 - 8]; };
    struct LI { u8 pad[0xb8]; E60 inst[2]; };
    struct LV { u8 pad[0xc4]; VE vec[2]; };
    char ok = 0;
    int b = (slot == 0);
    u8* arrBase = slot ? ((u8*)this + 0x178) : ((u8*)this + 0x218);
    VE* ve = &((LV*)this)->vec[b];
    int count = ((int)(u32)ve->mEnd - (int)(u32)ve->mBegin) / 0x38;
    if (index < (u32)count) {
        _ReadWriteBarrier();
        *(cSPTransform*)(ve->mBegin + (index * 0x38)) = *(const cSPTransform*)xform;
        *(u32*)(arrBase + index * 4) = *(u32*)&ref;
        ((cModelInstanceSet*)&((LI*)this)->inst[b])->Update();
        ok = 1;
    }
    return ok;
}

// @ 0x00ccaa80
void cTribeDisplayStrategy::FUN_00ccaa80(void* arg)
{
    u8* p = (u8*)this;
    u8* node = *(u8**)((char*)p + 0x9c);
    u8* end = p + 0x98;
    if (node == end) {
        return;
    }
    do {
        void* cit = *(void**)((char*)node + 0x14);
        void* ps = *(void**)((char*)p + 0x78);
        void* key = *(void**)((char*)node + 0x10);
        u32 idx;
        if (CIT(cit)->FUN_00c0b770() != 0) {
            switch (CIT(cit)->FUN_00c22dc0()) {
            case 0xb:
                idx = 0;
                break;
            case 1:
            case 2:
            case 3:
            case 9:
                idx = 2;
                break;
            case 4:
            case 5:
            case 6:
                idx = 1;
                break;
            case 7:
            case 8:
                idx = 3;
                break;
            default:
                idx = 4;
                break;
            }
        } else {
            idx = 5;
        }
        void* pose = *(void**)((char*)ps + idx * 4 + 8);
        void* item = POSSE(pose)->FindItem(cit);
        if (key != 0 && item != 0) {
            u32 a = (u32)CIT(key)->FUN_00c22dc0();
            u32 bb = (u32)CIT(arg)->FUN_00c22dc0();
            if (a == bb) {
                (*(void(__thiscall**)(void*, int))((char*)vtbl(item) + 0xb8))(item, 2);
            }
        }
        node = (u8*)RBTreeIncrement((RBNode*)node);
    } while (node != end);
}

// @ 0x00ccab80
void cTribeDisplayStrategy::FUN_00ccab80()
{
    u8* p = (u8*)this;
    u8* node = *(u8**)((char*)p + 0x9c);
    if (node == p + 0x98) {
        return;
    }
    do {
        void* cit = *(void**)((char*)node + 0x14);
        void* key = *(void**)((char*)node + 0x10);
        void* ps = *(void**)((char*)p + 0x78);
        u32 idx;
        if (CIT(cit)->FUN_00c0b770() != 0) {
            switch (CIT(cit)->FUN_00c22dc0()) {
            case 0xb:
                idx = 0;
                break;
            case 1:
            case 2:
            case 3:
            case 9:
                idx = 2;
                break;
            case 4:
            case 5:
            case 6:
                idx = 1;
                break;
            case 7:
            case 8:
                idx = 3;
                break;
            default:
                idx = 4;
                break;
            }
        } else {
            idx = 5;
        }
        void* pose = *(void**)((char*)ps + idx * 4 + 8);
        void* item = POSSE(pose)->FindItem(cit);
        if (key != 0 && item != 0) {
            (*(void(__thiscall**)(void*, int))((char*)vtbl(item) + 0xb8))(item, 2);
        }
        node = (u8*)RBTreeIncrement((RBNode*)node);
    } while (node != p + 0x98);
}

// @ 0x00ccad10
void* CPool::FUN_00ccad10(u8* payload)
{    u8* self = (u8*)this;
    u8* node = *(u8**)(self + 0x1c);
    if (node != 0) {
        *(u8**)(self + 0x1c) = *(u8**)node;
    } else {
        u32 sz = *(u32*)(self + 0x2c);
        _ReadWriteBarrier();
        node = (u8*)operator new[](sz, "Simulator", 0, 0,
                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                           0xd1);
    }
    if (node != 0) {
        struct Payload { u32 a, b; void* p; u8 c; };
        Payload* np = (Payload*)node;
        Payload* pp = (Payload*)payload;
        np->a = pp->a;
        np->b = pp->b;
        void* p2 = pp->p;
        np->p = p2;
        if (p2 != 0) {
            (*(void(__thiscall**)(void*))vtbl(p2))(p2);
        }
        np->c = pp->c;
    }
    *(u32*)(node + 0x10) = 0;
    return node;
}

// @ 0x00ccad80
u8* FUN_00ccad80_impl(u8* first, u8* last, const void* key, u8 flags)
{
    int n = (int)(last - first) / 0x18;
    const u32* k = (const u32*)key;
    if (n > 0) {
        unsigned __int64 k64 = *(const unsigned __int64*)k;
        do {
            int half = n >> 1;
            u8* mid = first + half * 0x18;
            if (*(unsigned __int64*)mid < k64) {
                first = mid + 0x18;
                n += -1 - half;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return first;
}

// ---- byte-exact version lifted from match/slices/s00ccaf60/s00ccaf60.cpp
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual int s49();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual int s27(int, int);
};

struct C_00cca880 { int SetCreaturePosseIcon(); };

// @ 0x00ccaf60
extern "C" bool __cdecl FUN_00ccaf60(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1027;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    bool t1051;
    bool t1054;
    bool t1056;
    t1001 = (int)((int)(a4));
    t1004 = (int)(t1001);
    t1007 = (int)((il2c_vc0*)(t1004))->s49();
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        t1014 = (int)((il2c_vc1*)(t1010))->s3((int)((int)1326933570));
        t1015 = (int)(t1014);
        if (t1015 != (int)0) {
            t1016 = (int)(t1015);
            t1014 = (int)((SP::cSPCreatureBase*)(t1016))->IsAdult();
            if ((unsigned char)(t1014) != (unsigned char)0) {
                t1020 = (int)((int)(a8));
                t1021 = (int)(*(int*)((char*)(t1020) + 28));
                ((il2c_vc2*)(t1021))->s42((int)(t1001), (int)((int)1));
                t1027 = (int)(t1020);
                ((TribeStrategy_s00cc_8ed0*)(t1027))->FUN_00cc8ed0((EntityRef*)(t1015));
                t1033 = (int)SP::TribeModeStrategy();
                t1034 = (int)(t1015);
                t1035 = (int)(t1033);
                t1038 = (int)((SP::cSPCreatureCitizen*)(t1034))->GetSpecializedTool();
                t1041 = (int)(t1035);
                t1044 = (int)((il2c_vc3*)(t1041))->s27((int)(t1015), (int)(t1038));
                t1045 = (int)(t1044);
                ((C_00cca880*)(t1045))->SetCreaturePosseIcon();
                t1051 = true;
                return (bool)(t1051);
            }
        }
        t1054 = true;
        return (bool)(t1054);
    }
    t1056 = true;
    return (bool)(t1056);
}

struct il2c_vc0_s00ccaff0 {
    virtual void s0();
};
struct il2c_vc1_s00ccaff0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00ccaff0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00ccaff0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ccaff0 {
    virtual void s0();
};
struct il2c_vc5_s00ccaff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc6_s00ccaff0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013f6b3c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00e5c780_s00ccaff0 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00ccaff0 {
    __forceinline void f_s00ccaff0() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc3_s00ccaff0*)(t1038))->s1();
        }
    }
};
// @ 0x00ccaff0
void cTDS::SendSelectMessage(void* key, uint32_t kind)
{
    int t1023, t1031;
    {
        int x4;
        int v_l4;
        *(int*)&(x4) = (int)key;
        if ((int)key != 0) {
            ((il2c_vc0_s00ccaff0*)key)->s0();
        }
        ((C_00e5c780_s00ccaff0*)((int)this + 148))->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
        if ((int)key != 0) {
            ((il2c_vc1_s00ccaff0*)key)->s1();
        }
        t1023 = v_l4;
    }
    if (t1023 == ((int)((int)this + 152))) {
        return;
    }
    int t1024 = (int)FUN_00f473a0(64, g_013f6b3c, 0, 0, 0, 0);
    if (t1024 != 0) {
        char* op1 = (char*)t1024 + 48;
        *(int*)op1 = 65280278;
        *(volatile int*)t1024 = (int)g_013eb90c;
        _InterlockedExchange((long volatile*)(((int)(t1024 + 4))), (long)(0));
        *(int*)t1024 = (int)g_013eb844;
        char* op2 = (char*)t1024 + 56;
        *(int*)op2 = 0;
        (*(int*)t1024);
        t1031 = t1024;
    } else {
        t1031 = 0;
    }
    if (t1031 != 0) {
        ((il2c_vc2_s00ccaff0*)t1024)->s1();
    }
    int t1037 = *(int*)((char*)t1023 + 20);
    if ((unsigned char)(*(unsigned char*)((char*)t1031 + 56) & 1) != 0) {
        ((il2c_m1_00ccaff0*)((int)(t1031 + 8)))->f_s00ccaff0();
    }
    *(int*)((char*)t1031 + 8) = t1037;
    if (t1037 != 0) {
        ((il2c_vc4_s00ccaff0*)t1037)->s0();
    }
    *(int*)((char*)t1031 + 56) |= 1;
    *(int*)((char*)t1031 + 16) = (int)kind;
    ((il2c_vc5_s00ccaff0*)FUN_0067dcc0())->s6((int)(((int)(*(int*)((char*)t1031 + 48)))), t1031, 0, 0);
    ((il2c_vc6_s00ccaff0*)t1031)->s2();
}

inline CitizenNode* EffectTree::LowerBound(const uint32_t* keyRef) const
{
    CitizenNode* current = (CitizenNode*)mpRoot0c;
    CitizenNode* rangeEnd = (CitizenNode*)&mpEnd04;
    while (current) {
        if (!((uint32_t)current->mpKey < *keyRef)) {
            rangeEnd = current;
            current = (CitizenNode*)current->mpLeft;
        } else {
            current = (CitizenNode*)current->mpRight;
        }
    }
    return rangeEnd;
}

// eastl::rbtree<uint32_t, ...>::find. Its body is visible, so cl knows that it keeps neither address it is given.
// @ 0x00e5c780
__declspec(noinline) TreeIter EffectTree::Find(uint32_t* keyRef) const
{
    CitizenNode* const end = (CitizenNode*)&mpEnd04;
    CitizenNode* const lower = LowerBound(keyRef);
    if (lower != end && !(*keyRef < (uint32_t)lower->mpKey))
        return TreeIter(lower);
    return TreeIter(end);
}

// @ 0x00ccb0f0
void cTDS::MaintainSelectionState(void* key)
{
    uint32_t flags = 0;
    uint32_t k = (uint32_t)(uintptr_t)key;
    AddRefOf(key);
    TreeIter it = mEffectTree.Find(&k);
    ReleaseOf(key);
    if (it.mpNode == (RBNode*)((uint8_t*)this + 0x98))
        return;
    uint8_t* sub = (uint8_t*)key + 0xc0;
    if ((*(uint8_t (__thiscall*)(void*))VF(sub, 0x50))(sub))
        flags = 1;
    if (((SP::cCombatant*)((uint8_t*)key + 0x5a8))->GetIsHighlighting() ||
        (*(uint8_t (__thiscall*)(void*))VF(sub, 0x24))(sub))
        flags |= 2;
    if (flags != it.mpNode->mValue.mUiState) {
        SendSelectMessage(key, flags);
        it.mpNode->mValue.mUiState = flags;
    }
}

// @ 0x00ccb2c0
void cTDS::FUN_00ccb2c0(float dt)
{
    void* posse = mpPosse;
    (*(void (__thiscall*)(void*, void*, void*))VF(posse, 0xa0))(posse, (void*)&FUN_00ccaf60, this);
    void* mgr = SP::NounManager();
    void* tribe = ((SP::cGameNounManager*)mgr)->GetPlayerTribe();
    uint32_t maxPop = Tribe_GetMaxPopulation((Tribe*)tribe);
    uint32_t have = 0;
    void* v;
    if ((v = mpPosseVec0) != 0) have += ((PosseObject*)v)->mItems.Count();
    if ((v = mpPosseVec1) != 0) have += ((PosseObject*)v)->mItems.Count();
    if ((v = mpPosseVec2) != 0) have += ((PosseObject*)v)->mItems.Count();
    if ((v = mpPosseVec3) != 0) have += ((PosseObject*)v)->mItems.Count();
    if ((v = mpPosseVec4) != 0) have += ((PosseObject*)v)->mItems.Count();
    if ((v = mpPosse) != 0) have += ((PosseObject*)v)->mItems.Count();
    if (have < maxPop) {
        uint32_t n = maxPop - have;
        do {
            EA::Allocator::ICoreAllocator* a = GetDefaultAllocator_009512c0();
            void* p = AllocAligned(0x14c, 4, "UI/PosseItemTribeGhostShell", a);
            void* item = p ? ((cSPUIPosseItemTribeGhostShell*)p)->ctor() : 0;
            (*(void (__thiscall*)(void*, int))VF(item, 0x88))(item, 0xb);
            void* againPosse = mpPosse;
            (*(void (__thiscall*)(void*, void*))VF(againPosse, 0xa4))(againPosse, item);
            if (--n == 0) break;
        } while (true);
        ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc8be0();
        return;
    }
    if (have > maxPop) {
        for (uint32_t i = maxPop; i < have; ++i) {
            void* item = ((S00e24c90*)mpPosse)->FindItem(0);
            if (item) {
                void* p2 = mpPosse;
                (*(void (__thiscall*)(void*, void*, int))VF(p2, 0xa8))(p2, item, 1);
            }
        }
        ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc8be0();
    }
}

namespace SP { namespace Pollen {
struct IRefObject;
struct RefObject {                                                 // EA::AutoRefCount of a message
    SlotMessage* mpObject;
    __declspec(noalias) RefObject(IRefObject* p);                  // 0x0061df40
};
} }
namespace TribeMessages {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct ModelOwner : Slots<43> { virtual void* GetModel(); };       // +0xac
struct ModelObject { char mPad00[0x34]; ModelOwner mSpatial; };
struct Castable : Slots<3> { virtual void* Cast(uint32_t type); };  // +0x0c
struct Selectable : Slots<21> { virtual void SetIsSelected(bool selected); };   // +0x54
struct Member {                                                    // SP::cSPCreatureCitizen
    char         mPad000[0xc0];
    Selectable   mSpatial;                                         // +0xc0
    char         mPad0c4[0x5a8 - 0xc4];
    S_s00bf_c5e0 mCombatant;                                       // +0x5a8
    char         mPad5a9[0xb5e - 0x5a9];
    bool         mbUnknownB5e;                                     // +0xb5e, set: the selection is left alone
};
struct MemberIterator {                                            // eastl::rbtree_iterator
    MemberNode* mpNode;
    MemberIterator(RBNode* node) : mpNode((MemberNode*)node) {}
    MemberNode* operator->() const { return mpNode; }
    MemberIterator& operator++() { mpNode = (MemberNode*)RBTreeIncrement(mpNode); return *this; }
    bool operator!=(const MemberIterator& x) const { return mpNode != x.mpNode; }
};
struct Tool { char mPad00[0x64]; Castable* mpOwner; };             // what the message is about; its tribe
struct Message {
    Tool*    mpTool;                                               // +0x00
    int      mPad04;
    void*    mpObject;                                             // +0x08
    int      mPad0c;
    uint32_t mState;                                               // +0x10, 1 selected, 2 highlighted
};
struct Cursor : Slots<29> { virtual void ClearHover(); };   // +0x74
struct CursorTail : Slots<50> { virtual void Refresh(); };         // +0xc8
struct Released : Slots<2> { virtual int Release(); };             // +0x08
struct Server : Slots<6> { virtual void MessageSend(uint32_t id, void* message, int a, int b); };   // +0x18
struct MinimapView : Slots<36> { virtual void Refresh(); };        // +0x90
struct MinimapHead { virtual void Slot0(); };
struct Minimap : MinimapHead, MinimapView { using MinimapView::Refresh; };
// The messages reach the EA::Messaging::IHandler part of the strategy.
__forceinline TribeStrategy_s00cc_8ed0* StrategyOf(cTDS* handler) { return (TribeStrategy_s00cc_8ed0*)((uint8_t*)handler - 0x38); }
__forceinline SP::cTribe* TribeOf(Castable* const& owner) { return (SP::cTribe*)(owner ? owner->Cast(0x4f396a66) : 0); }
}

// @ 0x00ccb420
// The messages of the tribe stage: the posse bar, tribes and their tools, the minimap.
bool cTDS::HandleMessage(uint32_t id, void* msg)
{
    using namespace TribeMessages;
    Message* const message = (Message*)msg;
    switch (id) {
    case 3: {
        void* const object = (void*)message->mState;
        if (object) {
            TribeObj* const tribe = (TribeObj*)FUN_00ac8730(object);
            if (tribe)
                StrategyOf(this)->FUN_00cc9460(tribe);
        }
        break;
    }
    case 0x1e8c9e0:
        StrategyOf(this)->FUN_00cc9460((TribeObj*)message->mpObject);
        break;
    case 0x1ee100d:
        if (Minimap* const minimap = (Minimap*)mpMiniMapWin_38) {
            minimap->Refresh();
            ((void (__thiscall*)(void*, uint32_t))&FUN_00e0ad00)(mpMiniMapWin_38, 4);
        }
        break;
    case 0x3deb129: {
        void* const item = message->mpObject;
        if (item) {
            for (MemberIterator it(mMembers.mpLeft); it != MemberIterator(&mMembers); ++it) {
                if (item == it->mpCreature) {
                    Member* const member = (Member*)it->mpStrategy;
                    const uint32_t state = message->mState;
                    if (!member->mbUnknownB5e) {
                        if (state & 1) {
                            member->mSpatial.SetIsSelected(true);
                            TM* const mode = (TM*)SP::TribeModeStrategy();
                            if (!(char)mode->F_cd4460(0x56d1871) && (char)mode->F_cd4460(0x64be5ff))
                                ((cTribeModeStrategy_s00cd6980*)mode)->RaiseEvent(0x64e70b3);
                        } else {
                            member->mSpatial.SetIsSelected(false);
                        }
                        if (state & 2)
                            member->mCombatant.SetIsHighlighting(true);
                        else
                            member->mCombatant.SetIsHighlighting(false);
                        ((cTDS*)StrategyOf(this))->MaintainSelectionState(member);
                        ((Cursor*)SP_GetGameTerrainCursor())->ClearHover();
                        ((CursorTail*)SP_GetGameTerrainCursor())->Refresh();
                    }
                }
            }
        }
        break;
    }
    case 0x3deb12a: {
        void* const item = message->mpObject;
        if (item) {
            for (MemberIterator it(mMembers.mpLeft); it != MemberIterator(&mMembers); ++it) {
                if (item == it->mpCreature) {
                    void* const member = it->mpStrategy;
                    ((CTribeMode*)SP::TribeModeStrategy())->FUN_00cd50b0(member, 1);
                }
            }
        }
        break;
    }
    case 0x3e41917:
        BuildSceneCache("c:\\dumpthumb.png", (PngSprite*)mpPosseVec2, true);
        break;
    case 0x58baddd:
        StrategyOf(this)->FUN_00cc9460((TribeObj*)message->mpObject);
        break;
    case 0x61ed580:
        if (message->mpObject && mpObj_40)
            ((TribeStrategy_s00cc_8ed0*)mpObj_40)->FUN_00cc91e0((int)message->mpObject);
        break;
    case 0x685ce6c: {
        Tool* const tool = message->mpTool;
        const bool isLast = message->mpObject == 0;
        SP::cTribe* const owner = TribeOf(tool->mpOwner);
        SP::cTribe* const player = SP::NounManager()->GetPlayerTribe();
        if (player && player == owner) {
            if (isLast) {
                ModelObject* const object = (ModelObject*)((ModelOwner*)player)->GetModel();
                if (object) {
                    Model* const model = (Model*)object->mSpatial.GetModel();
                    if (model)
                        model->SetFlag(isLast);
                }
            } else {
                void* const memory = operator new[](0x40, "App", 0, 0, 0, 0);
                SP::Pollen::RefObject reply((SP::Pollen::IRefObject*)(memory ? ((SlotMessage*)memory)->Construct(0) : 0));
                SlotMessage* const m = reply.mpObject;
                m->body[(0x30 - 0x08) / 4] = 0x68b2082;
                m->body[0] = (uint32_t)tool;
                ((Server*)SP::MessageServer())->MessageSend(0x68b2082, m, 0, 0);
                ((Released*)m)->Release();
            }
        }
        break;
    }
    case 0x68b2082: {
        Tool* const tool = (Tool*)message->mpObject;
        SP::cTribe* const owner = TribeOf(tool->mpOwner);
        SP::cTribe* const player = SP::NounManager()->GetPlayerTribe();
        if (player && player == owner) {
            player->ChooseNewHutModel();
            ModelObject* const object = (ModelObject*)((ModelOwner*)player)->GetModel();
            if (object) {
                uint32_t* const model = (uint32_t*)object->mSpatial.GetModel();
                if (model)
                    model[1] &= ~1u;                               // the flag Model::SetFlag sets
            }
        }
        break;
    }
    }
    return true;
}

// @ 0x00ccb810
Vec3D& Vec3D::Assign(const Vec3D& other)
{
    return VectorCopy::assign(*this, other, &Vec3D::Grow, CopyVertex3D, FUN_00cca110, operator delete[]);
}

static inline void ConstructCopy3D(Vertex3D* dst, const Vertex3D* src)
{
    ((uint32_t*)dst)[0] = ((const uint32_t*)src)[0];
    ((uint32_t*)dst)[1] = ((const uint32_t*)src)[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
}
static inline Vertex3D* DoAllocate3D(unsigned int n)
{
    return n ? (Vertex3D*)operator new[](n * sizeof(Vertex3D), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
}
// @ 0x00ccba20
void Vec3D::InsertAt(Vertex3D* position, Vertex3D* val)
{
    if (mpEnd != mpCapacity) {
        const Vertex3D* pValue = val;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        if (mpEnd)
            ConstructCopy3D(mpEnd, mpEnd - 1);
        CopyBackwardVertex3D(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
        Vertex3D* const pNewData = DoAllocate3D(nNewSize);
        Vertex3D* pBegin = mpBegin;
        Vertex3D* pNewEnd = (Vertex3D*)FUN_00cca1d0_impl((unsigned char*)pBegin, (unsigned char*)position, (unsigned char*)pNewData);
        if (pNewEnd)
            ConstructCopy3D(pNewEnd, val);
        Vertex3D* const pEnd = mpEnd;
        pNewEnd = (Vertex3D*)FUN_00cca1d0_impl((unsigned char*)position, (unsigned char*)pEnd, (unsigned char*)(pNewEnd + 1));
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct il2c_vc0_s00ccbb60 { virtual void s0(); };
struct il2c_vc1_s00ccbb60 { virtual void s0(); virtual int s1(); };
struct il2c_vc2_s00ccbb60 { virtual void s0(); };
struct il2c_vc3_s00ccbb60 { virtual void s0(); virtual int s1(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); }; // 0x00e5c780

struct C_005f05e0 { int FUN_005f05e0(unsigned int); };            // 0x005f05e0
// @ 0x00ccbb60
extern "C" void __fastcall FUN_00ccbb60(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1012;
    int t1016;
    int t1017;
    int v_l4;
    int t1018;
    int t1019;
    int t1025;
    int t1028;
    int t1029;
    int t1035;
    int t1039;
    int t1040;
    int t1045;
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 112));
    if (t1006 != (int)0) {
        ((cSPUIMinimapWin_s00e0_f050*)(t1006))->RemoveIcon((unsigned int)(t1003), (int)1, (int)0);
    }
    *(int*)&(a4) = (int)(t1003);
    if (t1003 != (int)0) {
        t1012 = (int)(t1003);
        ((il2c_vc0_s00ccbb60*)(t1012))->s0();
    }
    t1016 = (int)((int)&a4);
    t1017 = (int)((int)&v_l4);
    t1018 = (int)(t1005 + (int)148);
    t1019 = (int)(t1018);
    ((C_00e5c780*)(t1019))->FUN_00e5c780((unsigned int)(t1017), (unsigned int)(t1016));
    if (t1003 != (int)0) {
        t1025 = (int)(t1003);
        ((il2c_vc1_s00ccbb60*)(t1025))->s1();
    }
    t1028 = (int)(t1005 + (int)152);
    if (v_l4 != t1028) {
        t1029 = (int)(*(int*)((char*)(t1005) + 120));
        if (t1029 != (int)0) {
            ((TribeStrategy_s00cc_8ed0*)(t1029))->FUN_00cc9040((EntityRef*)(t1003));
        }
        *(int*)&(a4) = (int)(t1003);
        if (t1003 != (int)0) {
            t1035 = (int)(t1003);
            ((il2c_vc2_s00ccbb60*)(t1035))->s0();
        }
        t1039 = (int)((int)&a4);
        t1040 = (int)(t1018);
        ((C_005f05e0*)(t1040))->FUN_005f05e0((unsigned int)(t1039));
        if (t1003 != (int)0) {
            t1045 = (int)(t1003);
            ((il2c_vc3_s00ccbb60*)(t1045))->s1();
        }
    }
    return;
}

// @ 0x00ccbc00
struct AutoRef_ccbc00 {
    IObj* mp;
    AutoRef_ccbc00() : mp(0) {}
    AutoRef_ccbc00(const AutoRef_ccbc00& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~AutoRef_ccbc00() { if (mp) mp->Release(); }
};
struct EffectEntry_ccbc00 {
    void* m0;
    AutoRef_ccbc00 m4;
    uint8_t m8;
    EffectEntry_ccbc00() : m0(0) {}
};
struct HashPair_ccbc00 {
    uint32_t first;
    EffectEntry_ccbc00 second;
    HashPair_ccbc00(const uint32_t& k, const EffectEntry_ccbc00& v) : first(k), second(v) {}
};
HashNode* Hashtable::FUN_00ccbc00(uint32_t* key)
{
    HashIter out;
    Find(&out, key);
    if (out.mpNode != mpBuckets[mBucketCount])
        return (HashNode*)((uint8_t*)out.mpNode + 4);
    HashPair_ccbc00 pair(*key, EffectEntry_ccbc00());
    InsertNode(&out, &pair, Tag_ccbc00());
    return (HashNode*)((uint8_t*)out.mpNode + 4);
}

// @ 0x00ccbc90
Vertex3D* Vec3D::Insert(Vertex3D* pos, Vertex3D* val)
{
    int idx = (int)((char*)pos - (char*)mpBegin) / 0x18;
    Vertex3D* end = mpEnd;
    if (pos == end && end != mpCapacity) {
        mpEnd = (Vertex3D*)((char*)end + 0x18);
        if (end) {
            ((uint32_t*)end)[0] = ((uint32_t*)val)[0];
            ((uint32_t*)end)[1] = ((uint32_t*)val)[1];
            end->f[2] = val->f[2];
            end->f[3] = val->f[3];
            end->f[4] = val->f[4];
        }
    } else {
        InsertAt(pos, val);
    }
    return (Vertex3D*)((char*)mpBegin + (idx + idx * 2) * 8);
}

// ---- helpers of cTDS::ShowEffect
extern cSPVector3 g169b184;                       // 0x0169b184 the origin
struct ShownEffect {                              // what the effect cache keeps for one key
    uint32_t mHash;                               // +0x00
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpEffect;   // +0x04
    bool mbUsed;                                  // +0x08
};
struct EffectTransform {                          // a cSPTransform whose constructor is inlined
    uint32_t mWords[sizeof(cSPTransform) / 4];
    __forceinline cSPTransform& Get() { return *(cSPTransform*)this; }
    __forceinline EffectTransform()
    {
        cSPTransform& t = Get();
        t.mFlags = 0;
        t.mModificationCount = 0;
        t.mTranslation.x = g169b184.x;
        t.mTranslation.y = g169b184.y;
        t.mTranslation.z = g169b184.z;
        t.mScale = g1485720;
        t.mRotation.Assign(g169b160);
    }
    __forceinline void SetTranslation(const Vector3f& v) { (Vector3f&)Get().mTranslation = v; Get().mFlags |= cSPTransform::kHasTranslation; Get().mModificationCount++; }
    __forceinline void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& m) { (rw::math::fpu::Matrix33Template<float, 0>&)Get().mRotation = m; Get().mFlags |= cSPTransform::kHasRotation; Get().mModificationCount++; }
    __forceinline void SetScale(float s) { Get().mScale = s; Get().mModificationCount++; }
};
float DistanceBetweenBodies(const Vector3f* pA, float fRadiusA, const Vector3f* pB, float fRadiusB, bool bClamp);   // 0x00d99a60
// @ 0x00ccbd10
void cTDS::FUN_00ccbd10(void* creature, uint32_t key, const Vector3f* position, float scale, int kind, bool selected)
{
    using EA::Swarm::cIVisualEffect;
    const bool isSmall = scale <= g1582ff0;
    const bool isMedium = !isSmall && scale <= g1582ff4;
    uint32_t hash;
    switch (kind) {
    case 0:
        if (selected)
            hash = isSmall ? 0xb490e2ec : isMedium ? 0x829de64a : 0x59861ae4;
        else
            hash = isSmall ? 0x4ccc8e63 : isMedium ? 0xf09da0b3 : 0x8fbc1ed7;
        break;
    case 1:
        if (selected)
            hash = isSmall ? 0xa231da2f : isMedium ? 0x56192017 : 0x7d2bf7a3;
        else
            hash = isSmall ? 0xb69dc16a : isMedium ? 0x36150560 : 0xae79fece;
        break;
    case 2:
        hash = isSmall ? 0x3751ccea : isMedium ? 0x51831fe0 : 0x2f2e0a4e;
        break;
    case 3:
        hash = isSmall ? 0xb490e2ec : isMedium ? 0x829de64a : 0x59861ae4;
        break;
    default:
        return;
    }

    SP::cSpatialObject& body = *(SP::cSpatialObject*)((char*)creature + 0xc0);
    SseClamp((g13ebc5c - DistanceBetweenBodies(&body.GetPosition(), body.SpatialSlot29(), position, scale, true)) * g13ef53c, g1471064, g1485720);

    ShownEffect* const entry = (ShownEffect*)mEffectCache.FUN_00ccbc00(&key);
    cIVisualEffect* __restrict effect = entry->mpEffect;
    entry->mbUsed = true;
    if (!effect || hash != entry->mHash) {
        if (effect) {
            effect->Stop((cIVisualEffect::tTransitionType)1);
            effect = 0;
        }
        if (SP::EffectsManager()->CreateVisualEffect(hash, 0, entry->mpEffect.AsPPTypeParam())) {
            effect = entry->mpEffect;
            entry->mHash = hash;
        }
        if (!effect)
            return;
    }

    EffectTransform transform;
    transform.SetTranslation(*position);
    {
    const cSPVector3 place = transform.Get().mTranslation;
    cSPVector3 normal;
    ((cPlanetModel*)SP::PlanetModel())->GetNormalAt((Vec3*)&normal, (const Vec3*)&place);
    cSPVector3 side;
    SP::FindOrthoVector(&side, normal);
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    SP::Matrix3FromFacingAndUp(&rotation, side, normal);
    transform.SetRotation(rotation);
    }
    transform.SetScale(scale);
    effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&transform);
    if (!effect->IsRunning())
        effect->Start((cIVisualEffect::tTransitionType)0);
}

// 0x00ccc070: map<AutoRefCount<Citizen>, cCitizenUIData>::operator[].  The template bodies are
// kept here so the compiler inlines them the way retail does.
namespace port_00ccc070 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    operator Object*() const { return mpObject; }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Value {
    int mnData0;
    int mnData4;
    int mnData8;
};
struct Pair {
    ObjectPtr first;
    Value second;
    Pair(const ObjectPtr& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<ObjectPtr, Value>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const ObjectPtr& a, const ObjectPtr& b) { return a < b; }
    static const ObjectPtr& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const ObjectPtr& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x00ccb930
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    Value& operator[](const ObjectPtr& key);
};
__forceinline Iterator Map::lower_bound(const ObjectPtr& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    ::RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = (Node*)::RBTreeIncrement((::RBNode*)position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}
}  // namespace port_00ccc070

// @ 0x00ccc070
uint8_t* EffectTree::FindOrInsert(uint32_t* key)
{
    port_00ccc070::Map* self = (port_00ccc070::Map*)this;
    const port_00ccc070::ObjectPtr& k = *(const port_00ccc070::ObjectPtr*)key;
    port_00ccc070::Iterator it(self->lower_bound(k));
    if (it.mpNode == self->end().mpNode || port_00ccc070::Map::IsLess(k, it->first))
        it = self->insert(it, port_00ccc070::Pair(k, port_00ccc070::Value()));
    return (uint8_t*)&it->second;
}

// @ 0x00ccc120
uint8_t* EffectTree::InsertHint2(RBNode* hint, uint32_t* val)
{
    RBNode* end = (RBNode*)mpEnd04;
    const uint64_t& key = *(const uint64_t*)val;
    void* position;
    if (hint != end && key < *(const uint64_t*)hint)
        position = FUN_00ccad80_impl((u8*)mpNode00, (u8*)hint, val, mFlag14);
    else
        position = FUN_00ccad80_impl((u8*)hint, (u8*)end, val, mFlag14);
    if (position == end || key < *(const uint64_t*)position)
        position = ((Vec3D*)this)->Insert((Vertex3D*)position, (Vertex3D*)val);
    return (uint8_t*)position;
}

struct TribeDisplayTreeNode {
    TribeDisplayTreeNode* mpNodeRight;
    TribeDisplayTreeNode* mpNodeLeft;
    TribeDisplayTreeNode* mpNodeParent;
    char mColor;
};
struct TribeDisplayTree {                        // eastl::rbtree, 0x1c bytes
    uint32_t mCompare;
    TribeDisplayTreeNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    __forceinline TribeDisplayTree() : mAnchor(), mnSize(0) { reset(); }
    __forceinline ~TribeDisplayTree() { ((Tree00eb6280*)this)->Erase((Node00eb6280*)mAnchor.mpNodeParent); }
    __forceinline void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct TribeDisplayRef {                  // a pointer that starts empty
    void* mpObject;
    __forceinline TribeDisplayRef() : mpObject(0) {}
};
struct TribeDisplayVector {               // eastl::vector
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    __forceinline TribeDisplayVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~TribeDisplayVector() { if (mpBegin) operator delete[](mpBegin); }
};
struct TribeDisplayObject {               // the references the strategy holds are released through slot 1
    virtual void AddRef();
    virtual void Release();
    virtual void ReleaseLayout();
    virtual void Shutdown(int mode);
};
struct TribeDisplayCounted {              // an object with its reference count behind the vtable
    virtual ~TribeDisplayCounted();
    volatile int mnRefCount;
    __forceinline void Release()
    {
        const int count = --mnRefCount;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
template <class T> struct TribeDisplayPtr {
    T* mpObject;
    __forceinline TribeDisplayPtr() : mpObject(0) {}
    __forceinline ~TribeDisplayPtr() { if (mpObject) mpObject->Release(); }
};
struct TribeDisplayLayoutPtr {
    TribeDisplayObject* mpObject;
    __forceinline TribeDisplayLayoutPtr() : mpObject(0) {}
    __forceinline ~TribeDisplayLayoutPtr() { if (mpObject) mpObject->ReleaseLayout(); }
};
struct TribeDisplayHandlerEntry {         // the registration of a message handler, 0x14 bytes
    void* mpServer;
    void* mpHandler;
    void* mpIDTable;
    void* mnIDCount;
    void* mUnknown10;
    __forceinline TribeDisplayHandlerEntry() : mpServer(0), mpHandler(0), mpIDTable(0), mnIDCount(0), mUnknown10(0) {}
    __forceinline ~TribeDisplayHandlerEntry()
    {
        if (mpServer) {
            void* const server = mpServer;
            mpServer = 0;
            EaRemoveHandler(server, mpHandler, mpIDTable, mnIDCount, mUnknown10);
        }
    }
};
struct TribeDisplaySharedVector {         // SP::sp_vector, 0x14 bytes: the word before the buffer says whether it owns it
    int* mpBegin;
    u32 mData[4];
    __forceinline ~TribeDisplaySharedVector() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
struct TribeDisplayModelSet {             // cModelInstanceSet as its destructor sees it
    virtual void Slot0() = 0;
    u32 mData04[2];
    TribeDisplaySharedVector mVector0c;
    TribeDisplaySharedVector mVector20;
    TribeDisplayPtr<TribeDisplayObject> mpObject34;
    __forceinline ~TribeDisplayModelSet() {}
};
struct TribeDisplayPoolTable {
    u32 mFunctors;
    void** mpBucketArray;
    u32 mnBucketCount;
    u32 mnElementCount;
    u32 mRehashPolicy[3];
    void* mpHead;
    void* mpNext;
    void* mpPoolBegin;
    void* mpPoolEnd;
    u32 mnNodeSize;
    void** mpBucketBuffer;
    __forceinline void Clear() { ((::PooledTableAllocator*)this)->FreeTable((int*)mpBucketArray, mnBucketCount); mnElementCount = 0; }
    __forceinline void FreeBuckets(void** buckets, u32 count)
    {
        if (count > 1 && buckets != mpBucketBuffer) {
            if (buckets >= mpPoolBegin && buckets < mpPoolEnd) {
                *(void**)buckets = mpHead;
                mpHead = buckets;
            } else
                operator delete[](buckets);
        }
    }
    __forceinline void Free() { Clear(); FreeBuckets(mpBucketArray, mnBucketCount); }
};
struct TribeDisplayPoolMap : FixedHash::FixedHashMap<16, 20> { __forceinline TribeDisplayPoolMap() {} };
struct TribeDisplayPool {
    u32 mData[0x218 / 4];
    __forceinline TribeDisplayPool() { ((TribeDisplayPoolMap*)this)->TribeDisplayPoolMap::TribeDisplayPoolMap(); }
    __forceinline ~TribeDisplayPool() { ((TribeDisplayPoolTable*)this)->Free(); }
};
struct __declspec(novtable) TribeDisplayBase {   // the shared display strategy base, 0x38 bytes
    virtual void Slot0() = 0;
    u32 mData[0x34 / 4];
    __forceinline TribeDisplayBase() { ((TimerOwner*)this)->Ctor(); }
    __forceinline ~TribeDisplayBase() { ((TimerOwner*)this)->Dtor(); }
};
struct TribeDisplayMixIn { virtual void MixInSlot0() = 0; __forceinline TribeDisplayMixIn() {} __forceinline ~TribeDisplayMixIn() {} };
struct TribeDisplayHandler { virtual void HandleMessage() = 0; __forceinline TribeDisplayHandler() {} __forceinline ~TribeDisplayHandler() {} };
struct TribeDisplayRefCount {
    virtual void AddRef() = 0;
    int mnRefCount;
    __forceinline TribeDisplayRefCount() : mnRefCount(0) {}
    __forceinline ~TribeDisplayRefCount() {}
};
struct TribeDisplayOrnaments {            // one table of ornament ids, all unset
    int mIds[0xa0 / 4];
    __forceinline TribeDisplayOrnaments() { for (int i = 0; i < 0xa0 / 4; i++) mIds[i] = -1; }
};
struct TribeDisplayModels {               // cModelInstanceSet, 0x60 bytes
    u32 mData[0x60 / 4];
    __forceinline TribeDisplayModels() { ((cModelInstanceSet*)this)->cModelInstanceSet::cModelInstanceSet(); }
    __forceinline ~TribeDisplayModels() { ((TribeDisplayModelSet*)this)->TribeDisplayModelSet::~TribeDisplayModelSet(); }
};
struct TribeDisplayHelper { virtual void Slot0(); virtual void Destroy(int flag); };
struct TribeDisplayHelperRef { TribeDisplayHelper* mpObject; __forceinline TribeDisplayHelperRef() : mpObject(0) {} };
struct TribeDisplayMembers : TribeDisplayBase, TribeDisplayMixIn, TribeDisplayHandler, TribeDisplayRefCount {
    TribeDisplayRef m_p48, m_ui;          // +0x048
    TribeDisplayPtr<TribeDisplayObject> m_mode;    // +0x050
    bool m_b54;
    TribeDisplayHandlerEntry m_handlers;  // +0x058
    TribeDisplayRef m_p6c;
    TribeDisplayPtr<TribeDisplayObject> m_minimap;    // +0x070
    TribeDisplayLayoutPtr m_layout;
    TribeDisplayPtr<TribeDisplayCounted> m_posse;     // +0x078
    u32 m_ownerId;                        // +0x07c
    u32 m_unknown80;
    bool m_b84, m_b85;
    TribeDisplayRef m_p88, m_p8c, m_p90;  // +0x088
    TribeDisplayTree m_tree;              // +0x094
    TribeDisplayPtr<TribeDisplayCounted> m_ornament;  // +0x0b0
    TribeDisplayPtr<TribeDisplayObject> m_swatchMgr;  // +0x0b4
    TribeDisplayModels m_sets[2];         // +0x0b8
    TribeDisplayOrnaments m_ornInitA, m_ornInitB;   // +0x178
    TribeDisplayPtr<TribeDisplayObject> m_swatch, m_swatchWin;   // +0x2b8
    TribeDisplayPool m_pool;              // +0x2c0
    TribeDisplayVector m_p4d8;            // +0x4d8
    u32 m_unknown4e4[3];
    TribeDisplayHelperRef m_helperA, m_helperB;   // +0x4f0
    virtual void Slot0() = 0;
    virtual void MixInSlot0() = 0;
    virtual void HandleMessage() = 0;
    virtual void AddRef() = 0;
    __forceinline TribeDisplayMembers(u32 ownerId) : m_b54(false), m_ownerId(ownerId), m_b84(false), m_b85(false) {}
    __forceinline ~TribeDisplayMembers()
    {
        if (m_swatchMgr.mpObject)
            m_swatchMgr.mpObject->Shutdown(0);
        {
            void* mgr = StatusDisplay();
            mgr = ((Fn_p_v)VTSLOT(mgr, 0x20))(mgr);
            ((Fn_void_p)VTSLOT(mgr, 0x20))(mgr, g_pSList);
            ((Fn_void_v)VTSLOT(g_pSList, 0x08))(g_pSList);
            g_pSList = 0;
        }
        if (m_helperA.mpObject)
            m_helperA.mpObject->Destroy(1);
        if (m_helperB.mpObject)
            m_helperB.mpObject->Destroy(1);
    }
};
// @ 0x00ccc190
cTribeDisplayStrategy_s00cc_c190::~cTribeDisplayStrategy_s00cc_c190()
{
    ((TribeDisplayMembers*)this)->TribeDisplayMembers::~TribeDisplayMembers();
}

// @ 0x00ccc400
void cTribeDisplayStrategy_s00cc_c190::NoteTribeMemberAdded(void* citizen)
{
    if (m_minimap == 0)
        return;
    if (((SP::cSPCreatureCitizen*)citizen)->GetTribe() == 0)
        return;

    ((cSPUIMinimapWin_s00e0_f050*)m_minimap)->RemoveIcon((uint32_t)citizen, 1, 0);

    IconDef icon;
    icon.mColor = 0;
    icon.mPos.x = 0.0f;
    icon.mPos.y = 0.0f;
    icon.mPos.z = -1.0f;
    icon.mOwner.mPtr = 0;
    icon.mRadius = 0.0f;
    icon.mExtra1C = 0;
    icon.mExtra20 = 0;
    icon.mKind = 0x2000;
    icon.mColor = PackIconColor(IconTint(((TribeCitizen_s00cc_9e20*)citizen)->GetIDColor()));
    icon.mPos = *((TribeCitizen_s00cc_9e20*)citizen)->mSpatial.pv11();
    icon.mOwner = (IWinText*)citizen;

    // Register the citizen in the tribe tree when its placement is valid.
    if (((Fn_c_v)VTSLOT(At(citizen, 0xc0), 0x58))(At(citizen, 0xc0)) != 0) {
        if (m_posse != 0) {
            uint32_t key = (uint32_t)citizen;
            AddRefOf(citizen);
            TreeIter found = ((EffectTree*)&m_tree)->Find(&key);
            ReleaseOf(citizen);
            if (found.mpNode == (CitizenNode*)&m_tree.mAnchor) {
                ((TribeStrategy_s00cc_8ed0*)m_posse)->FUN_00cc8ed0((EntityRef*)citizen);

                port_00ccc070::Value value = { (int)citizen, 0, 0 };
                IRefCountPtr ref((IRefCount*)citizen);

                *(port_00ccc070::Value*)((EffectTree*)&m_tree)->FindOrInsert((uint32_t*)&ref.mp) = value;
                if (ref.mp)
                    ref.mp->Release();

                ((cTribeDisplayStrategy*)this)->SetCreaturePosseIcon(citizen, ((SP::cSPCreatureCitizen*)citizen)->GetSpecializedTool());
            }
        }
        icon.mKind |= 8;
    }

    ((Gfx70*)m_minimap)->AddIcon(citizen, &icon, 0, 0);
    ((TribeStrategy_s00cc_8ed0*)this)->FUN_00cc9460((TribeObj*)((SP::cSPCreatureCitizen*)citizen)->GetTribe());

    if (icon.mOwner.mPtr != 0)
        icon.mOwner.mPtr->pv1();
}

struct S20_00ccc640;
struct S21_00ccc640;
struct S4_00ccc640;
struct S5_00ccc640;
struct S6_00ccc640;
struct S9_00ccc640;
struct S18_00ccc640;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s00ccc640 {
    int v_l28;
    float v_l24;
    int v_l20;
    char pad0[4];
    int v_l12[3];
};
struct il2c_gm0_s00ccc640 { void m(unsigned int, float, unsigned int, unsigned int); };
typedef void (il2c_gm0_s00ccc640::*il2c_gp0_s00ccc640)(unsigned int, float, unsigned int, unsigned int);
struct il2c_gm1_s00ccc640 { void m(unsigned int, float, unsigned int, unsigned int); };
typedef void (il2c_gm1_s00ccc640::*il2c_gp1_s00ccc640)(unsigned int, float, unsigned int, unsigned int);
struct il2c_vc2_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int, float, int, int);
};
struct il2c_vc3_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc6_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc8_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc9_s00ccc640 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc10_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc11_s00ccc640 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc13_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc14_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc15_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc16_s00ccc640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};

extern "C" float g_0169b0f0;
extern "C" float g_0169b0f4;
extern "C" float g_0169b0f8;

struct S1_00ccc640 {
    S18_00ccc640* f_0;
    int f_4;
};
struct S2_00ccc640 {
    int f_0;
    char pad_4[36];
    int f_28;
};
struct S3_00ccc640 {
    virtual void v0(); virtual void v1();
    virtual int v2();
    virtual int v3();
};
struct S4_00ccc640 {
    char pad_0[192];
    il2c_vc3_s00ccc640 f_c0;
    char pad_c4[2696];
    S21_00ccc640* f_b4c;
    char pad_b50[14];
    unsigned char f_b5e;
};
struct S5_00ccc640;
struct S6_00ccc640 {
    int f_0;
};
struct S7_00ccc640 {
    virtual void v0();
    virtual void v1();
};
struct S8_00ccc640 {
    char pad_0[120];
    S9_00ccc640* f_78;
    char pad_7c[32];
    int f_9c;
    char pad_a0[548];
    int f_2c4;
};
struct S9_00ccc640;
struct S10_00ccc640 {
    int f_0;
    int f_4;
    int f_8;
};
struct S11_00ccc640 {
    char pad_0[36];
    int f_24;
};
struct S12_00ccc640 {
    char pad_0[472];
    int f_1d8;
    char pad_1dc[1060];
    S20_00ccc640* f_600;
};
struct S13_00ccc640 {
    char pad_0[36];
    int f_24;
    char pad_28[271];
    unsigned char f_137;
};
struct S15_00ccc640 {
    char pad_0[124];
    int f_7c;
};
struct S18_00ccc640 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
    int f_4;
    int f_8;
    unsigned char f_c;
    char pad_d[3];
    S18_00ccc640* f_10;
};
struct S19_00ccc640 {
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct S20_00ccc640 {
    char pad_0[424];
    int f_1a8;
};
struct S21_00ccc640;
struct Creature_s00c0_b760;
class cFeedbackEvent;
class cFeedbackTimerMap { public: long double GetElapsedRatio(cFeedbackEvent* pEvent); };   // 0x00cc5100
class cNpcTribeController { public: cNpcTribeController(); };                               // 0x00cc5a70
struct BucketIt_s00ccc640 { int mpNode; int mpBucket; __forceinline BucketIt_s00ccc640(int node, int bucket) { mpNode = node; mpBucket = bucket; } BucketIt_s00ccc640(const BucketIt_s00ccc640&); };
typedef int* (PooledHashTable::*UnlinkFn_s00ccc640)(int*, BucketIt_s00ccc640);
typedef void (cTDS::*ShowFn_s00ccc640)(S4_00ccc640*, unsigned int, unsigned int, float, unsigned int, unsigned int);
// @ 0x00ccc640
void cTribeDisplayStrategy_s00cc_c190::Update()
{
    int r1;
    int t1029;
    int t1030;
    int t1035;
    int t1040;
    int t1041;
    int t1046;
    int t1117;
    int t1120;
    int t1124;
    int t1126;
    S15_00ccc640* obj1;
    int r2;
    il2c_fr0_s00ccc640 fr0;
    S8_00ccc640* obj2 = (S8_00ccc640*)this;
    S8_00ccc640* obj3 = obj2;
    if (obj2->f_78 != 0) {
        int n1 = obj2->f_9c;
        int n2 = (int)obj2 + 152;
        int n3 = n1;
        if (n1 != n2) {
            do {
                int n4 = n3;
                S4_00ccc640* obj4 = (S4_00ccc640*)*(int*)((char*)n4 + 0x10);
                S9_00ccc640* obj5 = obj2->f_78;
                if (((SP::cSPCreatureBase*)*(int*)((char*)n4 + 0x10))->IsAdult()) {
                    r1 = ((TribeStrategy*)obj5)->FUN_00cc88e0(((SP::cSPCreatureCitizen*)obj4)->GetSpecializedTool());
                } else {
                    r1 = 5;
                }
                S6_00ccc640* obj6 = (S6_00ccc640*)((cSPUIPosse_s00e2_4700*)*(int*)((char*)obj5 + r1 * 4 + 8))->FindItem((int)obj4);
                if (obj4 != 0) {
                    if (obj6 != 0) {
                        if (obj4->f_b5e == 0) {
                            int n5 = obj6->f_0;
                            t1029 = (int)obj4;
                            t1030 = n5 - -128;
                            t1035 = (int)obj6;
                            (((il2c_gm0_s00ccc640*)(t1035))->*(*(il2c_gp0_s00ccc640*)&(*(int*)((char*)(t1030)))))((unsigned int)((int)64590212), (float)((SP::cSPCreatureBase*)t1029)->GetHunger(), (unsigned int)((int)1), (unsigned int)((int)1));
                            int n6 = obj6->f_0;
                            t1040 = (int)obj4 + 1448;
                            t1041 = n6 - -128;
                            t1046 = (int)obj6;
                            (((il2c_gm1_s00ccc640*)(t1046))->*(*(il2c_gp1_s00ccc640*)&(*(int*)((char*)(t1041)))))((unsigned int)((int)64590178), (float)((SP::cCombatant*)t1040)->GetHealthPointPercent() * 100.0f, (unsigned int)((int)1), (unsigned int)((int)1));
                        }
                        if (((Creature_s00c0_b760*)obj4)->FUN_00c0b760() == 0) {
                            cNpcTribeController* obj7 = (cNpcTribeController*)g_pSimSingleton_0169b054;
                            if (obj7 == 0) {
                                obj7 = new ((void*)operator new[](256, g_simName, (int)obj7, (unsigned int)obj7, (const char*)obj7, (int)obj7)) cNpcTribeController;
                                g_pSimSingleton_0169b054 = obj7;
                            }
                            float f1 = (float)((cFeedbackTimerMap*)obj7)->GetElapsedRatio((cFeedbackEvent*)obj4);
                            ((il2c_vc2_s00ccc640*)obj6)->s32(64923632, f1 * 100.0f, 1, 1);
                        }
                        ((cTDS*)obj2)->MaintainSelectionState(obj4);
                        if ((unsigned char)(*(unsigned char*)((char*)n3 + 0x18) & 2) != 0) {
                            if (FUN_00b5ca60((int*)SP::GonzagoSystem())) {
                                FUN_00b69990((IV_s00b6_94a0*)obj4);
                            }
                        }
                        ((cTribeDisplayStrategy*)obj2)->SetPosseActivity(obj4, ((cTribeDisplayStrategy*)obj2)->FUN_00cca3d0(obj4));
                    }
                    if ((unsigned char)(&obj4->f_c0)->s20() != 0) {
                        S4_00ccc640* obj9 = obj4;
                        unsigned char n7 = 0;
                        S3_00ccc640* obj10 = (S3_00ccc640*)((SP::cSPCreatureBase*)obj9)->GetTargetObject();
                        S2_00ccc640* obj11 = (S2_00ccc640*)((cAgentOrderManager*)obj4->f_b4c)->FirstPending();
                        if (obj11 != 0) {
                            int n8 = obj11->f_0;
                            do {
                                if (n8 != 0) {
                                    if (n8 != 26) {
                                        continue;
                                    }
                                } else if (obj11->f_28 == 0) {
                                    break;
                                }
                                n7 = 1;
                            } while (0);
                        }
                        int il2c_f1h = 0;
                        do {
                            if (obj10 != 0) {
                                t1117 = obj10->v2();
                                t1120 = obj10->v3();
                                if (t1117 != (int)0 && ((unsigned char)*(unsigned char*)((char*)(t1117) + 117) != (unsigned char)0 && (t1120 != (int)0 && (t1124 = (int)(t1120), t1126 = (int)((il2c_vc6_s00ccc640*)(t1124))->s11(), (unsigned char)(t1126) == (unsigned char)0)))) {
                                    break;
                                }
                                obj10 = 0;
                            }
                            if (n7 == 0) {
                                il2c_f1h = 1;
                                break;
                            }
                        } while (0);
                        if (il2c_f1h == 0) {
                            *(float*)&fr0.v_l12[0] = g_0169b0f0;
                            *(float*)&fr0.v_l12[1] = g_0169b0f4;
                            *(float*)&fr0.v_l12[2] = g_0169b0f8;
                            if (obj10 != 0) {
                                S10_00ccc640* obj12 = (S10_00ccc640*)((il2c_vc8_s00ccc640*)obj10->v2())->s11();
                                int n9 = obj12->f_0;
                                il2c_vc9_s00ccc640* __restrict rq1 = (il2c_vc9_s00ccc640*)obj10;
                                *(int*)&fr0.v_l12[0] = n9;
                                *(int*)&fr0.v_l12[1] = obj12->f_4;
                                *(int*)&fr0.v_l12[2] = obj12->f_8;
                                S3_00ccc640* obj13 = obj10;
                                float f2 = ((il2c_vc10_s00ccc640*)rq1->s2())->s29();
                                il2c_vc11_s00ccc640* __restrict rq2 = (il2c_vc11_s00ccc640*)obj10;
                                fr0.v_l24 = f2;
                                S3_00ccc640* obj14 = obj10;
                                *(unsigned char*)&fr0.v_l28 = *(unsigned char*)((char*)rq2->s2() + 0x77);
                                int r3 = ((int (__thiscall*)(void*))&FUN_00c0c1b0)(obj4);
                                S11_00ccc640* obj15 = (S11_00ccc640*)obj10->v3();
                                (((cTDS*)obj2)->*reinterpret_cast<ShowFn_s00ccc640>(&cTDS::FUN_00ccbd10))(obj4, obj15->f_24, (int)&fr0.v_l12, (float)fr0.v_l24, r3, (int)fr0.v_l28);
                            }
                        }
                        if (n7 != 0) {
                            S2_00ccc640* obj16 = (S2_00ccc640*)((cAgentOrderManager*)obj4->f_b4c)->FirstPending();
                            int n10 = obj16->f_0;
                            if (n10 != 0) {
                                if (n10 == 26) {
                                    S12_00ccc640* obj17 = (S12_00ccc640*)obj4->f_b4c;
                                    if (obj17->f_1d8 == -1267824637) {
                                        int n11 = obj17->f_600->f_1a8;
                                        int r4 = (int)Fd9f530(n11);
                                        fr0.v_l20 = r4;
                                        if (r4 != 0) {
                                            int n12 = *(int*)((char*)r4 + 0x78);
                                            if (n12 != *(int*)((char*)r4 + 0x7c)) {
                                                do {
                                                    S13_00ccc640* obj18 = (S13_00ccc640*)*(int*)n12;
                                                    int n13 = obj18->f_24;
                                                    int n14 = (int)obj18 + 192;
                                                    il2c_vc13_s00ccc640* __restrict rq3 = (il2c_vc13_s00ccc640*)n14;
                                                    *(int*)&fr0.v_l24 = n13;
                                                    int n15 = n14;
                                                    S10_00ccc640* obj19 = (S10_00ccc640*)rq3->s11();
                                                    int n16 = obj19->f_0;
                                                    il2c_vc14_s00ccc640* __restrict rq4 = (il2c_vc14_s00ccc640*)n14;
                                                    *(int*)&fr0.v_l12[0] = n16;
                                                    *(int*)&fr0.v_l12[1] = obj19->f_4;
                                                    *(int*)&fr0.v_l12[2] = obj19->f_8;
                                                    int n17 = n14;
                                                    _ReadWriteBarrier();
                                                    float f3 = rq4->s29();
                                                    (((cTDS*)obj3)->*reinterpret_cast<ShowFn_s00ccc640>(&cTDS::FUN_00ccbd10))(obj4, *(int*)&fr0.v_l24, (int)&fr0.v_l12, f3, 2, obj18->f_137);
                                                    obj1 = (S15_00ccc640*)fr0.v_l20;
                                                    n12 += 4;
                                                } while (n12 != obj1->f_7c);
                                                obj2 = obj3;
                                            }
                                        }
                                    }
                                }
                            } else {
                                S6_00ccc640* obj20 = (S6_00ccc640*)&obj16->f_28;
                                if (obj20->f_0 != 0) {
                                    int r5 = (int)FUN_00b199a0(obj20);
                                    int r6 = (int)FUN_00ad7360(obj20);
                                    if (r5 != 0) {
                                        if (r6 != 0) {
                                            int n18 = *(int*)((char*)r5 + 0x24);
                                            S10_00ccc640* obj21 = (S10_00ccc640*)((il2c_vc15_s00ccc640*)r6)->s11();
                                            int n19 = obj21->f_0;
                                            il2c_vc16_s00ccc640* __restrict rq5 = (il2c_vc16_s00ccc640*)r6;
                                            *(int*)&fr0.v_l12[0] = n19;
                                            *(int*)&fr0.v_l12[1] = obj21->f_4;
                                            *(int*)&fr0.v_l12[2] = obj21->f_8;
                                            int n20 = r6;
                                            _ReadWriteBarrier();
                                            float f4 = rq5->s29();
                                            (((cTDS*)obj2)->*reinterpret_cast<ShowFn_s00ccc640>(&cTDS::FUN_00ccbd10))(obj4, n18, (int)&fr0.v_l12, f4, 0, *(unsigned char*)((char*)r6 + 0x77));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                r2 = (int)RBTreeIncrement((RBNode*)n3);
                n3 = r2;
            } while (r2 != (int)obj2 + 152);
        }
        int n21 = obj2->f_2c4;
        S18_00ccc640* obj22 = (S18_00ccc640*)*(int*)n21;
        if (obj22 == 0) {
            n21 += 4;
            if (*(int*)n21 == (int)obj22) {
                do {
                    n21 += 4;
                } while (*(int*)n21 == 0);
            }
            obj22 = (S18_00ccc640*)*(volatile int*)n21;
        }
        S19_00ccc640* obj23 = (S19_00ccc640*)((int)obj2 + 704);
        if ((int)obj22 != obj23->f_4[obj23->f_8]) {
            do {
                S18_00ccc640* obj24 = (S18_00ccc640*)obj22->f_8;
                S18_00ccc640* obj25 = 0;
                if (obj24 != obj25) {
                    if (obj22->f_c == 0) {
                        obj24->v3(1);
                        if (obj22->f_8 != (int)obj25) {
                            S7_00ccc640* r1270 = (S7_00ccc640*)obj22->f_8;
                            obj22->f_8 = (int)obj25;
                            if (r1270 != 0) {
                                r1270->v1();
                            }
                        }
                        obj22->f_4 = (int)obj25;
                    }
                }
                obj22->f_c = 0;
                if (obj22->f_8 == (int)obj25) {
                    S1_00ccc640* obj26 = (S1_00ccc640*)(((PooledHashTable*)obj23)->*reinterpret_cast<UnlinkFn_s00ccc640>(&PooledHashTable::Unlink))((int*)&fr0.v_l20, BucketIt_s00ccc640((int)obj22, n21));
                    obj22 = obj26->f_0;
                    n21 = obj26->f_4;
                } else {
                    obj22 = obj22->f_10;
                    if (obj22 == obj25) {
                        do {
                            obj22 = (S18_00ccc640*)*(int*)((char*)n21 + 4);
                            n21 += 4;
                        } while (obj22 == obj25);
                    }
                }
            } while ((int)obj22 != obj23->f_4[obj23->f_8]);
        }
    }
}

// @ 0x00cccb00
void* OrnamentPool::FUN_00cccb00(u32 arg1, u32 arg2)
{
    {
        OrnamentAllocator pool;
        pool.mpHead = 0;
        u8* nodes = mNodes;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x140, 0x14, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0x140;
        pool.mpPoolEnd = nodes;
        pool.mNodeSize = 0x14;
        pool.mpBuckets = mBuckets;
        u32 bucketCount = FixedHash::GetPrevBucketCount(0x11);
        // &(&arg1)[1] is arg2's address again; spelled this way the compiler re-forms it as retail does
        FUN_00ccac60(bucketCount, arg1, &arg2, &(&arg1)[1], arg2, &arg2, &pool);
    }
    {
        OrnamentRehashPolicy policy;
        policy.mMaxLoadFactor = 10000.0f;
        policy.mGrowthFactor = 2.0f;
        policy.mNextResize = 0;
        mRehashPolicy = policy;
        u32 wanted = policy.FUN_009213c0(mElementCount);
        if (wanted > mBucketCount)
            FUN_00daee00(wanted);
    }
    return this;
}

// @ 0x00cccbd0
struct Vec3_cccbd0 {
    float x, y, z;
    Vec3_cccbd0() {}
    Vec3_cccbd0(const Vec3_cccbd0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Pair_cccbd0 {
    uint64_t first;
    Vec3_cccbd0 second;
    Pair_cccbd0(const uint64_t& k, const Vec3_cccbd0& v) : first(k), second(v) {}
};
void* CitizenTree::DoInsertValue(void* value)
{
    const uint64_t* key = (const uint64_t*)value;
    void* end = mAnchor;
    Pair_cccbd0* p = (Pair_cccbd0*)FUN_00ccad80_impl((u8*)mCount, (u8*)end, value, (u8)mFlags);

    if (p == end || *key < p->first) {
        Pair_cccbd0 local(*key, Vec3_cccbd0());
        p = (Pair_cccbd0*)FUN_00ccc120(p, &local);
    }
    return &p->second;
}

// @ 0x00cccc50
cTribeDisplayStrategy_s00cc_c190::cTribeDisplayStrategy_s00cc_c190(u32 ownerId)
{
    ((TribeDisplayMembers*)this)->TribeDisplayMembers::TribeDisplayMembers(ownerId);

    // Global tribe-UI singleton.
    if (g_pSList == 0) {
        void* mem = operator new[](0x20, g_13f09b4, 0, 0, 0, 0);
        void* made = mem ? TribeTokenTranslatorCtor((SP::cTokenTranslatorFields*)mem) : 0;
        g_pSList = made;
        ((Fn_void_v)VTSLOT(made, 0x04))(made);
    }

    {
        void* reg = StatusDisplay();
        reg = ((Fn_p_v)VTSLOT(reg, 0x20))(reg);
        ((Fn_void_p)VTSLOT(reg, 0x1c))(reg, g_pSList);
    }

    SP::EventLog()->SetPosition(0.0f, -200.0f);

    // Two cSelectionEffectStreamer helpers.
    {
        void* mem = operator new[](0x18, g_streamerTag, 0, 0, 0, 0);
        m_helperA = mem ? ((Obj00ce97b0*)mem)->init() : 0;
    }
    {
        void* mem = operator new[](0x18, g_streamerTag, 0, 0, 0, 0);
        m_helperB = mem ? ((Obj00ce97b0*)mem)->init() : 0;
    }
}

namespace SP {
class cSPSwatch_s005f_07e0;
class cSPSwatchManager {                         // defined in SPEditors/_at_005f0000.cpp
 public:
    void ReleaseSwatch(cSPSwatch_s005f_07e0* swatch);   // 0x005f0a60
};
}  // namespace SP
// What Deactivate needs of the members' own classes.
struct DisplayWindow {                           // a window or layout object held by reference
    virtual ~DisplayWindow();
    virtual void Release();                      // +0x04
    virtual void ReleaseLayout();                // +0x08
    virtual void Shutdown();                     // +0x0c
};
struct DisplayCounted {                          // an object with its reference count behind the vtable
    virtual ~DisplayCounted();
    volatile int mnRefCount;                     // +0x04
    __forceinline int Release()
    {
        const int count = --mnRefCount;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return count;
    }
};
template <class T> struct DisplayRef {           // EA::AutoRefCount<T>
    T* mpObject;
    __forceinline T* get() const { return mpObject; }
    __forceinline DisplayRef& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct DisplayTree : TribeDisplayTree {
    void clear()
    {
        ((Tree00eb6280*)this)->Erase((Node00eb6280*)mAnchor.mpNodeParent);
        reset();
    }
};
struct DisplayTransform : cSPTransform { ~DisplayTransform() {} };
struct DisplayTransformVector {                  // eastl::vector<cSPTransform>
    cSPTransform* mpBegin;
    cSPTransform* mpEnd;
    cSPTransform* mpCapacity;
    static inline cSPTransform* Copy(cSPTransform* first, cSPTransform* last, cSPTransform* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static inline void Destroy(cSPTransform* first, cSPTransform* last)
    {
        for (; first != last; ++first)
            ((DisplayTransform*)first)->~DisplayTransform();
    }
    cSPTransform* erase(cSPTransform* first, cSPTransform* last)
    {
        cSPTransform* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct DisplayOrnamentMap {                      // the hash map of the ornaments
    struct Iterator {
        TreeNode* mpNode;
        TreeNode** mpBucket;
        Iterator(TreeNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        void NextBucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        void Advance()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
        bool operator!=(const Iterator& other) const { return mpNode != other.mpNode; }
    };
    u32 mFunctors;
    TreeNode** mpBucketArray;
    u32 mnBucketCount;
    u32 mnElementCount;
    Iterator begin()
    {
        Iterator first(mpBucketArray);
        if (first.mpNode == 0)
            first.NextBucket();
        return first;
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    void clear()
    {
        ((::PooledTableAllocator*)this)->FreeTable((int*)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
struct DisplayModeStrategy {                     // SP::cTribeModeStrategy: the marker nouns it owns
    u8 mPad000[0x258];
    DisplayRef<DisplayWindow> mMarkersA[20];     // +0x258
    DisplayRef<DisplayWindow> mMarkersB[20];     // +0x2a8
};
struct DisplayModeBase { virtual void Slot0(); };
struct DisplayModeWinProc { virtual void Slot0(); };
struct OrnamentMode : DisplayModeBase, DisplayModeWinProc {};   // the window procedure is the second base

// @ 0x00ccd050
void cTribeDisplayStrategy_s00cc_d050::Deactivate()
{
    if (m_server != 0) {
        void* const server = m_server;
        m_server = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)m_handler,
                                     (unsigned int const*)m_idTable, m_idCount, m_p68);
    }

    if (m_ui != 0) {
        void* const window = ((GlobalUI*)m_ui)->FindWindowByID((void*)0x6454b47);
        if (window != 0) {
            OrnamentMode* const mode = (OrnamentMode*)SP::TribeModeStrategy();
            ((void(__thiscall*)(void*, DisplayModeWinProc*))(*(void***)window)[0x108 / 4])(window, mode);
        }
        ((DisplayWindow*)m_ui)->Shutdown();
        delete (DisplayWindow*)m_ui;
        m_ui = 0;
        (DisplayRef<DisplayWindow>&)m70 = 0;
    }
    if (mb0 != 0) {
        ((Svc28a80*)mb0)->Call();
        (DisplayRef<DisplayCounted>&)mb0 = 0;
    }
    if (m74 != 0) {
        ((cSPUILayout*)m74)->Shutdown(true);
        if (c74Obj* const layout = m74) {
            m74 = 0;
            layout->v008();
        }
    }
    if (m78 != 0) {
        ((TribeStrategy*)m78)->Call();
        (DisplayRef<DisplayCounted>&)m78 = 0;
        ((DisplayTree&)m_tree).clear();
    }

    if (m50 != 0) {
        ((SvcE31130*)m50)->Call();
        (DisplayRef<DisplayWindow>&)m50 = 0;
    }
    if (m_swatch != 0) {
        m_swatch->v01c();
        SP::SwatchManager()->ReleaseSwatch((SP::cSPSwatch_s005f_07e0*)((DisplayRef<DisplayWindow>&)m_swatch).get());
        (DisplayRef<DisplayWindow>&)m_swatch = 0;
        (DisplayRef<DisplayWindow>&)m_swatchWin = 0;
    }

    DisplayModeStrategy* const strategy = (DisplayModeStrategy*)SP::TribeModeStrategy();
    SP::cGameNounManager* const nouns = SP::NounManager();
    for (int i = 0; i < 20; i++) {
        if (strategy->mMarkersA[i].get()) {
            nouns->RemoveNoun((SP::cGameData*)strategy->mMarkersA[i].get());
            strategy->mMarkersA[i] = 0;
        }
    }
    for (int i = 0; i < 20; i++) {
        if (strategy->mMarkersB[i].get()) {
            nouns->RemoveNoun((SP::cGameData*)strategy->mMarkersB[i].get());
            strategy->mMarkersB[i] = 0;
        }
    }

    for (int i = 0; i < 2; i++)
        ((port_006f2710::Owner33d0*)&m_blocks[i])->ReleaseIf();
    for (int i = 0; i < 2; i++)
        ((DisplayTransformVector&)m_blocks[i].mVec).clear();

    for (DisplayOrnamentMap::Iterator it = ((DisplayOrnamentMap&)m_pool).begin();
         it != ((DisplayOrnamentMap&)m_pool).end(); it.Advance()) {
        if (RefObj* const ornament = it.mpNode->mpValue)
            ((void(__thiscall*)(void*, int))(*(void***)ornament)[0x0c / 4])(ornament, 1);
    }
    ((DisplayOrnamentMap&)m_pool).clear();

    ((Simulator::cSelectionEffectStreamer*)m_helperA)->DestroyEffect();
    ((Simulator::cSelectionEffectStreamer*)m_helperB)->DestroyEffect();
}

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int size);   // 0x011e0744, the CRT's memcpy
extern "C" void* gPropertyManager;                                // 0x0158128c
extern float gDefaultFloatValue;                                  // 0x015d9c6c
struct SPVec;
struct cQueryMgr { void FUN_00b09070(uint32_t position, float radius, SPVec* found, int kind); };   // 0x00b09070, defined in SPGonzago/SPPlanet.cpp
struct cFruitObj2 { uint32_t GetSlotCount(); };                   // 0x00b05980, defined in SPGonzago/SPPlanet.cpp
struct cFruitGroupOps_s00b0_1690 { void SetEffect(uint32_t mode, uint8_t force); };   // 0x00b01b50, defined in SPGonzago/SPPlanet.cpp
namespace SP { namespace Audio { struct SoundVector { __declspec(noalias) void VectorInsert(unsigned int* position, const unsigned int* value); }; } }   // 0x00ea9440, defined in SPAudio/SPAudioMixMode.cpp

template <int N> struct VirtualSlots : VirtualSlots<N - 1> { virtual void Slot(VirtualSlots<N>*); };
template <> struct VirtualSlots<0> {};

// The trees the player's tribe is sent to gather from, keyed by their rounded position.
namespace TargetedTrees {
struct Entry {                                                    // eastl::pair<uint64_t, cSPVector3>
    uint64_t  first;
    cSPVector3 second;
};
struct EntryMap {                                                 // eastl::vector_map<uint64_t, cSPVector3>
    Entry*  mpBegin;
    Entry*  mpEnd;
    Entry*  mpCapacity;
    int     mAllocator[2];
    uint8_t mCompare;

    EntryMap() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EntryMap() { if (mpBegin) operator delete[](mpBegin); }
    EntryMap& operator=(const EntryMap& other)
    {
        ((::Vec3D*)this)->Assign((const ::Vec3D&)other);
        mCompare = other.mCompare;
        return *this;
    }
    Entry* begin() { return mpBegin; }
    Entry* end() { return mpEnd; }
    static __forceinline Entry* Copy(Entry* first, Entry* last, Entry* dest)
    {
        for (; first != last; ++first, ++dest)
            *(::Vertex3D*)dest = *(const ::Vertex3D*)first;
        return dest;
    }
    __forceinline Entry* erase(Entry* position)
    {
        if (position + 1 < mpEnd)
            Copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
    __forceinline uint32_t erase(const uint64_t& key)
    {
        Entry* const it = find(key);
        if (it != mpEnd) {
            erase(it);
            return 1;
        }
        return 0;
    }
    __forceinline Entry* find(const uint64_t& key)
    {
        Entry* const last = mpEnd;
        Entry* const it = (Entry*)FUN_00ccad80_impl((unsigned char*)mpBegin, (unsigned char*)last, &key, mCompare);
        Entry* const next = (it == last || key < it->first) ? it : it + 1;
        return it != next ? it : last;
    }
    cSPVector3& operator[](const uint64_t& key) { return *(cSPVector3*)((::CitizenTree*)this)->DoInsertValue((void*)&key); }
};
struct FruitGroup {
    char  mPad00[0xa0];
    void* mpEffect;                                               // +0xa0
    void SetEffect(uint32_t mode) { ((::cFruitGroupOps_s00b0_1690*)this)->SetEffect(mode, 0); }
    uint32_t GetSlotCount() { return ((::cFruitObj2*)this)->GetSlotCount(); }
};
struct GroupSet {                                                 // eastl::vector_set<FruitGroup*>
    FruitGroup** mpBegin;
    FruitGroup** mpEnd;
    FruitGroup** mpCapacity;
    int     mAllocator[2];

    GroupSet() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~GroupSet() { if (mpBegin) operator delete[](mpBegin); }
    FruitGroup** erase(FruitGroup** first, FruitGroup** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(FruitGroup* const& group)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) FruitGroup*(group);
        else
            ((SP::Audio::SoundVector*)this)->VectorInsert((unsigned int*)mpEnd, (const unsigned int*)&group);
    }
    __forceinline FruitGroup** lower_bound(FruitGroup* key)
    {
        FruitGroup** first = mpBegin;
        int count = (int)(mpEnd - first);
        while (count > 0) {
            int half = count >> 1;
            if (first[half] < key) {
                first += half + 1;
                count += -1 - half;
            } else {
                count = half;
            }
        }
        return first;
    }
    __forceinline bool contains(FruitGroup* key)
    {
        FruitGroup** const it = lower_bound(key);
        FruitGroup** const next = (it == mpEnd || key < *it) ? it : it + 1;
        return it != next;
    }
};
struct FoundGroups {                                              // eastl::fixed_vector<FruitGroup*, 256>
    FruitGroup** mpBegin;
    FruitGroup** mpEnd;
    FruitGroup** mpCapacity;
    int     mAllocator[2];
    int     mFlag;
    FruitGroup*  mBuffer[256];

    __forceinline FoundGroups() : mFlag(0)
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mBuffer + 256;
    }
    __forceinline ~FoundGroups()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct Value {                                                    // an EA::Variant
    float    mFloat;
    char     mPad04[0x0c];
    uint8_t  mFlags;                                              // +0x10
    uint8_t  mPad11;
    uint16_t mType;                                               // +0x12
};
struct PropertyList : VirtualSlots<9> {
    virtual bool Get(uint32_t id, Value*& value);                 // +0x24
};
static inline const float& FloatOf(const Value* value)
{
    const uint16_t type = value->mType;
    if (type == 0xd || type == 0x10) {
        if (value->mFlags & 0x30)
            return **(const float* const*)value;
        return *(type ? &value->mFloat : 0);
    }
    return gDefaultFloatValue;
}
static inline float GetFloat(PropertyList* properties, uint32_t id, float defaultValue)
{
    Value* value;
    if (properties && properties->Get(id, value))
        return FloatOf(value);
    return defaultValue;
}
struct SpatialPart : VirtualSlots<20> {
    virtual bool IsMoving();                                      // +0x50
};
struct Order {
    int        mType;
    char       mPad04[0x2c - 4];
    cSPVector3 mTarget;                                           // +0x2c
};
struct Citizen {
    char                  mPad000[0xc0];
    SpatialPart           mSpatial;                               // +0xc0
    char                  mPad0c4[0xb4c - 0xc4];
    ::cAgentOrderManager* mpOrders;                               // +0xb4c
};
struct Citizens { Citizen** mpBegin; Citizen** mpEnd; };
struct GatheringTribe : VirtualSlots<36> {
    virtual Citizens& GetCitizens();                              // +0x90
};
static inline uint64_t KeyOf(const cSPVector3& position)
{
    return (((((uint64_t)(int64_t)position.x) << 16) | (int64_t)position.y) << 16) | (int64_t)position.z;
}
static __forceinline void FindGroups(const cSPVector3& position, float radius, FoundGroups& found)
{
    ((::cQueryMgr*)SP::FruitManager())->FUN_00b09070((uint32_t)&position, radius, (SPVec*)&found, 0);
}
}

// @ 0x00ccd3a0
// Lights up the trees that the tribe's citizens are on their way to, and clears the ones nobody goes to any more.
void cTribeDisplayStrategy_s00cc_d050::UpdateTargetedTreeEffects()
{
    using namespace TargetedTrees;
    GatheringTribe* const tribe = (GatheringTribe*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    Citizens& citizens = tribe->GetCitizens();

    static EntryMap sLastTargets;
    EntryMap& targets = (EntryMap&)mTargetedTrees;
    sLastTargets = targets;
    static GroupSet sTargetedGroups;
    sTargetedGroups.clear();

    const float radius = GetFloat((PropertyList*)gPropertyManager, 0x2ffd8df3, 10.0f);

    for (Citizen **it = citizens.mpBegin, **last = citizens.mpEnd; it != last; ++it) {
        Citizen* const citizen = *it;
        Order* const order = (Order*)citizen->mpOrders->FirstPending();
        if (order && order->mType == 2 && citizen->mSpatial.IsMoving()) {
            const cSPVector3& target = order->mTarget;
            const uint64_t key = KeyOf(target);

            Entry* const old = sLastTargets.find(key);
            if (old != sLastTargets.mpEnd) {
                if (old + 1 < sLastTargets.mpEnd)
                    CopyVertex3D((::Vertex3D*)(old + 1), (::Vertex3D*)sLastTargets.mpEnd, (::Vertex3D*)old);
                --sLastTargets.mpEnd;
            }
            if (targets.find(key) == ((EntryMap&)mTargetedTrees).end())
                targets[key] = target;

            FoundGroups found;
            FindGroups(target, radius, found);
            for (FruitGroup** group = found.mpBegin; group != found.mpEnd; ++group) {
                FruitGroup* const item = *group;
                uint32_t effect = 0;
                if (item) {
                    if (item->mpEffect)
                        effect = 1;
                    if (item->GetSlotCount() > 0)
                        effect = 2;
                }
                item->SetEffect(effect);
                if (effect)
                    sTargetedGroups.push_back(item);
            }
        }
    }

    for (Entry* entry = sLastTargets.mpBegin; entry != sLastTargets.mpEnd; ++entry) {
        const cSPVector3 position = entry->second;
        FoundGroups found;
        FindGroups(position, radius, found);
        for (FruitGroup** group = found.mpBegin; group != found.mpEnd; ++group) {
            if (!sTargetedGroups.contains(*group))
                (*group)->SetEffect(0);
        }

        targets.erase(entry->first);
    }
}

extern "C" void FUN_00b1e500();                                   // 0x00b1e500
// The tribe stage's minimap: what its icons are made from.
namespace TribeMap {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct MapPlace {
    float x, y, z;
    __forceinline MapPlace(const MapPlace& p) : x(p.x), y(p.y), z(p.z) {}
};
struct Spatial : Slots<11> { virtual const MapPlace& GetPosition(); };  // +0x2c
struct MapTribe   { char mPad000[0x120]; Spatial mSpatial; };        // SP::cTribe
struct MapNest   { char mPad000[0x34]; Spatial mSpatial; };         // an animal's nest
struct MapObject  { char mPad000[0x34]; Spatial mSpatial; char mPad038[0x108 - 0x38]; uint32_t mKind; };
struct MapCitizen { __forceinline void* GetTribe() { return ((::SP::cSPCreatureCitizen*)this)->GetTribe(); } };
struct MapFruit   { MapPlace mPosition; char mPad0c[4]; IWinText* mpModel; };
struct MapHotSpot { char mPad00[8]; MapPlace mPosition; char mPad14[0x60 - 0x14]; };
struct HotSpots { MapHotSpot* mpBegin; MapHotSpot* mpEnd; };
template <class T> struct Nouns { T** mpBegin; T** mpEnd; __forceinline int size() const { return (int)(mpEnd - mpBegin); } };
template <class T> struct NounList { bool mDirty; Nouns<T> mNouns; };
typedef void (*Call)();
struct MapManager {                                                  // SP::cGameNounManager
    __forceinline void* GetGameDataVector(Call create, Call clear, Call add, Call isType, uint32_t type)
    {
        return ((void* (__thiscall*)(void*, Call, Call, Call, Call, uint32_t))&::FUN_00b21340)(this, create, clear, add, isType, type);
    }
    __forceinline MapTribe* GetPlayerTribe() { return (MapTribe*)((::SP::cGameNounManager*)this)->GetPlayerTribe(); }
};
template <class T> __forceinline NounList<T>* GetNouns(Call add, uint32_t type)
{
    MapManager* const manager = (MapManager*)::SP::NounManager();
    return (NounList<T>*)manager->GetGameDataVector((Call)&::SP::GameDataListOf<T>::Create, (Call)&::SP::GameDataListOf<T>::Clear, add, (Call)&FUN_00b1e500, type);
}
struct MapPlanet {
    __forceinline int GetContinent(const MapPlace& position) { return (int)((::SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue((const Vector3f*)&position); }
};
struct FruitVector {                                              // eastl::fixed_vector<SP::cFruit*, 32>
    MapFruit** mpBegin;
    MapFruit** mpEnd;
    MapFruit** mpCapacity;
    int     mAllocator[2];
    int     mFlag;
    MapFruit*  mBuffer[32];
    __forceinline FruitVector() : mFlag(0)
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mBuffer + 32;
    }
    __forceinline ~FruitVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct Minimap {                                                  // cSPUIMinimapWin
    __forceinline void RemoveAllIcons() { ((::cSPUIMinimapWin_s00e0_f050*)this)->RemoveAllIcons(); }
    __forceinline void SetCenter(const MapPlace& position) { ((::cSPUIMinimapWin*)this)->FUN_00e0c1f0((float*)&position); }
    __forceinline void SetZoom(float zoom) { ((::cFadeMode_s00e0_c2a0*)this)->SetFade(zoom); }
    void ComputeZoomFromPOIs(bool apply);                         // 0x00e0c320
    void SetMode(uint32_t flags);                                 // 0x00e0ad00
    __forceinline void UpdateMapSpace() { ((::MinimapWin*)this)->Update(); }
};
struct MinimapRef {                                               // EA::AutoRefCount<cSPUIMinimapWin>
    Minimap* mpObject;
    __forceinline Minimap* operator->() const { return mpObject; }
    __forceinline operator Minimap*() const { return mpObject; }
};
typedef void (__thiscall* AddPOICall)(Minimap* map, MapPlace position, bool main);   // 0x00e0abe0 puts a point of interest on the map
struct MapStrategy {
    char     mPad000[0x70];
    MinimapRef mpMinimap;                                         // +0x70
    __forceinline void NoteTribeMemberAdded(MapCitizen* citizen) { ((::cTribeDisplayStrategy_s00cc_c190*)this)->NoteTribeMemberAdded(citizen); }
    __forceinline void MakeTribeIcon(MapTribe* tribe) { ((::TribeStrategy_s00cc_8ed0*)this)->FUN_00cc9460((::TribeObj*)tribe); }
    __forceinline void SetFruitIcon(const void* id, const MapPlace& position) { SetResourceIcon(id, position, true, true); }
    __forceinline void SetNestIcon(MapNest* nest, bool show) { ((::TribeStrategy_s00cc_8ed0*)this)->FUN_00cc9640((::IWinText*)nest, show); }
    __forceinline void SetResourceIcon(const void* id, const MapPlace& position, bool fruit, bool show)
    {
        typedef void (::TribeStrategy_s00cc_8ed0::*Defined)(::IWinText*, Vector3f, int32_t, int8_t);
        typedef void (::TribeStrategy_s00cc_8ed0::*ByPlace)(const void* id, MapPlace position, int fruit, int show);
        const Defined set = &::TribeStrategy_s00cc_8ed0::SetResourceIcon;
        (((::TribeStrategy_s00cc_8ed0*)this)->*(ByPlace)set)(id, position, fruit, show);
    }
};
}
extern "C" void FUN_00accbb0();                                   // 0x00accbb0
extern "C" void FUN_00ace070();                                   // 0x00ace070
extern "C" void FUN_00accb30();                                   // 0x00accb30
struct Owner; struct Src; void FUN_00bbf9b0(Owner*, Src*);        // 0x00bbf9b0
extern float g_TribeMapZoom;                                      // 0x01581274
extern bool g_TribeMapFixedZoom;                                  // 0x0169b0ec
extern TribeMap::HotSpots g_TribeHotSpots;                        // 0x0157abb0

// @ 0x00ccd8a0
// Fills the tribe stage's minimap: the tribes set its zoom, then come the fruit, the fishing spots, the citizens and the nests.
void cTribeDisplayStrategy_s00cc_d050::MakeTribeIcons()
{
    using namespace TribeMap;
    MapStrategy* const self = (MapStrategy*)this;
    if (!self->mpMinimap)
        return;
    MapPlanet* const planet = (MapPlanet*)::SP::PlanetModel();
    self->mpMinimap->RemoveAllIcons();
    const NounList<MapTribe>* const tribes = GetNouns<MapTribe>(&FUN_00accbb0, 0x18c6d19);
    MapTribe* const player = ((MapManager*)::SP::NounManager())->GetPlayerTribe();
    int continent = -1;
    if (player) {
        const MapPlace& home = player->mSpatial.GetPosition();
        continent = planet->GetContinent(home);
        self->mpMinimap->SetCenter(home);
        self->mpMinimap->SetZoom(g_TribeMapZoom);
        ((AddPOICall)&::FUN_00e0abe0)(self->mpMinimap, home, true);
        if (!g_TribeMapFixedZoom) {
            const int count = tribes->mNouns.size();
            for (int i = 0; i < count; ++i)
                ((AddPOICall)&::FUN_00e0abe0)(self->mpMinimap, tribes->mNouns.mpBegin[i]->mSpatial.GetPosition(), false);
            const NounList<MapObject>* const objects = GetNouns<MapObject>(&FUN_00ace070, 0x36be27e);
            MapObject** it = objects->mNouns.mpBegin;
            MapObject** const last = objects->mNouns.mpEnd;
            for (; it != last; ++it) {
                MapObject* const object = *it;
                if (object->mKind == 0x57f09e5e)
                    ((AddPOICall)&::FUN_00e0abe0)(self->mpMinimap, object->mSpatial.GetPosition(), false);
            }
        }
        self->mpMinimap->ComputeZoomFromPOIs(true);
    }

    FruitVector fruits;
    ((::cBigList*)::SP::FruitManager())->FUN_00b09340((Vector3*)&player->mSpatial.GetPosition(), 350.0f, (SPVec*)&fruits, false, 0);
    {
        MapFruit** it = fruits.mpBegin;
        MapFruit** const last = fruits.mpEnd;
        for (; it != last; ++it) {
            MapFruit* const fruit = *it;
            if (planet->GetContinent(fruit->mPosition) == continent)
                self->SetFruitIcon(fruit->mpModel, fruit->mPosition);
        }
    }
    {
        MapHotSpot* spot = g_TribeHotSpots.mpBegin;
        MapHotSpot* const last = g_TribeHotSpots.mpEnd;
        for (; spot != last; ++spot)
            self->SetResourceIcon(&spot->mPosition, spot->mPosition, false, true);
    }
    self->mpMinimap->SetMode(4);
    self->mpMinimap->UpdateMapSpace();
    {
        const Nouns<MapCitizen>& citizens = GetNouns<MapCitizen>(&FUN_00accb30, 0x18eb4b7)->mNouns;
        MapCitizen** it = citizens.mpBegin;
        MapCitizen** const last = citizens.mpEnd;
        for (; it != last; ++it) {
            MapCitizen* const citizen = *it;
            if (citizen->GetTribe())
                self->NoteTribeMemberAdded(citizen);
        }
    }
    {
        const Nouns<MapNest>& nests = GetNouns<MapNest>((Call)&FUN_00bbf9b0, 0x52aa6122)->mNouns;
        MapNest** it = nests.mpBegin;
        MapNest** const last = nests.mpEnd;
        for (; it != last; ++it) {
            MapNest* const nest = *it;
            if (planet->GetContinent(nest->mSpatial.GetPosition()) == continent)
                self->SetNestIcon(nest, true);
        }
    }
    const int count = tribes->mNouns.size();
    for (int i = 0; i < count; ++i)
        self->MakeTribeIcon(tribes->mNouns.mpBegin[i]);
}

// ---- helpers for the migrated DrawLayer (0x00ccdc30)
struct cCam_s00cc_dc30 {
    void* FUN_00b13900(void* out);           // 0x00b13900
    float* FUN_00b10200();                    // 0x00b10200
};
struct tLocal3_s00cc_dc30 { int a, b, c; };
struct cTribe_s00cc_dc30 {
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
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void* v0a4();                     // +0xa4
};
struct cSphere_s00cc_dc30 {
    u8 pad00[0x10f0];
    float mA;                                 // +0x10f0
    float mB;                                 // +0x10f4
};
struct cTerrainEditor_s00cc_dc30;
inline const float& Min_s00cc_dc30(const float& a, const float& b) { return b < a ? b : a; }
void VerbTray_Update(float f);                // 0x00d4a930

// @ 0x00ccdc30
void cTribeDisplayStrategy_s00cc_d050::DrawLayer(void* p2, unsigned p3, unsigned p4)
{
    float f = (float)p3;
    VerbTray_Update(f * 0.0001f);

    cCam_s00cc_dc30* cam = (cCam_s00cc_dc30*)SP::ActiveGameCamera();
    if (cam != 0) {
        c70Obj* effects = m70;
        if (effects != 0) {
            tLocal3_s00cc_dc30 local_c;
            effects->FUN_00e0c490(cam->FUN_00b10200(), cam->FUN_00b13900(&local_c));
        }
    }

    cTribe_s00cc_dc30* tribe = (cTribe_s00cc_dc30*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    if (tribe != 0) {
        cTerrainEditor_s00cc_dc30* te = (cTerrainEditor_s00cc_dc30*)SP::NounManager();
        cSphere_s00cc_dc30* s = (cSphere_s00cc_dc30*)((SP::cTerrainEditor*)te)->GetCurrentTerrainSphere();
        float ratio = Min_s00cc_dc30(s->mA, s->mB) / s->mB;
        cProgressBar* bar = mb0;
        if (bar != 0)
            bar->Update(ratio, tribe->v0a4());
        ((cTribeDisplayStrategy_s00cc_c190*)this)->Update();
        UpdateTargetedTreeEffects();
        FUN_00cc9890();
        ((cTDS*)m78)->FUN_00ccb2c0(f * 0.001f);
        m50->FUN_00e313c0((float)p4 * 0.001f);
        OnWinProcAdd(p2);
    }
}

// ---- helpers for the migrated Activate (0x00ccdd70)
struct Vec3_s00cc_dd70 { float x, y, z; Vec3_s00cc_dd70(float a, float b, float c) : x(a), y(b), z(c) {} };
struct RefA_s00cc_dd70 { virtual void AddRef(); virtual void Release(); };                          // slots 0/1
struct RefB_s00cc_dd70 { virtual void Dtor(int); virtual void AddRef(); virtual void Release(); };   // slots 1/2
struct RCObj_s00cc_dd70 {                                             // counts its own references
    int ref;                                                          // +4
    RCObj_s00cc_dd70() : ref(0) {}
    virtual ~RCObj_s00cc_dd70() {}
    void AddRef() { ++ref; }
    int Release()
    {
        int left = (*(volatile int*)&ref += -1);
        if (left == 0) {
            ref = 1;
            delete this;
            return 0;
        }
        return left;
    }
};
// EA::UTFWin::IWindow, with an int for SetFlag's second argument: retail widens the bool before the call.
struct FlagWindow_s00cc_dd70 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30();
    virtual void SetFlag(int nFlag, int bOn);                             // slot 31 (0x7c)
};
struct NameString_s00cc_dd70 { const wchar_t *b, *e, *c; const wchar_t* c_str() const { return b; } };
struct Layout_s00cc_dd70 : RefB_s00cc_dd70 {
    Layout_s00cc_dd70* Ctor();                                            // 0x00810000 thiscall
    bool Init(const wchar_t* name, u32 id, int a, u32 b);                 // 0x00812160
    void SetVisibility(int v);                                            // 0x00810590
};
struct PosseSet_s00cc_dd70 : RCObj_s00cc_dd70 {
    PosseSet_s00cc_dd70() { memset(slots, 0, sizeof(slots)); }
    virtual ~PosseSet_s00cc_dd70();
    void* slots[6];
    void Init();                                                          // 0x00cca230
};
typedef EA::UTFWin::IWindow Window_s00cc_dd70;
struct TribeUI_s00cc_dd70 {
    virtual void s0(); virtual void s1(); virtual void Setup(const void* p);   // slot 2
    int pad;
    void* buffer;                                                         // +8
    TribeUI_s00cc_dd70* Ctor();                                           // 0x00e03ab0
    __forceinline void* GetBuffer() { return ((cUILayeredObject_s0093_b6c0*)this)->GetBuffer(); }
    __forceinline Window_s00cc_dd70* FindWindowByID(int id) { return (Window_s00cc_dd70*)((GlobalUI*)this)->FindWindowByID((void*)id); }
};
struct Ornament_s00cc_dd70 : RCObj_s00cc_dd70 {
    Ornament_s00cc_dd70* FUN_00e28a10(void* buf, const void* name);       // 0x00e28a10
    void FUN_00e29c80();                                                  // 0x00e29c80
};
struct ModeStrategy_s00cc_dd70 : RefA_s00cc_dd70 {
    ModeStrategy_s00cc_dd70* Ctor();                                      // 0x00e31320
    void Setup();                                                         // 0x00e31670
    void SetFlag(int v);                                                  // 0x00e31160
    u8 GetFlag();                                                         // 0x00e31170
};
struct CivMinimapWinProc_s00cc_dd70 { virtual void w(); };
struct CivMinimap_s00cc_dd70 : RefA_s00cc_dd70, CivMinimapWinProc_s00cc_dd70 {
    CivMinimap_s00cc_dd70* Ctor(int w, int h, const Vec3_s00cc_dd70* a, const Vec3_s00cc_dd70* b, float f, int z);  // 0x00e0fc90
};
extern "C" int __fastcall FUN_005f4f80(char* self, int, int, int, int, int, int, int, int);   // 0x005f4f80
struct Swatch_s00cc_dd70 : RefA_s00cc_dd70 {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void SetShown(int bShown);                                    // slot 11 (0x2c)
    Swatch_s00cc_dd70* Ctor();                                            // 0x005f6bd0
    __forceinline void Init(void* a, Window_s00cc_dd70* w, int b, int c, int d, int e, int f)
    { ((void(__thiscall*)(void*, void*, void*, int, int, int, int, int))&FUN_005f4f80)(this, a, w, b, c, d, e, f); }
    void FUN_005f2240(int v);                                             // 0x005f2240
    void FUN_005f2250(int v);                                             // 0x005f2250
    void F2d00(u32 id, int v);                                            // 0x005f2d00
};
struct SwatchMgr_s00cc_dd70 { Swatch_s00cc_dd70* CreateSwatch(Swatch_s00cc_dd70* proto); };  // 0x005f0ca0
struct TribeData_s00cc_dd70 { void* Fn(int idx); };
struct Tribe_s00cc_dd70 { __forceinline TribeData_s00cc_dd70* GetThing(int i) { return (TribeData_s00cc_dd70*)((S_00c8e820*)this)->get(i); } };
struct Orn2_s00cc_dd70 : RefA_s00cc_dd70 {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int NounType();                                               // slot 8 (0x20)
    char pad[0x84 - 4];
    u32 flags;                                                            // +0x84
    char pad2[0xa5 - 0x88];
    u8 f_a5;
    char pad3[3];
    u8 f_a9;
};
struct NounMgr_s00cc_dd70 {
    __forceinline Tribe_s00cc_dd70* GetPlayerTribe() { return (Tribe_s00cc_dd70*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }
};
struct TMBase0_s00cc_dd70 { virtual void a(); };
struct TMBase1_s00cc_dd70 { virtual void b(); };
struct TribeMode_s00cc_dd70 : TMBase0_s00cc_dd70, TMBase1_s00cc_dd70 {
    char pad[0x258 - 8];
    EA::AutoRefCount<Orn2_s00cc_dd70> player[20];                                          // +0x258
    EA::AutoRefCount<Orn2_s00cc_dd70> npc[20];                                             // +0x2a8
};
struct IHandler_s00cc_dd70;
inline Orn2_s00cc_dd70* AsOrnament_s00cc_dd70(Orn2_s00cc_dd70* noun) { return noun && noun->NounType() == 0x3a2511e ? noun : 0; }
__forceinline void PrepareNoun_s00cc_dd70(EA::AutoRefCount<Orn2_s00cc_dd70>& slot)
{
    Orn2_s00cc_dd70* noun = slot;
    if (!noun) {
        noun = AsOrnament_s00cc_dd70((Orn2_s00cc_dd70*)((cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23650((void*)0x3a2511e, (void*)0x99f41d70, 0, 0, 0));
        slot = noun;
    }
    noun->f_a5 = 1;
    noun->f_a9 = 0;
    *(volatile u32*)&noun->flags |= 0x80;
}
struct Server_s00cc_dd70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void AddHandler(IHandler_s00cc_dd70* pHandler, u32 id);       // slot 9 (0x24)
};
struct Planet_s00cc_dd70 { u32* GetName(); };                             // 0x00c707e0
struct UIHelper_s00cc_dd70 { void Fn(int a, int b); };                    // 0x00ce9e20
struct Mat9_s00cc_dd70 { float m[9]; };
struct Xform_s00cc_dd70 {
    unsigned short a, b;
    float pos[3];
    float scale;
    Mat9_s00cc_dd70 m;
};
struct XVec_s00cc_dd70 {
    Xform_s00cc_dd70* b; Xform_s00cc_dd70* e; Xform_s00cc_dd70* c;
    bool IsEmpty() const { return b == e; }
    __forceinline void Resize(u32 n) { ((TransformVec_s0041e090*)this)->resize(n); }
};
struct ModelSet_s00cc_dd70 {
    u32 pad0;
    u32 id;                                                               // +4
    u32 pad8;
    XVec_s00cc_dd70 vec;                                                  // +0xc
    char pad[0x60 - 0x18];
    __forceinline void AddToRenderer(void* p) { ((cModelInstanceSet*)this)->AddToRenderer(p); }
};
extern "C" u32 g_msgIds[10];                                              // 0x01476be4
namespace SP { extern cDirectPropertyList* sAppProperties; }        // 0x015fd918
extern "C" Mat9_s00cc_dd70 g_xfMat;                                       // 0x0169b13c
extern "C" char g_uiSetupArg[];                                           // 0x0157ecc8
extern "C" char g_ornName[];                                              // 0x01476b68
struct DispBase_s00cc_dd70 { virtual ~DispBase_s00cc_dd70(); char pad[0x34]; };
struct IHandler_s00cc_dd70 { virtual void h0(); };
struct TribeDisplay_s00cc_dd70 : DispBase_s00cc_dd70, IHandler_s00cc_dd70 {
    char p3c[0x4c - 0x3c];
    TribeUI_s00cc_dd70* ui;              // +0x4c
    EA::AutoRefCount<ModeStrategy_s00cc_dd70> mode;       // +0x50
    char p54[4];
    Server_s00cc_dd70* server;           // +0x58
    IHandler_s00cc_dd70* handler;        // +0x5c
    u32* idTable;                        // +0x60
    int idCount;                         // +0x64
    int p68;                             // +0x68
    char p6c[4];
    EA::AutoRefCount<CivMinimap_s00cc_dd70> minimap;      // +0x70
    EA::AutoRefCount<Layout_s00cc_dd70> layout;           // +0x74
    EA::AutoRefCount<PosseSet_s00cc_dd70> posse;          // +0x78
    char p7c[0xb0 - 0x7c];
    EA::AutoRefCount<Ornament_s00cc_dd70> ornament;       // +0xb0
    char pb4[4];
    ModelSet_s00cc_dd70 sets[2];         // +0xb8
    char pad2[0x2b8 - 0x178];
    EA::AutoRefCount<Swatch_s00cc_dd70> swatch;           // +0x2b8
    EA::AutoRefCount<Window_s00cc_dd70> swatchWin;        // +0x2bc
    char pad3[0x4f0 - 0x2c0];
    UIHelper_s00cc_dd70* helperA;        // +0x4f0
    UIHelper_s00cc_dd70* helperB;        // +0x4f4

    void MakeTribeIcons();               // 0x00ccd8a0
    void Activate();                     // 0x00ccdd70
};

// @ 0x00ccdd70
void TribeDisplay_s00cc_dd70::Activate()
{
    Server_s00cc_dd70* srv = (Server_s00cc_dd70*)EA::Messaging::GetServer();
    IHandler_s00cc_dd70* h = static_cast<IHandler_s00cc_dd70*>(this);
    server = srv;
    handler = h;
    idTable = g_msgIds;
    idCount = 10;
    p68 = 0;
    if (srv && h) {
        for (u32 i = 0; i < 10; ++i)
            srv->AddHandler(h, g_msgIds[i]);
    }

    {
        void* mem = operator new[](0x18, "Simulator/PosseItemTribeIcons", 0, 0, 0, 0);
        layout = mem ? ((Layout_s00cc_dd70*)mem)->Ctor() : 0;
    }
    if (layout->Init(L"PosseItemTribeIcons", 0x40464100, 1, 0x5b598fa))
        layout->SetVisibility(0);

    posse = new (operator new[](0x20, "Simulator", 0, 0, 0, 0)) PosseSet_s00cc_dd70();
    posse->Init();

    {
        void* mem = operator new[](0x68, "Simulator/cSPGlobalUI-TribeUI", 0, 0, 0, 0);
        ui = mem ? ((TribeUI_s00cc_dd70*)mem)->Ctor() : 0;
    }
    ui->Setup(g_uiSetupArg);
    {
        void* buffer = ui->GetBuffer();
        void* mem = operator new[](0x38, "Simulator", 0, 0, 0, 0);
        ornament = mem ? ((Ornament_s00cc_dd70*)mem)->FUN_00e28a10(buffer, g_ornName) : 0;
    }
    if (ornament) ornament->FUN_00e29c80();

    {
        void* mem = operator new[](0xa8, "Simulator", 0, 0, 0, 0);
        mode = mem ? ((ModeStrategy_s00cc_dd70*)mem)->Ctor() : 0;
    }
    mode->Setup();
    mode->SetFlag(0);

    Window_s00cc_dd70* w = ui->FindWindowByID(0x53f02b0);
    if (w) w->SetFlag(1, false);

    Window_s00cc_dd70* main = ui->FindWindowByID(-1);
    TribeMode_s00cc_dd70* inst = (TribeMode_s00cc_dd70*)SP::TribeModeStrategy();
    main->AddProc((EA::UTFWin::IWinProc*)static_cast<TMBase1_s00cc_dd70*>(inst));

    Window_s00cc_dd70* frame = ui->FindWindowByID(0x190722e);
    const EA::RectT<float>& source = frame->GetPhysicalArea();
    EA::RectT<float> area;
    area.mLeft = source.mLeft;
    area.mTop = source.mTop;
    area.mRight = source.mRight;
    area.mBottom = source.mBottom;
    {
        void* mem = AllocAligned(0x9a8, 8, "UI/CivMinimap", GetDefaultAllocator_009512c0());
        CivMinimap_s00cc_dd70* made;
        if (mem) {
            const Vec3_s00cc_dd70 up(0.0f, 1.0f, 0.0f);
            const Vec3_s00cc_dd70 forward(0.0f, 0.0f, -1.0f);
            const int height = SseTruncToInt(area.mBottom - area.mTop);
            const int width = SseTruncToInt(area.mRight - area.mLeft);
            made = ((CivMinimap_s00cc_dd70*)mem)->Ctor(width, height, &forward, &up, 0.0f, 0);
        } else
            made = 0;
        minimap = made;
    }
    frame->ChildAdd((EA::UTFWin::IWindow*)static_cast<CivMinimapWinProc_s00cc_dd70*>(minimap.get()));

    if (SP::sAppProperties->BoolProp(0x4da5b79)) {
        TribeData_s00cc_dd70* td = ((NounMgr_s00cc_dd70*)SP::NounManager())->GetPlayerTribe()->GetThing(0);
        swatchWin = ui->FindWindowByID(0x4da6498);
        void* mem = operator new[](0x17c, "UI", 0, 0, 0, 0);
        Swatch_s00cc_dd70* made = mem ? ((Swatch_s00cc_dd70*)mem)->Ctor() : 0;
        swatch = ((SwatchMgr_s00cc_dd70*)SP::SwatchManager())->CreateSwatch(made);
        swatch->Init((char*)td + 0x504, swatchWin, 1, 1, 2, 0, -1);
        swatch->SetShown(1);
        swatch->FUN_005f2240(1);
        swatch->FUN_005f2250(0);
        swatch->F2d00(0x2481de5, 1);
    } else {
        Window_s00cc_dd70* a = ui->FindWindowByID(0x4da6498);
        Window_s00cc_dd70* b = ui->FindWindowByID(0x4da6948);
        if (a) a->SetFlag(1, false);
        if (b) b->SetFlag(1, false);
    }

    Window_s00cc_dd70* w4 = ui->FindWindowByID(0x6454b47);
    if (w4) {
        w4->AddProc((EA::UTFWin::IWinProc*)static_cast<TMBase1_s00cc_dd70*>(inst));
        ((FlagWindow_s00cc_dd70*)w4)->SetFlag(1, ((cTribeModeStrategy*)inst)->FUN_00cd54f0());
        ((FlagWindow_s00cc_dd70*)ui->FindWindowByID(0x652a628))->SetFlag(1, ((cTribeModeStrategy*)inst)->FUN_00cd54f0());
    }

    for (int i = 0; i < 20; ++i) PrepareNoun_s00cc_dd70(inst->player[i]);
    for (int i = 0; i < 20; ++i) PrepareNoun_s00cc_dd70(inst->npc[i]);

    for (int k = 0; k < 2; ++k) {
        ModelSet_s00cc_dd70& set = sets[k];
        set.id = 0xa201658f;
        if (set.vec.IsEmpty()) set.vec.Resize(0x28);
        for (u32 i = 0; i < (u32)(set.vec.e - set.vec.b); ++i) {
            Xform_s00cc_dd70* t = &set.vec.b[i];
            t->m = g_xfMat;
            t->scale = 1.0f;
            *(int*)&t->pos[0] = *(int*)&g_xfPosX;
            *(int*)&t->pos[1] = *(int*)&g_xfPosY;
            *(int*)&t->pos[2] = *(int*)&g_xfPosZ;
            t->a = 0;
            t->b = 0;
        }
    }
    for (int k = 0; k < 2; ++k) ((cModelInstanceSet*)&sets[k])->AddToRenderer(EffectsRenderer());
    MakeTribeIcons();

    Window_s00cc_dd70* title = ui->FindWindowByID(0x562a0f7)->GetChild(0x562a2da, true);
    if (title)
        title->SetText(((const NameString_s00cc_dd70*)((Planet_s00cc_dd70*)SP::GetActivePlanet())->GetName())->c_str());
    helperA->Fn(0, 0);
    helperB->Fn(1, 0);
}

// globals this file uses, with the values the game starts with
extern "C" float g_iconTint = -1.0f;  // 0x013eb1bc
