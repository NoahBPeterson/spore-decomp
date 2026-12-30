#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
// src/game/SPGonzago/SPStarmap.cpp -- migrated from slice(s) s01048c10, s01047300, s01044360, s010488e0, s01047850, s01046160, s01045200, s00995b20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPStarmap.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
namespace SP { struct cDataSerializerGeneric; }
extern "C" SP::cDataSerializerGeneric g_15b85a0;
extern "C" char g_16e0688[];

#include <intrin.h>
#include "sse_helpers.h"
#include "write_container.h"
#include "game/types.h"
#include "SP/cStarRecord.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include <math.h>
#include <string.h>
#include "SP/cEmpire.h"
#include "SP/GonzagoSystems.h"
#include "SP/cEmpireViews.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyManager.h"
#include "SP/cVarListSerializer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cPlanetRecord.h"
#include "SP/Accessor.h"
#include "SP/cTerrainEditor.h"
#include "EA/Variant.h"
#include <new>
#include "EA/Allocator/GlobalOperators.h"
struct cRewardTierOwner;
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(SP::cEmpire* self) throw(...);   // 0x00c31730
namespace SP { class cStarManager; cStarManager* StarManager(); }          // 0x00b3d2a0
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }                 // 0x01021300
namespace SP { unsigned int GetPlayerEmpireID(); }                          // 0x01021090
namespace SP { void* GetMissionManager(); }                                 // 0x00feb9f0
int GetUniverseContext();                                                   // 0x01021080
extern "C" char const kEastlAllocFile[];                                    // 0x013ebb38
extern "C" char g_13f09b4[];                                                // 0x013f09b4
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0


// ---- items of slice s00995b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define EA_DELETE_ARRAY(p) operator delete[](p)
class StarDeque {
public:
    uint8_t mPad00[8];
    void*   mBegin;      // @0x08
    void*   mField0c;    // @0x0c
    void*   mField10;    // @0x10
    void*   mItBegin;    // @0x14  (iterator array ptr)
    void*   mEnd;        // @0x18
    void*   mpPool;      // @0x1c  (current block)
    void*   mField20;    // @0x20
    void*   mItEnd;      // @0x24
    __declspec(noinline) void clear();
};
// ---- items of slice s00995b20 end

// ---- items of slice s01045200 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gMatrixDefault[9];            // 0x016e0690
float gVisualPosX = 0.0f;           // 0x016e06b4
float gVisualPosY = 0.0f;           // 0x016e06b8
float gVisualPosZ = 0.0f;           // 0x016e06bc
extern const float kRealOne;        // 0x01485720
typedef unsigned char byte;
class VEffect {
 public:
  virtual void v00();
  virtual void Release();                     // +0x04
  virtual void SetVisible(bool);              // +0x08
  virtual void Destroy(bool);                 // +0x0c
  virtual void v10();                         // +0x10
  virtual void SetTransform(void*);           // +0x14
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30(int);                      // +0x30
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
  virtual void SetParam(int, void*, int);     // +0x44
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
  virtual int64_t GetKey();                   // +0x60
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
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAc();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBc();
  virtual void Detach();                      // +0xc0
};
class EffectsMgr {
 public:
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
virtual void t20();
virtual void t24();
virtual void t28();
  virtual bool Create(uint32_t id, int a, VEffect** out);      // +0x2c
};
class SeqStream {
 public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
  virtual EA::IO::IStream* Handle();          // +0x18
};
class SeqReader {
 public:
virtual void q00();
virtual void q04();
virtual void q08();
virtual void q0c();
virtual void q10();
virtual void q14();
  virtual void q18();
  virtual void End();                         // +0x1c
  virtual SeqStream* Stream();                // +0x20
  virtual void q24();
  virtual void ReadItem(uint32_t type, void** out, int a); // +0x28
};
class cStarRecord;
template <typename T>
struct DequeIter {
  T* mpCurrent;
  T* mpBegin;
  T* mpEnd;
  T** mpCurrentArrayPtr;
};
template <typename T>
struct Deque64 {
  T** mpPtrArray;              // +0x00
  uint32_t mnPtrArraySize;     // +0x04
  DequeIter<T> mItBegin;       // +0x08
  DequeIter<T> mItEnd;         // +0x18
  uint32_t mAllocator;         // +0x28
  uint32_t mPad2c;             // +0x2c

  void clear();                // eastl::deque<T>::clear (thiscall)
  void FUN_01045370(T** value);  // 0x01045370 (eastl::deque<T>::DoPushBack, thiscall)
  void DoReallocatePtrArray_01045370(int nSubarrayCount, int bAddAtBack); // 0x01044f80
  __declspec(noinline) void DoPushBack_01045370(const T& value);  // 0x01045370
};
class cStarRecord {
 public:
  virtual void r00();          // +0x00
  virtual void Release();      // +0x04
  uint8_t mPad08[0x6c];        // +0x04 .. +0x6f
  void* mpInstance;            // +0x70
};
struct PtrVector {
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
};
struct StarMapVisual {
  VEffect* mpObject;           // +0x14 in the node
  uint32_t mKey;               // +0x18
  uint32_t mGroup;             // +0x1c
  uint32_t mFlags;             // +0x20
};
struct RBNode {
  RBNode* mpLeft;
  RBNode* mpRight;
  RBNode* mpParent;
  uint32_t mColor;
  void* mpKey;                 // +0x10
  StarMapVisual mValue;        // +0x14
};
struct NodeRange {
  RBNode* mpFirst;
  RBNode* mpSecond;
};
struct InsertTag { bool mValue; InsertTag(bool value) : mValue(value) {} };   // eastl::false_type
struct RBTree {
  uint32_t mAlloc;             // +0x00
  RBNode* mpAnchorLeft;        // +0x04
  RBNode* mpAnchorRight;       // +0x08
  RBNode* mpRoot;              // +0x0c
  uint32_t mField10;           // +0x10
  uint32_t mnSize;             // +0x14
  uint32_t mPad18;             // +0x18

  void equal_range(RBNode** out, uint32_t* key);           // 0x00d4b450
  __forceinline void equal_range(NodeRange* out, const uint32_t* key)
  {
    equal_range((RBNode**)out, (uint32_t*)key);
  }
  RBNode* FUN_010450b0(const uint32_t* value);             // 0x010450b0 DoCreateNode (ICF-folded)
  struct iterator { RBNode* mpNode; iterator(RBNode* p) : mpNode(p) {} };
  iterator DoInsertValueImpl(const uint32_t* value, InsertTag force);   // 0x01045490
  iterator MultiMapErase(RBNode* node);                            // 0x01045590
};
struct VisualCtx;
class cStarMap {
 public:
  bool mCheatOmniscience;              // 0x00
  bool mDirty;                         // 0x01
  uint8_t mPad02[2];
  int mGroupMode[5];                   // 0x04
  uint8_t mPad18[8];
  Deque64<cStarRecord*> mTravelTrail;   // 0x20
  int mTravelTrailLength;              // 0x50
  VEffect* mRelationshipScreenEffect;  // 0x54
  RBTree mObjectVisuals;               // 0x58
  uint32_t mVisualCount;               // 0x74

  VEffect* CreateVisual(cStarRecord* rec, int kind, int key, int group,
                        bool flagA, bool flagB);
  VEffect* CreateStarRecordVisual(cStarRecord* rec, int key, int group);
  VEffect* CreatePlanetRecordVisual(cStarRecord* rec, int key, int group,
                                    bool flagA, bool flagB);
  __declspec(noinline) void RemoveVisual(VEffect* object, bool destroy);
  void RemoveVisual(uint32_t mapKey, uint32_t keyLo, uint32_t keyHi, bool destroy);
  __declspec(noinline) void RemoveVisualGroup(int group, bool destroy);
  void ResetTravelTrail();
  __declspec(noinline) void FilterHelperRemove(int filter);
  __declspec(noinline) void FilterHelperTravelTrail(int filter);
  void FilterHelperVisited(uint32_t filter);
  uint32_t AddObjectVisual(SP::cPlanetRecord* planet, cStarRecord* star, uint32_t effectId, uint32_t group, bool force,
                           bool pin);
  void FilterHelpMiniCaptureBars();
  void FilterHelperRelationships(int filter);
  void FilterHelperEmpires(uint32_t filter);
  void SetInitialVisuals();
  __declspec(noinline) void BuildVisual(VisualCtx* ctx, void* object);
  void Init();                 // SP::cStarMap::Init
  void FUN_01048d10();                                    // 0x01048d10
  void FUN_01048f00();                                    // 0x01048f00
};
int    FUN_00baf460(PtrVector* vec);                      // 0x00baf460
void*  FUN_00ba6dc0(void* mgr, cStarRecord* rec);         // 0x00ba6dc0
void*  FUN_00ba6d80(void* mgr, cStarRecord* rec);         // 0x00ba6d80
void*  cCivData_GetCitiesOverload(void* civ, float r, void* out); // 0x00b8de30
class cGalaxyPlanet;
bool   FUN_00fe3b30(cGalaxyPlanet* planet);               // 0x00fe3b30
__forceinline void* operator_new(uint32_t size, const char* name, int a, int b,
                    const char* file, int line)           // 0x00f473a0
{
  return operator new[](size, name, a, (unsigned)b, file, line);
}
__forceinline void operator_delete__(void* p) { operator delete[](p); }   // 0x00f47380
extern "C" void RBTreeInsert_009216a0(RBNode* node, RBNode* parent, RBNode** anchor, int side); // 0x009216a0
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); } // 0x00921880
RBNode* RBTreeIncrement(RBNode* node);                    // 0x00921580
__forceinline void RBTreeErase(RBNode* node, RBNode** anchor)             // 0x00921880
{
  eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor);
}
__forceinline EffectsMgr* EffectsManagerPtr() { return (EffectsMgr*)SP::EffectsManager(); }   // 0x0067ddd0
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
__forceinline void* cStarRecordRef_GetCommContext(void* ref)             // 0x00ce6950
{
  return ((cStarRecordRef_s00ce_6950*)ref)->GetCommContext();
}
__forceinline char FUN_01044bf0(cStarMap* self, cStarRecord* rec);    // 0x01044bf0
__forceinline void* FUN_01045120(cStarMap* self, void* key, uint32_t id); // 0x01045120
class EmpireContext {
 public:
  void* GetSelectedRecord();                              // 0x00c30c60
};
static cStarRecord** DequeAllocBlock()
{
  return (cStarRecord**)operator_new(0x100, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
}
static void DequeClear(Deque64<cStarRecord*>* d)
{
  ((StarDeque*)d)->clear();
}
static void VisualDestroy(VEffect* obj, bool a)
{
  if (obj != 0)
    obj->Destroy(a);
}
struct VisualCtx {
  VEffect* mpEffect;
  uint32_t mPad04;
  uint32_t mPad08;
  uint32_t mKind;
};
class DebugWriter {
 public:
  virtual void Begin(const uint16_t* name);   // +0x00
  virtual void End(const uint16_t* name);     // +0x04
};
bool FUN_00ac8050(DebugWriter* writer, int zero, cStarRecord* rec); // 0x00ac8050
// ---- items of slice s01045200 end


// ---- items of slice s01046160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_13eb1bc;      // 0x013eb1bc
float g_1488874 = 0.1f;      // 0x01488874
extern const float g_1499dac;      // 0x01499dac
float g_1465544 = 500.0f;      // 0x01465544
void*  __cdecl FUN_01002bd0();                                        // 0x01002bd0
void*  __cdecl FUN_00ffbe50();                                        // 0x00ffbe50
float  __cdecl FUN_00ffbfd0(void* a);                                 // 0x00ffbfd0
extern "C" int FUN_01021240();                                        // 0x01021240
void*  __cdecl FUN_005c65e0(void* a);                                 // 0x005c65e0
void*  __cdecl FUN_00bb1080(void* a);                                 // 0x00bb1080
struct ViewerHolder;
void __fastcall FUN_00feb0f0(ViewerHolder* self);                     // 0x00feb0f0
namespace SP { void*  __cdecl Renderer(); }                                        // 0x0067dd50
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned int mask); };   // 0x00bb9af0
void*  __cdecl FUN_00ba6f20(void* a);                                 // 0x00ba6f20
void   __cdecl FUN_004e0880(void* a, int b);                          // 0x004e0880
void   __cdecl FUN_00455660(void* a, void* b, void* c);               // 0x00455660
bool   __cdecl FUN_00fecbf0(void* a);                                 // 0x00fecbf0
void*  __cdecl FUN_00f67d90(void* a);                                 // 0x00f67d90
bool   __cdecl FUN_00c7a710(void* a, void* b);                        // 0x00c7a710
bool   __cdecl FUN_00d01f20(void* a, void* b, void* c);               // 0x00d01f20
bool   __cdecl FUN_00c75d70(void* a, void* b, void* c);               // 0x00c75d70 (SP::cPersonalityUnlockTable::TryGet: no symbols name yet)
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };   // 0x00ba9370
extern "C" int __fastcall FUN_00bba790(char* self, int unused);       // 0x00bba790
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };          // 0x00b8dab0
bool   __cdecl FUN_00fee3d0(void* a, void* b, void* c);               // 0x00fee3d0
long double FUN_010434c0(float* a, float* b);                         // 0x010434c0
namespace n00bb9950 { struct cStarRecord { bool HasActivePlanets(bool checkMission); }; }   // 0x00bba870
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
struct V3 { float x, y, z; };
struct VecPtr {                 // std::vector<ptr> header (12 bytes)
    void** mFirst;
    void** mLast;
    void** mEnd;
};
struct PropReq {                // stack request descriptor
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
    float    mField0c;
    float    mField10;
    float    mField14;
    uint32_t mField18;
};
struct PropReq2 {               // larger stack request descriptor (010463b0)
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
    float    mField0c;
    float    mField10;
    float    mField14;
    uint32_t mField18;
    uint32_t mField1c;
    uint8_t  mField20;
    uint8_t  mPad21[3];
};
struct cMatItem {
    uint8_t  mPad00[0x70];
    void*    mpField70;         // +0x70
    uint8_t  mPad74[0x38];
    uint8_t  mFieldAc;          // +0xac
};
struct cHandle {
    void*    mpObj;             // +0x00
    uint32_t mField04;          // +0x04
    uint32_t mField08;          // +0x08
    uint32_t mField0c;          // +0x0c
    uint8_t  mField10;          // +0x10
    uint8_t  mPad11[3];
};
struct cSub1 {
    uint32_t mData[10];         // +0x00 .. +0x27
    uint8_t  mPad28[4];         // +0x28 .. +0x2b
    void Init(int a);           // 0x00ca09f0
    void Destroy();             // 0x00996460
    void Zero() { for (int i = 0; i < 10; ++i) mData[i] = 0; }
};
struct cIntList {
    void*    mpNext;            // +0x00
    void*    mpHead;            // +0x04
    uint32_t mCount;            // +0x08
    union {
        uint32_t mFlag32;       // +0x0c
        uint8_t  mFlagByte;     // +0x0c
    };
    uint32_t mSize;             // +0x10
};
struct cNode {
    uint8_t  mPad00[0x18];
    void*    mpField18;         // +0x18
};
struct cListNode {
    uint8_t  mPad00[0x10];
    void*    mpField10;         // +0x10
};
struct cGameRoot {
    uint8_t  mPad00[0x30];
    void*    mpField30;         // +0x30 -> cViewList*
};
struct cViewList {
    uint8_t  mPad00[0x90];
    uint32_t mField90;          // +0x90
    void*    mpEnd;             // +0x94 (sentinel)
    void*    mpCur;             // +0x98
};
struct VecF32 { float* mFirst; float* mLast; float* mEnd; };
struct cVecHdr { uint32_t mPool; };
struct cContainer { void** mFirst; void** mLast; };
class cPropView {
public:
    cPropView();                   // 0x01046e40
    ~cPropView();                                       // 0x01046eb0
    void Pump_01046160(uint32_t key);                   // 0x01046160
    void Pump_010463b0(uint32_t key);                   // 0x010463b0
    void Pump_010468f0(uint32_t key);                   // 0x010468f0
    void Fill_01046f30(SP::cIObjectDatabaseIStream* arg);                   // 0x01046f30
    void Bind(void* cand, uint32_t key, uint32_t propKey);

