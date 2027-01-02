// src/game/SPGonzago/SPPlayerInventory.cpp -- migrated from slice(s) s01399700, s00ff4d50, s00ff4120, s00ff3190 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlayerInventory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1494d54[];
extern "C" char g_1494d68[];
extern "C" char kSpaceInventorySerializerList[];  // 0x01579ed8

#include "game/types.h"
#include "Simulator/Serialization.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl GetSpaceEconomyTuning() throw(...);               // SP::GetSpaceEconomyTuning()
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "SP/cCity.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlayer.h"
#include "SP/cTribe.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPropertyList.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/LoadSaveHelp.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/NoOp.h"
#include <string.h>
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cIPropertyManager.h"
#include "EA/Variant.h"
#include "SP/cTelemetryItem.h"
namespace SP { void* GetUFOSimulator(); }
struct cEntryList_s00c87c00;
struct cWriteStream_s00c87c00;
void * WriteEntryList(cWriteStream_s00c87c00 &, cEntryList_s00c87c00 &);
struct FieldVec;
struct O_00c70110;
struct Triple_004e19a0;
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
};
struct P_00c70110 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00c70110& assign(O_00c70110*);  // 0x00c70110
};
struct VarListSerializer {  // defined in SPEngine/SPLoadSaveHelp.cpp
    int GetFields(FieldVec&);  // 0x00695960
};
struct VObj3;
struct VSink;
bool FUN_00c87630(VSink*, VObj3**);  // 0x00c87630
struct CSpuiLayout;
struct cSPPlayerInventory;
struct LayoutStreamRefOps {  // defined in SPGonzago/SmallFunctions.cpp
    LayoutStreamRefOps& assign(CSpuiLayout*);  // 0x00572620
};
struct cVectorBase {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
struct C00c86fe0 {  // defined in SPGonzago/SmallFunctions.cpp
    void g();  // 0x00c86fe0
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct cSpaceEconomyTuning_s0102_ff00 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetMaxCargo();  // 0x0102ff00
};
struct cGameModeState_s0104_bd80 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get17c();  // 0x0104bd80
};
struct ToolInst_s0104_c110 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetCount();  // 0x0104c110
};
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteObjectId_lookup(Simulator::ISerializerWriteStream*, void*); }  // 0x00bd1780
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
void operator delete[](void*);  // 0x00f47380
int* FUN_00ac0d80(int*, int*, int*);  // 0x00ac0d80
using SP::cDataSerializationInfo;
#pragma warning(disable : 4100)

// ---- items of slice s00ff3190 begin (TODO(rewrite): local stubs, replace by canonical classes)
char g_16daddc = 0;                      // 0x016daddc
typedef unsigned int  u32;
u32 gInventoryItemKeys[11][3];   // resource-key triples ToolSet-style holders test for, in order
typedef unsigned char u8;
struct VecPtr { void* mBegin; void* mEnd; void* mCap; };   // 0x5c7f10
struct ToolObj                                     // ref-counted tool instance
{
    void* mpVtbl;                     // +0x00
    u8    pad04[0x28 - 0x04];
    u8    mb28;                       // +0x28
};
struct ToolInst_s0104_cbc0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool HasFlag();  // 0x0104cbc0
};
struct ToolInst                                    // cSPToolInstance-like
{
    void* mpVtbl;                     // +0x00
    u8    pad04[0x7c - 0x04];
    int   m7C;                        // +0x7c
    __forceinline char HasFlag() { return ((ToolInst_s0104_cbc0*)this)->HasFlag(); }  // 0x104cbc0
};
struct InvItem                                     // a sub-object with a +0x0c vtable
{
    void* mpVtbl0;                    // +0x00
    u8    pad04[0x0c - 0x04];
    void* mpVtblC;                    // +0x0c
};
class cSpaceInventoryItem;
template <class T> struct AutoRefCount;
namespace Simulator { class ISerializerReadStream; bool Read_00c95780(ISerializerReadStream* stream, void* data); }
struct cSpaceInventory                             // +0x00 vptr
{
    cSpaceInventory();                             // 0x00c87b20
    virtual ~cSpaceInventory();                    // 0x00c87be0
    virtual bool RemoveItem(cSpaceInventoryItem* pItem);                       // 0x00c87d80
    virtual bool AddItem(cSpaceInventoryItem* pItem, cSpaceInventoryItem* pSlot, bool bAdd);  // 0x00c88060
    virtual void AddCargoSlots(int count);         // 0x00c88310
    bool TakeFromInventory(u32 index, AutoRefCount<cSpaceInventoryItem>* pOut, int amount);  // 0x00c87df0
    bool Read(void* pStream);                      // 0x00c883d0
    void*   mpVtbl1;                  // +0x04
    u8      pad08[0x34 - 0x08];
    VecPtr  m34;                      // +0x34
    u8      pad40[0x4c - 0x40];
    VecPtr  m4C;                      // +0x4c
    u8      pad58[0x60 - 0x58];
    VecPtr  m60;                      // +0x60
    u8      pad6c[0x74 - 0x6c];
    void*   m74;                      // +0x74
    void*   m78;                      // +0x78
    u8      pad7c[0x88 - 0x7c];
    ToolObj* m88;                     // +0x88
    ToolObj* m8c;                     // +0x8c
    ToolObj* m90;                     // +0x90

    bool Write(void *host);       // 0xc874f0 (ret 4)
};
struct ToolSet { void* mpVtbl; };     // receiver with vtable slots 0x68 / 0x74
struct Tuning  { };// 0x102ff00
struct ToolMgr { void Remove(void* obj); };   // 0x104fc10 (ret 4)
struct CbObj                                        // object with a scene hook at +0x20
{
    u8    pad00[0x20];
    void* mpFn;                       // +0x20
};
struct MsgServer { void* mpVtbl; };                 // MessageServer instance
struct GameData  { int GetFieldValues(void* host); };// 0xb18420 (ret 4)
// ---- items of slice s00ff3190 end

