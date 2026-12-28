// src/game/SPGonzago/_at_00b70000.cpp -- migrated from slice(s) s00b78880, s00b74f80, s00b7cc60, s00b7bd50, s00b7b070, s00b7a4a0, s00b794e0, s00b77db0, s00b76f10, s00b75f70, s00b73e70, s00b72b60, s00b71a60, s00b70820, s00b6f4f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebb38[];

#define STANDIN_GAMEDATA_OWNER   // SetOwner, from StandInCallees.h
#include "sort_heap_by_position.h"
#include "write_container.h"
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cObjectPool.h"
#include "SP/cFlagObject.h"
#include "SP/ButtonVec.h"
#include "SP/cObstacleManager.h"
#include "SP/cObstacle.h"
#include "SP/PooledHashTable.h"
#include "SP/MissionMgr.h"
#include "SP/cSPPieMenu.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cGonzagoSubsystem.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cHierGrid.h"
#include "EA/Messaging/Server.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/cIGonzagoSubsystem.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "EA/Swarm/cTransform.h"
#include <math.h>
#include "SP/cGameData.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cEmpire.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"
#include <string.h>
#include <intrin.h>
#include "SP/cDefaultBeamProjectile.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cViewer.h"
#include "SP/cIModelWorld.h"
#include "SP/cModelManager.h"
#include "SP/cSpatialObject.h"
#include <emmintrin.h>
#include "EA/UTFWin/ISerializer.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include "cSPVector3.h"
#include <EASTL/string.h>
#include "cSPTransform.h"
#include "SP/cIModelManager.h"
#include "SP/Accessor.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameMode.h"
#include "SP/cIPropertyManager.h"
#include "SP/cTerrainMapSet.h"
#include "cSPBoundingBox.h"
#include "sse_helpers.h"
#include "SP/cGameTimeManager.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cTerrainSphere;
class PieWindow;
class cListIterator;
class cListNode;
struct PHNode;
struct T12;
struct node_00a1b6c0;
namespace SP { class cTerrainSphere; }
namespace EA { namespace UTFWin { class IWindow; } }
struct IScreenTracker;
struct cSPUIPieMenu {  // defined in Spui/SPUIPieMenu.cpp
    cSPUIPieMenu();  // 0x0081a1f0
    bool SetCallback(void (__cdecl* callback)(int, void*), void* context);  // 0x00817eb0
    bool SetHoverCallback(void (__cdecl* callback)(int, void*, bool), void* context);  // 0x008182c0
    void Hide();  // 0x00818330
    void Show(float x, float y, IScreenTracker* tracker, int maxPerCircle);  // 0x00819ad0
    bool AddItem(unsigned int id, const wchar_t* text, int textColor, int enabled);  // 0x0081a940
    bool SetItemTextColor(unsigned int, int);  // 0x00818250
    bool ContainsWindow(PieWindow*);  // 0x00818370
};
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00473810(unsigned int);  // 0x00473810
};
struct T005dd750 {  // defined in SPEditors/SmallFunctions.cpp
    T005dd750* FUN_005dd750(int);  // 0x005dd750
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct pool_00a1b6c0 {  // defined in SPAudio/SmallFunctions.cpp
    void FUN_00a1b6c0(node_00a1b6c0**, unsigned int);  // 0x00a1b6c0
};
struct cStarRecordVector_s00ae_6970 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ae6970
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cWString {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void RangeInitialize(wchar_t const*);  // 0x00579a90
};
namespace SP {
class cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
public:
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
struct MatX {  // defined in SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050
};
struct PHTable {  // defined in SPAudio/AudioSystem.cpp
    void FreeBuckets(PHNode**, unsigned int);  // 0x00a24480
};
namespace EA {
namespace Swarm {
struct cDistributeEffect {  // defined in Swarm/DistributeEffect.cpp
    void SetSampleAlpha(int, float);  // 0x00a887b0
}; } }
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8d8a0(unsigned int, bool, unsigned int);  // 0x00b8d8a0
};
struct S {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8f860();  // 0x00b8f860
    void* FUN_00b90410(void*);  // 0x00b90410
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    __declspec(noalias) void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    void* GetByFieldID();  // 0x00ba93b0
};
struct GameData {  // defined in SPGonzago/_at_00c80000.cpp
    float GetValue();  // 0x00c887c0
};
struct TerrainStateMgrLayout {  // defined in SPTerrain/SPTerrainStateMgr.cpp
    void SetRampEnabled(bool);  // 0x00fbd6b0
};
struct C_00c3e240 { void SetZoomVelocity(float); };  // SPGonzago/MoreSmallFunctions.cpp
struct cBehaviourOwner { bool Update(float, double); };  // SPGonzago/_at_00c696a0.cpp
struct O_00c70110;
struct P_00c70110 { P_00c70110& assign(O_00c70110*); };  // SPGonzago/SmallFunctions.cpp
struct C_00f67890 { void Set(bool); };  // SPTerrain/SmallFunctions.cpp
struct C_00f678b0 { void Set(bool); };
struct cEditorObj_s00f6_78a0 { bool Reset(); };
struct cPlanetLike { void SetRampEnabled(bool); };  // SPTerrain/SPTerrainStateMgr.cpp
struct C_00b8da60 { int* Get(); };  // SPGonzago/SmallFunctions.cpp
struct cPlanetModel_s00b8_32d0 { void FUN_00b83c40(const float*, float, unsigned int, char (*)(float*)); };  // SPGonzago/SPPlanetModel.cpp
namespace SP { void* TerrainEditor(); }
int GetUniverseContext();
extern "C" float ModeRadiusScale();
struct Vertex3D;
Vertex3D* __cdecl CopyBackwardVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();
struct cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder*);
extern "C" void FUN_00d61ce0();
extern "C" void do_copy_00edba80();
extern "C" void* __fastcall FUN_00c326b0(void*, void*);
extern "C" void ApplyFilterConstraints(void*, char);
void FUN_00ba6800(void*, int, int, int, int, int, char (__cdecl*)(void*, void*));
// real definitions used by the stand-ins below
class cPropertyList_s00dd_85c0;
struct cPropertyList_s00b7daf0;
struct cSPVector3;
int GetSetting1();                                              // 0x00401010
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0*, unsigned int, bool&);  // 0x00407190
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };        // 0x00478db0
namespace eastl {
template <> basic_string<wchar_t>& basic_string<wchar_t>::assign(const wchar_t*, const wchar_t*);  // 0x00423650
}
namespace mig5a9d40 { struct cXform { void Init(); }; }         // 0x005aa530
struct cOwnedObjectPtr { ~cOwnedObjectPtr(); };                 // 0x005765e0
struct HashBase { void DoFreeNodes(void*, unsigned int); };     // 0x00a1b6c0
struct PoolRehashPolicy {                                       // UTFSpore_Win32/_at_00920000.cpp
    int GetNextBucketCount(unsigned);                           // 0x00921360
    int GetBucketCount(int);                                    // 0x009213c0
    void GetRehashRequired(unsigned char*, int, int, int);      // 0x00921440
};
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*); // 0x00805ea0
struct SimObj { unsigned int curEntryBits(); };                 // 0x00b058f0
namespace EA {
namespace Messaging {
Server* GetServer();                                            // 0x00883860
}
}
namespace SP {
float DistanceToLine(rw::math::fpu::Vector3Template<float, 0> const&, rw::math::fpu::Vector3Template<float, 0> const&,
                     rw::math::fpu::Vector3Template<float, 0> const&);  // 0x00698b30
extern "C" void* copy_refs_005f4e10(void*, void*, void*) throw(...);       // 0x005f4e10
extern "C" bool GetPropertyAsVector2Array_006a0920(void const*, unsigned int, int*, void*) throw(...);  // 0x006a0920
extern "C" bool GetPropertyAsVector3(void const*, unsigned int, void*) throw(...);      // 0x006a1110
}
namespace rw { namespace math { namespace fpu {
bool operator!=(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);  // 0x0041dd30
} } }
extern "C" bool __cdecl NotEqual(const void* a, const void* b) throw(...);  // 0x0041dd90
extern "C" void HelpWFun(void* p1, void* p2) throw(...);                    // 0x00804ed0
extern "C" int __cdecl FUN_00898580(int, int, int);              // 0x00898580
extern "C" unsigned int FUN_00921240() throw(...);                          // 0x00921240
extern "C" void* FUN_00ae2e40(void* self, unsigned int* triple) throw(...); // 0x00ae2e40
extern "C" void* FUN_00ae2ed0(void* self, char* triple) throw(...);         // 0x00ae2ed0
struct cNodeList {  // defined in SPGonzago/SPCreatureDisplayStrategy.cpp
    cListIterator* Erase(cListIterator*, cListNode*, cListNode**);  // 0x00d2c9f0
};
void operator delete[](void*);  // 0x00f47380
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using EA::UTFWin::ISerializer;
using SP::cIGonzagoSubsystem;

// ---- items of slice s00b6f4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00b6f4f0 end

// ---- items of slice s00b70820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int g_TerrainPropIDs[4];                // 0x01464f04
struct Property {
    uint32_t pad0[4];
    uint16_t pad10;
    uint16_t mnType;            // +0x12 (10 uint32, 13 float)
    __forceinline uint32_t* GetUInt() { return (uint32_t*)((EA::Variant*)this)->GetUint32(); }
    float*    GetFloat();       // 0x0041ea70
};
struct PropertyList {
    virtual void AddRef();
    virtual void Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
struct cPropertyManager {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList*& out);  // +0x2c
};
PropertyList* g_TuningList = 0;                       // 0x016879f8 (intrusive_ptr<PropertyList>)
static inline void ResetList(PropertyList*& sp)
{
    // eastl::intrusive_ptr::operator=(NULL)
    PropertyList* const pTemp = sp;
    if (pTemp) {
        sp = 0;
        pTemp->Release();
    }
}
static inline bool GetFloatProp(PropertyList* list, uint32_t id, float& dst)
{
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd) {
        dst = *((EA::Variant*)prop)->GetFloat();
        return true;
    }
    return false;
}
static inline bool GetUIntProp(PropertyList* list, uint32_t id, uint32_t& dst)
{
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xa) {
        dst = *((EA::Variant*)prop)->GetUint32();
        return true;
    }
    return false;
}
#define TF(id, dst) GetFloatProp(g_TuningList, id, dst)
#define TU(id, dst) GetUIntProp(g_TuningList, id, dst)
struct cTuning_b708d0 {
    float f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    uint32_t u68;
    float f6c;
    uint32_t u70;
    float f74;
    uint32_t u78;
    float f7c;
    uint32_t u80;
    float f84;
    uint32_t u88;
    float f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8;

    void Load(uint32_t instanceID);
    void Init(uint32_t instanceID);
    void SerializeObject(void* object);
};
void* __cdecl FUN_00921580(void* node);                   // RBTreeIncrement
void __cdecl FUN_00921880(void* node, void* anchor);      // RBTreeErase
#define VTFN(obj, slot) (*(void***)(obj))[slot]
struct TreeNode
{
    TreeNode* m_left;            // +0x00
    TreeNode* m_right;           // +0x04
    int       m_pad8[2];         // +0x08
    void*     m_ref10;           // +0x10
    void*     m_ref14;           // +0x14
};
struct MapView
{
    int       m_pad0;            // +0x00
    TreeNode* m_end;             // +0x04 (sentinel address)
    TreeNode* m_begin;           // +0x08
};
typedef eastl::rbtree_iterator<eastl::pair<void*, void*> > FeedbackIterator;
struct MotiveMap
{
    int    m_pad0;               // +0x00
    void*  m_end;                // +0x04 (sentinel address = this+4)
    void*  m_begin;              // +0x08
    void*  m_root;               // +0x0c
    unsigned char m_flag10;      // +0x10
    unsigned char m_pad11[3];    // +0x11
    int    m_size;               // +0x14

    FeedbackIterator erase(FeedbackIterator position); // 0x00b71730
    void  deleteTree(TreeNode* node);             // 0x00b71790
};
struct MotiveObjectTree
{
    unsigned char m_pad0[0x1c];  // +0x00
    MotiveMap     m_map;         // +0x1c

    bool findEvent(void* event);                  // 0x00b71510
};
struct RefPair;
struct NodeFactory
{
    void* newNode(RefPair* pair);                 // 0x00b715c0
};
struct RefPair
{
    void* m_first;
    void* m_second;
};
struct NewNode
{
    int   m_pad0[4];             // +0x00..+0x0f
    void* m_ref10;               // +0x10
    void* m_ref14;               // +0x14
};
void __cdecl WriteUint32(void* stream, const void* value, int count, int flags);   // 0x0093aa70
struct RBTreeFind
{
    void** find(void** out, void** key);                 // 0x00e5c780
};
// ---- items of slice s00b70820 end

// ---- items of slice s00b71a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* gTuningSerializerList;         // cDataSerializerGeneric* list
int gPoolCounter = 119;             // 0x0156b380
extern const char kPoolName[] = "Simulator/cObjectPool";       // 0x01464f9c "Simulator/cObjectPool"
extern unsigned gMessageIds[8];                          // 0x01465004
extern float gDefaultAlphaObjectRadiusMultiplier, gDefaultOcclusionMinAlpha, gDefaultOcclusionAlphaConvergenceSpeed;
RwVector3 gVec_016880d4;
extern float gDefaultHeightPercentToCanopyAlpha, gDefaultCanopyAlphaMultiplier, gDefaultMaxDistToCanopyAlpha, gDefaultCameraAlphaRadius;
extern float const g_13ec4b8;    // 0x013ec4b8  (1e-8f)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(size_t, void* p) throw() { return p; }
void* __cdecl memset(void* pDst, int c, size_t n);                                // 0x011e073e
void* Fn_00c696a0(void* pObj, float fSeconds, double dElapsed);                    // 0x00c696a0
void  __cdecl Fn_00c69760(void* pParam, uint32_t arg);                             // 0x00c69760
struct IStream;
struct FeedbackTree;
struct FeedbackNode;
class cFeedbackEvent;   // class, as SP/cSPUIEventLog.h has it
namespace eastl {
struct nb {
    nb*      mpNodeRight;    // +0x00
    nb*      mpNodeLeft;     // +0x04
    nb*      mpNodeParent;   // +0x08
    uint32_t mColor;         // +0x0c
};
}
struct FeedbackNode {
    eastl::nb  mBase;                // +0x00
    uint32_t   mKey;                 // +0x10
    void*      mpEvent;              // +0x14
};
struct FeedbackTree {
    int         mCompare;            // +0x00
    eastl::nb   mAnchor;             // +0x04
    uint32_t    mnSize;              // +0x14

    void Purge(FeedbackNode* pNode);                     // 0x00b71790
};
void  __cdecl   TreeErase(FeedbackNode** ppOut, FeedbackNode*);
void* __cdecl   TreeFind(FeedbackNode** ppOut, FeedbackTree*, const uint32_t* pKey);
void  __cdecl   TreeInsertUnique(void* pRet, FeedbackNode* pParent,
                                 const void** ppValue, int bFlag);
struct cDevice {
virtual void  Slot0();
virtual void  Slot1();
virtual void  Slot2();
virtual void  Slot3();
virtual void  Slot4();
virtual void  Slot5();
    virtual void* GetStream();       // 6 (0x18)
};
struct IStream {
virtual void  Slot0();
virtual void  Slot1();
virtual void  Slot2();
    virtual void* Cast(uint32_t);    // 3 (0x0c)
    virtual void  Slot4();
    virtual void  Slot5();           // 5 (0x14)
    virtual void  Slot6();           // 6 (0x18)
    virtual void  Slot7();           // 7 (0x1c)
    virtual void* Slot8();           // 8 (0x20)
    virtual void* Slot9();           // 9 (0x24)
    virtual void  Slot10();          // 10 (0x28)
    virtual void* Slot11();          // 11 (0x2c)
    virtual void* Slot12();          // 12 (0x30)
    virtual void  Slot13();          // 13 (0x34)
    virtual void  Slot14(void*);     // 14 (0x38)
    virtual void  Slot15();          // 15 (0x3c)
    virtual void  Slot16();          // 16 (0x40)
virtual void  Slot17();
virtual void  Slot18();
virtual void  Slot19();
virtual void  Slot20();
virtual void  Slot21();
    virtual void* Slot22(uint32_t);  // 22 (0x58)
virtual void  Slot23();
virtual void  Slot24();
virtual void  Slot25();
virtual void  Slot26();
virtual void  Slot27();
virtual void  Slot28();
virtual void  Slot29();
virtual void  Slot30();
virtual void  Slot31();
virtual void  Slot32();
virtual void  Slot33();
virtual void  Slot34();
virtual void  Slot35();
virtual void  Slot36();
virtual void  Slot37();
virtual void  Slot38();
virtual void  Slot39();
virtual void  Slot40();
virtual void  Slot41();
virtual void  Slot42();
virtual void  Slot43();
virtual void  Slot44();
virtual void  Slot45();
    virtual void* Slot46(uint32_t);  // 46 (0xb8)
    virtual void  AddRefSlot();      // 47 (0xbc)
    virtual void  ReleaseSlot();     // 48 (0xc0)
    virtual void  Slot49();          // 49 (0xc4)
    virtual void  Slot50();          // 50 (0xc8)
    virtual void  Slot51();          // 51 (0xcc)
    virtual void  Slot52();          // 52 (0xd0)
    virtual void  Slot53();          // 53 (0xd4)
};
struct cRefCountBase {
    virtual void AddRef();           // slot 0
    virtual void Release();          // slot 1
};
struct cGonzagoBase : cIGonzagoSubsystem, cRefCountBase {
    char  mData08[0x1c - 0x08];      // +0x08 .. +0x1b
    cGonzagoBase();                  // 0x00b5b960
    ~cGonzagoBase();                 // 0x00b5b9a0
};
struct cOwner : cGonzagoBase {
    FeedbackTree mFeedback;          // +0x1c

    cOwner();                                // 0x00b71dc0
    virtual ~cOwner();                       // deleting destructor: 0x00b71e00

    void ReadFeedback(IStream* pStream);      // 0x00b71a60
    void RemoveFeedback(IStream* pStream);    // 0x00b71af0
};
// @ 0x00b71e00
// (the scalar deleting destructor, which the compiler generates from this destructor)
cOwner::~cOwner()
{
    FeedbackTree& rTree = mFeedback;
    rTree.Purge((FeedbackNode*)rTree.mAnchor.mpNodeParent);
}
struct cMessagingServer {
virtual void  Slot0();
virtual void  Slot1();
virtual void  Slot2();
virtual void  Slot3();
virtual void  Slot4();
virtual void  Slot5();
virtual void  Slot6();
virtual void  Slot7();
virtual void  Slot8();
virtual void  Slot9(/* hListener, id */ unsigned hListener, unsigned id);
};
struct cMessageListener {
    char mPad00[0x20];
    cMessagingServer* mpServer;  // +0x20
    void*             mpOwner;   // +0x24
    unsigned*         mpIds;     // +0x28
    int               mCount;    // +0x2c
    int               mState;    // +0x30

    void Register(void);         // 0x00b72370
};
struct cXform {
    virtual void Slot0();            // +0x00 vtable
    void PreRotateY(float a);        // 0x004099b0
    void PreRotateX(float a);        // 0x005a2d90
    void RotateY(float a);           // 0x006b9050
    void PreRotateXYZ(float a, float b, float c);   // 0x00b72520
};
struct cHierGrid {
    char mPad00[0x24];
    void* mpBegin;                   // +0x24
    void* mpEnd;                     // +0x28
    unsigned CreateEntry(float c, unsigned b, unsigned a);                 // 0x00703d50
    void     Remove(unsigned handle);                                      // 0x00702da0
};
struct cHierGridHost {
    char      mPad00[0x55a4];
    cHierGrid* mpGrid;               // +0x55a4
};
struct cGridEntryOwner {
    char     mPad00[0x38];
    char     mKey[0x10];             // +0x38
    float    mField48;               // +0x48
    char     mPad4c[0x18];
    int      mHandle;                // +0x64 (index into the grid)

    void SetActive(bool bActive);    // 0x00b725e0
};
struct cProp {
    char     mPad00[0x12];
    uint16_t mType;                  // +0x12
    float*   GetFloat();             // 0x0041ea70 SP::GetPropertyAsFloat (thiscall on the property)
};
struct cModeTuning {
    char   mPad00[0x5480];
    float  mField5480;               // +0x5480
    float  mField5484;               // +0x5484
    float  mField5488;               // +0x5488
    RwVector3 mField548c;     // +0x548c
    float mField5498;                // +0x5498
    float mField549c;                // +0x549c
    float mField54a0;                // +0x54a0
    float mField54a4;                // +0x54a4
    void UpdateFromGameMode(void* pArg);   // 0x00b72640
};
using SP::cPropertyList;
struct GameModeMgr {
    cPropertyList* Fn1(void* mode, int flag);                // 0x00b1daf0
};
bool __cdecl ClosestPointsOnSegments(const float* pA0, const float* pA1,
                                     const float* pB0, const float* pB1,
                                     float fa, float fb, float* pOutA, float* pOutB); // 0x00698fa0
// ---- items of slice s00b71a60 end

// ---- items of slice s00b72b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_one;    // 0x01485720 = 1.0f
extern const float g_fb4;    // 0x0156b3b4
extern const float g_fb8;    // 0x0156b3b8
extern const float g_fbc;    // 0x0156b3bc
extern const float g_fc0;    // 0x0156b3c0
int g_cnt = 1;    // 0x0156b3b0
extern const float g_px;     // 0x01687ad4
extern const float g_py;     // 0x01687ad8
extern const float g_pz;     // 0x01687adc
typedef unsigned int uint;
struct Op {
    char  pad[0x38];
    float x, y, z;                           // +0x38, +0x3c, +0x40
    float mDistMin;                          // +0x44
    float mDistMax;                          // +0x48
    float mRadius;                           // +0x4c
    char  pad2[0x88 - 0x50];
    int   mType;                             // +0x88
    float GetRadius() const { return mRadius; }
};
struct Sim {
    char  pad[0x548c];
    float mScale[3];                         // +0x548c
    float m5498;                             // +0x5498
    bool FUN_00b72b60(ObstaclePoint* a, ObstaclePoint* b, float c, Op* obj, char flag, float* outDist, bool* outFlag);
};
struct HashNode { char pad[0x10]; HashNode* mpNext; };
struct HIt {
    HashNode*  mpNode;     // +0
    HashNode** mpBucket;   // +4
    HIt* advance(HIt* out, int);  // 0x00b72d80
};
struct K12 { uint a, b, c; };
typedef bool (*Pred12)(const K12*, const K12*);
struct LNode {
    uint k0, k1, k2;                 // +0x00
    char pad[0xc70 - 0x0c];
    LNode* mpNext;                   // +0xc70
};
struct Key24 { uint v[6]; };
struct Node1c { Key24 key; uint f18; };
struct E18 {
    float a, b, c, d;                // +0x00
    bool  f;                         // +0x10
    uint  v;                         // +0x14
    E18& operator=(const E18& o) {
        a = o.a; b = o.b; c = o.c; d = o.d; f = o.f; v = o.v;
        return *this;
    }
};
typedef bool (*Cmp0c)(const void*, const void*);
struct T0c {
    float a, b, c;
    T0c() {}
    T0c(const T0c& o) : a(o.a), b(o.b), c(o.c) {}
};
struct E10 {
    float x, y, z;                   // +0x00
    bool  f;                         // +0x0c
    E10& operator=(const E10& o) {
        x = o.x; y = o.y; z = o.z; f = o.f;
        return *this;
    }
};
struct RcTbl { void* fn[0x100]; };
struct RcVt { RcTbl* tbl; };
struct Rc { RcVt* vt; int f4; char pad[0x40 - 8]; int rc; };
typedef void (__fastcall* RcFn)(void* vt, int junk, void* obj, unsigned arg);
static inline void RcCall(void* p, int off, unsigned arg) {
    Rc* o = (Rc*)p;
    ((RcFn)o->vt->tbl->fn[off / 4])((void*)o->vt, 0, p, arg);
}
static inline void ReleaseRc(void* p) {
    if (!p)
        return;
    Rc* o = (Rc*)p;
    if (o->rc <= 1) {
        unsigned a = ((unsigned)o->f4 >> 31) & 1u;
        RcCall(p, 0x170, a);
    } else {
        --o->rc;
    }
}
// ---- items of slice s00b72b60 end

// ---- items of slice s00b73e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned long long __allshl(unsigned lo, unsigned hi, int sh); // 0x011e06e0
int g_156b470 = 1080484608;
int g_156b424 = 1080451584;
unsigned int g_168814c = 0;   // init flag (bit 0)
unsigned char gForceAmbience;   // 0x01687ad0
extern float g_1485720;
void __stdcall FUN_00a887b0(int a, float f);      // 0xa887b0  (thiscall: this, int, float)
void* __fastcall FUN_00b90410(void* self);         // 0xb90410  (GetSpeciesFromID)
void* __fastcall FUN_00b03320(void* self);         // 0xb03320
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
void __cdecl FUN_00b73920(int a, void* b, int c, void* d, Vec3 v);
bool __cdecl WriteUint32_s00b7_3e70(void* stream, const void* p, int n, int flag);     // 0x93aa70
void* FUN_00b3d420(void* x);                     // 0x00b3d420  species mgr
void* __stdcall FUN_00b3d420_p(void* a);                                    // 0xb3d420
void __stdcall FUN_00b3d440_2(void* out, void* a);                          // 0xb3d440 (2 args)
void* __stdcall FUN_00b3d440_3(void* a, void* b, void* c);                  // 0xb3d440 (3 args)
void* __fastcall FUN_00b04c20_3(void* a, void* b, void* c);                 // 0xb04c20
void* __fastcall FUN_00e5c780(void* self);                                  // 0xe5c780
void __stdcall FUN_00571d40(void* a);                                       // 0x571d40
void __stdcall FUN_00571d20(void* a);                                       // 0x571d20
void __stdcall FUN_00478db0(void* a);                                       // 0x478db0
struct Vec3f { float x, y, z; };
struct HierGrid {
    char pad0[0x24];
    void* mBegin;      // +0x24
    void* mEnd;        // +0x28
    bool Shutdown();                                        // 0x704060
    bool Init(const Vec3f& v, float f, int a, int b);        // 0x704260
};
void* SP_GetActiveTerrainSphere();                          // 0xf48aa0
struct Simulator_cObstacle;
struct Node3View {
    int f0;                  // +0x00 (doubles as the free-list link)
    int f4;                  // +0x04
    int       f8;            // +0x08 (sub-object with a vtable)
    int fC;                  // +0x0c
    int f10;                 // +0x10
};
struct Node2View {
    int f0;                  // +0x00 (doubles as the free-list link)
    int       f4;            // +0x04 (sub-object with a vtable)
    int f8;                  // +0x08
};
struct Simulator_cObstacle {
    char     mPad00[0x1c];
    void*    mpFreeNode;                  // +0x1c  head of the free-node list
    char     mPad20[0x2c - 0x20];
    unsigned mNodeSize;                   // +0x2c
    void FUN_00b73f30(float f, int arg);   // 0xb73f30
    void* AllocNode3(int* src);   // 0xb74b60
    void* AllocNode2(int* src);   // 0xb74bc0
};
struct HashNode2 {
    unsigned int mKey0;              // +0x00
    unsigned int mKey1;              // +0x04
    char         mPad08[0x10 - 0x08];
    HashNode2*   mpNext;             // +0x10
};
struct Hashtable2Impl {
    char         mPad00[4];
    int*         mpBuckets;          // +0x04
    unsigned int mnBucketCount;      // +0x08
};
struct Hashtable2 {
    int mPad;                 // +0x00
    int* mBegin;              // +0x04
    int mCount;               // +0x08
    int* Find(int* out, unsigned int* key);   // 0xb746a0
    HashNode2* FindNode(HashNode2** bucket, unsigned int* key);
    HashNode2* EndNode();
};
struct Hashtable3 {
    char         mPad00[4];
    int*         mpBuckets;               // +0x04
    unsigned int mBucketCount;            // +0x08
    int* Find(int* out, unsigned int* key);   // 0xb74740
    LNode* FindNode(LNode* node, const uint* key, uint hash);  // 0xb72f10
};
struct Wrapper {                          // what +0x70 / +0x78 of an EffectRec point at
    PooledValue*   impl;                        // +0x00
    unsigned mFlags;                      // +0x04
    char     mPad08[0x40 - 0x08];
    int      mRefCount;                   // +0x40
    char     mPad44[0x58 - 0x44];
    float    mAlpha;                      // +0x58
};
struct EffectRec {                        // the per-effect record the obstacle manager updates
    char     mPad00[0x34];
    unsigned mFlags;                      // +0x34  bit 0: hidden
    ObstaclePoint       mPos;                        // +0x38
    float    mRadius;                     // +0x44
    float    mOuterRadius;                // +0x48
    float    mHeight;                     // +0x4c
    void*    mpOwner;                     // +0x50
    void*    mpModel;                     // +0x54
    int      mPad58;                      // +0x58
    int      mModelIndex;                 // +0x5c
    char     mPad60[0x68 - 0x60];
    float    mAlpha;                      // +0x68
    int      mIdB;                        // +0x6c
    Wrapper* mpWrapper;                   // +0x70
    int      mIdA;                        // +0x74
    Wrapper* mpInstance;                  // +0x78
    char     mSub7c[0x88 - 0x7c];         // +0x7c
    int      mType;                       // +0x88
};
typedef void (__thiscall *Fn16c)(void* self, void* owner, int a);
typedef void (__thiscall *Fn170)(void* self, void* owner, bool a);
typedef void (__thiscall *Fn_vif)(void* self, int a, float f);
typedef void (__thiscall *Fn_vf)(void* self, float f);
struct Mat3 { void Assign(const void* src); };  // 0x41cb40 __thiscall
struct DescBlock {
    short f0;            // +0x00
    short f2;            // +0x02
    float f4;            // +0x04  (0x1688118)
    float f8;            // +0x08  (0x168811c)
    float fc;            // +0x0c  (0x1688120)
    float f10;           // +0x10  (0x1688124)
};
DescBlock g_desc;                // 0x1688114
Mat3 g_mtx;               // 0x1688128
struct ObstacleMgr {
    char       mPad00[0x38];
    Hashtable2 mIdTable;                  // +0x38  keyed by two words, values are obstacles
    char       mPad44[0x56c0 - 0x44];
    Hashtable2 mNameTable;                // +0x56c0
    int Lookup(unsigned int* key);   // 0xb74f40
    int FindById(unsigned int* a, int b, int id);  // 0xb74e90
};
struct Iter2 {
    int* cur;        // +0x00
    int* bucket;     // +0x04
    int* end;        // +0x08
    int* endBucket;  // +0x0c
};
// ---- items of slice s00b73e70 end

// ---- items of slice s00b75f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kObstacleYawRotation = -0.349066f;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
extern int g_13f6254;
float kRandomChoiceProbability = 0.5f;   // not const: cl would fold the value into the code, and retail loads it
void  __cdecl FUN_00b75750(void* base, void* cur, cSPVector3 p);      // 0xb75750
void  __cdecl FUN_00b74d60(void* base, int a, int b, int c, void* o, cSPVector3 p); // 0xb74d60
void* __cdecl FUN_00b75620(void* first, void* last, void* pivot, cSPVector3 p);  // 0xb75620
void* __cdecl FUN_00b749c0(void* begin, void* end, cSPVector3 p);   // 0xb749c0
char  __cdecl FUN_00ae5530(void* a, int b, void* c, const wchar_t* d); // 0xae5530
void  __cdecl FUN_0093c5a0(void* out, const char* s, int n);    // 0x93c5a0
struct C579a90 {
    void __thiscall RangeInitialize(int n);                     // 0x579a90
};
struct C56e2d0 {
    void __thiscall Copy(const void* src);                      // 0x56e2d0
};
struct Var {
    char pad_0[0x10];                                           // +0x00
    unsigned short mFlags;                                      // +0x10
    unsigned short mTypeId;                                     // +0x12
};
struct C5dd750 {
    Var* __thiscall SetBool(const unsigned char* src);          // 0x5dd750
};
struct CVariant {
    __forceinline void Destruct(bool b) { ((EA::Variant*)this)->Destruct(b); }
};
struct C5765e0 {
    __forceinline void Release() { ((cOwnedObjectPtr*)this)->~cOwnedObjectPtr(); }
};
struct C478db0 {
    __forceinline void Assign(void* p) { *(RefPtr*)this = (Counted_s0047_8930*)p; }  // 0x00478db0
};
struct C537dc0 {
    void* __thiscall Assign(const void* src);                   // 0x537dc0
};
struct C72520 {
    void __thiscall Rotate(float x, float y, float z);          // 0xb72520
};
struct CRandomGlob {
    __forceinline double RandomDoubleUniform() { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
struct CStarManager {
    void* __thiscall GetUFO();                                  // 0xba93b0
};
struct CEmpire {
    __forceinline int* GetUFOKey() { return (int*)((void* (__fastcall*)(void*))FUN_00c326b0)(this); }  // 0xc326b0
};
struct CSubObj {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void v14(unsigned key, void* val);
};
struct C74860 {
    void __thiscall Find(int* out, int* key);                   // 0xb74860
};
struct C75890 {
};
struct C74f80 {
    void __thiscall Notify(void* o, float a, float b);          // 0xb74f80
};
struct C75c00 {
    void __thiscall DoFreeNodes(void* buckets, int nb);         // 0xa1b6c0
};
struct Blob { char pad[0x38]; float x, y, z; };                 // x@0x38 y@0x3c z@0x40
struct NodeF { int key; float val; };
struct ItF { NodeF* n; NodeF** b; };
struct VTF { int key; float val; };
struct PF { ItF it; bool b; };
struct ZF { bool b; };
struct MF {
    int pad;              // +0x00
    NodeF** buckets;      // +0x04
    unsigned nb;          // +0x08
    ItF find(const int& k);              // 0x645ed0
    PF insertz(const VTF& v, ZF z);      // 0xc15fd0
};
struct RefVal { virtual void AddRef(); virtual void Release(); };
struct NRef { int key; RefVal* val; };
struct ItR { NRef* n; NRef** b; };
struct VTR { int key; RefVal* val; };
struct PR { ItR it; bool b; };
struct MR {
    int pad;
    NRef** buckets;
    unsigned nb;
    ItR find(const int& k);              // 0x645ed0
    PR insertr(const VTR& v, ZF z);     // 0xb752f0
};
struct It8Base {                                                  // eastl::hashtable_iterator_base
    void* n; void* b;
    It8Base(void* node, void* bucket) : n(node), b(bucket) {}
};
struct It8 : It8Base {                                            // eastl::hashtable_iterator
    It8(void* node = 0, void* bucket = 0) : It8Base(node, bucket) {}
    It8(const It8& x) : It8Base(x.n, x.b) {}
};
struct C764e0 {
    It8 __thiscall Next(It8 i);                                   // 0xb75910
    It8 __thiscall Advance(It8 first, It8 last);
};
struct El18 { float a, b, c, d; char e; int f; };                  // 0x18
struct C76530 {
    char pad[4];
    El18* mEnd;                                                    // +0x04
    El18* mCap;                                                    // +0x08
    void __thiscall Push(const El18& v);
};
struct ModelValue;
struct NonUniqueTag {};                                  // eastl::false_type: insert of a multimap
struct HTN70 { char pad[0xc70]; HTN70* mpNext; };
struct HT70 {
    struct iterator {
        HTN70* mpNode; HTN70** mpBucket;
        iterator() {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}   // as eastl::hashtable_iterator
        iterator& operator++() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    struct range { iterator first, second; range() {} };
    int pad0[3];                                         // +0x00..0x08
    unsigned mnElementCount;                             // +0x0c
    iterator DoInsertValue(const ModelValue& value, NonUniqueTag tag);
    iterator insert(const ModelValue& value) { return DoInsertValue(value, NonUniqueTag()); }
    iterator erase(iterator i);
};
struct HTN68 { unsigned key; char pad[0xc68 - 4]; HTN68* mpNext; };
struct HT68 {
    int pad0;
    HTN68** buckets;                                     // +0x04
    unsigned nb;                                         // +0x08
    unsigned mnElementCount;                             // +0x0c
    int eraseKey(const unsigned* k);
};
struct HTN68b { char pad[0xc68]; HTN68b* mpNext; };
struct HT68b {
    struct iterator {
        HTN68b* mpNode; HTN68b** mpBucket;
        iterator() {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}   // as eastl::hashtable_iterator
    };
    int pad0[3];
    unsigned mnElementCount;
    iterator erase(iterator i);
    iterator sub_b74800(const void* key);                // 0x00b74800, find
};
typedef bool (__cdecl* Cmp3)(const cSPVector3*, const cSPVector3*);
struct VObj24 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool Slot24(unsigned key, void* out);
};
struct PropId {
    char pad0[0x12];
    unsigned short kind;                                 // +0x12
    char pad1[2];
    unsigned* GetUInt();                                 // 0x41ea00
};
struct CGonzago {
virtual void g00();
virtual void g04();
virtual void g08();
    virtual int  g0c(int a, int b, int c);
};
struct CSink4c {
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
    virtual void s4c(void* a, void* b);
};
struct WStr { wchar_t* begin; wchar_t* end; wchar_t* cap; };
struct ResTable {
    uint32_t pad_0;                                          // +0x00
    void**   mpBuckets;                                      // +0x04
    uint32_t mnBucketCount;                                  // +0x08
    uint32_t mnElementCount;                                 // +0x0c
};
struct ResTableNode {
    char pad_0[0xc];                                         // +0x00
    char mKey[0xc];                                          // +0x0c (payload)
    ResTableNode* mpNext;                                    // +0x18
};
struct ResSink {
    virtual void v00(const void* t);
    virtual void v04(const void* t);
};
// ---- items of slice s00b75f70 end

// ---- items of slice s00b76f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_TableMaxLoadFactor;    // 0x013f0620
extern float const g_f1470f1c;              // 0x01470f1c
#pragma intrinsic(sqrt)
typedef uint32_t u32;
typedef uint64_t u64;
typedef uint8_t u8;
#define VCALL0(p, off) ((void(__thiscall*)(void*))(*(void***)(p))[(off) / 4])(p)
#define VCALL2(p, off, a, b) ((void(__thiscall*)(void*, void*, int))(*(void***)(p))[(off) / 4])(p, a, b)
struct Vec3C {           // user copy constructor: loads/stores through xmm0
    float x, y, z;
    Vec3C() {}
    Vec3C(const Vec3C& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3A {           // user operator=: x87 fld/fstp copies
    float x, y, z;
    Vec3A& operator=(const Vec3A& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Model {
    u32 vt;
    u32 pad[0xa8 / 4 - 1];
    __forceinline void SetAlpha(int idx, float a) { ((EA::Swarm::cDistributeEffect*)this)->SetSampleAlpha(idx, a); }
    void AddRef()  { VCALL0(this, 0x34); }
    void Release() { VCALL0(this, 0x38); }
};
struct Shared {
    void* mpOwner;     // +0x00 (polymorphic)
    u32   mFlags;      // +0x04
    u32   pad[0x40 / 4 - 2];
    int   mRefCount;   // +0x40
};
static __forceinline void ReleaseShared(Shared*& slot) {
    Shared* old = slot;
    if (old) {
        slot = 0;
        if (old->mRefCount > 1) {
            --old->mRefCount;
        } else {
            VCALL2(old->mpOwner, 0x170, old, (u8)((old->mFlags >> 31) & 1));
        }
    }
}
struct Obj {
    void** vt;          // +0x00
    u32    pad04[0x34 / 4 - 1];
    u32    mFlags;      // +0x34
    Vec3   mPos;        // +0x38
    float  mSize[3];    // +0x44
    u32    mExtra;      // +0x50
    Model* mpModel;     // +0x54
    void*  mpSource;    // +0x58
    int    mIndex;      // +0x5c
    u32    pad60;
    int    mGridSlot;   // +0x64
    float  mScale;      // +0x68
    u32    mId;         // +0x6c
    Shared* mpA;        // +0x70
    u32    mValue;      // +0x74
    Shared* mpB;        // +0x78
    Vec3   mDefPos;     // +0x7c
    u32    mKind;       // +0x88

    void AddRef()  { VCALL0(this, 0x00); }
    void Release() { VCALL0(this, 0x04); }
    void Reset()   { VCALL0(this, 0x54); }
};
struct Elem {            // 0x4c bytes
    u32   pad0;
    Vec3  pos;           // +0x04
    float scale;         // +0x10
    u32   pad[0x4c / 4 - 5];
};
struct SpawnReq {
    u32    count;        // +0x00
    u32    pad04;
    Elem*  elems;        // +0x08
    u32    pad0c;
    Model* ref;          // +0x10
    u32    pad14;
    u32    id;           // +0x18
    u32    pad1c;
    u32    extra;        // +0x20
    u32    pad24[3];
    u32    mFlags;       // +0x30, bit 0: remove the plants
};
struct Species {
    u32   pad0[0x8c / 4];
    u32   mValue;        // +0x8c
    u32   pad90;
    float mSize0;        // +0x94
    float mSize1;        // +0x98
    float mSize2;        // +0x9c
    u32 GetKind();       // 0x00b8f860
};
struct SpeciesMgr { __forceinline Species* GetSpecies(float* pos) { return (Species*)((S*)this)->FUN_00b90410(pos); } };   // 0x00b90410 (thiscall, ret 4)
struct PlantMgr   { float* Find(SpawnReq* r); };          // 0x00b2b1e0 (thiscall, ret 4)
struct TableEntry {      // 0x24 bytes
    u32 pad0;
    u32 idA;             // +0x04
    u32 idB;             // +0x08
    u32 pad0c;
    float s0, s1, s2;    // +0x10..
    u32 val;             // +0x1c
    u32 flags;           // +0x20
    __forceinline bool IsEnabled() const { const u32 nFlags = flags; return (nFlags & 1) != 0; }
};
struct RbTree {          // eastl::rbtree<u32, pair<u32, RecA*>>
    u32 mCompare;
    u32 mAnchor;         // +4: header/end node
    void Find(void** out, u32* key);   // 0x00e5c780 thiscall ret 8
};
struct RbTreeNoAlias { __declspec(noalias) void Find(void** out, u32* key); };   // 0x00e5c780 (RbTree::Find, writes only *out)
struct TableMgr {
    u32 pad[0x17c / 4];
    TableEntry* tabBegin;   // +0x17c
    TableEntry* tabEnd;     // +0x180
    u32 pad2[(0x190 - 0x184) / 4];
    RbTree mTree;           // +0x190
};
struct HtNode { u32 lo; u32 hi; Obj* obj; u32 pad; HtNode* next; };
struct HtIterBase {      // eastl::hashtable_iterator_base
    HtNode* node; HtNode** bucket;
    HtIterBase() {}
    HtIterBase(HtNode* pNode, HtNode** pBucket) : node(pNode), bucket(pBucket) {}
};
struct HtIter : HtIterBase {
    HtIter() {}
    HtIter(const HtIter& o) : HtIterBase(o.node, o.bucket) {}
    HtIter& operator++()
    {
        node = node->next;
        while (node == 0)
            node = *++bucket;
        return *this;
    }
    bool operator!=(const HtIter& o) const { return node != o.node; }
};
struct HtRange { HtIter first; HtIter last; };
struct HtEntry { u32 lo; u32 hi; Obj* obj; };
struct HtValue { unsigned __int64 key; Obj* obj; };          // eastl::pair<const uint64_t, AutoRefCount<Obj>>
struct HtResult { HtIter it; };
struct TrueTag {};      // eastl::true_type: no user ctor, so it is stored as a zero byte
class cPoolHolderA { public: void Resize(uint32_t n); };   // 0x00b5d220 SPGonzago/_at_00b50000.cpp
struct HtKey { u32 lo; u32 hi; };
inline bool operator==(const HtKey& a, const HtKey& b) { return *(const unsigned __int64*)&a == *(const unsigned __int64*)&b; }
struct HtPos {
    HtNode* node; HtNode** bucket;
    HtPos(HtNode* n, HtNode** b) : node(n), bucket(b) {}
    HtPos(const HtPos& o) : node(o.node), bucket(o.bucket) {}
    explicit HtPos(HtNode** b) : node(*b), bucket(b) {}
    __forceinline void Next() { node = node->next; while (node == 0) node = *++bucket; }
    void increment_bucket() { ++bucket; while (*bucket == 0) ++bucket; node = *bucket; }
};
struct HtPair { HtPos first, second; HtPair(const HtPos& x, const HtPos& y) : first(x), second(y) {} };
struct HashTable {      // eastl fixed hashtable header (full object is 0x43c bytes, see SpawnTable)
    u32      mUnk00;             // +0x00
    HtNode** mpBucketArray;      // +0x04  mBucketCount + 1 slots, the spare one is the end sentinel
    u32      mBucketCount;       // +0x08
    u32      mElementCount;      // +0x0c
    __declspec(noalias) void Insert(HtResult* out, HtEntry* e, TrueTag t);       // 0x00b75240 thiscall ret 0xc
    void Erase(HtResult* out, HtIter first, HtIter last); // 0x00b764e0 thiscall ret 0x14
    __forceinline HtNode* DoFindNode(HtNode* p, const unsigned __int64& key) { for (; p; p = p->next) { if (key == *(const unsigned __int64*)&p->lo) return p; } return 0; }
    struct HtPair Find(const unsigned __int64& key);
    HtResult* Find(HtResult* out, const u32* pKey);         // 0x00b746a0 thiscall ret 8
    HtResult* EndResult(HtResult* out);
    HtResult* FoundResult(HtResult* out, HtNode** bucket, HtNode* node);
    __forceinline void DoRehashFixedPool(u32 bucketCount) { ((cPoolHolderA*)this)->Resize(bucketCount); }   // 0x00b5d220 thiscall ret 4
    // eastl::hashtable<...>::hashtable(...) as instantiated for the fixed-pool table
    void** FUN_00b5d1b0(u32 bucketCount);                       // 0x00b5d1b0
    void* CtorBase(void* pPoolBlock, const void* pHasher, const void* pEq1, const void* pEq2,
                  const void* pEq3, const void* pEq4, const void* pAlloc);  // 0x00c14400
};
struct Grid {
    u32 pad[0x24 / 4];
    void* mBegin;        // +0x24
    void* mEnd;          // +0x28
    int Add(float r, Vec3* pos, Obj* o);   // 0x00703d50
    void Remove(int slot);                 // 0x00702da0
};
struct RecA { u32 pad[3]; u32* arr; };    // value of the rbtree (array at +0xc)
struct PlanetModel_b3d350 {
};
struct PropList { __forceinline bool Has(u32 id) { return ((SP::cDirectPropertyList*)this)->BoolProp(id); } };
Vec3 g_DefaultPos;     // 0x01687af0
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
SpeciesMgr* GetSpeciesMgr();  // 0x00b3d420
struct Global2 { u32 pad[0x55a4 / 4]; Grid* pGrid; };
struct AutoRef;      // AutoRefCount<Obj>: 4-byte handle that AddRefs on construction
struct RefModel;     // refcounted cMWModel held by Spawner::mModels
struct ObjPtrVec {                   // SPVector<AutoRefCount<cMWModel>> at Spawner +0x40f0
    Obj** mpBegin;                   // +0x00
    Obj** mpEnd;                     // +0x04
    Obj** mpCap;                     // +0x08
    void DoInsertPtr(Obj** pPos, const AutoRef& value);   // 0x00aea5d0 thiscall ret 8
};
struct RefModelVec {                 // vector<AutoRefCount<cMWModel>> at Spawner +0x5508
    RefModel** mpBegin;              // +0x00
    RefModel** mpEnd;                // +0x04
};
u32 g_MaxModelRefs = 512;           // 0x0156b3ac: cap of the live-noun list
struct Spawner {
    u32 pad0[0x38 / 4];
    HashTable mAlt;           // +0x38
    u32 pad1[(0x2094 - (0x38 + 0x10)) / 4];
    HashTable mMain;          // +0x2094
    u32 pad2[(0x40f0 - (0x2094 + 0x10)) / 4];
    ObjPtrVec mModelRefs;     // +0x40f0
    u32 pad3[(0x5508 - (0x40f0 + 0x0c)) / 4];
    RefModelVec mModels;      // +0x5508
    u32 pad4[(0x55a4 - (0x5508 + 0x08)) / 4];
    Grid* mpGrid;             // +0x55a4

    bool Find(HtRange* out, u32 lo, u32 hi, u32 count, bool alt);  // 0x00b751b0 ret 0x14

    bool Spawn(SpawnReq* p, u32 hash);                             // 0x00b76f10 ret 8
    bool Unspawn(SpawnReq* p, u32 hash);                           // 0x00b77db0 ret 8
    void ClearTable(HashTable* pTable, u32 keyLo, u32 keyHi);      // @ 0x00b77b60 ret 0xc
    void ClearModels();                                            // @ 0x00b77aa0
};
typedef uint16_t u16;
struct Quad16 { float x, y, z, w; };   // 16-byte element, see copy_705250<Quad16>
Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* dst);   // 0x00705250 cdecl
struct QuadVec {
    Quad16* mpBegin;    // +0x00
    Quad16* mpEnd;      // +0x04
    Quad16* mpCap;      // +0x08
    void resize(u32 n);                                          // @ 0x00b77850 ret 4
    __forceinline void erase(Quad16* first, Quad16* last)
    {
        copy_705250(last, last, first);
        mpEnd -= last - first;
    }
};
void FUN_00b76950(cSPVector3* first, cSPVector3* last, int depth,
                  bool (__cdecl* less)(const cSPVector3*, const cSPVector3*));   // 0x00b76950 cdecl ret 0x10
void FUN_00b73200(K12* first, K12* last, Pred12 pred);              // 0x00b73200 cdecl ret 0xc
struct V3_b732a0;
void FUN_00b732a0(V3_b732a0* first, V3_b732a0* last, bool (*compare)(const V3_b732a0*, const V3_b732a0*)); // 0x00b732a0
struct cSPMatrix3_s00b7_6f10 {                    // rw::math::Matrix33Template<float,0>
    float m[9];                        // +0x00 3x3
    cSPMatrix3_s00b7_6f10() {}
    __forceinline cSPMatrix3_s00b7_6f10(const cSPMatrix3_s00b7_6f10& o) {   // out of line in retail
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&o);
    }
};
struct Vec20 { u32 v[5]; };            // 20-byte element of the record's inline vector
struct Vec20B {                        // vector with 0xc00 bytes of inline storage
    Vec20* mpBegin;                     // +0x00
    Vec20* mpEnd;                       // +0x04
    Vec20* mpCap;                       // +0x08
    u32    mAlloc[2];                   // +0x0c
    u32    mCount;                      // +0x14
    u8     mStorage[0xc00];             // +0x18
    __forceinline void reset()          // point the vector at its own storage
    {
        mpBegin = (Vec20*)mStorage;
        mpEnd   = mpBegin;
        mCount  = 0;
        mpCap   = (Vec20*)((char*)mpBegin + 0xc00);
    }
    Vec20B& operator=(const Vec20B& o);// 0x00473500 thiscall ret 4
};
struct SwarmRecord {                    // 0xc64-byte record (name not in the symbol map)
    u16        mA;                      // +0x00
    u16        mB;                      // +0x02
    float      mC;                      // +0x04
    float      mD;                      // +0x08
    float      mE;                      // +0x0c
    float      mF;                      // +0x10
    cSPMatrix3_s00b7_6f10 mMat;                    // +0x14
    float      mG;                      // +0x38
    float      mH;                      // +0x3c
    float      mI;                      // +0x40
    float      mJ;                      // +0x44
    float      mK;                      // +0x48
    Vec20B     mVec;                    // +0x4c
    SwarmRecord(const SwarmRecord& src);// @ 0x00b778b0 ret 4
};
struct FixedHashtableAllocator {        // eastl::fixed_hashtable_allocator<6,12,4,4,0,1>
    void*    mpHead;                    // +0x00 free-list head
    void*    mpNext;                    // +0x04
    u8*      mpNodeBegin;               // +0x08 inline node pool
    u8*      mpNodeEnd;                 // +0x0c
    u32      mnNodeSize;                // +0x10
    HtNode** mpBucketArray;             // +0x14 inline bucket array
    __forceinline void init(void* pNodes, u32 bytes, u32 nodeSize, u32 align, u32 flags) {
        ((FixedPool*)this)->init((unsigned char*)pNodes, bytes, nodeSize, align, flags);
    }
};
struct PrimeRehashPolicy {              // eastl::prime_rehash_policy
    float mMaxLoadFactor;               // +0x00
    float mGrowthFactor;                // +0x04
    u32   mNextResize;                  // +0x08
    __forceinline u32 get_next_bucket_count(u32 elementCount) { return ((PoolRehashPolicy*)this)->GetBucketCount(elementCount); }
};
void* AllocPoolBlock(u32 bytes);            // 0x00921340 cdecl
struct SpawnTable {                     // eastl::hashtable<u32, pair<u32 const,
                                        //   AutoRefCount<EA::Swarm::cIVisualEffect> >,
                                        //   fixed_hashtable_allocator<6,12,4,4,0,1> >
    HashTable mHeader;                  // +0x000
    PrimeRehashPolicy mRehashPolicy;    // +0x010
    FixedHashtableAllocator mAllocator; // +0x01c
    HtNode*   mBuckets[6];              // +0x034 inline bucket array
    u8        pad04c[0x13c - 0x04c];
    u8        mNodePool[0x300];         // +0x13c inline node pool (64 * 0xc bytes)

    SpawnTable(const void* pHasher, const void* pEqual);   // @ 0x00b77780 ret 8
};
struct AutoRef {                        // AutoRefCount<Obj>: 4-byte refcounted handle
    Obj* mpObject;                      // +0x00
    AutoRef(Obj* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
};
struct RefModel : Shared {              // refcounted spawned noun (AutoRefCount<cMWModel>)
    u32       pad044[0x64 / 4 - 0x44 / 4];
    RefModel* mpSub;                    // +0x64 sub-object released through its vtable
};
static __forceinline void ReleaseModelRef(RefModel* m)
{
    if (m) {
        if (m->mRefCount > 1) {
            --m->mRefCount;
        } else {
            VCALL2(m->mpOwner, 0x170, m, (u8)((m->mFlags >> 31) & 1));
        }
    }
}
struct cGameNounManager_s00b7_6f10 {
    void RemoveNoun(Obj* pNoun);        // 0x00b225d0 thiscall ret 4
};
// ---- items of slice s00b76f10 end

// ---- items of slice s00b77db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PI(p, off) (*(int*)((char*)(p) + (off)))
#define PU(p, off) (*(u32*)((char*)(p) + (off)))
#define PF_s00b7_7db0(p, off) (*(float*)((char*)(p) + (off)))
#define PP(p, off) ((void**)((char*)(p) + (off)))
#define PS(p, off) ((char*)(p) + (off))
void  FUN_00b746a0(void* out, void* src);        // 0x00b746a0
void  FUN_00b75240(void* out, void* val, u32 flags);  // 0x00b75240
void  FUN_00b764e0(void* a, int b, int c, int d, int e);  // 0x00b764e0
void  __stdcall FUN_00b77b60(void* self, int a, int b);    // 0x00b77b60
void  FUN_00b73070(void* a, void* b);            // 0x00b73070
void  FUN_00a24480(void* a, void* b);            // 0x00a24480
void  FUN_00b768d0(void* a, void* b, void* fn);  // 0x00b768d0
int   FUN_00699a10(const float* pts, int n, float* out);  // 0x00699a10  ConvexHull2D
void  FUN_00b72d80(void* a, int b);              // 0x00b72d80
void  FUN_00b72640(u32 mode);                    // 0x00b72640
void  FUN_00b83c40(const float* v, float r, u32 mask, int zero);  // 0x00b83c40
void* FUN_00b2b1e0(void* x);                     // 0x00b2b1e0
void* FUN_00b1de80();                            // 0x00b1de80
struct SpVec {
  void* mpBegin;            // +0
  void* mpEnd;              // +4
  __forceinline void* FUN_0050f740(void* a, void* b) { return ((Vec12*)this)->erase((T12*)a, (T12*)b); }  // SpVector<UVector3>::erase
  __forceinline void FUN_00473810(int n) { ((V_00473810*)this)->FUN_00473810(n); }  // SpVector<UVector3>::resize
};
void FUN_006782c0(void* a, void* b, void* c);   // 0x006782c0 eastl copy_impl (ILogReporter)
void FUN_00720250(void* a, void* b, void* c);   // 0x00720250 CopyVertex3D
struct Cnt {
  u32   mUnk;               // +0
  void* mBeg;               // +4
  void* mEnd;               // +8
  u32   mCount;             // +0xc
  void FUN_00b73070(void* end, void* beg);  // 0x00b73070
  __forceinline void FUN_00a1b6c0(void* end, void* beg) { ((HashBase*)this)->DoFreeNodes(end, (unsigned int)beg); }  // hashtable DoFreeNodes
  __forceinline void FUN_00a24480(void* end, void* beg) { ((PHTable*)this)->FreeBuckets((PHNode**)end, (unsigned int)beg); }
  void FUN_00704060();                      // 0x00704060 cHierGrid::Shutdown
};
struct EaVec {
  u32   mUnk;               // +0
  void* mBeg;               // +4
  void* mEnd;               // +8
  void* mCap;               // +0xc
  __forceinline void* FUN_005f4e10(void* a, void* b, void* c) { return SP::copy_refs_005f4e10(a, b, c); }  // copy_impl::do_copy
  void  FUN_005f3680(void* a, void* b);           // 0x005f3680 vector::DoDestroyValues
};
struct Sim_s00b7_7db0 {
  u32   pad0[0x20 / 4];
  u32   mFlags;                 // +0x20
  u32   pad24[(0x38 - 0x24) / 4];
  void* mAltBeg;                // +0x38   (hash table A begin)
  void* mAltEnd;                // +0x3c
  void* mAltCap;                // +0x40
  void* mAltCount;              // +0x44
  u32   pad48[(0x2094 - 0x48) / 4];
  void* mMainBeg;               // +0x2094 (hash table B begin)
  void* mMainEnd;               // +0x2098
  void* mMainCap;               // +0x209c
  void* mMainCount;             // +0x20a0
  u32   padA4[(0x40f0 - 0x20a4) / 4];
  void* mObjBegin;              // +0x40f0 (vector<AutoRefCount>)
  void* mObjEnd;                // +0x40f4
  u32   padF8[(0x4908 - 0x40f8) / 4];
  void* mVec4908;               // +0x4908 (vector<Vertex3D>)
  void* mVec490c;               // +0x490c
  u32   pad10[(0x49e4 - 0x4910) / 4];
  void* mHash49e4;              // +0x49e4
  void* mHash49e8;              // +0x49e8
  void* mHash49ec;              // +0x49ec
  u32   padF0[(0x4f34 - 0x49f0) / 4];
  void* mVec4f34;               // +0x4f34
  void* mVec4f38;               // +0x4f38
  void* mVec4f3c;               // +0x4f3c
  u32   pad40[(0x54a8 - 0x4f40) / 4];
  void* mV54a8beg;              // +0x54a8
  void* mV54a8end;              // +0x54ac
  void* mV54a8cap;              // +0x54b0
  void* mV54a8cnt;              // +0x54b4
  u32   padB8[(0x54cc - 0x54b8) / 4];
  void* mV54ccbeg;              // +0x54cc
  void* mV54ccend;              // +0x54d0
  void* mV54cccap;              // +0x54d4
  void* mV54ccc;
  void* mV54ecbeg;              // +0x54ec
  void* mV54ecend;              // +0x54f0
  void* mV54eccap;              // +0x54f4
  u32   padF8b[(0x55a0 - 0x54f8) / 4];
  u32   m55a0;                  // +0x55a0
  void* mpGrid;                 // +0x55a4
  void* mV55a8beg;              // +0x55a8
  void* mV55a8end;              // +0x55ac
  u32   padB0[(0x56c4 - 0x55b0) / 4];
  void* mV56c4beg;              // +0x56c4
  void* mV56c4end;              // +0x56c8
  void* mV56c4cap;              // +0x56cc
  // member methods (ecx = this Sim*), declared here so the compiler emits thiscall
  static int __cdecl FUN_00b780d0(int* param_1, int* param_2);
  u8  FUN_00b783b0(u32 param_2, float* param_3);
  void* FUN_00b78080(void* param_1);   // 0xc6c-byte ctor copy
};
// ---- items of slice s00b77db0 end

// ---- items of slice s00b794e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gDefaultAlphaObjectRadiusMultiplier = 1.0f;
float gDefaultOcclusionMinAlpha = 0.25f;
float gDefaultOcclusionAlphaConvergenceSpeed = 0.3f;
float gDefaultHeightPercentToCanopyAlpha = 0.95f;
float gDefaultCanopyAlphaMultiplier = 0.25f;
float gDefaultMaxDistToCanopyAlpha = 150.0f;
float gDefaultCameraAlphaRadius = 5.0f;
extern float const g_f1470f1c;         // 2.0f
namespace eastl { extern void* gpEmptyBucketArray[]; }
unsigned gObstaclePoolTargetCount = 512;
struct FindRes {
    char found;
    char p0, p1, p2;
    int  value;
};
struct F2 { float a, b; F2() {} F2(float x, float y) { a = x; b = y; } };
struct Sub;
struct Sim_s00b7_94e0 {
};
struct Sub {
    char mPad00[0x20];
    int  mHandle;                         // +0x20  message handler registration
    int  mHandlerArg0;                    // +0x24
    int  mHandlerArg1;                    // +0x28
    int  mHandlerArg2;                    // +0x2c
    int  mHandlerArg3;                    // +0x30
    void Detach();                                     // 0xb79a60
};
typedef void (__thiscall *FnV)(void* self);
typedef void (__thiscall *FnV2)(void* self, int a, int b);
typedef int  (__thiscall *FnCount)(void* self, void* out);
void __cdecl operator delete(void*);                                      // 0xf47380
struct ObstacleTableBase {                // eastl hashtable the multimap derives from
    int                  mPad00;          // +0x00
    int*                 mpBucketArray;   // +0x04
    unsigned             mnBucketCount;   // +0x08
    int                  mnElementCount;  // +0x0c
    ObstacleRehashPolicy mRehashPolicy;   // +0x10
    ObstaclePoolDesc     mNodePool;       // +0x1c
    void** FUN_00c765a0(unsigned n);      // 0x00c765a0
    void* FUN_00b745f0(int h, void* a, void** pb, void** pb2, void* bv,
                            void** pb3, void* desc);
};                      // 0xb745f0
void __cdecl FUN_00b779c0(int* begin, int* end, cSPVector3 position); // 0xb779c0
void __fastcall FUN_00b74130(cObstacleManager* self);                                // 0xb74130
#define OB_COUNT_TEST(q)                                                      \
    {                                                                         \
        int o_ = (q);                                                         \
        if (!(filter != 0 && *(int*)(o_ + 0x88) > 2)) {                       \
            int w_ = *(int*)(o_ + 0x70);                                      \
            if (!(w_ != 0 && ((*(unsigned*)(w_ + 4) >> 15) & 1) == 0)) {      \
                float dx_ = dir->x - *(float*)(o_ + 0x38);                    \
                float dy_ = dir->y - *(float*)(o_ + 0x3c);                    \
                float dz_ = dir->z - *(float*)(o_ + 0x40);                    \
                float r_ = *(float*)(o_ + 0x44) + radius;                     \
                if (dx_ * dx_ + dy_ * dy_ + dz_ * dz_ < r_ * r_)              \
                    ++count;                                                  \
            }                                                                 \
        }                                                                     \
    }
// ---- items of slice s00b794e0 end

// ---- items of slice s00b7a4a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_lightModel = 0;    // 0x01687b30
struct FVec3 : cSPVector3 {
    FVec3() {}
    FVec3(const FVec3& o) { x = o.x; y = o.y; z = o.z; }
    FVec3& operator=(const FVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3_s00b7_a4a0 { float m[9]; };
FVec3 gBoxOrigin;
Mat3_s00b7_a4a0 gBoxIdentityMatrix;
FVec3 gDefaultOcclusionObstacleRadiusBlendFactor;
FVec3 gProjectionAxis;
#define VPAD10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); \
virtual void p##8();
struct cBeamLight;
struct cHierGrid_s00b7_a4a0;
struct cQueryAux {
    uint32_t mPad000;        // +0x000
    uint32_t mFlags;         // +0x004
};
struct cQueryObj {
    uint32_t mPad000[0x38 / 4];   // +0x000
    cSPVector3 mPosition;               // +0x038
    float mRadius;                // +0x044
    uint32_t mPad048[0x28 / 4];   // +0x048
    cQueryAux* mAux;              // +0x070
};
static __forceinline bool TestBit(unsigned flags, int bit) { return (flags >> bit) & 1; }
struct EastlIntVector { void swap(EastlIntVector& other); };       // 0x00ebf480
struct IntVector {
    uint32_t* mpBegin;       // +0x000
    uint32_t* mpEnd;         // +0x004
    uint32_t* mpCapacity;    // +0x008

    int count() const { return (int)(mpEnd - mpBegin); }
    void insert(uint32_t* pos, int n, const uint32_t* value);      // 0x00b97280
    void resize(int n);                                            // 0x00b98ea0
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) uint32_t(value);
        else
            ((::S96600*)this)->fn(mpEnd, (unsigned int*)&value);
    }
    // eastl's erase: shift the tail down over [first,last) and drop it.  The only
    // call site is clear(), where the shifted range is empty.
    void erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct cFixedIntVector : IntVector {
    uint32_t mPad00c[2];             // +0x00c
    uint32_t mStorageCookie;         // +0x014 (also mBuffer[-1]: 0 = inline storage)
    uint32_t mBuffer[0x100];         // +0x018

    explicit cFixedIntVector(int n, const uint32_t& value = 0)
    {
        mStorageCookie = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 0x100;
        insert(mpBegin, n, &value);
    }
    ~cFixedIntVector()
    {
        if (mpBegin != 0 && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct cHierGrid_s00b7_a4a0 {
    uint32_t mPad000[0x24 / 4];      // +0x000
    IntVector mEntities;             // +0x024
    __forceinline int Query3Result(float* from, float* to, float radius, int maxResults, void** results) {
        return ((SP::cHierGrid*)this)->LineQuery(*(const cSPVector3*)from, *(const cSPVector3*)to, radius, maxResults, results);
    }
};
struct cLightOwner {
    VPAD10(b0) VPAD10(b1) VPAD10(b2) VPAD10(b3) VPAD10(b4) VPAD10(b5) VPAD10(b6)
    VPAD10(b7) VPAD10(b8)
    virtual void pad90();
    virtual void Update(cBeamLight* pLight, int flag);       // +0x16c
    virtual void Destroy(cBeamLight* pLight, int flag);      // +0x170
};
struct cBeamLight {
    cLightOwner* mOwner;     // +0x000
    uint32_t mFlags;         // +0x004
    uint16_t mDirty;         // +0x008
    uint16_t mDirtyCount;    // +0x00a
    cSPVector3 mPosition;          // +0x00c
    float mScale;            // +0x018
    Mat3_s00b7_a4a0 mMatrix;            // +0x01c
    int mRefCount;           // +0x040
    uint32_t mPad044[8];     // +0x044

    void Release() { mOwner->Destroy(this, (mFlags >> 31) & 1); }
};
struct cModelFactory {
    virtual void AddRef();                   // +0x00
    virtual void Release();                  // +0x04
    virtual void pad08();                    // +0x08
    virtual cBeamLight* CreateInstance(const void* typeId, uint32_t modelId, int size);   // +0x0c
};
struct cModelManager {
virtual void pad00();
virtual void pad04();
virtual void pad08();
virtual void pad0c();
virtual void pad10();
virtual void pad14();
virtual void pad18();
    virtual cModelFactory* GetModel(uint32_t modelId);       // +0x1c
};
struct cLightVector {            // eastl vector of light pointers
    cBeamLight** mpBegin;        // +0x00
    cBeamLight** mpEnd;          // +0x04
    cBeamLight** mpCapacity;     // +0x08
    void resize(uint32_t n);     // 0x00473270
};
struct cSpawner {
    uint32_t mPad000[0x5508 / 4];                       // +0x000
    cLightVector mLights;                               // +0x5508
    uint32_t mPad514[(0x55a0 - 0x5514) / 4];            // +0x5514
    uint32_t mObjMask;                                  // +0x55a0
    cHierGrid_s00b7_a4a0* mpGrid;                                  // +0x55a4

    int CollectLights(float* from, float* to, float radius, IntVector* out, char mode);  // 0x00b7a4a0
    void ResetLights();                                 // 0x00b7a710
};
// ---- items of slice s00b7a4a0 end

// ---- items of slice s00b7b070 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kOne;                                      // 1.0f
extern const float C_13f9428;                                 // 0.001f seconds-per-millisecond
extern char   DAT_0156b478[];                                 // cVarListSerializer name
extern "C" void* g_13eb394[];                                 // base vtable
extern char   DAT_014650cc[], DAT_014650e8[], DAT_014650c8[]; // manager vtables
#pragma pack(push, 1)
typedef unsigned int  uint32;
typedef unsigned char uint8;
extern uint8  gForceAmbience;                                 // force-ambience flag
void* __cdecl FUN_00720250_s00b7_b070(void* first, void* last, void* result);    // 0x00720250  eastl do_copy
struct Ext {
    float* FUN_00b81630(float* out, const float* in);      // 0x00b81630  planet-space transform
    __forceinline void FUN_007c3d30(float* a, float* b, float* c, float* d) {
    ((const SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)a, (cSPVector3*)b, (cSPVector3*)c, (cSPVector3*)d);
  }
    char   FUN_00b72b60(void* a, float* b, float c, void* d, uint32 e, float* f, char* g);  // 0x00b72b60
    void*  FUN_00645ed0(void** out, const void* key);      // 0x00645ed0  hashtable::find
    float* FUN_00b76400(const void* key);                  // 0x00b76400  hashtable insert
    void   FUN_00b76e00(int a, float b);                   // 0x00b76e00
    void   FUN_00692f90(void* obj, const void* name, int hash);  // 0x00692f90  cVarListSerializer ctor
    char   FUN_00693e10(void* arg);                        // 0x00693e10  cVarListSerializer::Serialize
    __forceinline void FUN_00750310() { ((SP::cHierGrid*)this)->SP::cHierGrid::~cHierGrid(); }
    void   FUN_00b73070(uint32 a, uint32 b);               // 0x00b73070
    void   FUN_005f3680(uint32 a, uint32 b);               // 0x005f3680  eastl DoDestroyValues
    __forceinline void FUN_00a24480(uint32 a, uint32 b) { ((PHTable*)this)->FreeBuckets((PHNode**)a, b); }
    __forceinline void FUN_00a1b6c0(uint32 a, uint32 b) { ((HashBase*)this)->DoFreeNodes((void*)a, b); }  // hashtable::DoFreeNodes
    __forceinline void FUN_00ae6970() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }  // ~vector<AutoRefCount<cStarRecord>>
    __forceinline void FUN_00a887b0(uint32 index, float alpha) { ((EA::Swarm::cDistributeEffect*)this)->SetSampleAlpha(index, alpha); }  // Model::SetAlpha
};
struct VtApp {                       // SP::App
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
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
virtual void q8();
virtual void q9();
    virtual void* GetHost();         // slot 20 (+0x50)
};
struct VtHost {                      // SP::App::something
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
virtual void r6();
    virtual void* GetViewer();       // slot 7 (+0x1c)
};
struct Vec18 { float v[6]; };
struct SampleVec {
    void**  begin;
    void**  end;
    void**  cap;
    void*   spare0;
    void*   spare1;
    void*   buf[0x100];
};
struct Mgr {
    char   mPad00[0x1c];
    uint8  mFlags;                        // +0x1c  bit 2: pooled update
    char   mPad1d[0x4908 - 0x1d];
    Vec18* mpPendingBegin;                // +0x4908  entries waiting for a sample
    Vec18* mpPendingEnd;                  // +0x490c
    char   mPad4910[0x49e0 - 0x4910];
    ObstacleHashHeader mAlphaMap;         // +0x49e0
    char   mPad5a00[0x5480 - 0x4a00];
    float  mAlphaObjectRadiusMultiplier;  // +0x5480
    float  mOcclusionMinAlpha;            // +0x5484
    float  mAlphaBlendRate;               // +0x5488
    char   mPad548c[0x549c - 0x548c];
    float  mCanopyAlphaMultiplier;        // +0x549c
    float  mMaxDistToCanopyAlpha;         // +0x54a0
    void  FUN_00b76e00(int a, float b);   // 0x00b76e00
    void  Sample(float* camPos, float* entry);
    void  Update(int a, float b);
    char  SerializeIt(void* arg);
    void  Destroy();
    void  UpdatePooled(int a, int b);
    void  Notify(int rec, float dt, float unused);  // 0x00b74f80
    void  FUN_00b74590(int rec);                    // 0x00b74590
    void  FUN_00b74ef0(int rec);                    // 0x00b74ef0
    unsigned char SpawnEffectModel(int rec);        // 0x00b74400
};
#define RELEASE_CALL(C, CALL) \
    do { \
        uint32* blk_; \
        CALL; \
        blk_ = *(uint32**)((char*)(C) + 4); \
        *(uint32*)((char*)(C) + 0xc) = 0; \
        if (*(uint32*)((char*)(C) + 8) > 1 && blk_ != *(uint32**)((char*)(C) + 0x30)) { \
            if (blk_ < *(uint32**)((char*)(C) + 0x24) || *(uint32**)((char*)(C) + 0x28) <= blk_) { \
                operator delete[](blk_); \
            } else { \
                *blk_ = *(uint32*)((char*)(C) + 0x1c); \
                *(uint32*)((char*)(C) + 0x1c) = (uint32)blk_; \
            } \
        } \
    } while (0)
#define RELEASE(C, FN) \
    RELEASE_CALL(C, ((Ext*)(C))->FN(*(uint32*)((char*)(C) + 4), *(uint32*)((char*)(C) + 8)))
#define RELEASE_FREE_NODES(C, TYPE) \
    RELEASE_CALL(C, ((TYPE*)(C))->FreeNodes(((TYPE*)(C))->mpBucketArray, ((TYPE*)(C))->mnBucketCount))
struct Serializer {
    char body[0xa14];
};
#define VCALL2_s00b7_b070(p, off, a, b) \
    ((void(__thiscall*)(void*, void*, int))(*(void***)(p))[(off) / 4])(p, a, b)
#define VCALLR0(p, off) ((char(__thiscall*)(void*))(*(void***)(p))[(off) / 4])(p)
struct HtNode_s00b7_b070 {
    uint32  mKey;      // +0x00
    uint32  mValue;    // +0x04  AutoRefCount<T>: 4-byte handle
    HtNode_s00b7_b070* mpNext;    // +0x08
};
struct HtIter_s00b7_b070 {
    HtNode_s00b7_b070*  mpNode;   // +0x00
    HtNode_s00b7_b070** mpBucket; // +0x04
};
inline bool operator==(const HtIter_s00b7_b070& l, const HtIter_s00b7_b070& r) { return l.mpNode == r.mpNode; }
struct SpawnTable_s00b7_b070 {
    uint32   mUnk00;            // +0x000
    HtNode_s00b7_b070** mpBucketArray;     // +0x004
    uint32   mBucketCount;      // +0x008
    uint32   mElementCount;     // +0x00c
    uint32   mMaxLoadFactor;    // +0x010
    uint32   mGrowthFactor;     // +0x014
    uint32   mNextResize;       // +0x018
    uint32   mFreeHead;         // +0x01c
    uint32   mUnk20;            // +0x020
    void*    mpAllocBegin;      // +0x024
    void*    mpAllocEnd;        // +0x028
    uint32   mUnk2c;            // +0x02c
    void*    mpInlineBuckets;   // +0x030
    HtNode_s00b7_b070*  mpBuckets[6];      // +0x034
    uint8    mPad04c[0x13c - 0x04c];
    uint8    mNodePool[0x300];  // +0x13c
    // The compiler gives the type a 0x550-byte footprint even though the constructor only
    // initialises up to the end of the node pool at +0x43c (frames of both SpawnTable
    // locals in the image are sized from 0x550).
    uint8    mTail[0x114];      // +0x43c
    HtIter_s00b7_b070 Find(uint32 key) const;
    HtIter_s00b7_b070 End() const;
};
__forceinline HtIter_s00b7_b070 SpawnTable_s00b7_b070::End() const
{
    HtIter_s00b7_b070 it = { mpBucketArray[mBucketCount], &mpBucketArray[mBucketCount] };
    return it;
}
__forceinline HtIter_s00b7_b070 SpawnTable_s00b7_b070::Find(uint32 key) const
{
    uint32  h = key % mBucketCount;
    HtNode_s00b7_b070* p = mpBucketArray[h];
    while (p != 0 && p->mKey != key) p = p->mpNext;
    if (p != 0) {
        HtIter_s00b7_b070 it = { p, &mpBucketArray[h] };
        return it;
    }
    return End();
}
struct PoolList {
    uint32   mUnk00;            // +0x00
    HtNode_s00b7_b070** mpBucketArray;     // +0x04
    uint32   mBucketCount;      // +0x08
    uint32   mElementCount;     // +0x0c
    uint32   mPad10[3];         // +0x10
    uint32   mFreeHead;         // +0x1c
    uint32   mUnk20;            // +0x20
    void*    mpAllocBegin;      // +0x24
    void*    mpAllocEnd;        // +0x28
    uint32   mUnk2c;            // +0x2c
    void*    mpInlineBuckets;   // +0x30
    HtIter_s00b7_b070*  Erase(HtIter_s00b7_b070* out, HtNode_s00b7_b070* node, HtNode_s00b7_b070** bucket);  // 0x00d2c9f0 ret 0xc
    uint32*  FindOrInsert(const uint32* key);                    // 0x00b76460 ret 4
};
struct MgrPoolView {
    uint8    mPad[0x4f2c];
    PoolList mPool;             // +0x4f2c
};
struct Model;
struct Shared_s00b7_b070 { void* mpOwner; uint32 mFlags; };            // +0x00 / +0x04
struct PoolObj {
    void**   vt;                // +0x00
    uint32   mPad04[0x34 / 4 - 1];
    uint32   mFlags;            // +0x34
    Vec3f    mPos;              // +0x38
    float    mSize[3];          // +0x44
    uint32   mExtra;            // +0x50
    Model*   mpModel;           // +0x54
    void*    mpSource;          // +0x58
    int      mIndex;            // +0x5c
    uint32   mPad60;            // +0x60
    int      mGridSlot;         // +0x64
    float    mScale;            // +0x68
    uint32   mId;               // +0x6c
    Shared_s00b7_b070*  mpA;               // +0x70
    uint32   mValue;            // +0x74
    Shared_s00b7_b070*  mpB;               // +0x78
    Vec3f    mDefPos;           // +0x7c
    uint32   mKind;             // +0x88
    void AddRef()  { VCALL0(this, 0x00); }
    void Release() { VCALL0(this, 0x04); }
};
struct SgEntry;
struct SgEntryList {
    SgEntry* FUN_00b2a690(uint32 id, uint32 extra, uint32 index);  // 0x00b2a690 thiscall
};
struct UpdatePooledLocals {
    Mgr*      mgr;
    PoolList* pool;
    float     sec;
    HtIter_s00b7_b070    found;
    HtIter_s00b7_b070    end;
    HtNode_s00b7_b070*   endNode;
    PoolObj*  obj;
    HtIter_s00b7_b070    erased;
};
// ---- items of slice s00b7b070 end

// ---- items of slice s00b7bd50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
typedef unsigned char  u8_s00b7_bd50;
typedef unsigned short u16_s00b7_bd50;
typedef unsigned int   u32_s00b7_bd50;
static inline void Vv0(void* p, int slot) {
    ((void(__thiscall*)(void*))(*(void***)p)[slot / 4])(p);
}
static inline void Vv1(void* p, int slot, int a) {
    ((void(__thiscall*)(void*, int))(*(void***)p)[slot / 4])(p, a);
}
static inline void Vv2(void* p, int slot, int a, int b) {
    ((void(__thiscall*)(void*, int, int))(*(void***)p)[slot / 4])(p, a, b);
}
class cSPUIPieMenuItemWinProc { public:
    void** vftable;             // +0x00
    char   pad_04[0xc - 0x04];
    int    mButtonId;           // +0x0c
    int    mItemId;             // +0x10
    bool   bButtonClicked;      // +0x14
    void*  mpHighlightCallback; // +0x18

    virtual void Hide();        // 0x00818330
    bool ContainsWindow(void* hwnd); // 0x00818370
    void SetItemTextColor(int id, int color); // 0x00b7c8d0
};
union Vec3_s00b7_bd50 { float f[3]; int i[3]; u32_s00b7_bd50 u[3]; };
struct SpTransform {            // cSPTransform, 0x20 bytes
    char  mPad00[4];            // +0x00
    Vec3_s00b7_bd50  mVec04;               // +0x04
    float mF10;                 // +0x10
    Vec3_s00b7_bd50  mVec14;               // +0x14
};
struct cSpatialObject {
    void** vftable;             // +0x00
    u32_s00b7_bd50    mFlags;              // +0x04
    SpTransform mXf;            // +0x08
    char   pad_28[0x90 - 0x28];
    void*  mpPropertyList;      // +0x90
};
cSPUIPieMenuItemWinProc* g_pPieWinProc = 0;  // 0x0168817c
extern u8_s00b7_bd50  g_bPieMenuVisible;                   // 0x01688154
struct Property_s00b7_bd50 {
    char  pad_00[0x10];
    u16_s00b7_bd50   mFlags;               // +0x10
    u16_s00b7_bd50   mType;                // +0x12
    char  pad_14[0x40 - 0x14];

    __forceinline u8_s00b7_bd50* sub_41e920() { return (u8_s00b7_bd50*)((EA::Variant*)this)->GetBool(); }  // value accessor (bool/enum)
    __forceinline float* sub_41ea70() { return ((EA::Variant*)this)->GetFloat(); }  // value accessor (float)
};
struct PropertyList_s00b7_bd50 {
    bool GetProperty(u32_s00b7_bd50 key, Property_s00b7_bd50** out) {
        return ((bool(__thiscall*)(void*, u32_s00b7_bd50, Property_s00b7_bd50**))(*(void***)this)[0x24 / 4])(this, key, out);
    }
    bool HasProperty(u32_s00b7_bd50 key) {
        Property_s00b7_bd50* p;
        return GetProperty(key, &p) != 0;
    }
    float GetFloatProperty(u32_s00b7_bd50 key) {
        Property_s00b7_bd50* p;
        if (GetProperty(key, &p) && p->mType == 0xd) return *((EA::Variant*)p)->GetFloat();
        return 0.0f;
    }
    bool GetBoolProperty(u32_s00b7_bd50 key) {
        Property_s00b7_bd50* p;
        if (GetProperty(key, &p) && p->mType == 1) return *p->sub_41e920() != 0;
        return false;
    }
};
struct PlanetModel_s00b7_bd50 {
};
struct Viewer {
    __forceinline void GetCameraLocationInfo(float* out, int a, int b, int c) {
        ((const SP::cViewer*)this)->GetCameraLocationInfo((cSPVector3*)out, (cSPVector3*)a, (cSPVector3*)b, (cSPVector3*)c);
    }
};
struct OtherObj {
};
static inline void* VRet(void* p, int slot) {
    return ((void*(__thiscall*)(void*))(*(void***)p)[slot / 4])(p);
}
static inline float VRetF(void* p, int slot) {
    return ((float(__thiscall*)(void*))(*(void***)p)[slot / 4])(p);
}
static inline void* VRet1(void* p, int slot, void* a) {
    return ((void*(__thiscall*)(void*, void*))(*(void***)p)[slot / 4])(p, a);
}
struct S7c4180 { void sub_7c4180(float* dest, const float* center); };  // 0x007c4180
static inline float SqrtF(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
struct RefObject {
    void* mpIface;              // +0x00
    u32_s00b7_bd50   mFlags;               // +0x04
    char  pad_08[0x40 - 0x08];
    int   mnRefCount;           // +0x40
    void AddRef() { ++mnRefCount; }
    __forceinline void Release();
};
static inline bool IsBitSet_00b7c360(unsigned int nBits, int nBit) { return ((nBits >> nBit) & 1) != 0; }
static inline void RefRelease(RefObject* o) {
    if (o->mnRefCount > 1) {
        o->mnRefCount -= 1;
    } else {
        ((SP::cIModelWorld*)o->mpIface)->FinalRelease((SP::cMWObject*)o, IsBitSet_00b7c360(o->mFlags, 31));
    }
}
inline void RefObject::Release() { RefRelease(this); }
struct MenuItemValue {          // 0xc64 bytes
    SpTransform mXf;            // +0x00 (cached transform of the source object)
    char  pad_20[0x38 - 0x20];
    float mRadius;              // +0x38
    char  pad_3c[0x4c - 0x3c];
    void* mpVecBegin;           // +0x4c
    void* mpVecEnd;             // +0x50
    void* mpVecCap;             // +0x54
    char  pad_58[0xc64 - 0x58];
};
static inline MenuItemValue* NodeValue(void* node) { return (MenuItemValue*)((char*)node + 4); }
struct ScreenValue {            // the value_type inserted into the map
    u32_s00b7_bd50          mKey;          // +0x00
    MenuItemValue mValue;       // +0x04
};
struct ModelKey {
    u32_s00b7_bd50 k0, k1, k2;
    ModelKey(u32_s00b7_bd50 a, u32_s00b7_bd50 b, u32_s00b7_bd50 c) : k0(a), k1(b), k2(c) {}
};
struct ModelValue {
    ModelKey     mKey;          // +0x00
    SwarmRecord  mValue;        // +0x0c (a MenuItemValue)
    ModelValue(const ModelKey& key, const SwarmRecord& value) : mKey(key), mValue(value) {}
    ~ModelValue();
};
struct CTransformAssign { void Assign(const void* src); };            // 0x00537dc0
extern "C" u32_s00b7_bd50 g_0156b430;      // 0x0156b430 = 0x40842000
static inline void FreeValueBuffer(MenuItemValue* v) {
    void* p = v->mpVecBegin;
    if (p) {
        if (((int*)p)[-1] != 0) operator delete[](p);
    }
}
inline ModelValue::~ModelValue() { FreeValueBuffer((MenuItemValue*)&mValue); }
struct PieItem;
struct PieMgr;
struct PieRoot;
struct PieMgr {
    char  mPad00[0x24];
    void* mpBegin24;            // +0x24
    void* mpEnd28;              // +0x28
    int   sub_703d50(float f, void* pos, void* item);   // 0x00703d50
};
struct PieRoot {
    char    mPad[0x55a4];
    PieMgr* mpPieMgr55a4;       // +0x55a4
};
struct RefSlot {
    void* mpObject;             // +0x00
    __forceinline void sub_478db0(void* obj) { *(RefPtr*)this = (Counted_s0047_8930*)obj; }
};
struct PieItem {
    void** mpVtbl;              // +0x00
    char   pad_04[0x38 - 0x04];
    Vec3_s00b7_bd50   mIds;                // +0x38
    float  mRadius;             // +0x44
    float  mF48;                // +0x48
    float  mF4c;                // +0x4c
    int    mF50;                // +0x50
    void*  mpF54;               // +0x54
    int    mF58;                // +0x58
    int    mF5c;                // +0x5c
    int    mF60;                // +0x60
    int    mF64;                // +0x64
    float  mF68;                // +0x68
    int    mF6c;                // +0x6c
    RefSlot mSlot70;            // +0x70
    int    mF74;                // +0x74
    void*  mpF78;               // +0x78
    int    mF7c;                // +0x7c
    int    mF80;                // +0x80
    int    mF84;                // +0x84
    int    mF88;                // +0x88
};
struct PieNotifyMsg {
    int   mType;                // +0x00
    void* mpUnk;                // +0x04
    void* mpItem;               // +0x08
};
struct SpawnerBase {            // the object owning `this - 4`
    void sub_b7a880();                            // 0x00b7a880
};
struct PieObject {
    void*  mpIface;             // +0x00
    u32_s00b7_bd50    mFlags;              // +0x04
    char   pad_08[0x0c - 0x08];
    Vec3_s00b7_bd50   mVecA;               // +0x0c
    char   pad_18[0x34 - 0x18];
    u32_s00b7_bd50    mFlags34;            // +0x34
    char   pad_38[0x40 - 0x38];
    int    mnRefCount;          // +0x40
    char   pad_44[0x58 - 0x44];
    float  mF58;                // +0x58
    char   pad_5c[0x60 - 0x5c];
    int    mF60;                // +0x60
    char   pad_64[0x6c - 0x64];
    u32_s00b7_bd50    mKey6c;              // +0x6c
    union {
        void* mpTarget70;       // +0x70 (kind 4: the spatial object)
        float mPosA[3];         // +0x70
    };
    float  mPosB[3];            // +0x7c
    int    mKind88;             // +0x88
    char   pad_8c[0x90 - 0x8c];
    void*  mpPropertyList;      // +0x90
};
struct cPieMenuScreenPosition {
    void** vftable;              // +0x00
    void** vftable2;             // +0x04
    int    mField8;              // +0x08
    cSpatialObject* mpObject;    // +0x0c
    float  mBaseDistance;        // +0x10

    cPieMenuScreenPosition(cSpatialObject* pObject);
    bool GetPosition(float* outX, float* outY);   // 0x00b7cb00
    bool ShouldBeVisible();                        // 0x00b7cb20
};
extern "C" __declspec(noinline) bool __cdecl PieMenu_ScreenPosition_GetPosition(
    cSpatialObject* obj, float* outX, float* outY);
// ---- items of slice s00b7bd50 end

// ---- items of slice s00b7cc60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;
struct IV_s00b7_cc60 {
    VS(0)  VS(1)  VS(2)  VS(3)  VS(4)  VS(5)  VS(6)  VS(7)
    VS(8)  VS(9)  VS(10) VS(11) VS(12) VS(13) VS(14) VS(15)
    VS(16) VS(17) VS(18) VS(19) VS(20) VS(21) VS(22) VS(23)
    VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31)
    VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39)
    VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47)
    VS(48) VS(49) VS(50) VS(51) VS(52) VS(53) VS(54) VS(55)
    VS(56) VS(57) VS(58) VS(59) VS(60) VS(61) VS(62) VS(63)
    VS(64) VS(65) VS(66) VS(67)
};
#define VT(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct WStr_s00b7_cc60 {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    int   f0c;       // +0x0c
    int   f10;       // +0x10
    int   f14;       // +0x14
    __forceinline void AllocateSelf(int n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }
    __forceinline void assign(const void* begin, const void* end) {
        ((eastl::basic_string<wchar_t>*)this)->assign((const wchar_t*)begin, (const wchar_t*)end);
    }
    WStr_s00b7_cc60* copy(const WStr_s00b7_cc60* src);                                // 0x00b7cfa0
};
struct WVec {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCap;      // +0x08
    void destroy_range(int* begin, int* end);                   // 0x00b7cf10
};
struct AllocHeader { int mSize; };  // eastl allocation header (at mem-4)
void  operator_delete__(void* p);                               // 0x00f47380
struct ListNode { ListNode* mpPrev; ListNode* mpNext; void* mpPayload; };
struct ServerObj { char pad[0x2c]; int mMode; bool OnPieMsg(int msg, int arg); };
struct LookupResult {
    int   mField00;          // +0x00
    int   mField04;          // +0x04
    int   mField08;          // +0x08
    uchar mPad0c[4];         // +0x0c
    int   mField10;          // +0x10
};
struct EditorTarget {        // node payload / field30 object
    uchar mPad00[0x13c];     // +0x000
    void* mpField13c;        // +0x13c
};
struct PieVec {              // vector<0x18-byte entry>
    int* mpBegin;            // +0x00
    int* mpEnd;              // +0x04
    int* mpCap;              // +0x08
};
struct PieEntry {            // one 0x18-byte pie entry
    int   mField00;          // +0x00
    uchar mPad04[0x0c];      // +0x04
    int   mField10;          // +0x10
    int   mField14;          // +0x14
};
struct Rect4f { float mLeft, mTop, mWidth, mHeight; };
struct Rect6f { float f0, f1, f2, f3, f4, f5; };
struct Obj188 { void* mpField00; };
struct PieEditor {
    uchar   mPad00[0x1c];    // +0x00
    ListNode mList;          // +0x1c (embedded sentinel)
    uint    mState28;        // +0x28
    uchar   mByte2c;         // +0x2c
    uchar   mFlag2d;         // +0x2d
    uchar   mPad2e[2];       // +0x2e..+0x2f
    void*   mpField30;       // +0x30
};
struct cPlanetModel {
    uchar mPad00[0x24];      // +0x00
    void* mpPlanet24;        // +0x24
    void  Shutdown();                                           // 0x00b8c0f0
    cSPVector3 FUN_00b82060(const cSPVector3& position, const cSPVector3& direction);  // 0x00b82060
};
struct cPlanet;
void* gPieMenu;
void* gPieMenuScreen;
unsigned char gPieMenuShown;
void* __cdecl SP_MessageServer();                               // 0x0067dcc0
void* __cdecl SP_PropertyManager();                             // 0x0067de30
void* __fastcall FUN_00c713e0(void* self);   // 0x00c713e0 (ecx receiver, no stack args)
void  __cdecl FUN_00b8d8a0(void* a, void* b, void* c);
void  __cdecl FUN_00f355b0(void* p);
namespace SP { void* __cdecl Renderer(); }
void SP_CaptureImposterModel(void* pPlanet);  // 0x01037a20
void  __cdecl FUN_00818330();
void  __cdecl FUN_00817eb0(void* fn, void* arg);
void  __cdecl FUN_008182c0(void* fn, void* arg);
void  __cdecl FUN_0081a940(int a, int b, int c, int d);
void  __cdecl FUN_00819ad0(void* a, void* b, void* c, int d);
void  __cdecl FUN_007c4180(void* a, void* b);
void __cdecl PieMenuAcceptCallback(int param, int unused, char condition);  // 0x00b7c750
void* __cdecl SPUIPieMenu_ctor(void* mem);
void* __cdecl SPUIPieMenuScreenPos_ctor(void* mem, int* arg);
int  __cdecl FUN_00b7cf50(int* begin, int* end, int dest);
struct PieStringEntry;
PieStringEntry* __cdecl UninitializedCopyPieEntries(const PieStringEntry* first, const PieStringEntry* last, PieStringEntry* dst);
int* __cdecl FUN_00b7d0d0(int* begin, int* end, int* dst);
int* __cdecl FUN_00b7d120(int* first, int* last, int* outLast);
void __fastcall FUN_00b7d180(int* vec, int /*edx unused*/, int* pos, int* value);
void __fastcall FUN_00b7d7b0(ListNode** p);
// ---- items of slice s00b7cc60 end

// ---- items of slice s00b74f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kFloatHundredth;    // 0x13eb960 (0.01f)
typedef char (__cdecl *CmpV3)(ObstaclePoint*, ObstaclePoint*);
struct Stream { void** vptr; };
typedef void* (__thiscall *Fn20)(void* self);
typedef void* (__thiscall *Fn18)(void* self);
typedef void (__thiscall *Fn1c)(void* self);
typedef void (__thiscall *FnSub4)(void* self);
void* __stdcall FUN_00b3d3b0(unsigned key, int a, int b);                  // 0xb3d3b0
int __fastcall FUN_00b2a690(void* p);                                      // 0xb2a690
void __cdecl ReadInt32(void* obj, void* out, int n, int flag);             // 0x93a780
void __cdecl FUN_00b74d60(int* base, int i, int n, int idx, int value,
                          ObstaclePoint pos);                                          // 0xb74d60
struct PosV3 {
    float x, y, z;
    PosV3(const PosV3& o) : x(o.x), y(o.y), z(o.z) {}
};
void __cdecl FUN_00b74d60(int* base, int i, int n, int idx, int value,
                          PosV3 pos);                                       // 0xb74d60
                          
struct Hashtable2_s00b7_4f80 {
    int* Find(int* out, unsigned* key);                                    // 0xb746a0
};
struct Tbl {
    void Reset(int a, int b);                                              // 0xb73070
    int Insert3(int* out, const void* in, int flag);                        // 0xb748e0
};
struct Rec {
};
struct Pool {
    void FUN_00921440(int* out, int a, int b, int c);                      // 0x921440
};
struct T5240Result_s00b75240 {      // the inserted node and its bucket
    int node;
    int bucket;
    T5240Result_s00b75240(int n, int b) : node(n), bucket(b) {}
};
struct T5240 {
    T5240Result_s00b75240 Insert(unsigned* key, int flag);
    void DoFreeNodes(int p);                                               // 0xc76610
};
struct TransformRecord {
    short    mKind;                       // +0x00
    short    mFlags;                      // +0x02
    float    mX, mY, mZ;                  // +0x04
    float    mScale;                      // +0x10
    Mat3     mMatrix;                     // +0x14
    char     mPad15[0x4c - 0x15];
    char*    mpBegin;                     // +0x4c
    char*    mpEnd;                       // +0x50
    char*    mpCapacity;                  // +0x54
    char     mPad58[0x60 - 0x58];
    int      mCount;                      // +0x60
    char     mStorage[0xc00];             // +0x64
    TransformRecord* Init();
};
struct ResourceKey5890 { unsigned instance, type, group; };
struct MappedValue5890 {
    unsigned first, second, third;
    MappedValue5890() : first(0), second(0), third(0) {}
};
struct ResourcePair5890 {
    ResourceKey5890 key;
    MappedValue5890 value;
    ResourcePair5890(const ResourceKey5890& k, const MappedValue5890& v) : key(k), value(v) {}
};
struct InsertTag5890 {};
struct KeyedHashTable {
    int       mPad00;                     // +0x00
    int*      mpBuckets;                  // +0x04
    int       mBucketCount;               // +0x08
    int* GetOrInsert(unsigned* key);
    int* FindKey(int* out, int* key);                                      // 0xb74860
    int* Insert3(int* out, const void* in, InsertTag5890 tag);                        // 0xb748e0
};
struct E18_s00b7_4f80 { float f0, f1, f2, f3; char c; int i; };
struct E18Vector {
    E18_s00b7_4f80* mpBegin;              // +0x00
    E18_s00b7_4f80* mpEnd;                // +0x04
    E18_s00b7_4f80* mpCapEnd;             // +0x08
    void Insert(E18_s00b7_4f80* pos, E18_s00b7_4f80* value);
};
struct E16 { float x, y, z; char c; char pad[3]; };
struct E16Vector {
    char* mpBegin;                        // +0x00
    char* mpEnd;                          // +0x04
    char* mpCapEnd;                       // +0x08
    void Insert(char* at, unsigned n, const void* value);
};
// ---- items of slice s00b74f80 end

// ---- items of slice s00b78880 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3& operator+=(const Vector3& b) { x = b.x + x; y = b.y + y; z = b.z + z; return *this; }
    Vector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vector3& operator*=(const struct Matrix3& r);
};
inline Vector3 operator-(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z;
    return r;
}
inline Vector3 operator*(float s, const Vector3& v)
{
    Vector3 r;
    r.x = s * v.x; r.y = s * v.y; r.z = s * v.z;
    return r;
}
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Matrix3 { float m[3][3]; };
inline Vector3& Vector3::operator*=(const Matrix3& r)
{
    float rx = r.m[0][0] * x + r.m[1][0] * y + r.m[2][0] * z;
    float ry = r.m[0][1] * x + r.m[1][1] * y + r.m[2][1] * z;
    float rz = r.m[0][2] * x + r.m[1][2] * y + r.m[2][2] * z;
    x = rx;
    y = ry;
    z = rz;
    return *this;
}
struct cSPTransform_s00b7_8880 {                         // 0x38
    uint16_t mFlags;                          // +0x00 (2 = has rotation)
    uint16_t mModificationCount;              // +0x02
    Vector3  mTranslation;                    // +0x04
    float    mScale;                          // +0x10
    Matrix3  mRotation;                       // +0x14

    cSPTransform_s00b7_8880(const cSPTransform_s00b7_8880& t);                  // 0x0040ce80
    cSPTransform_s00b7_8880& operator=(const cSPTransform_s00b7_8880& t);       // 0x00537dc0
    __forceinline void SetIdentity() { ((mig5a9d40::cXform*)this)->Init(); }
    void SetScale(float s) { mScale = s; mModificationCount++; }
};
struct Property_s00b7_8880 { __forceinline float* GetValueFloat() { return ((EA::Variant*)this)->GetFloat(); } };
class cPropertyList_s00b7_8880 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property_s00b7_8880*& result);           // 0x24
};
namespace eastl {
struct sp_vector_allocator_s00b7_8880 { uint32_t mData[2]; };
}
namespace eastl {
template <typename T>
class vector_s00b7_8880 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s00b7_8880 mAllocator;

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    T& operator[](unsigned n) { return mpBegin[n]; }
    void resize(unsigned n);              // 0x00473810 (Vector3), 0x00b77850 (HullVertex)
};
}
template <typename T, int N>
struct sp_fixed_vector : eastl::vector_s00b7_8880<T> {
    uint32_t mPadding;
    T mBuffer[N];

    sp_fixed_vector()
    {
        this->mpBegin = this->mpEnd = mBuffer;
        this->mpCapacity = mBuffer + N;
        mPadding = 0;
    }
    ~sp_fixed_vector()
    {
        if (this->mpBegin && ((int*)this->mpBegin)[-1] != 0)
            operator delete[](this->mpBegin);
    }
};
struct HullVertex {          // 0x10
    Vector3 pos;
    bool    bOutside;        // beyond the planet surface
};
struct cMWTransformedHull {
    int mVertStride;         // +0x00
    int mTriStride;          // +0x04
    int mVertCount;          // +0x08
    int mTriCount;           // +0x0c
    Vector3*  mVertArray;    // +0x10
    uint32_t* mTriArray;     // +0x14 (4 words per triangle)
};
struct cModel {
    uint32_t pad00[2];
    cSPTransform_s00b7_8880 mTransform;              // +0x08
    uint32_t pad40[20];
    cPropertyList_s00b7_8880* mpPropList;            // +0x90
};
class cModelWorld {
public:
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
    virtual void GetTransformedHull(cModel* model, cMWTransformedHull*& hull);    // 0xdc
    virtual void ReleaseTransformedHull(cMWTransformedHull*& hull);               // 0xe0
};
class cPlanetModel_s00b7_8880 { public: float GetRadiusAt(const Vector3& pos); };    // 0x00b7ef70
struct cFootprint {
    uint32_t pad00[14];
    float   mScale;                       // +0x38
    float   mRadius;                      // +0x3c
    Vector3 mCenter;                      // +0x40
    eastl::vector_s00b7_8880<Vector3> mHull;         // +0x4c
};
void AddPlanetEdgePoint(HullVertex* outside, HullVertex* inside, eastl::vector_s00b7_8880<Vector3>* points,
                        cSPTransform_s00b7_8880* transform);
void BuildHull(eastl::vector_s00b7_8880<Vector3>* points, eastl::vector_s00b7_8880<Vector3>* hull);
inline void ClipEdge(HullVertex* a, HullVertex* b, eastl::vector_s00b7_8880<Vector3>* points, cSPTransform_s00b7_8880* transform)
{
    if (a->bOutside != b->bOutside) {
        if (a->bOutside == true && b->bOutside == false)
            AddPlanetEdgePoint(a, b, points, transform);
        else
            AddPlanetEdgePoint(b, a, points, transform);
    }
}

// The mission manager's base (SP::cSPMissionManagerBase in the dev build, vtables 0x01464e18 / 0x01464df4 / 0x01464de4):
// the same object as MissionMgr in SP/MissionMgr.h, declared with its base classes for the constructor.
struct cMissionRehashPolicy {
    cMissionRehashPolicy() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
};
template <typename Node> struct cMissionHashTable {   // eastl::hash_map keyed by mission id
    cMissionHashTable() : mnBucketCount(0), mnElementCount(0), mRehashPolicy() { reset(); }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (Node**)eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void*                mAllocator;          // +0x00
    Node**               mpBucketArray;       // +0x04
    unsigned             mnBucketCount;       // +0x08
    unsigned             mnElementCount;      // +0x0c
    cMissionRehashPolicy mRehashPolicy;       // +0x10
    int                  mPad1c;              // +0x1c
};
struct cMissionList {                         // eastl::vector of missions
    cMissionList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    IRefLite** mpBegin;
    IRefLite** mpEnd;
    IRefLite** mpCapacity;
    int        mAllocator[2];
};
struct cMissionRef {                          // EA::AutoRefCount<IRefLite>
    cMissionRef() : mpObject(0) {}
    IRefLite* mpObject;
};
struct cIMissionMessageHandler {               // EA::Messaging::IHandlerRC, vtable 0x013eb384 while it is constructed
    virtual bool HandleMessage(unsigned int nMessage, void* pMessage) = 0;
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
};
class cSPMissionManagerBase : public SP::cGonzagoSimulator /* +0x00 */, public cIMissionMessageHandler /* +0x10 */ {
public:
    cSPMissionManagerBase();
    virtual ~cSPMissionManagerBase();                  // 0x00b705a0
    virtual int  AddRef();
    virtual int  Release();
    virtual bool HandleMessage(unsigned int nMessage, void* pMessage);

    cMissionList                     mObjects;         // +0x14
    cMissionHashTable<NodeUIntARC>   mStrategyMap;     // +0x28
    cMissionHashTable<NodeTripleARC> mTripleMap;       // +0x48
    cMissionRef                      mCard68;          // +0x68
    cMissionRef                      mCard6c;          // +0x6c
    bool                             mFlag70;          // +0x70
};

// @ 0x00b70820
cSPMissionManagerBase::cSPMissionManagerBase()
    : mFlag70(true)
{
}

// @ 0x00b708d0
void cTuning_b708d0::Load(uint32_t instanceID)
{
    int index = 1;
    if (SP::NounManager()) {
        cTerrainSphere* sphere = ((cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
        if (sphere)
            index = ((::cTerrainSphere_s00c7_5420*)sphere)->GetIndex();
    }
    cPropertyManager* pm = ((cPropertyManager*)SP::PropertyManager());
    if (index < 0)
        ResetList(g_TuningList);
    else
        ResetList(g_TuningList);
    if (!pm->GetPropertyList(g_TerrainPropIDs[index], instanceID, g_TuningList))
        return;

    TF(0x015a2e6a, f04);
    TF(0x015a2e78, f00);
    TF(0x015a2e80, f08);
    TF(0x015a2e81, f0c);
    TF(0x015a2e82, f10);
    TF(0x015a2e83, f14);
    TF(0x046dc07f, f18);
    TF(0x046dc080, f1c);
    TF(0x046dc081, f20);
    TF(0x046dc082, f24);
    TF(0x046dc088, f28);
    TF(0x046dbf25, f34);
    TF(0x046dbf26, f38);
    TF(0x046dbf27, f3c);
    TF(0x015a2ea2, f2c);
    TF(0x046dc280, f30);
    TF(0x7105cce0, f40);
    TF(0xb1cb9c62, f44);
    TF(0x71dbb4ba, f48);
    TF(0x046dd2d0, f54);
    TF(0x046dd2d1, f58);
    TF(0x046dd2d2, f4c);
    TF(0x046dd2d3, f50);
    TF(0x7063d568, f5c);
    TF(0x70627ff6, f64);
    TU(0x90627ffa, u68);
    TF(0xd0627ffd, f6c);
    TU(0xd0628000, u70);
    TF(0x307b704e, f74);
    TU(0x907b7054, u78);
    TF(0x307b705a, f7c);
    TU(0x907b705e, u80);
    TF(0x30628002, f84);
    TU(0xd0628004, u88);
    TF(0x3063d320, f8c);
    TF(0xd063d3fb, f90);
    TF(0xf063d415, f94);
    TF(0xb063d44d, f98);
    TF(0xb063d417, f9c);
    TF(0xf063d418, fa0);
    TF(0xd063d44c, fa4);
    TF(0xb063d44d, fa8);
    TF(0xf063d44e, fac);
    TF(0x7063d44f, fb0);
    TF(0x3063d451, fb4);
    TF(0x7063d452, fb8);
    TF(0x1063d453, fbc);
    TF(0x1063d480, fc0);
    TF(0x1063d481, fc4);
    TF(0xd063d482, fc8);
    TF(0x9064f465, f60);
}

// @ 0x00b714a0
void cTuning_b708d0::SerializeObject(void* object)
{
    cDevice* __restrict writer = (cDevice*)((IStream*)object)->Slot8();
    uint32_t id = 0x6ef3ce7;
    void* stream = writer->GetStream();
    WriteUint32(stream, &id, 1, 0);
    SP::cVarListSerializer serializer(this, reinterpret_cast<SP::cDataSerializerGeneric*>(&gTuningSerializerList), 0x01a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)object);
}

// @ 0x00b71510
bool MotiveObjectTree::findEvent(void* event)
{
    void* key = event;
    void* const retained = key;
    if (retained)
        ((void (__thiscall*)(void*))VTFN(retained, 0xbc / 4))(retained);

    void* const end = &m_map.m_end;
    void* it;
    void** slot = ((RBTreeFind*)&m_map)->find(&it, &key);
    bool found = *slot != end;

    if (retained)
        ((void (__thiscall*)(void*))VTFN(retained, 0xc0 / 4))(retained);
    return found;
}

// @ 0x00b71570
bool __cdecl FUN_00b71570(void* arg, MapView* map)
{
    TreeNode* node = map->m_begin;
    TreeNode* const end = (TreeNode*)&map->m_end;
    for (; node != end; node = (TreeNode*)FUN_00921580(node)) {
        void* ref = node->m_ref10;
        if (ref)
            ((void (__thiscall*)(void*, void*))VTFN(ref, 0x1c / 4))(ref, arg);
        ref = node->m_ref14;
        if (ref)
            ((void (__thiscall*)(void*, void*))VTFN(ref, 0x1c / 4))(ref, arg);
    }
    return true;
}

// @ 0x00b715c0
void* NodeFactory::newNode(RefPair* pair)
{
    NewNode* node = (NewNode*)operator new[](
        0x18, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    void** refs = &node->m_ref10;
    if (refs != 0) {
        refs[0] = pair->m_first;
        if (refs[0] != 0)
            ((void (__thiscall*)(void*))VTFN(refs[0], 0xbc / 4))(refs[0]);

        refs[1] = pair->m_second;
        if (refs[1] != 0)
            ((void (__thiscall*)(void*))VTFN(refs[1], 0))(refs[1]);
    }
    return node;
}

// @ 0x00b71680
void FUN_00b71680(void* serial, MotiveMap* map)
{
    const uint32_t size = (uint32_t)map->m_size;
    cDevice* __restrict writer = (cDevice*)((IStream*)serial)->Slot8();
    uint32_t count = size;
    void* stream = writer->GetStream();
    WriteUint32(stream, &count, 1, 0);

    TreeNode* node = (TreeNode*)map->m_begin;
    TreeNode* const end = (TreeNode*)&map->m_end;
    for (; node != end; node = (TreeNode*)FUN_00921580(node)) {
        void* value = 0;
        void* ref = node->m_ref10;
        if (ref)
            value = ((void* (__thiscall*)(void*, int))VTFN(ref, 0xb8 / 4))(ref, 0x179c807);
        ((void (__thiscall*)(void*, void*))VTFN(serial, 0x2c / 4))(serial, value);
        ((void (__thiscall*)(void*))VTFN(serial, 0x1c / 4))(serial);

        value = 0;
        ref = node->m_ref14;
        if (ref)
            value = ((void* (__thiscall*)(void*, int))VTFN(ref, 0x0c / 4))(ref, 0x179c807);
        ((void (__thiscall*)(void*, void*))VTFN(serial, 0x2c / 4))(serial, value);
        ((void (__thiscall*)(void*))VTFN(serial, 0x1c / 4))(serial);
    }
    ((void (__thiscall*)(void*))VTFN(serial, 0x1c / 4))(serial);
}

// @ 0x00b71730
FeedbackIterator MotiveMap::erase(FeedbackIterator position)
{
    m_size--;
    TreeNode* const erased = (TreeNode*)position.mpNode;
    position.mpNode = (eastl::rbtree_node<eastl::pair<void*, void*> >*)FUN_00921580(erased);
    FUN_00921880(erased, &m_end);

    void* ref = erased->m_ref14;
    if (ref)
        ((void (__thiscall*)(void*))VTFN(ref, 4 / 4))(ref);
    ref = erased->m_ref10;
    if (ref)
        ((void (__thiscall*)(void*))VTFN(ref, 0xc0 / 4))(ref);

    operator delete[](erased);
    return position;
}

// @ 0x00b71790
void MotiveMap::deleteTree(TreeNode* node)
{
    while (node != 0) {
        deleteTree(node->m_left);
        TreeNode* next = node->m_right;

        void* ref14 = node->m_ref14;
        if (ref14 != 0)
            ((void (__thiscall*)(void*))VTFN(ref14, 4 / 4))(ref14);
        void* ref10 = node->m_ref10;
        if (ref10 != 0)
            ((void (__thiscall*)(void*))VTFN(ref10, 0xc0 / 4))(ref10);

        operator delete[](node);
        node = next;
    }
}

// @ 0x00b71a30
void __fastcall FUN_00b71a30(MotiveObjectTree* self)
{
    MotiveMap* map = &self->m_map;
    map->deleteTree((TreeNode*)map->m_root);
    map->m_begin = &map->m_end;
    map->m_end = &map->m_end;
    map->m_root = 0;
    map->m_flag10 = 0;
    map->m_size = 0;
}

// @ 0x00b71a60
void cOwner::ReadFeedback(IStream* pStream)
{
    typedef eastl::map<uint32_t, void*> FeedbackMap;
    FeedbackMap* feedback = reinterpret_cast<FeedbackMap*>(&mFeedback);
    ((FeedbackTree*)feedback)->Purge((FeedbackNode*)feedback->mAnchor.mpNodeParent);
    eastl::rbtree_node_base* anchor = &feedback->mAnchor;
    feedback->mAnchor.mpNodeLeft = anchor;
    feedback->mAnchor.mpNodeParent = 0;
    feedback->mAnchor.mColor = 0;
    feedback->mnSize = 0;
    feedback->mAnchor.mpNodeRight = anchor;

    int version;
    cDevice* pDevice = (cDevice*)pStream->Slot8();
    void* pRaw = pDevice->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)pRaw, (int*)&version, 1, 0);

    SP::cVarListSerializer serializer(this, reinterpret_cast<SP::cDataSerializerGeneric*>(&gTuningSerializerList), 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pStream);
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
struct PieStringEntry;
PieStringEntry * UninitializedCopyPieEntries(PieStringEntry const *, PieStringEntry const *, PieStringEntry *);

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00b71af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00b71af0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00b71af0 {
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
};
struct il2c_vc3_s00b71af0 {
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
    virtual int s48();
};
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00e5c780_s00b71af0 { int FUN_00e5c780(unsigned int, unsigned int); };
struct NodeArg_s00b71af0 { int m0; __forceinline NodeArg_s00b71af0(int p0) { m0 = p0; } NodeArg_s00b71af0(const NodeArg_s00b71af0&); };
// @ 0x00b71af0
void cOwner::RemoveFeedback(IStream* pStream)
{
    int t1017, t1026, t1036;
    int t1008 = (int)((il2c_vc0_s00b71af0*)pStream)->s12();
    if (t1008 != 0) {
        t1017 = ((int)((il2c_vc1_s00b71af0*)t1008)->s3((int)((int)&FUN_01186577)));
    } else {
        t1017 = 0;
    }
    *(int*)&(pStream) = t1017;
    if (t1017 != 0) {
        ((il2c_vc2_s00b71af0*)t1017)->s47();
    }
    {
        int v_l4;
        t1026 = (int)this + 28;
        ((C_00e5c780_s00b71af0*)t1026)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&pStream);
        if (t1017 != 0) {
            ((il2c_vc3_s00b71af0*)t1017)->s48();
        }
        t1036 = v_l4;
    }
    if (t1036 != ((int)this + 32)) {
        int t1038 = *(int*)((char*)t1036 + 20);
        ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1038);
        typedef int (MotiveMap::*EraseFn)(void*, NodeArg_s00b71af0);
        (((MotiveMap*)t1026)->*reinterpret_cast<EraseFn>(&MotiveMap::erase))(&pStream, NodeArg_s00b71af0(t1036));
    }
}

#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/AutoRefCount.h"
#pragma pack(push, 8)
struct FeedbackMapValue {                 // pair<const AutoRefCount<cSpatialObject>, AutoRefCount<IUnknown32>>
    EA::AutoRefCount<SP::cSpatialObject> first;
    EA::AutoRefCount<EA::COM::IUnknown32> second;
    FeedbackMapValue(const EA::AutoRefCount<SP::cSpatialObject>& key, const EA::AutoRefCount<EA::COM::IUnknown32>& object) : first(key), second(object) {}
};
struct FeedbackMapNode : eastl::rbtree_node_base {
    FeedbackMapValue mValue;                              // +0x10
};
struct FeedbackMapIterator {
    FeedbackMapNode* mpNode;
    explicit FeedbackMapIterator(FeedbackMapNode* node) : mpNode(node) {}
    FeedbackMapIterator(const FeedbackMapIterator& other) : mpNode(other.mpNode) {}
    FeedbackMapValue* operator->() const { return &mpNode->mValue; }
};
struct FeedbackMapInsertResult {              // pair<iterator, bool>
    FeedbackMapIterator first;
    bool second;
    FeedbackMapInsertResult(const FeedbackMapIterator& position, bool inserted) : first(position), second(inserted) {}
};
struct FeedbackMapUniqueKeys {};              // eastl::true_type
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* node);       // 0x009215c0
extern "C" void RBTreeInsert_009216a0(rbtree_node_base* node, rbtree_node_base* parent, rbtree_node_base* anchor, int side);  // 0x009216a0
}
struct FeedbackMap {
    char mCompare;                                    // +0x00
    eastl::rbtree_node_base mAnchor;                  // +0x04
    uint32_t mnSize;                                  // +0x14
    static __forceinline bool Less(const FeedbackMapValue& a, const FeedbackMapValue& b) { return (uint32_t)a.first.mpObject < (uint32_t)b.first.mpObject; }
    __forceinline FeedbackMapIterator DoInsertValueImpl(eastl::rbtree_node_base* nodeParent, const FeedbackMapValue& value, bool forceToLeft)
    {
        int side = 1;
        if (forceToLeft || nodeParent == &mAnchor || Less(value, static_cast<FeedbackMapNode*>(nodeParent)->mValue))
            side = 0;
        FeedbackMapNode* const node = static_cast<FeedbackMapNode*>(((NodeFactory*)this)->newNode((RefPair*)&value));
        eastl::RBTreeInsert_009216a0(node, nodeParent, &mAnchor, side);
        ++mnSize;
        return FeedbackMapIterator(node);
    }
    // Stands for 0x00b717f0; written after eastl::rbtree::DoInsertValue, its bytes are not verified against retail.
    __declspec(noinline) FeedbackMapInsertResult DoInsertValue(const FeedbackMapValue& value, FeedbackMapUniqueKeys)
    {
        FeedbackMapNode* current = static_cast<FeedbackMapNode*>(mAnchor.mpNodeParent);
        eastl::rbtree_node_base* lowerBound = &mAnchor;
        bool valueLessThanNode = true;
        while (current) {
            valueLessThanNode = Less(value, current->mValue);
            lowerBound = current;
            current = static_cast<FeedbackMapNode*>(valueLessThanNode ? current->mpNodeLeft : current->mpNodeRight);
        }
        eastl::rbtree_node_base* const nodeParent = lowerBound;
        if (valueLessThanNode) {
            if (lowerBound == mAnchor.mpNodeLeft)
                return FeedbackMapInsertResult(DoInsertValueImpl(lowerBound, value, false), true);
            lowerBound = eastl::RBTreeDecrement(lowerBound);
        }
        if (Less(static_cast<FeedbackMapNode*>(lowerBound)->mValue, value))
            return FeedbackMapInsertResult(DoInsertValueImpl(nodeParent, value, false), true);
        return FeedbackMapInsertResult(FeedbackMapIterator(static_cast<FeedbackMapNode*>(lowerBound)), false);
    }
    FeedbackMapInsertResult insert(const FeedbackMapValue& value) { return DoInsertValue(value, FeedbackMapUniqueKeys()); }
    void clear()
    {
        ((MotiveMap*)this)->deleteTree((TreeNode*)mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
#pragma pack(pop)

// @ 0x00b71b90
void __cdecl Fn_00b71b90(SP::cIObjectDatabaseIStream* stream, FeedbackMap* map)
{
    map->clear();
    int count = 0;
    EA::IO::IStream* const countStream = (EA::IO::IStream*)stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(countStream, &count, 1, 0);
    for (uint32_t i = 0; i < count; i++) {
        EA::AutoRefCount<SP::cSpatialObject> key;
        EA::AutoRefCount<EA::COM::IUnknown32> object;
        stream->ReadSerializableObject((EA::COM::InterfaceId)0x1186577, (void**)key.AsPPTypeParam(), false);
        stream->IsGood();
        stream->ReadSerializableObject((EA::COM::InterfaceId)0x6ef0ec9, (void**)object.AsPPTypeParam(), false);
        stream->IsGood();
        const FeedbackMapInsertResult result = map->insert(FeedbackMapValue(key, object));
        if (!result.second)
            result.first->second = object;
    }
    stream->IsGood();
}

// @ 0x00b71dc0
cOwner::cOwner()
{
    _ReadWriteBarrier();
    eastl::nb* pAnchor = &mFeedback.mAnchor;
    pAnchor->mpNodeLeft   = 0;
    pAnchor->mpNodeParent = 0;
    pAnchor->mColor       = 0;
    mFeedback.mAnchor.mpNodeLeft = pAnchor;
    pAnchor->mpNodeRight  = pAnchor;
    mFeedback.mAnchor.mpNodeParent = 0;
    *(char*)&mFeedback.mAnchor.mColor = 0;
    mFeedback.mnSize      = 0;
}

// eastl::map<ObjectPtr, int> pair and hinted insert at 0x00b71900.
struct FeedbackPair {
    void* first;
    int   second;
    FeedbackPair(void* p) : first(p)
    {
        if (first)
            ((IStream*)first)->AddRefSlot();
        second = 0;
    }
    ~FeedbackPair()
    {
        if (first)
            ((IStream*)first)->ReleaseSlot();
    }
};
struct FeedbackInsertIt { FeedbackNode* mpNode; };
struct FeedbackMapOps {
    FeedbackNode* __thiscall DoInsertValue(FeedbackInsertIt position, const FeedbackPair& value, bool unique);  // 0x00b71900
};

// @ 0x00b71e40
FeedbackNode* __cdecl Fn_00b71e40(FeedbackTree* pTree, uint32_t* pKey)
{
    FeedbackNode* pCurrent = (FeedbackNode*)pTree->mAnchor.mpNodeParent;
    FeedbackNode* pRangeEnd = (FeedbackNode*)&pTree->mAnchor;
    while (pCurrent) {
        if (!(pCurrent->mKey < *(uint32_t*)pKey)) {
            pRangeEnd = pCurrent;
            pCurrent = (FeedbackNode*)pCurrent->mBase.mpNodeLeft;
        } else {
            pCurrent = (FeedbackNode*)pCurrent->mBase.mpNodeRight;
        }
    }
    FeedbackInsertIt it;
    it.mpNode = pRangeEnd;
    if (it.mpNode == (FeedbackNode*)&pTree->mAnchor || *(uint32_t*)pKey < it.mpNode->mKey)
        it.mpNode = ((FeedbackMapOps*)pTree)->DoInsertValue(it, FeedbackPair(*(void**)pKey), false);
    return (FeedbackNode*)&it.mpNode->mpEvent;
}

extern const float C_13f9428;
struct GameTimeSource {
    unsigned __int64 GetTime_00b316c0();
};
struct TimeStepObject {
};

typedef SP::cGameNounManager::tGameDataVector TimeStepVector;
void __cdecl AppendObject_00b71d40(TimeStepVector*, SP::cGameData*);
bool __cdecl FilterObject_00b1e500(SP::cGameData*, unsigned int);

// @ 0x00b71ee0
void __stdcall Fn_00b71ee0(unsigned nMilliseconds, unsigned /*unused*/)
{
    volatile float fSeconds = (float)nMilliseconds * C_13f9428;
    double dElapsed = (double)SP::GameTimeManager()->GetTimeAtStartOfFrame() * C_13f9428;
    SP::cGameNounManager* manager = SP::NounManager();
    SP::cGameNounManager::tGameDataVector* pVec =
        manager->GetGameDataVector((TimeStepVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(TimeStepVector*))Fn_00d3d420,
                                   AppendObject_00b71d40, FilterObject_00b1e500, 0x6ef0f11);
    SP::cGameData*** objects = (SP::cGameData***)&pVec->mObjects;
    SP::cGameData** it = objects[0];
    SP::cGameData** end = objects[1];
    for (; it != end; ++it) {
        TimeStepObject* current = (TimeStepObject*)*it;
        ((cBehaviourOwner*)current)->Update(fSeconds, dElapsed);
    }
}

extern "C" void __fastcall FUN_00c69760(char* self, int edx_unused, int a4, int a8);   // SPGonzago/_at_00c60000.cpp
extern "C" char g_017f243b[];
// @ 0x00b71fb0
cFeedbackEvent* __fastcall Fn_00b71fb0(char* self, int /*edx unused*/, cFeedbackEvent* pSource, uint32_t arg)
{
    void* pNoun = SP::NounManager()->CreateNoun((EA::COM::ClassId)0x6ef0f11);
    cFeedbackEvent* pEvent = pNoun ? (cFeedbackEvent*)((IStream*)pNoun)->Cast(0x6ef0ec9) : 0;

    void* pParam = pSource ? ((IStream*)pSource)->Slot46((uint32_t)g_017f243b) : 0;
    typedef void (__thiscall* SetParamFn)(void*, void*, uint32_t);
    ((SetParamFn)&FUN_00c69760)(pEvent, pParam, arg);

    void* pSlot = (void*)((char*)pEvent + 0x34);
    ((IStream*)pSlot)->Slot14(((IStream*)pSource)->Slot11());  // set object id (slot 0x38)

    cFeedbackEvent* pKey = pSource;
    ((IStream*)pSource)->AddRefSlot();                         // vtable+0xbc
    // thiscall on the tree at +0x1c; the result is the address of the mapped event pointer
    typedef cFeedbackEvent** (__thiscall* SlotFn)(void*, cFeedbackEvent**);
    cFeedbackEvent** ppSlot = ((SlotFn)&Fn_00b71e40)(self + 28, &pKey);
    cFeedbackEvent* pOld = *ppSlot;
    if (pEvent != pOld) {
        ((IStream*)pEvent)->Slot0();
        *ppSlot = pEvent;
        if (pOld) ((IStream*)pOld)->Slot1();
    }
    ((IStream*)pSource)->ReleaseSlot();                         // vtable+0xc0
    return pEvent;
}

// @ 0x00b72080
void cObjectPool::Init(int nStride, int nCapacity)
{
    mpData     = (char*)operator new(nStride * nCapacity, kPoolName, 0, 0, 0, 0);
    mCapacity  = nCapacity;
    mStride    = nStride;
    mUsed      = 0;
    mHighWater = 0;
    mNextHandle = (uint32_t)gPoolCounter << 8;
    ++gPoolCounter;
    mFreeHead  = -1;
}

// @ 0x00b720e0
void cObjectPool::Destroy()
{
    if (mpData && mpData != (char*)0xbaad) {
        operator delete(mpData);
        mpData = (char*)0xbaad;
    }
}

// @ 0x00b72110
void cObjectPool::Reset()
{
    mUsed = 0;
    mHighWater = 0;
    mFreeHead = -1;
}

// @ 0x00b72120
__declspec(noinline) void __fastcall cObjectPool::Advance(int* pIndex, cObjectPool* pPool)
{
    if (*pIndex != -1) {
        if (*pIndex < pPool->mHighWater) {
            do {
                uint32_t* pSlot = (uint32_t*)&pPool->mpData[pPool->mStride * *pIndex];
                if ((int)(*pSlot & 0xffff) == *pIndex)
                    return;
                *pIndex = *pIndex + 1;
            } while (*pIndex < pPool->mHighWater);
        }
        *pIndex = -1;
    }
}

// @ 0x00b72160
uint32_t cObjectPool::Alloc()
{    int high = mHighWater;
    uint32_t index;
    uint32_t* pSlot;
    if (mUsed == high) {
        if (mUsed == mCapacity)
            return 0;
        index = (uint32_t)mUsed;
        pSlot = (uint32_t*)&mpData[(size_t)mStride * (size_t)index];
        mHighWater = high + 1;
    } else {
        index = (uint32_t)mFreeHead;
        pSlot = (uint32_t*)&mpData[(size_t)mStride * (size_t)index];
        mFreeHead = (int)*pSlot;
    }
    ++mUsed;
    ++mNextHandle;
    uint32_t handle = (mNextHandle << 16) | index;
    memset(pSlot, 0, (size_t)mStride);
    *pSlot = handle;
    return handle;}

// @ 0x00b721d0
void* cObjectPool::Get(uint32_t handle)
{
    if (handle == 0)
        return 0;
    if ((int)(handle & 0xffff) > mHighWater)
        return 0;
    uint32_t* pSlot = (uint32_t*)&mpData[mStride * (handle & 0xffff)];
    return (*pSlot != handle) ? 0 : pSlot;
}

// @ 0x00b72210
void* cObjectPool::At(uint32_t index)
{
    return &mpData[mStride * (index & 0xffff)];
}

// @ 0x00b72230
void* cObjectPool::Next(int* pIndex)
{
    Advance(pIndex, this);
    uint32_t i = (uint32_t)*pIndex;
    if (i == (uint32_t)-1)
        return 0;
    void* pResult = &mpData[mStride * i];
    *pIndex = (int)(i + 1);
    return pResult;
}

// @ 0x00b72260
void cObjectPool::Free(uint32_t handle)
{
    uint32_t* pSlot = (uint32_t*)&mpData[mStride * (handle & 0xffff)];
    *pSlot = (uint32_t)mFreeHead;
    --mUsed;
    mFreeHead = (int)(handle & 0xffff);
}

// @ 0x00b72290
bool __cdecl Fn_00b72290(const float* pA, const float* pB)
{
    return (pA[0] * pA[0] + pA[1] * pA[1] + pA[2] * pA[2]) <
           (pB[0] * pB[0] + pB[1] * pB[1] + pB[2] * pB[2]);
}

// @ 0x00b72370
void cMessageListener::Register(void)
{
    cMessagingServer* pServer = (cMessagingServer*)EA::Messaging::GetServer();
    void* pOwner = (char*)this - 4;
    mpServer = pServer;
    mpOwner  = pOwner;
    mpIds    = gMessageIds;
    mCount   = 8;
    mState   = 0;
    if (pServer && pOwner) {
        unsigned uOffset = 0;
        do {
            pServer->Slot9((unsigned)pOwner, *(unsigned*)((char*)gMessageIds + uOffset));
            uOffset += 4;
        } while (uOffset < 0x20);
    }
}

// @ 0x00b72410
uint64_t __stdcall Fn_00b72410(uint32_t a, uint32_t b)
{
    return ((uint64_t)a << 32) | b;
}

// @ 0x00b72430
char* __cdecl Fn_00b72430(char* first, char* last, char (*pPred)(char*, char*))
{
    if (first != last) {
        char* p = first + 0xc;
        if (p != last) {
            do {
                if (pPred(first, p))
                    return first;
                first = p;
                p += 0xc;
            } while (p != last);
        }
    }
    return last;
}

// @ 0x00b72520
void cXform::PreRotateXYZ(float a, float b, float c)
{
    this->PreRotateY(a);
    this->PreRotateX(b);
    ((::MatX*)this)->Rotate(c);
}

// @ 0x00b72560
bool __cdecl Fn_00b72560(const float* pA, const float* pB)
{
    return *pB > *pA;
}

// @ 0x00b72580
bool __cdecl Fn_00b72580(const float* pA, const float* pB)
{
    return pB[1] > pA[1];
}

// @ 0x00b725a0
bool __cdecl Fn_00b725a0(const float* pA, const float* pB)
{
    return fabsf(pA[0] - pB[0]) < 0.001f && fabsf(pA[1] - pB[1]) < 0.001f;
}

// @ 0x00b725e0
void cGridEntryOwner::SetActive(bool bActive)
{
    cHierGrid* pGrid = ((cHierGridHost*)SP::ObstacleManager())->mpGrid;
    if (!pGrid)
        return;
    if (bActive) {
        if (mHandle >= 0 || pGrid->mpBegin == pGrid->mpEnd)
            return;
        unsigned owner = (unsigned)this;
        unsigned key   = (unsigned)mKey;
        float    radius = mField48;
        mHandle = (int)pGrid->CreateEntry(radius, key, owner);
    } else {
        if (mHandle < 0)
            return;
        if (pGrid->mpBegin != pGrid->mpEnd)
            pGrid->Remove((unsigned)mHandle);
        mHandle = -1;
    }
}

// @ 0x00b72640
void cModeTuning::UpdateFromGameMode(void* pArg)
{
    cPropertyList* pList = ((GameModeMgr*)SP::GameModeManager())->Fn1(pArg, 1);
    if (!pList)
        return;
    pList->AddRef();

    mField5480 = gDefaultAlphaObjectRadiusMultiplier;
    mField5484 = gDefaultOcclusionMinAlpha;
    mField5488 = gDefaultOcclusionAlphaConvergenceSpeed;
    mField548c = gVec_016880d4;
    mField5498 = gDefaultHeightPercentToCanopyAlpha;
    mField549c = gDefaultCanopyAlphaMultiplier;
    mField54a0 = gDefaultMaxDistToCanopyAlpha;
    mField54a4 = gDefaultCameraAlphaRadius;

    EA::Variant const* pProp;
    if (pList->GetProperty(0x4d04a47, &pProp) && pProp->mTypeId == 0xd)
        mField5480 = *pProp->GetFloat();
    if (pList->GetProperty(0x27b6c6e, &pProp) && pProp->mTypeId == 0xd)
        mField5484 = *pProp->GetFloat();
    if (pList->GetProperty(0x27b6d2a, &pProp) && pProp->mTypeId == 0xd)
        mField5488 = *pProp->GetFloat();

    SP::GetPropertyAsVector3(pList, 0x27b6d44, &mField548c);

    if (pList->GetProperty(0x55c1350, &pProp) && pProp->mTypeId == 0xd)
        mField5498 = *pProp->GetFloat();
    if (pList->GetProperty(0x55c1357, &pProp) && pProp->mTypeId == 0xd)
        mField549c = *pProp->GetFloat();
    if (pList->GetProperty(0x56bf073, &pProp) && pProp->mTypeId == 0xd)
        mField54a0 = *pProp->GetFloat();
    if (pList->GetProperty(0x5b59e03, &pProp) && pProp->mTypeId == 0xd)
        mField54a4 = *pProp->GetFloat();

    pList->Release();
}

// @ 0x00b72870
void cFlagObject::SetFlag2()
{
    mFlags |= 2;
}

// @ 0x00b72880
void cFlagObject::ClearFlag2()
{
    mFlags &= ~2u;
}

// @ 0x00b72890
bool __cdecl Fn_00b72890(const float* pA0, float fA1, const float* pDirA, const float* pB0, const float* pDirB, float fThickness, float fMaxDist, char bClamp, float* pOut)
{
    float a0[3];
    float a1[3];
    if (!ClosestPointsOnSegments(pA0, pDirA, pB0, pDirB, fThickness, fMaxDist, a0, a1))
        return false;

    *pOut = 0.0f;
    if (a0[0] > fA1)
        return false;
    if (bClamp) {
        float dot = pDirA[0] * (pB0[0] - pA0[0]) + pDirA[1] * (pB0[1] - pA0[1]) +
                    pDirA[2] * (pB0[2] - pA0[2]);
        if (dot > fA1)
            return false;
    }

    float ax = pA0[0] + pDirA[0] * a0[0];
    float ay = pA0[1] + pDirA[1] * a0[0];
    float az = pA0[2] + pDirA[2] * a0[0];

    float dx = ax - pB0[0];
    float dy = ay - pB0[1];
    float dz = az - pB0[2];
    float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + g_13ec4b8);

    float ux = dx * inv, uy = dy * inv, uz = dz * inv;
    float proj = pDirB[0] * ux + pDirB[1] * uy + pDirB[2] * uz;
    float px = ux - pDirB[0] * proj;
    float py = uy - pDirB[1] * proj;
    float pz = uz - pDirB[2] * proj;

    float s = pDirA[0] * px + pDirA[1] * py + pDirA[2] * pz;
    px -= pDirA[0] * s;
    py -= pDirA[1] * s;
    pz -= pDirA[2] * s;

    float len = sqrtf(px * px + py * py + pz * pz);
    float t = (len - fThickness * 0.5f) / (fThickness - fThickness * 0.5f);
    if (t < 0.0f)
        t = 0.0f;
    if (t > 1.0f)
        t = 1.0f;
    *pOut = 1.0f - t;
    return true;
}

static __forceinline float Length(const float* v)
{
    return (float)sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
static __forceinline rw::math::fpu::Vector3Value Divided(const cSPVector3& v, float divisor)
{
    return rw::math::fpu::Vector3Value(v.x / divisor, v.y / divisor, v.z / divisor);
}

// @ 0x00b72b60
bool Sim::FUN_00b72b60(ObstaclePoint* a, ObstaclePoint* b, float c, Op* obj, char flag, float* outDist, bool* outFlag)
{
    const cSPVector3& pos = *(const cSPVector3*)&obj->x;
    const cSPVector3& query = *(const cSPVector3*)b;
    const float len = Length(&obj->x) + 1e-8f;
    const cSPVector3 nrm(Divided(pos, len));           // normalized obstacle position
    const float bl = Length(&query.x);
    const cSPVector3 dir(Divided(query, bl + 1e-8f));  // normalized query direction
    const float al = sqrtf(a->x * a->x + a->y * a->y + a->z * a->z);

    bool  near;                              // the obstacle reaches the query ray
    float pad;
    if (obj->mType == 0 && al >= obj->mRadius * g_fb4 + len) {
        pad = g_fbc;
        near = true;
    } else {
        pad = g_fc0;
        near = false;
    }

    float scale;
    if (obj->mType < 3) {
        if (near)
            scale = g_fb8;
        else
            scale = mScale[obj->mType];
    } else {
        scale = 0.0f;
    }

    const float dist = ((((obj->mDistMax - obj->mDistMin) * scale) + obj->mDistMin) + pad) + c;
    // the obstacle position doubles as the segment point handed to the test
    if (Fn_00b72890((const float*)a, bl, (const float*)&dir, (const float*)&pos, (const float*)&nrm, dist,
                    obj->GetRadius() + pad, !near && flag, outDist)) {
        *outFlag = al >= m5498 * obj->mRadius + len;
        return true;
    }
    *outDist = 0.0f;
    return false;
}

// @ 0x00b72d80
HIt* HIt::advance(HIt* out, int)
{
    HashNode* node = mpNode;
    out->mpNode = node;
    HashNode* next = node->mpNext;
    out->mpBucket = mpBucket;
    mpNode = next;
    while (!mpNode) {
        ++mpBucket;
        mpNode = *mpBucket;
    }
    return out;
}

// @ 0x00b72dc0
K12* FUN_00b72dc0(K12* first, K12* last, Pred12 pred)
{
    K12* r = (K12*)Fn_00b72430((char*)first, (char*)last, (char (*)(char*, char*))pred);
    if (r != last) {
        K12* result = r;
        while (++r != last) {
            if (!pred(result, r)) {
                ++result;
                *result = *r;
            }
        }
        return ++result;
    }
    return last;
}

// @ 0x00b72f10
__declspec(noinline) LNode* Hashtable3::FindNode(LNode* p, const uint* key, uint)
{
    if (p) {
        do {
            if (key[0] == p->k0 && key[1] == p->k1 && key[2] == p->k2) return p;
            p = p->mpNext;
        } while (p);
    }
    return 0;
}

// @ 0x00b73010
Node1c* __stdcall FUN_00b73010(const Key24* src)
{
    Node1c* n = (Node1c*)operator new[](0x1c, "Simulator", 0, 0, "allocator.h", 0xd1);
    if (n)
        n->key = *src;
    n->f18 = 0;
    return n;
}

// @ 0x00b73200
struct K12f { float a, b, c; };
void FUN_00b73200(K12* first, K12* last, Pred12 pred)
{
    if (first == last)
        return;
    K12* iSorted = first + 1;
    if (iSorted == last)
        return;
    do {
        K12f temp;
        temp.a = ((K12f*)iSorted)->a;
        temp.b = ((K12f*)iSorted)->b;
        temp.c = ((K12f*)iSorted)->c;
        K12* iNext = iSorted;
        if (iSorted != first) {
            K12* p = iSorted;
            do {
                if (!pred((const K12*)&temp, iNext - 1))
                    break;
                K12* prev = iNext - 1;
                *iNext = *prev;
                --iNext;
            } while (iNext != first);
        }
        *(K12*)iNext = *(K12*)&temp;
        ++iSorted;
    } while (iSorted != last);
}

void FUN_00b732a0(K12* first, K12* last, Pred12 pred); // 0x00b732a0, the old view for the callers
// a Vector3 with a memberwise copy ctor (the value copy is movss) and the implicit dword assignment
struct V3_b732a0 {
    float x, y, z;
    V3_b732a0(const V3_b732a0& v) : x(v.x), y(v.y), z(v.z) {}
};
// @ 0x00b732a0
void FUN_00b732a0(V3_b732a0* first, V3_b732a0* last, bool (*compare)(const V3_b732a0*, const V3_b732a0*))
{
    // eastl::insertion_sort_simple (unguarded)
    for (V3_b732a0* current = first; current != last; ++current) {
        V3_b732a0* end = current;
        V3_b732a0* prev = current;
        const V3_b732a0 temp(*current);
        for (--prev; compare(&temp, prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x00b73350
void FUN_00b73350(Op** first, Op** last, float x, float y, float z)
{
    if (first == last)
        return;
    Op** iSorted = first + 1;
    if (iSorted == last)
        return;
    do {
        Op* value = *iSorted;
        Op** iNext = iSorted;
        if (iSorted != first) {
            float dx = x - value->x;
            float dx2 = dx * dx;
            float dy = y - value->y;
            float dy2 = dy * dy;
            float dz = z - value->z;
            float dv = dy2 + dx2 + dz * dz;
            do {
                Op* prev = *(iNext - 1);
                float ex = x - prev->x;
                float ey = y - prev->y;
                float ez = z - prev->z;
                float ep = ez * ez + ey * ey + ex * ex;
                if (!(ep > dv))
                    break;
                *iNext = prev;
                --iNext;
            } while (iNext != first);
        }
        *iNext = value;
        ++iSorted;
    } while (iSorted != last);
}

// Declarations the functions below use (from s00b72b60.cpp).
namespace port_00b73420 {
struct Vec3 { float x, y, z; };
}

namespace port_00b73420 {
struct PositionedObject {
    char pad00[0x38];
    Vec3 mPosition;             // +0x38
};
}

namespace port_00b73420 {
// orders objects by their squared distance from a reference point held by value
struct NearerTo {
    Vec3 mPoint;
    bool operator()(const PositionedObject* a, const PositionedObject* b) const
    {
        const Vec3& pa = a->mPosition;
        const Vec3& pb = b->mPosition;
        const float ax = mPoint.x - pa.x, ay = mPoint.y - pa.y, az = mPoint.z - pa.z;
        const float bx = mPoint.x - pb.x, by = mPoint.y - pb.y, bz = mPoint.z - pb.z;
        return az * az + (ax * ax + ay * ay) < bx * bx + by * by + bz * bz;
    }
};
}

namespace port_00b73420 {
// @ 0x00b73420
void InsertionSortSimple(PositionedObject** first, PositionedObject** last, NearerTo compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (PositionedObject** current = first; current != last; ++current) {
        PositionedObject** end = current;
        PositionedObject** prev = current;
        PositionedObject* const temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}
}

#include <eastl/sort.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/VectorOperators.h"
namespace med00b734e0 {
typedef rw::math::fpu::Vector3Template<float, 0> V3;
struct Pt : public V3 {
    Pt() {}
    Pt(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Pt(const V3& o) { x = o.x; y = o.y; z = o.z; }
    Pt(const Pt& o) { x = o.x; y = o.y; z = o.z; }
};
struct Obj { char pad00[0x38]; Pt mPosition; };
static inline float LenSq(const Pt& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline rw::math::fpu::Vector3Value Sub(const V3& a, const V3& b)
{
    rw::math::fpu::Vector3Value r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
struct Nearest {
    Pt mReference;
    bool operator()(const Obj* pFirst, const Obj* pSecond) const
    {
        return LenSq(Sub(mReference, pFirst->mPosition)) < LenSq(Sub(mReference, pSecond->mPosition));
    }
};
}

// @ 0x00b734e0
template med00b734e0::Obj* const& eastl::median<med00b734e0::Obj*, med00b734e0::Nearest>(med00b734e0::Obj* const&, med00b734e0::Obj* const&, med00b734e0::Obj* const&, med00b734e0::Nearest);

// @ 0x00b73780
E18* FUN_00b73780(E18* first, E18* last, E18* dst)
{
    for (; first != last; ++first, ++dst)
        if (dst)
            *dst = *first;
    return dst;
}

// @ 0x00b737d0
void FUN_00b737d0(T0c* first, int top, int len, int pos, T0c value, Cmp0c cmp)
{
    int child = pos * 2 + 2;
    while (child < len) {
        if (cmp(&first[child], &first[child - 1]))
            --child;
        first[pos] = first[child];
        pos = child;
        child = pos * 2 + 2;
    }
    if (child == len) {
        first[pos] = first[child - 1];
        pos = child - 1;
    }
    ((void (__cdecl*)(T0c*, int, int, T0c, Cmp0c))FUN_00ba6800)(first, top, pos, value, cmp);
}

struct E10Iter_s00b73890 { E10* p; };
struct E10Result_s00b73890 { E10* p; E10Result_s00b73890(E10* q) : p(q) {} };
// @ 0x00b73890
E10Result_s00b73890 __cdecl FUN_00b73890(E10Iter_s00b73890 first, E10Iter_s00b73890 last, E10* dst)
{
    E10Result_s00b73890 result(dst);
    if (first.p != last.p) {
        do {
            if (result.p) {
                const E10* src = first.p;
                *result.p = *src;
            }
            ++first.p;
            ++result.p;
        } while (first.p != last.p);
    }
    return result;
}

// @ 0x00b738e0
void FUN_00b738e0(E10* dst, uint n, const E10* src)
{
    E10* cur = dst;
    for (; n > 0; --n, ++cur)
        if (cur)
            *cur = *src;
}

// @ 0x00b73920
void FUN_00b73920(Op** first, int top, int pos, Op* value, float x, float y, float z)
{
    int parent = (pos - 1) >> 1;
    if (pos > top) {
        float dx = x - value->x, dy = y - value->y, dz = z - value->z;
        float dv = (dz * dz + dy * dy) + dx * dx;
        for (; pos > top; parent = (pos - 1) >> 1) {
            Op* pv = first[parent];
            float ex = x - pv->x, ey = y - pv->y, ez = z - pv->z;
            if (!(dv > (ey * ey + ex * ex) + ez * ez))
                break;
            first[pos] = pv;
            pos = parent;
        }
    }
    first[pos] = value;
}

// @ 0x00b739f0
E10* FUN_00b739f0(E10* first, E10* last, E10* dst)
{
    for (; first != last; ++first, ++dst)
        if (dst)
            *dst = *first;
    return dst;
}

extern "C" char g_01465024[];                 // vtable-ish pointer at 0x01465024
extern "C" char g_01465038[];                 // vtable-ish pointer at 0x01465038
struct cObstacleBase_s00b73a30 { void FUN_00b18660(); };  // 0x00b18660
template<class HsT> __forceinline HsT& hs_bind_s00b73a30(HsT& x) { HsT& r = x; return r; }
// @ 0x00b73a30
extern "C" int __fastcall FUN_00b73a30(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    t1002 = (int)((int)(self));
    ((cObstacleBase_s00b73a30*)((int)(self)))->FUN_00b18660();
    *(int*)((char*)(hs_bind_s00b73a30(t1002))) = (int)((int)g_01465038);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01465024);
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002) + 52) = (int)(t1006);
    t1007 = (float)((float)(*(float*)&g_px));
    *(float*)((char*)(t1002) + 56) = (float)(t1007);
    t1008 = (float)((float)(*(float*)&g_py));
    *(float*)((char*)(t1002) + 60) = (float)(t1008);
    t1009 = (float)((float)(*(float*)&g_pz));
    *(float*)((char*)(t1002) + 64) = (float)(t1009);
    t1010 = (float)((float)0);
    *(float*)((char*)(t1002) + 68) = (float)(t1010);
    *(float*)((char*)(t1002) + 72) = (float)(t1010);
    *(float*)((char*)(t1002) + 76) = (float)(t1010);
    t1011 = (float)((float)(*(float*)&g_one));
    t1012 = (int)(0 | (int)(-1));
    *(int*)((char*)(t1002) + 80) = (int)(t1012);
    *(int*)((char*)(t1002) + 84) = (int)(t1006);
    *(int*)((char*)(t1002) + 88) = (int)(t1006);
    *(int*)((char*)(t1002) + 96) = (int)(t1006);
    *(int*)((char*)(t1002) + 108) = (int)(t1006);
    *(int*)((char*)(t1002) + 92) = (int)(t1012);
    *(int*)((char*)(t1002) + 100) = (int)(t1012);
    *(float*)((char*)(t1002) + 104) = (float)(t1011);
    *(int*)((char*)(t1002) + 112) = (int)(t1006);
    *(int*)((char*)(t1002) + 116) = (int)(t1006);
    *(int*)((char*)(t1002) + 120) = (int)(t1006);
    t1013 = (int)((int)(*(int*)&g_DefaultPos.x));
    *(int*)((char*)(t1002) + 124) = (int)(t1013);
    t1014 = (int)((int)(*(int*)&g_DefaultPos.y));
    *(int*)((char*)(t1002) + 128) = (int)(t1014);
    t1015 = (int)((int)(*(int*)&g_DefaultPos.z));
    *(int*)((char*)(t1002) + 136) = (int)(t1006);
    *(int*)((char*)(t1002) + 132) = (int)(t1015);
    t1016 = (int)(t1002);
    return (int)(t1016);
}

// 0x00b73a30: not byte-exact; the byte-exact version is the lifted one above
cObstacle::cObstacle()
: cGameData() {
    m34 = 0;
    m38 = g_px; m3c = g_py; m40 = g_pz;
    m44 = 0.0f; m48 = 0.0f; m4c = 0.0f;
    m50 = -1;
    m54 = 0;
    m58 = 0;
    m60 = 0;
    m6c = 0;
    m5c = -1;
    m64 = -1;
    m68 = g_one;
    m70 = 0;
    m74 = 0;
    m78 = 0;
    m7c = *(int*)&g_DefaultPos.x; m80 = *(int*)&g_DefaultPos.y; m84 = *(int*)&g_DefaultPos.z;
    m88 = 0;
}

// @ 0x00b73b30
cObstacle::~cObstacle()
{
    ReleaseRc(m78);
    ReleaseRc(m70);
    if (m54)
        ((IV*)m54)->vs14();
}

struct il2c_vc0_s00b73bc0 {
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
struct il2c_vc1_s00b73bc0 {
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
struct il2c_vc2_s00b73bc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
};
extern "C" unsigned char g_0156b3b0[];
extern "C" unsigned char g_01687ad4[];
extern "C" unsigned char g_01687ad8[];
extern "C" unsigned char g_01687adc[];
extern "C" unsigned char g_01687af0[];
extern "C" unsigned char g_01687af4[];
extern "C" unsigned char g_01687af8[];
// @ 0x00b73bc0
void cObstacle::Reset0()
{
    int t1003;
    int t1014;
    int t1016, t1017;
    unsigned char t1023;
    int t1029, t1030;
    unsigned char t1036;
    int t1045, t1046;
    t1003 = 0;
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)t1003);
    m60 = (int)(*(int*)g_0156b3b0);
    *(int*)g_0156b3b0 = (int)((int)(*(int*)g_0156b3b0) + 1);
    *(int*)&m38 = (int)(*(int*)g_01687ad4);
    *(int*)&m3c = (int)(*(int*)g_01687ad8);
    t1014 = (int)(*(int*)g_01687adc);
    *(float*)&m44 = (float)(float)0;
    *(float*)&m48 = (float)(float)0;
    *(float*)&m4c = (float)(float)0;
    *(int*)&m40 = t1014;
    *(float*)&m68 = (float)(float)(1.0f);
    m6c = t1003;
    m74 = t1003;
    int* lq1 = (int*)((char*)this + 112);
    t1016 = *lq1;
    if (t1016 != t1003) {
        *(int*)&m70 = t1003;
        t1017 = *(int*)((char*)t1016 + 64);
        if (t1017 > 1) {
            *(int*)((char*)t1016 + 64) = (t1017 - 1);
        } else {
            t1023 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1016 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc0_s00b73bc0*)*(int*)t1016)->s92(t1016, (unsigned char)t1023);
        }
    }
    t1029 = *(int*)&m78;
    if (t1029 != t1003) {
        *(int*)&m78 = t1003;
        t1030 = *(int*)((char*)t1029 + 64);
        if (t1030 > 1) {
            *(int*)((char*)t1029 + 64) = (t1030 - 1);
        } else {
            t1036 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1029 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc1_s00b73bc0*)*(int*)t1029)->s92(t1029, (unsigned char)t1036);
        }
    }
    m7c = (int)(*(int*)g_01687af0);
    m80 = (int)(*(int*)g_01687af4);
    t1045 = (-1);
    m84 = (int)(*(int*)g_01687af8);
    m50 = t1045;
    m5c = t1045;
    m58 = t1003;
    int* lq2 = (int*)((char*)this + 84);
    t1046 = *lq2;
    if (t1046 != t1003) {
        *(int*)&m54 = t1003;
        ((il2c_vc2_s00b73bc0*)t1046)->s14();
    }
    m88 = t1003;
    m64 = t1045;
    return;
}

// The obstacle's position as one value (copied as three words), and the shared object its two references count.
struct ObstaclePos_00b73cd0 { float x, y, z; };
struct ObstacleVel_00b73cd0 {
    float x, y, z;
    ObstacleVel_00b73cd0(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct SharedObj_00b73cd0 {
    void* mpOwner;     // +0x00 (polymorphic)
    u32   mFlags;      // +0x04
    u32   pad[0x40 / 4 - 2];
    int   mRefCount;   // +0x40
};
static __forceinline void ReleaseShared_00b73cd0(SharedObj_00b73cd0*& slot)
{
    SharedObj_00b73cd0* old = slot;
    if (old) {
        slot = 0;
        if (old->mRefCount > 1) {
            --old->mRefCount;
        } else {
            ((void(__thiscall*)(void*, void*, bool))(*(void***)(old->mpOwner))[0x170 / 4])(old->mpOwner, old, (old->mFlags >> 31) & 1);
        }
    }
}
static __forceinline void ReleaseObject_00b73cd0(IV*& slot)
{
    IV* old = slot;
    if (old) {
        slot = 0;
        old->vs14();
    }
}
// @ 0x00b73cd0
void cObstacle::Reset1()
{
    if (m2c) { IV* t = (IV*)m2c; m2c = 0; t->vs1(); }
    m60 = 0;
    *(ObstaclePos_00b73cd0*)&m38 = *(const ObstaclePos_00b73cd0*)&g_px;
    m44 = 0.0f; m48 = 0.0f; m4c = 0.0f;
    m68 = 1.0f;
    m6c = 0;
    m74 = 0;
    ReleaseShared_00b73cd0((SharedObj_00b73cd0*&)m70);
    ReleaseShared_00b73cd0((SharedObj_00b73cd0*&)m78);
    m7c = *(int*)&g_DefaultPos.x; m80 = *(int*)&g_DefaultPos.y; m84 = *(int*)&g_DefaultPos.z;
    m50 = -1;
    m5c = -1;
    m58 = 0;
    ReleaseObject_00b73cd0((IV*&)m54);
    m88 = 0;
    m64 = -1;
}

// @ 0x00b73de0
void cObstacle::SetFlag(bool b)
{
    if (b)
        m34 |= 1;
    else
        m34 &= 0xfffffffe;
    if (m54) {
        float f = b ? 0.0f : g_one;
        ((cRc54*)m54)->SetValue(m5c, f);
        return;
    }
    typedef void (__thiscall* Notify)(void*, void*, unsigned);
    if (!m70) return;
    {
        if (!b) {
            ((Rc*)m70)->f4 |= 1;
            Rc* o = (Rc*)m70;
            ((Notify)o->vt->tbl->fn[0x16c / 4])((void*)o->vt, m70, 1);
        } else {
            ((Rc*)m70)->f4 &= ~1;
            Rc* o = (Rc*)m70;
            ((Notify)o->vt->tbl->fn[0x16c / 4])((void*)o->vt, m70, 0);
        }
    }
}

// @ 0x00b73e70
__declspec(noinline) void* __fastcall GetTransform(int self)
{
    switch (*(int*)(self + 0x88)) {
    case 0:
    case 1:
    case 2:
    case 3:
        if (*(int*)(self + 0x58) != 0)
            return (void*)(*(int*)(self + 0x5c) * 0x4c + *(int*)(self + 0x58));
        // fall through
    case 4:
        if (*(int*)(self + 0x70) != 0)
            return (void*)(*(int*)(self + 0x70) + 8);
        break;
    }
    if ((g_168814c & 1) == 0) {
        g_168814c |= 1;
        g_desc.f0 = 0;
        g_desc.f2 = 0;
        g_desc.f4 = gBoxOrigin.x;
        g_desc.f8 = gBoxOrigin.y;
        g_desc.fc = gBoxOrigin.z;
        g_desc.f10 = g_1485720;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&g_mtx)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&gBoxIdentityMatrix)));
    }
    return &g_desc;
}

// @ 0x00b73f30
void Simulator_cObstacle::FUN_00b73f30(float f, int arg)
{
    // both lookups are methods of the fruit manager; the file declares them without their arguments
    typedef void* (__thiscall *FindFruitFn)(void* self, int speciesKind, void* owner, int index);
    typedef void* (__thiscall *FindSpawnFn)(void* self, void* a, void* b, void* c);

    EffectRec* rec = (EffectRec*)this;
    rec->mAlpha = f;
    if (arg != 0) {
        if (*(int*)(arg + 0x10) != 0)
            (*(C_00c3e240**)(arg + 0x10))->SetZoomVelocity(gForceAmbience == 0 ? f : (f != 1.0f ? 0.0f : 1.0f));
    } else if (rec->mpInstance != 0 && gForceAmbience == 0) {
        rec->mpInstance->mAlpha = f;
        rec->mpInstance->mFlags |= 2;
    }
    if ((*(unsigned char*)&rec->mFlags & 1) == 0 && rec->mpModel != 0)
        ((EA::Swarm::cDistributeEffect*)rec->mpModel)->SetSampleAlpha(rec->mModelIndex, 1.0f);

    if (rec->mType == 3 || rec->mType == 4)
        return;

    S* species = (S*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(rec->mSub7c);
    int kind = species != 0 ? species->FUN_00b8f860() : 0;
    char* plant = (char*)((FindFruitFn)&FUN_00b03320)(SP::FruitManager(), kind, rec->mpOwner, rec->mModelIndex);
    if (plant == 0)
        return;

    char* node;
    ((RbTreeNoAlias*)((char*)SP::FruitManager() + 0x8080))->Find((void**)&node, (u32*)(plant + 0x1c8));
    if (node == (char*)SP::FruitManager() + 0x8084)   // the tree's end node
        return;
    char* entry = node + 0x18;
    char* fruit = (char*)((FindSpawnFn)&FUN_00b04c20_3)(SP::FruitManager(), *(void**)(plant + 0x4c),
                                                        *(void**)(plant + 0x50), *(void**)(plant + 0x54));
    unsigned int i = 0;
    unsigned int n = ((SimObj*)plant)->curEntryBits();
    for (; entry != 0 && fruit != 0 && i < n; i++) {
        if (*(int*)(entry + 0x14) != 0 && ((1ui64 << i) & *(unsigned __int64*)(fruit + 0x48)) != 0) {
            (*(EA::Swarm::cDistributeEffect**)(entry + 0x14))->SetSampleAlpha(
                (*(int**)(plant + 0x19c))[i],
                gForceAmbience == 0 ? rec->mAlpha : (rec->mAlpha != 1.0f ? 0.0f : 1.0f));
        }
    }
}

namespace SP { cTerrainSphere* ActiveTerrainSphere(); }   // 0x00f48aa0

inline cSPVector2 SP::cTerrainMapSet::GetHeightRange() { return *(const cSPVector2*)&mHeightRange; }

static __forceinline void MakeBoxEmpty(cSPBoundingBox& box)
{
    box.mMin = cSPVector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    box.mMax = cSPVector3(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
}

static __forceinline cSPVector3 BoxWidth(const cSPBoundingBox& box)
{
    return cSPVector3(box.mMax.x - box.mMin.x, box.mMax.y - box.mMin.y, box.mMax.z - box.mMin.z);
}

static __forceinline const float& LargerExtent(const float& a, const float& b) { return a > b ? a : b; }

// Rounds up and returns the index of the highest set bit: the grid level whose cells have that size.
static __forceinline int GridLevelForSize(float size)
{
    int cells = SseCeilToInt(size);
    int bits = 0;
    while (cells) {
        cells >>= 1;
        ++bits;
    }
    return bits - 1;
}

// Rebuilds the obstacle grid around the active planet, large enough for its highest terrain.
// @ 0x00b74130
void __fastcall FUN_00b74130(cObstacleManager* self)
{
    if (!SP::ActiveTerrainSphere() || !SP::ActiveTerrainSphere()->GetMapSet())
        return;
    SP::cTerrainMapSet* maps = SP::ActiveTerrainSphere()->GetMapSet();
    const cSPVector2& heightRange = maps->GetHeightRange();
    const float radius = maps->mMaxHeight * heightRange.y + maps->mRadius + 50.0f;

    cSPBoundingBox box;
    MakeBoxEmpty(box);
    box.mMin.x = gBoxOrigin.x - radius;
    box.mMin.y = gBoxOrigin.y - radius;
    box.mMin.z = gBoxOrigin.z - radius;
    box.mMax.x = gBoxOrigin.x + radius;
    box.mMax.y = gBoxOrigin.y + radius;
    box.mMax.z = gBoxOrigin.z + radius;

    const cSPVector3 width = BoxWidth(box);
    const float size = LargerExtent(width.z, LargerExtent(width.y, width.x));
    SP::cHierGrid* const grid = self->mpHierGrid;
    if (grid->mGrids.mpBegin != grid->mGrids.mpEnd)
        grid->Shutdown();
    if (!(box.mMin.x > box.mMax.x)) {
        const float diameter = size * 2.0f;
        const float largest = diameter * 9.999999f;
        const float smallest = diameter * 0.01f;
        const int smallestLevel = GridLevelForSize(smallest);
        const int largestLevel = GridLevelForSize(largest);
        int minLevel = 0;
        if (smallestLevel > 0)
            minLevel = smallestLevel;
        int maxLevel = 7;
        if (largestLevel < 7)
            maxLevel = largestLevel;
        if (maxLevel < minLevel)
            maxLevel = minLevel;
        self->mpHierGrid->Init(box.mMin, size, minLevel, maxLevel);
    }
}

struct il2c_vc0_s00b74370 {
    virtual void s0();
};
struct il2c_vc1_s00b74370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00b74370 {
    virtual void s0();
};
struct il2c_vc3_s00b74370 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00b74370
void* __fastcall FUN_00b74370(int self)
{
    int t1008;
    int t1006 = 0;
    do {
        if ((unsigned int)((*(int*)((char*)self + 16628) - *(int*)((char*)self + 16624)) >> 2) > 0) {
            int t1010 = *(int*)((char*)(((int)(*(volatile int*)((char*)self + 16628)))) - 4);
            if (t1010 != 0) {
                ((il2c_vc0_s00b74370*)t1010)->s0();
                t1006 = t1010;
            }
            *(int*)((char*)self + 16628) += (-4);
            int t1017 = *(volatile int*)((char*)self + 16628);
            int t1018 = *(int*)t1017;
            if (t1018 != 0) {
                ((il2c_vc1_s00b74370*)t1018)->s1();
            }
        } else {
            int t1029 = (int)((SP::cGameNounManager*)((int)SP::NounManager()))->CreateNoun((EA::COM::ClassId)65897843);
            if (t1029 == 0) {
                break;
            }
            ((il2c_vc2_s00b74370*)t1029)->s0();
            t1006 = t1029;
        }
        if (t1006 != 0) {
            ((il2c_vc3_s00b74370*)t1006)->s1();
        }
    } while (0);
    return (void*)t1006;
}

struct cModelGroupBits {                  // 64-bit set of model groups
    unsigned mWord[2];
    __forceinline void Clear() { mWord[0] = 0; mWord[1] = 0; }
    __forceinline void Set(unsigned n) { if (n < 64) mWord[n >> 5] |= 1u << (n & 0x1f); }
};
struct SpawnedEffectObj {                 // the model the model world creates
    char            mPad00[4];
    unsigned        mFlags;               // +0x04
    cSPTransform    mTransform;           // +0x08
    char            mPad40[4];
    cModelGroupBits mGroups;              // +0x44
    char            mPad4c[0x58 - 0x4c];
    float           mAlpha;               // +0x58
};
// @ 0x00b74400
// Makes the see-through model of an obstacle and hides the solid one; true if it was made.
unsigned char Mgr::SpawnEffectModel(int self)
{
    EffectRec* const rec = (EffectRec*)self;
    bool made = false;
    EA::AutoRefCount<SP::cIModelWorld> world((SP::cIModelWorld*)SP::GonzagoModelWorld());
    unsigned id = rec->mIdA;
    if (id == 0 || id == 0x2ebcd6a6)
        id = rec->mIdB;
    if (world) {
        if (id != 0 && id != 0x2ebcd6a6 && rec->mPad58 != 0 && rec->mType != 3 && rec->mType != 4 && rec->mpInstance == 0) {
            SpawnedEffectObj* const model = (SpawnedEffectObj*)world->CreateModel(id, gForceAmbience ? g_156b470 : g_156b424, 0);
            if (model) {
                float& alpha = model->mAlpha;
                alpha = rec->mAlpha;
                model->mFlags |= 2;
                model->mGroups.Clear();
                model->mGroups.Set(((SP::cIModelManager*)SP::ModelManager())->GetModelGroup(0x420b420, 0));
                const cSPTransform* const source = (const cSPTransform*)GetTransform(self);
                model->mTransform.SetTranslation(source->mTranslation);
                model->mTransform.SetRotation(source->mRotation);
                model->mTransform.SetScale(source->mScale);
                if (rec->mFlags & 4)
                    model->mTransform.SetScale(1.0f);
                *(RefPtr*)&rec->mpInstance = (Counted_s0047_8930*)model;
                unsigned& flags = rec->mFlags;
                flags |= 1;
                made = true;
                if (rec->mpModel) {
                    ((EA::Swarm::cDistributeEffect*)rec->mpModel)->SetSampleAlpha(rec->mModelIndex, 0.0f);
                } else if (Wrapper* const shown = rec->mpWrapper) {
                    shown->mFlags &= ~1u;
                    Wrapper* const solid = rec->mpWrapper;
                    ((Fn16c)solid->impl->vptr[0x16c / 4])(solid->impl, solid, 0);
                }
            }
        }
    }
    return made;
}

// @ 0x00b74590
void Mgr::FUN_00b74590(int self)
{
    EffectRec* rec = (EffectRec*)self;
    Wrapper* pw = rec->mpInstance;
    if (pw != 0) {
        PooledValue* in = pw->impl;
        ((Fn16c)in->vptr[0x16c / 4])(in, pw, 0);
        pw = rec->mpInstance;
        if (pw != 0) {
            rec->mpInstance = 0;
            if (pw->mRefCount > 1) {
                pw->mRefCount -= 1;
                return;
            }
            in = pw->impl;
            ((Fn170)in->vptr[0x170 / 4])(in, pw,
                (pw->mFlags >> 0x1f) != 0);
        }
    }
}

// @ 0x00b746a0
HtPair HashTable::Find(const unsigned __int64& key)
{
    const u32 n = (u32)key % mBucketCount;
    HtNode** const head = mpBucketArray + n;
    HtNode* pNode = DoFindNode(*head, key);
    if (pNode) {
        HtNode* p1 = pNode->next;
        for (; p1; p1 = p1->next) { if (!(key == *(const unsigned __int64*)&p1->lo)) break; }
        HtPos first(pNode, head);
        HtPos last(p1, head);
        if (!p1) last.increment_bucket();
        return HtPair(first, last);
    }
    return HtPair(HtPos(mpBucketArray + mBucketCount), HtPos(mpBucketArray + mBucketCount));
}

// @ 0x00b74740
int* Hashtable3::Find(int* out, unsigned int* key)
{
    struct It { int node; int* bucket; };
    unsigned int* __restrict rk = key;
    unsigned int h = rk[0] ^ rk[2];
    unsigned int bi = h % mBucketCount;
    int* bucket = mpBuckets + bi;
    void* node = FindNode((LNode*)*bucket, key, h);
    if (node != 0) {
        unsigned int* p = *(unsigned int**)((char*)node + 0xc70);
        while (p != 0 && rk[0] == p[0] && rk[1] == p[1] && rk[2] == p[2])
            p = *(unsigned int**)((char*)p + 0xc70);
        int* slot = bucket;
        if (p == 0) {
            slot = bucket + 1;
            while (*slot == 0) slot++;
            p = (unsigned int*)*slot;
        }
        out[0] = (int)node;
        out[1] = (int)bucket;
        out[2] = (int)p;
        ((volatile int*)out)[3] = (int)slot;
        return out;
    }
    It b; b.bucket = mpBuckets + mBucketCount; b.node = *b.bucket;
    It a; a.bucket = mpBuckets + mBucketCount; a.node = *a.bucket;
    out[0] = a.node;
    out[1] = (int)a.bucket;
    ((volatile int*)out)[2] = b.node;
    ((volatile int*)out)[3] = (int)b.bucket;
    return out;
}

// @ 0x00b749c0
void FUN_00b749c0(float* a, float* b, float x, float y, float z)
{
    while (a != b) {
        float dx = a[0] - x;
        float s = dx * dx;
        float dy = a[1] - y;
        s += dy * dy;
        float dz = a[2] - z;
        s += dz * dz;
        if (0.01f > s) break;
        a += 6;
    }
}

// @ 0x00b74a60
struct BucketIter {                       // iterator over the buckets of a chained hashtable
    int    mPad0;                         // +0x00
    int**  mpBucket;                      // +0x04
    int    mEndIndex;                     // +0x08
    unsigned mSize;                       // +0x0c
};
struct ChainNode {                        // a node of the table written below
    char       mKey[0xc];                 // +0x00
    char       mValue[0xc];               // +0x0c
    ChainNode* mpNext;                    // +0x18
};
void FUN_00b74a60(int* m, int* it)
{
    BucketIter* iter = (BucketIter*)it;
    IStream* const stream = (IStream*)m;
    const unsigned int size = iter->mSize;
    cDevice* __restrict writer = (cDevice*)stream->Slot8();
    unsigned int k3 = size;
    void* ser = writer->GetStream();
    WriteUint32_s00b7_3e70(ser, &k3, 1, 0);
    ChainNode** bucket = (ChainNode**)iter->mpBucket;
    ChainNode* node = *bucket;
    ChainNode** slot = bucket;
    if (node == 0) {
        slot = bucket + 1;
        while (*slot == 0) slot++;
        node = *slot;
    }
    ChainNode* end = bucket[iter->mEndIndex];
    while (node != end) {
        FUN_00ae2e40(m, (unsigned int*)node->mKey);
        stream->Slot7();
        FUN_00ae2e40(m, (unsigned int*)node->mValue);
        stream->Slot7();
        node = node->mpNext;
        if (node == 0) {
            do { slot++; node = *slot; } while (node == 0);
        }
    }
    stream->Slot7();
}

// @ 0x00b74b60
void* Simulator_cObstacle::AllocNode3(int* src)
{
    Node3View* node = (Node3View*)mpFreeNode;
    if (node != 0) {
        mpFreeNode = (void*)node->f0;
    } else {
        const int nodeSize = mNodeSize;
        node = (Node3View*)operator new[](nodeSize, "Simulator", 0, 0, g_13ebb38, 0xd1);
    }
    if (node != 0) {
        node->f0 = src[0];
        node->f4 = src[1];
        node->f8 = src[2];
        int* p = (int*)node->f8;
        if (p != 0) {
            (*(void(__thiscall**)(int*))*p)(p);
        }
    }
    node->f10 = 0;
    return node;
}

// @ 0x00b74bc0
void* Simulator_cObstacle::AllocNode2(int* src)
{
    Node2View* node = (Node2View*)mpFreeNode;
    if (node != 0) {
        mpFreeNode = (void*)node->f0;
    } else {
        uint32_t nodeSize = mNodeSize;
        node = (Node2View*)operator new[](nodeSize, "Simulator", 0, 0, g_13ebb38, 0xd1);
    }
    if (node != 0) {
        node->f0 = src[0];
        node->f4 = src[1];
        int* p = (int*)node->f4;
        if (p != 0) {
            (*(void(__thiscall**)(int*))*p)(p);
        }
    }
    node->f8 = 0;
    return node;
}

// @ 0x00b74c20
void FUN_00b74c20(float* a, float* b, float* c)
{
    for (; a != b; a += 3) {
        if (a != 0) {
            a[0] = c[0];
            a[1] = c[1];
            a[2] = c[2];
        }
    }
}

// @ 0x00b74c50
void FUN_00b74c50(char* begin, char* end, void* cmp)
{
    int n = (int)(end - begin) / 0xc;
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        do {
            i--;
            FUN_00b737d0((T0c*)begin, i, n, i, *(T0c*)&((Vec3*)begin)[i], (Cmp0c)cmp);
        } while (i != 0);
    }
}

struct il2c_bi_fff_s00b74cc0 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s00b74cc0(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff_s00b74cc0(const il2c_bi_fff_s00b74cc0&); };
// @ 0x00b74cc0
void FUN_00b74cc0(char* begin, char* end, void* cmp)
{
    int t1014 = ((int)((int)end - (int)begin)) / 12;
    if (t1014 > 1) {
        int t1017 = (int)end + (-12);
        int t1018 = (12) - (int)begin;
        do {
            float t1020 = *(float*)t1017;
            float t1021 = *(float*)((char*)t1017 + 4);
            float t1022 = *(float*)((char*)t1017 + 8);
            *(int*)t1017 = (int)(((int)(*(int*)(char*)begin)));
            *(int*)((char*)t1017 + 4) = (int)(((int)(*(int*)((char*)begin + 4))));
            *(int*)((char*)t1017 + 8) = (int)(((int)(*(int*)((char*)begin + 8))));
            ((void(__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_fff_s00b74cc0, unsigned int))&FUN_00b737d0)((unsigned int)begin, 0, (unsigned int)(((int)(t1014 - 1))), 0, (il2c_bi_fff_s00b74cc0((float)t1020, (float)t1021, (float)t1022)), (unsigned int)cmp);
            t1017 = t1017 - 12;
            t1014 = ((int)(t1018 + t1017)) / 12;
        } while (t1014 > 1);
    }
}

// heap of node pointers ordered by squared distance from the comparator's Vector3 (memberwise copy ctor)
struct Vec3_00b74d60 {
    float x, y, z;
    Vec3_00b74d60(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_00b74d60(const Vec3_00b74d60& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_00b74d60 operator-(const Vec3_00b74d60& v) const { return Vec3_00b74d60(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct Node_00b74d60 {
    char mPad[0x38];
    Vec3_00b74d60 mPos;        // +0x38
    const Vec3_00b74d60& GetPosition() const { return mPos; }
};
struct DistCmp_00b74d60 {
    Vec3_00b74d60 mPos;
    bool operator()(const Node_00b74d60* a, const Node_00b74d60* b) const
        { return (mPos - a->GetPosition()).SquaredLength() < (mPos - b->GetPosition()).SquaredLength(); }
};
void __cdecl PromoteHeap_00b74d60(Node_00b74d60** first, int topPosition, int position, Node_00b74d60* value, DistCmp_00b74d60 compare); // 0x00b73920
// @ 0x00b74d60
void __cdecl FUN_00b74d60(Node_00b74d60** first, int topPosition, int heapSize, int position, Node_00b74d60* value, DistCmp_00b74d60 compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap_00b74d60(first, topPosition, position, value, compare);
}

// @ 0x00b74e90
struct ObstacleRec { char mPad00[0x5c]; int mId; };               // +0x5c
struct ObstacleNode {                     // node of ObstacleMgr::mIdTable
    char          mPad00[8];
    ObstacleRec*  mpObstacle;             // +0x08
    char          mPad0c[4];
    ObstacleNode* mpNext;                 // +0x10
};
int ObstacleMgr::FindById(unsigned int* a, int b, int id)
{
    Iter2 it;
    mIdTable.Find((int*)&it, (unsigned int*)&a);
    ObstacleNode* cur = (ObstacleNode*)it.cur;
    ObstacleNode* end = (ObstacleNode*)it.end;
    ObstacleNode** bucket = (ObstacleNode**)it.bucket;
    while (cur != end) {
        ObstacleRec* obj = cur->mpObstacle;
        if (obj->mId == id)
            return (int)obj;
        cur = cur->mpNext;
        while (cur == 0) {
            bucket++;
            cur = *bucket;
        }
    }
    return 0;
}

// @ 0x00b74ef0
void Mgr::FUN_00b74ef0(int self)
{
    EffectRec* rec = (EffectRec*)self;
    FUN_00b74590(self);
    *(volatile unsigned int*)&rec->mFlags &= 0xfffffffe;
    void* model = rec->mpModel;
    if (model != 0) {
        ((EA::Swarm::cDistributeEffect*)model)->SetSampleAlpha(rec->mModelIndex, 1.0f);
        return;
    }
    Wrapper* pw = rec->mpWrapper;
    if (pw != 0) {
        pw->mFlags |= 1;
        pw = rec->mpWrapper;
        PooledValue* in = pw->impl;
        ((Fn16c)in->vptr[0x16c / 4])(in, pw, 1);
    }
}

// @ 0x00b74f40
int ObstacleMgr::Lookup(unsigned int* key)
{
    int local[2];
    Hashtable2* ht = &mNameTable;
    ((C74860*)ht)->Find(&local[0], (int*)key);
    if (local[0] != ht->mBegin[ht->mCount])
        return local[0] + 0xc;
    return 0;
}

static inline unsigned GetEffectKind(int type)
{
    switch (type) {
    case 0:  return 0x3a8be428;
    case 1:  return 0x29c388a;
    case 2:  return 0x6d60a1cc;
    default: return 0;
    }
}
static __forceinline void ShowEffect(EffectRec* rec)
{
    rec->mFlags &= ~1u;
    _ReadWriteBarrier();
    if (rec->mpModel != 0) {
        ((EA::Swarm::cDistributeEffect*)rec->mpModel)->SetSampleAlpha(rec->mModelIndex, 1.0f);
    } else if (rec->mpWrapper != 0) {
        rec->mpWrapper->mFlags |= 1u;
        ((Fn16c)rec->mpWrapper->impl->vptr[0x16c / 4])(rec->mpWrapper->impl, rec->mpWrapper, 1);
    }
}
static __forceinline void HideEffect(EffectRec* rec)
{
    rec->mFlags |= 1u;
    _ReadWriteBarrier();
    if (rec->mpModel != 0) {
        ((EA::Swarm::cDistributeEffect*)rec->mpModel)->SetSampleAlpha(rec->mModelIndex, 0.0f);
    } else if (rec->mpWrapper != 0) {
        rec->mpWrapper->mFlags &= ~1u;
        ((Fn16c)rec->mpWrapper->impl->vptr[0x16c / 4])(rec->mpWrapper->impl, rec->mpWrapper, 0);
    }
}
// @ 0x00b74f80
void Mgr::Notify(int rec_, float dt, float unused)
{
    EffectRec* rec = (EffectRec*)rec_;
    if (rec == 0)
        return;

    const bool partial = dt != g_1485720;
    int entry = (int)((SgEntryList*)SP::GamePlantManager())->FUN_00b2a690(GetEffectKind(rec->mType), (uint32)rec->mpOwner, rec->mModelIndex);

    if (rec->mpInstance != 0 && (rec->mAlpha == g_1485720 || (gForceAmbience == 0 && entry != 0))) {
        FUN_00b74590(rec_);
        const float alpha = rec->mAlpha;
        if (entry == 0)
            ShowEffect(rec);
        ((Simulator_cObstacle*)rec)->FUN_00b73f30(alpha, entry);
    } else if (rec->mpInstance == 0 && partial && (gForceAmbience != 0 || entry == 0)) {
        if (rec->mType == 4 || rec->mType == 3)
            HideEffect(rec);
        else if (!SpawnEffectModel(rec_))
            ShowEffect(rec);
        ((Simulator_cObstacle*)rec)->FUN_00b73f30(rec->mAlpha, entry);
    }

    float alpha;
    if (gForceAmbience != 0) {
        alpha = dt;
    } else {
        alpha = (dt - rec->mAlpha) * mAlphaBlendRate + rec->mAlpha;
        if (fabsf(alpha - g_1485720) < kFloatHundredth)
            alpha = g_1485720;
    }
    if (rec->mAlpha != alpha)
        ((Simulator_cObstacle*)rec)->FUN_00b73f30(alpha, entry);
}

namespace eastl {
struct input_iterator_tag { input_iterator_tag() {} };
template <typename Iterator>
__declspec(noinline) int distance_impl(Iterator first, Iterator last, input_iterator_tag)   // 0x005939d0
{
    int n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}
template <typename Iterator>
inline int distance(Iterator first, Iterator last) { return distance_impl(first, last, input_iterator_tag()); }
}
// @ 0x00b751b0
bool Spawner::Find(HtRange* out, u32 lo, u32 hi, u32 count, bool alt)
{
    bool found = false;
    HtRange range;
    if (alt)
        *out = *(HtRange*)mAlt.Find((HtResult*)&range, &lo);
    else
        *out = *(HtRange*)mMain.Find((HtResult*)&range, &lo);
    u32 n = eastl::distance(out->first, out->last);
    if (n > 0 && n == count)
        found = true;
    return found;
}

// @ 0x00b75240
T5240Result_s00b75240 T5240::Insert(unsigned* key, int flag)
{
    int res[2];
    ((PoolRehashPolicy*)((char*)this + 0x10))->GetRehashRequired((unsigned char*)res, *(int*)((char*)this + 8),
                                                *(int*)((char*)this + 0xc), 1);
    if (*(unsigned char*)res != 0)
        DoFreeNodes(res[1]);

    unsigned idx = key[0] % *(unsigned*)((char*)this + 8);
    int node = (int)((Simulator_cObstacle*)this)->AllocNode3((int*)key);
    int offset = idx * 4;
    int head = *(int*)(offset + *(int*)((char*)this + 4));
    int cur = *(int*)(offset + *(int*)((char*)this + 4));
    int found = 0;
    if (cur != 0) {
        int k0 = key[0];
        int k1 = key[1];
        do {
            if (k0 == *(int*)cur && k1 == *(int*)(cur + 4)) {
                found = 1;
                break;
            }
            cur = *(int*)(cur + 16);
        } while (cur != 0);
    }
    if (found == 0) {
        *(int*)(node + 16) = head;
        *(int*)(offset + *(int*)((char*)this + 4)) = node;
    } else {
        int next = *(int*)(cur + 16);
        *(int*)(node + 16) = next;
        *(int*)(cur + 16) = node;
    }
    *(int*)((char*)this + 0xc) += 1;
    return T5240Result_s00b75240(node, *(int*)((char*)this + 4) + offset);
}

struct KeyStreamHost_b753b0 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void* GetStream();                      // +0x18
};
struct KeyReader_b753b0 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void ReadKey(void* key);                // +0x18
    virtual void NextKey();                         // +0x1c
    virtual KeyStreamHost_b753b0* GetHost();        // +0x20
};
struct KeyMapNode_b753b0 {                          // node of hash_map<ResourceKey5890, ResourceKey5890>
    ResourceKey5890 mKey;                           // +0x00
    ResourceKey5890 mValue;                         // +0x0c
    KeyMapNode_b753b0* mpNext;                      // +0x18
};
struct KeyMapEntry_b753b0 {
    ResourceKey5890 mKey;                           // +0x00
    ResourceKey5890 mValue;                         // +0x0c
};
struct KeyMapInsertResult_b753b0 {
    KeyMapNode_b753b0* mpNode;                      // +0x00
    KeyMapNode_b753b0** mpBucket;                   // +0x04
    __declspec(align(4)) bool mbInserted;
};
struct UniqueKeys_b753b0 { char c; };               // eastl true_type, passed by value
struct KeyMap_b753b0 {
    int mFunctors;                                  // +0x00
    KeyMapNode_b753b0** mpBuckets;                  // +0x04
    unsigned mBucketCount;                          // +0x08
    unsigned mElementCount;                         // +0x0c
    void FreeNodes(KeyMapNode_b753b0** buckets, unsigned bucketCount);      // 0x00b73070
    void Insert(KeyMapInsertResult_b753b0* result, const KeyMapEntry_b753b0& entry, UniqueKeys_b753b0 tag);
};

// @ 0x00b753b0
void ReadKeyMap(KeyReader_b753b0* reader, KeyMap_b753b0* map)
{
    map->FreeNodes(map->mpBuckets, map->mBucketCount);
    map->mElementCount = 0;

    unsigned count = 0;
    void* stream = reader->GetHost()->GetStream();
    ReadInt32(stream, &count, 1, 0);

    for (unsigned i = 0; i < count; ++i) {
        ResourceKey5890 key;
        ResourceKey5890 value;
        key.instance = 0;
        key.type = 0;
        key.group = 0;
        value.instance = 0;
        value.type = 0;
        value.group = 0;
        FUN_00ae2ed0(reader, (char*)&key);
        reader->NextKey();
        FUN_00ae2ed0(reader, (char*)&value);
        reader->NextKey();

        KeyMapInsertResult_b753b0 result;
        KeyMapEntry_b753b0 entry;
        entry.mKey = key;
        entry.mValue.instance = value.instance;
        entry.mValue.type = value.type;
        entry.mValue.group = value.group;
        map->Insert(&result, entry, UniqueKeys_b753b0());
        if (!result.mbInserted) {
            KeyMapNode_b753b0* node = result.mpNode;
            node->mValue.instance = value.instance;
            node->mValue.type = value.type;
            node->mValue.group = value.group;
        }
    }
    reader->NextKey();
}

struct il2c_bi_fff_s00b754d0 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s00b754d0(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff_s00b754d0(const il2c_bi_fff_s00b754d0&); };
// @ 0x00b754d0
void f_00b754d0(ObstaclePoint* last, ObstaclePoint* end, ObstaclePoint* begin, CmpV3 cmp)
{
    int t1003 = (int)cmp;
    ((void(__cdecl*)(...))&FUN_00b74c50)(last, end, t1003);
    int t1011 = (int)end;
    if ((unsigned int)end < (unsigned int)begin) {
        do {
            if ((unsigned char)(((int)((int (__cdecl*)(int, int))(t1003))(t1011, (int)last))) != 0) {
                float t1016 = *(float*)t1011;
                float t1017 = *(float*)((char*)t1011 + 4);
                float t1018 = *(float*)((char*)t1011 + 8);
                *(int*)t1011 = (int)(((int)(*(int*)(char*)last)));
                *(int*)((char*)t1011 + 4) = (int)(((int)(*(int*)((char*)last + 4))));
                *(int*)((char*)t1011 + 8) = (int)(((int)(*(int*)((char*)last + 8))));
                ((void(__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_fff_s00b754d0, unsigned int))&FUN_00b737d0)((unsigned int)last, 0, (unsigned int)(((int)(((int)((int)end - (int)last)) / 12))), 0, (il2c_bi_fff_s00b754d0((float)t1016, (float)t1017, (float)t1018)), (unsigned int)t1003);
            }
            t1011 = t1011 + 12;
        } while ((unsigned int)t1011 < (unsigned int)begin);
    }
    ((int(__cdecl*)(...))&FUN_00b74cc0)(last, end, t1003);
}

static inline ObstaclePoint* Copy00b75570(ObstaclePoint* first, ObstaclePoint* last, ObstaclePoint* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x00b75570
ObstaclePoint* f_00b75570(ObstaclePoint* p1, ObstaclePoint* first, ObstaclePoint* p2, ObstaclePoint* last, ObstaclePoint* dst, CmpV3 cmp)
{
    while ((p1 != first) && (p2 != last)) {
        if (cmp(p2, p1)) {
            *dst = *p2;
            ++p2;
        }
        else {
            *dst = *p1;
            ++p1;
        }
        ++dst;
    }
    return Copy00b75570(p2, last, Copy00b75570(p1, first, dst));
}

struct ObstaclePos {                      // the position of an obstacle
    char  mPad00[0x38];
    float x, y, z;                        // +0x38
};
// Order nodes by distance from a reference point, nearest first.
struct SortPointRef {
    float x, y, z;
    SortPointRef(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    SortPointRef(const SortPointRef& other) : x(other.x), y(other.y), z(other.z) {}
    SortPointRef& operator-=(const SortPointRef& other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
    SortPointRef operator-(const SortPointRef& other) const { return SortPointRef(x - other.x, y - other.y, z - other.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct NearestFirstCmp {
    SortPointRef mReference;
    NearestFirstCmp(float ax, float ay, float az) : mReference(ax, ay, az) {}
    bool operator()(const ObstaclePos* pFirst, const ObstaclePos* pSecond) const
    {
        return (mReference - *(const SortPointRef*)&pFirst->x).LengthSquared()
             < (mReference - *(const SortPointRef*)&pSecond->x).LengthSquared();
    }
};
// @ 0x00b75620
void f_00b75620(ObstaclePos** first, ObstaclePos** last, ObstaclePos* pivot, float x, float y, float z)
{
    NearestFirstCmp compare(x, y, z);
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return;
        ObstaclePos* temp = *first;
        *first = *last;
        *last = temp;
    }
}

// @ 0x00b75750
void f_00b75750(int* begin, int* end, PosV3 pos)
{
    int n = (int)(end - begin);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        FUN_00b74d60(begin, i, n, i, begin[i], pos);
    } while (i != 0);
}

// @ 0x00b757b0
void SortObstacleHeap(void** first, void** last, cSPVector3 position)
{
    GonzagoHeap::sort<void*>(first, last, position, FUN_00b74d60);
}

// @ 0x00b75820
__declspec(noinline) TransformRecord* TransformRecord::Init()
{
    mKind = 0;
    mFlags = 0;
    mX = gBoxOrigin.x;
    mY = gBoxOrigin.y;
    mZ = gBoxOrigin.z;
    mScale = g_1485720;
    mMatrix.Assign(&gBoxIdentityMatrix);

    char* p = mStorage;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = p + 0xc00;
    mCount = 0;
    return this;
}

// @ 0x00b75890
int* KeyedHashTable::GetOrInsert(unsigned* key)
{
    int local[3];
    FindKey(local, (int*)key);
    if (local[0] == mpBuckets[mBucketCount]) {
        ResourcePair5890 value(*(ResourceKey5890*)key, MappedValue5890());
        Insert3(local, &value, InsertTag5890());
    }
    return (int*)(local[0] + 0xc);
}

// @ 0x00b75910
int* PooledHashTable::Unlink(int* out, int* node_, int* bucket_)
{
    PooledHashNode* node = (PooledHashNode*)node_;
    PooledHashNode** bucket = (PooledHashNode**)bucket_;
    out[1] = (int)bucket;
    out[0] = (int)node->mpNext;
    while (out[0] == 0) {
        out[1] += 4;
        out[0] = *(int*)out[1];
    }

    PooledHashNode* pNode = node;
    PooledHashNode* pNodeCurrent = *bucket;
    if (pNodeCurrent == pNode) {
        *bucket = pNodeCurrent->mpNext;
    } else {
        PooledHashNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }

    if (PooledValue* const pValue = node->mpValue) {
        void** vt = pValue->vptr;
        ((FnSub4)vt[1])(pValue);
    }

    if (node != mpSentinel) {
        if ((char*)node >= (char*)mpPoolBegin && (char*)node < (char*)mpPoolEnd) {
            node->mpFreeLink = mpFreeList;
            mpFreeList = node;
        } else {
            operator delete[](node);
        }
    }
    --mElementCount;
    return out;
}

// @ 0x00b759b0
void PooledTableAllocator::FreeTable(int* buckets, unsigned n)
{
    PooledHashNode** const table = (PooledHashNode**)buckets;
    for (unsigned i = 0; i < n; ++i) {
        PooledHashNode* p = table[i];
        while (p != 0) {
            PooledHashNode* node = p;
            p = node->mpNext;
            PooledValue* value = node->mpValue;
            if (value != 0) {
                ((FnSub4)value->vptr[1])(value);
            }
            if (node != mpSentinel) {
                PooledHashNode* lo = mpPoolBegin;
                PooledHashNode* hi = mpPoolEnd;
                if (node >= lo && node < hi) {
                    node->mpFreeLink = mpFreeList;
                    mpFreeList = node;
                } else {
                    operator delete(node);
                }
            }
        }
        table[i] = 0;
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00b75a30 {
    __forceinline void f_s00b75a30() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1057));
            }
        }
    }
};
// @ 0x00b75a30
void E18Vector::Insert(E18_s00b7_4f80* pos, E18_s00b7_4f80* value)
{
    int t1032, t1033, t1034, t1035, t1036, t1037, t1041, t1042, t1045, t1051, t1056;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 24;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(unsigned char*)((char*)t1004 + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)op1)));
        }
        int t1010 = *(int*)((char*)t1003 + 4);
        CopyBackwardVertex3D((Vertex3D *)pos, (Vertex3D *)(t1010 + (-24)), (Vertex3D *)t1010);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    t1032 = (t1004 - *(int*)t1003) / 24;
    if (t1032 != 0) {
        t1033 = t1032 + t1032;
    } else {
        t1033 = 1;
    }
    if (t1033 != 0) {
        t1034 = t1033 + (t1033 * 2);
        t1035 = t1034 + t1034;
        t1036 = t1035 + t1035;
        t1037 = t1036 + t1036;
        t1041 = (int)operator new[]((unsigned int)t1037, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1041 = 0;
    }
    t1042 = *(int*)t1003;
    t1045 = (int)((int(__cdecl*)(...))&FUN_00b73780)(t1042, pos, t1041);
    if (t1045 != 0) {
        *(float*)t1045 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1045 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1045 + 8) = (float)(*(float*)((char*)value + 8));
        *(float*)((char*)t1045 + 12) = (float)(*(float*)((char*)value + 12));
        *(unsigned char*)((char*)t1045 + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)value + 16))));
        *(int*)((char*)t1045 + 20) = *(int*)((char*)value + 20);
    }
    t1051 = *(int*)((char*)t1003 + 4);
    t1056 = (int)((int(__cdecl*)(...))&FUN_00b73780)(pos, t1051, (unsigned int)(t1045 + 24));
    ((il2c_m1_00b75a30*)t1003)->f_s00b75a30();
    *(int*)t1003 = t1041;
    *(int*)((char*)t1003 + 4) = t1056;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1041 + (((int)(t1033 + (t1033 * 2))) * 8))));
}

// @ 0x00b75b80
struct BucketNodeA {                      // node of a chained table whose chain link sits at +0xc70
    char         mPad00[0x58];
    int*         mpArray;                 // +0x58  new[] block, element count in the word before it
    char         mPad5c[0xc70 - 0x5c];
    BucketNodeA* mpNext;                  // +0xc70
};
void ObstacleModelFootprintMap::FreeNodes(int* buckets, unsigned n)
{
    BucketNodeA** const table = (BucketNodeA**)buckets;
    for (unsigned i = 0; i < n; ++i) {
        BucketNodeA* p = table[i];
        while (p != 0) {
            BucketNodeA* node = p;
            p = node->mpNext;
            int* sub = node->mpArray;
            if (sub != 0 && sub[-1] != 0)
                operator delete(sub);
            operator delete(node);
        }
        table[i] = 0;
    }
}

// @ 0x00b75bf0
struct BucketNodeB {                      // same shape with the array at +0x50 and the link at +0xc68
    char         mPad00[0x50];
    int*         mpArray;                 // +0x50
    char         mPad54[0xc68 - 0x54];
    BucketNodeB* mpNext;                  // +0xc68
};
void ModelFootprintMap::FreeNodes(int* buckets, unsigned n)
{
    BucketNodeB** const table = (BucketNodeB**)buckets;
    for (unsigned i = 0; i < n; ++i) {
        BucketNodeB* p = table[i];
        while (p != 0) {
            BucketNodeB* node = p;
            p = node->mpNext;
            int* sub = node->mpArray;
            if (sub != 0 && sub[-1] != 0)
                operator delete(sub);
            operator delete(node);
        }
        table[i] = 0;
    }
}

// @ 0x00b75c60
void f_00b75c60(ObstaclePoint* a, ObstaclePoint* b, ObstaclePoint* buf, CmpV3 cmp)
{
    int n = (int)(b - a);
    if (n <= 1)
        return;

    int mid = n / 2;
    ObstaclePoint* p1 = a + mid;

    if (mid > 1) {
        ObstaclePoint* q = a + mid / 2;
        f_00b75c60(a, q, buf, cmp);
        f_00b75c60(q, p1, buf + mid / 2, cmp);
        f_00b75570(a, q, q, a + mid, buf, cmp);
    } else {
        *buf = *a;
    }

    if (n - mid > 1) {
        ObstaclePoint* r = a + (mid + n) / 2;
        f_00b75c60(p1, r, buf + mid, cmp);
        f_00b75c60(r, b, buf + (mid + n) / 2, cmp);
        f_00b75570(p1, r, r, b, buf + mid, cmp);
    } else {
        buf[mid] = *p1;
    }

    f_00b75570(buf, buf + mid, buf + mid, buf + n, a, cmp);
}

// @ 0x00b75dc0
void E16Vector::Insert(char* at, unsigned n, const void* value)
{
    if (n <= ((unsigned)(mpCapEnd - mpEnd) >> 4)) {
        if (n > 0) {
            E16 temp;
            temp.x = *(float*)value;
            temp.y = *(float*)((char*)value + 4);
            temp.z = *(float*)((char*)value + 8);
            temp.c = *(char*)((char*)value + 0xc);
            const unsigned nExtra = (unsigned)(mpEnd - at) >> 4;
            char* const pEnd = mpEnd;
            if (n < nExtra) {
                char* out;
                ((void (__cdecl*)(E10**, E10*, E10*, E10*))&FUN_00b73890)((E10**)&out, (E10*)(pEnd - n * 0x10), (E10*)pEnd, (E10*)pEnd);
                mpEnd += n;
                ((void (__cdecl*)(void*, void*, void*))do_copy_00edba80)(at, pEnd - n * 0x10, pEnd);
                FUN_00898580((int)at, (int)(at + n * 0x10), (int)&temp);
            } else {
                FUN_00b738e0((E10*)pEnd, n - nExtra, (const E10*)&temp);
                mpEnd += n - nExtra;
                char* out;
                ((void (__cdecl*)(E10**, E10*, E10*, E10*))&FUN_00b73890)((E10**)&out, (E10*)at, (E10*)pEnd, (E10*)mpEnd);
                mpEnd += nExtra;
                FUN_00898580((int)at, (int)pEnd, (int)&temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin) >> 4;
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        char* const pNewData = nNewSize != 0
            ? (char*)operator new[](nNewSize * 0x10, "Simulator", 0, 0, g_13ebb38, 0xd1)
            : 0;
        char* pNewEnd = (char*)FUN_00b739f0((E10*)mpBegin, (E10*)at, (E10*)pNewData);
        FUN_00b738e0((E10*)pNewEnd, n, (const E10*)value);
        pNewEnd = (char*)FUN_00b739f0((E10*)at, (E10*)mpEnd, (E10*)(pNewEnd + n * 0x10));
        if (mpBegin && *(int*)(mpBegin - 4) != 0)
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapEnd = pNewData + nNewSize * 0x10;
    }
}

cSPVector3* __cdecl FUN_00b75f70(cSPVector3* first, cSPVector3* last, cSPVector3 pivot, bool (__cdecl* comp)(const cSPVector3*, const cSPVector3*)); // 0x00b75f70, the old view for the callers
// a Vector3 with a memberwise copy ctor (copies are movss) and the implicit dword assignment
struct V3_b75f70 {
    float x, y, z;
    V3_b75f70(const V3_b75f70& v) : x(v.x), y(v.y), z(v.z) {}
};
template <typename T>
inline void IterSwap_b75f70(T* a, T* b)
{
    T temp(*a);
    *a = *b;
    *b = temp;
}
// @ 0x00b75f70
V3_b75f70* __cdecl FUN_00b75f70(V3_b75f70* first, V3_b75f70* last, V3_b75f70 pivotValue, bool (__cdecl* compare)(const V3_b75f70*, const V3_b75f70*))
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(first, &pivotValue))
            ++first;
        --last;
        while (compare(&pivotValue, last))
            --last;
        if (first >= last)
            return first;
        IterSwap_b75f70(first, last);
    }
}

// @ 0x00b76020
void __cdecl FUN_00b76020(void** base, void** cur, void** end, cSPVector3 p)
{
    FUN_00b75750(base, cur, p);
    for (void** i = cur; i < end; ++i) {
        Blob* o = (Blob*)*i;
        Blob* b = (Blob*)*base;
        float dx = p.x - o->x;
        float dy = p.y - o->y;
        float dz = p.z - o->z;
        float ax = p.x - b->x;
        float ay = p.y - b->y;
        float az = p.z - b->z;
        if ((dz * dz + dx * dx) + dy * dy < ax * ax + ay * ay + az * az) {
            *i = b;
            FUN_00b74d60(base, 0, (int)(cur - base), 0, o, p);
        }
    }
    SortObstacleHeap(base, cur, p);
}

struct ObstacleComp {                     // component of an obstacle object, reached through ObstacleObj::mpComp
    char mPad00[8];
    int  mKey[3];                         // +0x08  resource key
};
struct ObstacleObj {                      // an obstacle noun as the manager sees it
    char          mPad00[4];
    unsigned      mFlags;                 // +0x04  bit 0: visible, bit 15: has a component to replace
    char          mTransform[0x40 - 0x08];// +0x08
    int           mRefCount;              // +0x40
    char          mPad44[0x90 - 0x44];
    ObstacleComp* mpComp;                 // +0x90
};
struct WorldObjectPtr {                   // cOwnedObjectPtr holding an obstacle
    ObstacleObj* mpObject;
    WorldObjectPtr(ObstacleObj* object) : mpObject(object) { if (mpObject) ++mpObject->mRefCount; }
    ~WorldObjectPtr() { ((cOwnedObjectPtr*)this)->~cOwnedObjectPtr(); }
};
struct VariantHolder {                    // an EA::Variant that a constructor fills later
    char           mData[0x10];
    unsigned short mFlags;
    unsigned short mTypeId;
    ~VariantHolder() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
struct ImposterRequest {                  // second argument of CSink4c::s4c
    unsigned       mId;
    unsigned short mKind;
    unsigned short mCount;
    ImposterRequest(unsigned id, unsigned short kind, unsigned short count) : mId(id), mKind(kind), mCount(count) {}
};
static __forceinline CSubObj* GetProperties(const ObstacleObj* object) { return (CSubObj*)object->mpComp; }
static __forceinline bool SameKey(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// @ 0x00b76160
void __fastcall ReplaceModelsAwaitingLoad(cObstacleManager* self)
{
    const unsigned n = self->mModelsAwaitingLoad.end - self->mModelsAwaitingLoad.begin;
    for (unsigned i = 0; i < n; ++i) {
        ObstacleObj* e = (ObstacleObj*)self->mModelsAwaitingLoad.begin[i];
        if (!e || !e->mpComp || !TestBit(e->mFlags, 15)) continue;
        uint32_t type;
        if (!GetUIntProp((PropertyList*)e->mpComp, 0x4ce873a, type)) continue;
        // retail loads the type into a register first, as for a choice between several types
        if (type < 0x153f84a3 || type != 0x153f84a3) continue;

        const EA::ResourceMan::Key& original = *(const EA::ResourceMan::Key*)e->mpComp->mKey;
        EA::ResourceMan::Key key(original);
        KeyedHashTable& replacements = *(KeyedHashTable*)&self->mHashHeaderAt56c0;
        PieMenuHashIter it;
        replacements.FindKey((int*)&it, (int*)&original);
        if (it.node != (void*)replacements.mpBuckets[replacements.mBucketCount]) {
            key = *(const EA::ResourceMan::Key*)((char*)it.node + 0xc);
        } else if (((CRandomGlob*)&SP::sMathRandom)->RandomDoubleUniform() > kRandomChoiceProbability) {
            key = *(const EA::ResourceMan::Key*)((CEmpire*)((CStarManager*)SP::StarManager())->GetUFO())->GetUFOKey();
            *(EA::ResourceMan::Key*)replacements.GetOrInsert((unsigned*)&original) = key;
        } else {
            ApplyFilterConstraints(&key, 0);
            *(EA::ResourceMan::Key*)replacements.GetOrInsert((unsigned*)&original) = key;
        }
        if (SameKey(key, original)) continue;

        CSink4c* sink = (CSink4c*)GetSetting1();
        ImposterRequest request(0x2ea8fb98, 0, 4);
        sink->s4c(&key, &request);
        ObstacleObj* object = (ObstacleObj*)((CGonzago*)SP::GonzagoModelWorld())->g0c(key.mInstance, key.mGroup, 4);
        WorldObjectPtr created(object);
        if (object) {
            unsigned& flags = e->mFlags;
            flags &= ~1u;
            bool flag = false;
            GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)e->mpComp, 0x3eb2e21, flag);
            cXform& transform = *(cXform*)object->mTransform;
            *(cSPTransform*)&transform = *(const cSPTransform*)e->mTransform;
            transform.PreRotateXYZ(0.0f, kObstacleYawRotation, 0.0f);
            *(RefPtr*)&self->mModelsAwaitingLoad.begin[i] = (Counted_s0047_8930*)object;
            VariantHolder value;
            GetProperties(object)->v14(0x3eb2e21, ((T005dd750*)&value)->FUN_005dd750((int)&flag));
        }
    }
}

// @ 0x00b76400
float* __fastcall FUN_00b76400(MF* m, int, const int& k)
{
    NodeF* n;
    { ItF it = m->find(k); n = it.n; }
    if (n == m->buckets[m->nb]) {
        VTF v = { k, 0 };
        ZF z; z.b = false;
        PF r = m->insertz(v, z);
        return &r.it.n->val;
    }
    return &n->val;
}

// @ 0x00b76460
RefVal** __fastcall FUN_00b76460(MR* m, int, const int& k)
{
    // one stack slot holds find's iterator (node, bucket) and then the pair to insert
    VTR v;
    typedef void (MR::*FindFn)(VTR*, const int&);
    (m->*reinterpret_cast<FindFn>(&MR::find))(&v, k);
    NRef* node = (NRef*)v.key;
    if (node != m->buckets[m->nb]) return &node->val;
    v.key = k;
    ZF z; z.b = false;
    v.val = 0;
    PR r = m->insertr(v, z);
    RefVal** result = &r.it.n->val;
    if (v.val) v.val->Release();
    return result;
}

// @ 0x00b764e0
It8 C764e0::Advance(It8 first, It8 last)
{
    while (first.n != last.n) first = Next(first);
    return first;
}

// @ 0x00b76530
void C76530::Push(const El18& v)
{
    El18* p = mEnd;
    if (p < mCap) {
        mEnd = p + 1;
        if (p) {
            p->a = v.a; p->b = v.b; p->c = v.c; p->d = v.d;
            p->e = v.e; p->f = v.f;
        }
        return;
    }
    ((E18Vector*)this)->Insert((E18_s00b7_4f80*)p, (E18_s00b7_4f80*)&v);
}

// @ 0x00b76580
HT70::iterator HT70::erase(iterator i)
{
    HTN70* const n = i.mpNode;
    HTN70** const b = i.mpBucket;
    iterator next;
    next.mpBucket = b;
    next.mpNode = n->mpNext;
    while (next.mpNode == 0) { ++next.mpBucket; next.mpNode = *next.mpBucket; }
    HTN70* const pDead = n; HTN70* pNode = *b;
    if (pNode == pDead) {
        *b = pNode->mpNext;
    } else {
        HTN70* pNext = pNode->mpNext;
        while (pNext != pDead) { pNode = pNext; pNext = pNext->mpNext; }
        pNode->mpNext = pNext->mpNext;
    }
    void* buf = *(void**)((char*)pDead + 0x58);
    if (buf != 0 && *(int*)((char*)buf - 4) != 0) operator delete[](buf);
    operator delete[](pDead);
    --mnElementCount;
    return next;
}

// Declarations the functions below use (from s00b75f70.cpp).
namespace port_00b76620 {
void __cdecl Deallocate(void* p);
}

namespace port_00b76620 {
struct HashNode {
    unsigned  mKey;                  // +0x000
    char      pad004[0x50 - 4];
    int*      mpValues;              // +0x050 (an eastl vector's buffer; its header word is nonzero when it is owned)
    char      pad054[0xc68 - 0x54];
    HashNode* mpNext;                // +0xc68
};
}

namespace port_00b76620 {
struct HashTable {
    int        mPad00;
    HashNode** mpBucketArray;        // +0x04
    unsigned   mnBucketCount;        // +0x08
    unsigned   mnElementCount;       // +0x0c
    unsigned EraseKey(const unsigned& key);
};
}

namespace port_00b76620 {
// @ 0x00b76620
unsigned HashTable::EraseKey(const unsigned& key)
{
    const unsigned nPreviousCount = mnElementCount;
    HashNode** link = &mpBucketArray[key % mnBucketCount];
    if (*link != 0) {
        while (*link != 0 && key != (*link)->mKey)
            link = &(*link)->mpNext;
        while (*link != 0 && key == (*link)->mKey) {
            HashNode* const node = *link;
            *link = node->mpNext;
            if (node->mpValues && node->mpValues[-1] != 0)
                Deallocate(node->mpValues);
            Deallocate(node);
            --mnElementCount;
        }
    }
    return nPreviousCount - mnElementCount;
}
}

// @ 0x00b766b0
HT68b::iterator HT68b::erase(iterator i)
{
    HTN68b* const n = i.mpNode;
    HTN68b** const b = i.mpBucket;
    iterator next;
    next.mpBucket = b;
    next.mpNode = n->mpNext;
    while (next.mpNode == 0) { ++next.mpBucket; next.mpNode = *next.mpBucket; }
    HTN68b* const pDead = n; HTN68b* pNode = *b;
    if (pNode == pDead) {
        *b = pNode->mpNext;
    } else {
        HTN68b* pNext = pNode->mpNext;
        while (pNext != pDead) { pNode = pNext; pNext = pNext->mpNext; }
        pNode->mpNext = pNext->mpNext;
    }
    void* buf = *(void**)((char*)pDead + 0x50);
    if (buf != 0 && *(int*)((char*)buf - 4) != 0) operator delete[](buf);
    operator delete[](pDead);
    --mnElementCount;
    return next;
}

// @ 0x00b76750 ??$WriteContents@U?$Map@$$BY02IU?$TypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@$$BY02I$$BY02I@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@$$BY02I$$BY02I@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<ResourceKey, TypedValue<KeyType> >, HashTable<Map<ResourceKey, TypedValue<KeyType> >::Element> >(Writer*, const char*, const HashTable<Map<ResourceKey, TypedValue<KeyType> >::Element>*);
}  // namespace ContainerWriter

// @ 0x00b768d0
void __cdecl FUN_00b768d0(void* first, void* last, void* a3, void* a4)
{
    int n = (int)((char*)last - (char*)first) / 0xc;
    if (n > 1) {
        char* buf = (char*)operator new[](n * 0xc, "Simulator", 0, 0, g_13ebb38, 0xd1);
        char uninit[12];
        FUN_00b74c20((float*)buf, (float*)(buf + n * 0xc), (float*)uninit);
        f_00b75c60((ObstaclePoint*)first, (ObstaclePoint*)last, (ObstaclePoint*)buf, (CmpV3)a4);
        operator delete[](buf);
    }
}

// @ 0x00b76950
void __cdecl FUN_00b76950(cSPVector3* first, cSPVector3* last, int depth, Cmp3 comp)
{
    while (last - first > 0x1c && depth > 0) {
        cSPVector3* mid = first + (last - first) / 2;
        cSPVector3* pv;
        if (comp(first, mid)) {
            if (comp(mid, last - 1)) pv = mid;
            else if (comp(first, last - 1)) pv = last - 1;
            else pv = first;
        } else {
            if (comp(first, last - 1)) pv = first;
            else if (comp(mid, last - 1)) pv = last - 1;
            else pv = mid;
        }
        cSPVector3* cut = FUN_00b75f70(first, last, *pv, comp);
        --depth;
        FUN_00b76950(cut, last, depth, comp);
        last = cut;
    }
    if (depth == 0)
        f_00b754d0((ObstaclePoint*)first, (ObstaclePoint*)last, (ObstaclePoint*)last, (CmpV3)comp);
}

// @ 0x00b76a60
void __cdecl FUN_00b76a60(void** first, void** last, int depth, cSPVector3 p)
{
    while (last - first > 28 && depth > 0) {
        void** cut = (void**)FUN_00b75620(first, last, (void*)eastl::median((med00b734e0::Obj* const&)*first, (med00b734e0::Obj* const&)first[(last - first) / 2], (med00b734e0::Obj* const&)last[-1], (const med00b734e0::Nearest&)p), p);
        FUN_00b76a60(cut, last, --depth, p);
        last = cut;
    }
    if (depth == 0)
        FUN_00b76020(first, last, last, p);
}

__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0, not verified against retail
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2];  // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
    }
    T& back() { return *(mpEnd - 1); }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0, condensed, not verified against retail
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vec3Vector_b76b80;
inline RwVector3 Scaled_b76b80(const RwVector3& v, float f)
{
    RwVector3 r;
    r.x = v.x * f;
    r.y = v.y * f;
    r.z = v.z * f;
    return r;
}
inline RwVector3 Normalized_b76b80(const RwVector3& v)
{
    return Scaled_b76b80(v, 1.0f / sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z) + 1e-8f));
}
inline RwVector3 Difference_b76b80(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float Dot_b76b80(const RwVector3& a, const RwVector3& b)
{
    float r = a.y * b.y;
    r += a.z * b.z;
    r += a.x * b.x;
    return r;
}

// The part of v that lies in the plane across the unit vector n.
inline RwVector3 InPlane_b76b80(const RwVector3& v, const RwVector3& n)
{
    const RwVector3 along = Scaled_b76b80(n, Dot_b76b80(v, n));
    RwVector3 r;
    r.z = v.z - along.z;
    r.y = v.y - along.y;
    r.x = v.x - along.x;
    return r;
}

// @ 0x00b76b80
void __cdecl FUN_00b76b80(const cSPVector3* a, const cSPVector3* b, Vec3Vector_b76b80* points, const cSPTransform* transform)
{
    const cSPVector3 delta = Difference_b76b80(*b, *a);
    cSPVector3 hit = ((cPlanetModel*)SP::PlanetModel())->FUN_00b82060(*a, Normalized_b76b80(delta));
    if (hit.x != gBoxOrigin.x || hit[1] != gBoxOrigin[1] || hit[2] != gBoxOrigin[2]) {
        transform->BackTransformPoint(hit);
        points->push_back();
        (RwVector3&)points->back() = InPlane_b76b80(hit, gProjectionAxis);
    }
}

// The fixed vector of spheres at +0x4908 and its element.
struct SphereEntry_b76d20 {
    cSPVector3 mPosition;                                           // +0x00
    float mRadius;                                                  // +0x0c
    char  mFlag;                                                    // +0x10
    char  mAlign[3];                                                // this region of the file packs to 1
    int   mType;                                                    // +0x14
    SphereEntry_b76d20(cSPVector3 position, float radius, char flag, int type)
        : mPosition(position), mRadius(radius), mFlag(flag), mType(type) {}
};
struct SphereList_b76d20 {
    SphereEntry_b76d20* mpBegin;                                    // +0x00
    SphereEntry_b76d20* mpEnd;                                      // +0x04
    SphereEntry_b76d20* begin() { return mpBegin; }
    SphereEntry_b76d20* end() { return mpEnd; }
};
struct SphereOwner_b76d20 {
    char pad0[0x4908];
    SphereList_b76d20 mSpheres;                                     // +0x4908
    char pad4910[0x54a4 - 0x4910];
    float mDefaultRadius;                                           // +0x54a4
};
// Keeps the end pointer handed to the search, to compare its result with afterwards.
static __forceinline void* KeepEnd_b76d20(void*& slot, void* end) { return slot = end; }

// @ 0x00b76d20
void __fastcall FUN_00b76d20(char* self, int, float* p, float a3, int a4, char a5, char a6)
{
    const cSPVector3& pos = *(const cSPVector3*)p;
    if (pos.x == gBoxOrigin.x && pos.y == gBoxOrigin.y && pos.z == gBoxOrigin.z) return;
    SphereOwner_b76d20* owner = (SphereOwner_b76d20*)self;
    void* last;
    if (FUN_00b749c0(owner->mSpheres.begin(), KeepEnd_b76d20(last, owner->mSpheres.end()), pos) != last)
        return;
    SphereEntry_b76d20 entry(pos, a6 ? owner->mDefaultRadius : a3, a5, a4);
    ((C76530*)&owner->mSpheres)->Push((const El18&)entry);
}

namespace mig_b76e00 {
struct Item {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    int      mnData04[8];
    unsigned mnId;
};
struct ItemRef {
    Item* mpObject;
    ItemRef& operator=(Item* p)
    {
        if (p != mpObject) {
            Item* const pOld = mpObject;
            p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct ItemMap { __declspec(noalias) ItemRef& operator[](const unsigned& key); };  // 0x00b76460
struct Node { Item* first; float second; Node* mpNext; };
struct Iterator {
    Node* mpNode;
    Node** mpBucket;
    Iterator() {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    Iterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    Node* operator->() const { return mpNode; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
struct PendingMap {
    int      mnHash;
    Node**   mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    Iterator begin()
    {
        Iterator i(mpBucketArray);
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    Iterator end() { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    void DoFreeNodes(Node** p, unsigned n);     // 0x00a1b6c0
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct Network {
    char       pad[0x49e0];
    PendingMap mPending;
    void Apply(Item* pItem, float fValue, float fTime);   // 0x00b74f80
    void CommitPending(ItemMap& items, float fTime);
};
}
// @ 0x00b76e00
__declspec(noinline) void Mgr::FUN_00b76e00(int items, float k2)
{
    mig_b76e00::Network* net = (mig_b76e00::Network*)this;
    mig_b76e00::ItemMap& itemMap = *(mig_b76e00::ItemMap*)items;
    for (mig_b76e00::Iterator it = net->mPending.begin(); it != net->mPending.end(); ++it) {
        mig_b76e00::Item* const pItem = it->first;
        net->Apply(pItem, it->second, k2);
        const unsigned nId = pItem->mnId;
        itemMap[nId] = pItem;
    }
    net->mPending.clear();
}

// @ 0x00b76f10
bool Spawner::Spawn(SpawnReq* p, u32 hash)
{
    bool result = false;
    Elem* arr = p->elems;
    Model* ref = p->ref;
    u32 extra = p->extra;
    u32 id = p->id;
    u32 count = p->count;
    bool isPlant = (hash == 0x25630b7 || hash == 0x477c00d || hash == 0x2e9977e);
    bool isOther = (hash == 0x31018b9);
    Vec3 defPos = g_DefaultPos;
    u32 kind = 0;
    if (id == 0) goto done;
    if (id == 0x2ebcd6a6) goto done;

    float sx, sy, sz;
    u32 value;
    u64 key;
    if (isPlant) {
        float* e = ((PlantMgr*)SP::GamePlantManager())->Find(p);
        if (!e) goto done;
        Species* sp = GetSpeciesMgr()->GetSpecies(e);
        if (!sp) goto done;
        defPos.x = e[0]; defPos.y = e[1]; defPos.z = e[2];
        u32 hi = sp->GetKind();
        sx = sp->mSize0;
        value = sp->mValue;
        sy = sp->mSize1;
        key = ((u64)hi << 32) | (u64)extra;
        sz = sp->mSize2;
        switch (sp->GetKind()) {
        case 0x29c388a: kind = 1; break;
        case 0x3a8be428: kind = 0; break;
        case 0x6d60a1cc: kind = 2; break;
        }
    } else {
        if (!isOther) goto done;
        TableMgr* tm = (TableMgr*)SP::GamePlantManager();
        TableEntry* t = tm->tabBegin;
        u32 n = (u32)(tm->tabEnd - tm->tabBegin);
        u32 i = 0;
        if (n == 0) goto done;
        do {
            if (t->idA == id || t->idB == id) goto foundEntry;
            i++;
            t++;
        } while (i < n);
        goto done;
foundEntry:
        if (!((u8)t->flags & 1)) goto done;
        sx = t->s0;
        sy = t->s1;
        key = (u64)(int)(u32)ref;
        sz = t->s2;
        value = t->val;
        kind = 3;
    }
    if (key == 0) goto done;

    HtRange res;
    res.first.node = 0; res.first.bucket = 0; res.last.node = 0; res.last.bucket = 0;
    bool bMain = true;
    result = true;
    bool found = Find(&res, (u32)key, (u32)(key >> 32), count, false);
    if (!found && hash == 0x2e9977e) {
        bMain = false;
        found = Find(&res, (u32)key, (u32)(key >> 32), count, true);
    }
    if (found)
    {
        HtNode* node = res.first.node;
        HtNode** bucket = res.first.bucket;
        if (node != res.last.node) {
            Elem* e = arr;
            do {
                Obj* o = node->obj;
                if (o) o->AddRef();
                float a = (o->mFlags & 1) ? 0.0f : 1.0f;
                ref->SetAlpha(o->mIndex, a);
                if (bMain) {
                    Model* old = o->mpModel;
                    if (ref != old) {
                        if (ref) ref->AddRef();
                        o->mpModel = ref;
                        if (old) old->Release();
                    }
                    o->mpSource = arr;
                    if (hash == 0x2e9977e) o->mFlags |= 4; else o->mFlags &= ~4u;
                    float scale = e->scale;
                    if (hash == 0x2e9977e) scale = 1.0f;
                    *(Vec3A*)&o->mPos = *(Vec3A*)&e->pos;
                    o->mSize[0] = scale * sx;
                    o->mSize[1] = scale * sy;
                    o->mSize[2] = scale * sz;
                    HtEntry ent;
                    ent.lo = (u32)key; ent.hi = (u32)(key >> 32); ent.obj = o;
                    o->AddRef();
                    HtResult r;
                    mAlt.Insert(&r, &ent, TrueTag());
                    if (ent.obj) ent.obj->Release();
                }
                e++;
                o->Release();
                node = node->next;
                while (!node) node = *++bucket;
            } while (node != res.last.node);
        }
        if (bMain) {
            HtResult r;
            mMain.Erase(&r, res.first, res.last);
        }
    }
    else
    {
        RecA* rec = 0;
        if (isOther) {
            TableMgr* tm = (TableMgr*)SP::GamePlantManager();
            u32 k = (u32)ref;
            void* it;
            tm->mTree.Find(&it, &k);
            if (it != (void*)&tm->mTree.mAnchor) rec = *(RecA**)((char*)it + 0x14);
        }
        PlanetModel_b3d350* planet = (PlanetModel_b3d350*)SP::PlanetModel();
        for (u32 i = 0; i < count; i++) {
            Vec3C pos = *(Vec3C*)&arr[i].pos;
            float scale = arr[i].scale;
            if (hash == 0x2e9977e) scale = 1.0f;
            Obj* o = (Obj*)FUN_00b74370((int)this);
            if (o) o->AddRef();
            o->Reset();
            o->mPos = *(Vec3*)&pos;
            o->mSize[0] = scale * sx;
            o->mSize[2] = scale * sz;
            o->mSize[1] = scale * sy;
            o->mScale = 1.0f;
            o->mId = id;
            ReleaseShared(o->mpA);
            o->mValue = value;
            ReleaseShared(o->mpB);
            o->mDefPos = defPos;
            o->mpSource = arr;
            o->mIndex = i;
            o->mExtra = extra;
            {
                Model* old = o->mpModel;
                if (ref != old) {
                    if (ref) ref->AddRef();
                    o->mpModel = ref;
                    if (old) old->Release();
                }
            }
            o->mKind = kind;
            if (hash == 0x2e9977e) o->mFlags |= 4; else o->mFlags &= ~4u;
            if (mpGrid->mBegin == mpGrid->mEnd) FUN_00b74130((cObstacleManager*)this);
            {
                Grid* g = ((Global2*)SP::ObstacleManager())->pGrid;
                if (g && o->mGridSlot < 0 && g->mBegin != g->mEnd)
                    o->mGridSlot = g->Add(o->mSize[1], &o->mPos, o);
            }
            if (rec && rec->arr[i]) {
                o->mFlags |= 1;
                if (o->mpModel) {
                    o->mpModel->SetAlpha(o->mIndex, 0.0f);
                } else if (o->mpA) {
                    o->mpA->mFlags &= ~1u;
                    VCALL2(o->mpA->mpOwner, 0x16c, o->mpA, 0);
                }
                Grid* g = ((Global2*)SP::ObstacleManager())->pGrid;
                if (g && o->mGridSlot >= 0) {
                    if (g->mBegin != g->mEnd) g->Remove(o->mGridSlot);
                    o->mGridSlot = -1;
                }
            }
            if (kind == 3 && !rec && ((PropList*)SP::sAppProperties)->Has(0x4233e37)) {
                ((cPlanetModel_s00b8_32d0*)planet)->FUN_00b83c40((const float*)&pos, (float)sqrt(pos.x * pos.x + pos.z * pos.z + pos.y * pos.y) * 0.00390625f + o->mSize[0], 0x10000000, 0);
            }
            HtEntry ent;
            ent.lo = (u32)key; ent.hi = (u32)(key >> 32); ent.obj = o;
            o->AddRef();
            HtResult r;
            mAlt.Insert(&r, &ent, TrueTag());
            if (ent.obj) ent.obj->Release();
            o->Release();
        }
    }
done:
    return result;
}

// A stateless hash or equality functor; the tables' constructors never read it.
struct EmptyFunctor { EmptyFunctor() {} };
// The effect table allocator's copy: a fresh pool over the same inline storage.
static __forceinline void CopyNodePool(FixedHashtableAllocator& pool, const FixedHashtableAllocator& other)
{
    u8* nodes = (u8*)other.mpHead;
    pool.mpHead = 0;
    pool.init(nodes, 0x300, 0xc, 4, 0);
    pool.mpNodeBegin = nodes;
    nodes += 0x300;
    pool.mpNodeEnd = nodes;
    pool.mnNodeSize = 0xc;
    pool.mpBucketArray = other.mpBucketArray;
}
// The effect table's base constructor. The functors are empty, so it never reads them.
void* HashTable::CtorBase(void* bucketCount, const void*, const void*, const void*, const void*, const void*, const void* pAlloc)
{
    SpawnTable& table = *(SpawnTable*)this;
    mBucketCount = 0;
    mElementCount = 0;
    PrimeRehashPolicy& policy = table.mRehashPolicy;
    policy.mMaxLoadFactor = 1.0f;
    policy.mGrowthFactor = 2.0f;
    policy.mNextResize = 0;
    CopyNodePool(table.mAllocator, *(const FixedHashtableAllocator*)pAlloc);
    if ((u32)bucketCount < 2) {
        mBucketCount = 1;
        mpBucketArray = (HtNode**)eastl::gpEmptyBucketArray;
        mElementCount = 0;
        table.mRehashPolicy.mNextResize = 0;
    } else {
        mBucketCount = ((PoolRehashPolicy*)&policy)->GetNextBucketCount((u32)bucketCount);
        mpBucketArray = (HtNode**)FUN_00b5d1b0(mBucketCount);
    }
    return this;
}

// @ 0x00b77780
SpawnTable::SpawnTable(const void* pHasher, const void* pEqual)
{
    {   // the allocator temporary only lives until the base constructor has read it
        FixedHashtableAllocator alloc;
        alloc.mpHead = 0;
        u8* nodes = mNodePool;
        alloc.init(nodes, sizeof(mNodePool), 0xc, 4, 0);
        alloc.mpNodeBegin   = nodes;
        nodes += sizeof(mNodePool);
        alloc.mpNodeEnd     = nodes;
        alloc.mnNodeSize    = 0xc;
        alloc.mpBucketArray = mBuckets;

        // eastl hashtable base constructor
        void* prime = AllocPoolBlock(0x41);
        mHeader.CtorBase(prime, pHasher, &EmptyFunctor(), &EmptyFunctor(), pEqual, &EmptyFunctor(), &alloc);
    }

    {
        PrimeRehashPolicy policy;
        policy.mMaxLoadFactor = g_TableMaxLoadFactor;
        policy.mGrowthFactor  = g_f1470f1c;
        policy.mNextResize    = 0;
        mRehashPolicy = policy;

        u32 bucketCount = policy.get_next_bucket_count(mHeader.mElementCount);
        if (bucketCount > mHeader.mBucketCount) mHeader.DoRehashFixedPool(bucketCount);
    }
}

// @ 0x00b77850
void QuadVec::resize(u32 n)
{
    if (n > (u32)(mpEnd - mpBegin)) {
        Quad16 value;                     // uninitialised fill value, as in the original
        ((E16Vector*)this)->Insert((char*)mpEnd, n - (u32)(mpEnd - mpBegin), &value);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00b778b0
SwarmRecord::SwarmRecord(const SwarmRecord& src)
: mA(src.mA), mB(src.mB), mC(src.mC), mD(src.mD), mE(src.mE), mF(src.mF),
      mMat(src.mMat), mG(src.mG), mH(src.mH), mI(src.mI), mJ(src.mJ), mK(src.mK)
{
    mVec.reset();
    mVec = src.mVec;
}

template <typename Size>
inline Size Log2_b77940(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return (Size)(i - 1);
}
// @ 0x00b77940
__declspec(noinline) void SortVec3Array(Vec3* pBegin, Vec3* pEnd, bool (__cdecl* less)(const Vec3*, const Vec3*))
{
    if (pBegin != pEnd) {
        FUN_00b76950((cSPVector3*)pBegin, (cSPVector3*)pEnd, 2 * Log2_b77940(pEnd - pBegin),
                     (bool (__cdecl*)(const cSPVector3*, const cSPVector3*))less);
        if ((pEnd - pBegin) > 28) {
            FUN_00b73200((K12*)pBegin, (K12*)(pBegin + 28), (Pred12)less);
            FUN_00b732a0((V3_b732a0*)(pBegin + 28), (V3_b732a0*)pEnd, (bool (*)(const V3_b732a0*, const V3_b732a0*))less);
        } else {
            FUN_00b73200((K12*)pBegin, (K12*)pEnd, (Pred12)less);
        }
    }
}

struct il2c_vc0_s00b77aa0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b77aa0 {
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
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc2_s00b77aa0 {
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
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00b77aa0
__declspec(noinline) void Spawner::ClearModels()
{
    int t1004 = *(int*)((char*)this + 21768);
    if (t1004 != *(int*)((char*)this + 21772)) {
        do {
            int t1008 = *(int*)t1004;
            if (t1008 != 0) {
                int t1009 = *(int*)((char*)(hs_bind(t1008)) + 100);
                if (t1009 != 0) {
                    *(int*)((char*)t1008 + 100) = 0;
                    ((il2c_vc0_s00b77aa0*)t1009)->s1();
                }
                *(int*)((char*)t1008 + 4) &= (-2);
                ((il2c_vc1_s00b77aa0*)*(int*)t1008)->s91(t1008, 0);
            }
            int t1021 = *(int*)((char*)this + 21772);
            int t1022 = t1004 + 4;
            if ((unsigned int)t1022 < t1021) {
                SP::copy_refs_005f4e10((void*)t1022, (void*)t1021, (void*)t1004);
            }
            *(int*)((char*)this + 21772) += (-4);
            int t1027 = *(int*)*(volatile int*)((char*)this + 21772);
            if (t1027 != 0) {
                int t1028 = *(int*)((char*)t1027 + 64);
                if (t1028 > 1) {
                    *(int*)((char*)t1027 + 64) = (t1028 - 1);
                } else {
                    unsigned char t1034 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1027 + 4) >> 31) & (unsigned char)1);
                    ((il2c_vc2_s00b77aa0*)*(int*)t1027)->s92(t1027, (unsigned char)t1034);
                }
            }
        } while (t1004 != *(int*)((char*)this + 21772));
    }
}

// @ 0x00b77b60
__declspec(noinline) void Spawner::ClearTable(HashTable* pTable, u32 keyLo, u32 keyHi)
{
    HtIter last;
    last.bucket = pTable->mpBucketArray + pTable->mBucketCount;
    last.node   = *last.bucket;

    HtNode** pSlot = pTable->mpBucketArray;
    HtNode*  pNode = *pSlot;
    if (!pNode) {
        do {
            ++pSlot;
            pNode = *pSlot;
        } while (!pNode);
    }

    HtRange range;
    range.first.node   = pNode;
    range.first.bucket = pSlot;
    range.last         = last;

    if (keyLo | keyHi) {
        HtRange found;
        pTable->Find((HtResult*)&found, &keyLo);
        range = found;
    }

    for (HtIter it = range.first; it.node != range.last.node; ) {
        AutoRef ref(it.node->obj);
        Obj* o = it.node->obj;

        Grid* g = ((Global2*)SP::ObstacleManager())->pGrid;
        if (g && o->mGridSlot >= 0) {
            if (g->mBegin != g->mEnd) g->Remove(o->mGridSlot);
            o->mGridSlot = -1;
        }
        if (o->mpB) {
            VCALL2(o->mpB->mpOwner, 0x16c, o->mpB, 0);
        }
        ReleaseShared(o->mpB);
        o->mFlags &= ~1u;
        if (o->mpModel) {
            o->mpModel->SetAlpha(o->mIndex, 1.0f);
        } else if (o->mpA) {
            o->mpA->mFlags |= 1;
            VCALL2(o->mpA->mpOwner, 0x16c, o->mpA, 1);
        }

        ObjPtrVec& refs = mModelRefs;
        if ((u32)(refs.mpEnd - refs.mpBegin) < g_MaxModelRefs) {
            VCALL0(o, 0x44);
            if (refs.mpEnd < refs.mpCap) {
                Obj** p = refs.mpEnd++;
                if (p) {
                    *p = o;
                    o->AddRef();
                }
            } else {
                refs.DoInsertPtr(refs.mpEnd, ref);
            }
        } else {
            SP::NounManager()->RemoveNoun((SP::cGameData*)o);
        }

        it.node = it.node->next;
        while (!it.node) it.node = *++it.bucket;
    }

    if (keyLo | keyHi) {
        HtResult res;
        pTable->Erase(&res, range.first, range.last);
    } else {
        ((PooledTableAllocator*)pTable)->FreeTable((int*)pTable->mpBucketArray, pTable->mBucketCount);
        pTable->mElementCount = 0;
    }
}

// The key of the request's plants in the two tables; false when the request names no known plant.
static __forceinline bool GetPlantKey(SpawnReq* p, u32 id, u32 nModel, u32 nExtra, bool isPlant, bool isOther, u64& out)
{
    if (id == 0 || id == 0x2ebcd6a6)
        return false;
    if (isPlant) {
        float* pInfo = ((PlantMgr*)SP::GamePlantManager())->Find(p);
        if (!pInfo)
            return false;
        S* pSpecies = (S*)((S*)GetSpeciesMgr())->FUN_00b90410(pInfo);
        if (!pSpecies)
            return false;
        const u32 nKind = pSpecies->FUN_00b8f860();
        out = ((u64)nKind << 32) | (u64)nExtra;
        return true;
    } else {
        if (!isOther)
            return false;
        TableMgr* pManager = (TableMgr*)SP::GamePlantManager();
        const TableEntry* const pEntries = pManager->tabBegin;
        u32 i = 0;
        const u32 nEntries = (u32)(pManager->tabEnd - pEntries);
        if (nEntries == 0)
            return false;
        const TableEntry* pEntry = pEntries;
        do {
            if (pEntry->idA == id || pEntry->idB == id) {
                const bool bEnabled = pEntry->IsEnabled();
                if (bEnabled)
                    out = (u64)(int)nModel;
                return bEnabled;
            }
            ++i;
            ++pEntry;
        } while (i < nEntries);
        return false;
    }
}

// Takes the request's models off the plants they were spawned for and moves those plants back to the idle table, or, when
// the request says so, removes the plants altogether.
// @ 0x00b77db0
bool Spawner::Unspawn(SpawnReq* p, u32 hash)
{
    bool handled = false;
    const u32 nModel = (u32)p->ref;
    const u32 nFlags = p->mFlags;
    const u32 id = p->id;
    const u32 nExtra = p->extra;
    const bool isPlant = (hash == 0x25630b7 || hash == 0x477c00d || hash == 0x2e9977e);
    const bool isOther = (hash == 0x31018b9);
    u64 key;
    if (GetPlantKey(p, id, nModel, nExtra, isPlant, isOther, key) && key != 0) {
        handled = true;
        if (!(nFlags & 1)) {
            HtPair range = mAlt.Find(key);
            for (HtPos it(range.first); it.node != range.second.node; it.Next()) {
                Obj* const pObject = it.node->obj;
                if (pObject)
                    pObject->AddRef();
                Model* pModel = pObject->mpModel;
                if (pModel) {
                    pObject->mpModel = 0;
                    pModel->Release();
                }
                pObject->mpSource = 0;
                HtValue entry;
                entry.key = key;
                entry.obj = pObject;
                entry.obj->AddRef();
                HtResult result;
                mMain.Insert(&result, (HtEntry*)&entry, TrueTag());
                if (entry.obj)
                    entry.obj->Release();
                pObject->Release();
            }
            ((C764e0&)mAlt).Advance((It8&)range.first, (It8&)range.second);
        } else {
            ClearTable(&mAlt, (u32)key, (u32)(key >> 32));
        }
    }
    return handled;
}

// @ 0x00b78020
__declspec(noinline) void* ObstacleMultimap::NewNode(int* param_1)
{
  void* r = operator new[](0xc74, "Simulator", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  if (r != 0) {
    PU(r, 0) = PU(param_1, 0);
    PU(r, 4) = PU(param_1, 4);
    PU(r, 8) = PU(param_1, 8);
    ((SwarmRecord*)((char*)r + 0xc))->SwarmRecord::SwarmRecord(*(const SwarmRecord*)PS(param_1, 0xc));
  }
  PU(r, 0xc70) = 0;
  return r;
}

// @ 0x00b78080
void* Sim_s00b7_7db0::FUN_00b78080(void* param_1)
{
  void* r = operator new[](0xc6c, "Simulator", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  if (r != 0) {
    PU(r, 0) = PU(param_1, 0);
    ((SwarmRecord*)((char*)r + 4))->SwarmRecord::SwarmRecord(*(const SwarmRecord*)PS(param_1, 4));
  }
  PU(r, 0xc68) = 0;
  return r;
}

// @ 0x00b780d0
int Sim_s00b7_7db0::FUN_00b780d0(int* pIn, int* pOut)
{
    int end = pIn[1];
    int begin = *pIn;
    int last = pIn[1];
    _ReadWriteBarrier();
    int count = (last - begin) / 0xc;
    if (count > 0) {
        SortVec3Array((Vec3*)begin, (Vec3*)end, (bool (__cdecl*)(const Vec3*, const Vec3*))Fn_00b72290);
        int sortedEnd = pIn[1];
        int sortedBegin = *pIn;
        void* uniqueIt = FUN_00b72dc0((K12*)sortedBegin, (K12*)sortedEnd, (Pred12)Fn_00b725a0);
        ((SpVec*)pIn)->FUN_0050f740(uniqueIt, (void*)pIn[1]);
        int uniqueEnd = pIn[1];
        int uniqueBegin = *pIn;
        int uniqueCount = (pIn[1] - uniqueBegin) / 0xc;
        FUN_00b768d0((void*)uniqueBegin, (void*)uniqueEnd, (void*)FUN_00921240(), (void*)Fn_00b72560);
        int finalEnd = pIn[1];
        int finalBegin = *pIn;
        FUN_00b768d0((void*)finalBegin, (void*)finalEnd, (void*)FUN_00921240(), (void*)Fn_00b72580);
        ((SpVec*)pOut)->FUN_00473810(uniqueCount + 1);
        int first = *pIn;
        int stop = pIn[1];
        float* out = (float*)*pOut;
        int bytes = stop - first;
        int points = bytes / 0xc;
        count = FUN_00699a10((const float*)first, points, out);
    }
    ((SpVec*)pOut)->FUN_00473810(count);
    return (pOut[1] - *pOut) / 0xc;
}

struct VRef_s00b781d0 { virtual void AddRef(); virtual void Release(); };
// @ 0x00b781d0
__declspec(noinline) void __fastcall FUN_00b781d0(void* param_1)
{
    char* self = (char*)param_1;
    // two hashtables at +0x38 / +0x2094: cleared, then their nodes freed
    Cnt* table1 = (Cnt*)(self + 0x38);
    ((Spawner*)param_1)->ClearTable((HashTable*)table1, 0, 0);
    Cnt* table2 = (Cnt*)(self + 0x2094);
    ((Spawner*)param_1)->ClearTable((HashTable*)table2, 0, 0);
    ((PooledTableAllocator*)table1)->FreeTable((int*)table1->mBeg, (unsigned)table1->mEnd);
    table1->mCount = 0;
    ((PooledTableAllocator*)table2)->FreeTable((int*)table2->mBeg, (unsigned)table2->mEnd);
    table2->mCount = 0;
    Cnt* obstacles = (Cnt*)(self + 0x54a8);
    ((ObstacleModelFootprintMap*)obstacles)->FreeNodes((int*)obstacles->mBeg, (unsigned)obstacles->mEnd);
    obstacles->mCount = 0;
    Cnt* models = (Cnt*)(self + 0x54c8);
    ((ModelFootprintMap*)models)->FreeNodes((int*)models->mBeg, (unsigned)models->mEnd);
    models->mCount = 0;
    Cnt* gameModels = (Cnt*)(self + 0x54e8);
    ((ModelFootprintMap*)gameModels)->FreeNodes((int*)gameModels->mBeg, (unsigned)gameModels->mEnd);
    gameModels->mCount = 0;
    // vector of model refs at +0x55a8: erase everything
    {
        int* vec = (int*)(self + 0x55a8);
        int beg = vec[0];
        int end = vec[1];
        void* newEnd = SP::copy_refs_005f4e10((void*)end, (void*)end, (void*)beg);
        ((EaVec*)vec)->FUN_005f3680(newEnd, (void*)vec[1]);
        vec[1] += -((end - beg) >> 2) * 4;
    }
    Cnt* keys = (Cnt*)(self + 0x56c0);
    keys->FUN_00b73070(keys->mBeg, keys->mEnd);
    keys->mCount = 0;
    // vector of 0x18-byte elements at +0x4908: erase everything
    {
        int* vec = (int*)(self + 0x4908);
        int beg = vec[0];
        int end = vec[1];
        FUN_00720250((void*)end, (void*)end, (void*)beg);
        vec[1] += (end - beg) / -24 * 24;
    }
    Cnt* hash = (Cnt*)(self + 0x49e0);
    hash->FUN_00a1b6c0(hash->mBeg, hash->mEnd);
    hash->mCount = 0;
    Cnt* buckets = (Cnt*)(self + 0x4f30);
    buckets->FUN_00a24480(buckets->mBeg, buckets->mEnd);
    buckets->mCount = 0;
    (*(Cnt**)(self + 0x55a4))->FUN_00704060();
    {
        int* vec = (int*)(self + 0x40f0);
        int it = vec[0];
        if (it != vec[1]) {
            int next = it + 4;
            do {
                int id = *(int*)it;
                SP::NounManager()->RemoveNoun((SP::cGameData*)id);
                int end = vec[1];
                if ((unsigned)next < (unsigned)end)
                    FUN_006782c0((void*)next, (void*)end, (void*)it);
                vec[1] += -4;
                int tail = *(volatile int*)&vec[1];
                VRef_s00b781d0* last = *(VRef_s00b781d0**)tail;
                if (last != 0)
                    last->Release();
            } while (it != vec[1]);
        }
    }
}

// @ 0x00b783b0
u8 Sim_s00b7_7db0::FUN_00b783b0(u32 param_2, float* param_3)
{
  void* pwVar3 = (void*)param_2;
  if ((u32)param_2 < 0x31018ba) {
    if (param_2 != 0x31018b9) {
      if ((u32)param_2 < 0x25630b8) {
        if (param_2 != 0x25630b7) {
          if (param_2 == 0xf62def) {
            float fVar9 = param_3[4];
            float fVar1 = param_3[6];
            void* iVar5 = SP::GameModeManager();
            if (iVar5 != 0) {
              u32 gm = (u32)SP::GetCurrentGameMode();
              switch (gm) {
                case 0x1654c01: case 0x1654c02: case 0x1654c04:
                case 0x1654c05: case 0x1654c06: case 0x1654c08: {
                  SP::GameModeManager();
                  void* p = FUN_00b1de80();
                  if (p != 0 && PF_s00b7_7db0(p, 8) == fVar1 && PF_s00b7_7db0(p, 0x10) == fVar9) {
                    u32 m = (u32)SP::GetCurrentGameMode();
                    FUN_00b72640(m);
                    return 0;
                  }
                }
              }
            }
          } else if (param_2 == 0x0182c582) {
            float local[4];
            FUN_00b746a0(&local[0], (void*)0x01464fe0);
            float* local_8 = &local[0];
            if (local[0] != local[2]) {
              do {
                int iVar5 = *(int*)(local_8 + 2);
                if (iVar5 != 0) {
                  int iVar7 = PI((void*)iVar5, 0x70);
                  if (iVar7 != 0) {
                    PI((void*)iVar5, 0x38) = PI((void*)iVar7, 0xc);
                    PI((void*)iVar5, 0x3c) = PI((void*)iVar7, 0x10);
                    PI((void*)iVar5, 0x40) = PI((void*)iVar7, 0x14);
                  }
                }
                FUN_00b72d80(&local[0], 0);
              } while (local_8 != &local[2]);
              return 0;
            }
          }
          return 0;
        }
      } else if (param_2 != 0x2e9977e) {
        return 0;
      }
    }
LAB_00b78500:
    if (((PU(this, 0x20) & 1) != 0) &&
        ((param_2 != 0x2e9977e) || (((PU(this, 0x20) >> 1) & 1) != 0))) {
      if (param_3[2] != 0.0f) {
        ((Spawner*)this)->Spawn((SpawnReq*)param_3, param_2);
        return 1;
      }
      ((Spawner*)this)->Unspawn((SpawnReq*)param_3, param_2);
    }
    return 1;
  }
  if (param_2 != 0x32f76e7) {
    if (param_2 == 0x477c00d) goto LAB_00b78500;
    if (param_2 != 0x4d80d9e) return 0;
  }
  float local_8 = param_3[2];
  if (local_8 == 0.0f) return 0;
  float fVar9 = param_3[6];
  float local_18 = param_3[0];
  u8 cVar4 = SP::sAppProperties->BoolProp(0x4233e37);
  if (cVar4 == 0) return 0;
  float* param_3b = 0;
  float local_24 = 0.0f;
  void* param_2b = 0;
  void* tm = SP::GamePlantManager();
  int iVar5 = PI(tm, 0x17c);
  u32 uVar2 = (PI(tm, 0x180) - iVar5) / 0x24;
  u32 uVar11 = 0;
  if (3 < (int)uVar2) {
    int iVar7 = ((uVar2 - 4) >> 2) + 1;
    float* pfVar10 = (float*)(iVar5 + 0xc);
    float* pfVar8 = (float*)(iVar5 + 0x30);
    uVar11 = iVar7 * 4;
    do {
      if (pwVar3 == (void*)0x32f76e7) {
        if (pfVar10[-1] == fVar9) {
LAB_00b78630:
          param_3b = (float*)(uintptr_t)*(u32*)&pfVar10[1];
          local_24 = pfVar10[2];
          param_2b = (void*)(uintptr_t)*(u32*)&pfVar10[3];
LAB_00b78651:
          if (pwVar3 == (void*)0x32f76e7) goto LAB_00b78659;
          if (pwVar3 == (void*)0x4d80d9e) goto LAB_00b78668;
          goto LAB_00b7868d;
        }
LAB_00b78659:
        if (pfVar8[-1] == fVar9) goto LAB_00b7866c;
LAB_00b78695:
        if (pfVar8[8] != fVar9) {
LAB_00b786d2: {
          float fVar1 = pfVar8[0x11];
          if (fVar1 == fVar9) {
            param_3b = (float*)(uintptr_t)*(u32*)&pfVar8[0x13];
            local_24 = pfVar8[0x14];
            param_2b = (void*)(uintptr_t)*(u32*)&pfVar8[0x15];
          }
          goto done;
        }
        }
LAB_00b786a9:
        param_3b = (float*)(uintptr_t)*(u32*)&pfVar8[10];
        local_24 = pfVar8[0xb];
        param_2b = (void*)(uintptr_t)*(u32*)&pfVar8[0xc];
LAB_00b786ca:
        if (pwVar3 == (void*)0x32f76e7) goto LAB_00b786d2;
        if (pwVar3 == (void*)0x4d80d9e) {
          float fVar1 = pfVar8[0x12];
          if (fVar1 == fVar9) {
            param_3b = (float*)(uintptr_t)*(u32*)&pfVar8[0x13];
            local_24 = pfVar8[0x14];
            param_2b = (void*)(uintptr_t)*(u32*)&pfVar8[0x15];
          }
        }
      } else {
        if (pwVar3 != (void*)0x4d80d9e) goto LAB_00b78651;
        if (*pfVar10 == fVar9) goto LAB_00b78630;
LAB_00b78668:
        if (*pfVar8 == fVar9) {
LAB_00b7866c:
          param_3b = (float*)(uintptr_t)*(u32*)&pfVar8[1];
          local_24 = pfVar8[2];
          param_2b = (void*)(uintptr_t)*(u32*)&pfVar8[3];
LAB_00b7868d:
          if (pwVar3 == (void*)0x32f76e7) goto LAB_00b78695;
          if (pwVar3 == (void*)0x4d80d9e) goto LAB_00b786a4;
          goto LAB_00b786ca;
        }
LAB_00b786a4:
        if (pfVar8[9] == fVar9) goto LAB_00b786a9;
        {
          float fVar1 = pfVar8[0x12];
          if (fVar1 == fVar9) {
            param_3b = (float*)(uintptr_t)*(u32*)&pfVar8[0x13];
            local_24 = pfVar8[0x14];
            param_2b = (void*)(uintptr_t)*(u32*)&pfVar8[0x15];
          }
        }
      }
done:
      pfVar10 += 0x24;
      pfVar8 += 0x24;
      iVar7 = iVar7 - 1;
    } while (iVar7 != 0);
  }
  if (uVar11 < uVar2) {
    float* pfVar10 = (float*)(iVar5 + 0xc + uVar11 * 0x24);
    int iVar5b = uVar2 - uVar11;
    do {
      if (pwVar3 == (void*)0x32f76e7) {
        float fVar1 = pfVar10[-1];
        if (fVar1 == fVar9) {
          param_3b = (float*)(uintptr_t)*(u32*)&pfVar10[1];
          local_24 = pfVar10[2];
          param_2b = (void*)(uintptr_t)*(u32*)&pfVar10[3];
        }
      } else if (pwVar3 == (void*)0x4d80d9e) {
        float fVar1 = *pfVar10;
        if (fVar1 == fVar9) {
          param_3b = (float*)(uintptr_t)*(u32*)&pfVar10[1];
          local_24 = pfVar10[2];
          param_2b = (void*)(uintptr_t)*(u32*)&pfVar10[3];
        }
      }
      pfVar10 += 9;
      iVar5b = iVar5b - 1;
    } while (iVar5b != 0);
  }
  SP::PlanetModel();
  if ((float)(uintptr_t)param_3b <= 0.0f) return 0;
  if (local_18 == 0.0f) return 0;
  float* pfVar10 = (float*)((int)local_8 + 0xc);
  float fVar9b = local_18;
  do {
    float l18 = pfVar10[-2];
    float l14 = pfVar10[-1];
    float l10 = pfVar10[0];
    float l8 = pfVar10[1];
    FUN_00b83c40(&l18,
                 l8 * (float)(uintptr_t)param_3b +
                 (float)sqrt((double)((l10 * l10 + l14 * l14) + l18 * l18)) * 0.00390625f,
                 0x10000000, 0);
    float fVar12 = ModeRadiusScale();
    if (fVar12 <= (float)(uintptr_t)param_2b) {
      FUN_00b83c40(&l18, l8 * local_24, 0x20000000, 0);
    }
    pfVar10 += 0x13;
    fVar9b = (float)((int)fVar9b - 1);
  } while (fVar9b != 0.0f);
  return 0;
}

// @ 0x00b78860
void __fastcall FUN_00b78860(void* param_1)
{
  PU(param_1, 0x20) = PU(param_1, 0x20) & 0xfffffffb;
  PU(param_1, 0x55a0) = 0;
  ((Spawner*)param_1)->ClearModels();
}

// @ 0x00b78880
bool BuildFootprint(cFootprint* footprint, cModel* model, cModelWorld* world, bool bClipToPlanet)
{
    bool result = false;
    if (footprint && model && world) {
        cSPTransform_s00b7_8880* pTransform = &model->mTransform;
        cSPTransform_s00b7_8880 savedTransform(*pTransform);
        pTransform->SetIdentity();
        pTransform->SetScale(footprint->mScale);

        sp_fixed_vector<Vector3, 256> points;
        int count = 0;
        Vector2* pPoints;
        if (SP::GetPropertyAsVector2Array_006a0920(model->mpPropList, 0x0637d439, &count, &pPoints) && count > 2) {
            float scale = footprint->mScale;
            Property_s00b7_8880* prop = 0;
            if (model->mpPropList->GetProperty(0x00fba611, prop))
                scale *= *prop->GetValueFloat();
            points.resize(count);
            for (int i = 0; i < count; i++) {
                const Vector2& src = pPoints[i];
                Vector3& p = points[i];
                p.x = src.x * scale;
                p.y = src.y * scale;
                p.z = 0.0f;
            }
        } else {
            cMWTransformedHull* hull = 0;
            world->GetTransformedHull(model, hull);
            if (hull) {
                if (bClipToPlanet) {
                    cPlanetModel_s00b7_8880* planet = (cPlanetModel_s00b7_8880*)SP::PlanetModel();
                    cSPTransform_s00b7_8880 transform(savedTransform);
                    sp_fixed_vector<HullVertex, 128> verts;
                    verts.resize(hull->mVertCount);
                    int numVerts = hull->mVertCount;
                    uint16_t hasRotation = transform.mFlags & 2;
                    for (int i = 0; i < numVerts; i++) {
                        HullVertex& v = verts[i];
                        v.pos = hull->mVertArray[i];
                        if (hasRotation)
                            v.pos *= transform.mRotation;
                        v.pos += transform.mTranslation;
                        float radius = planet->GetRadiusAt(v.pos);
                        v.bOutside = radius * radius < Dot(v.pos, v.pos);
                    }
                    int numTris = hull->mTriCount;
                    for (int i = 0; i < numTris; i++) {
                        uint32_t* tri = &hull->mTriArray[i * 4];
                        HullVertex* a = &verts[tri[0]];
                        HullVertex* b = &verts[tri[1]];
                        HullVertex* c = &verts[tri[2]];
                        ClipEdge(a, b, &points, &savedTransform);
                        ClipEdge(b, c, &points, &savedTransform);
                        ClipEdge(a, c, &points, &savedTransform);
                    }
                    if (points.size() == 0)
                        bClipToPlanet = false;
                }
                if (!bClipToPlanet) {
                    points.resize(hull->mVertCount);
                    int numVerts = hull->mVertCount;
                    for (int i = 0; i < numVerts; i++) {
                        const Vector3& v = hull->mVertArray[i];
                        // (x, z, y operand order: matches the original's /fp:fast schedule)
                        float d = v.x * (*(const Vector3*)&gProjectionAxis).x + v.z * (*(const Vector3*)&gProjectionAxis).z + v.y * (*(const Vector3*)&gProjectionAxis).y;
                        points[i] = v - d * (*(const Vector3*)&gProjectionAxis);
                    }
                }
                if (hull)
                    world->ReleaseTransformedHull(hull);
            }
        }

        BuildHull(&points, &footprint->mHull);
        result = footprint->mHull.size() >= 3;
        if (result) {
            footprint->mCenter = (*(const Vector3*)&gBoxOrigin);
            int n = footprint->mHull.size();
            for (int i = 0; i < n; i++)
                footprint->mCenter += footprint->mHull[i];
            footprint->mCenter *= 1.0f / n;
            float maxDistSq = 0.0f;
            for (int i = 0; i < n; i++) {
                Vector3 d = footprint->mHull[i] - footprint->mCenter;
                float distSq = Dot(d, d);
                if (distSq > maxDistSq)
                    maxDistSq = distSq;
            }
            footprint->mRadius = sqrtf(maxDistSq);
        }
        *pTransform = savedTransform;
    }
    return result;
}

// The multimap allocator's copy: a fresh pool over the same inline storage.
static __forceinline void CopyNodePool(ObstaclePoolDesc& pool, const ObstaclePoolDesc& other)
{
    char* nodes = (char*)other.mpHead;
    pool.mpHead = 0;
    ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x1800, 0x18, 8, 0);
    pool.mpBegin = nodes;
    nodes += 0x1800;
    pool.mpEnd = nodes;
    pool.mnNodeSize = 0x18;
    pool.mField14 = other.mField14;
}
// The hash multimap's base constructor: takes over the allocator's inline storage. The functors are empty, so it never reads them.
void* ObstacleTableBase::FUN_00b745f0(int bucketCount, void*, void**, void**, void*, void**, void* desc)
{
    const ObstaclePoolDesc& allocator = *(const ObstaclePoolDesc*)desc;
    mnBucketCount = 0;
    mnElementCount = 0;
    ObstacleRehashPolicy& policy = mRehashPolicy;
    policy.mfMaxLoadFactor = 1.0f;
    policy.mfGrowthFactor = 2.0f;
    policy.mnNextResize = 0;
    CopyNodePool(mNodePool, allocator);
    if ((unsigned)bucketCount < 2) {
        mnBucketCount = 1;
        mpBucketArray = (int*)eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    } else {
        mnBucketCount = ((PoolRehashPolicy*)&mRehashPolicy)->GetNextBucketCount(bucketCount);
        mpBucketArray = (int*)FUN_00c765a0(mnBucketCount);
    }
    return this;
}

// @ 0x00b794e0
void* ObstacleMultimap::Init(int* a, int* b)
{
    {
        ObstaclePoolDesc pool;
        pool.mpHead = 0;
        char* nodes = mNodeBuffer;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x1800, 0x18, 8, 0);
        pool.mpBegin = nodes;
        nodes += 0x1800;
        pool.mpEnd = nodes;
        pool.mnNodeSize = 0x18;
        pool.mField14 = mBucketBuffer;
        int bucketCount = (int)FixedHash::GetPrevBucketCount(0x101);
        ((ObstacleTableBase*)this)->FUN_00b745f0(bucketCount, a, (void**)&EmptyFunctor(), (void**)&EmptyFunctor(), b, (void**)&EmptyFunctor(), &pool);
    }
    {
        ObstacleRehashPolicy policy;
        policy.mfMaxLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        mRehashPolicy = policy;
        unsigned n = (unsigned)((PoolRehashPolicy*)&policy)->GetBucketCount(mnElementCount);
        if (n > mnBucketCount)
            DoFreeNodes((int)n);
    }
    return this;
}

// @ 0x00b795c0
HT70::iterator HT70::DoInsertValue(const ModelValue& value, NonUniqueTag)
{
    ObstacleMultimap* const table = (ObstacleMultimap*)this;
    int* const key = (int*)&value;
    FindRes fr;
    ((PoolRehashPolicy*)&table->mRehashPolicy)->GetRehashRequired((unsigned char*)&fr, table->mnBucketCount, mnElementCount, 1);
    if (fr.found)
        table->FreeNode(fr.value);

    unsigned h = (unsigned)(key[2] ^ key[0]);
    unsigned idx = h % table->mnBucketCount;
    ObstacleMapNode* node = (ObstacleMapNode*)table->NewNode((int*)key);
    ObstacleMapNode* bucket = table->mpBucketArray[idx];
    ObstacleMapNode* e = (ObstacleMapNode*)((Hashtable3*)this)->FindNode((LNode*)bucket, (const uint*)key, h);

    if (e == 0) {
        node->mpNext = bucket;
        table->mpBucketArray[idx] = node;
    } else {
        node->mpNext = e->mpNext;
        e->mpNext = node;
    }

    ++mnElementCount;
    iterator r;
    r.mpNode = (HTN70*)node;
    r.mpBucket = (HTN70**)&table->mpBucketArray[idx];
    return r;
}

extern "C" char g_13eb384[], g_14650e8[], g_14650cc[], g_14650c8[];   // the vtables while and after the base is constructed
static __forceinline void ConstructRehashPolicy(ObstacleRehashPolicy& policy)
{
    policy.mfMaxLoadFactor = 1.0f;
    policy.mfGrowthFactor = 2.0f;
    policy.mnNextResize = 0;
}
static __forceinline void ConstructHashHeader(ObstacleHashHeader& table)
{
    ConstructRehashPolicy(table.mRehashPolicy);
    table.mnBucketCount = 1;
    table.mpBucketArray = (int*)eastl::gpEmptyBucketArray;
    table.mnElementCount = 0;
    table.mRehashPolicy.mnNextResize = 0;
}
template <class T, int N>
static __forceinline void ConstructFixedVector(SpFixedVector<T, N>& items)
{
    items.mPadding = 0;
    items.begin = items.mBuffer;
    items.end = items.begin;
    items.cap = items.begin + N;
}
static __forceinline void ConstructPoint(ObstaclePoint& point, const ObstaclePoint& other)
{
    point.x = other.x;
    point.y = other.y;
    point.z = other.z;
}
static __forceinline void ConstructRegistration(EA::Messaging::AutoHandler& registration)
{
    registration.mpServer = 0;
    registration.mpHandler = 0;
    registration.mpIdArray = 0;
    registration.mnIdArrayCount = 0;
    registration.mnPriority = 0;
}

// @ 0x00b79740
void* SP::cObstacleManager::Construct()
{
    *(void**)this = g_13eb384;
    static_cast<SP::cGonzagoSubsystem*>(this)->cGonzagoSubsystem::cGonzagoSubsystem();
    SP::cGonzagoSubsystem* const subsystem = this;
    *(void**)subsystem = g_14650e8;
    *(void**)this = g_14650cc;
    *(void**)((char*)this + 8) = g_14650c8;

    unsigned& flags = mFlags;
    flags = 0;
    ConstructRegistration(mMessageRegistration);

    mObstacleMap.Init((int*)&EmptyFunctor(), (int*)&EmptyFunctor());
    mRemovedObstacleMap.Init((int*)&EmptyFunctor(), (int*)&EmptyFunctor());

    ConstructFixedVector(mObstaclePool);
    ConstructFixedVector(mAlphaObjectManagementData);

    ((SpawnTable*)&mObstaclesAlphaMap)->SpawnTable::SpawnTable(&EmptyFunctor(), &EmptyFunctor());
    ((SpawnTable*)&mObstaclesAlphaMapAt4f30)->SpawnTable::SpawnTable(&EmptyFunctor(), &EmptyFunctor());

    mAlphaObjectRadiusMultiplier = gDefaultAlphaObjectRadiusMultiplier;
    mOcclusionMinAlpha = gDefaultOcclusionMinAlpha;
    mOcclusionAlphaConvergenceSpeed = gDefaultOcclusionAlphaConvergenceSpeed;
    ConstructPoint(mOcclusionObstacleRadiusBlendFactor, *(const ObstaclePoint*)&gDefaultOcclusionObstacleRadiusBlendFactor);
    mHeightPercentToCanopyAlpha = gDefaultHeightPercentToCanopyAlpha;
    mCanopyAlphaMultiplier = gDefaultCanopyAlphaMultiplier;
    mMaxDistToCanopyAlpha = gDefaultMaxDistToCanopyAlpha;
    mCameraAlphaRadius = gDefaultCameraAlphaRadius;

    ConstructHashHeader(mObstacleModelFootprints);
    ConstructHashHeader(mGameModelFootprints);
    ConstructHashHeader(mTerrainModelFootprints);

    ConstructFixedVector(mPickableObstacles);
    mPickObstacleTypes = 0;

    ConstructFixedVector(mModelsAwaitingLoad);
    ConstructHashHeader(mHashHeaderAt56c0);

    mFlags |= 1;

    void* p = operator new[](0x84, "Simulator/cObstacleManager", 0, 0, 0, 0);
    mpHierGrid = p ? new (p) SP::cHierGrid() : 0;
    return this;
}

// @ 0x00b79a60
void Sub::Detach()
{
    int h = mHandle;
    if (h != 0) {
        mHandle = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mHandlerArg0, (unsigned int*)mHandlerArg1, mHandlerArg2, mHandlerArg3);
    }
    FUN_00b781d0((char*)this - 4);
}

// An obstacle as the pool keeps it.
struct PooledObstacle {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void Initialize();               // +0x44
};
// EA::AutoRefCount, with the release written out where it is used.
struct ObstacleRef {
    PooledObstacle* mpObject;
    ObstacleRef(PooledObstacle* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
};
// What the planet model keeps at +0x24: it lists the models that are still loading.
struct PlanetModelSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual int GetModels(int** ppModels);   // +0xb0
};
struct PlanetModelView { char mPad00[0x24]; PlanetModelSource* mpSource; };

// @ 0x00b79aa0
void SP::cObstacleManager::Destroy()
{
    ObstacleMultimap* p = &mObstacleMap;

    ((Spawner*)this)->ClearTable((HashTable*)p, 0, 0);
    ObstacleMultimap* q = &mRemovedObstacleMap;
    ((Spawner*)this)->ClearTable((HashTable*)q, 0, 0);

    p->FreeTable(p->mpBucketArray, p->mnBucketCount);
    p->mnElementCount = 0;

    q->FreeTable(q->mpBucketArray, q->mnBucketCount);
    q->mnElementCount = 0;

    ObstacleModelFootprintMap* r = &mObstacleModelFootprints;
    r->FreeNodes(r->mpBucketArray, r->mnBucketCount);
    r->mnElementCount = 0;

    ModelFootprintMap* m = &mGameModelFootprints;
    m->FreeNodes(m->mpBucketArray, m->mnBucketCount);
    m->mnElementCount = 0;

    m = &mTerrainModelFootprints;
    m->FreeNodes(m->mpBucketArray, m->mnBucketCount);
    m->mnElementCount = 0;

    FUN_00b74130(this);

    int* models;
    PlanetModelView* const planet = (PlanetModelView*)SP::PlanetModel();
    const int count = planet->mpSource->GetModels(&models);
    mModelsAwaitingLoad.Resize(count);
    SP::copy_refs_005f4e10(models, models + count, mModelsAwaitingLoad.begin);

    ReplaceModelsAwaitingLoad(this);

    // Keep the pool filled.
    ObstaclePool& pool = mObstaclePool;
    for (unsigned n = pool.end - pool.begin; n < gObstaclePoolTargetCount; ++n) {
        PooledObstacle* const obstacle = (PooledObstacle*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x3ed8573);
        ObstacleRef held(obstacle);
        obstacle->Initialize();

        PooledObstacle* last = obstacle;
        if (pool.end < pool.cap) {
            ObstacleRef* const slot = (ObstacleRef*)pool.end++;
            if (slot) {
                slot->mpObject = obstacle;
                obstacle->AddRef();
            }
        } else {
            pool.Grow(pool.end, (int**)&held);
            last = held.mpObject;
        }
        if (last)
            last->Release();
    }

    PostUpdateTick(0, 0);
}

static __forceinline void SortByDistance(int* first, int* last, const cSPVector3& position)
{
    FUN_00b779c0(first, last, position);
}

// @ 0x00b79c30
void SP::cObstacleManager::Query(ObstaclePoint* dir, PointerVec* out, unsigned mask, float radius, char flag, ObstaclePoint* p7)
{
    if (!mpHierGrid->mGrids.empty()) {
        ObstaclePoint pos;
        ((PlanetModel_s00b7_94e0*)SP::PlanetModel())->DirectionToSurfacePosition(&pos, dir);

        cFixedIntVector results(0x100);
        const int n = ((Grid_s00b7_94e0*)mpHierGrid)->QuerySphereResult(radius, (float*)&pos, 0x100, (void**)results.mpBegin);
        results.resize(n);

        ((IntVector*)out)->clear();
        out->Reserve(n);
        for (int i = 0; i < n; ++i) {
            const uint32_t obstacle = results.mpBegin[i];
            const EffectRec* const rec = (const EffectRec*)obstacle;
            if ((mask & (1u << rec->mType)) == 0)
                continue;
            const Wrapper* const wrapper = rec->mpWrapper;
            if (wrapper != 0 && !TestBit(wrapper->mFlags, 15))
                continue;
            const float dx = dir->x - rec->mPos.x;
            const float dy = dir->y - rec->mPos.y;
            const float dz = dir->z - rec->mPos.z;
            const float reach = rec->mRadius + radius;
            if (dx * dx + dy * dy + dz * dz < reach * reach)
                ((IntVector*)out)->push_back(obstacle);
        }

        if (flag != 0) {
            const cSPVector3 target(*(const cSPVector3*)(p7 != 0 ? p7 : &pos));
            SortByDistance(out->begin, out->end, target);
        }
    }
}

// @ 0x00b79e50
int SP::cObstacleManager::Count(ObstaclePoint* dir, float radius, char filter)
{
    int count = 0;
    if (!mpHierGrid->mGrids.empty()) {
        ObstaclePoint pos;
        ((PlanetModel_s00b7_94e0*)SP::PlanetModel())->DirectionToSurfacePosition(&pos, dir);

        cFixedIntVector results(0x100);
        const int n = ((Grid_s00b7_94e0*)mpHierGrid)->QuerySphereResult(radius, (float*)&pos, 0x100, (void**)results.mpBegin);
        results.resize(n);

        for (int i = 0; i < n; ++i) {
            const EffectRec* rec = (const EffectRec*)results.mpBegin[i];
            if (filter != 0 && rec->mType > 2)
                continue;
            if (rec->mpWrapper != 0 && !TestBit(rec->mpWrapper->mFlags, 15))
                continue;
            const float dx = dir->x - rec->mPos.x;
            const float dy = dir->y - rec->mPos.y;
            const float dz = dir->z - rec->mPos.z;
            const float reach = rec->mRadius + radius;
            float distanceSquared = dz * dz;
            distanceSquared += dx * dx;
            distanceSquared += dy * dy;
            if (distanceSquared < reach * reach)
                ++count;
        }
    }
    return count;
}

// @ 0x00b7a1d0
void SP::cObstacleManager::QueryNear(ObstaclePoint* dir, float radius, unsigned mask, PointerVec* out)
{
    if (mpHierGrid->mGrids.empty())
        return;

    ObstaclePoint pos;
    ((PlanetModel_s00b7_94e0*)SP::PlanetModel())->DirectionToSurfacePosition(&pos, dir);

    int zero = 0;
    int mem[0x100];
    BufferedVec buf;
    buf.begin = mem;
    buf.end = mem;
    buf.cap = (char*)mem + 0x400;
    buf.pad0 = 0;
    buf.pad1 = 0;
    buf.pad2 = 0;
    buf.Init(mem, 0x100, &zero);

    int n = ((Grid_s00b7_94e0*)mpHierGrid)->QuerySphereResult(
        radius, (float*)&pos, 0x100, (void**)&buf);
    buf.Resize(n);

    memcpy(out->begin, out->end, 0);
    out->end -= out->end - out->begin;
    out->Reserve(n);

    for (int i = 0; i < n; ++i) {
        int o = ((int*)buf.begin)[i];
        if ((mask & (1u << *(int*)(o + 0x88))) == 0)
            continue;
        int w = *(int*)(o + 0x70);
        if (w != 0 && ((*(unsigned*)(w + 4) >> 15) & 1) == 0)
            continue;

        float ox = *(float*)(o + 0x38);
        float oy = *(float*)(o + 0x3c);
        float oz = *(float*)(o + 0x40);
        float dx = dir->x - ox;
        float dy = dir->y - oy;
        float dz = dir->z - oz;
        if (sqrtf(dz * dz + (dx * dx + dy * dy)) <
            *(float*)(o + 0x4c) + *(float*)(o + 0x48)) {
            float len = sqrtf(oy * oy + oz * oz + ox * ox) + *(float*)(o + 0x4c);
            float inv = 1.0f / sqrtf(oy * oy + oz * oz + ox * ox);
            ObstaclePoint qP;
            qP.x = (ox * inv) * len;
            qP.y = (inv * oy) * len;
            qP.z = (inv * oz) * len;
            ObstaclePoint qB;
            qB.x = (ox + qP.x) * 0.5f;
            qB.y = (oy + qP.y) * 0.5f;
            qB.z = (oz + qP.z) * 0.5f;

            if (SP::DistanceToLine(*(const RwVector3*)dir, *(const RwVector3*)&qB, *(const RwVector3*)&qP) < *(float*)(o + 0x48) + radius ||
                SP::DistanceToLine(*(const RwVector3*)dir, *(const RwVector3*)(o + 0x38), *(const RwVector3*)&qB) < *(float*)(o + 0x44) + radius) {
                int* end = out->end;
                if (end < out->cap) {
                    out->end = end + 1;
                    if (end != 0)
                        *end = o;
                } else {
                    out->Push(end, &o);
                }
            }
        }
    }

    if (buf.begin != 0 && *(int*)((char*)buf.begin - 4) != 0)
        operator delete(buf.begin);
}

static __forceinline rw::math::fpu::Vector3Value Difference(const cSPVector3& a, const cSPVector3& b)
{
    return rw::math::fpu::Vector3Value(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.z * b.z;
    sum += a.x * b.x;
    sum += a.y * b.y;
    return sum;
}

static __forceinline float LengthSquared(const cSPVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// Does the segment touch the sphere? Solves |from + t * dir - center| = radius; t is scaled by a = |dir|^2.
static __forceinline bool SegmentHitsSphere(const cSPVector3& from, const cSPVector3& to, const cSPVector3& center, float radius)
{
    const cSPVector3 off(Difference(from, center));
    const cSPVector3 dir(Difference(to, from));
    const float a = LengthSquared(dir);
    const float b = Dot(off, dir);
    const float c = Dot(off, off) - radius * radius;
    const float discriminant = b * b - a * c;
    if (discriminant < 0.0f)
        return false;
    const float root = sqrtf(discriminant);
    if (root - b < 0.0f)        // the sphere lies behind the start
        return false;
    return !(-b - root > a);    // the entry point lies beyond the end
}

// @ 0x00b7a4a0
int cSpawner::CollectLights(float* from, float* to, float radius, IntVector* out, char mode)
{
    if (!((SP::cHierGrid*)mpGrid)->mGrids.empty()) {
        cFixedIntVector results(0x100);
        const int count = ((SP::cHierGrid*)mpGrid)->LineQuery(*(const cSPVector3*)from, *(const cSPVector3*)to, radius, 0x100, (void**)results.mpBegin);
        if (mode != 0) {
            out->clear();
            for (int i = 0; i < count; ++i) {
                const uint32_t light = results.mpBegin[i];
                const cQueryObj* const pObj = (const cQueryObj*)light;
                const cQueryAux* const aux = pObj->mAux;
                if (aux != 0 && !TestBit(aux->mFlags, 15))
                    continue;
                if (SegmentHitsSphere(*(const cSPVector3*)from, *(const cSPVector3*)to, pObj->mPosition, pObj->mRadius + radius))
                    out->push_back(light);
            }
        } else {
            results.resize(count);
            ((EastlIntVector*)out)->swap(*(EastlIntVector*)&results);
        }
    }
    return out->count();
}

extern "C" void __cdecl FUN_00eb9968(...);
struct il2c_vc0_s00b7a710 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1_s00b7a710 {
    virtual void s0();
};
struct il2c_vc2_s00b7a710 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc3_s00b7a710 {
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
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc4_s00b7a710 {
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
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc5_s00b7a710 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_01687ad4[];
extern "C" unsigned char g_01687ad8[];
extern "C" unsigned char g_01687adc[];
extern "C" unsigned char g_01687b30[];
extern "C" unsigned char g_016880f0[];
struct C_00473270_s00b7a710 { void FUN_00473270(unsigned int); };
// @ 0x00b7a710
void cSpawner::ResetLights()
{
    int t1002;
    int t1005;
    int t1011;
    int t1032;
    int t10;
    int t1038;
    int t1047;
    int t1051;
    unsigned char t1052;
    int t1055;
    int t1060;
    float t1061;
    int t1063;
    int t1065;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1075;
    int t1004 = (int)this + 21768;
    if ((unsigned int)(*(int*)((char*)this + 21772) - *(int*)((char*)this + 21768) >> 2) > 0) {
        ((Spawner*)this)->ClearModels();
    }
    int t1017 = (int)((il2c_vc0_s00b7a710*)(int)SP::ModelManager())->s7((int)&FUN_00eb9968);
    if (t1017 != 0) {
        ((il2c_vc1_s00b7a710*)t1017)->s0();
    }
    ((C_00473270_s00b7a710*)t1004)->FUN_00473270(20);
    int t1033 = 0;
    int t33 = *(int*)((char*)t1004 + 4) - *(int*)(char*)t1004 >> 2;
    if ((unsigned int)t33 > 0) {
        do {
            int t1037 = *(int*)(char*)t1004 + t1033 * 4;
            if (*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) == 0) {
                int t1042 = (int)((il2c_vc2_s00b7a710*)t1017)->s3(48763760, *(int*)g_01687b30, 16);
                int t1045 = *(int*)(char*)t1037;
                if (t1042 != t1045) {
                    if (t1042 != 0) {
                        *(int*)((char*)t1042 + 64) += 1;
                    }
                    *(int*)(char*)t1037 = t1042;
                    if (t1045 != 0) {
                        if (*(int*)((char*)t1045 + 64) > 1) {
                            *(int*)((char*)t1045 + 64) = *(int*)((char*)t1045 + 64) - 1;
                        } else {
                            ((il2c_vc3_s00b7a710*)*(int*)(char*)t1045)->s92(t1045, (unsigned char)(unsigned char)((unsigned char)(int)((unsigned int)*(int*)((char*)t1045 + 4) >> 31) & (unsigned char)1));
                        }
                    }
                }
                int t1062 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 8;
                memcpy((void*)(t1062 + 20), (const void*)(int)g_016880f0, 36);
                *(float*)((char*)t1062 + 16) = 1.0f;
                *(int*)((char*)t1062 + 4) = *(int*)g_01687ad4;
                *(int*)((char*)t1062 + 8) = *(int*)g_01687ad8;
                *(int*)((char*)t1062 + 12) = *(int*)g_01687adc;
                *(unsigned short*)(char*)t1062 = 0;
                *(unsigned short*)((char*)t1062 + 2) = 0;
                *(int*)((char*)*(int*)((char*)*(int*)(char*)t1004 + t1033 * 4) + 4) &= -2;
                int t1077 = *(int*)((char*)*(int*)(char*)t1004 + t1033 * 4);
                ((il2c_vc4_s00b7a710*)*(int*)(char*)t1077)->s91(t1077, 0);
            }
            t1033 = t1033 + 1;
        } while ((unsigned int)t1033 < t33);
    }
    if (t1017 != 0) {
        ((il2c_vc5_s00b7a710*)t1017)->s1();
        return;
    }
}

// @ 0x00b7b070
void Mgr::Sample(float* camPos, float* entry)
{
    float tmp[3], tgt[3], startP[3], camP[3], endP[3];
    float dx, dy, dz, scale, radius2, len, inv, f8;
    float value, curValue;
    float* p;
    void*  pm;
    uint32 flags, mask;
    char   forced, adjust;
    SampleVec v;

    v.spare0 = 0;   // allocator bookkeeping above the inline storage
    v.spare1 = 0;   // ... and the ownership word the teardown reads as begin[-1]
    pm = SP::PlanetModel();
    p = entry;
    if (pm != 0) {
        p = ((Ext*)pm)->FUN_00b81630(tmp, entry);
    }
    endP[0] = p[0];
    endP[1] = p[1];
    endP[2] = p[2];
    scale   = entry[3];
    mask    = *(uint32*)((char*)entry + 0x14);
    dx = endP[0] - camPos[0];
    dy = endP[1] - camPos[1];
    dz = endP[2] - camPos[2];
    flags = ((uint8*)entry)[0x10];
    startP[0] = dx;
    startP[1] = dy;
    startP[2] = dz;
    p = camPos;
    if (pm != 0) {
        p = ((Ext*)pm)->FUN_00b81630(camP, camPos);
    }
    tgt[0] = p[0];
    tgt[1] = p[1];
    tgt[2] = p[2];
    {
        float f9 = endP[0] - tgt[0];
        float f6 = endP[1] - tgt[1];
        float f7 = endP[2] - tgt[2];
        radius2 = mMaxDistToCanopyAlpha * mMaxDistToCanopyAlpha;
        v.begin = v.buf;
        inv = 1.0f / sqrtf((f6 * f6 + (f7 * f7 + f9 * f9)) + g_13ec4b8);
        f8 = mAlphaObjectRadiusMultiplier;
        len = sqrtf((dy + g_13ec4b8) * (dy + g_13ec4b8) +
                    ((dx + g_13ec4b8) * (dx + g_13ec4b8) +
                     (dz + g_13ec4b8) * (dz + g_13ec4b8)));
        dx = endP[0];
        dy = endP[1];
        dz = endP[2];
        if (0.0f < f8) {
            dx = ((inv * f9) * scale) * f8 + endP[0];
            dz = ((f7 * inv) * scale) * f8 + endP[2];
            dy = ((f6 * inv) * scale) * f8 + endP[1];
        }
        f8 = f8 * scale + len;
        camP[0] = dx;
        camP[1] = dy;
        camP[2] = dz;
        v.end = v.begin;
        p = ((Ext*)pm)->FUN_00b81630(startP, endP);
        endP[0] = p[0];
        endP[1] = p[1];
        endP[2] = p[2];
        ((cSpawner*)this)->CollectLights(endP, camP, mAlphaObjectRadiusMultiplier * scale, (IntVector*)&v, 0);
        {
            void* ctx = SP::TribeRelationshipManager();
            forced = 0;
            if (*(int*)((char*)ctx + 0x2c) == 1 || *(int*)((char*)ctx + 0x2c) == 2) {
                ctx = SP::TribeRelationshipManager();
                forced = 1;
                if (*(char*)((char*)ctx + 0x2a) == 0) {
                    forced = 0;
                }
            }
        }
        {
            float** it = (float**)v.begin;
            while (it != (float**)v.end) {
                float* obj = *it;
                if ((mask & (1u << (*(uint32*)((char*)obj + 0x88) & 0x1f))) != 0) {
                    float cur = *obj;
                    value = 1.0f;
                    curValue = 0.0f;
                    adjust = 0;
                    if (((Ext*)this)->FUN_00b72b60(entry, startP, mAlphaObjectRadiusMultiplier * scale,
                                                   obj, flags, &curValue, &adjust) != 0) {
                        if (forced == 0) {
                            float a, b;
                            if (adjust == 0) {
                                float ddx = tgt[0] - *(float*)((char*)obj + 0x38);
                                float ddy = tgt[1] - *(float*)((char*)obj + 0x3c);
                                float ddz = tgt[2] - *(float*)((char*)obj + 0x40);
                                if (((ddz * ddz + ddy * ddy) + ddx * ddx) <= radius2) {
                                    a = mCanopyAlphaMultiplier * mOcclusionMinAlpha;
                                    b = 1.0f;
                                } else {
                                    a = mOcclusionMinAlpha;
                                    b = curValue;
                                }
                            } else {
                                a = mOcclusionMinAlpha;
                                b = curValue;
                            }
                            value = (a - 1.0f) * b + 1.0f;
                        } else {
                            value = 0.0f;
                        }
                        if (gForceAmbience != 0) {
                            value = 0.99f;
                        }
                    }
                    if (*(float*)((char*)obj + 0x7c) != 0.0f && *(int*)((char*)obj + 0x78) != 0) {
                        void*  node = 0;
                        void*  key  = (void*)obj;
                        float* slot;
                        node = ((Ext*)&mAlphaMap)->FUN_00645ed0(&node, &key);
                        if (node == (void*)mAlphaMap.mpBucketArray[mAlphaMap.mnBucketCount]) {
                            slot = ((Ext*)&mAlphaMap)->FUN_00b76400(&key);
                            *slot = value;
                        } else {
                            float* nv = &value;
                            float* ex = (float*)((char*)node + 4);
                            if (!(value < *ex)) {
                                nv = ex;
                            }
                            *ex = *nv;
                        }
                    }
                    (void)cur;
                }
                it = it + 1;
            }
        }
    }
    if (v.begin != 0 && *(int*)((char*)v.begin - 4) != 0) {
        operator delete[](v.begin);
    }
}

// @ 0x00b7b590
void Mgr::Update(int a, float b)
{
    if (mpPendingBegin != mpPendingEnd) {
        void* app  = SP::App();
        void* host = ((VtApp*)app)->GetHost();
        void* view = ((VtHost*)host)->GetViewer();
        if (view != 0) {
            float cam[3] = { gBoxOrigin.x, gBoxOrigin.y, gBoxOrigin.z };
            float v1[3]  = { gBoxOrigin.x, gBoxOrigin.y, gBoxOrigin.z };
            float v2[3]  = { gBoxOrigin.x, gBoxOrigin.y, gBoxOrigin.z };
            float v3[3]  = { gBoxOrigin.x, gBoxOrigin.y, gBoxOrigin.z };
            Vec18* p;
            Vec18* e;
            ((Ext*)view)->FUN_007c3d30(cam, v1, v2, v3);
            p = mpPendingBegin;
            e = mpPendingEnd;
            if (p != e) {
                do {
                    if (((p->v[0] != gBoxOrigin.x) || (p->v[1] != gBoxOrigin.y) || (p->v[2] != gBoxOrigin.z))
                        && (p->v[3] != 0.0f)) {
                        Sample(cam, p->v);
                    }
                    p++;
                } while (p != mpPendingEnd);
            }
            FUN_00b76e00(a, b);
        }
        {
            Vec18* begin = mpPendingBegin;
            Vec18* end   = mpPendingEnd;
            FUN_00720250_s00b7_b070(end, end, begin);
            mpPendingEnd += -(end - begin);
        }
    }
}

// @ 0x00b7b710
char Mgr::SerializeIt(void* arg)
{
    char* mgr = (char*)this - 4;
    Serializer ser;
    char  r;
    ((Ext*)&ser)->FUN_00692f90(mgr, DAT_0156b478, 0x1a80d26);
    r = ((Ext*)&ser)->FUN_00693e10(arg);
    if ((mFlags & 4) != 0) {
        ((cSpawner*)mgr)->ResetLights();
    } else {
        ((Spawner*)mgr)->ClearModels();
    }
    return r;
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014650c8[];
extern "C" unsigned char g_014650cc[];
extern "C" unsigned char g_014650e8[];
struct C_005f3680_s00b7b780 { void FUN_005f3680(unsigned int, unsigned int); };
struct C_00a1b6c0_s00b7b780 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00b73070_s00b7b780 { void FUN_00b73070(unsigned int, unsigned int); };
struct C_00b759b0_s00b7b780 { void FUN_00b759b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00b7b780 {
    __forceinline int f_s00b7b780(int t1006) {
        int t1014;
        int t1015;
        int t1023;
        int t1022;
        t1014 = (int)(*(int*)((char*)this + 8));
        t1015 = (int)(*(int*)((char*)this + 4));
        ((C_00b73070_s00b7b780*)((int)this))->FUN_00b73070((unsigned int)(t1015), (unsigned int)(t1014));
        t1022 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1023 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1023));
        }
        return t1022;
    }
};
struct il2c_m2_00b7b780 {
    __forceinline int f_s00b7b780() {
        int t1027;
        int t1028;
        int t1034;
        t1027 = (int)(*(int*)((char*)this + 4));
        t1028 = (int)(*(int*)((char*)this));
        ((C_005f3680_s00b7b780*)((int)this))->FUN_005f3680((unsigned int)(t1028), (unsigned int)(t1027));
        t1034 = (int)(*(int*)((char*)((int)this)));
        return t1034;
    }
};
struct il2c_m3_00b7b780 {
    __forceinline int f_s00b7b780() {
        int t1038;
        int t1039;
        int t1045;
        t1038 = (int)(*(int*)((char*)this + 4));
        t1039 = (int)(*(int*)((char*)this));
        ((C_005f3680_s00b7b780*)((int)this))->FUN_005f3680((unsigned int)(t1039), (unsigned int)(t1038));
        t1045 = (int)(*(int*)((char*)((int)this)));
        return t1045;
    }
};
struct il2c_m4_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1049;
        int t1050;
        int t1056;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this + 4));
        ((ModelFootprintMap*)this)->FreeNodes((int*)t1050, (unsigned int)t1049);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1056 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1056));
        }
    }
};
struct il2c_m5_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1060;
        int t1061;
        int t1067;
        t1060 = (int)(*(int*)((char*)this + 8));
        t1061 = (int)(*(int*)((char*)this + 4));
        ((ModelFootprintMap*)this)->FreeNodes((int*)t1061, (unsigned int)t1060);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1067 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1067));
        }
    }
};
struct il2c_m6_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1071;
        int t1072;
        int t1078;
        t1071 = (int)(*(int*)((char*)this + 8));
        t1072 = (int)(*(int*)((char*)this + 4));
        ((ObstacleModelFootprintMap*)this)->FreeNodes((int*)t1072, (unsigned int)t1071);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
            t1078 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1078));
        }
    }
};
struct il2c_m7_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1082;
        int t1083;
        int t1089;
        int t1090;
        t1082 = (int)(*(int*)((char*)this + 8));
        t1083 = (int)(*(int*)((char*)this + 4));
        ((PHTable*)((int)this))->FreeBuckets((PHNode **)t1083, (unsigned int)t1082);
        t1089 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1089 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1089) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1089) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1090 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1089)) = (int)(t1090);
                            *(int*)((char*)((int)this) + 28) = (int)(t1089);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1089));
                }
            }
        } while (0);
    }
};
struct il2c_m8_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1094;
        int t1095;
        int t1101;
        int t1102;
        t1094 = (int)(*(int*)((char*)this + 8));
        t1095 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0_s00b7b780*)((int)this))->FUN_00a1b6c0((unsigned int)(t1095), (unsigned int)(t1094));
        t1101 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1101 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1101) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1101) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1102 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1101)) = (int)(t1102);
                            *(int*)((char*)((int)this) + 28) = (int)(t1101);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1101));
                }
            }
        } while (0);
    }
};
struct il2c_m9_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1114;
        int t1115;
        int t1121;
        int t1122;
        t1114 = (int)(*(int*)((char*)this + 8));
        t1115 = (int)(*(int*)((char*)this + 4));
        ((C_00b759b0_s00b7b780*)((int)this))->FUN_00b759b0((unsigned int)(t1115), (unsigned int)(t1114));
        t1121 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1121 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1121) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1121) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1122 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1121)) = (int)(t1122);
                            *(int*)((char*)((int)this) + 28) = (int)(t1121);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1121));
                }
            }
        } while (0);
    }
};
struct il2c_m10_00b7b780 {
    __forceinline void f_s00b7b780(int t1006, int t1022) {
        int t1126;
        int t1127;
        int t1133;
        int t1135;
        t1126 = (int)(*(int*)((char*)this + 8));
        t1127 = (int)(*(int*)((char*)this + 4));
        ((C_00b759b0_s00b7b780*)((int)this))->FUN_00b759b0((unsigned int)(t1127), (unsigned int)(t1126));
        t1133 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1022)) {
                if (t1133 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1133) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1133) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1135 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1133)) = (int)(t1135);
                            *(int*)((char*)((int)this) + 28) = (int)(t1133);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1133));
                }
            }
        } while (0);
    }
};
// @ 0x00b7b780
void Mgr::Destroy()
{
    int t1003 = (int)this;
    int t1005 = *(int*)((char*)t1003 + 21924);
    int t1006 = 0;
    *(int*)t1003 = (int)g_014650cc;
    *(int*)((char*)t1003 + 4) = (int)g_014650e8;
    *(int*)((char*)t1003 + 8) = (int)g_014650c8;
    if (t1005 != t1006) {
        ((SP::cHierGrid*)t1005)->SP::cHierGrid::~cHierGrid();
        FUN_00f47380(t1005);
    }
    int t1022 = ((il2c_m1_00b7b780*)((int)(t1003 + 22208)))->f_s00b7b780(t1006);
    int t1034 = ((il2c_m2_00b7b780*)((int)(t1003 + 21928)))->f_s00b7b780();
    if (t1034 != t1006) {
        if (*(int*)((char*)t1034 - 4) != t1006) {
            FUN_00f47380(t1034);
        }
    }
    int t1045 = ((il2c_m3_00b7b780*)((int)(t1003 + 21768)))->f_s00b7b780();
    if (t1045 != t1006) {
        if (*(int*)((char*)t1045 - 4) != t1006) {
            FUN_00f47380(t1045);
        }
    }
    ((il2c_m4_00b7b780*)((int)(t1003 + 21736)))->f_s00b7b780(t1006, t1022);
    ((il2c_m5_00b7b780*)((int)(t1003 + 21704)))->f_s00b7b780(t1006, t1022);
    ((il2c_m6_00b7b780*)((int)(t1003 + 21672)))->f_s00b7b780(t1006, t1022);
    ((il2c_m7_00b7b780*)((int)(t1003 + 20272)))->f_s00b7b780(t1006, t1022);
    ((il2c_m8_00b7b780*)((int)(t1003 + 18912)))->f_s00b7b780(t1006, t1022);
    int t1106 = *(int*)((char*)t1003 + 18696);
    if (t1106 != t1006) {
        if (*(int*)((char*)t1106 - 4) != t1006) {
            FUN_00f47380(t1106);
        }
    }
    ((cStarRecordVector_s00ae_6970*)(t1003 + 16624))->Destroy();
    ((il2c_m9_00b7b780*)((int)(t1003 + 8340)))->f_s00b7b780(t1006, t1022);
    ((il2c_m10_00b7b780*)((int)(t1003 + 56)))->f_s00b7b780(t1006, t1022);
    int t1139 = *(int*)((char*)t1003 + 36);
    if (t1139 != t1006) {
        int t1141 = *(int*)((char*)t1003 + 48);
        int t1142 = *(int*)((char*)t1003 + 44);
        int t1143 = *(int*)((char*)t1003 + 40);
        *(int*)((char*)t1003 + 36) = t1006;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1139, (EA::Messaging::IHandler *)t1143, (unsigned int const *)t1142, (unsigned int)t1141, (int)((unsigned int)*(int*)((char*)t1003 + 52)));
    }
    ((cGonzagoSubsystem*)(t1003 + 4))->cGonzagoSubsystem::~cGonzagoSubsystem();
    *(int*)t1003 = (int)g_013eb394;
}

// @ 0x00b7ba50
#pragma pack(pop)
void Mgr::UpdatePooled(int a, int b)
{
    char      dummy;
    UpdatePooledLocals loc;
    SpawnTable_s00b7_b070 spawn;
    HtNode_s00b7_b070*   node;
    HtNode_s00b7_b070**  slot;

    (void)b;
    loc.sec = (float)(uint32)a * C_13f9428;

    ((SpawnTable*)&spawn)->SpawnTable::SpawnTable(&dummy, &dummy);
    loc.mgr = (Mgr*)((char*)this - 4);
    loc.mgr->Update((int)&spawn, loc.sec);

    // Retire every live pool entry that the ambience pass did not claim.
    loc.pool = &((MgrPoolView*)(void*)this)->mPool;
    slot = loc.pool->mpBucketArray;
    node = *slot;
    if (node == 0) {
        do {
            ++slot;
            node = *slot;
        } while (node == 0);
    }
    if (node != loc.pool->mpBucketArray[loc.pool->mBucketCount]) {
        do {
            loc.end = spawn.End();
            loc.endNode = loc.end.mpNode;
            loc.found = spawn.Find(node->mKey);
            if (loc.found.mpNode == loc.endNode
                || (loc.obj = (PoolObj*)node->mValue) == 0
                || VCALLR0(loc.obj, 0x2c) != 0
                || (loc.mgr->Notify((int)loc.obj, 1.0f, loc.sec),
                    loc.obj->mScale < kOne)) {
                node = node->mpNext;
                if (node == 0) {
                    do {
                        ++slot;
                        node = *slot;
                    } while (node == 0);
                }
            } else {
                uint32 id;
                SgEntry* entry;

                loc.mgr->FUN_00b74590((int)loc.obj);
                switch (loc.obj->mKind) {
                case 0:  id = 0x3a8be428; break;
                case 1:  id = 0x029c388a; break;
                case 2:  id = 0x6d60a1cc; break;
                default: id = 0;          break;
                }
                entry = ((SgEntryList*)SP::GamePlantManager())->FUN_00b2a690(id, loc.obj->mExtra, loc.obj->mIndex);
                if (entry == 0) {
                    loc.obj->mFlags &= ~1u;
                    if (loc.obj->mpModel != 0) {
                        ((Ext*)loc.obj->mpModel)->FUN_00a887b0(loc.obj->mIndex, 1.0f);
                    } else if (loc.obj->mpA != 0) {
                        loc.obj->mpA->mFlags |= 1u;
                        VCALL2_s00b7_b070(loc.obj->mpA->mpOwner, 0x16c, loc.obj->mpA, 1);
                    }
                }
                HtIter_s00b7_b070* next = loc.pool->Erase(&loc.erased, node, slot);
                node = next->mpNode;
                slot = next->mpBucket;
            }
        } while (node != loc.pool->mpBucketArray[loc.pool->mBucketCount]);
    }

    // Re-seed the pool from the spawn table built by the ambience pass.
    slot = spawn.mpBucketArray;
    node = *slot;
    if (node == 0) {
        do {
            ++slot;
            node = *slot;
        } while (node == 0);
    }
    if (node != spawn.mpBucketArray[spawn.mBucketCount]) {
        do {
            uint32  key = node->mKey;
            PoolObj* value = (PoolObj*)node->mValue;
            uint32* dst = loc.pool->FindOrInsert(&key);
            uint32  old = *dst;

            if ((uint32)value != old) {
                if (value != 0) value->AddRef();
                *dst = (uint32)value;
                if (old != 0) ((PoolObj*)old)->Release();
            }
            node = node->mpNext;
            if (node == 0) {
                do {
                    ++slot;
                    node = *slot;
                } while (node == 0);
            }
        } while (node != spawn.mpBucketArray[spawn.mBucketCount]);
    }

    RELEASE(&spawn, FUN_00a24480);
}

// @ 0x00b7bd50
void cSPPieMenu::sub_b7bd50(int a, int b)
{
    (void)a; (void)b;
    SpawnerBase* base = (SpawnerBase*)((char*)this - 4);
    ((Spawner*)base)->ClearTable((HashTable*)&mTable2090, 0, 0);
    if (mFlags1c & 4) base->sub_b7a880();

    void** it = mItems.mpBegin;
    if (it == mItems.mpEnd) return;
    do {
        PieObject* m = (PieObject*)*it;
        if (!m) {
            void** end = mItems.mpEnd;
            if (it + 1 < end) SP::copy_refs_005f4e10(it + 1, end, it);
            end -= 1;
            mItems.mpEnd = end;
            RefObject* tail = (RefObject*)*end;
            if (tail) RefRelease(tail);
        } else if (!(m->mFlags & 0x4000) || (m->mFlags & 0x40000)) {
            it += 1;
        } else {
            PropertyList_s00b7_bd50* pl = (PropertyList_s00b7_bd50*)m->mpPropertyList;
            bool bErase = false;
            if (pl) {
                bool bFirst = pl->GetBoolProperty(0x3f6d22a);
                bool bSecond = pl->GetBoolProperty(0x37575e5);
                bErase = !bSecond || bFirst;
            }
            if (!bErase) {
                Vec3_s00b7_bd50 delta;
                delta.f[0] = m->mPosB[0] - m->mPosA[0];
                delta.f[1] = m->mPosB[1] - m->mPosA[1];
                delta.f[2] = m->mPosB[2] - m->mPosA[2];
                float radius = 3.4028234663852886e+38f;
                Property_s00b7_bd50* p;
                if (m->mpPropertyList &&
                    pl->GetProperty(0x254cf89, &p) && p->mType == 0xd) {
                    radius = *p->sub_41ea70();
                }
                float halfDiag = SqrtF(delta.f[0] * delta.f[0] +
                                       delta.f[1] * delta.f[1]) * 0.5f;
                if (radius > halfDiag) radius = halfDiag;
                float f48 = radius;
                if (m->mpPropertyList &&
                    pl->GetProperty(0x254cf8f, &p) && p->mType == 0xd) {
                    f48 = *p->sub_41ea70();
                }
                float f4c = delta.f[2];
                if (m->mpPropertyList &&
                    pl->GetProperty(0x254cf97, &p) && p->mType == 0xd) {
                    f4c = *p->sub_41ea70();
                }
                PieItem* item = (PieItem*)FUN_00b74370((int)base);
                if (item) Vv0(item, 0);
                Vv0(item, 0x54);
                item->mIds = m->mVecA;
                item->mRadius = radius;
                item->mF48 = f48;
                item->mF4c = f4c;
                item->mF68 = m->mF58;
                item->mSlot70.sub_478db0(m);
                item->mF6c = m->mF60;
                item->mF74 = 0;
                RefObject* old = (RefObject*)item->mpF78;
                if (old) {
                    item->mpF78 = 0;
                    RefRelease(old);
                }
                item->mF7c = *(int*)&g_DefaultPos.x;
                item->mF80 = *(int*)&g_DefaultPos.y;
                item->mF84 = *(int*)&g_DefaultPos.z;
                item->mF5c = 0;
                item->mF50 = 0;
                item->mF58 = 0;
                void* p54 = item->mpF54;
                if (p54) {
                    item->mpF54 = 0;
                    Vv0(p54, 0x38);
                }
                item->mF88 = 4;
                PieMgr* mgr = ((PieRoot*)SP::ObstacleManager())->mpPieMgr55a4;
                if (mgr && item->mF64 < 0 && mgr->mpBegin24 != mgr->mpEnd28) {
                    item->mF64 = mgr->sub_703d50(item->mF48, &item->mIds, item);
                }
                PieNotifyMsg msg;
                msg.mType = 1;
                msg.mpUnk = 0;
                msg.mpItem = item;
                Vv0(item, 0);
                void* out = 0;
                typedef void (T5240::*InsertFn)(unsigned*, unsigned*, int);
                (((T5240*)&mNotifier34)->*reinterpret_cast<InsertFn>(&T5240::Insert))((unsigned*)&out, (unsigned*)&msg, 0);
                if (msg.mpItem) Vv0(msg.mpItem, 4);
                Vv0(item, 4);
            }
            it = mItems.sub_b05d80(it);
            continue;
        }
    } while (it != mItems.mpEnd);
}

// @ 0x00b7c160
void cSPPieMenu::SetSomething(int value)
{
    volatile unsigned& flags = *(volatile unsigned*)((char*)this + 0x20);
    if (b2) {
        flags &= ~4u;
        mField55a0 = 0;
        ((Spawner*)this)->ClearModels();
    }
    if (b0) flags |= 4;
    else                                      flags &= ~4u;
    if (b2) {
        mField55a0 = value;
        ((cSpawner*)this)->ResetLights();
    }
}

// @ 0x00b7c1b0
void* HashTable_s00b7_bd50::sub_b7c1b0(const void* key)
{
    PieMenuHashIter it;
    sub_b74800(&it, key);
    if (it.node != End()) {
        return (char*)it.node + 4;
    }
    MenuItemValue tmp;
    ((TransformRecord*)&tmp)->Init();
    ScreenValue value;
    value.mKey = *(const u32_s00b7_bd50*)key;
    ((SwarmRecord*)&value.mValue)->SwarmRecord::SwarmRecord(*(const SwarmRecord*)&tmp);
    // EASTL insert(&out, &value, bool): the original materialises the bool into a byte slot
    // and the compiler passes that dword slot including its stale upper bytes, so equiv sees
    // the stack residue there; the source-level flag is simply false.
    bool flag = false;
    sub_b79680(&it, &value, *(int*)&flag);
    FreeValueBuffer(&value.mValue);
    FreeValueBuffer(&tmp);
    return (char*)it.node + 4;
}

// @ 0x00b7c290
int cSPPieMenu::sub_b7c290(cSpatialObject* obj, void* res)
{
    // `obj` itself is the map key (its address is passed to the lookups); `object` is the value used after them.
    cSpatialObject* const object = (cSpatialObject* const volatile&)obj;
    int result = 0;
    if (object && object->mpPropertyList) {
        float radius = object->mXf.mF10;
        HashTable_s00b7_bd50* map = &mMap54c8;
        HT68b* table = (HT68b*)map;
        HT68b::iterator it = table->sub_b74800(&obj);
        if (it.mpNode != map->End())
            return (int)((char*)it.mpNode + 4);
        MenuItemValue* value = (MenuItemValue*)map->sub_b7c1b0(&obj);
        value->mRadius = radius;
        if (!sub_b78880(value, object, res, 1)) {
            // the node after the erased one goes where the first lookup's result was
            (table->*(void (HT68b::*)(HT68b::iterator*, HT68b::iterator))&HT68b::erase)(&it, table->sub_b74800(&obj));
            return 0;
        }
        result = (int)value;
    }
    return result;
}

// The menu's picture of an object, made again when the object has moved, turned or changed its size since.
// @ 0x00b7c360
void* cSPPieMenu::sub_b7c360(cSpatialObject* key, void* res)
{
    // read once, on its own: `key` itself is what the lookups take the address of
    cSpatialObject* const obj = (cSpatialObject* const volatile&)key;
    if (!obj || !IsBitSet_00b7c360(obj->mFlags, 14) || !obj->mpPropertyList || !res)
        return 0;
    const float scale = obj->mXf.mF10, radius = obj->mXf.mF10;
    HashTable_s00b7_bd50& map = mMap54e8;
    PieMenuHashIter it;
    map.sub_b74800(&it, &key);
    MenuItemValue* cached;
    bool changed = it.node == map.End();
    if (!changed) {
        cached = NodeValue(it.node);
        changed = rw::math::fpu::operator!=(*(const RwVector3*)&cached->mXf.mVec04, *(const RwVector3*)&obj->mXf.mVec04);
        if (!changed)
            changed = cached->mXf.mF10 != scale;
        if (!changed)
            changed = NotEqual(&cached->mXf.mVec14, &obj->mXf.mVec14);
    }
    if (!changed)
        return cached;
    MenuItemValue* const value = (MenuItemValue*)map.sub_b7c1b0(&key);
    value->mRadius = radius * 1.05f;
    ((CTransformAssign*)value)->Assign(&obj->mXf);
    if (!sub_b78880(value, obj, res, 1))
        ((port_00b76620::HashTable&)map).EraseKey(*(const unsigned*)&key);
    return value;
}

struct NewMenuItemValue : MenuItemValue {
    ~NewMenuItemValue() { FreeValueBuffer(this); }
    const SwarmRecord& Init() { return *(const SwarmRecord*)((TransformRecord*)this)->Init(); }
};
static inline MenuItemValue* ModelNodeValue(const HT70::iterator& i) { return (MenuItemValue*)((char*)i.mpNode + 0xc); }
static inline bool SameRadius_00b7c480(float a, float b) { return fabsf(a - b) <= 1.52587890625e-05f; }
// The menu's picture of a model at the model's own scale: the one made before, or a new one from a passing instance of the model.
// @ 0x00b7c480
void* cSPPieMenu::sub_b7c480(void* model_)
{
    PieObject* const model = (PieObject*)model_;
    if (model) {
        if (model->mKind88 == 4) {
            SP::cIModelWorld* const world = SP::ModelManager()->GetModelWorld(0x3fbae24);
            cSpatialObject* const target = (cSpatialObject*)model->mpTarget70;
            return (void*)sub_b7c290(target, world);
        }
        float scale = *(float*)((char*)GetTransform((int)model) + 0x10);
        if (IsBitSet_00b7c360(model->mFlags34, 2))
            scale = 1.0f;
        const u32_s00b7_bd50 id = model->mKey6c;
        ModelKey key(id, 0, g_0156b430);
        HT70& map = (HT70&)mMap54a8;
        HT70::range found;
        ((Hashtable3&)map).Find((int*)&found, &key.k0);
        MenuItemValue* value = 0;
        for (HT70::iterator i = found.first; i != found.second; ++i) {
            value = ModelNodeValue(i);
            if (SameRadius_00b7c480(value->mRadius, scale))
                return value;
        }
        EA::AutoRefCount<SP::cIModelWorld> world(SP::ModelManager()->GetModelWorld(0xeb9968));
        EA::AutoRefCount<RefObject> object((RefObject*)world->CreateModel(id, key.k2, 0));
        if (object) {
            HT70::iterator i = map.insert(ModelValue(key, NewMenuItemValue().Init()));
            value = ModelNodeValue(i);
            value->mRadius = scale;
            if (!sub_b78880(value, object, world, 0)) {
                map.erase(i);
                value = 0;
            }
            ((SP::cIModelWorld*)object->mpIface)->SetInWorld((SP::cMWModel*)object.get(), false);
        }
        object = 0;
        return value;
    }
    return 0;
}

// @ 0x00b7c750
void __cdecl PieMenuAcceptCallback(int param, int unused, char condition)
{
    if (condition) {
        void* p = SP::GameInputManager();
        Vv1(p, 0x68, param);
    }
}

struct il2c_vc0_s00b7c790 {
    virtual void s0();
};
struct il2c_vc1_s00b7c790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25(int, int);
};
struct il2c_vc2_s00b7c790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_vc3_s00b7c790 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4_s00b7c790 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01688154[];
extern "C" unsigned char g_0168817c[];
struct C_00818330_s00b7c790 { void FUN_00818330(); };
// @ 0x00b7c790
void __cdecl cSPPieMenu_ReleaseAndInput(int param)
{
    int t1000 = (int)(*(int*)g_0168817c);
    int t1002 = t1000;
    if (t1000 != 0) {
        ((il2c_vc0_s00b7c790*)t1000)->s0();
    }
    t1000 = (int)SP::GameInputManager();
    int t1014 = t1000;
    ((il2c_vc1_s00b7c790*)t1014)->s25((int)param, 1);
    t1000 = (int)(*(int*)g_0168817c);
    if (t1000 != 0) {
        if (t1002 == t1000) {
            ((C_00818330_s00b7c790*)t1000)->FUN_00818330();
            t1014 = (int)(*(int*)g_0168817c);
            ((il2c_vc2_s00b7c790*)t1014)->s9();
            t1000 = (int)(*(int*)g_0168817c);
            if (t1000 != 0) {
                *(int*)g_0168817c = 0;
                ((il2c_vc3_s00b7c790*)t1000)->s1();
            }
            *(unsigned char*)g_01688154 = 0;
        }
    }
    if (t1002 != 0) {
        t1014 = t1002;
        ((il2c_vc4_s00b7c790*)t1014)->s1();
        return;
    }
}

// @ 0x00b7c870
bool __cdecl cSPPieMenu_ContainsWindow(void* hwnd)
{
    if (g_bPieMenuVisible) {
        return ((cSPUIPieMenu*)g_pPieWinProc)->ContainsWindow((PieWindow*)hwnd);
    }
    return false;
}

// @ 0x00b7c890
void ButtonVec::SetItemTextColor(int id, int color)
{
    PieButton* it = mpBegin;
    while (it != mpEnd) {
        PieButton* cur = it;
        it = (PieButton*)((char*)it + 0x18);
        if (cur->mId == id) {
            cur->mColor = color;
            cSPUIPieMenuItemWinProc* p = g_pPieWinProc;
            if (p) {
                p->SetItemTextColor(id, color);
            }
            return;
        }
    }
}

struct AppWithViewer {
    VS(0)  VS(1)  VS(2)  VS(3)  VS(4)  VS(5)  VS(6)  VS(7)
    VS(8)  VS(9)  VS(10) VS(11) VS(12) VS(13) VS(14) VS(15)
    VS(16) VS(17) VS(18) VS(19) VS(20) VS(21)
    virtual SP::cViewer* GetViewer();
};
static __forceinline rw::math::fpu::Vector3Value Sum(const cSPVector3& a, const cSPVector3& b)
{
    return rw::math::fpu::Vector3Value(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline rw::math::fpu::Vector3Value Scaled(const cSPVector3& v, float s)
{
    return rw::math::fpu::Vector3Value(v.x * s, v.y * s, v.z * s);
}
static __forceinline rw::math::fpu::Vector3Value Center(const cSPBoundingBox& box)
{
    return Scaled(Sum(box.mMin, box.mMax), 0.5f);
}
static __forceinline bool ProjectBoundsCenter(cSpatialObject* obj, float* outX, float* outY)
{
    if (obj) {
        const cSPVector3 center(Center(((SP::cSpatialObject*)obj)->GetWorldExtents()));
        const cSPVector3 projected = ((AppWithViewer*)SP::App())->GetViewer()->ProjectPoint(center);
        float area[4];
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
        const float x = ((projected.x + 1.0f) * area[2]) * 0.5f;
        const float y = ((1.0f - projected.y) * area[3]) * 0.5f;
        *outX = x;
        *outY = y;
        return true;
    }
    return false;
}

// @ 0x00b7c8e0
bool __cdecl PieMenu_ScreenPosition_GetPosition(cSpatialObject* obj, float* outX, float* outY)
{
    return ProjectBoundsCenter(obj, outX, outY);
}

struct il2c_fr0_s00b7c9c0 {
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    int v_l12[3];
};
struct il2c_vc0_s00b7c9c0 {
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
};
struct il2c_vc1_s00b7c9c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00b7c9c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014651ac[];
extern "C" unsigned char g_014651bc[];
extern "C" int __cdecl FUN_0067dd10(...);
// @ 0x00b7c9c0
cPieMenuScreenPosition::cPieMenuScreenPosition(cSpatialObject* pObject)
{
    il2c_fr0_s00b7c9c0 fr0;
    int t1002 = (int)this;
    *(volatile int*)((char*)t1002 + 4) = (int)g_013ec458;
    *(int*)((char*)t1002 + 8) = 0;
    *(int*)t1002 = (int)g_014651bc;
    *(int*)((char*)t1002 + 4) = (int)g_014651ac;
    *(int*)((char*)t1002 + 12) = (int)pObject;
    if ((int)pObject != 0) {
        ((il2c_vc0_s00b7c9c0*)pObject)->s47();
    }
    int t1009 = *(int*)((char*)t1002 + 12);
    *(float*)((char*)t1002 + 16) = (float)(float)0;
    if (t1009 != 0) {
        int t1014 = (int)((il2c_vc1_s00b7c9c0*)t1009)->s11();
        fr0.v_l36 = *(float*)t1014;
        fr0.v_l32 = *(float*)((char*)t1014 + 4);
        fr0.v_l28 = *(float*)((char*)t1014 + 8);
        int t1030 = ((int)((il2c_vc2_s00b7c9c0*)FUN_0067dd10())->s22());
        ((SP::cViewer*)t1030)->GetCameraLocationInfo((cSPVector3 *)((int)&fr0.v_l12), (cSPVector3 *)0, (cSPVector3 *)0, (cSPVector3 *)0);
        fr0.v_l24 = (float)((*(float*)&fr0.v_l12) - fr0.v_l36);
        fr0.v_l20 = (float)((*(float*)&fr0.v_l12[1]) - fr0.v_l32);
        fr0.v_l16 = (float)((*(float*)&fr0.v_l12[2]) - fr0.v_l28);
        *(float*)((char*)t1002 + 16) = (float)(double)sqrt((double)((((fr0.v_l16 * fr0.v_l16) + (fr0.v_l20 * fr0.v_l20)) + (fr0.v_l24 * fr0.v_l24))));
    }
    int t1040 = t1002;
}

// @ 0x00b7cb00
bool cPieMenuScreenPosition::GetPosition(float* outX, float* outY)
{
    cSpatialObject* obj = mpObject;
    return PieMenu_ScreenPosition_GetPosition(obj, outX, outY);
}

// @ 0x00b7cb20
bool cPieMenuScreenPosition::ShouldBeVisible()
{
    bool ret = false;
    PlanetModel_s00b7_bd50* planet = (PlanetModel_s00b7_bd50*)SP::PlanetModel();
    if (mpObject && planet) {
    float* pos = (float*)VRet(mpObject, 0x2c);
    float p[3]; p[0] = pos[0]; p[1] = pos[1]; p[2] = pos[2];
    VRetF(mpObject, 0x70);
    float f8 = ((const SP::cPlanetModel*)planet)->GetMinAltitude();
    ((GameData*)mpObject)->GetValue();
    void* app = SP::App();
    Viewer* viewer = (Viewer*)VRet(app, 0x58);
    float cam[3];
    viewer->GetCameraLocationInfo(cam, 0, 0, 0);
    float d[3]; d[0] = cam[0] - p[0]; d[1] = cam[1] - p[1]; d[2] = cam[2] - p[2];
    float dist = (float)sqrt((double)(d[2] * d[2] + d[1] * d[1] + d[0] * d[0]));
    if (dist < mBaseDistance) mBaseDistance = dist;
        if (mBaseDistance * 6.0f > dist && f8 * 2.0f > dist) ret = true; else ret = false;
    }
    return ret;
}

struct PieMenuControl {
    virtual int AddRef();
    virtual int Release();
    VS(2) VS(3) VS(4) VS(5) VS(6)
    virtual bool InitByName(const wchar_t* menuLayout, const wchar_t* itemLayout, int group, int a, int b, int c);  // +0x1c
    VS(8)
    virtual void Shutdown();  // +0x24
};
// @ 0x00b7cc60
void __fastcall FUN_00b7cc60(int* vec, int /*edx unused*/, int* screen, int flag)
{
    EA::AutoRefCount<PieMenuControl>& menu = *(EA::AutoRefCount<PieMenuControl>*)&g_pPieWinProc;
    if (menu) {
        ((cSPUIPieMenu*)g_pPieWinProc)->Hide();
        menu->Shutdown();
        menu.Reset();
        Vv2(SP::GameInputManager(), 0x64, 0x4518450, 1);
    }
    gPieMenuScreen = screen;
    g_bPieMenuVisible = true;
    void* storage = operator new[](200, "Simulator/Pie Menu", 0, 0, 0, 0);
    menu = (PieMenuControl*)(storage ? new (storage) cSPUIPieMenu() : 0);
    if (menu->InitByName(L"PieMenuBase", L"PieMenuIcons", 0x40464100, 0, 0, 0)) {
        PieVec* items = (PieVec*)vec;
        ((cSPUIPieMenu*)g_pPieWinProc)->SetCallback((void (__cdecl*)(int, void*))cSPPieMenu_ReleaseAndInput, vec);
        for (unsigned int i = 0; i < (unsigned int)(((PieEntry*)items->mpEnd) - ((PieEntry*)items->mpBegin)); ++i) {
            const PieEntry& entry = ((PieEntry*)items->mpBegin)[i];
            ((cSPUIPieMenu*)g_pPieWinProc)->AddItem(entry.mField10, (const wchar_t*)entry.mField00, entry.mField14, 1);
        }
        ((cSPUIPieMenu*)g_pPieWinProc)->SetHoverCallback((void (__cdecl*)(int, void*, bool))PieMenuAcceptCallback, vec);
    }

    float x, y;
    if (!(char)flag || !ProjectBoundsCenter((cSpatialObject*)screen, &x, &y))
        HelpWFun(&x, &y);

    Vv1(SP::GameViewManager(), 0x64, 0x303d8d78);
    void* position = operator new[](sizeof(cPieMenuScreenPosition), "Simulator/cPieMenuScreenPosition", 0, 0, 0, 0);
    ((cSPUIPieMenu*)g_pPieWinProc)->Show(x, y, (IScreenTracker*)(position ? new (position) cPieMenuScreenPosition((cSpatialObject*)screen) : 0), 7);
}

// @ 0x00b7cf10
void WVec::destroy_range(int* begin, int* end)
{
    for (; begin < end; begin += 6) {
        int p = begin[0];
        int d = (begin[2] - p) & 0xfffffffe;
        if (d > 2 && p)
            operator_delete__((void*)p);
    }
}

// @ 0x00b7cf50
int FUN_00b7cf50(int* begin, int* end, int dest)
{
    while (begin != end) {
        int p = begin[0];
        int d = (begin[2] - p) & 0xfffffffe;
        if (d > 2 && p)
            operator_delete__((void*)p);
        begin += 6;
        dest += 0x18;
    }
    return dest;
}

// string16 copy (eastl RangeInitialize: AllocateSelf(n + 1), CharStringUninitializedCopy through the memmove thunk
// returning dst + n, terminator) followed by two more fields.
static __forceinline unsigned short* CharStringUninitializedCopy_b7cfa0(const unsigned short* pSource, const unsigned short* pSourceEnd,
                                                                      unsigned short* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource) * sizeof(unsigned short));
    return pDestination + (pSourceEnd - pSource);
}
// @ 0x00b7cfa0
WStr_s00b7_cc60* WStr_s00b7_cc60::copy(const WStr_s00b7_cc60* src)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCap = 0;
    const unsigned short* const pEnd = (const unsigned short*)src->mpEnd;
    const unsigned short* const pBegin = (const unsigned short*)src->mpBegin;
    AllocateSelf((int)(pEnd - pBegin) + 1);
    mpEnd = CharStringUninitializedCopy_b7cfa0(pBegin, pEnd, (unsigned short*)mpBegin);
    *(unsigned short*)mpEnd = 0;
    f10 = src->f10;
    f14 = src->f14;
    return this;
}

// ---- items required by the functions moved in from s00b7cc60 / s00b7daf0 ----
// copy a range of WStr elements
int* __cdecl FUN_00b7d0d0(int* begin, int* end, int* dst);
void __fastcall FUN_00b7d3e0(int p);
void* operator_new(int size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0

// game-mode class (cGonzagoSubsystem-derived) and helpers, from s00b7daf0
extern void* gVt_s00b7daf0_b;   // 0x01465320
extern void* gVt_s00b7daf0_c;   // 0x014652d0
extern void* gVt_s00b7daf0_d;   // 0x014652c8
struct CGZSub_s00b7daf0 {
    void __thiscall CGZSubInit();
};
struct Gm_s00b7daf0 {
    void*    vt0;       // +0x00
    char     sub[0x1c]; // +0x04 cGonzagoSubsystem
    void*    listNext;  // +0x20
    void*    listPrev;  // +0x24
    int      f28;       // +0x28
    int      f2c;       // +0x2c
    char     f30;       // +0x30
    uint8_t  f31;       // +0x31
    char     pad32[2];
    void*    f34;       // +0x34
    Gm_s00b7daf0*  __thiscall ctor();
    Gm_s00b7daf0*  __thiscall dtor(char del);
    void __thiscall FUN_00b7dec0();
};
struct GmList_s00b7daf0 { void __thiscall FUN_00b7d710(); };   // 0x00b7d710 (list at +0x20)
struct GmSec_s00b7daf0 { void __thiscall FUN_00b7e070(); };
struct GmListNode_s00b7daf0 { GmListNode_s00b7daf0* next; GmListNode_s00b7daf0* prev; };
struct GmPropList_s00b7daf0 {
    virtual int AddRef();                          // +0x00
    virtual int Release();                         // +0x04
};
struct GmPropRef_s00b7daf0 {
    GmPropList_s00b7daf0* p;
    GmPropRef_s00b7daf0() : p(0) {}
    ~GmPropRef_s00b7daf0() { if (p) p->Release(); }
    GmPropList_s00b7daf0** AsPPTypeParam() { *this = 0; return &p; }
    GmPropRef_s00b7daf0& operator=(GmPropList_s00b7daf0* o) {
        if (p != o) {
            GmPropList_s00b7daf0* old = p;
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct GmPropManager_s00b7daf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool OpenProperties(uint32_t instance, uint32_t group, GmPropList_s00b7daf0** out); // +0x2c
};
struct TerrainEd_s00b7dec0 {
    bool __thiscall FUN_00f678c0();                // 0x00f678c0
    void __thiscall ResetEditor();                 // 0x00f6bc10
};
struct Vis_s00b7dec0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void Refresh();                        // +0x40
};
struct Obj34_s00b7dec0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
    virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8c();
    virtual void f90(); virtual void f94(); virtual void f98(); virtual void f9c();
    virtual void fa0(); virtual void fa4(); virtual void fa8(); virtual void fac();
    virtual void fb0(); virtual void fb4(); virtual void fb8(); virtual void fbc();
    virtual void Shutdown();                       // +0xc0
};
struct PlanetModel_s00b7dec0 {
    char pad00[0x24];
    Vis_s00b7dec0* mpVis;                          // +0x24
};
void* __cdecl SP_MessageServer_s00b7daf0();
void* __cdecl SP_App_s00b7daf0();                  // 0x0067dd10
extern void* g_16c9e5c;                            // 0x016c9e5c

// planet registry / impostor property setup (from s00b7daf0)
void* __cdecl SP_GetActivePlanet();                // 0x01021260
bool  __cdecl SP_GetPropertyAsKey(void*, uint32_t, void*); // 0x006a1250
extern uint32_t g_156b588_s00b7daf0;               // 0x0156b588
struct cTerrainMapSet_s00b7daf0;
struct ISphere_s00b7daf0 {
  virtual void a(); virtual void b(); virtual void c();
  virtual cTerrainMapSet_s00b7daf0* GetMap();          // slot 0xc
};
struct cPlanetModel_s00b7daf0 {
  char  pad00[0x20];
  void*    mpSphere;      // +0x20
  ISphere_s00b7daf0* mpISphere;     // +0x24
};
struct PlanetCtx_s00b7daf0 {
    uint32_t instance;   // +0x00
    uint32_t groupA;     // +0x04
    uint32_t state;      // +0x08
};
struct CtxSource_s00b7daf0 {
    PlanetCtx_s00b7daf0* __thiscall GetCtx();      // 0x00c713e0
};
struct ListNode_s00b7daf0 {
    ListNode_s00b7daf0* next;      // +0x00
    ListNode_s00b7daf0* prev;      // +0x04
    void*     obj;       // +0x08
};
struct ListHead_s00b7daf0 {
    ListNode_s00b7daf0* next;      // +0x00
    ListNode_s00b7daf0* prev;      // +0x04
    void __thiscall push_back(ListHead_s00b7daf0* head, void** payload);   // 0x00b7d750
};
struct IPlanet_s00b7daf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46();
    virtual void AddRef();        // +0xbc
    virtual void Release();       // +0xc0
};
struct cPropertyList_s00b7daf0 {
    virtual void AddRef();                         // +0x00
    virtual void Release();                        // +0x04
    char pad08[0x34];                              // +0x08..0x37
    cPropertyList_s00b7daf0(const char* name);     // 0x006a1b90
    void __thiscall SetParent(cPropertyList_s00b7daf0* parent); // 0x006a1710
};
struct PropRef_s00b7daf0 {
    cPropertyList_s00b7daf0* p;                    // +0x00
    PropRef_s00b7daf0() : p(0) {}
    PropRef_s00b7daf0(cPropertyList_s00b7daf0* obj); // 0x00572660
    cPropertyList_s00b7daf0** AsPPTypeParam();      // 0x00a16f40
    ~PropRef_s00b7daf0() { if (p) p->Release(); }
    cPropertyList_s00b7daf0* operator->() const { return p; }
    operator cPropertyList_s00b7daf0*() const { return p; }
};
struct PropKey_s00b7daf0 {
    uint32_t f0;   // +0x00 instance
    uint32_t f4;   // +0x04 group
    uint32_t f8;   // +0x08
};
struct IPropertyManager_s00b7daf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual bool HasResource(uint32_t instance, uint32_t group);                    // +0x28
    virtual bool OpenProperties(uint32_t instance, uint32_t group, cPropertyList_s00b7daf0** out); // +0x2c
    virtual void v12();
    virtual void StoreProperties(cPropertyList_s00b7daf0* list, uint32_t instance, uint32_t group); // +0x34
};
inline IPropertyManager_s00b7daf0* PMgr_s00b7daf0() { return (IPropertyManager_s00b7daf0*)SP_PropertyManager(); }
struct cPlanetRegistry_s00b7daf0 {
    char     pad00[0x20];
    ListHead_s00b7daf0 mList;        // +0x20
    char     pad28[0x0c];
    IPlanet_s00b7daf0* mCurrent;     // +0x34
    void __thiscall FUN_00b7daf0(IPlanet_s00b7daf0* planet);
};
typedef ListNode_s00b7daf0** (__cdecl *FindNodeFn_s00b7daf0)(ListNode_s00b7daf0**, ListNode_s00b7daf0*, ListNode_s00b7daf0*, void**); // 0x00d61ce0

// eastl::basic_string<char16_t> as uninitialized_copy_ptr copy-constructs it, and the pie menu entry that holds one.
extern wchar_t gEmptyString16[];                                // 0x01667bac
struct PieStringAllocator { int mData; PieStringAllocator(const PieStringAllocator&) {} };
struct PieString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    PieStringAllocator mAllocator;
    static wchar_t* DoAllocate(unsigned n)
    {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        const unsigned n = (unsigned)(pSourceEnd - pSource);
        memcpy(pDestination, pSource, n * sizeof(wchar_t));
        return pDestination + n;
    }
    void AllocateSelf()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    PieString(const PieString& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
};
struct PieStringEntry {
    PieString mText;
    int       mParam;   // +0x10
    int       mValue;   // +0x14
};
inline void* operator new(unsigned int, PieStringEntry* p) { return p; }

// @ 0x00b7d000
PieStringEntry* UninitializedCopyPieEntries(const PieStringEntry* first, const PieStringEntry* last, PieStringEntry* dst)
{
    for (; first != last; ++first, ++dst)
        ::new (dst) PieStringEntry(*first);
    return dst;
}

// @ 0x00b7d0d0
int* FUN_00b7d0d0(int* begin, int* end, int* dst)
{
    while (begin != end) {
        if (begin != dst)
            ((WStr_s00b7_cc60*)dst)->assign((const void*)begin[0], (const void*)begin[1]);
        dst[4] = begin[4];
        dst[5] = begin[5];
        begin += 6;
        dst += 6;
    }
    return dst;
}

// @ 0x00b7d120
int* FUN_00b7d120(int* first, int* last, int* outLast)
{
    while (last != first) {
        last -= 6;
        outLast -= 6;
        if (last != outLast)
            ((WStr_s00b7_cc60*)outLast)->assign((const void*)last[0], (const void*)last[1]);
        outLast[4] = last[4];
        outLast[5] = last[5];
    }
    return outLast;
}

// @ 0x00b7d170
int* __fastcall FUN_00b7d170(int* p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    return p;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00b7d180 {
    __forceinline void f_s00b7d180() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
};
// @ 0x00b7d180
void __fastcall FUN_00b7d180(int* vec, int /*edx unused*/, int* pos, int* value)
{
    int t1076, t1075;
    int t1003 = (int)vec;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            ((WStr_s00b7_cc60*)t1004)->copy((WStr_s00b7_cc60 const *)(((int)(t1004 + (-24)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00b7d120)(pos, (unsigned int)(t1012 + (-24)), t1012);
        if (pa8 != (int)pos) {
            ((eastl::basic_string<wchar_t>*)pos)->assign((const wchar_t*)*(int*)pa8, (const wchar_t*)*(int*)((char*)pa8 + 4));
        }
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1035 = (t1004 - *(int*)t1003) / 24;
    if (t1035 != 0) {
        t1076 = t1035 + t1035;
    } else {
        t1076 = 1;
    }
    if (t1076 != 0) {
        int t1037 = t1076 + (t1076 * 2);
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        int t1040 = t1039 + t1039;
        t1075 = (int)operator new[]((unsigned int)t1040, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1075 = 0;
    }
    int t1047 = *(int*)t1003;
    int t1048 = (int)UninitializedCopyPieEntries((PieStringEntry const *)t1047, (PieStringEntry const *)pos, (PieStringEntry *)t1075);
    ((void(__cdecl*)(...))&FUN_00b7cf50)(t1047, pos, t1075);
    if (t1048 != 0) {
        ((WStr_s00b7_cc60*)t1048)->copy((WStr_s00b7_cc60 const *)value);
    }
    int t1062 = t1048 + 24;
    int t1061 = *(int*)((char*)t1003 + 4);
    int t1074 = (int)UninitializedCopyPieEntries((PieStringEntry const *)pos, (PieStringEntry const *)t1061, (PieStringEntry *)t1062);
    ((void(__cdecl*)(...))&FUN_00b7cf50)(pos, t1061, t1062);
    ((il2c_m1_00b7d180*)t1003)->f_s00b7d180();
    *(int*)t1003 = t1075;
    *(int*)((char*)t1003 + 4) = t1074;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1075 + (((int)(t1076 + (t1076 * 2))) * 8))));
}

// @ 0x00b7d390
void __fastcall FUN_00b7d390(int* p)
{
    int begin = p[0];
    int end = p[1];
    int* r = FUN_00b7d0d0((int*)end, (int*)end, (int*)begin);
    ((WVec*)p)->destroy_range(r, (int*)p[1]);
    int n = (end - begin) / 0x18;
    p[1] = p[1] - n * 0x18;
}

// @ 0x00b7d3e0
void __fastcall FUN_00b7d3e0(int p)
{
    IV_s00b7_cc60* srv = (IV_s00b7_cc60*)SP_MessageServer();
    ((void(__thiscall*)(IV_s00b7_cc60*, int, int))VT(srv, 0x20))(srv, p - 4, 0x29ffa8d);
}

// @ 0x00b7d420
bool ServerObj::OnPieMsg(int msg, int arg)
{
    if (msg == 0x29ffa8d && mMode == 3)
        mMode = 4;
    _ReadWriteBarrier();
    return true;
}

// @ 0x00b7d440
void __stdcall FUN_00b7d440(int value, int a2, unsigned flags, int* p4, int* p5, int* p6, int a7, int* p8, int* p9)
{
    ResourceKey5890 input;
    input.group = flags;
    input.type = 0;
    input.instance = value;
    if (p4) {
        ResourceKey5890& key = *reinterpret_cast<ResourceKey5890*>(p4);
        key = input;
        key.group = (input.group & 0xe0ff28ff) | 0x2800;
    }
    if (p5) {
        ResourceKey5890& key = *reinterpret_cast<ResourceKey5890*>(p5);
        key = input;
        key.group = (input.group & 0xe4ff28ff) | 0x4002800;
    }
    if (p6) {
        ResourceKey5890& key = *reinterpret_cast<ResourceKey5890*>(p6);
        key = input;
        key.group = (input.group & 0xe5ff28ff) | 0x5002800;
    }
    if (p8) {
        ResourceKey5890& key = *reinterpret_cast<ResourceKey5890*>(p8);
        key = input;
        key.group = (input.group & 0xe0ff28ff) | 0x2800;
    }
    if (p9) {
        ResourceKey5890& key = *reinterpret_cast<ResourceKey5890*>(p9);
        key = input;
        key.group = (input.group & 0xe7ff28ff) | 0x7002800;
    }
}

static __forceinline void MakePropertyKeys(ResourceKey5890 input, ResourceKey5890* first, ResourceKey5890* second)
{
    input.type = 0;
    if (first) {
        *first = input;
        first->group = (input.group & 0xe0ff28ff) | 0x2800;
    }
    if (second) {
        *second = input;
        second->group = (input.group & 0xe7ff28ff) | 0x7002800;
    }
}

// @ 0x00b7d4f0
int __stdcall FUN_00b7d4f0(int* p)
{
    ResourceKey5890 first, second;
    MakePropertyKeys(*(const ResourceKey5890*)p, &first, &second);
    IV_s00b7_cc60* pm = (IV_s00b7_cc60*)SP_PropertyManager();
    char c = ((char(__thiscall*)(IV_s00b7_cc60*, int, unsigned))VT(pm, 0x28))(pm, first.instance, first.group);
    if (c) {
        pm = (IV_s00b7_cc60*)SP_PropertyManager();
        c = ((char(__thiscall*)(IV_s00b7_cc60*, int, unsigned))VT(pm, 0x28))(pm, second.instance, second.group);
        if (c)
            return 1;
    }
    return 0;
}

struct cPlanetImpostorManager { void FUN_00b7d580(void* pPlanet); };

// Drops the two generated impostor property lists of a planet from the property manager.
// @ 0x00b7d580
void cPlanetImpostorManager::FUN_00b7d580(void* pPlanet)
{
    if (((const ResourceKey5890*)FUN_00c713e0(pPlanet))->instance != 0 &&
        ((const ResourceKey5890*)FUN_00c713e0(pPlanet))->group != 0) {
        ResourceKey5890 first, second;
        MakePropertyKeys(*(const ResourceKey5890*)FUN_00c713e0(pPlanet), &first, &second);
        if (SP::PropertyManager()->HasPropertyList(first.instance, first.group) &&
            SP::PropertyManager()->HasPropertyList(second.instance, second.group)) {
            EA::AutoRefCount<SP::cPropertyList> firstList;
            SP::PropertyManager()->GetPropertyList(first.instance, first.group, firstList.AsPPTypeParam());
            SP::PropertyManager()->RemovePropertyList(firstList);
            firstList = 0;

            EA::AutoRefCount<SP::cPropertyList> secondList;
            SP::PropertyManager()->GetPropertyList(second.instance, second.group, secondList.AsPPTypeParam());
            SP::PropertyManager()->RemovePropertyList(secondList);
            secondList = 0;
        }
    }
}

// @ 0x00b7d750
void ListHead_s00b7daf0::push_back(ListHead_s00b7daf0* head, void** payload)
{
    ListNode* n = (ListNode*)operator_new(0xc, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if ((char*)n + 8 != 0) {
        void* pv = *payload;
        n->mpPayload = pv;
        if (pv)
            ((void(__thiscall*)(void*))VT(pv, 0xbc))(pv);
    }
    ListNode* lst = (ListNode*)head;
    n->mpPrev = lst;
    n->mpNext = lst->mpNext;
    lst->mpNext->mpPrev = n;
    lst->mpNext = n;
}

// @ 0x00b7d7b0
void __fastcall FUN_00b7d7b0(ListNode** p)
{
    ListNode* n = *p;
    n->mpNext->mpPrev = n->mpPrev;
    n->mpPrev->mpNext = n->mpNext;
    void* pay = n->mpPayload;
    if (pay)
        ((void(__thiscall*)(void*))VT(pay, 0xc0))(pay);
    operator_delete__(n);
}

struct EditedPlanet {
    VS(0) VS(1)
    virtual LookupResult* GetKey();        // +0x08
    VS(3)
    virtual cPlanetLike* GetPlanet();      // +0x10
    VS(5) VS(6) VS(7) VS(8) VS(9) VS(10) VS(11) VS(12) VS(13) VS(14) VS(15) VS(16) VS(17) VS(18) VS(19)
    virtual bool IsReady();                // +0x50
    VS(21) VS(22) VS(23) VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31) VS(32) VS(33) VS(34)
    virtual void Draw(void* renderer);     // +0x8c
    VS(36)
    virtual bool IsDrawn(void* renderer);  // +0x94
    VS(38) VS(39) VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47) VS(48) VS(49) VS(50) VS(51) VS(52) VS(53)
    virtual bool IsEditable();             // +0xd8
};
struct EditedPlanetModel {
    char mPad00[0x24];
    EditedPlanet* mpPlanet;
    EditedPlanet* GetEditedPlanet() const { return mpPlanet; }
};
struct EditorTargetRef : EditorTarget {
    LookupResult* GetKey() { return (LookupResult*)FUN_00c713e0(this); }
};
struct ReleasableTarget {
    VS(0) VS(1) VS(2) VS(3) VS(4) VS(5) VS(6) VS(7) VS(8) VS(9) VS(10) VS(11) VS(12) VS(13) VS(14) VS(15) VS(16) VS(17) VS(18) VS(19) VS(20) VS(21) VS(22) VS(23) VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31) VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39) VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47)
    virtual void Release();                // +0xc0
};
static __forceinline bool SameOwner(EditedPlanet* planet, EditorTargetRef* target)
{
    LookupResult* const a = planet->GetKey();
    LookupResult* const b = target->GetKey();
    return a->mField10 == b->mField08;
}

static __forceinline bool SamePlanet(EditedPlanet* planet, EditorTargetRef* target)
{
    LookupResult* const a = planet->GetKey();
    LookupResult* const b = target->GetKey();
    return a->mField08 == b->mField00;
}


// @ 0x00b7d810
void __fastcall FUN_00b7d810(PieEditor* self, int /*edx unused*/, int /*a2*/, int /*a3*/)
{
    switch (self->mState28) {
    case 0:
        if (self->mList.mpPrev != &self->mList && self->mpField30 == 0) {
            EditedPlanetModel* model = (EditedPlanetModel*)SP::PlanetModel();
            EditedPlanet* planet = model->mpPlanet;
            EditorTargetRef* target = (EditorTargetRef*)self->mList.mpPrev->mpPayload;
            if (target->mpField13c == 0) {
                FUN_00b7d7b0((ListNode**)&self->mList);
                return;
            }
            if (planet == 0) {
                ((P_00c70110*)&self->mpField30)->assign((O_00c70110*)target);
                FUN_00b7d7b0((ListNode**)&self->mList);
                ((C_00f67890*)SP::TerrainEditor())->Set(true);
                if (((Obj188*)((C_00b8da60*)((EditorTarget*)self->mpField30)->mpField13c)->Get())->mpField00 != 0) {
                    FUN_00f355b0(((EditorTarget*)self->mpField30)->mpField13c);
                } else {
                    ((cPlanetModel_s00b8_d190*)model)->FUN_00b8d8a0((unsigned)((EditorTargetRef*)self->mpField30)->GetKey(), false, 0);
                    model->GetEditedPlanet()->Draw(SP::Renderer());
                }
                self->mFlag2d = 1;
                self->mState28 = 1;
            } else if (SameOwner(planet, target) && SamePlanet(planet, target) && planet->IsEditable()) {
                cPlanetLike* body = planet->GetPlanet();
                body->SetRampEnabled(false);
                ((C_00f678b0*)SP::TerrainEditor())->Set(true);
                ((P_00c70110*)&self->mpField30)->assign((O_00c70110*)target);
                FUN_00b7d7b0((ListNode**)&self->mList);
                if (!planet->IsDrawn(SP::Renderer()))
                    planet->Draw(SP::Renderer());
                self->mFlag2d = 0;
                self->mState28 = 2;
            }
        }
        break;
    case 1: {
        EditedPlanetModel* model = (EditedPlanetModel*)SP::PlanetModel();
        if (!model->GetEditedPlanet()->IsDrawn(SP::Renderer()))
            model->GetEditedPlanet()->Draw(SP::Renderer());
        if (model->GetEditedPlanet() != 0 && model->GetEditedPlanet()->IsReady())
            self->mState28 = 2;
        break;
    }
    case 2:
        self->mState28 = 3;
        SP_CaptureImposterModel(self->mpField30);
        break;
    case 3:
        break;
    case 4: {
        if (self->mFlag2d != 0)
            ((cPlanetModel*)SP::PlanetModel())->Shutdown();
        const int instance = ((EditorTargetRef*)self->mpField30)->GetKey()->mField00;
        ((C_00f67890*)SP::TerrainEditor())->Set(false);
        ((C_00f678b0*)SP::TerrainEditor())->Set(false);
        self->mState28 = 0;
        ((EA::AutoRefCount<ReleasableTarget>*)&self->mpField30)->Reset();
        self->mFlag2d = 0;
        SP::MessageServer()->MessageSend(0x99eda4cd, (void*)instance, 0);
        break;
    }
    }
}


// @ 0x00b7daf0
void __thiscall cPlanetRegistry_s00b7daf0::FUN_00b7daf0(IPlanet_s00b7daf0* planet) {
  if (((CtxSource_s00b7daf0*)planet)->GetCtx()->instance == 0)
    return;
  if (((CtxSource_s00b7daf0*)planet)->GetCtx()->state == 0)
    return;

  PlanetCtx_s00b7daf0* ctx = ((CtxSource_s00b7daf0*)planet)->GetCtx();
  uint32_t key = ctx->instance;
  uint32_t s1 = (ctx->state & 0xffff28ff) | 0x2800;
  uint32_t s2 = (s1 & 0xe7ffffff) | 0x7000000;
  s1 &= 0xe0ffffff;

  if (GetUniverseContext() != 0 || SP_GetActivePlanet() != (void*)planet) {
    if (PMgr_s00b7daf0()->HasResource(key, s1) &&
        PMgr_s00b7daf0()->HasResource(key, s2)) {
      PropRef_s00b7daf0 propsA;
      PMgr_s00b7daf0()->OpenProperties(key, s1, propsA.AsPPTypeParam());
      PropRef_s00b7daf0 propsB;
      PMgr_s00b7daf0()->OpenProperties(0x752f1cd8, g_156b588_s00b7daf0, propsB.AsPPTypeParam());
      if (propsA && propsB) {
        PropKey_s00b7daf0 k1 = { 0, 0, 0 };
        PropKey_s00b7daf0 k2 = { 0, 0, 0 };
        bool ok1 = SP_GetPropertyAsKey(propsA, 0xf9efbb, &k1);
        bool ok2 = SP_GetPropertyAsKey(propsB, 0xf9efbb, &k2);
        if (ok1 && ok2 && k1.f0 != k2.f0)
          return;
      }
    }
  } else {
    if (SP::PlanetModel() && ((cPlanetModel_s00b7daf0*)SP::PlanetModel())->mpISphere)
      ((cPlanetModel_s00b7daf0*)SP::PlanetModel())->mpISphere->c();
  }

  if (mCurrent == planet)
    return;
  ListNode_s00b7daf0* found;
  if (*((FindNodeFn_s00b7daf0)FUN_00d61ce0)(&found, mList.next, (ListNode_s00b7daf0*)&mList, (void**)&planet) != (ListNode_s00b7daf0*)&mList)
    return;

  PropRef_s00b7daf0 props;
  PMgr_s00b7daf0()->OpenProperties(0x752f1cd8, g_156b588_s00b7daf0, props.AsPPTypeParam());

  if (!PMgr_s00b7daf0()->HasResource(key, s1)) {
    cPropertyList_s00b7daf0* list = new ("Terrain/PlanetImpostor/ImpostorPropertyList", 0, 0, 0, 0)
        cPropertyList_s00b7daf0("PlanetImpostor");
    PropRef_s00b7daf0 ref(list);
    if (props != 0)
      ref->SetParent(props);
    PMgr_s00b7daf0()->StoreProperties(ref, key, s1);
  }

  if (!PMgr_s00b7daf0()->HasResource(key, s2)) {
    cPropertyList_s00b7daf0* list = new ("Terrain/PlanetImpostor/AtmospherePropertyList", 0, 0, 0, 0)
        cPropertyList_s00b7daf0("PlanetImpostorAtmosphere");
    PropRef_s00b7daf0 ref(list);
    if (props != 0)
      ref->SetParent(props);
    PMgr_s00b7daf0()->StoreProperties(ref, key, s2);
  }

  if (planet)
    planet->AddRef();
  mList.push_back(&mList, (void**)&planet);
  if (planet)
    planet->Release();
}

// @ 0x00b7dec0
void __thiscall Gm_s00b7daf0::FUN_00b7dec0() {
  PlanetModel_s00b7dec0* pm = (PlanetModel_s00b7dec0*)SP::PlanetModel();
  Vis_s00b7dec0* vis = pm->mpVis;
  if (((cEditorObj_s00f6_78a0*)SP::TerrainEditor())->Reset() ||
      ((TerrainEd_s00b7dec0*)SP::TerrainEditor())->FUN_00f678c0()) {
    ((TerrainEd_s00b7dec0*)SP::TerrainEditor())->ResetEditor();
    ((C_00f67890*)SP::TerrainEditor())->Set(false);
    ((C_00f678b0*)SP::TerrainEditor())->Set(false);
  }
  if (vis)
    vis->Refresh();
  else if (g_16c9e5c)
    ((Vis_s00b7dec0*)g_16c9e5c)->Refresh();
  f2c = 0;
  _ReadWriteBarrier();
  if (f34 != 0) {
    Obj34_s00b7dec0* p = (Obj34_s00b7dec0*)f34;
    f34 = 0;
    p->Shutdown();
  }
  if (f31 != 0) ((cPlanetModel*)pm)->Shutdown();
  f31 = 0;
  GmListNode_s00b7daf0* l = (GmListNode_s00b7daf0*)((char*)this + 0x20);
  ((GmList_s00b7daf0*)l)->FUN_00b7d710();
  l->next = l;
  l->prev = l;
}

// @ 0x00b7df80
Gm_s00b7daf0* __thiscall Gm_s00b7daf0::ctor() {
  *(void**)this = g_13eb394;
  ((CGZSub_s00b7daf0*)((char*)this + 4))->CGZSubInit();
  *(void**)this = &gVt_s00b7daf0_b;
  *(void**)((char*)this + 4) = &gVt_s00b7daf0_c;
  *(void**)((char*)this + 8) = &gVt_s00b7daf0_d;
  _ReadWriteBarrier();
  GmListNode_s00b7daf0* head = (GmListNode_s00b7daf0*)&listNext;
  head->next = head;
  head->prev = head;
  f2c = 0;
  f31 = 0;
  f34 = 0;
  GmPropRef_s00b7daf0 props;
  ((GmPropManager_s00b7daf0*)SP_PropertyManager())->OpenProperties(0x5f848353, 0x243ad2b, props.AsPPTypeParam());
  return this;
}

// @ 0x00b7e010
Gm_s00b7daf0* __thiscall Gm_s00b7daf0::dtor(char del) {
  *(void**)this = &gVt_s00b7daf0_b;
  *(void**)((char*)this + 4) = &gVt_s00b7daf0_c;
  *(void**)((char*)this + 8) = &gVt_s00b7daf0_d;
  _ReadWriteBarrier();
  if (f34) (*(void(__thiscall*)(void*))((*(void***)f34)[0xc0 / 4]))(f34);
  ((GmList_s00b7daf0*)((char*)this + 0x20))->FUN_00b7d710();
  ((::cGonzagoSubsystem*)((char*)this + 4))->~cGonzagoSubsystem();
  *(void**)this = g_13eb394;
  if (del & 1) operator_delete__(this);
  return this;
}

// @ 0x00b7e070
void __thiscall GmSec_s00b7daf0::FUN_00b7e070() {
  Gm_s00b7daf0* b = (Gm_s00b7daf0*)((char*)this - 4);
  b->FUN_00b7dec0();
  void* ms = SP_MessageServer_s00b7daf0();
  (*(void(__thiscall*)(void*, void*, int, int))((*(void***)ms)[0x2c / 4]))(ms, b, 0x29ffa8d, 0xffffd8f1);
}

// @ 0x00b7e0b0
void __cdecl FUN_00b7e0b0(void* self) {
  void* app = SP_App_s00b7daf0();
  int v = 4;
  switch ((*(int(__thiscall*)(void*))((*(void***)app)[0x38 / 4]))(app)) {
    case 0x1654c02: v = 1; break;
    case 0x1654c04: v = 2; break;
    case 0x1654c05: v = 3; break;
    case 0x1654c01: case 0x1654c06: case 0x1654c10: v = 0; break;
  }
  (*(void(__thiscall*)(void*, int))((*(void***)self)[0x1c / 4]))(self, v);
}

#include "eastl/memory.h"

// @ 0x00bd29d0
template SwarmRecord* eastl::uninitialized_copy_ptr<SwarmRecord>(SwarmRecord*, SwarmRecord*, SwarmRecord*);