    uint8_t   mFlag0;           // +0x00
    uint8_t   mFlag1;           // +0x01
    uint8_t   mPad02[2];        // +0x02
    void*     mArray[7];        // +0x04 .. +0x1f
    cSub1     mSub1;            // +0x20
    float     mField4c;         // +0x4c
    uint32_t  mField50;         // +0x50
    void*     mpField54;        // +0x54
    uint8_t   mPad58[4];        // +0x58
    cIntList  mList;            // +0x5c
    uint32_t  mField70;         // +0x70
    uint32_t  mField74;         // +0x74
};
static void PushF32(VecF32* v, float f)                 // vector<float> push_back
{
    if (v->mFirst < v->mLast)
        *v->mFirst++ = f;
    else
        FUN_00455660(v, v->mFirst, &f);
}
void cPropView::Bind(void* candv, uint32_t key, uint32_t propKey)
{
    cMatItem* cand = (cMatItem*)candv;
    void*     p70  = cand->mpField70;
    cHandle   h;

    mField74++;
    h.mpObj    = 0;
    h.mField04 = mField74;
    h.mField08 = key;
    h.mField0c = 1;
    h.mField10 = 0;

    if (key != 0x166521a5u && key != 0x70930c64u && key != 0xc3f6ca28u) {
        if (!FUN_01044bf0((cStarMap*)this, (cStarRecord*)cand)) {
            if (h.mpObj != 0) {
                void* p = h.mpObj;
                ((void(__thiscall*)(void*))VF(p, 4))(p);
            }
            return;
        }
    }

    h.mField10 |= 2;
    void* d = SP::EffectsManager();
    if (h.mpObj != 0) {
        void* p = h.mpObj;
        h.mpObj = 0;
        ((void(__thiscall*)(void*))VF(p, 4))(p);
    }

    if (((bool(__thiscall*)(void*, uint32_t, int, void*))VF(d, 0x2c))(d, propKey, 0, &h)) {
        {
            void* p = h.mpObj;
            ((void(__thiscall*)(void*, int))VF(p, 8))(p, 0);
        }
        ((cStarMap*)this)->BuildVisual((VisualCtx*)&h, p70);
        {
            cHandle copy;
            copy.mpObj    = p70;
            copy.mField04 = h.mField04;
            copy.mField08 = h.mField08;
            copy.mField0c = h.mField0c;
            copy.mField10 = h.mField10;
            if (h.mpObj != 0) {
                void* q = h.mpObj;
                ((void(__thiscall*)(void*))VF(q, 0))(q);
            }
            ((RBTree*)&mPad58)->DoInsertValueImpl((const uint32_t*)&copy, false);
        }
    }

    if (h.mpObj != 0) {
        void* p = h.mpObj;
        ((void(__thiscall*)(void*))VF(p, 4))(p);
    }
}
// ---- items of slice s01046160 end

// ---- items of slice s01047850 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IEffect { virtual void AddRef(); virtual void Release(); virtual void Init(int a); };
struct IEffectInst { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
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
  virtual void SetValue(int type, const float* v, int n);       // +0x40
  virtual void SetVertices(int type, const float* v, int n); }; // +0x44
struct IEffectsManager { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
  virtual bool Create(uint32_t hash, int a, IEffect** out); };  // +0x2c
struct VisualPair {
  uint32_t key;
  IEffect* effect;
  int id;
  int param;
  int one;
  uint8_t flags;
  ~VisualPair() { if (effect) effect->Release(); }
};
struct VisualMap {
  char pad[0x1c];
  void DoInsertValueImpl(void* ret, VisualPair* p, bool b);   // 0x1045490
};
struct CItem {
  char pad[0x70];
  uint32_t key;
  bool FUN_00bb9bd0();               // 0xbb9bd0
  uint32_t GetItemInstanceID();      // 0xc87040
};
struct ItemVec {
  CItem** b;
  CItem** e;
  __forceinline uint32_t size() const { return (uint32_t)(e - b); }
};
struct CEmpire {
  char pad[0x70];
  uint32_t key;
  ItemVec* GetStars();               // 0xc308d0
  bool FUN_00c31bc0(CEmpire* o);     // 0xc31bc0
  CItem* FUN_00c30c60();             // 0xc30c60
  void GetColor(float* out);         // 0xc32cd0
  int GetAvatar();                   // 0xb1fdb0
  float* GetCities();                // 0x5c65e0
};
struct EmpNode { char pad[0x14]; CEmpire* empire; };
struct EmpireMap {
  int a;
  int sentinel;
  EmpNode* leftmost;
};
struct TradeNode { char pad[0x24]; int idA; int idB; };
struct TradeMgr {
  char pad[8]; int anchor; void* leftmost;
  float GetPlayerProgressOnTradeRoute(uint32_t key, int avatar);   // 0x1037dd0
};
struct CStarManager {
  EmpireMap* FUN_00ba6430();         // 0xba6430
  TradeMgr* FUN_00ba6490();          // 0xba6490
  CEmpire* FUN_00ba6d80(int id);     // 0xba6d80
  CEmpire* GetEmpireByID(int id);    // 0xba9370
};
struct CSingleton {
  char raw[0x78];
  void ZeroSub(int a);               // 0xca09f0 (ecx = this+0x20)
  IEffectInst* FUN_01045120(uint32_t key, int id);   // 0x1045120
};
CSingleton* g_Singleton = 0;      // 0x16e00d4
__forceinline void* operator_new6(size_t n, const char* tag, int a, int b, int c, int d)   // 0xf473a0
{
  return operator new[](n, tag, a, (unsigned)b, (const char*)c, d);
}
__forceinline void operator_delete_arr(void* p) { operator delete[](p); }   // 0xf47380
__forceinline void* RBTreeIncrement(void* n) { return RBTreeIncrement((RBNode*)n); }   // 0x921580
__forceinline CStarManager* StarManager() { return (CStarManager*)SP::StarManager(); }   // 0xb3d2a0
__forceinline IEffectsManager* EffectsManager() { return (IEffectsManager*)SP::EffectsManager(); }   // 0x67ddd0
__forceinline CEmpire* GetPlayerEmpire() { return (CEmpire*)SP::GetPlayerEmpire(); }   // 0x1021300
__forceinline int GetPlayerEmpireID() { return (int)SP::GetPlayerEmpireID(); }          // 0x1021090
void* __cdecl Memcpy(void* d, void* s, int n);     // 0x11e0744
bool __stdcall FUN_00feb0b0(unsigned int empireID);   // 0xfeb0b0
struct FVec {
  float* b; float* e; float* cap;
  __declspec(noalias) void Grow(float* pos, float* v);   // 0x455660
  __declspec(noalias) void Reserve(int bytes);           // 0x4e0880
};
struct CStarMap {
  bool mCheatOmniscience;            // +0
  bool mRequestZoom;
  char pad[0x56];
  VisualMap mObjectVisuals;          // +0x58
  uint32_t mVisualCount;             // +0x74

  bool FUN_01044bf0(void* obj);                       // 0x1044bf0
  IEffectInst* FUN_01045120(uint32_t key, int id);    // 0x1045120
  void FUN_01045200(IEffect** e, uint32_t key);       // 0x1045200
  IEffect* CreateVisual(cStarRecord* rec, int kind, uint32_t key,
                        uint32_t group, bool flagA, bool flagB); // 0x1045740
  void Helper47300(uint32_t which);                   // 0x1047300
};
// ---- items of slice s01047850 end

// ---- items of slice s010488e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cStarMap_s0104_88e0 {
    uint8_t mPad00;                                          // +0x00
    uint8_t mRequestZoom;                                    // +0x01
    uint8_t mPad02[2];                                       // +0x02 .. +0x03
    int32_t mFilterStates[8];                                // +0x04 ..

    void FilterHelperRebuild(uint32_t index);                // 0x01048c10
    void FilterHelper();                                     // 0x01047000
    void FilterHelperRebuildAll();  // 0x01048ce0 (SP::cStarMap::FilterHelperRebuildAll)
    void FilterHelperAdd(uint32_t which);
    void FilterHelperEmpires(uint32_t which);                // 0x01047850
    void FilterHelperRelationships(uint32_t which);          // 0x01047440
    void FilterHelperVisited(uint32_t which);                // 0x01045f90
    void FilterHelperWormholes(uint32_t which);              // 0x010463b0
    void FilterHelperTravelTrail(uint32_t which);            // 0x01045c80
    void FilterHelperHome(uint32_t which);                   // 0x010488e0
    void FilterHelperSeti(uint32_t which);                   // 0x01046160
    void Helper468f0(uint32_t which);                        // 0x010468f0
    void Helper47300(uint32_t which);                        // 0x01047300
    void FilterHelperLayer(int32_t index, bool value);       // 0x01044a10
    void FilterHelperSpecial(bool value);                    // 0x01044df0
    void FilterHelperRemove(int32_t index);                  // 0x01045c30
    void FilterHelper(int32_t index, int32_t mode);  // 0x01048b40 (SP::cStarMap::FilterHelper)
};  // namespace SP
}
// ---- items of slice s010488e0 end

// ---- items of slice s01044360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float __cdecl SqrtF(float);
namespace SP {
struct Vector3 { float x, y, z; };
}
namespace SP {
struct RBNode_s0104_4360 {
    RBNode_s0104_4360*  mpLeft;       // +0x00
    RBNode_s0104_4360*  mpRight;      // +0x04
    RBNode_s0104_4360*  mpParent;     // +0x08
    uint32_t mColor;       // +0x0c
    uint32_t mPad10;       // +0x10
    uint32_t mValue;       // +0x14
    uint32_t mKey;         // +0x18
    uint32_t mPad1c;       // +0x1c
    uint32_t mPad20;       // +0x20
    uint8_t  mFlags;       // +0x24
    uint8_t  mPad25[3];    // +0x25
};
}
namespace SP {
struct NodeRange_s0104_4360 {
    RBNode_s0104_4360* mpFirst;
    RBNode_s0104_4360* mpSecond;
};
}
namespace SP {
struct RBTree_s0104_4360 {
    uint32_t mPad00;       // +0x00
    RBNode_s0104_4360*  mpEnd;        // +0x04 (sentinel; also the end iterator)
    RBNode_s0104_4360*  mpRoot;       // +0x08
    RBNode_s0104_4360*  mpRightmost;  // +0x0c
    uint32_t mSize;        // +0x10
    uint32_t mPad14;       // +0x14
    uint32_t mPad18;       // +0x18
    uint32_t mPad1c;       // +0x1c
    void equal_range(NodeRange_s0104_4360* out, const uint32_t* key); // 0x00d4b450
};
}
namespace SP {
__forceinline RBNode_s0104_4360* RBTreeIncrement_s0104_4360(RBNode_s0104_4360* node)   // 0x00921580
{
    return (RBNode_s0104_4360*)::RBTreeIncrement((::RBNode*)node);
}
}
namespace SP {
struct cSink;
}
namespace SP {
struct cIOStream {
    void* mpVtable;                                        // +0x00
    cSink* GetSink() {
        return ((cSink* (__thiscall*)(cIOStream*))((void**)mpVtable)[0x20 / 4])(this);
    }
    void* GetStream() {
        return ((void* (__thiscall*)(cIOStream*))((void**)mpVtable)[0x1c / 4])(this);
    }
    void WriteRef(void* value) {
        ((void (__thiscall*)(cIOStream*, void*))((void**)mpVtable)[0x2c / 4])(this, value);
    }
};
}
namespace SP {
struct cSink {
    void* mpVtable;                                        // +0x00
    EA::IO::IStream* GetStream() {
        return ((EA::IO::IStream* (__thiscall*)(cSink*))((void**)mpVtable)[0x18 / 4])(this);
    }
};
}
namespace SP {
struct StarMapStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
struct StarMapOutputStream {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual StarMapStreamHolder* GetStreamHolder(); // +0x20
};
}
namespace SP {
__forceinline void* MemAlloc(uint32_t size, const char* tag, int a, int b,
                             const char* file, uint32_t line)                          // 0x00f473a0
{
    return operator new[](size, tag, a, (unsigned)b, file, (int)line);
}
}
namespace SP {
__forceinline void MemFreeArray(void* p) { operator delete[](p); }                      // 0x00f47380
}
namespace SP {
void* __cdecl MemCopy(void* dst, const void* src, uint32_t size);                      // 0x011e0744
}
namespace SP {
__forceinline void* MemMove(void* dst, const void* src, uint32_t size) { return memmove(dst, src, size); }
}
namespace SP {
struct cEmbeddedSource {
    void* mpVtable;                                        // +0x00
    void* GetKey() {
        return ((void* (__thiscall*)(cEmbeddedSource*))((void**)mpVtable)[0x2c / 4])(this);
    }
    Vector3* GetPosition() {
        return ((Vector3* (__thiscall*)(cEmbeddedSource*))((void**)mpVtable)[0x2c / 4])(this);
    }
};
}
namespace SP {
struct cItemOwner {
    void* mpVtable;                                        // +0x00
    bool HasItem(const void* id) {
        return ((bool (__thiscall*)(cItemOwner*, const void*))
            ((void**)mpVtable)[0x74 / 4])(this, id);
    }
};
}
namespace SP {
struct cPlayerInventory {
    cItemOwner* mpOwner;                                   // +0x00
    uint32_t mPad04[0x30 / 4];                             // +0x04
    cEmbeddedSource mKeySource;                            // +0x34
};
}
namespace SP {
struct cStarMapView {
    void* mpVtable;                                        // +0x00
    long long GetId() {
        return ((long long (__thiscall*)(cStarMapView*))((void**)mpVtable)[0x60 / 4])(this);
    }
};
}
namespace SP {
struct cMiniCaptureHost {
    cStarMapView* mpView;                                  // +0x00
};
}
namespace SP {
struct cBannerList {
    void* mpVtable;                                        // +0x00
    int FindEntry(uint32_t key);                           // 0x00ba6d80
    void Reset();                                          // 0x00ba6490
};
}
namespace SP {
struct cProperty {
    void* mpVtable;                                        // +0x00
    uint8_t mPad04[0x0e];                                  // +0x04
    uint16_t mType;                                        // +0x12
    bool Query(uint32_t id, cProperty** out) {
        return ((bool (__thiscall*)(cProperty*, uint32_t, cProperty**))
            ((void**)mpVtable)[0x24 / 4])(this, id, out);
    }
    int* GetInt();                                         // 0x0041e990
    float* GetFloat();                                     // 0x0041ea70
};
}
namespace SP {
struct cPropertyManager_s0104_4360 {
    void* mpVtable;                                        // +0x00
    void GetProperty(uint32_t a, uint32_t b, cProperty** out) {
        ((void (__thiscall*)(cPropertyManager_s0104_4360*, uint32_t, uint32_t, cProperty**))
            ((void**)mpVtable)[0x2c / 4])(this, a, b, out);
    }
};
}
namespace SP {
void* __cdecl GetUFOSimulator();                           // 0x00ffbe50
}
struct ViewerHolder;
void __fastcall FUN_00feb060(ViewerHolder* self);              // 0x00feb060
namespace SP {
__forceinline cBannerList* StarManager_s0104_4360() { return (cBannerList*)StarManager(); }   // 0x00b3d2a0
}
namespace SP {
float __cdecl FUN_00c8c5d0(int index, float* out);         // 0x00c8c5d0
}
namespace SP {
struct cSPSimulatorSpaceGame {
    void* mpVtable;                                        // +0x00
    cPlayerInventory* GetPlayerInventory();                // 0x00a1ad60
    float GetMaxZ();                                       // 0x00ffbfd0
};
}
namespace SP {
struct cCivData_s0104_4360 {
    void* mpVtable;                                        // +0x00
    float* GetCities();                                    // 0x005c65e0
    float* GetCityPosition();                              // 0x005c65e0
};
}
namespace SP {
struct cPlayerCityData {
    uint32_t mPad00[0x718 / 4];                            // +0x00
    Vector3  mCityPosition;                                // +0x718
};
}
namespace SP {
 bool __stdcall UpdateMiniCaptureBar(cMiniCaptureHost* self, float value);   // 0x01044b00 (defined below; used by a stub's inline body)
}
namespace SP {
struct cStarMap_s0104_4360 {
    uint8_t       mFirstFlag;          // +0x00
    bool          mRequestZoom;        // +0x01
    uint8_t       mPad02[2];           // +0x02
    uint32_t      mSlots[8];           // +0x04
    uint32_t      mPad24[0x28 / 4];    // +0x24 .. +0x4b
    float         mZoomRequestHeight;  // +0x4c
    int           mTravelTrailLength;  // +0x50
    uint32_t      mPad54;              // +0x54
    RBTree_s0104_4360        mTree;               // +0x58
    uint32_t      mVisualCount;        // +0x74

    uint32_t* FindNode(int key);
uint32_t* FindNodeValue(int key);
void SetNodeFlag(int key, char on);
    void SetNodeFlag2(int key, char on);
    __declspec(noinline) void SyncEntryFlags(char enable);
    bool IsSlotSet(int index);
    __declspec(noinline) void Notify(int id, char flag);
    void UpdateDesiredCamera();  // 0x01044b70 (SP::cStarMap::UpdateDesiredCamera)
    bool UpdateMiniCaptureBar(float value);  // 0x01044b00 (SP::cStarMap::UpdateMiniCaptureBar)
    __declspec(noinline) void Init();  // 0x01044c60 (SP::cStarMap::Init)
    void SerializeSlots(cIOStream* stream);
    __declspec(noinline) int FUN_01044bf0(cCivData_s0104_4360* civData); // native unused this, ret 4
    __declspec(noinline) uint32_t FindValue(uint32_t bucket, int key);
    uint32_t FindEntryByLongId(uint32_t key, uint32_t lo, uint32_t hi);
};
}
namespace SP {
struct cFlagGrid {
    uint32_t mPad00;                   // +0x00
    uint32_t mPad04;                   // +0x04
    int*     mpBegin;                  // +0x08
    uint32_t mPad0c;                   // +0x0c
    int*     mpRowEnd;                 // +0x10
    int**    mpRowBase;                // +0x14
    int*     mpEnd;                    // +0x18
    int*     mpEndCap;                 // +0x1c
    uint32_t mPad20;                   // +0x20
    int*     mpLastRowEnd;             // +0x24
};
}
namespace SP {
struct cBitVector {
    uint32_t* mpData;                  // +0x00
    uint32_t  mCapacity;               // +0x04
    uint32_t  mPad08;                  // +0x08
    uint32_t  mFirstValue;             // +0x0c
    uint32_t  mFirstCap;               // +0x10
    uint32_t* mpBegin;                 // +0x14
    uint32_t  mPad18;                  // +0x18
    uint32_t  mLastValue;              // +0x1c
    uint32_t  mLastCap;                // +0x20
    uint32_t* mpEnd;                   // +0x24
    __declspec(noinline) void __thiscall InsertAtFront(uint32_t count, uint32_t value);
};
}
namespace SP {
struct FlagGridIterator {
    int* current;
    int* first;
    int* last;
    int** node;
    void Advance() {
        ++current;
        if (current == last) {
            ++node;
            first = *node;
            last = first + 0x40;
            current = first;
        }
    }
};
struct cFlagEntry {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void* GetName(const void* id); // +0x0c
    virtual void slot4(); virtual void slot5(); virtual void slot6();
    virtual void SerializeInto(void* stream); // +0x1c
};
}
namespace SP {
struct cFlagObj {
    void* mpVtable;                    // +0x00
    void AddRef() {
        ((void (__thiscall*)(cFlagObj*))((void**)mpVtable)[0x00 / 4])(this);
    }
};
}
namespace SP {
struct SharedRefSrc {
    uint32_t  mValue;                  // +0x00
    cFlagObj* mpRef;                   // +0x04
    uint32_t  mA;                      // +0x08
    uint32_t  mB;                      // +0x0c
    uint32_t  mC;                      // +0x10
    uint8_t   mD;                      // +0x14
};
}
namespace SP {
struct SharedRefData {
    uint32_t  mValue;                  // +0x00
    cFlagObj* mpRef;                   // +0x04
    uint32_t  mA;                      // +0x08
    uint32_t  mB;                      // +0x0c
    uint32_t  mC;                      // +0x10
    uint8_t   mD;                      // +0x14
};
}
namespace SP {
struct SharedRefBlock {
    uint32_t      mHeader[4];          // +0x00 .. +0x0f
    SharedRefData mData;               // +0x10
};
}
// ---- items of slice s01044360 end