// ---- items of slice s00ff4120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
extern "C" void* SpaceGameGet() throw(...);      // 0x01002bd0
void* EA_COM_interface_cast(void* p);            // 0x00c87070
extern "C" int __cdecl FUN_0062ffd0(...);   // 0x0062ffd0 eastl copy_impl::do_copy
struct cInvItem;
struct cFillEntry;
struct PropertyValue;
struct cItemSub {                       // embedded sub-object at cInvItem+0x0c
    virtual void  s00();
    virtual void  s04();
    virtual void  s08();
    virtual void* s0c(u32 id);          // 0x0c  -> tool for the key
    u32 m10;
};
struct cSubObj30 {                      // object pointed to by cInvItem+0x30
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual void s20();
    virtual u8   s24(u32 id, void** out);   // 0x24
};
struct CToolObject;
bool __fastcall FUN_0104feb0(CToolObject* pThis);  // 0x0104feb0, SPGonzago/SPToolManager.cpp
struct cInvItem_s0104_ccd0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_0104ccd0();
};
struct cInvItem {
    virtual void  v00();                // 0x00
    virtual void  v04();                // 0x04  AddRef
    virtual void  v08();                // 0x08  Release
    virtual void  v0c();                // 0x0c
    virtual void  v10();                // 0x10
    virtual void  v14();                // 0x14
    virtual u32*  v18();                // 0x18  item id / key (pointer to a 12-byte key)
    virtual void  v1c();                // 0x1c
    virtual u8    v20();                // 0x20  predicate
    virtual void  v24();                // 0x24
    virtual void  v28();                // 0x28
    __forceinline void AddRef() { v04(); }
    __forceinline void Release() { v08(); }
    u8          pad04[0x0c - 0x04];
    cItemSub    m0c;                    // +0x0c
    u32         m14;                    // +0x14
    u8          pad18[0x24 - 0x18];
    u32         m24;                    // +0x24
    u8          m28;                    // +0x28
    u8          pad29[0x30 - 0x29];
    cSubObj30*  m30;                    // +0x30
    // direct (non-virtual) member callees
    __forceinline u8 FUN_0104feb0() { return ::FUN_0104feb0((CToolObject*)this); }  // 0x0104feb0
    __forceinline u8 FUN_0104ccd0() { return ((cInvItem_s0104_ccd0*)this)->FUN_0104ccd0(); }  // 0x0104ccd0
    u32*  FUN_0104be80(u32* out);       // 0x0104be80
};
struct PropertyValue {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
    virtual u8   p1c(u32 id);           // 0x1c
virtual void p20();
virtual void p24();
    virtual void* p28_(u32 id);         // 0x28  (container for the id)
    bool *GetBool();                     // 0x0041e920
};
struct cPropMgr {
virtual void q00();
virtual void q04();
virtual void q08();
virtual void q0c();
virtual void q10();
virtual void q14();
virtual void q18();
virtual void q1c();
virtual void q20();
virtual void q24();
virtual void q28();
    virtual void q2c(u32 a, u32 b, void** out);  // 0x2c
};
struct Key;
class cSPSpaceToolData_s0104_e060;
class cSPToolManager {  // defined in SPGonzago/SPToolManager.cpp
public:
    bool CreateToolFromToolID(const Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut);
};
struct CStrategyMap {  // the tool manager as SPGonzago/SPToolManager.cpp defines it
    bool ActivateTool(CToolObject* pTool);
};
struct cToolMgr {                       // singleton from SP_ToolManager()
    virtual void r00();                 // AddRef
    virtual void r04();                 // Release
    __forceinline void AddRef() { r00(); }
    __forceinline void Release() { r04(); }
    __forceinline u8 CreateToolFromToolID(const void* entry, void** out) { return ((cSPToolManager*)this)->CreateToolFromToolID((const Key*)entry, (cSPSpaceToolData_s0104_e060**)out); }  // 0x0104e340
    void DeactivateTool(void* tool);                            // 0x0104fc10
};
struct cMsgServer {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
    virtual void m10();
    virtual void m14(u32 a, u32 b, u32 c);              // 0x14
    virtual void m18(u32 a, u32 b, u32 c, u32 d);       // 0x18
};
struct cAutoRef {                       // AutoRefCount<T> (a single owned pointer)
    cInvItem* mp;                       // +0x00
};
struct cItemVec {                       // sp_ref_vector<T>
    cInvItem** mBegin;                  // +0x00
    cInvItem** mEnd;                    // +0x04
    cInvItem** mCap;                    // +0x08
    __declspec(noalias) void FUN_00f14270(cInvItem** end, cInvItem** val);      // 0x00f14270
    void FUN_005c2170(cInvItem** first, cInvItem** last);   // 0x005c2170
};
struct cFillEntry {                     // 12-byte FillEntry
    void* m0; u32 m4; u32 m8;
};
struct cFillVec {                       // SpVector<FillEntry> at +0x74
    void* mBegin; void* mEnd; void* mCap;
};
struct cSSO {                           // sp_vector-like SSO container returned by v28(id)
    void* mpHeapBegin;                  // +0x00  (also the SSO storage base)
    u32   m04;                          // +0x04
    int   mSize;                        // +0x08
    u32   m0c;                          // +0x0c
    u16   mFlags;                       // +0x10
    u16   mSSOCount;                    // +0x12
};
struct cTranslator { u8 pad00[0x14]; void* m14; };
struct cVecElem { u8 pad00[0x1c]; u32 m1c; u32 m20; };
struct cVec { u8 pad00[0x0c]; cVecElem* mpElems; void resize(u32 n); };  // IntVector
struct cToolSetObj { };                     // 0x00c70110
struct cObj508 {
virtual void a00();
virtual void a04();
    virtual void* a08();                // 0x08
};
struct cPlayerInventory {
    u8 pad00[0x508];
    cObj508 m508;                       // +0x508
};
struct cUFOSim { };         // 0x00a1ad60
struct cSpaceInvBase {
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
    virtual int   w64(u32 a, void* b);                              // 0x64
    virtual void* w68(u32 a);                                       // 0x68
    virtual void  w6c();
    virtual u8    w70(u32 a, void* b);                              // 0x70
    virtual void  w74();
    virtual void  w78(void* a);                                     // 0x78
    virtual void  w7c();
    virtual void  w80(void* a, u32 b, u32 c);                       // 0x80
virtual void  w84();
virtual void w88();
virtual void w8c();
    virtual void  w90();
    virtual void  w94(u32 a);                                       // 0x94
    // non-virtual callees implemented in the base classes
    __forceinline u8 RemoveItemBase(void* item) { return ((cSpaceInventory*)this)->cSpaceInventory::RemoveItem((cSpaceInventoryItem*)item); }  // 0x00c87d80
    __forceinline u8 TakeFromInventory(u32 idx, u32 a, u32 b) { return ((cSpaceInventory*)this)->TakeFromInventory(idx, (AutoRefCount<cSpaceInventoryItem>*)a, (int)b); }  // 0x00c87df0
    __forceinline u8 AddToInventoryBase(void* item, u32 a, bool b) { return ((cSpaceInventory*)this)->cSpaceInventory::AddItem((cSpaceInventoryItem*)item, (cSpaceInventoryItem*)a, b); }  // 0x00c88060
};
struct Key_s00ff3d40;
__declspec(noinline) void __fastcall FUN_00ff3e80(cSpaceInventory* ecx_this);
__declspec(noinline) void* __fastcall GetToolFromToolID(cSpaceInventory* ecx_this, void* edx, const Key_s00ff3d40* pId);
struct cSPPlayerInventory : cSpaceInvBase {
    u8        pad04[0x34 - 0x04];
    cItemVec  mInventoryItems;      // +0x34
    u8        pad40[0x4c - 0x40];
    cItemVec  mToolSet;             // +0x4c
    u8        pad58[0x60 - 0x58];
    cItemVec  mTransitionRewards;   // +0x60
    u8        pad6c[0x74 - 0x6c];
    cFillVec  mFillStack;           // +0x74
    u8        pad80[0x88 - 0x80];
    cAutoRef  mTool88;              // +0x88
    cAutoRef  mActiveTool;          // +0x8c
    cAutoRef  mTool90;              // +0x90
    u8        m94;                  // +0x94

    u8   RemoveItem(void* item);                       // 0x00ff4120
    u8   func7Ch(u32 idx, u32 a, u32 b);               // 0x00ff4200
    void FUN_00ff4310();                               // 0x00ff4310
    void FUN_00ff4470(cInvItem* item);                 // 0x00ff4470
    void FUN_00ff4540(cInvItem* item);                 // 0x00ff4540
    void FUN_00ff45e0(cFillEntry* entry);              // 0x00ff45e0
    void FUN_00ff46e0();                               // 0x00ff46e0
    u8   FUN_00ff4840(void* key);                      // 0x00ff4840
    u8   AddToInventory(void* item, u32 a, bool flag); // 0x00ff48d0
    void FUN_00ff4b10(cInvItem* item);                 // 0x00ff4b10
    void UseToolSet(u32 set);                          // 0x00ff4b90
    // callees living elsewhere in the class
    cInvItem* GetActiveTool();                         // 0x00ff3f00
    __forceinline void SetActiveTool() { ::FUN_00ff3e80((cSpaceInventory*)this); }  // 0x00ff3e80
    __forceinline void* GetToolFromToolID(u32* key) { return ::GetToolFromToolID((cSpaceInventory*)this, 0, (const Key_s00ff3d40*)key); }  // 0x00ff3d40
};
extern "C" cTranslator* g_16e0d08;   // 0x016e0d08
u32 gToolKey[3];                 // 0x016dadec
u32 gCargoKey[3];                // 0x016daedc
// ---- items of slice s00ff4120 end

// ---- items of slice s00ff4d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_cPlayerInventory;    // [0x01494d68]
extern void* g_vtbl_cPlayerInventoryI;   // [0x01494d54]
struct cRefCounted;
struct ToolVector {
    cRefCounted* mpBegin;                                    // +0x00
    cRefCounted* mpEnd;                                      // +0x04
    cRefCounted* mpCapacity;                                 // +0x08
    cRefCounted* __thiscall erase(cRefCounted* first, cRefCounted* last); // 0x005c2170
};
struct cRefCounted {
    virtual void Dtor();                 // vt[0]
    virtual void AddRef();               // vt[4]
    virtual void Release();              // vt[8]
};
struct cSpaceInventory_s00c8_7be0 {
    void*  mpVtbl0;                       // +0x00
    void*  mpVtbl1;                       // +0x04
    char   pad08[0x4c - 0x08];
    ToolVector mUnlockableTools;          // +0x4c
    char   pad58[0x60 - 0x58];
    ToolVector mTransitionRewardTools;    // +0x60
    char   pad6c[0x74 - 0x6c];
    ToolVector mDecorationTools;          // +0x74
    char   pad80[0x88 - 0x80];
    ToolVector mProjectileTools;          // +0x88
    char   mb94;                          // +0x94

    cSpaceInventory_s00c8_7be0* __thiscall ctor();          // 0x00ff5190
    void __thiscall LoadToolData();               // 0x00ff4d50
    bool __thiscall Read(SP::cIObjectDatabaseIStream* s);             // 0x00ff50f0
};
// ---- items of slice s00ff4d50 end

// ---- items of slice s01399700 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned char g_didInit;   // 0x16daddc (01399700 sets it to 1)
typedef unsigned int uint;
struct PropDesc {
    const char* name;    // +0x00
    uint        hash;    // +0x04
    uint        offset;  // +0x08
    uint        f0c;     // +0x0c  (uninitialised in the original)
    uint        f10;     // +0x10  (uninitialised in the original)
    uint        f14;     // +0x14  (uninitialised in the original)
    void*       f18;     // +0x18
    void        (*f1c)(CbObj*); // +0x1c  init hook (0x00ff3cf0 for mbHasAddedItem)
    void*       getOffset; // +0x20
    void*       readFunction; // +0x24
    void*       writeFunction; // +0x28
    void*       readTextFunction; // +0x2c
    void*       writeTextFunction; // +0x30
    void*       validateFunction; // +0x34
    void*       toXmlFunction; // +0x38
};
extern PropDesc g_props_99700[7];   // 0x15b5ed8  (stride 0x3c)
extern "C" void FUN_00ac8750() throw(...);
extern "C" void FUN_00ac8780() throw(...);
extern "C" void FUN_00c6adc0() throw(...);
extern "C" void FUN_00c6c390() throw(...);
extern "C" void FUN_00c6c4e0() throw(...);
// defined in SPSpaceInventory.cpp (no header)
class cSpaceInventoryItem;
struct RawPtrVec;
extern "C" bool WriteSingleItem(void* pStream, cSpaceInventoryItem** ppItem) throw(...);  // 0x00c87090
bool WriteItemList(void* pStream, RawPtrVec* pItems);                // 0x00c875f0
void FUN_00c87f80();
void FUN_00ff3cf0(CbObj* pObj);
struct Key_s00ff3d40 {
    u32 a, b, c;
    bool operator==(const Key_s00ff3d40& o) const { return a == o.a && b == o.b && c == o.c; }
};
struct ItemBase_s00ff3d40 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual const Key_s00ff3d40& GetID();          // +0x18
    u32 pad04[2];
};
struct IObj_s00ff3d40 {
    virtual void f00(); virtual void f04(); virtual void f08();
    virtual void* Cast(u32 type);                  // +0x0c
};
struct Item_s00ff3d40 : ItemBase_s00ff3d40, IObj_s00ff3d40 {};
static inline void* ObjCast_s00ff3d40(Item_s00ff3d40* p, u32 type) { return p ? ((IObj_s00ff3d40*)p)->Cast(type) : 0; }
static __forceinline void InvWriteUint32_ff3f20(EA::IO::IStream* stream, u32 value) { EA::IO::WriteUint32(stream, &value, 1, 0); }
// ---- items of slice s01399700 end

// @ 0x00ff3b30
void __fastcall AddCargoSlots(cSpaceInventory* ecx_this, void* edx, int n)
{
    ecx_this->cSpaceInventory::AddCargoSlots(n);
    int count = (int)((u32(__thiscall*)(void*))(*(void***)ecx_this)[0x88 / 4])(ecx_this);
    int local = count;
    MsgServer* ms = (MsgServer*)SP::MessageServer();
    ((void(__thiscall*)(void*, u32, void*, int))(*(void***)ms)[0x14 / 4])(ms, 0x5e793b4, &local, 0);
}

// @ 0x00ff3b70
void __fastcall FUN_00ff3b70(cSpaceInventory* ecx_this)
{
    ((C00c86fe0*)ecx_this)->g();
    void** pVtbl = *(void***)ecx_this;
    Tuning* t = (Tuning*)GetSpaceEconomyTuning();
    int max = ((cSpaceEconomyTuning_s0102_ff00*)t)->GetMaxCargo();
    ((void(__thiscall*)(void*, int))pVtbl[0x58 / 4])(ecx_this, max);
}

// @ 0x00ff3bb0
int __fastcall FUN_00ff3bb0(ToolSet* ecx_this, void* edx, void* pId)
{
    ToolObj* r = (ToolObj*)((void*(__thiscall*)(void*, void*))(*(void***)ecx_this)[0x68 / 4])(ecx_this, pId);
    if (r != 0 && r->mb28 != 0) {
        return 1;
    }
    return 0;
}

// @ 0x00ff3bf0
bool __fastcall FUN_00ff3bf0(ToolSet* ecx_this)
{
    return ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[0])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[1])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[2])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[3])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[4])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[5])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[6])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[7])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[8])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[9])
        || ((char(__thiscall*)(void*, const void*))(*(void***)ecx_this)[0x74 / 4])(ecx_this, (const void*)gInventoryItemKeys[10]);
}