// ---- items of slice s01048c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cStarMap_s0104_8c10 {
    uint8_t mPad00;                                          // +0x00
    uint8_t mRequestZoom;                                    // +0x01
    uint8_t mPad02[2];                                       // +0x02 .. +0x03
    int32_t mFilterStates[8];                                // +0x04 ..

    __declspec(noinline) void FilterHelperRebuild(int32_t index);   // 0x01048c10
    bool FilterEnabled(int32_t index);                       // inlined predicate
    void FilterHelperLayer(int32_t index, bool value);       // 0x01044a10
    void FilterHelperSpecial(bool value);                    // 0x01044df0
    void FilterHelperAdd(uint32_t which);                    // 0x01048aa0
    void FilterHelperRemove(int32_t index);                  // 0x01045c30
    void FilterHelper(int32_t index, int32_t mode);          // 0x01048b40
};  // namespace SP
}
__forceinline bool SP::cStarMap_s0104_8c10::FilterEnabled(int32_t index)
{
    if (index < 0)
        return false;
    if ((uint32_t)index > 7)
        return false;
    return mFilterStates[index] == 1;
}
__forceinline void SP::cStarMap_s0104_8c10::FilterHelper(int32_t index, int32_t mode)
{
    const int32_t kFilterOff = 0;
    const int32_t kFilterOn = 1;
    const int32_t kFilterOnPreview = 3;
    const int32_t kFilterOffPreview = 4;

    bool changed = false;

    switch (mode) {
    case kFilterOff:
        if (mFilterStates[index] == kFilterOnPreview) {
            changed = true;
            mode = kFilterOn;
        }
        break;
    case kFilterOn:
        changed = true;
        if (mFilterStates[index] == kFilterOnPreview)
            mode = kFilterOnPreview;
        break;
    case 2:
        changed = true;
        if (mFilterStates[index] == kFilterOff) {
            mode = kFilterOffPreview;
        } else if (mFilterStates[index] == kFilterOn) {
            mode = kFilterOnPreview;
        } else {
            return;
        }
        break;
    }

    int32_t oldState = mFilterStates[index];
    mFilterStates[index] = mode;

    if (index >= 0) {
        if (index > 1) {
            if (index == 5)
                FilterHelperSpecial(changed);
        } else {
            FilterHelperLayer(index, changed);
        }
    }

    if (changed) {
        if (oldState == kFilterOff)
            FilterHelperAdd((uint32_t)index);
    } else {
        FilterHelperRemove(index);
    }
}
// ---- items of slice s01048c10 end

// @ 0x00996460
void __thiscall StarDeque::clear()
{
    if (mItBegin != mItEnd && mpPool != 0)
        EA_DELETE_ARRAY(mpPool);
    void** p = (void**)((char*)mItBegin + 4);
    if (p < (void**)mItEnd) {
        do {
            if (*p != 0)
                EA_DELETE_ARRAY(*p);
            p++;
        } while (p < (void**)mItEnd);
    }
    mEnd    = mBegin;
    mpPool  = mField0c;
    mField20 = mField10;
    mItEnd  = mItBegin;
}

// @ 0x010449e0
namespace SP {
bool cStarMap_s0104_4360::IsSlotSet(int index)
{
    if (index < 0 || (uint32_t)index > 7)
        return false;
    return mSlots[index] == 1;
}
}  // namespace SP

// @ 0x01044a10
namespace SP {
struct cHudBanner_s0104_4a10 {
    void* mpVtable;                                        // +0x00
    void Show(const void* text, int id, int arg) {
        ((void (__thiscall*)(cHudBanner_s0104_4a10*, const void*, int, int))
            ((void**)mpVtable)[0x4c / 4])(this, text, id, arg);
    }
    void Hide(int id) {
        ((void (__thiscall*)(cHudBanner_s0104_4a10*, int))((void**)mpVtable)[0x50 / 4])(this, id);
    }
};
void cStarMap_s0104_4360::Notify(int id, char flag)
{
    if (flag && GetUniverseContext() == 2) {
        cHudBanner_s0104_4a10* banner = (cHudBanner_s0104_4a10*)Renderer();
        banner->Show(g_16e0688, 0x17, 0);
        return;
    }
    if (mSlots[0] != 1 && mSlots[1] != 1) {
        cHudBanner_s0104_4a10* banner = (cHudBanner_s0104_4a10*)Renderer();
        banner->Hide(0x17);
    }
}
}  // namespace SP
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
struct ViewerHolder;
void __fastcall FUN_00feb060(ViewerHolder *);
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }

// @ 0x01044a70
namespace SP {
void cStarMap_s0104_4360::SerializeSlots(cIOStream* stream)
{
    for (int i = 0; i < 7; ++i) {
        uint32_t slot = mSlots[i];
        StarMapStreamHolder* __restrict holder =
            reinterpret_cast<StarMapOutputStream*>(stream)->GetStreamHolder();
        uint32_t value = slot;
        EA::IO::IStream* output = holder->GetStream();
        EA::IO::WriteUint32(output, &value, 1, 0);
    }
    cVarListSerializer serializer(this,
        (cDataSerializerGeneric*)&g_15b85a0, cVarListSerializer::kSignature);
    serializer.Serialize(*reinterpret_cast<cIObjectDatabaseOStream*>(stream));
}
}  // namespace SP