// @ 0x00ff3cf0
void __cdecl FUN_00ff3cf0(CbObj* pObj)
{
    char* p = ((char*(__cdecl*)(CbObj*))pObj->mpFn)(pObj);
    *p = g_16daddc;
}

// @ 0x00ff3d10
bool __fastcall FUN_00ff3d10(cSpaceInventory* ecx_this, void* edx, const void* pKey)
{
    void* end   = ecx_this->m78;
    void* found = FUN_00ac0d80((int*)ecx_this->m74, (int*)end, (int*)pKey);
    return found != end;
}

// @ 0x00ff3d40
void* __fastcall GetToolFromToolID(cSpaceInventory* ecx_this, void* edx, const Key_s00ff3d40* pId)
{
    Item_s00ff3d40** it = (Item_s00ff3d40**)ecx_this->m34.mBegin;
    Item_s00ff3d40** end = (Item_s00ff3d40**)ecx_this->m34.mEnd;
    for (; it != end; ++it) {
        if ((*it)->GetID() == *pId)
            return ObjCast_s00ff3d40(*it, 0x707459f0);
    }
    it = (Item_s00ff3d40**)ecx_this->m4C.mBegin;
    end = (Item_s00ff3d40**)ecx_this->m4C.mEnd;
    for (; it != end; ++it) {
        if ((*it)->GetID() == *pId)
            return ObjCast_s00ff3d40(*it, 0x707459f0);
    }
    return 0;
}

// @ 0x00ff3df0
extern "C" void __fastcall FUN_00ff3df0(cSpaceInventory* ecx_this) throw(...)
{
    void** end = (void**)ecx_this->m60.mEnd;
    for (void** p = (void**)ecx_this->m60.mBegin; p != end; ++p) {
        InvItem* o = (InvItem*)*p;
        ToolInst* t = o ? (ToolInst*)((void*(__thiscall*)(void*, u32))((void**)o->mpVtblC)[0xc / 4])(&o->mpVtblC, 0x707459f0) : 0;
        if (t != 0) {
            ((void(__thiscall*)(void*))(*(void***)t)[0x04 / 4])(t);
        }
        if (((ToolInst_s0104_c110*)t)->GetCount() > 0) {
            if (t->HasFlag() != 0) {
                t->m7C = ((ToolInst_s0104_c110*)t)->GetCount();
            }
            ((void(__thiscall*)(void*, void*, int, int))(*(void***)ecx_this)[0x80 / 4])(ecx_this, t, 0, 1);
        }
        if (t != 0) {
            ((void(__thiscall*)(void*))(*(void***)t)[0x08 / 4])(t);
        }
    }
}

// drops the held tool instance, clearing the slot before its Release (+0x08) runs
inline void ReleaseTool(ToolObj*& tool)
{
    if (tool != 0) {
        ToolObj* const old = tool;
        tool = 0;
        ((void(__thiscall*)(void*))(*(void***)old)[0x08 / 4])(old);
    }
}

// @ 0x00ff3e80
void __fastcall FUN_00ff3e80(cSpaceInventory* ecx_this)
{
    ToolObj* p = ecx_this->m90;
    if (p != 0) {
        p->mb28 = 0;
        ToolObj* q = ecx_this->m90;
        if (q != 0) {
            ecx_this->m90 = 0;
            ((void(__thiscall*)(void*))(*(void***)q)[0x08 / 4])(q);
        }
    }
    if (ecx_this->m8c != 0) {
        MsgServer* ms = (MsgServer*)SP::MessageServer();
        ((void(__thiscall*)(void*, u32, void*, int))(*(void***)ms)[0x14 / 4])(ms, 0x61dae65, ecx_this->m8c, 0);
        ToolObj* const q = ecx_this->m8c;
        ReleaseTool(ecx_this->m8c);
        ((ToolMgr*)SP::ToolManager())->Remove(q);
        q->mb28 = 0;
    }
}

// @ 0x00ff3f00
cInvItem* cSPPlayerInventory::GetActiveTool()
{
    return mActiveTool.mp;
}

// @ 0x00ff3f20
bool __fastcall FUN_00ff3f20(cSpaceInventory* ecx_this, void* edx, SP::cIObjectDatabaseOStream* host)
{
    InvWriteUint32_ff3f20(host->GetRecord()->GetStream(), 0x9073163b);

    char ok = ecx_this->Write(host);
    SP::cVarListSerializer ser(ecx_this, (SP::cDataSerializerGeneric*)g_props_99700, 0x1a80d26);
    if (ok != 0) {
        if (ser.Serialize(*host) != 0) {
            return true;
        }
    }
    return false;
}

// @ 0x00ff3fb0
u32 __fastcall FUN_00ff3fb0(cSpaceInventory* ecx_this, void* edx, void* host)
{
    char c = ((char(__thiscall*)(void*))(*(void***)host)[0x20 / 4])(host);
    if (c != 0) {
        return (u32)ecx_this->m88;
    }
    return ((u32(__thiscall*)(void*, u32))(*(void***)((char*)host + 0xc))[0xc / 4])((char*)host + 0xc, 0x707459f0);
}

// @ 0x00ff3ff0
void __fastcall FUN_00ff3ff0(cSpaceInventory* ecx_this)
{
    *(void**)ecx_this = (void*)g_1494d68;
    ecx_this->mpVtbl1 = (void*)g_1494d54;
    _ReadWriteBarrier();
    ToolObj* p;
    p = ecx_this->m90;
    if (p != 0) {
        ((void(__thiscall*)(void*))(*(void***)p)[0x08 / 4])(p);
    }
    p = ecx_this->m8c;
    if (p != 0) {
        ((void(__thiscall*)(void*))(*(void***)p)[0x08 / 4])(p);
    }
    p = ecx_this->m88;
    if (p != 0) {
        ((void(__thiscall*)(void*))(*(void***)p)[0x08 / 4])(p);
    }
    void* buf = ecx_this->m74;
    if (buf != 0) {
        if (*(int*)((char*)buf - 4) != 0) {
            operator delete[](buf);
        }
    }
    ((cVectorBase*)&ecx_this->m60)->DtorSharedLibVec();
    ((cVectorBase*)&ecx_this->m4C)->DtorSharedLibVec();
    ecx_this->cSpaceInventory::~cSpaceInventory();
}

// @ 0x00ff4090
int __fastcall WriteAsText(GameData* ecx_this, void* edx, void* host)
{
    int a = ecx_this->GetFieldValues(host);

    SP::cVarListSerializer s1(ecx_this, (SP::cDataSerializerGeneric*)kSpaceInventorySerializerList, 0x1a80d26);
    int b = ((::VarListSerializer*)&s1)->GetFields((*(FieldVec*)(host)));
    int ab = a + b;

    SP::cVarListSerializer s2(ecx_this, (SP::cDataSerializerGeneric*)g_props_99700, 0x1a80d26);
    int c = ((::VarListSerializer*)&s2)->GetFields((*(FieldVec*)(host)));

    return c + ab;
}
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory *);
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
namespace SP { class cSPUIEventLog; }
namespace SP { SP::cSPUIEventLog * EventLog(); }

struct il2c_vc0_s00ff4120 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc4_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc5_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00ff4120 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00ff4120
u8 cSPPlayerInventory::RemoveItem(void* item)
{
    if ((int)item != 0) {
        ((il2c_vc0_s00ff4120*)item)->s1();
    }
    if ((unsigned char)((int)((cSpaceInventory*)(int)this)->cSpaceInventory::RemoveItem((cSpaceInventoryItem *)item)) != (unsigned char)0) {
        if (*(int*)((char*)this + 136) == (int)item) {
            int t1015 = *(volatile int*)((char*)this + 136);
            if (t1015 != 0) {
                *(int*)((char*)this + 136) = 0;
                ((il2c_vc1_s00ff4120*)t1015)->s2();
            }
        }
        if (*(int*)((char*)this + 140) == (int)item) {
            FUN_00ff3e80((cSpaceInventory *)this);
        }
        if (*(int*)((char*)this + 144) == (int)item) {
            int t1025 = *(volatile int*)((char*)this + 144);
            if (t1025 != 0) {
                *(int*)((char*)this + 144) = 0;
                ((il2c_vc2_s00ff4120*)t1025)->s2();
            }
        }
        ((il2c_vc3_s00ff4120*)FUN_0067dcc0())->s5(99062701, (int)item, 0);
        ((il2c_vc4_s00ff4120*)FUN_0067dcc0())->s6(92223305, 0, 0, 0);
        if ((int)item != 0) {
            ((il2c_vc5_s00ff4120*)item)->s2();
        }
        return (u8)(true);
    }
    if ((int)item != 0) {
        ((il2c_vc6_s00ff4120*)item)->s2();
    }
    return (u8)(false);
}

struct il2c_vc0_s00ff4200 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28(int, int);
};
struct il2c_vc3_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc4_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc8_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc9_s00ff4200 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ff3e80_s00ff4200 { void FUN_00ff3e80(); };
// @ 0x00ff4200
u8 cSPPlayerInventory::func7Ch(u32 idx, u32 a, u32 b)
{
    int t13;
    int t1004 = (int)this;
    int t1007 = *(int*)((char*)*(int*)((char*)t1004 + 52) + (int)idx*4);
    if (t1007 != 0) {
        ((il2c_vc0_s00ff4200*)t1007)->s1();
    }
    if ((unsigned char)((int)((cSpaceInventory*)t1004)->TakeFromInventory((unsigned int)idx, (AutoRefCount<cSpaceInventoryItem> *)a, (int)b)) != (unsigned char)0) {
        int t1030 = (int)((il2c_vc2_s00ff4200*)t1004)->s28((int)((int)(*(int*)((char*)t1007 + 20))), (int)(((int)((il2c_vc1_s00ff4200*)t1007)->s6())));
        if ((unsigned char)t1030 != (unsigned char)0) {
            t13 = 104181374;
            ((il2c_vc3_s00ff4200*)(((int)FUN_0067dcc0())))->s5(t13, t1007, 0);
        } else {
            if (*(int*)((char*)t1004 + 136) == t1007) {
                int t1036 = *(volatile int*)((char*)t1004 + 136);
                if (t1036 != 0) {
                    *(int*)((char*)t1004 + 136) = 0;
                    ((il2c_vc4_s00ff4200*)t1036)->s2();
                }
            }
            if (*(int*)((char*)t1004 + 140) == t1007) {
                FUN_00ff3e80((cSpaceInventory *)(((C_00ff3e80_s00ff4200*)t1004)));
            }
            if (*(int*)((char*)t1004 + 144) == t1007) {
                int t1046 = *(volatile int*)((char*)t1004 + 144);
                if (t1046 != 0) {
                    *(int*)((char*)t1004 + 144) = 0;
                    ((il2c_vc5_s00ff4200*)t1046)->s2();
                }
            }
            t13 = 99062701;
            ((il2c_vc6_s00ff4200*)(((int)FUN_0067dcc0())))->s5(t13, t1007, 0);
        }
        ((il2c_vc7_s00ff4200*)(((int)FUN_0067dcc0())))->s6(92223305, 0, 0, 0);
        ((il2c_vc8_s00ff4200*)t1007)->s2();
        return (u8)(true);
    }
    if (t1007 != 0) {
        ((il2c_vc9_s00ff4200*)t1007)->s2();
    }
    return (u8)(false);
}

static inline const EA::ResourceMan::Key* GetKeys(const EA::Variant& v)
{
    return (const EA::ResourceMan::Key*)((v.mFlags & 0x30) ? v.mPointer.mpData : (v.mTypeId ? (void*)&v : 0));
}
static inline int GetKeyCount(const EA::Variant& v)
{
    return (v.mFlags & 0x30) ? (int)v.mPointer.mElementCount : (v.mTypeId ? 1 : 0);
}
// @ 0x00ff4310
void cSPPlayerInventory::FUN_00ff4310()
{
    EA::AutoRefCount<SP::cPropertyList> pPropList;
    SP::PropertyManager()->GetPropertyList(0x59252ee9, 0x30608f0b, pPropList.AsPPTypeParam());
    EA::AutoRefCount<cToolMgr> pToolManager((cToolMgr*)SP::ToolManager());
    if (pPropList && pPropList->HasProperty(0x6553d45)) {
        EA::AutoRefCount<cInvItem> pTool;
        const EA::Variant& prop = pPropList->GetProperty(0x6553d45);
        const EA::ResourceMan::Key* pKeys = GetKeys(prop);
        int nCount = GetKeyCount(prop);
        for (int i = 0; i < nCount; ++i) {
            EA::ResourceMan::Key entry(pKeys[i].mInstance, 0, 0);
            pToolManager->CreateToolFromToolID(&entry, (void**)pTool.AsPPTypeParam());
            if (pTool) w80(pTool, 0, 1);
        }
    }
}

// @ 0x00ff4470
void cSPPlayerInventory::FUN_00ff4470(cInvItem* item)
{
    int i = w64(item->m14, item->v18());
    if (i < 0) return;
    cInvItem* tool = mInventoryItems.mBegin[i];
    cInvItem* target;
    if (tool->v20() != 0) target = mTool88.mp;
    else target = (cInvItem*)tool->m0c.s0c(0x707459f0);
    if (target == 0) return;
    u8 one = 1;
    if (target->FUN_0104feb0() == 0 && target->FUN_0104ccd0() == 0) {
        SetActiveTool();
        ((LayoutStreamRefOps*)&mActiveTool)->assign((CSpuiLayout*)target);
        if (tool->v20() != 0) {
            ((LayoutStreamRefOps*)&mTool90)->assign((CSpuiLayout*)tool);
            tool->m28 = one;
        }
    }
    target->m28 = one;
    ((cMsgServer*)SP::MessageServer())->m14(0x61dae5c, (u32)target, 0);
    ((CStrategyMap*)SP::ToolManager())->ActivateTool((CToolObject*)target);
}

// @ 0x00ff4540
void cSPPlayerInventory::FUN_00ff4540(cInvItem* item)
{
    int i = w64(item->m14, item->v18());
    if (i < 0) return;
    cInvItem* tool = mInventoryItems.mBegin[i];
    cInvItem* target;
    if (tool->v20() != 0) target = mTool88.mp;
    else target = (cInvItem*)tool->m0c.s0c(0x707459f0);
    if (target == 0) return;
    if (target == mActiveTool.mp) {
        SetActiveTool();
        return;
    }
    ((cMsgServer*)SP::MessageServer())->m14(0x61dae65, (u32)target, 0);
    ((cToolMgr*)SP::ToolManager())->DeactivateTool(target);
    target->m28 = 0;
}