struct il2c_vc0_s01044b00 {
    enum { il2c_ecxfirst_s01044b00 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual __int64 s24();
};
struct C_00ba6490_s01044b00 { void FUN_00ba6490(); };
struct C_00ba6d80_s01044b00 { int FUN_00ba6d80(unsigned int); };
// @ 0x01044b00
namespace SP {
bool __stdcall UpdateMiniCaptureBar(cMiniCaptureHost* self, float value)
{
    __int64 t90000, t5, t6;
    int t1007 = (int)((C_00ba6d80_s01044b00*)((int)SP::StarManager()))->FUN_00ba6d80((unsigned int)((int)(*(int*)&value)));
    *(int*)&value = (int)((-1));
    ((C_00ba6490_s01044b00*)(int)SP::StarManager())->FUN_00ba6490();
    t90000 = (__int64)((il2c_vc0_s01044b00*)*(int*)(char*)self)->s24();
    t5 = (__int64)t90000;
    t6 = (__int64)(t5 >> 32);
    if (t5 == (__int64)(-7619797)) {
        if (t6 == (__int64)(-1)) {
            *(float*)&value = (float)((float(__cdecl*)(...))&FUN_00c8c5d0)(t1007, (unsigned int)&value);
        }
    }
    if ((float)0 >= value) {
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x01044b70
namespace SP {
struct cPlanetView_s0104_4b70 {
    void* mpVtable;                                        // +0x00
    void* FindObject(uint32_t id) {
        return ((void* (__thiscall*)(cPlanetView_s0104_4b70*, uint32_t))((void**)mpVtable)[0x0c / 4])(this, id);
    }
};
struct cCameraController_s0104_4b70 {
    void* mpVtable;                                        // +0x00
    cPlanetView_s0104_4b70* GetPlanetView() {
        return ((cPlanetView_s0104_4b70* (__thiscall*)(cCameraController_s0104_4b70*))((void**)mpVtable)[0x38 / 4])(this);
    }
};
struct cApp_s0104_4b70 {
    void* mpVtable;                                        // +0x00
    cCameraController_s0104_4b70* GetCameraController() {
        return ((cCameraController_s0104_4b70* (__thiscall*)(cApp_s0104_4b70*))((void**)mpVtable)[0x50 / 4])(this);
    }
};
struct cZoomTarget_s0104_4b70 {
    void* mpVtable;                                        // +0x00
    float GetZoom() {
        return ((float (__thiscall*)(cZoomTarget_s0104_4b70*))((void**)mpVtable)[0x5c / 4])(this);
    }
};
__forceinline cApp_s0104_4b70* App_s0104_4b70() { return (cApp_s0104_4b70*)App(); }   // 0x0067dd10
void cStarMap_s0104_4360::UpdateDesiredCamera()
{
    if (GetUniverseContext() != 2)
        return;
    cApp_s0104_4b70* app = App_s0104_4b70();
    cCameraController_s0104_4b70* camera = app->GetCameraController();
    cPlanetView_s0104_4b70* view = camera->GetPlanetView();
    if (!view)
        return;
    cZoomTarget_s0104_4b70* target = (cZoomTarget_s0104_4b70*)view->FindObject(0x303154cb);
    if (!target)
        return;
    if (mRequestZoom) {
        float zoom = target->GetZoom();
        if (mZoomRequestHeight < zoom) {
            void* vtable = target->mpVtable;
            ((void (__thiscall*)(cZoomTarget_s0104_4b70*, int, float, float, int))
                ((void**)vtable)[0x3c / 4])(target, 1, 0.0f, 0.0f, 0);
            return;
        }
    }
    mRequestZoom = false;
}
}  // namespace SP

// @ 0x01044bf0
namespace SP {
int cStarMap_s0104_4360::FUN_01044bf0(cCivData_s0104_4360* civData)
{
    cSPSimulatorSpaceGame* simulator = (cSPSimulatorSpaceGame*)GetUFOSimulator();
    float maxZ = simulator->GetMaxZ();
    cPlayerCityData* inventory = (cPlayerCityData*)simulator->GetPlayerInventory();
    const Vector3& inventoryPosition = inventory->mCityPosition;
    float* city = civData->GetCities();
    double dx = (double)city[0] - inventoryPosition.x;
    double dy = (double)city[1] - inventoryPosition.y;
    double dz = (double)city[2] - inventoryPosition.z;
    double dist = sqrt(dy * dy + (dz * dz + dx * dx));
    return dist < maxZ;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s01044c60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s01044c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s01044c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s01044c60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s01044c60 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_016e0688[];
// @ 0x01044c60
namespace SP {
void cStarMap_s0104_4360::Init()
{
    int v_l4;
    *(int*)((char*)this + 116) = 0;
    FUN_00feb060((ViewerHolder *)g_016e0688);
    int v_l8 = 0;
    int t1012 = (int)SP::PropertyManager();
    if (v_l8 != 0) {
        il2c_vc0_s01044c60* __restrict rq1 = (il2c_vc0_s01044c60*)v_l8;
        v_l8 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    int t1022 = (int)((il2c_vc1_s01044c60*)t1012)->s11((int)((-575259053)), 44960894, ((int)&v_l8));
    if (v_l8 != 0) {
        t1022 = (int)((il2c_vc2_s01044c60*)v_l8)->s9(45768766, ((int)&v_l4));
        if ((unsigned char)t1022 != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 9) {
                t1022 = (int)((EA::Variant*)v_l4)->GetInt();
                mTravelTrailLength = *(int*)t1022;
            }
        }
        if (v_l8 != 0) {
            t1022 = (int)((il2c_vc3_s01044c60*)v_l8)->s9(88092910, ((int)&v_l4));
            if ((unsigned char)t1022 != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                    t1022 = (int)((EA::Variant*)v_l4)->GetFloat();
                    mZoomRequestHeight = (float)(*(float*)t1022);
                }
            }
            if (v_l8 != 0) {
                t1022 = (int)((il2c_vc4_s01044c60*)v_l8)->s1();
            }
        }
    }
}
}  // namespace SP

extern "C" int __cdecl FUN_00921580(...);
// @ 0x01044d30
namespace SP {
uint32_t* cStarMap_s0104_4360::FindNode(int key)
{
    int t1001 = *(int*)((char*)this + 96);
    int t1003 = (int)this + 92;
    if (t1001 != t1003) {
        do {
            int t1006 = t1001 + 20;
            if ((int)key != *(int*)((char*)t1006 + 4)) {
                t1001 = (int)RBTreeIncrement((RBNode *)t1001);
            } else {
                return (uint32_t*)t1006;
            }
        } while (t1001 != t1003);
    }
    return (uint32_t*)0;
}
}  // namespace SP

// @ 0x01044d70
namespace SP {
void cStarMap_s0104_4360::SetNodeFlag(int key, char on)
{
    RBNode_s0104_4360* end = (RBNode_s0104_4360*)&mTree.mpEnd;
    RBNode_s0104_4360* node = mTree.mpRoot;
    if (node != end) {
        do {
            if (key == (int)node->mKey) {
                if (on)
                    node->mFlags &= (uint8_t)~8u;
                else
                    node->mFlags |= 8;
                return;
            }
            node = RBTreeIncrement_s0104_4360(node);
        } while (node != end);
    }
}
}  // namespace SP

// @ 0x01044db0
namespace SP {
void cStarMap_s0104_4360::SetNodeFlag2(int key, char on)
{
    RBNode_s0104_4360* end = (RBNode_s0104_4360*)&mTree.mpEnd;
    RBNode_s0104_4360* node = mTree.mpRoot;
    if (node != end) {
        do {
            if (key == (int)node->mKey) {
                if (on)
                    node->mFlags &= (uint8_t)~4u;
                else
                    node->mFlags |= 4;
                return;
            }
            node = RBTreeIncrement_s0104_4360(node);
        } while (node != end);
    }
}
}  // namespace SP

extern "C" int __cdecl FUN_00921580(...);
// @ 0x01044df0
namespace SP {
void cStarMap_s0104_4360::SyncEntryFlags(char enable)
{
    unsigned char t1013;
    int t1005 = *(int*)((char*)this + 96);
    int t1006 = (int)this + 92;
    if (t1005 != t1006) {
        do {
            int t1008 = *(int*)((char*)t1005 + 28);
            int il2c_f1 = 0;
            do {
                if (t1008 != 1888685156) {
                    if (t1008 != 375726501) {
                        break;
                    }
                }
                int t1010 = (unsigned char)enable;
                if (t1010 != (int)(((unsigned char)((int)(unsigned char)((unsigned char)(*(unsigned char*)((char*)t1005 + 36)) & (unsigned char)8) != 8)))) {
                    int t1014 = *(int*)((char*)this + 96);
                    int t1015 = *(int*)((char*)t1005 + 24);
                    if (t1014 != t1006) {
                        for (;;) {
                            if (t1015 != *(int*)((char*)t1014 + 24)) {
                                t1014 = (int)RBTreeIncrement((RBNode *)t1014);
                                if (t1014 != t1006) {
                                    continue;
                                }
                                il2c_f1 = 1;
                                break;
                            }
                            break;
                        }
                        if (il2c_f1 != 0) {
                            break;
                        }
                        if (enable != 0) {
                            *(unsigned char*)((char*)t1014 + 36) &= 247;
                            break;
                        }
                        *(unsigned char*)((char*)t1014 + 36) |= 8;
                    }
                }
            } while (0);
            t1005 = (int)RBTreeIncrement((RBNode *)t1005);
        } while (t1005 != t1006);
    }
}
}  // namespace SP

namespace SP {
struct FlagGridRecord {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();   // +0x18
};
struct FlagGridWriter {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();                   // +0x1c
    virtual FlagGridRecord* GetRecord();    // +0x20
    virtual void v9(); virtual void v10();
    virtual void WriteRef(void* value);     // +0x2c
};
struct FlagRowIter {
    int*  mpCurrent;
    int*  mpBegin;
    int*  mpEnd;
    int** mpCurrentArrayPtr;
    FlagRowIter(const FlagRowIter& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    int& operator*() const { return *mpCurrent; }
    FlagRowIter& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const FlagRowIter& x) const { return mpCurrent != x.mpCurrent; }
};
struct FlagGridDeque {
    uint32_t pad0[2];
    FlagRowIter mItBegin;    // +8
    FlagRowIter mItEnd;      // +0x18
};
static inline bool WriteValue(EA::IO::IStream* stream, uint32_t value)
{
    return EA::IO::WriteUint32(stream, &value, 1, 0);
}
}
// @ 0x01044e70
namespace SP {
bool __cdecl SerializeFlagGrid(FlagGridWriter* stream, const FlagGridDeque* d)
{
    uint32_t n = (uint32_t)((d->mItEnd.mpCurrent - d->mItEnd.mpBegin)
               + (((d->mItEnd.mpCurrentArrayPtr - d->mItBegin.mpCurrentArrayPtr) - 1) << 6)
               + (d->mItBegin.mpEnd - d->mItBegin.mpCurrent));
    WriteValue(stream->GetRecord()->GetStream(), n);

    FlagRowIter it = d->mItBegin;
    FlagRowIter itEnd = d->mItEnd;
    for (; it != itEnd; ++it)
    {
        void* value = 0;
        if (*it)
            value = ((cFlagEntry*)*it)->GetName((const void*)0x179c807);
        stream->WriteRef(value);
    }
    return stream->Close();
}
}

// @ 0x01044f30
namespace SP {
bool __cdecl ForEachFlagEntry(void* stream, const cFlagGrid* grid)
{
    FlagGridIterator it = { grid->mpBegin, 0, grid->mpRowEnd, grid->mpRowBase };
    int* last = grid->mpEnd;
    while (it.current != last) {
        if (*it.current)
            ((cFlagEntry*)*it.current)->SerializeInto(stream);
        it.Advance();
    }
    return true;
}
}  // namespace SP

// @ 0x01044f80
namespace SP {
void __thiscall cBitVector::InsertAtFront(uint32_t count, uint32_t value)
{
    uint32_t used = (uint32_t)(mpEnd - mpBegin);
    uint32_t newSize = used + 1 + count;
    uint32_t* dst;
    if (mCapacity > newSize * 2) {
        dst = mpData + (mCapacity - newSize) / 2 + (value ? count : 0);
        if (dst < mpBegin)
            MemCopy(dst, mpBegin, (used + 1) * 4);
        else
            MemMove(dst + (newSize - (used + 1)), mpBegin, (used + 1) * 4);
    } else {
        uint32_t capacity = (mCapacity > count ? mCapacity : count) + mCapacity + 2;
        uint32_t* data = (uint32_t*)MemAlloc(capacity * 4, g_13f09b4, 0, 0,
                                             kEastlAllocFile, 0xd1);
        dst = data + (mpBegin - mpData) + (value ? count : 0);
        if (mpData)
            MemCopy(dst, mpBegin, (used + 1) * 4);
        if (mpData)
            MemFreeArray(mpData);
        mpData = data;
        mCapacity = capacity;
    }
    mpBegin = dst;
    mFirstValue = *dst;
    mFirstCap = mFirstValue + 0x100;
    mpEnd = dst + used;
    mLastValue = *mpEnd;
    mLastCap = mLastValue + 0x100;
}
}  // namespace SP

// @ 0x010450b0
namespace SP {
__declspec(noinline) SharedRefBlock* __stdcall AllocSharedRef(const SharedRefSrc* source)
{
    SharedRefBlock* block = (SharedRefBlock*)MemAlloc(0x28, g_13f09b4, 0, 0,
                                                      kEastlAllocFile, 0xd1);
    SharedRefData* target = &block->mData;
    if (target) {
        target->mValue = source->mValue;
        target->mpRef = source->mpRef;
        if (target->mpRef)
            target->mpRef->AddRef();
        target->mA = source->mA;
        target->mB = source->mB;
        target->mC = source->mC;
        target->mD = source->mD;
    }
    return block;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00921580(...);
// @ 0x01045120
namespace SP {
uint32_t cStarMap_s0104_4360::FindValue(uint32_t bucket, int key)
{
    int v_l8[2];
    if ((int)bucket != 0) {
        ((RBTree*)((int)this + 88))->equal_range((RBNode**)&v_l8, (uint32_t*)&bucket);
        int t1009 = (v_l8[0]);
        _ReadWriteBarrier();
        int t1010 = (v_l8[1]);
        _ReadWriteBarrier();
        if (t1009 != t1010) {
            do {
                if (*(int*)((char*)t1009 + 24) != (int)key) {
                    t1009 = (int)RBTreeIncrement((RBNode *)t1009);
                } else {
                    return (uint32_t)(*(int*)((char*)t1009 + 20));
                }
            } while (t1009 != t1010);
        }
    } else {
        int t1021 = (int)((SP::cStarMap_s0104_4360*)this)->FindNode((int)key);
        if (t1021 != 0) {
            return (uint32_t)(*(int*)t1021);
        }
    }
    return (uint32_t)(0);
}
}  // namespace SP

// @ 0x01045190
namespace SP {
uint32_t cStarMap_s0104_4360::FindEntryByLongId(uint32_t key, uint32_t lo, uint32_t hi)
{
    NodeRange_s0104_4360 range;
    mTree.equal_range(&range, &key);
    RBNode_s0104_4360* node = range.mpFirst;
    RBNode_s0104_4360* end = range.mpSecond;
    _ReadWriteBarrier();
    if (node != end) {
        do {
            unsigned long long id = (unsigned long long)((cStarMapView*)node->mValue)->GetId();
            if ((uint32_t)id == lo && (uint32_t)(id >> 32) == hi)
                return node->mValue;
            node = RBTreeIncrement_s0104_4360(node);
        } while (node != end);
    }
    return 0;
}
}  // namespace SP

// 0x00b3d2a0 SP::StarManager() takes no arguments: the star record pushed before it belongs to
// the star-manager method called on its result.
struct PosHolder_1045200 {
  const RwVector3* GetPosition();          // 0x005c65e0
};
struct Civ_1045200 {
  PosHolder_1045200* GetHome();                     // 0x00b8de30
};
class PlanetVis_1045200 {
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
  virtual const RwVector3* GetPosition();   // +0x2c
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
  virtual void Release();                          // +0xc0
};
struct StarMgr_1045200 {
  PosHolder_1045200* GetStarData(cStarRecord* rec);                         // 0x00ba6d80
  Civ_1045200* GetCiv(cStarRecord* rec);                                    // 0x00ba6dc0
};
namespace n00bb59b0 { struct cPlanetRecord_s00bb59b0; struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); }; }   // 0x00bb59b0
struct cSelf_s00bb_9bd0 { bool FUN_00bb9bd0(); };          // 0x00bb9bd0
struct Noun_s00c8_7040 { int GetItemInstanceID(); };      // 0x00c87040
struct Matrix3_1045200 {
  float m[9];
  Matrix3_1045200& Assign(const void* src);                                  // 0x0041cb40 (thiscall)
};

// @ 0x01045200
void cStarMap::BuildVisual(VisualCtx* ctx, void* object)
{
  cStarRecord* rec = (cStarRecord*)object;
  RwVector3 pos = { 0.0f, 0.0f, 0.0f };

  switch (ctx->mKind) {
  case 0: {
    Civ_1045200* civ = ((StarMgr_1045200*)SP::StarManager())->GetCiv(rec);
    if (FUN_00fe3b30((cGalaxyPlanet*)civ) != 0 && GetUniverseContext() == 1) {
      PlanetVis_1045200* planet = 0;
      ((n00bb59b0::cStarManager*)SP::StarManager())
          ->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)civ, (n00bb59b0::cPlanet**)&planet);
      pos = *planet->GetPosition();
      if (planet != 0)
        planet->Release();
    } else {
      pos = *civ->GetHome()->GetPosition();
    }
    break;
  }
  case 1:
    pos = *((StarMgr_1045200*)SP::StarManager())->GetStarData(rec)->GetPosition();
    break;
  }

  struct RenderBlock {
    uint16_t mFlags;
    int16_t  mCount;
    RwVector3 mPos;
    float    mScale;
    Matrix3_1045200 mMatrix;
  } block;

  block.mFlags = 0;
  block.mCount = 0;
  block.mPos.x = gVisualPosX;
  block.mPos.y = gVisualPosY;
  block.mPos.z = gVisualPosZ;
  block.mScale = kRealOne;
  block.mMatrix.Assign(gMatrixDefault);
  block.mFlags |= 4;
  block.mCount = (int16_t)(block.mCount + 1);

  block.mPos = pos;
  if (ctx->mpEffect != 0)
    ctx->mpEffect->SetTransform(&block);
}

// @ 0x01045370
template <>
void Deque64<cStarRecord*>::DoPushBack_01045370(cStarRecord* const& value)
{
  cStarRecord* v = value;
  if ((int)(mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int)mnPtrArraySize)
    DoReallocatePtrArray_01045370(1, 1);

  mItEnd.mpCurrentArrayPtr[1] = DequeAllocBlock();
  if (mItEnd.mpCurrent != 0)
    *mItEnd.mpCurrent = v;

  cStarRecord*** nextArr = mItEnd.mpCurrentArrayPtr + 1;
  mItEnd.mpCurrentArrayPtr = nextArr;
  mItEnd.mpBegin = *nextArr;
  mItEnd.mpEnd = mItEnd.mpBegin + 0x40;
  mItEnd.mpCurrent = mItEnd.mpBegin;
}

struct il2c_vc0_s010453f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s010453f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s010453f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int);
};
struct il2c_vc3_s010453f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x010453f0
void FUN_010453f0(SeqReader* reader, Deque64<cStarRecord*>* d)
{
    int x8;
    int t1004 = (int)d;
    ((StarDeque*)t1004)->clear();
    int t1011 = (int)reader;
    il2c_vc0_s010453f0* __restrict rq1 = (il2c_vc0_s010453f0*)reader;
    *(int*)&(x8) = 0;
    int t1018 = (int)((il2c_vc1_s010453f0*)((int)rq1->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1018, (int *)(((int)((int)&x8))), 1, 0);
    int t1025 = 0;
    if ((unsigned int)x8 > t1025) {
        do {
            int x4;
            ((il2c_vc2_s010453f0*)reader)->s10(65287483, (int)(((int)((int)&x4))), 0);
            int t1033 = *(int*)((char*)d + 24);
            int t1034 = t1033 + 4;
            if (t1034 != *(int*)((char*)d + 32)) {
                *(int*)((char*)d + 24) = t1034;
                if (t1033 != 0) {
                    *(int*)t1033 = (int)x4;
                }
            } else {
                ((Deque64<cStarRecord*>*)d)->DoPushBack_01045370(*(cStarRecord* const*)&x4);
            }
            t1025 = t1025 + 1;
        } while ((unsigned int)t1025 < x8);
    }
    ((il2c_vc3_s010453f0*)reader)->s7();
}

// @ 0x01045490
RBTree::iterator RBTree::DoInsertValueImpl(const uint32_t* value, InsertTag force)
{
  RBNode* parent = (RBNode*)&mpAnchorLeft;
  for (RBNode* node = mpRoot; node != 0; ) {
    parent = node;
    if (*value < (uint32_t)node->mpKey)
      node = node->mpRight;
    else
      node = node->mpLeft;
  }

  int side;
  if (parent != (RBNode*)&mpAnchorLeft && !(*value < (uint32_t)parent->mpKey))
    side = 1;
  else
    side = 0;

  RBNode* fresh = FUN_010450b0(value);
  RBTreeInsert_009216a0(fresh, parent, (RBNode**)&mpAnchorLeft, side);
  ++mnSize;
  (void)force;
  return iterator(fresh);
}

// @ 0x01045500
void cStarMap::SetInitialVisuals()
{  int i = 0;
  do {
    uint32_t* p = (uint32_t*)((uint8_t*)this + 4 + i * 4);
    if ((i == 0) || (i > 4 && i <= 6))
      *p = 1;
    else
      *p = 0;
    ++i;
  } while ((unsigned int)i < 7);

  Deque64<cStarRecord*>* dq = &mTravelTrail;
  if (dq->mItBegin.mpCurrent == dq->mItEnd.mpCurrent) {
    void* empire = SP::GetPlayerEmpire();
    if (empire != 0) {
      cStarRecord* rec = (cStarRecord*)((EmpireContext*)empire)->GetSelectedRecord();
      if (rec != 0) {
        cStarRecord** slot = dq->mItEnd.mpCurrent;
        cStarRecord** next = slot + 1;
        if (next != dq->mItEnd.mpEnd) {
          dq->mItEnd.mpCurrent = next;
          if (slot != 0)
            *slot = rec;
        } else {
          dq->DoPushBack_01045370(rec);
        }
      }
    }
  }
  Init();}

// @ 0x01045590
RBTree::iterator RBTree::MultiMapErase(RBNode* node)
{  --this->mnSize;
  RBNode* next = RBTreeIncrement(node);
  RBTreeErase(node, (RBNode**)&this->mpAnchorLeft);
  VEffect* obj = node->mValue.mpObject;
  if (obj != 0)
    obj->Release();
  operator_delete__(node);
  return iterator(next);}

// @ 0x010455e0 ??$WriteContents@U?$List@U?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$Deque@U?$Record@$03@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Deque@U?$Record@$03@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<List<Object<Record<4> > >, Deque<List<Object<Record<4> > >::Element> >(Writer*, const char*, const Deque<List<Object<Record<4> > >::Element>*);
}  // namespace ContainerWriter

struct false_type_s01047000 {};                             // eastl::false_type: the multimap insert's by-value tag
struct EffectRef_s01047000 {                                // EA::AutoRefCount<IVisualEffect>
    IEffect* mpObject;
    EffectRef_s01047000() : mpObject(0) {}
    EffectRef_s01047000(const EffectRef_s01047000& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~EffectRef_s01047000() { if (mpObject) mpObject->Release(); }
    IEffect** ResetOut()
    {
        if (mpObject) {
            IEffect* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct StarVisual_s01047000 {
    EffectRef_s01047000 mEffect;                            // +0x00
    int      mId;                                           // +0x04
    int      mGroup;                                        // +0x08
    int      mKind;                                         // +0x0c
    uint8_t  mFlags;                                        // +0x10
};
struct StarVisualPair_s01047000 {
    uint32_t             mKey;                              // +0x00
    StarVisual_s01047000 mVisual;                           // +0x04
    StarVisualPair_s01047000(const uint32_t& key, const StarVisual_s01047000& visual) : mKey(key), mVisual(visual) {}
};
struct StarRecord_s01047000 {
    virtual int AddRef();
    virtual int Release();
    uint8_t  pad04[0x70 - 4];
    uint32_t mKey;                                          // +0x70
};
struct StarVector_s01047000 {                               // eastl::vector<AutoRefCount<cStarRecord>, sp_vector_allocator>
    StarRecord_s01047000** mpBegin;
    StarRecord_s01047000** mpEnd;
    StarRecord_s01047000** mpCapacity;
    uint32_t mAllocator[2];
    StarVector_s01047000() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StarVector_s01047000()
    {
        StarRecord_s01047000** const last = mpEnd;
        for (StarRecord_s01047000** it = mpBegin; it < last; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete_arr(mpBegin);
    }
};
typedef RBTree::iterator (RBTree::*InsertVisual_s01047000)(const StarVisualPair_s01047000&, false_type_s01047000);
// Starts the effect of a prepared visual, places it on its star or planet and files it.
__forceinline void ShowVisual_s01047000(cStarMap* map, StarVisual_s01047000& visual, uint32_t key)
{
    visual.mEffect.mpObject->Init(0);
    map->BuildVisual((VisualCtx*)&visual, (void*)key);
    StarVisualPair_s01047000 entry(key, visual);
    (map->mObjectVisuals.*(InsertVisual_s01047000)&RBTree::DoInsertValueImpl)(entry, false_type_s01047000());
}
__forceinline bool IsStarShown_s01047000(cStarMap* map, void* star)
{
    return (uint8_t)((SP::cStarMap_s0104_4360*)map)->FUN_01044bf0((SP::cCivData_s0104_4360*)star) != 0;
}

// @ 0x01045740
// `planet` is the planet record to mark, or 0 to mark the star itself.
VEffect* cStarMap::CreateVisual(cStarRecord* star, int planet, int filter, int effect, bool flagA, bool flagB)
{
    StarVisual_s01047000 visual;
    visual.mId = mVisualCount++;
    visual.mGroup = filter;
    visual.mFlags = 0;
    uint32_t key;
    if (planet) {
        visual.mKind = 0;
        key = (uint32_t)cStarRecordRef_GetCommContext((void*)planet);
    } else {
        visual.mKind = 1;
        key = ((StarRecord_s01047000*)star)->mKey;
    }
    if (star && filter != 0x166521a5 && filter != 0x70930c64 && filter != (int)0xc3f6ca28 &&
        effect != 0x7c2917e7 && effect != 0x41bc3bc4 && !IsStarShown_s01047000(this, star))
        return 0;
    if (flagA)
        visual.mFlags |= 1;
    if (flagB)
        visual.mFlags |= 2;
    IEffectsManager* const effects = EffectsManager();
    if (effects->Create(effect, 0, visual.mEffect.ResetOut())) {
        ShowVisual_s01047000(this, visual, key);
        return (VEffect*)visual.mId;
    }
    return 0;
}

// @ 0x010458f0
VEffect* cStarMap::CreateStarRecordVisual(cStarRecord* rec, int key, int group)
{
  return CreateVisual(rec, 0, key, group, false, true);
}

// @ 0x01045910
VEffect* cStarMap::CreatePlanetRecordVisual(cStarRecord* planet, int filter, int effect, bool flagA, bool flagB)
{
    return CreateVisual(0, (int)planet, filter, effect, flagA, flagB);
}

// @ 0x01045a60
struct VEffectInt_01045a60 {
  virtual void v00();
  virtual void Release();
  virtual void SetVisible(bool);
  virtual void Destroy(int);
};
void cStarMap::RemoveVisual(VEffect* object, bool destroy)
{
  RBNode* node = this->mObjectVisuals.mpAnchorRight;
  while (node != (RBNode*)&this->mObjectVisuals.mpAnchorLeft) {
    if (object == (VEffect*)node->mValue.mKey) {
      VEffect* obj = node->mValue.mpObject;
      if (obj != 0)
        ((VEffectInt_01045a60*)obj)->Destroy(destroy ? 1 : 0);
      node = this->mObjectVisuals.MultiMapErase(node).mpNode;
    } else {
      node = RBTreeIncrement(node);
    }
  }
}

struct il2c_vc0_s01045ae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual unsigned __int64 s24();
};
struct il2c_vc1_s01045ae0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s01045ae0 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00921580(...);
struct il2c_m1_01045ae0 {
    __forceinline void f_s01045ae0() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc2_s01045ae0*)(t1038))->s1();
        }
    }
};
// @ 0x01045ae0
void cStarMap::RemoveVisual(uint32_t mapKey, uint32_t keyLo, uint32_t keyHi, bool destroy)
{
    int v_l8[2];
    unsigned __int64 t7;
    unsigned __int64 t8;
    int t1003 = (int)this + 88;
    typedef int (RBTree::*EqualRange_s01045ae0)(RBNode**, uint32_t*);
    int t1007 = (((RBTree*)t1003)->*reinterpret_cast<EqualRange_s01045ae0>(static_cast<void (RBTree::*)(RBNode**, uint32_t*)>(&RBTree::equal_range)))((RBNode**)v_l8, (uint32_t*)&mapKey);
    int t1010 = (v_l8[0]);
    if (t1010 != (v_l8[1])) {
        do {
            if ((int)(*(int*)((char*)t1010 + 20)) != 0) {
                int t1014 = *(int*)((char*)t1010 + 20);
                t7 = (unsigned __int64)((il2c_vc0_s01045ae0*)t1014)->s24();
                int t1017 = t7;
                t8 = (unsigned __int64)(t7 >> 32);
                int t1019 = t8;
                int il2c_f1 = 0;
                if (t1017 == (int)keyLo) {
                    if (t1019 == (int)keyHi) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    t1007 = (int)RBTreeIncrement((RBNode *)t1010);
                    t1010 = t1007;
                    continue;
                }
                if ((int)(*(int*)((char*)t1010 + 20)) != 0) {
                    int t1022 = *(int*)((char*)t1010 + 20);
                    ((il2c_vc1_s01045ae0*)t1022)->s3((int)(unsigned char)((int)((unsigned char)destroy) != (int)((unsigned char)0)));
                }
            }
            *(int*)((char*)t1003 + 20) -= 1;
            int t1033 = (int)RBTreeIncrement((RBNode *)t1010);
            eastl::RBTreeErase((eastl::rbtree_node_base *)t1010, (eastl::rbtree_node_base *)(((int)(t1003 + 4))));
            il2c_m1_01045ae0* mp1 = (il2c_m1_01045ae0*)(t1010 + 20);
            mp1->f_s01045ae0();
            t1007 = ((int (__cdecl*)(void*))static_cast<void (__cdecl*)(void*)>(&::operator delete[]))((void*)t1010);
            t1010 = t1033;
        } while (t1010 != (v_l8[1]));
    }
}

struct VEffect_01045b90 {
  virtual void v00();
  virtual void Release();                     // +0x04
  virtual void SetVisible(bool);              // +0x08
  virtual void Destroy(int);                  // +0x0c
};

// @ 0x01045b90
void cStarMap::RemoveVisualGroup(int group, bool destroy)
{
  RBNode* node = this->mObjectVisuals.mpAnchorRight;
  while (node != (RBNode*)&this->mObjectVisuals.mpAnchorLeft) {
    if ((uint32_t)group == node->mValue.mGroup) {
      VEffect* obj = node->mValue.mpObject;
      if (obj != 0)
        ((VEffect_01045b90*)obj)->Destroy(destroy ? 1 : 0);
      node = this->mObjectVisuals.MultiMapErase(node).mpNode;
    } else {
      node = RBTreeIncrement(node);
    }
  }
}

// @ 0x01045c10
void cStarMap::ResetTravelTrail()
{
  RemoveVisualGroup(4, false);
  DequeClear(&this->mTravelTrail);
}

// @ 0x01045c30
void cStarMap::FilterHelperRemove(int filter)
{
  RemoveVisualGroup(filter, false);
  switch (filter) {
  case 0:
    return;
  case 1:
    return;
  case 2:
    if (this->mRelationshipScreenEffect != 0) {
      VEffect* eff = this->mRelationshipScreenEffect;
      eff->Destroy(false);
      eff = this->mRelationshipScreenEffect;
      if (eff != 0) {
        this->mRelationshipScreenEffect = 0;
        eff->Release();
      }
    }
    break;
  default:
    break;
  }
}

__forceinline int CreateStarVisual_s01045f90(cStarMap* map, StarRecord_s01047000* star, uint32_t filter, uint32_t effect)
{
    StarVisual_s01047000 visual;
    visual.mId = map->mVisualCount++;
    const uint32_t key = star->mKey;
    visual.mGroup = filter;
    visual.mFlags = 0;
    visual.mKind = 1;
    if (filter != 0x166521a5 && filter != 0x70930c64 && filter != 0xc3f6ca28 && !IsStarShown_s01047000(map, star))
        return 0;
    visual.mFlags |= 2;
    IEffectsManager* const effects = EffectsManager();
    if (effects->Create(effect, 0, visual.mEffect.ResetOut())) {
        ShowVisual_s01047000(map, visual, key);
        return visual.mId;
    }
    return 0;
}

// Reverse walk over the trail, as eastl::reverse_iterator<deque::iterator> does it.
struct TrailReverse_s01045c80 {
    cStarRecord**  mpCurrent;
    cStarRecord**  mpBegin;
    cStarRecord**  mpEnd;
    cStarRecord*** mpCurrentArrayPtr;

    TrailReverse_s01045c80(DequeIter<cStarRecord*> from)
        : mpCurrent(from.mpCurrent), mpBegin(from.mpBegin), mpEnd(from.mpEnd), mpCurrentArrayPtr(from.mpCurrentArrayPtr) {}
    __forceinline TrailReverse_s01045c80& operator--()
    {
        if (mpCurrent == mpBegin) {
            mpBegin = *--mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    __forceinline cStarRecord* Previous() const
    {
        TrailReverse_s01045c80 previous(*this);
        --previous;
        return *previous.mpCurrent;
    }
};
__forceinline uint32_t TrailSize_s01045c80(const Deque64<cStarRecord*>& trail)
{
    return (uint32_t)(((trail.mItEnd.mpCurrentArrayPtr - trail.mItBegin.mpCurrentArrayPtr) - 1) * 0x40 +
                 (trail.mItEnd.mpCurrent - trail.mItEnd.mpBegin) + (trail.mItBegin.mpEnd - trail.mItBegin.mpCurrent));
}
struct FloatVector_s01045c80 {                              // eastl::vector<float, sp_vector_allocator>
    float*   mpBegin;
    float*   mpEnd;
    float*   mpCapacity;
    uint32_t mAllocator[2];
    FloatVector_s01045c80() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~FloatVector_s01045c80()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete_arr(mpBegin);
    }
};
extern "C" void FUN_01043d10(const float* from, const float* to, float step, FloatVector_s01045c80* points);   // 0x01043d10

__forceinline float Lerp_s01045c80(float from, float to, float t) { return from + (to - from) * t; }

// @ 0x01045c80
void cStarMap::FilterHelperTravelTrail(int filter)
{
    if (!(TrailSize_s01045c80(mTravelTrail) > 1))
        return;

    int age = 0;
    for (TrailReverse_s01045c80 it(mTravelTrail.mItEnd); it.mpCurrent != mTravelTrail.mItBegin.mpCurrent; ++age) {
        cStarRecord* const star = it.Previous();
        --it;
        if (it.mpCurrent == mTravelTrail.mItBegin.mpCurrent)
            break;
        cStarRecord* next = it.Previous();
        // Never runs: a use of its address keeps `next` in its stack slot, where retail has it.
        int relink = 0;
        if (relink)
            Memcpy(&next, mTravelTrail.mItBegin.mpCurrent, sizeof(next));
        if (star != next) {
            const int id = CreateStarVisual_s01045f90(this, (StarRecord_s01047000*)star, filter, 0x3ab4709);
            if (id) {
                const uint32_t key = ((StarRecord_s01047000*)star)->mKey;
                IEffectInst* const line = (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
                if (line) {
                    const float fade = (float)age / (float)mTravelTrailLength * -0.45f;
                    const float alpha = fade + 0.5f;
                    line->SetVertices(4, &alpha, 1);
                    FloatVector_s01045c80 points;
                    FUN_01043d10(((SP::cCivData_s0104_4360*)star)->GetCityPosition(), ((SP::cCivData_s0104_4360*)next)->GetCityPosition(), 0.1f, &points);
                    line->SetVertices(0xd, points.mpBegin, (int)(points.mpEnd - points.mpBegin));
                }
            }
        }
    }
}

namespace SP { extern "C" void* SpaceGameGet() throw(...); }                 // 0x01002bd0
struct C_00ffbfd0 { float Get(); };                                          // 0x00ffbfd0  the UFO's interstellar range
struct C_005c65e0 { int* Get(); };                                           // 0x005c65e0  the star record's position
struct EAVec;
struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); };  // 0x00bb1080  cStarManager::GetStarRecords
extern "C" char k_wormhole_016e01a8[];
struct StarInventory_01046160 {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
  virtual bool HasItem(const void* key);       // +0x74
};
struct StarCriteria_01046160 {
  uint32_t mStarTypes;
  uint32_t mTechLevels;
  uint32_t mFlags;
  float mMinDistance;
  float mMaxDistance;
  float mField14;
  uint32_t mField18;
  StarCriteria_01046160()
      : mStarTypes(0x3f), mTechLevels(0x3f), mFlags(0), mMinDistance(-1.0f), mMaxDistance(-1.0f), mField14(-1.0f), mField18(0) {}
};
struct StarRef_01046160 {
  cStarRecord* mpObject;
  ~StarRef_01046160() { if (mpObject) mpObject->Release(); }
};
struct StarVector_01046160 {
  StarRef_01046160* mpBegin;
  StarRef_01046160* mpEnd;
  StarRef_01046160* mpCapacity;
  uint32_t mAllocator[2];
  StarVector_01046160() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~StarVector_01046160()
  {
    for (StarRef_01046160 *last = mpEnd, *it = mpBegin; it < last; ++it)
      it->~StarRef_01046160();
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
};
struct EffectObject_01046160 {
  virtual void AddRef();
  virtual void Release();
  virtual void SetVisible(int);
};
struct EffectRef_01046160 {
  EffectObject_01046160* mpObject;
  EffectRef_01046160() : mpObject(0) {}
  EffectRef_01046160(const EffectRef_01046160& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~EffectRef_01046160() { if (mpObject) mpObject->Release(); }
  EffectObject_01046160** operator&()
  {
    if (mpObject) {
      EffectObject_01046160* old = mpObject;
      mpObject = 0;
      old->Release();
    }
    return &mpObject;
  }
};
struct Visual_01046160 {
  EffectRef_01046160 mEffect;
  uint32_t mID;
  uint32_t mFilter;
  int mKind;
  uint8_t mFlags;
  Visual_01046160(uint32_t& id, uint32_t filter) : mID(id++), mFilter(filter), mFlags(0) {}
};
struct VisualPair_01046160 {
  void* mKey;
  Visual_01046160 mVisual;
  VisualPair_01046160(void* key, const Visual_01046160& visual) : mKey(key), mVisual(visual) {}
};

struct VisualMap_01046160 : RBTree {
  __forceinline iterator Insert(const VisualPair_01046160& value, InsertTag tag)
  {
    return DoInsertValueImpl((const uint32_t*)&value, tag);
  }
};

struct VisualMaker_01046160 : cPropView {
  __forceinline uint32_t CreateStarVisual(cStarRecord* star, uint32_t filter, uint32_t effectID)
  {
    Visual_01046160 visual(mField74, filter);
    void* planet = star->mpInstance;
    visual.mKind = 1;
    if (!(filter == 0x166521a5 || filter == 0x70930c64 || filter == 0xc3f6ca28
          || (char)((SP::cStarMap_s0104_4360*)this)->FUN_01044bf0((SP::cCivData_s0104_4360*)star)))
      return 0;
    visual.mFlags |= 2;
    if (((EffectsMgr*)SP::EffectsManager())->Create(effectID, 0, (VEffect**)&visual.mEffect)) {
      visual.mEffect.mpObject->SetVisible(0);
      ((cStarMap*)this)->BuildVisual((VisualCtx*)&visual, planet);
      ((VisualMap_01046160*)&mPad58)->Insert(VisualPair_01046160(planet, visual), InsertTag(false));
      return visual.mID;
    }
    return 0;
  }
};

// @ 0x01046160
void cPropView::Pump_01046160(uint32_t filter)
{
    StarInventory_01046160* inventory = (StarInventory_01046160*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory();
    if (inventory && inventory->HasItem(k_wormhole_016e01a8)) {
        StarVector_01046160 stars;
        StarCriteria_01046160 criteria;
        criteria.mStarTypes = 4;
        criteria.mMinDistance = -1.0f;
        criteria.mMaxDistance = ((C_00ffbfd0*)FUN_00ffbe50())->Get();
        ((StarGrid*)SP::StarManager())->FUN_00bb1080((float*)((C_005c65e0*)FUN_01021240())->Get(), &criteria, (EAVec*)&stars);
        for (StarRef_01046160 *it = stars.mpBegin, *last = stars.mpEnd; it != last; ++it)
            ((VisualMaker_01046160*)this)->CreateStarVisual(it->mpObject, filter, 0x28684c04);
    }
}

struct GameObj;
struct BannerList {   // defined in SPGonzago/_at_00ba6750_b.cpp
  int FUN_00ba6dc0(unsigned int key);   // 0x00ba6dc0
    int FindNext(GameObj* star);   // 0x00ba6f20
};
template <class T> class EastlVector { public: __declspec(noalias) void reserve(unsigned int n); };   // 0x004e0880
template <class T> class RefPtr;
namespace SP { class cTextureInstance; }
struct SPVecFloat_s00455660 { __declspec(noalias) void DoInsertValue(float* position, const float& value); };   // 0x00455660
// noalias on both: they do not keep the vector's address.  Retail relies on that.
struct LinePoints_010463b0 {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline LinePoints_010463b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~LinePoints_010463b0()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) float(value);
        else
            ((SPVecFloat_s00455660*)this)->DoInsertValue(mpEnd, value);
    }
};
struct LineVector_010463b0 {
    float x, y, z;
    LineVector_010463b0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    LineVector_010463b0(const LineVector_010463b0& other) : x(other.x), y(other.y), z(other.z) {}
    LineVector_010463b0& operator+=(const LineVector_010463b0& other) { x += other.x; y += other.y; z += other.z; return *this; }
};
__forceinline LineVector_010463b0 operator*(const LineVector_010463b0& v, float scale) { return LineVector_010463b0(v.x * scale, v.y * scale, v.z * scale); }
__forceinline float Length_010463b0(const LineVector_010463b0& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}

// @ 0x010463b0
// Show the wormholes in range, each with a dotted line to the star at its other end.
void cPropView::Pump_010463b0(uint32_t filter)
{
    StarInventory_01046160* inventory = (StarInventory_01046160*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory();
    if (inventory && inventory->HasItem(k_wormhole_016e01a8)) {
        StarVector_01046160 stars;
        StarCriteria_01046160 criteria;
        criteria.mStarTypes = 4;
        criteria.mMinDistance = -1.0f;
        criteria.mMaxDistance = ((C_00ffbfd0*)FUN_00ffbe50())->Get();
        ((StarGrid*)SP::StarManager())->FUN_00bb1080((float*)((C_005c65e0*)FUN_01021240())->Get(), &criteria, (EAVec*)&stars);
        for (StarRef_01046160 *it = stars.mpBegin, *last = stars.mpEnd; it != last; ++it) {
            cStarRecord* const star = it->mpObject;
            if (((cStarRecord_s00bb_9af0*)star)->TestFlag(0x10000)) {
                const uint32_t id = ((VisualMaker_01046160*)this)->CreateStarVisual(star, filter, 0x4ac5fb61);
                if (id) {
                    const uint32_t key = (uint32_t)star->mpInstance;
                    IEffectInst* const line = (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
                    if (line) {
                        const LineVector_010463b0& from = *(const LineVector_010463b0*)((C_005c65e0*)star)->Get();
                        C_005c65e0* const next = (C_005c65e0*)((BannerList*)SP::StarManager())->FindNext((GameObj*)star);
                        const LineVector_010463b0& to = *(const LineVector_010463b0*)next->Get();
                        LinePoints_010463b0 points;
                        ((EastlVector<RefPtr<SP::cTextureInstance> >*)&points)->reserve(151 * 3);
                        LineVector_010463b0 position = from;
                        const LineVector_010463b0 difference(to.x - from.x, to.y - from.y, to.z - from.z);
                        const LineVector_010463b0 step = difference * (1.0f / Length_010463b0(difference)) * 0.1f;
                        for (int i = 0; i < 150; ++i) {
                            points.push_back(position.x);
                            points.push_back(position.y);
                            points.push_back(position.z);
                            position += step;
                        }
                        points.push_back(to.x);
                        points.push_back(to.y);
                        points.push_back(to.z);
                        line->SetVertices(0xd, points.mpBegin, points.size());
                    }
                }
            }
        }
    }
}

// ---- the callees of 0x010468f0
#include "SP/cPlayerViews.h"
#include "SPGonzago/MissionManagerCallees.h"
struct RelBook { bool A1f20(unsigned int empireA, unsigned int empireB); };   // 0x00d01f20, SPGonzago/SPRelationshipSimulator.cpp
struct EmpireNode_010468f0 {                                                  // a node of the empires' map
  EmpireNode_010468f0* mpRight; EmpireNode_010468f0* mpLeft; EmpireNode_010468f0* mpParent;
  int mColor;
  uint32_t mEmpireID;                                                         // +0x10
};
struct EmpireMap_010468f0 {
  int mCompare;
  EmpireNode_010468f0* mpAnchorRight;                                         // +0x04, the anchor
  EmpireNode_010468f0* mpAnchorLeft;
  EmpireNode_010468f0* begin() { return mpAnchorLeft; }
  EmpireNode_010468f0* end() { return (EmpireNode_010468f0*)&mpAnchorRight; }
};
struct Empires_010468f0 { char mPad00[0x90]; EmpireMap_010468f0 mMap; };      // +0x90
struct SpaceGame_010468f0 { char mPad00[0x30]; Empires_010468f0* mpEmpires; };   // +0x30
struct Star_010468f0 { char mPad00[0xac]; bool mbHasPlanets; };               // +0xac
template <class T> struct Pointers_010468f0 { T** mpBegin; T** mpEnd; };

// Marks the star of the nearest planet in each empire that has a mission for the player, then every star within the
// ship's range that has active planets.
// @ 0x010468f0
void cPropView::Pump_010468f0(uint32_t filter)
{
    if ((bool)(char)((C_00fec590_s01012910*)SP::GetMissionManager())->FUN_00fecbf0()) {
        RelBook* relations = (RelBook*)SP::RelationshipManager();
        void* player = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();   // the player: the same code
        const uint32_t playerEmpireID = SP::GetPlayerEmpireID();
        int* const position = ((C_005c65e0*)FUN_01021240())->Get();
        EmpireMap_010468f0& empires = ((SpaceGame_010468f0*)SP::SpaceGameGet())->mpEmpires->mMap;
        for (EmpireNode_010468f0* it = empires.begin(); it != empires.end(); it = (EmpireNode_010468f0*)::RBTreeIncrement((RBNode*)it)) {
            const uint32_t empireID = it->mEmpireID;
            if (empireID != playerEmpireID && ((SP::cPlayer_s00c7_b120*)player)->GetWarFlag2(empireID) && !relations->A1f20(empireID, playerEmpireID)) {
                void* empire = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
                int value;
                if (empire && ((SP::cPersonalityUnlockTable*)player)->TryGet((SP::cEmpire_s00c7_5d70*)empire, &value)) {
                    cSPMissionManager_s00fe_e3d0* missions = (cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager();
                    Pointers_010468f0<Star_010468f0>& stars = (Pointers_010468f0<Star_010468f0>&)((const SP::cEmpire*)empire)->GetStars();
                    float nearest = 3.4028234663852886e+38f;
                    Star_010468f0* nearestStar = 0;
                    for (Star_010468f0** s = stars.mpBegin; s != stars.mpEnd; ++s) {
                        Star_010468f0* star = *s;
                        if (star->mbHasPlanets) {
                            Pointers_010468f0<void>& planets = *(Pointers_010468f0<void>*)((int (__thiscall*)(void*))&FUN_00bba790)(star);
                            for (void** p = planets.mpBegin; p != planets.mpEnd; ++p) {
                                void* planet = *p;
                                if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5 && missions->FUN_00fee3d0(empire, planet)) {
                                    const float distance = (float)FUN_010434c0((float*)((C_005c65e0*)star)->Get(), (float*)position);
                                    if (distance < nearest) {
                                        nearest = distance;
                                        nearestStar = star;
                                    }
                                }
                            }
                        }
                    }
                    if (nearestStar)
                        ((VisualMaker_01046160*)this)->CreateStarVisual((cStarRecord*)nearestStar, filter, 0x7a10d0cd);
                }
            }
        }
    }

    StarVector_01046160 stars;
    StarCriteria_01046160 criteria;
    criteria.mStarTypes = 0x1ff1;
    criteria.mMinDistance = -1.0f;
    criteria.mMaxDistance = ((C_00ffbfd0*)FUN_00ffbe50())->Get();
    ((StarGrid*)SP::StarManager())->FUN_00bb1080((float*)((C_005c65e0*)FUN_01021240())->Get(), &criteria, (EAVec*)&stars);
    for (StarRef_01046160* it = stars.mpBegin; it != stars.mpEnd; ++it) {
        cStarRecord* star = it->mpObject;
        if (((n00bb9950::cStarRecord*)star)->HasActivePlanets(true))
            ((VisualMaker_01046160*)this)->CreateStarVisual(star, filter, 0x57dfe741);
    }
}

// The default constructors of cPropView's members, inline in its own constructor.
struct DequeIteratorInit_s01046e40 {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void* mpCurrentArrayPtr;
    DequeIteratorInit_s01046e40() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct StarDequeInit_s01046e40 {       // eastl::deque; cSub1::Init allocates its first block
    void*    mpPtrArray;
    uint32_t mnPtrArraySize;
    DequeIteratorInit_s01046e40 mItBegin;
    DequeIteratorInit_s01046e40 mItEnd;
    StarDequeInit_s01046e40() : mpPtrArray(0), mnPtrArraySize(0) {}
};
struct RefPtrInit_s01046e40 {
    void* mpObject;
    RefPtrInit_s01046e40() : mpObject(0) {}
};
struct TreeNodeInit_s01046e40 {
    TreeNodeInit_s01046e40* mpNodeRight;
    TreeNodeInit_s01046e40* mpNodeLeft;
    TreeNodeInit_s01046e40* mpNodeParent;
    uint32_t                mColor;
};
struct TreeInit_s01046e40 {            // eastl::rbtree
    uint8_t                mCompare;
    TreeNodeInit_s01046e40 mAnchor;
    uint32_t               mnSize;
    TreeInit_s01046e40() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        *(uint8_t*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};

// @ 0x01046e40
cPropView::cPropView()
{
    mFlag0 = 0;
    mFlag1 = 0;
    ((StarDequeInit_s01046e40*)&mSub1)->StarDequeInit_s01046e40::StarDequeInit_s01046e40();
    mSub1.Init(0);

    mField4c = g_1465544;
    mField50 = 1;
    ((RefPtrInit_s01046e40*)&mpField54)->RefPtrInit_s01046e40::RefPtrInit_s01046e40();

    ((TreeInit_s01046e40*)&mPad58)->TreeInit_s01046e40::TreeInit_s01046e40();
}

// @ 0x01046eb0
cPropView::~cPropView()
{
    void* a = SP::Renderer();
    ((void(__thiscall*)(void*, int))VF(a, 0x50))(a, 0x17);

    FUN_00feb0f0((ViewerHolder*)g_16e0688);

    ((cStarMap*)this)->RemoveVisualGroup(2, false);

    if (mpField54 != 0) {
        ((void(__thiscall*)(void*, int))VF(mpField54, 0x0c))(mpField54, 0);

        if (mpField54 != 0) {
            void* p = mpField54;
            mpField54 = 0;
            ((void(__thiscall*)(void*))VF(p, 4))(p);
        }
    }

    while (mList.mSize != 0) {
        void* h = mList.mpHead;
        ((cStarMap*)this)->RemoveVisual((VEffect*)((cNode*)h)->mpField18, true);
    }

    ((StarDeque*)&mSub1)->clear();
}

// @ 0x01046f30
void cPropView::Fill_01046f30(SP::cIObjectDatabaseIStream* arg)
{
    ((cStarMap*)this)->RemoveVisualGroup(4, false);
    ((StarDeque*)&mSub1)->clear();

    int32_t first;

    for (int i = 0; i < 7; ++i) {
        EA::ResourceMan::Record* p = arg->GetRecord();
        EA::IO::IStream* q = p->GetStream();
        EA::IO::ReadInt32(q, &first, 1, 0);
        mArray[i] = (void*)first;
    }

    SP::cVarListSerializer serializer(this, &g_15b85a0, 0x01a80d26);
    serializer.Serialize(*arg);
}

// ---- items of slice s01047300 begin ----
struct cPlanetRecord_s01047300 {
    cStarRecord* GetStarRecord();                       // 0x00b8de30
};
struct PlanetVec_s01047300 {
    cPlanetRecord_s01047300** mBegin;
    cPlanetRecord_s01047300** mEnd;
    cPlanetRecord_s01047300** mCapacity;
    uint32_t mPad0c;
    uint32_t mPad10;
};
struct CEmpire_s01047300 {
    cStarRecord* GetHomeStar();                            // 0x00c30c60
    bool CollectColonizable(PlanetVec_s01047300* out, void* arg); // 0x00c344f0
    void GetColor(float* out);                             // 0x00c32cd0
};
static CSingleton* GetSingleton_s01047300()
{
    CSingleton* sg = g_Singleton;
    if (!sg) {
        void* mem = operator_new6(0x78, g_13f09b4, 0, 0, 0, 0);
        sg = (CSingleton*)new (mem) cPropView;
        g_Singleton = sg;
    }
    return sg;
}
// ---- items of slice s01047300 end ----

// The stars being captured: each gets a small capture bar in the colour of the empire that leads there.
struct cSim;
extern "C" bool  FUN_00c8bb00(cSim* sim) throw(...);                  // 0x00c8bb00
extern "C" float FUN_00c8c5d0(cSim* sim, int* outEmpire) throw(...);  // 0x00c8c5d0
struct StarSearch_s01047000 {                               // SP::cStarManager::tStarSearchCriteria
    uint32_t mStarTypes;                                    // +0x00
    uint32_t mSolarTech;                                    // +0x04
    uint32_t mMiscFilters;                                  // +0x08
    float    mMinRadius;                                    // +0x0c
    float    mMaxRadius;                                    // +0x10
    float    mMaxTravelDistance;                            // +0x14
    uint32_t mNumJumps;                                     // +0x18
    StarSearch_s01047000() : mStarTypes(0x1fff), mMiscFilters(0), mMinRadius(-1.0f), mMaxRadius(-1.0f), mMaxTravelDistance(-1.0f), mNumJumps(0) {}
};
struct Positioned_s01047000 {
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
    virtual float* GetPosition();                           // +0x2c
};
struct Inventory_s01047000 {
    uint8_t pad00[0x34];
    Positioned_s01047000 mPositioned;                       // +0x34
};

__forceinline cPropView* NewPropView_s01047000()
{
    void* const block = operator_new6(sizeof(cPropView), "Simulator", 0, 0, 0, 0);
    return block ? new(block) cPropView() : 0;
}

// @ 0x01047000
void cStarMap::FilterHelpMiniCaptureBars()
{
    SP::cSPSimulatorSpaceGame* const game = (SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator();
    StarVector_s01047000 stars;
    StarSearch_s01047000 search;
    search.mSolarTech = 0x20;
    search.mMaxRadius = game->GetMaxZ();
    ((StarGrid*)SP::StarManager())->FUN_00bb1080(((Inventory_s01047000*)game->GetPlayerInventory())->mPositioned.GetPosition(), &search, (EAVec*)&stars);

    int empireID = *(int*)((char*)SP::GetPlayerEmpire() + 0x84);
    for (StarRecord_s01047000** it = stars.mpBegin, ** end = stars.mpEnd; it != end; ++it) {
        StarRecord_s01047000* const star = *it;
        if (!FUN_00c8bb00((cSim*)star) || !(FUN_00c8c5d0((cSim*)star, &empireID) > 0.0f))
            continue;
        const uint32_t starKey = star->mKey;
        if (((SP::cStarMap_s0104_4360*)this)->FindEntryByLongId(starKey, 0xff8bbb2b, 0xffffffff))
            continue;
        const int id = CreateStarVisual_s01045f90(this, star, 0xafd54838, 0xff8bbb2b);
        const uint32_t key = star->mKey;
        if (!g_Singleton)
            g_Singleton = (CSingleton*)NewPropView_s01047000();
        IEffectInst* const icon = (IEffectInst*)((SP::cStarMap_s0104_4360*)g_Singleton)->FindValue(key, id);
        if (icon) {
            SP::cEmpire_s00c3_2980* const empire = (SP::cEmpire_s00c3_2980*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
            if (empire) {
                const cSPColorRGB_s00c3_2980& color = empire->GetColor();
                icon->SetValue(5, &color.r, 1);
            }
        }
    }
}

struct cRelationshipManager;
struct cCivData;
struct cEmpire {                                            // SPGonzago/SPEmpire.cpp
    bool HasColonizedStar(struct cCivData* star);           // 0x00c31470
};
unsigned char __fastcall FUN_00d01f50(cRelationshipManager*, void*, cEmpire*, cEmpire*);   // 0x00d01f50
unsigned char __fastcall FUN_00d01ff0(cRelationshipManager*, void*, cEmpire*, cEmpire*);   // 0x00d01ff0
typedef unsigned char (__thiscall* EmpireRelation_s01047440)(void* relationships, cEmpire* empire, cEmpire* other);
struct IconTransform_s01047440 {                            // cSPTransform
    uint16_t        mFlags;                                 // +0x00
    uint16_t        mModificationCount;                     // +0x02
    RwVector3       mTranslation;                           // +0x04
    float           mScale;                                 // +0x10
    Matrix3_1045200 mRotation;                              // +0x14
};
struct Icon_s01047440 {                                     // EA::Swarm::cIVisualEffect
    virtual int  AddRef();
    virtual int  Release();
    virtual void Start(int transition);                     // +0x08
    virtual void Stop(int transition);
    virtual bool IsRunning();
    virtual void v14();
    virtual void SetSourceTransform(const IconTransform_s01047440& transform);   // +0x18
    virtual void v1c();
    virtual void SetRigidTransform(const IconTransform_s01047440& transform);    // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
    virtual void SetParams(int param, const float* values, int count);           // +0x44
};
struct IconEffects_s01047440 {                              // EA::Swarm::cIEffectsWorld
    virtual int  AddRef();
    virtual int  Release();
    virtual bool CreateVisualEffect(uint64_t key, Icon_s01047440** effect);      // +0x08
};
struct IconEffectsRef_s01047440 {
    IconEffects_s01047440* mpObject;
    IconEffects_s01047440* operator->() const { return mpObject; }
};
struct SpaceGfx_s01047440 {
    uint8_t                pad00[0xac];
    IconEffectsRef_s01047440 mScreenEffects;                // +0xac
};
struct IconRef_s01047440 {
    Icon_s01047440* mpObject;
    Icon_s01047440** ResetOut()
    {
        if (mpObject) {
            Icon_s01047440* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct StarMapUniverse_s01047440 {
    uint8_t        pad00[0x10];
    SP::cProperty* mpProperties;                            // +0x10
};
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;   // 0x016dc798
extern const float gkSettleTime;                            // 0x01486374

__forceinline Icon_s01047440* FindIcon_s01047440(uint32_t star, int id)
{
    if (!g_Singleton)
        g_Singleton = (CSingleton*)NewPropView_s01047000();
    return (Icon_s01047440*)((SP::cStarMap_s0104_4360*)g_Singleton)->FindValue(star, id);
}
__forceinline bool ScaleIcon_s01047440(cStarRecord* star, int id, float size, float scale)
{
    if (id) {
        Icon_s01047440* const icon = FindIcon_s01047440(((StarRecord_s01047000*)star)->mKey, id);
        if (icon) {
            const float width = size * scale;
            icon->SetParams(1, &width, 1);
            IconTransform_s01047440 transform;
            transform.mFlags = 0;
            transform.mModificationCount = 0;
            transform.mTranslation.x = gVisualPosX;
            transform.mTranslation.y = gVisualPosY;
            transform.mTranslation.z = gVisualPosZ;
            transform.mScale = kRealOne;
            transform.mRotation.Assign(gMatrixDefault);
            icon->SetRigidTransform(transform);
            transform.mScale = scale;
            transform.mModificationCount++;
            icon->SetSourceTransform(transform);
            return true;
        }
    }
    return false;
}

__forceinline bool ReadFloat_s01047440(SP::cProperty* properties, uint32_t id, float& out)
{
    SP::cProperty* value;
    if (properties && properties->Query(id, &value) && value->mType == 0xd) {
        out = *((EA::Variant*)value)->GetFloat();
        return true;
    }
    return false;
}

// @ 0x01047440
// Marks the stars of empires at war or allied with the player.
void cStarMap::FilterHelperRelationships(int filter)
{
    cEmpire* const player = (cEmpire*)SP::GetPlayerEmpire();
    EmpireMap* const empires = StarManager()->FUN_00ba6430();
    float scale;
    bool found = false;
    ReadFloat_s01047440(((StarMapUniverse_s01047440*)gSimUniverse)->mpProperties, 0x55e7dad, scale);

    for (EmpNode* node = empires->leftmost; node != (EmpNode*)&empires->sentinel; node = (EmpNode*)RBTreeIncrement((RBNode*)node)) {
        cEmpire* const empire = (cEmpire*)node->empire;
        const ItemVec* const stars = (const ItemVec*)&((const SP::cEmpire*)empire)->GetStars();
        const int count = (int)(stars->e - stars->b);
        const bool atWar = empire != player && ((EmpireRelation_s01047440)::FUN_00d01ff0)(SP::RelationshipManager(), empire, player);
        const bool allied = empire != player && ((EmpireRelation_s01047440)::FUN_00d01f50)(SP::RelationshipManager(), empire, player);
        if (!atWar && !allied)
            continue;
        for (int i = 0; i < count; ++i) {
            cStarRecord* const star = (cStarRecord*)stars->b[i];
            if (empire == player || !empire->HasColonizedStar((cCivData*)star))
                continue;
            float size;
            int ringEffect, iconEffect;
            if (atWar) {
                size = gkSettleTime;
                ringEffect = 0x83179ac8;
                iconEffect = 0x95c018d7;
            } else {
                size = kRealOne;
                ringEffect = 0x59084e74;
                iconEffect = 0xbbba442f;
            }
            const int ring = (int)CreateVisual(star, 0, filter, ringEffect, false, true);
            const int icon = (int)CreateVisual(star, 0, filter, iconEffect, false, true);
            if (ScaleIcon_s01047440(star, ring, size, scale))
                found = true;
            ScaleIcon_s01047440(star, icon, size, scale);
        }
    }

    if (found) {
        const IconEffectsRef_s01047440& effects = ((SpaceGfx_s01047440*)SP::SpaceGfx())->mScreenEffects;
        IconRef_s01047440& screenEffect = (IconRef_s01047440&)mRelationshipScreenEffect;
        effects->CreateVisualEffect(0xc06a7f22, screenEffect.ResetOut());
        screenEffect.mpObject->Start(0);
    }
}

// @ 0x01047300
void CStarMap::Helper47300(uint32_t which)
{
    float color[3];
    PlanetVec_s01047300 items;
    items.mBegin = 0;
    items.mEnd = 0;
    items.mCapacity = 0;

    CEmpire_s01047300* player = (CEmpire_s01047300*)GetPlayerEmpire();
    cStarRecord* home = player->GetHomeStar();

    if (player)
        player->CollectColonizable(&items, 0);

    int count = (int)(items.mEnd - items.mBegin);
    for (int i = 0; i < count; ++i) {
        cPlanetRecord_s01047300* planet = items.mBegin[i];
        cStarRecord* rec = planet->GetStarRecord();
        if (rec == home)
            continue;

        IEffect* effect = CreateVisual(rec, 0, which, 0x41bc3bc4, false, true);
        if (!effect)
            continue;

        uint32_t key = (uint32_t)rec->mpInstance;
        CSingleton* sg = GetSingleton_s01047300();
        IEffectInst* inst = sg->FUN_01045120(key, (int)effect);
        if (!inst)
            continue;

        player->GetColor(color);
        inst->SetValue(5, color, 1);
    }

    cPlanetRecord_s01047300** end = items.mEnd;
    for (cPlanetRecord_s01047300** it = items.mBegin; it < end; ++it) {
        if (*it)
            ((void(__thiscall*)(void*))VF(*it, 4))(*it);
    }
    if (items.mBegin && ((int*)items.mBegin)[-1] != 0)
        operator_delete_arr(items.mBegin);
}

// An intrusive pointer to a visual effect
struct EffectRef {
  VEffect* mpObject;
  __forceinline EffectRef() : mpObject(0) {}
  __forceinline ~EffectRef()
  {
    if (mpObject)
      mpObject->Release();
  }
  __forceinline EffectRef(const EffectRef& other) : mpObject(other.mpObject)
  {
    if (mpObject)
      mpObject->v00();                      // AddRef
  }
  __forceinline VEffect** Receive()         // releases the held effect and hands out the slot
  {
    if (mpObject) {
      VEffect* const old = mpObject;
      mpObject = 0;
      old->Release();
    }
    return &mpObject;
  }
  __forceinline VEffect* operator->() const { return mpObject; }
};
// SP::cStarMap::StarMapVisual: what mObjectVisuals keeps for a planet or star record
struct ObjectVisual {
  EffectRef mEffect;                        // +0x00
  uint32_t mId;                             // +0x04
  uint32_t mGroup;                          // +0x08
  uint32_t mKind;                           // +0x0c  0: planet record, 1: star record
  uint8_t mFlags;                           // +0x10
  __forceinline ObjectVisual() {}
  __forceinline void SetKind(uint32_t kind) { mKind = kind; }
  __forceinline void SetFlag(uint8_t flag) { mFlags |= flag; }
};
struct ObjectVisualPair {                   // eastl::pair<const void* const, StarMapVisual>
  void* mKey;
  ObjectVisual mVisual;
  __forceinline ObjectVisualPair(void* key, const ObjectVisual& visual) : mKey(key), mVisual(visual) {}
};
struct NonUniqueKeys {};                    // eastl::false_type, passed by value
typedef RBTree::iterator (RBTree::*InsertVisualFn)(const uint32_t*, NonUniqueKeys);
struct ObjectVisualMap : public RBTree {    // eastl::multimap<const void*, StarMapVisual>
  __forceinline RBTree::iterator DoInsertValue(const ObjectVisualPair& value, NonUniqueKeys keys)
  {
    return (this->*(InsertVisualFn)&RBTree::DoInsertValueImpl)((const uint32_t*)&value, keys);
  }
  __forceinline RBTree::iterator insert(const ObjectVisualPair& value) { return DoInsertValue(value, NonUniqueKeys()); }
};

__forceinline bool IsSpecialFilter(uint32_t filter)
{
  return filter == 0x166521a5 || filter == 0x70930c64 || filter == 0xc3f6ca28;
}
__forceinline uint32_t NextVisualId(cStarMap* map)
{
  const uint32_t id = map->mVisualCount;
  ++map->mVisualCount;
  return id;
}
__forceinline bool CreateEffect(uint32_t effectId, EffectRef& effect)
{
  return EffectsManagerPtr()->Create(effectId, 0, effect.Receive());
}
__forceinline void* StarKey(const cStarRecord* star) { return star->mpInstance; }
// Places the effect of a new visual on its star or planet and files it.
__forceinline void ShowObjectVisual(cStarMap* map, ObjectVisual& visual, void* key)
{
  visual.mEffect->SetVisible(false);
  map->BuildVisual((VisualCtx*)&visual, key);
  ((ObjectVisualMap&)map->mObjectVisuals).insert(ObjectVisualPair(key, visual));
}
// Creates an effect for a planet record, or for a star record when there is no planet.  Returns its id, or 0.
__forceinline uint32_t cStarMap::AddObjectVisual(SP::cPlanetRecord* planet, cStarRecord* star, uint32_t effectId,
                                                 uint32_t group, bool force, bool pin)
{
  ObjectVisual visual;
  visual.mId = mVisualCount;
  ++mVisualCount;
  visual.mGroup = group;
  visual.mFlags = 0;
  void* key;
  if (planet) {
    visual.SetKind(0);
    key = cStarRecordRef_GetCommContext(planet);
  } else {
    visual.SetKind(1);
    key = StarKey(star);
  }
  if (pin)
    visual.SetFlag(1);
  if (!(force || IsSpecialFilter(group) || (!planet && FUN_01044bf0(this, star))))
    return 0;
  visual.SetFlag(2);
  if (CreateEffect(effectId, visual.mEffect)) {
    ShowObjectVisual(this, visual, key);
    return visual.mId;
  }
  return 0;
}

struct StarRecordRef {
  cStarRecord* mpObject;
  __forceinline ~StarRecordRef()
  {
    if (mpObject)
      mpObject->Release();
  }
};
struct StarRecordList {                     // eastl::vector<EA::AutoRefCount<cStarRecord> >
  StarRecordRef* mpBegin;
  StarRecordRef* mpEnd;
  StarRecordRef* mpCapacity;
  uint32_t mAllocator[2];
  __forceinline StarRecordList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline ~StarRecordList()
  {
    StarRecordRef* const end = mpEnd;
    for (StarRecordRef* it = mpBegin; it < end; ++it)
      it->~StarRecordRef();
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
};
struct VisitedStars_s00ba_f460 { int GetVisitedStars(StarRecordList& stars); };   // 0x00baf460, on the star manager

// @ 0x01045f90
void cStarMap::FilterHelperVisited(uint32_t filter)
{
  StarRecordList visited;
  if (((VisitedStars_s00ba_f460*)SP::StarManager())->GetVisitedStars(visited)) {
    for (StarRecordRef *it = visited.mpBegin, *end = visited.mpEnd; it != end; ++it)
      AddObjectVisual(0, it->mpObject, 0xbfdea3f7, filter, false, false);
  }
}

__forceinline CSingleton* GetStarMap()
{
  if (!g_Singleton) {
    void* const memory = operator new[](sizeof(CSingleton), g_13f09b4, 0, 0, 0, 0);
    g_Singleton = (CSingleton*)new (memory) cPropView;
  }
  return g_Singleton;
}

struct Coordinates_s01047850 {               // rw::math::fpu::Vector3Template<float, 0>, copied component by component
  float x, y, z;
  __forceinline Coordinates_s01047850() {}
  __forceinline Coordinates_s01047850(float px, float py, float pz) : x(px), y(py), z(pz) {}
  __forceinline Coordinates_s01047850(const Coordinates_s01047850& other) : x(other.x), y(other.y), z(other.z) {}
};
// A star's position, or a colour (SP::cSPVector3, SP::cSPColorRGB)
struct StarPosition_s01047850 : public Coordinates_s01047850 {
  __forceinline StarPosition_s01047850() {}
  __forceinline StarPosition_s01047850(float px, float py, float pz) : Coordinates_s01047850(px, py, pz) {}
  __forceinline StarPosition_s01047850(const StarPosition_s01047850& other) : Coordinates_s01047850(other) {}
  __forceinline StarPosition_s01047850& operator+=(const StarPosition_s01047850& other)
  {
    x += other.x;
    y += other.y;
    z += other.z;
    return *this;
  }
  __forceinline StarPosition_s01047850& operator-=(const StarPosition_s01047850& other)
  {
    x -= other.x;
    y -= other.y;
    z -= other.z;
    return *this;
  }
};
typedef StarPosition_s01047850 Color_s01047850;
__forceinline StarPosition_s01047850 Scale_s01047850(const StarPosition_s01047850& a, float s)
{
  return StarPosition_s01047850(a.x * s, a.y * s, a.z * s);
}
__forceinline float LengthSquared_s01047850(const StarPosition_s01047850& v)
{
  double s = v.x * v.x;
  s += v.z * v.z;
  s += v.y * v.y;
  return (float)s;
}
template <typename T>
__forceinline T* CopyRange_s01047850(const T* first, const T* last, T* result)     // eastl::copy
{
  Memcpy(result, (void*)first, (int)((char*)last - (char*)first));
  return result + (last - first);
}
struct FloatVectorBase_s01047850 {          // eastl::VectorBase<float, sp_vector_allocator>
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  uint32_t mAllocator[2];
  __forceinline FloatVectorBase_s01047850() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  __forceinline ~FloatVectorBase_s01047850() { DoFree(mpBegin, mpCapacity - mpBegin); }
  __forceinline void DoFree(float* p, uint32_t n)
  {
    if (p && ((int*)p)[-1])
      operator delete[](p);
  }
};
struct FloatVector_s01047850 : public FloatVectorBase_s01047850 {      // eastl::vector
  __forceinline FloatVector_s01047850() {}
  __forceinline ~FloatVector_s01047850() { DoDestroyValues(mpBegin, mpEnd); }
  __forceinline float* begin() { return mpBegin; }
  __forceinline float* end() { return mpEnd; }
  __forceinline void DoDestroyValues(float*, float*) {}      // floats need no destructor
  __forceinline void push_back(const float& value)
  {
    if (mpEnd < mpCapacity)
      Construct(mpEnd++, value);
    else
      DoInsertValue(mpEnd, value);
  }
  __forceinline static void Construct(float* p, const float& value) { new ((void*)p) float(value); }
  __forceinline void DoInsertValue(float* position, const float& value) { ((FVec*)this)->Grow(position, (float*)&value); }
  __forceinline void reserve(uint32_t n) { ((FVec*)this)->Reserve(n * 4); }
  __forceinline float* erase(float* first, float* last)
  {
    CopyRange_s01047850(last, mpEnd, first);
    mpEnd -= last - first;
    return first;
  }
  __forceinline void clear() { erase(begin(), end()); }
};
// Marks the stars of the player's empire (filter 0) or of the other empires (filter 1); filter 0 also draws the trade
// routes, each half in the colour of the empire at its end.
// @ 0x01047850
void cStarMap::FilterHelperEmpires(uint32_t filter)
{
  CEmpire* const player = (CEmpire*)SP::GetPlayerEmpire();
  EmpireMap* const empires = ((CStarManager*)SP::StarManager())->FUN_00ba6430();
  EmpNode* node = empires->leftmost;
  TradeMgr* const trade = ((CStarManager*)SP::StarManager())->FUN_00ba6490();
  for (; node != (EmpNode*)&empires->sentinel; node = (EmpNode*)RBTreeIncrement((RBNode*)node)) {
    CEmpire* const empire = node->empire;
    ItemVec* const stars = empire->GetStars();
    const bool allied = player->FUN_00c31bc0(empire);
    if (!((bool(__thiscall*)(void*, CEmpire*))FUN_00feb0b0)(g_16e0688, empire))
      continue;
    if (empire->GetStars()->size() <= 0)
      continue;
    if (!((filter == 0 && empire == player) || (filter == 1 && empire != player)))
      continue;
    const int count = (int)(stars->e - stars->b);
    for (int i = 0; i < count; ++i) {
      CItem* const star = stars->b[i];
      const bool known = mCheatOmniscience || star->FUN_00bb9bd0() || allied;
      if (!known)
        continue;
      float color[3];
      empire->GetColor(color);
      uint32_t id;
      if (empire->FUN_00c30c60() == star) {
        if (empire != player) {
          id = AddObjectVisual(0, (cStarRecord*)star, 0x700d0f8c, filter, false, false);
          if (id) {
            const uint32_t key = star->key;
            IEffectInst* const effect = (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
            if (effect)
              effect->SetValue(5, color, 1);
          }
        }
        const uint32_t home = AddObjectVisual(0, (cStarRecord*)star, 0x8e2b9b61, filter, false, false);
        id = home;
      } else {
        if (star->GetItemInstanceID() & 0x100) {
          const uint32_t special = AddObjectVisual(0, (cStarRecord*)star, 0x14f60b83, filter, false, false);
          id = special;
        } else {
          const uint32_t normal = AddObjectVisual(0, (cStarRecord*)star, 0x76c3a43d, filter, false, false);
          id = normal;
        }
      }
      if (id) {
        const uint32_t key = star->key;
        IEffectInst* const effect = (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
        if (effect)
          effect->SetValue(5, color, 1);
      }
    }
  }

  if (filter == 0) {
    for (RBNode* it = (RBNode*)trade->leftmost; it != (RBNode*)&trade->anchor; it = RBTreeIncrement(it)) {
      TradeNode* const route = (TradeNode*)it;
      CEmpire* starA = ((CStarManager*)SP::StarManager())->FUN_00ba6d80(route->idA);
      CEmpire* starB = ((CStarManager*)SP::StarManager())->FUN_00ba6d80(route->idB);
      Color_s01047850 colorA;
      Color_s01047850 colorB;
      ((CEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(starA->GetAvatar()))->GetColor(&colorA.x);
      ((CEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(starB->GetAvatar()))->GetColor(&colorB.x);
      if (starA->GetAvatar() == (int)SP::GetPlayerEmpireID()) {
        const Color_s01047850 oldColor(colorA);
        CEmpire* const temp = starA;
        starA = starB;
        colorA = colorB;
        starB = temp;
        colorB = oldColor;
      }
      const uint32_t starKey = starA->key;
      const float progress = trade->GetPlayerProgressOnTradeRoute(starKey, starA->GetAvatar());
      if (progress > 0.0f) {
        if (progress >= 100.0f)
          AddObjectVisual(0, (cStarRecord*)starA, 0xce8e2034, 0, false, false);
        StarPosition_s01047850 position(*(StarPosition_s01047850*)starA->GetCities());
        const StarPosition_s01047850& target = *(StarPosition_s01047850*)starB->GetCities();
        StarPosition_s01047850 delta(target);
        delta -= position;
        const float length = sqrtf(LengthSquared_s01047850(delta));
        const uint32_t segments = (uint32_t)X87RoundToInt64(length * 10.0f) + 1;
        const uint32_t points = segments + 1;
        FloatVector_s01047850 vertices;
        vertices.reserve(points * 3);
        const float scale = 1.0f / (float)segments;
        const StarPosition_s01047850 step(Scale_s01047850(delta, scale));

        uint32_t id = AddObjectVisual(0, (cStarRecord*)starA, 0xdcc022f7, 0, false, false);
        const uint32_t keyA = starA->key;
        IEffectInst* effect = (IEffectInst*)((SP::cStarMap_s0104_4360*)GetStarMap())->FindValue(keyA, id);
        if (effect) {
          effect->SetValue(5, &colorA.x, 1);
          for (uint32_t i = 0; i < points; ++i) {
            vertices.push_back(position.x);
            vertices.push_back(position.y);
            vertices.push_back(position.z);
            position += step;
          }
          effect->SetVertices(0xd, vertices.mpBegin, points * 3);
        }

        id = AddObjectVisual(0, (cStarRecord*)starB, 0xdcc022f7, 0, false, false);
        const uint32_t idB = id;
        const uint32_t keyB = starB->key;
        IEffectInst* const effectB = (IEffectInst*)((SP::cStarMap_s0104_4360*)GetStarMap())->FindValue(keyB, idB);
        if (effectB) {
          effectB->SetValue(5, &colorB.x, 1);
          vertices.clear();
          for (uint32_t i = 0; i < points; ++i) {
            vertices.push_back(position.x);
            vertices.push_back(position.y);
            vertices.push_back(position.z);
            position -= step;
          }
          effectB->SetVertices(0xd, vertices.mpBegin, points * 3);
        }
      }
    }
  }
}

// @ 0x010488e0
void SP::cStarMap_s0104_88e0::FilterHelperHome(uint32_t filter)
{
  SP::cPlanetRecord* const home = (SP::cPlanetRecord*)cEmpireGetHomePlanet(SP::GetPlayerEmpire());
  const uint32_t id = ((::cStarMap*)this)->AddObjectVisual(home, 0, 0x7c2917e7, filter, true, true);
  if (id) {
    SP::cStarMap_s0104_4360* const map = (SP::cStarMap_s0104_4360*)GetStarMap();
    IEffectInst* const effect = (IEffectInst*)map->FindValue(
        (uint32_t)((cStarRecordRef_s00ce_6950*)home)->GetCommContext(), id);
    if (effect) {
      float color[3];
      ((CEmpire_s01047300*)SP::GetPlayerEmpire())->GetColor(color);
      effect->SetValue(5, color, 1);
    }
  }
}


// @ 0x01048aa0
void SP::cStarMap_s0104_88e0::FilterHelperAdd(uint32_t which)
{
    mRequestZoom = 1;
    switch (which) {
    case 0:
        FilterHelperEmpires(0);
        return;
    case 1:
        FilterHelperEmpires(1);
        return;
    case 2:
        FilterHelperRelationships(2);
        return;
    case 3:
        FilterHelperVisited(3);
        FilterHelperWormholes(3);
        return;
    case 4:
        FilterHelperTravelTrail(4);
        return;
    case 5:
        Helper468f0(5);
        return;
    case 6:
        FilterHelperHome(6);
        Helper47300(6);
        FilterHelperSeti(6);
        return;
    }
}

// @ 0x01048b40
void SP::cStarMap_s0104_88e0::FilterHelper(int32_t index, int32_t mode)
{
    const int32_t kFilterOff = 0;
    const int32_t kFilterOn = 1;
    const int32_t kFilterPreview = 2;
    const int32_t kFilterOnPreview = 3;
    const int32_t kFilterOffPreview = 4;

    bool changed = false;

    switch (mode) {
    case kFilterOff:
        if (mFilterStates[index] == kFilterOnPreview) {
            changed = true;
            mode = kFilterOn;
        }
        break;
    case kFilterOn:
        changed = true;
        if (mFilterStates[index] == kFilterOnPreview)
            mode = kFilterOnPreview;
        break;
    case kFilterPreview:
        changed = true;
        if (mFilterStates[index] == kFilterOff) {
            mode = kFilterOffPreview;
        } else if (mFilterStates[index] == kFilterOn) {
            mode = kFilterOnPreview;
        } else {
            return;
        }
        break;
    }

    int32_t oldState = mFilterStates[index];
    mFilterStates[index] = mode;

    if (index >= 0) {
        if (index > 1) {
            if (index == 5)
                FilterHelperSpecial(changed);
        } else {
            FilterHelperLayer(index, changed);
        }
    }

    if (changed) {
        if (oldState == kFilterOff)
            FilterHelperAdd((uint32_t)index);
    } else {
        FilterHelperRemove(index);
    }
}

// @ 0x01048c10
void SP::cStarMap_s0104_8c10::FilterHelperRebuild(int32_t index)
{
    if (!FilterEnabled(index))
        return;

    FilterHelper(index, 0);
    FilterHelper(index, 1);
}

// @ 0x01048ce0
void SP::cStarMap_s0104_88e0::FilterHelperRebuildAll()
{
    if (((void* (__thiscall*)(SP::cStarMap_s0104_88e0*))GetUniverseContext)(this)) {
        for (uint32_t i = 0; i < 7; ++i)
            FilterHelperRebuild(i);
        FilterHelper();
    }
}

// ---- items of slice s01048e00 begin ----
struct DequeIterator_s01048e00 {
    cStarRecord** mpCurrent;        // +0x00
    cStarRecord** mpBegin;          // +0x04
    cStarRecord** mpEnd;            // +0x08
    cStarRecord*** mpNode;          // +0x0c

    void SetSubarray(cStarRecord*** node)
    {
        mpNode = node;
        mpBegin = *node;
        mpEnd = mpBegin + 0x40;
    }
};

struct Deque64_s01048e00 {
    char pad[8];
    DequeIterator_s01048e00 mBegin; // +0x08
    DequeIterator_s01048e00 mEnd;   // +0x18

    void DoPushBackAux(cStarRecord* const* value);   // 0x01045370

    void push_back(cStarRecord*& value)
    {
        cStarRecord** cur = mEnd.mpCurrent;
        if (cur + 1 != mEnd.mpEnd)
        {
            mEnd.mpCurrent = cur + 1;
            if (cur)
                *cur = value;
        }
        else
            DoPushBackAux(&value);
    }
    int size() const
    {
        return (int)(((mEnd.mpNode - mBegin.mpNode) - 1) * 0x40 + (mEnd.mpCurrent - mEnd.mpBegin) + (mBegin.mpEnd - mBegin.mpCurrent));
    }
    void pop_front()
    {
        if (mBegin.mpCurrent + 1 != mBegin.mpEnd)
            ++mBegin.mpCurrent;
        else
        {
            if (mBegin.mpBegin)
                operator delete[](mBegin.mpBegin);
            mBegin.SetSubarray(mBegin.mpNode + 1);
            mBegin.mpCurrent = mBegin.mpBegin;
        }
    }
};

struct cStarMap_s01048e00 {
    char  pad0;
    bool  mDirty;               // +1
    char  pad2[2];
    int   mGroupMode[5];        // +0x04
    char  pad18[8];
    Deque64_s01048e00 mTrail;   // +0x20
    char  pad48[8];
    int   mTrailMax;            // +0x50

    void FilterHelperTravelTrail(int group);        // 0x01045c80
    void RemoveVisualGroup(int group, bool b);      // 0x01045b90
    void HideTrail(int group);
    void ShowTrail(int group);
    void FUN_01048e00(cStarRecord* star);           // 0x01048e00
};

inline void cStarMap_s01048e00::HideTrail(int group)
{
    int old = mGroupMode[group];
    int mode = 0;
    bool keep = false;
    if (old == 3) {
        keep = true;
        mode = 1;
    }
    mGroupMode[group] = mode;
    if (keep) {
        if (old == 0) {
            mDirty = true;
            FilterHelperTravelTrail(group);
        }
    } else {
        RemoveVisualGroup(group, false);
    }
}
inline void cStarMap_s01048e00::ShowTrail(int group)
{
    int old = mGroupMode[group];
    int mode = 1;
    if (old == 3)
        mode = old;
    mGroupMode[group] = mode;
    if (old == 0) {
        mDirty = true;
        FilterHelperTravelTrail(group);
    }
}
// ---- items of slice s01048e00 end ----

// @ 0x01048e00
void cStarMap_s01048e00::FUN_01048e00(cStarRecord* star)
{
    mTrail.push_back(star);
    if (mTrail.size() > mTrailMax + 1)
        mTrail.pop_front();

    if (mGroupMode[4] != 0) {
        HideTrail(4);
        ShowTrail(4);
    }
}

// Stand-in methods forward to the definitions of the same retail functions.
__forceinline Matrix3_1045200& Matrix3_1045200::Assign(const void* src)
{
  typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix;
  ((RwMatrix*)this)->Assign(*(const RwMatrix*)src);
  return *this;
}
namespace SP {
__forceinline int* cProperty::GetInt() { return ((EA::Variant*)this)->GetInt(); }
__forceinline float* cProperty::GetFloat() { return ((EA::Variant*)this)->GetFloat(); }
__forceinline void RBTree_s0104_4360::equal_range(NodeRange_s0104_4360* out, const uint32_t* key)
{
    ((::RBTree*)this)->equal_range((::RBNode**)out, (uint32_t*)key);
}
}
__forceinline ItemVec* CEmpire::GetStars() { return (ItemVec*)&((const SP::cEmpire*)this)->GetStars(); }
__forceinline bool CItem::FUN_00bb9bd0() { return ((cSelf_s00bb_9bd0*)this)->FUN_00bb9bd0(); }
__forceinline uint32_t CItem::GetItemInstanceID() { return ((Noun_s00c8_7040*)this)->GetItemInstanceID(); }
__forceinline CEmpire* CStarManager::GetEmpireByID(int id)
{
  return (CEmpire*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id);
}
__forceinline IEffectInst* CSingleton::FUN_01045120(uint32_t key, int id)
{
  return (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
}
__forceinline IEffectInst* CStarMap::FUN_01045120(uint32_t key, int id)
{
  return (IEffectInst*)((SP::cStarMap_s0104_4360*)this)->FindValue(key, id);
}
__forceinline bool CStarMap::FUN_01044bf0(void* obj)
{
  return ((SP::cStarMap_s0104_4360*)this)->FUN_01044bf0((SP::cCivData_s0104_4360*)obj) != 0;
}
__forceinline void CStarMap::FUN_01045200(IEffect** e, uint32_t key)
{
  ((cStarMap*)this)->BuildVisual((VisualCtx*)e, (void*)key);
}
__forceinline IEffect* CStarMap::CreateVisual(cStarRecord* rec, int kind, uint32_t key,
                                              uint32_t group, bool flagA, bool flagB)
{
  return (IEffect*)((cStarMap*)this)->CreateVisual(rec, kind, key, group, flagA, flagB);
}
__forceinline void VisualMap::DoInsertValueImpl(void* ret, VisualPair* p, bool b)
{
  ((RBTree*)this)->DoInsertValueImpl((const uint32_t*)p, b);
}
__forceinline char FUN_01044bf0(cStarMap* self, cStarRecord* rec)
{
  return (char)((SP::cStarMap_s0104_4360*)self)->FUN_01044bf0((SP::cCivData_s0104_4360*)rec);
}
__forceinline void* FUN_01045120(cStarMap* self, void* key, uint32_t id)
{
  return (void*)((SP::cStarMap_s0104_4360*)self)->FindValue((uint32_t)key, (int)id);
}
__forceinline void cStarMap::Init() { ((SP::cStarMap_s0104_4360*)this)->Init(); }
template <typename T>
__forceinline void Deque64<T>::DoReallocatePtrArray_01045370(int nSubarrayCount, int bAddAtBack)
{
  ((SP::cBitVector*)this)->InsertAtFront(nSubarrayCount, bAddAtBack);
}
__forceinline RBNode* RBTree::FUN_010450b0(const uint32_t* value)
{
  // retail passes this in ecx, so the call keeps a thiscall shape
  return ((RBNode*(__thiscall*)(RBTree*, const uint32_t*))&SP::AllocSharedRef)(this, value);
}
__forceinline void Deque64_s01048e00::DoPushBackAux(cStarRecord* const* value)
{
  ((Deque64<cStarRecord*>*)this)->DoPushBack_01045370(*value);
}
__forceinline void cStarMap_s01048e00::FilterHelperTravelTrail(int group)
{
  ((cStarMap*)this)->FilterHelperTravelTrail(group);
}
__forceinline void cStarMap_s01048e00::RemoveVisualGroup(int group, bool b)
{
  ((cStarMap*)this)->RemoveVisualGroup(group, b);
}
namespace SP {
__forceinline void cStarMap_s0104_88e0::FilterHelperLayer(int32_t index, bool value)
{
    ((cStarMap_s0104_4360*)this)->Notify(index, (char)value);
}
__forceinline void cStarMap_s0104_8c10::FilterHelperLayer(int32_t index, bool value)
{
    ((cStarMap_s0104_4360*)this)->Notify(index, (char)value);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperSpecial(bool value)
{
    ((cStarMap_s0104_4360*)this)->SyncEntryFlags((char)value);
}
__forceinline void cStarMap_s0104_8c10::FilterHelperSpecial(bool value)
{
    ((cStarMap_s0104_4360*)this)->SyncEntryFlags((char)value);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperRemove(int32_t index)
{
    ((::cStarMap*)this)->FilterHelperRemove(index);
}
__forceinline void cStarMap_s0104_8c10::FilterHelperRemove(int32_t index)
{
    ((::cStarMap*)this)->FilterHelperRemove(index);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperTravelTrail(uint32_t which)
{
    ((::cStarMap*)this)->FilterHelperTravelTrail(which);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperVisited(uint32_t which)
{
    ((::cStarMap*)this)->FilterHelperVisited(which);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperSeti(uint32_t which)
{
    ((::cPropView*)this)->Pump_01046160(which);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperWormholes(uint32_t which)
{
    ((::cPropView*)this)->Pump_010463b0(which);
}
__forceinline void cStarMap_s0104_88e0::Helper468f0(uint32_t which)
{
    ((::cPropView*)this)->Pump_010468f0(which);
}
__forceinline void cStarMap_s0104_88e0::Helper47300(uint32_t which)
{
    ((::CStarMap*)this)->Helper47300(which);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperEmpires(uint32_t which)
{
    ((::cStarMap*)this)->FilterHelperEmpires(which);
}
__forceinline void cStarMap_s0104_88e0::FilterHelperRebuild(uint32_t index)
{
    ((cStarMap_s0104_8c10*)this)->FilterHelperRebuild((int32_t)index);
}
__forceinline void cStarMap_s0104_8c10::FilterHelperAdd(uint32_t which)
{
    ((cStarMap_s0104_88e0*)this)->FilterHelperAdd(which);
}
}  // namespace SP

class tU32Tree;
struct cEmpire_s00c3_49e0 {   // defined in SPGonzago/SPEmpire.cpp
  int UpdateStarGraph();   // 0x00c349e0
};
struct tStarManager_s00ba_6430 {   // defined in SPGonzago/SmallFunctions.cpp
  tU32Tree* GetBadgeTree();   // 0x00ba6430
};

// When the player's star graphs change in the galaxy view, rebuilds the visuals of layer 1.
// @ 0x01048d10
void cStarMap::FUN_01048d10()
{
  if (GetUniverseContext() == 2) {
    bool changed = false;
    EmpireMap* empires = (EmpireMap*)((tStarManager_s00ba_6430*)SP::StarManager())->GetBadgeTree();
    for (EmpNode* node = empires->leftmost; node != (EmpNode*)&empires->sentinel;
         node = (EmpNode*)RBTreeIncrement((RBNode*)node)) {
      if ((unsigned char)((cEmpire_s00c3_49e0*)node->empire)->UpdateStarGraph())
        changed = true;
    }
    if (changed && mGroupMode[1] != 0) {
      _ReadWriteBarrier();   // retail reads the mode again after the test
      int previous = mGroupMode[1];
      bool show = false;
      int mode = 0;
      if (previous == 3) {
        show = true;
        mode = 1;
      }
      mGroupMode[1] = mode;
      ((SP::cStarMap_s0104_4360*)this)->Notify(1, show);
      if (show) {
        if (previous == 0) {
          mDirty = true;
          ((::cStarMap*)this)->FilterHelperEmpires(1);
        }
      } else {
        RemoveVisualGroup(1, false);
      }
      int current = mGroupMode[1];
      int next = 1;
      if (current == 3)
        next = current;
      mGroupMode[1] = next;
      ((SP::cStarMap_s0104_4360*)this)->Notify(1, 1);
      if (current == 0) {
        mDirty = true;
        ((::cStarMap*)this)->FilterHelperEmpires(1);
      }
    }
  }
}

// The visual of a node of mObjectVisuals, with the flag byte that follows it.
struct StarMapVisual_s01048f00 : StarMapVisual {
  uint8_t mShowFlags;          // node +0x24
};
// Retail passes the erased position as an iterator built in the argument slot, not as a bare node pointer.
typedef RBTree::iterator (RBTree::*EraseAt_s01048f00)(RBTree::iterator position);
// UpdateMiniCaptureBar as this caller calls it: with the star map in ecx.
typedef bool (__thiscall *UpdateBar_s01048f00)(cStarMap* map, StarMapVisual* visual, uint32_t key);

// Shows each object visual for the current universe context, or hides and rebuilds it.
// @ 0x01048f00
void cStarMap::FUN_01048f00()
{
  if (SP::SpaceGameGet() == 0)
    return;
  ((SP::cStarMap_s0104_4360*)this)->UpdateDesiredCamera();
  FUN_01048d10();
  int context = GetUniverseContext();
  for (RBNode* node = mObjectVisuals.mpAnchorRight; node != (RBNode*)&mObjectVisuals.mpAnchorLeft;
       node = RBTreeIncrement(node)) {
    StarMapVisual_s01048f00& visual = *(StarMapVisual_s01048f00*)&node->mValue;
    uint8_t flags = visual.mShowFlags;
    uint32_t key = (uint32_t)node->mpKey;
    bool hide = false;
    if (!(flags & 12)) {
      if ((flags & 2) && context == 2) {
        hide = true;
      } else if (flags & 1) {
        int civ = ((BannerList*)SP::StarManager())->FUN_00ba6dc0(key);
        hide = context != 1 || FUN_00fe3b30((cGalaxyPlanet*)civ);
      }
    }
    if (!hide) {
      if (visual.mpObject != 0)
        visual.mpObject->v30(1);
    } else {
      if (visual.mpObject != 0)
        visual.mpObject->v30(0);
      if (visual.mGroup != 0x166521a5)
        BuildVisual((VisualCtx*)&visual, (void*)key);
      if (visual.mGroup == 0xafd54838) {
        if (((UpdateBar_s01048f00)&SP::UpdateMiniCaptureBar)(this, &visual, key)) {
          visual.mpObject->Destroy(true);
          node = (mObjectVisuals.*reinterpret_cast<EraseAt_s01048f00>(&RBTree::MultiMapErase))(node).mpNode;
        }
      }
    }
  }
}