struct il2c_vc0_s00ff45e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int, int, int);
};
struct il2c_vc1_s00ff45e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc2_s00ff45e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_016e0d08[];
// @ 0x00ff45e0
void cSPPlayerInventory::FUN_00ff45e0(cFillEntry* entry)
{
    int y4;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int v_l4 = 0;
    ((cSPToolManager*)((int)SP::ToolManager()))->CreateToolFromToolID((Key const *)entry, (cSPSpaceToolData_s0104_e060 **)((unsigned int)&v_l4));
    if (v_l4 != 0) {
        int x4;
        ((il2c_vc0_s00ff45e0*)this)->s32(v_l4, 0, 1);
        int t1021 = *(int*)((char*)v_l4 + 48);
        if (t1021 == 0 || (t1024 = (int)((int)&x4), t1025 = (int)((il2c_vc1_s00ff45e0*)t1021)->s9(108150361, t1024), !((unsigned char)t1025 != (unsigned char)0 && (t1028 = (int)y4, ((unsigned short)*(unsigned short*)((char*)t1028 + 18) == (unsigned short)1 && (t1029 = (int)((EA::Variant*)t1028)->GetBool(), (unsigned char)*(unsigned char*)t1029 == (unsigned char)0)))))) {
            *(int*)((char*)(((int)((int)(*(int*)g_016e0d08)))) + 20) = (int)v_l4;
            ((SP::cSPUIEventLog*)((int)SP::EventLog()))->PostFeedbackEvent(367109668, 320511828, (float const *)0, false, 1, (void *)0);
        }
        int t1045 = (int)((SP::cSPSimulatorSpaceGame*)((int)SpaceGameGet()))->f5180(15);
        ((SP::cTelemetryItem*)t1045)->SetDataSize(9);
        *(int*)((char*)(((int)(*(int*)((char*)t1045 + 12)))) + 28) = (int)(((int)(*(int*)entry)));
        *(int*)((char*)(((int)(*(int*)((char*)t1045 + 12)))) + 32) = 0;
        if ((int)v_l4 != 0) {
            ((il2c_vc2_s00ff45e0*)v_l4)->s2();
        }
    }
}

// @ 0x00ff46e0
void cSPPlayerInventory::FUN_00ff46e0()
{
    EA::AutoRefCount<SP::cPropertyList> pPropList;
    SP::PropertyManager()->GetPropertyList(0x59252ee9, 0x30608f0b, pPropList.AsPPTypeParam());
    EA::AutoRefCount<cToolMgr> pToolManager((cToolMgr*)SP::ToolManager());
    if (pPropList && pPropList->HasProperty(0xf0609ec3)) {
        EA::AutoRefCount<cInvItem> pTool;
        const EA::Variant& prop = pPropList->GetProperty(0xf0609ec3);
        int nCount = GetKeyCount(prop);
        ((V_00d01790*)&mInventoryItems)->f(nCount);
        const EA::ResourceMan::Key* pKeys = GetKeys(prop);
        for (int i = 0; i < nCount; ++i) {
            EA::ResourceMan::Key entry(pKeys[i].mInstance, 0, 0);
            pToolManager->CreateToolFromToolID(&entry, (void**)pTool.AsPPTypeParam());
            if (pTool) w80(pTool, 0, 1);
        }
    }
}

// stand-ins used by the byte-exact lifted FUN_00ff4840 (moved here from _at_00ff4840.cpp)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1 {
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
    virtual void s32(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

// @ 0x00ff4840
extern "C" bool __fastcall FUN_00ff4840(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    bool t1020;
    int t1023;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    bool t1042;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 76));
    t1007 = (int)(*(int*)((char*)(t1005) + 80));
    if (t1006 != t1007) {
        t1008 = (int)((int)(a4));
        do {
            t1009 = (int)(*(int*)((char*)(t1006)));
            t1014 = (int)((il2c_vc0*)(t1009))->s6();
            t1015 = (int)(*(int*)((char*)(t1014)));
            if (t1015 == (int)*(int*)((char*)(t1008)) && (t1016 = (int)(*(int*)((char*)(t1014) + 4)), (t1016 == (int)*(int*)((char*)(t1008) + 4) && (t1014 = (int)(*(int*)((char*)(t1014) + 8)), t1014 == (int)*(int*)((char*)(t1008) + 8))))) {
                t1023 = (int)(*(int*)((char*)(t1006)));
                t1025 = (int)(t1005);
                ((il2c_vc1*)(t1025))->s32((int)(t1023), (int)((int)0), (int)((int)1));
                t1030 = (int)(t1006 + (int)4);
                t1029 = (int)(*(int*)((char*)(t1005) + 80));
                if ((unsigned int)(t1030) < (unsigned int)(t1029)) {
                    t1030 = (int)FUN_0062ffd0((unsigned int)(t1030), (unsigned int)(t1029), (unsigned int)(t1006));
                }
                *(int*)((char*)(t1005) + 80) += (int)(-4);
                t1033 = (int)(*(int*)((char*)(t1005) + 80));
                t1034 = (int)(*(int*)((char*)(t1033)));
                if (t1034 != (int)0) {
                    t1030 = (int)((il2c_vc2*)(t1034))->s2();
                }
                t1042 = true;
                return (bool)(t1042);
            }
            t1006 = (int)(t1006 + (int)4);
        } while (t1006 != t1007);
    }
    t1020 = false;
    return (bool)(t1020);
}

// 0x00ff4840: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ff4840/s00ff4840.cpp
u8 cSPPlayerInventory::FUN_00ff4840(void* key)
{
    cInvItem** it = mToolSet.mBegin;
    cInvItem** end = mToolSet.mEnd;
    if (it == end) return 0;
    do {
        u32* k = it[0]->v18();
        if (k[0] == ((u32*)key)[0] && k[1] == ((u32*)key)[1] && k[2] == ((u32*)key)[2]) {
            ((cSpaceInvBase*)this)->w80(it[0], 0, 1);
            cInvItem** e = mToolSet.mEnd;
            cInvItem** src = it + 1;
            if (src < e) FUN_0062ffd0(src, e, it);
            mToolSet.mEnd = (cInvItem**)((u8*)mToolSet.mEnd - 4);
            cInvItem* last = *(cInvItem**)mToolSet.mEnd;
            if (last != 0) last->v08();
            return 1;
        }
        it = it + 1;
    } while (it != end);
    return 0;
}

// @ 0x00ff48d0
u8 cSPPlayerInventory::AddToInventory(void* item_, u32 a, bool flag)
{
    cInvItem* item = (cInvItem*)item_;
    cInvItem* tool;
    if (item != 0)
        tool = (cInvItem*)item->m0c.s0c(0x707459f0);
    else
        tool = 0;
    cInvItem* found = 0;
    if (tool != 0) {
        u32 buf[3];
        u32* k = tool->FUN_0104be80(buf);
        if (k[0] != gToolKey[0] || k[1] != gToolKey[1] || k[2] != gToolKey[2]) {
            found = (cInvItem*)((void* (__thiscall*)(void*, u32*))&::GetToolFromToolID)(this, tool->FUN_0104be80(buf));
            if (found == 0) return 0;
        }
    }
    int idx = w64(item->m14, item->v18());
    u8 r = cSpaceInvBase::AddToInventoryBase(item, a, flag);
    if (r != 0) {
    if (tool != 0) {
        if (flag) {
            if (((cGameModeState_s0104_bd80*)tool)->Get17c() == 0xa8cfdbda) ((cSpaceInvBase*)this)->w94(5);
            if (tool->FUN_0104feb0() != 0) FUN_00ff4470(tool);
        }
        if (SP::GetUFOSimulator() != 0) {
            if (((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory() != 0) {
                cPlayerInventory* inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory());
                void* src = inv->m508.a08();
                ((::P_00c70110*)((u8*)tool + 0x114))->assign((O_00c70110*)src);
            }
        }
        if (flag && found != 0) {
            if (mActiveTool.mp == found) FUN_00ff4470(tool);
            item->m24 = found->m24;
            ((::TripleVector_004e19a0*)&mFillStack)->push_back((*(Triple_004e19a0 const*)&(*(cFillEntry*)found->v18())));
            ((cSpaceInvBase*)this)->w78(found);
        }
    }
    if (flag) {
        m94 = 1;
        if (idx < 0) {
            ((cMsgServer*)SP::MessageServer())->m14(0x5e793a6, (u32)item, 0);
            u32* id = item->v18();
            if (gCargoKey[0] == id[0] && gCargoKey[1] == id[1] && gCargoKey[2] == id[2]) {
                void* t = ((cSpaceInvBase*)this)->w68((u32)gCargoKey);
                ((LayoutStreamRefOps*)&mTool88)->assign((CSpuiLayout*)((cInvItem*)EA_COM_interface_cast(t)));
            }
        } else {
            ((cMsgServer*)SP::MessageServer())->m14(0x635ae73, (u32)mInventoryItems.mBegin[idx], 0);
        }
    }
    ((cMsgServer*)SP::MessageServer())->m18(0x57f3749, 0, 0, 0);
    return 1;
    }
    return 0;
}

// @ 0x00ff4b10
void cSPPlayerInventory::FUN_00ff4b10(cInvItem* item)
{    cInvItem** p = mToolSet.mBegin;
    cInvItem** e = mToolSet.mEnd;
    if (p != e) {
        do {
            if (*p == item) return;
            p = p + 1;
        } while (p != e);
    }
    cInvItem* local = item;
    cItemVec& v = mToolSet;
    if (item != 0) item->v04();
    if (v.mEnd < v.mCap) {
        cInvItem** slot = v.mEnd;
        v.mEnd = slot + 1;
        if (slot != 0) {
            *slot = item;
            if (item != 0) item->v04();
        }
    } else {
        v.FUN_00f14270(v.mEnd, &local);
        item = local;
    }
    if (item != 0) item->v08();}

// A counted reference to an inventory item.
struct tInvItemRef {
    cInvItem* mpObject;
    tInvItemRef() : mpObject(0) {}
    tInvItemRef(cInvItem* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    tInvItemRef(const tInvItemRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~tInvItemRef() { if (mpObject) mpObject->Release(); }
    __forceinline void** AsOutParam()
    {
        if (mpObject) {
            cInvItem* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return (void**)&mpObject;
    }
};
struct tPropertyListRef {
    PropertyValue* mpObject;
    tPropertyListRef() : mpObject(0) {}
    ~tPropertyListRef() { if (mpObject) mpObject->p04(); }
    __forceinline void** AsOutParam()
    {
        if (mpObject) {
            PropertyValue* const pOld = mpObject;
            mpObject = 0;
            pOld->p04();
        }
        return (void**)&mpObject;
    }
};
struct tToolManagerRef {
    cToolMgr* mpObject;
    tToolManagerRef(cToolMgr* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~tToolManagerRef() { if (mpObject) mpObject->Release(); }
};
static __forceinline void PushItem(cItemVec& items, const tInvItemRef& item)
{
    if (items.mEnd < items.mCap)
        ::new ((void*)items.mEnd++) tInvItemRef(item);
    else
        items.FUN_00f14270(items.mEnd, (cInvItem**)&item);
}
static __forceinline int GetEntryCount(const cSSO& value) { return (value.mFlags & 0x30) != 0 ? value.mSize : value.mSSOCount != 0; }
static __forceinline const cFillEntry* GetEntries(const cSSO& value)
{
    return (const cFillEntry*)((value.mFlags & 0x30) != 0 ? value.mpHeapBegin : (value.mSSOCount != 0 ? &value : 0));
}
// @ 0x00ff4b90
void cSPPlayerInventory::UseToolSet(u32 set)
{
    tPropertyListRef list;
    cPropMgr* const pPropertyManager = (cPropMgr*)SP::PropertyManager();
    pPropertyManager->q2c(0x59252ee9, 0x30608f0b, list.AsOutParam());
    if (list.mpObject != 0 && list.mpObject->p1c(set)) {
        cItemVec& items = mInventoryItems;
        items.FUN_005c2170(items.mBegin, items.mEnd);
        w94(10);
        tToolManagerRef manager((cToolMgr*)SP::ToolManager());
        tInvItemRef tool;
        const cSSO& tools = *(const cSSO*)list.mpObject->p28_(set);
        const int nCount = GetEntryCount(tools);
        ((V_00d01790*)&items)->f(nCount);
        const cFillEntry* const pTools = GetEntries(tools);
        for (int i = 0; i < nCount; ++i) {
            cFillEntry key;
            key.m0 = pTools[i].m0;
            key.m4 = 0;
            key.m8 = 0;
            manager.mpObject->CreateToolFromToolID(&key, tool.AsOutParam());
            if (tool.mpObject != 0)
                PushItem(items, tInvItemRef(tool.mpObject));
        }
    }
}

// @ 0x00ff4d50
void __thiscall cSpaceInventory_s00c8_7be0::LoadToolData()
{
    cSPPlayerInventory* self = (cSPPlayerInventory*)this;
    tPropertyListRef list;
    cPropMgr* const pPropertyManager = (cPropMgr*)SP::PropertyManager();
    pPropertyManager->q2c(0x59252ee9, 0x30608f0b, list.AsOutParam());
    tToolManagerRef manager((cToolMgr*)SP::ToolManager());

    if (list.mpObject != 0 && list.mpObject->p1c(0xf0609ec3)) {
        tInvItemRef tool;
        {
            const cSSO& tools = *(const cSSO*)list.mpObject->p28_(0x63aa10b);
            const int nCount = GetEntryCount(tools);
            const cFillEntry* const pTools = GetEntries(tools);
            for (int i = 0; i < nCount; ++i) {
                cFillEntry entry;
                entry.m0 = pTools[i].m0;
                entry.m4 = 0;
                entry.m8 = 0;
                manager.mpObject->CreateToolFromToolID(&entry, tool.AsOutParam());
                if (tool.mpObject != 0) {
                    PushItem(self->mInventoryItems, tInvItemRef(tool.mpObject));
                    tool.mpObject->m28 = 1;
                }
            }
        }
        {
            const cSSO& tools = *(const cSSO*)list.mpObject->p28_(0x2c08e1e);
            const int nCount = GetEntryCount(tools);
            ((V_00d01790*)&self->mToolSet)->f(nCount);
            const cFillEntry* const pTools = GetEntries(tools);
            for (int i = 0; i < nCount; ++i) {
                cFillEntry entry;
                entry.m0 = pTools[i].m0;
                entry.m4 = 0;
                entry.m8 = 0;
                manager.mpObject->CreateToolFromToolID(&entry, tool.AsOutParam());
                if (tool.mpObject != 0) {
                    PushItem(self->mToolSet, tInvItemRef(tool.mpObject));
                }
            }
        }
        {
            const cSSO& tools = *(const cSSO*)list.mpObject->p28_(0x4ed333f);
            const int nCount = GetEntryCount(tools);
            ((V_00d01790*)&self->mTransitionRewards)->f(nCount);
            const cFillEntry* const pTools = GetEntries(tools);
            for (int i = 0; i < nCount; ++i) {
                cFillEntry entry;
                entry.m0 = pTools[i].m0;
                entry.m4 = 0;
                entry.m8 = 0;
                manager.mpObject->CreateToolFromToolID(&entry, tool.AsOutParam());
                if (tool.mpObject != 0) {
                    PushItem(self->mTransitionRewards, tInvItemRef(tool.mpObject));
                }
            }
        }
    }
}

// @ 0x00ff50f0
bool __thiscall cSpaceInventory_s00c8_7be0::Read(SP::cIObjectDatabaseIStream* s)
{
    int id;
    ToolVector* tools = &mUnlockableTools;
    cRefCounted* first = tools->mpBegin;
    cRefCounted* last = tools->mpEnd;
    tools->erase(first, last);

    EA::ResourceMan::Record* stream = s->GetRecord();
    EA::IO::IStream* value = stream->GetStream();
    EA::IO::ReadInt32(value, &id, 1, 0);

    char ok = ((cSpaceInventory*)this)->Read(s);
    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)g_props_99700, 0x1a80d26);
    if (ok && ser.Serialize(*s))
        return true;
    return false;
}

// @ 0x00ff5190
cSpaceInventory_s00c8_7be0* __thiscall cSpaceInventory_s00c8_7be0::ctor()
{
    ((cSpaceInventory*)this)->cSpaceInventory::cSpaceInventory();
    void* zero = 0;
    mpVtbl0 = &g_vtbl_cPlayerInventory;
    mpVtbl1 = &g_vtbl_cPlayerInventoryI;
    mUnlockableTools.mpBegin = (cRefCounted*)zero;
    mUnlockableTools.mpEnd = (cRefCounted*)zero;
    mUnlockableTools.mpCapacity = (cRefCounted*)zero;
    mTransitionRewardTools.mpBegin = (cRefCounted*)zero;
    mTransitionRewardTools.mpEnd = (cRefCounted*)zero;
    mTransitionRewardTools.mpCapacity = (cRefCounted*)zero;
    mDecorationTools.mpBegin = (cRefCounted*)zero;
    mDecorationTools.mpEnd = (cRefCounted*)zero;
    mDecorationTools.mpCapacity = (cRefCounted*)zero;
    mProjectileTools.mpBegin = (cRefCounted*)zero;
    mProjectileTools.mpEnd = (cRefCounted*)zero;
    mProjectileTools.mpCapacity = (cRefCounted*)zero;
    char& flag = mb94;
    flag = 0;
    LoadToolData();
    return this;
}

// 0x00b1fbf0: retail folds every AlwaysValid<T> instance into one `mov al, 1; ret` body (SP::AlwaysTrue).
template<typename T> bool AlwaysValid() { return SP::AlwaysTrue(); }

// @ 0x01399700
void PropTableInit_99700()
{
    PropDesc d;
    d.name = "mUnlockableTools"; d.hash = 0x3851188u;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&FUN_00c87f80;
    d.writeFunction = (void*)&WriteEntryList; d.readTextFunction = (void*)&NoOp;
    d.writeTextFunction = (void*)&ClearBuffer; d.validateFunction = (void*)&WriteItemList;
    d.toXmlFunction = (void*)&FUN_00c6c390;
    d.offset = 0x4cu;
    g_props_99700[0] = d;

    d.name = "mUpgradedToolIds"; d.hash = 0x6786ec4u;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&Simulator::Read_00c95780;
    d.writeFunction = (void*)&FUN_00c6adc0; d.readTextFunction = (void*)&NoOp;
    d.writeTextFunction = (void*)&ClearBuffer; d.validateFunction = (void*)(bool (*)())&AlwaysValid<void*>;
    d.toXmlFunction = (void*)&FUN_00c6c4e0;
    d.offset = 0x74u;
    g_props_99700[1] = d;

    d.name = "mpDropCargoTool"; d.hash = 0x61c7e21u;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&Simulator::ReadToolPtr;
    d.writeFunction = (void*)&Simulator::WriteObjectId_lookup; d.readTextFunction = (void*)&NoOp;
    d.writeTextFunction = (void*)&ClearBuffer; d.validateFunction = (void*)&WriteSingleItem;
    d.toXmlFunction = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x88u;
    g_props_99700[2] = d;

    d.name = "mpActiveTool"; d.hash = 0x61c7e4au;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&Simulator::ReadToolPtr;
    d.writeFunction = (void*)&Simulator::WriteObjectId_lookup; d.readTextFunction = (void*)&NoOp;
    d.writeTextFunction = (void*)&ClearBuffer; d.validateFunction = (void*)&WriteSingleItem;
    d.toXmlFunction = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x8cu;
    g_props_99700[3] = d;

    d.name = "mpActiveCargoItem"; d.hash = 0x61c7e5du;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&FUN_00c87630;
    d.writeFunction = (void*)&Simulator::WriteObjectId_lookup; d.readTextFunction = (void*)&NoOp;
    d.writeTextFunction = (void*)&ClearBuffer; d.validateFunction = (void*)&WriteSingleItem;
    d.toXmlFunction = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x90u;
    g_props_99700[4] = d;

    d.name = "mMaxItemCountPerItem"; d.hash = 0x649014bu;
    d.f18 = 0; d.f1c = 0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&Simulator::ReadInt32;
    d.writeFunction = (void*)&WriteUint32Value; d.readTextFunction = (void*)&ParseLong;
    d.writeTextFunction = (void*)&FormatUInt32; d.validateFunction = (void*)(bool (*)())&AlwaysValid<uint32_t>;
    d.toXmlFunction = (void*)&Simulator::ToXmlInt32;
    d.offset = 0x48u;
    g_props_99700[5] = d;

    d.name = "mbHasAddedItem"; d.hash = 0x68398c2u;
    d.f18 = 0; d.f1c = &FUN_00ff3cf0;
    d.getOffset = (void*)&Info_AddOffset; d.readFunction = (void*)&FUN_00ac8750;
    d.writeFunction = (void*)&FUN_00ac8780; d.readTextFunction = (void*)&ParseULong;
    d.writeTextFunction = (void*)&FormatBool8; d.validateFunction = (void*)(bool (*)())&AlwaysValid<bool>;
    d.toXmlFunction = (void*)&Simulator::ToXmlBool;
    d.offset = 0x94u;
    g_props_99700[6] = d;

    g_didInit = 1;
}

// globals this file uses, with the values the game starts with
unsigned char g_didInit;    // 0x016daddc
PropDesc g_props_99700[7];  // 0x015b5ed8
