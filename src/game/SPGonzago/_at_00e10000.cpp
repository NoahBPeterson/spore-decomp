// src/game/SPGonzago/_at_00e10000.cpp -- migrated from slice(s) s00e18ac0, s00e1eab0, s00e1df10, s00e1d020, s00e18d40, s00e17c10 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1480338[];
extern "C" char g_1480344[];
extern "C" char g_1480388[];
extern "C" char g_1480390[];
extern "C" char g_14803ac[];

#include "game/types.h"
#include <intrin.h>
#include "SP/cSPMission.h"
#include "SP/cIGonzagoSubsystem.h"
#include "SP/cGameNounManager.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "cSPUILayout.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ResourceMan/Key.h"
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cGameTimeManager.h"
#include "cSPUIPropertyLayout.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorPropertyListTypes.h"
#include "Spui/SPUIHelpers.h"
#define STANDIN_PALETTE_005C6340
#include "SPGonzago/StandInCallees.h"
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
struct Tribe;
struct ListIter;
ListIter * __stdcall ListErase(ListIter *, ListIter, ListIter);
int GetPropertyInt(unsigned int, unsigned int, unsigned int, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace SP { void * TribeModeStrategy(); }
using SP::cGameTimeManager;
struct Node00e19160;
struct cSPPalette_s005c_5de0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetCategoryUI(int);  // 0x005c5de0
};
struct Tree00e19160 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Erase(Node00e19160*);  // 0x00e19160
};
struct cSPUIFeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00663350(int);  // 0x00663350
    void* Ctor();  // 0x00663040
    void ReloadCallback(void*, int, int, void*);  // 0x00663860
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP {
struct cSPPalette_s005c_53c0 {  // defined in SPEditors/_at_005c0000.cpp
    cSPPalette_s005c_53c0();  // 0x005c5e30
    void ShutdownChildren();  // 0x005c5c20
}; }
void operator delete[](void*);  // 0x00f47380
struct cGonzagoSubsystem {  // defined in SPGonzago/SPGonzagoSubsystem.cpp
    void PostGameModeTransition(int, int);  // 0x00b5b900
    void PreGameModeTransition(int, int);  // 0x00b5b930
    ~cGonzagoSubsystem();  // 0x00b5b9a0
};
struct S_004df400 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x004df400
};
struct S_00662a10 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00662a10
};
struct S_00664600 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00664600
};
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
struct C_00e1f280 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void clear();  // 0x00e1f280
};
struct MgrVec {  // defined in SPGonzago/_at_00e30000.cpp
    void update(int);  // 0x00e30990
};
struct cList {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void FUN_00eada10(const int*);  // 0x00eada10
};
struct Vec3;
struct cEmpire {  // defined in SPGonzago/SPEmpire.cpp; the constructor in SPGonzago/SPUIRares.cpp
    char mPad_000[0xd8];
    cEmpire();  // 0x01064a30
    void FUN_00c30fa0(const Vec3*);  // 0x00c30fa0
};
struct ResourceKey {
    unsigned int mInstance, mType, mGroup;
};
namespace ba5650 { void* FUN_00ba5650(int*, int); }  // 0x00ba5650
struct cUIMissionCardPanel_s00e1_d020 {  // defined in SPGonzago/SPUIMissions.cpp
    void Refresh();  // 0x00e1d020
};
struct cMissionPanelDerived {  // defined in SPGonzago/SPUIMissions.cpp
    cMissionPanelDerived* Construct();  // 0x00e1b2d0
};
class cToolWindow { public:  // defined in SPGonzago/SPUITools.cpp
    cToolWindow* FUN_0107ae70();  // 0x0107ae70
};
struct MgrCard {  // defined in SPGonzago/_at_00e30000.cpp
    void AddOrUpdate(int, void*, unsigned int, unsigned char, int);  // 0x00e30e20
    void Destroy();  // 0x00e30dc0
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
struct TM {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    bool F_cd44a0();  // 0x00cd44a0
};
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUITools.cpp
    void ShutdownCard();  // 0x00e18810
    void OnNotify(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00e186d0
    void SetSlotAndMission(unsigned int);
    void * FindMission(unsigned int);
    void ShutdownB();
};
struct cPaletteFilter {  // defined in SPEditors/_at_005c0000.cpp
    cPaletteFilter();  // 0x005c64e0
};
struct cUIMissionButton {  // defined in SPGonzago/SPUIMissions.cpp
    void SetTracked();  // 0x00e1bbc0
};
class cSPEditorVehicleAbilities {  // defined in SPEditors/SPEditorBlockAbilities.cpp
public:
    cSPEditorVehicleAbilities(ResourceKey, unsigned int, unsigned int, unsigned int, bool);  // 0x0059f030
};
class cSPPaletteItem_s005e_e480;
struct cSPPaletteInfo_s005e_e480;
struct cSPPaletteItemRollover_s005e_cf80 {  // defined in SPEditors/SPPaletteItemRollover.cpp
    cSPPaletteItemRollover_s005e_cf80(bool);  // 0x005ed360
    void AddBox(int);  // 0x005ed320
    void ResetRollover();  // 0x005ed6c0
};
}
struct SpaceInv {  // defined in SPEditors/_at_005e0000.cpp
    void SetItem(SP::cSPPaletteItem_s005e_e480*, SP::cSPPaletteInfo_s005e_e480*, SP::cSPEditorVehicleAbilities*, bool);  // 0x005ee480
};
struct cStripListener {  // defined in SPGonzago/SPUIShared.cpp
    bool Init();  // 0x00e2f370
};
struct tRecordList {  // defined in SPGonzago/SPUIShared.cpp
    bool FUN_00e2f3c0(unsigned int);  // 0x00e2f3c0
};
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
    void remove_off8(unsigned int);  // 0x00e30ae0
};
struct T5d20 {  // defined in SPGonzago/SPUISpace.cpp
    bool isStateSpecial();  // 0x01065e20
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10

// unnamed retail callees and globals (address in the comment)
extern "C" void   FUN_00e5c780(void *tree, void *out, void *key); // 0x00e5c780 eastl::rbtree find

// ---- items of slice s00e17c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
extern "C" void   FUN_00e5c780(void *tree, void *out, void *key); // 0x00e5c780 eastl::rbtree find
extern "C" void   FUN_00e30a60(void *o, u32 v);             // 0x00e30a60
extern "C" void   FUN_00e30ae0(void *o, u32 v);             // 0x00e30ae0
extern "C" void   FUN_00e30990(void *o, u32 arg);           // 0x00e30990
extern char vtbl_14800bc[], vtbl_14800a0[], vtbl_1480098[];   // 0x014800bc, 0x014800a0, 0x01480098
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
struct cPanelHead0c {               // +0x00
    void **m_vtbl00;                // +0x00
    void  *m_sub04;                 // +0x04
    void  *m_slotVtbl08;            // +0x08
};
struct cPanelMsg0c {                // +0x0c  (OnMessage's this)
    void  *m_slotVtbl0c;            // +0x0c
    u32    m_field10;               // +0x10
    void  *m_field14;               // +0x14
    cSPUILayout *m_layout;          // +0x18
    void  *m_card;                  // +0x1c

    char   OnMessage(u32 msg, void *arg); // 0x00e18600
};
struct cPanelMsg24 {                // +0x20
    void  *m_handlerObj;            // +0x20
};
struct cPanelHandler24 {            // +0x24  (HandleMessage's this)
    void  *m_handlerArg1;           // +0x24

    char   HandleMessage(u32 msg, void *arg); // 0x00e18380
};
struct cUIMissionCardPanel : cPanelHead0c, cPanelMsg0c, cPanelMsg24, cPanelHandler24 {
    union {                 // +0x28: message-handler view / card-vector view
        struct {
            void *m_handlerArg2; // +0x28
            u32   m_handlerN;    // +0x2c
            void *m_handlerArg4; // +0x30
        };
        struct {
            void **m_vec28;      // +0x28 vector begin
            void **m_vec2c;      // +0x2c vector end
            union {              // +0x30: vector capacity / layout object
                void **m_vec30;
                cSPUILayout *m_visObj;
            };
        };
    };
    void *m_treeBegin34;    // +0x34
    void *m_curMission;     // +0x38
    void *m_field3c;        // +0x3c
    void *m_treeBase40;     // +0x40
    u8    m_pad44[0x14];
    void *m_field58;        // +0x58
    void *m_field5c;        // +0x5c
    u8    m_pad60[0x14];
    void *m_tree74;         // +0x74

    void SetVisibleSlot(int v);          // 0x00e18860
    void ShutdownCard();                 // 0x00e18810
    void ClearTree();                    // 0x00e18a90
    void *FindMission(u32 id);           // 0x00e18b10
    bool  ShouldShow(u32 id);            // 0x00e18c70
    void  ForEach(u32 a, u32 b);         // 0x00e18ac0
    void  Refresh();                     // 0x00e17df0
    void  UpdateCardDetails(void *mission); // 0x00e17e40
    void  ShutdownA();                   // 0x00e18a30
    void  ShutdownB();                   // 0x00e18b50
    void  SetSlotAndMission(u32 slot); // 0x00e18cb0
    void InitHints(void *param);         // 0x00e188b0
    void  DestroyMembers();              // 0x00e18980
    void *Construct();                   // 0x00e18bb0
    bool  RemoveMissionCard(void *mission); // 0x00e17fb0
    void *AddMissionCard(u32 mission);   // 0x00e18150
    void *SetupMissionCard(void *mission, u32 a, u32 b, char c); // 0x00e18200
    void  RefreshFromMissionList();      // 0x00e184d0
    void  OnNotify(u32 a, u32 b, u32 c, u32 d); // 0x00e186d0
};
void cUIMissionCardPanel::ForEach(u32 a, u32 b)
{
    if (m_field58 != 0) {
        ((MgrVec*)m_field58)->update(b);
    }
    void *node = m_treeBase40;
    void *base = (u8 *)this + 0x3c;
    while (node != base) {
        void *obj = *(void **)((u8 *)node + 0x14);
        ((void (__thiscall *)(void *, u32))(*(void ***)obj)[0x18 / 4])(obj, b);
        node = RBTreeIncrement((RBNode*)node);
    }
}
// ---- items of slice s00e17c10 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void   FUN_00e30a60(void *o, u32 v);             // 0x00e30a60
extern "C" void   FUN_00e30ae0(void *o, u32 v);             // 0x00e30ae0
extern "C" void   FUN_00e30990(void *o, u32 arg);           // 0x00e30990

// ---- items of slice s00e18d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vtbl_1480160[], vtbl_1480110[], vtbl_148010c[], vtbl_1480104[],
            vtbl_14800f4[], vtbl_1480080[];
extern "C" void* g_14426a0[];
extern "C" char kAllocNameUI[];   // allocator name string
extern "C" char vtbl_cEditorResource[];
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // EA 0xf473a0

static inline void** Vt(void* p) { return *(void***)p; }
class cSPUILayout_s00e1_8d40 { public:
};
struct cWinMgr {                                        // cUIWindowManager
    void FUN_00e31030(int a, int b, int c, int d);      // 0x00e31030
};
struct cTribeStrategy { };         // 0x00cd44a0
struct cSporepediaObj { };         // 0x01065e20
namespace SP {
class cGonzagoSubsystem_s00e1_8d40 { public:
    cGonzagoSubsystem_s00e1_8d40();                                // 0x00b5b960
};
}
struct cMissionLog;   // fwd
struct cFeedbackTree {
    void* m00;          // +0x00  (panel 0x3c)
    void* mAnchor;      // +0x04  (panel 0x40) end node (self)
    void* mRoot;        // +0x08  (panel 0x44) root / begin
    int   mSize;        // +0x0c  (panel 0x48)
    char  mFlag;        // +0x10  (panel 0x4c)
    char  pad11[3];
    int   mSize2;       // +0x14  (panel 0x50)

    void* FUN_00e191a0(void* out, void* key, void* flag);            // 0x00e191a0
    struct iterator { void* mpNode; iterator(void* n) : mpNode(n) {} };
    iterator FUN_00e18d40(void* pos, int* value, char flag); // 0x00e18d40
    void* FUN_00e5c780(void* out, void* key);                        // 0x00e5c780
};
struct cPanel {
    char          pad00[0x2c];
    int           mMode;         // +0x2c
    cSPUILayout_s00e1_8d40*  mLayout;       // +0x30
    void*         mHolder;       // +0x34
    void*         mScrollRoot;   // +0x38
    cFeedbackTree mTree;         // +0x3c (0x18 bytes)
    char          pad54[4];      // +0x54
    void*         mBlurEffect;   // +0x58
    void*         mWinMgr;       // +0x5c
    void*         mMsgServer;    // +0x60
    void*         mHandlerPtr;   // +0x64
    void*         mHandlerId;    // +0x68
    int           mHandlerA;     // +0x6c
    int           mHandlerB;     // +0x70
    void*         mListNext;     // +0x74
    void*         mListPrev;     // +0x78

    cPanel();                                                       // 0x00e19680
    ~cPanel();                                                      // 0x00e193f0
    void FUN_00e18dd0(void* p, int a);                              // 0x00e18dd0
    void FUN_00e19010();                                            // 0x00e19010
    void ShowMissionUI(void* p);                                     // 0x00e190c0
    bool FUN_00e192a0(int, void* msg);                              // 0x00e192a0
    void FUN_00e19350(unsigned key, int arg);                       // 0x00e19350
    void FUN_00e19590(int id, void* obj);                           // 0x00e19590
    void FUN_00e19630();                                            // 0x00e19630
    void FUN_00e19780();                                            // 0x00e19780
    void FUN_00e19820();                                            // 0x00e19820
    void FUN_00e19830(int a, int b);                                // 0x00e19830
    bool FUN_00e19850(int mode);                                    // 0x00e19850
    void FUN_00e19c40(int a, int b);                                // 0x00e19c40
};
struct cMissionLog {
    char  pad00[0x18];
    void* mLayout;       // +0x18
    char  pad1c[0x34 - 0x1c];
    void* mListNext;     // +0x34 sentinel.next
    void* mListPrev;     // +0x38 sentinel.prev
    char  pad3c[0x6c - 0x3c];
    void* mField6c;      // +0x6c

    void FUN_00e19250(int value);                                   // 0x00e19250
    unsigned FUN_00e19c70(int mode);                                // 0x00e19c70
    void FUN_00e19d10(int x);                                       // 0x00e19d10
};
struct cSkinPaintClear {
    void* mpVtbl;        // +0x00
    int   mField4;       // +0x04
    int   mField8;       // +0x08
    void FUN_00e19230(int);                                         // 0x00e19230
};
extern "C" void* GetSystemAT() throw(...);                           // 0x00a206f0
extern "C" void* CivModeStrategy() throw(...);                            // 0x00cf74c0
void* FUN_010666a0();                                   // 0x010666a0
void  RecordEvent2(uint32_t a, uint32_t b);  // 0x00435ed0 (cdecl)
extern "C" void  RBTreeInsert_009216a0(void* node, void* pos, void* header, int flag) throw(...); // 0x009216a0
struct KeyList {   // eastl::list<uint32_t> at cPanel+0x74
    void* mpNext; void* mpPrev;
    void push_back(const unsigned& v);   // 0x00c58360
};
void  FUN_00c58360(void* key);                          // 0x00c58360
void* __fastcall FUN_00e1f390(void* self);   // ctor of badges layout (0xe1f390)
void* __fastcall FUN_01063360(void* self, void* edx);   // ctor (0x1063360)
MgrCard* __fastcall FUN_00e31050(MgrCard* self);   // cUIFlashWindowManager ctor (0xe31050)
// ---- items of slice s00e18d40 end

// ---- items of slice s00e1d020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t gaTradingWindowIds[3] = { 0x7d4c4be, 0x7d4de46, 0x5a725b4 };        // 0x01480300
#define nullptr 0
class IWindow {
public:
    virtual void Slot000();             // +0x000
    virtual void Slot004();             // +0x004
    virtual void Slot008();             // +0x008
    virtual void* GetObject(uint32_t nID);      // +0x00c
    virtual void* GetOwner();                   // +0x010
    virtual void Slot014();             // +0x014
    virtual void Slot018();             // +0x018
    virtual uint32_t GetID();                   // +0x01c
    virtual void Slot020();             // +0x020
    virtual void Slot024();             // +0x024
    virtual void SetFlags(int32_t nA, int32_t nB);  // +0x028
    virtual uint32_t GetState();                // +0x02c
    virtual void Slot030();             // +0x030
    virtual void Slot034();             // +0x034
    virtual void Slot038();             // +0x038
    virtual void Slot03c();             // +0x03c
    virtual void Slot040();             // +0x040
    virtual void Slot044();             // +0x044
    virtual void Slot048();             // +0x048
    virtual void Slot04c();             // +0x04c
    virtual void Slot050();             // +0x050
    virtual const wchar_t* GetCaption();        // +0x054
    virtual void Slot058();             // +0x058
    virtual void Slot05c();             // +0x05c
    virtual void Slot060();             // +0x060
    virtual void Slot064();             // +0x064
    virtual void Slot068();             // +0x068
    virtual void Slot06c();             // +0x06c
    virtual void Slot070();             // +0x070
    virtual void Slot074();             // +0x074
    virtual void Slot078();             // +0x078
    virtual void SetMode(int32_t nMode, int32_t nFlag);     // +0x07c
    virtual void Slot080();             // +0x080
    virtual void Slot084();             // +0x084
    virtual void Slot088();             // +0x088
    virtual void Slot08c();             // +0x08c
    virtual void Slot090();             // +0x090
    virtual void Slot094();             // +0x094
    virtual void Slot098();             // +0x098
    virtual void Slot09c();             // +0x09c
    virtual void Slot0a0();             // +0x0a0
    virtual void Slot0a4();             // +0x0a4
    virtual void Slot0a8();             // +0x0a8
    virtual void Slot0ac();             // +0x0ac
    virtual void Slot0b0();             // +0x0b0
    virtual void Slot0b4();             // +0x0b4
    virtual void Slot0b8();             // +0x0b8
    virtual void Slot0bc();             // +0x0bc
    virtual void Slot0c0();             // +0x0c0
    virtual void Slot0c4();             // +0x0c4
    virtual void Slot0c8();             // +0x0c8
    virtual void Slot0cc();             // +0x0cc
    virtual void Slot0d0();             // +0x0d0
    virtual void Slot0d4();             // +0x0d4
    virtual void Slot0d8();             // +0x0d8
    virtual void Slot0dc();             // +0x0dc
    virtual void SetParent(void* pParent);      // +0x0e0
    virtual void Slot0e4();             // +0x0e4
    virtual void Slot0e8();             // +0x0e8
    virtual void Slot0ec();             // +0x0ec
    virtual void Slot0f0();             // +0x0f0
    virtual void Slot0f4();             // +0x0f4
    virtual void Slot0f8();             // +0x0f8
    virtual void Slot0fc();             // +0x0fc
    virtual void Slot100();             // +0x100
    virtual void SetOwner(void* pOwner);        // +0x104
    virtual void OnActivate(void* pOwner);      // +0x108
};
class cSPUILayout_s00e1_d020 {
public:

private:
    uint8_t mPad00[0x18];       // no data members are read by this file
};
class cGameTimeManager_s00e1_d020 {
public:
};
class WString {
public:
    wchar_t* mpBegin;           // +0x00
    wchar_t* mpEnd;             // +0x04
    wchar_t* mpCapacity;        // +0x08
    int      mAllocator;        // +0x0c (eastl basic_string; never read here)

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }

    ~WString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin != nullptr)
            operator delete[](mpBegin);
    }

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
extern "C" bool __cdecl FUN_004f56f0(wchar_t wc) throw(...);                          // 0x004f56f0
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* __cdecl FUN_00e39ab0(uint32_t nType, void* pA, int* pB, uint32_t* pC,
                                          int nD, uint32_t nE, uint32_t* pF, int* pG);    // 0x00e39ab0
struct cTradeUIBase_s00e1dae0 { void* mpVtbl0; };
struct cTradeUITrace_s00e1dae0 { void* mpTraceVtbl; };
class cTradeUI : public cTradeUIBase_s00e1dae0, public cTradeUITrace_s00e1dae0 {
public:
    void Activate();                    // 0x00e1dae0
    void* Destroy(uint32_t nFlags);     // 0x00e1dc20

    cSPUILayout_s00e1_d020 mLayout;        // +0x008
    bool mbInitialized;         // +0x020
};
class cUITradingActivity {
public:
    void Deactivate(uint32_t nReason);                  // 0x00e1db60
    void SetMission(void* pMission, int32_t nReason);   // 0x00e1dc80

    cTradeUI* Owner() const { return (cTradeUI*)((uint8_t*)this - 4); }

    uint8_t mPad00[0x04];       // +0x000  (gTradeUI+0x04)
    cSPUILayout_s00e1_d020 mLayout;        // +0x004  (gTradeUI+0x008)
};
extern cTradeUI gTradeUI;                       // 0x015a51b4
void __cdecl FUN_00e1dbd0();        // 0x00e1dbd0
void __cdecl f_00eebf90(int pList, int pCaption);             // 0x00eebf90
struct cMessageServer_e1dc80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(uint32_t nMessage, void* pPayload, int nFlags);   // +0x14
};
struct Key3_e1dc80 { uint32_t mA; uint32_t mB; uint32_t mC; };
struct Range3_e1dc80 { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct cCaption_e1dc80 {                                            // SP::cString (0x14 bytes)
    uint32_t mPad[2];
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
};
struct cRefCountedList_e1dc80 {
    virtual void v00();
    virtual void Release();                                         // +0x04
};
extern "C" void __stdcall CloneModelAsset(int, int, int, int, int, int) throw(...);  // 0x00646370 CloneModelAsset (thiscall, pops 0x18)
extern "C" char  g_15a51d8[];                                       // 0x015a51d8 the editor property-list key
// ---- items of slice s00e1d020 end

// ---- items of slice s00e1df10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefObj {
    virtual void dtor();                                   // +0x00
    virtual void AddRef();                                 // +0x04
    virtual void Release();                                // +0x08
};
struct IWindow_s00e1_df10 {
    virtual void v00();                                    // +0x00
    virtual void v01();                                    // +0x04
    virtual void v02();                                    // +0x08
    virtual IWindow_s00e1_df10* QueryInterface(uint32_t id);          // +0x0c
    virtual void v04();                                    // +0x10
    virtual void v05();                                    // +0x14
    virtual void v06();                                    // +0x18
    virtual uint32_t GetID();                              // +0x1c
};
struct IWindowFull {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual IWindowFull* QueryInterface(uint32_t id);      // +0x0c
virtual void v04();
virtual void v05();
virtual void v06();
    virtual uint32_t GetID();                              // +0x1c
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
    virtual void* GetValue();                              // +0x54
virtual void v22();
virtual void v23();
    virtual void SetValue(uint32_t v, int flag);           // +0x60
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
    virtual void SetChecked(int a, bool b);                // +0x7c
};
struct MsgServer {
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
    virtual void Send(void* listener, uint32_t msg, int param); // +0x2c
};
struct Layout {
};
struct FeedList {
    void Shutdown();                                      // 0x006628d0
    void FUN_00662920(bool);                              // 0x00662920
    void* FUN_00662a20(unsigned int);                     // 0x00662a20
};
struct PaletteCat;
struct Palette {
    bool Init(const void* key, uint32_t type, int a, int b, int c, int d, int e); // 0x005c6340
};
struct PaletteCat {
    virtual void v00();
    virtual void AddRef();                                // +0x04
    virtual void Release();                               // +0x08
    uint32_t mPad[0x1b];                                  // +0x0c..+0x73
    uint32_t mE0;                                         // +0x74
};
extern "C" cSPNameGenerator_s005e_cf80* NameGenerator() throw(...);                       // 0x004010a0
struct Str16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
};
class WString;
unsigned int __cdecl TribeNameId(Tribe *tribe);                // 0x00c8e9f0
struct DlgBase {
};
struct SubObj {
    void init();                                          // 0x00e0a5c0
};
static inline void assignObj(RefObj*& dst, RefObj* src);
struct Pair {
    uint32_t mKey;                                        // +0x00
    uint8_t  mFlag;                                       // +0x04
    uint8_t  mPad[3];
    RefObj*  mpObj;                                       // +0x08
    void assignFrom(const Pair& src) {
        mKey = src.mKey;
        mFlag = src.mFlag;
        assignObj(mpObj, src.mpObj);
    }
};
static inline void assignObj(RefObj*& dst, RefObj* src)
{
    RefObj* old = dst;
    if (src != old) {
        if (src)
            src->AddRef();
        dst = src;
        if (old)
            old->Release();
    }
}
static inline void assignObjLazy(RefObj*& dst, RefObj* src)
{
    if (dst != src) {
        if (src)
            src->AddRef();
        RefObj* old = dst;
        dst = src;
        if (old)
            old->Release();
    }
}
struct SearchDlg {
    uint32_t mPad00[2];                                   // +0x00
    uint8_t  mLayout[0x08];                               // +0x08 embedded cSPUILayout
    uint32_t mId10;                                       // +0x10
    uint32_t mId14;                                       // +0x14
    void*    mpAvatar;                                    // +0x18
    uint32_t mPad1C[9];                                   // +0x1c
    Palette* mpPalette;                                   // +0x40
    void*    mpModel;                                     // +0x44
    FeedList* mpFeed;                                     // +0x48
    uint8_t  mSub4C[0x70];                                // +0x4c sub-object
    void*    mpMedia;                                     // +0xbc
    uint32_t mPadC0[5];                                   // +0xc0
    uint32_t mD4;                                         // +0xd4
    uint32_t mD8[2];                                      // +0xd8
    uint32_t mE0;                                         // +0xe0
    uint16_t mE4;                                         // +0xe4

    Layout* layout() { return (Layout*)mLayout; }

    bool handle(uint32_t* msg, int arg2);                 // 0x00e1df10
    bool CheckString(WString* pString);                   // 0x00e1de60
    uint32_t getD4(int unused);                           // 0x00e1e100
    void shutdown();                                      // 0x00e1e120
    void hideFeed();                                      // 0x00e1e1f0
    void setThing(void* p);                               // 0x00e1e210
    void setupPalette(void* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x00e1e500
};
// ---- items of slice s00e1df10 end

// ---- items of slice s00e1eab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl GetSystemAT() throw(...);                       // 0x00a206f0 EA::Audio::GetSystemAT
bool __fastcall FUN_00c8e850(Tribe* tribe);              // 0x00c8e850 tribe herbivore test (ecx)
extern "C" void  __fastcall FUN_00e0a390(void* p);              // 0x00e0a390 Init
extern "C" void  __fastcall FUN_00e0a400(void* p);              // 0x00e0a400 Destroy
extern "C" void* __fastcall FUN_00664610(void* p, int, int i);  // 0x00664610 item at i
extern "C" void  __fastcall FUN_006644e0(void* p, int, int a);  // 0x006644e0 select category
extern "C" void  __fastcall FUN_00e0a4c0(void* self, int, void* w);  // 0x00e0a4c0
struct S_00e1e290;
S_00e1e290* __cdecl FUN_00e1e290(S_00e1e290* first, S_00e1e290* last, S_00e1e290* dest); // 0x00e1e290 destroy range
#pragma warning(disable : 4100)
typedef unsigned short u16;
typedef          int   s32;
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* obj, u32 key, void* out) throw(...); // 0x006a1250 GetPropertyAsKey
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
class PanelBase
{
  public:
    void* mVt0;                    // 0x00 vtable
    unsigned char pad004[0x08];
    void* mMsg0c;                  // 0x0c message target
    unsigned char pad010[0x04];
    u32   mKey14;                  // 0x14 player tribe type key
    cSPUILayout* mLayout18;        // 0x18 UI layout
    unsigned char pad01c[0x40 - 0x1c];
    RefObj* mpRef40;               // 0x40
    RefObj* mpRef44;               // 0x44
    RefObj* mpRef48;               // 0x48
    unsigned char pad04c[0xbc - 0x4c];
    RefObj* mpRefBC;               // 0xbc
    unsigned char pad0c0[0xd4 - 0xc0];
    Pair* mListBegin;           // 0xc0
    Pair* mListEnd;             // 0xc4  (see note: helpers use +0xc0/+0xc4 as raw list)
    unsigned char pad0c8[0xd4 - 0xc8];
    u32 mPropD4;                   // 0xd4
    u32 mPropD8;                   // 0xd8
    u32 mPropDC;                   // 0xdc
    u32 mPropE0;                   // 0xe0
    u16 mWordE4;                   // 0xe4
};
// ---- items of slice s00e1eab0 end

// ---- items of slice s00e18ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Thing {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v18(int value); // slot 0x18
};
struct Node {
    Node* mpRight;  // +0x00
    Node* mpLeft;   // +0x04
    Node* mpParent; // +0x08
    char mColor;    // +0x0c
    char mPad0d[3];
    int mKey;       // +0x10
    Thing* mpObj;   // +0x14
};
struct cTreeOwner {
    char mPad00[0x3c];
    Node mAnchor; // +0x3c
    char mPad54[0x58 - 0x3c - sizeof(Node)];
    MgrVec* mpMgr; // +0x58
    void FUN_00e18ac0(int value, int updateArg);
};
// ---- items of slice s00e18ac0 end

static const char g_allocName_13f6b3c[] = "UI";   // 0x013f6b3c allocation name

// @ 0x00e188b0
void cUIMissionCardPanel::InitHints(void *param)
{
    void *raw = operator new[](0x18, (char const*)((u32)g_allocName_13f6b3c), 0, 0, 0, 0);
    cSPUILayout *obj;
    if (raw != 0) {
        obj = new (raw) cSPUILayout();
    } else {
        obj = 0;
    }
    cSPUILayout *old = m_visObj;
    if (obj != old) {
        if (obj != 0) {
            obj->AddRef();
        }
        m_visObj = obj;
        if (old != 0) {
            old->Release();
        }
    }
    EA::ResourceMan::Key key;
    key.mInstance = (u32)(unsigned long)param;
    key.mType = 0x510a95b;
    key.mGroup = 0x40464100;
    cSPUILayout *layout = m_visObj;
    bool shown = layout->Init(key, true, 0x8b96f855);
    layout = m_visObj;
    if (shown) {
        layout->SetVisibility(false);
        EA::UTFWin::IWindow *w = m_visObj->FindWindowByID(-1, true);
        ((void *(__thiscall *)(void *, void *))(*(void ***)w)[0x104 / 4])(w, this);
        return;
    }
    if (m_visObj != 0) {
        m_visObj = 0;
        layout->Release();
    }
}

// @ 0x00e18980
void cUIMissionCardPanel::DestroyMembers()
{
    m_vtbl00 = (void **)vtbl_14800bc;
    m_slotVtbl08 = (void *)vtbl_14800a0;
    m_slotVtbl0c = (void *)vtbl_1480098;
    void *base = (u8 *)this + 0x34;
    void *node = *(void **)base;
    while (node != base) {
        void *p = node;
        node = *(void **)node;
        operator delete[](p);
    }
    if (m_handlerObj != 0) {
        u32 h = (u32)m_handlerObj;
        m_handlerObj = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)m_handlerArg1,
                                     (unsigned int const*)m_handlerArg2, m_handlerN, (int)m_handlerArg4);
    }
    if (m_card != 0) {
        ((void (__thiscall *)(void *))(*(void ***)m_card)[1])(m_card);
    }
    if (m_layout != 0) {
        m_layout->Release();
    }
    m_slotVtbl0c = (void *)g_13eb394;
    m_slotVtbl08 = (void *)vtbl_cEditorResource;
    m_vtbl00 = (void **)g_13ec458;
}

// @ 0x00e18a30
struct MissionMsgHub_e18a30 {
};
void cUIMissionCardPanel::ShutdownA()
{
    void *mgr = SP::MissionUI();
    ((::VecHolder*)(*(MissionMsgHub_e18a30 **)((u8 *)mgr + 0x5c)))->remove_head((unsigned int)(m_field14));
    void *mgr2 = SP::MissionUI();
    ((VecHolder*)(*(MissionMsgHub_e18a30 **)((u8 *)mgr2 + 0x5c)))->remove_off8(0xf45f7d78);
    void *node = m_treeBegin34;
    void *base = &m_treeBegin34;
    while (node != base) {
        void *p = node;
        node = *(void **)node;
        operator delete[](p);
    }
    *(void **)base = base;
    *(void **)((u8 *)base + 4) = base;
    if (m_layout != 0) {
        m_layout->SetVisibility(false);
    }
}

// @ 0x00e18a90
void cUIMissionCardPanel::ClearTree()
{
    void *node = m_treeBegin34;
    void *base = &m_treeBegin34;
    while (node != base) {
        void *p = node;
        node = *(void **)node;
        operator delete[](p);
    }
    *(void **)base = base;
    *(void **)((u8 *)base + 4) = base;
}

// @ 0x00e18ac0
void cTreeOwner::FUN_00e18ac0(int value, int updateArg)
{
    if (mpMgr)
        mpMgr->update(updateArg);
    Node* n = mAnchor.mpLeft;
    Node* end = &mAnchor;
    while (n != end) {
        n->mpObj->v18(value);
        n = (Node*)RBTreeIncrement((RBNode*)n);
    }
}

// @ 0x00e18b10
void *cUIMissionCardPanel::FindMission(u32 id)
{
    void *result = 0;
    void *out;
    void *base = (u8 *)this + 0x40;
    ((void (__thiscall *)(void *, void **, u32 *))FUN_00e5c780)(
        (u8 *)this + 0x3c, &out, &id);
    if (base != out) {
        result = *(void **)((u8 *)out + 0x14);
    }
    return result;
}

struct MissionCardHandlerList {
};

// @ 0x00e18b50
void cUIMissionCardPanel::ShutdownB()
{
    if (m_field5c != 0)
        ((VecHolder*)m_field5c)->remove_head(0x6244208);
    void *node = m_tree74;
    void *base = (u8 *)this + 0x74;
    while (node != base) {
        void *p = node;
        node = *(void **)node;
        operator delete[](p);
    }
    *(void **)base = base;
    *(void **)((u8 *)base + 4) = base;
    void *b2 = (u8 *)this + 0x40;
    void *n2 = *(void **)((u8 *)this + 0x44);
    while (n2 != b2) {
        void *obj = *(void **)((u8 *)n2 + 0x14);
        ((void (__thiscall *)(void *))(*(void ***)obj)[0x2c / 4])(obj);
        n2 = RBTreeIncrement((RBNode*)n2);
    }
}
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
void RecordEvent2(unsigned int, unsigned int);
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace EA { namespace UTFWin { class IWindow; } }
namespace EA { namespace UTFWin { class IModalWindowCallback; } }
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *, bool); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }
namespace SP { void * TribeRelationshipManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00e18bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_01480098[];
extern "C" unsigned char g_014800a0[];
extern "C" unsigned char g_014800bc[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct il2c_m1_00e18bb0 {
    __forceinline void f_s00e18bb0(int t1003, int t1005) {
        *(int*)((char*)(t1003) + 32) = (int)(t1005);
        *(int*)((char*)(t1003) + 36) = (int)(t1005);
        *(int*)((char*)(t1003) + 40) = (int)(t1005);
        *(int*)((char*)(t1003) + 44) = (int)(t1005);
        *(int*)((char*)(t1003) + 48) = (int)(t1005);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};
// @ 0x00e18bb0
void *cUIMissionCardPanel::Construct()
{
    char* il2c_r0;
    int t1003 = (int)this;
    char* il2c_mp1 = (char*)t1003 + 4;
    *(int*)il2c_mp1 = 0;
    char* op1 = (char*)t1003 + 8;
    *(volatile int*)(op1) = (int)g_014426a0;
    *(volatile int*)(il2c_mp1 + 8) = (int)g_013eb394;
    *(int*)t1003 = (int)g_014800bc;
    *(int*)(il2c_mp1 + 4) = (int)g_014800a0;
    *(int*)(il2c_mp1 + 8) = (int)g_01480098;
    *(int*)(il2c_mp1 + 12) = (int)((-1));
    *(int*)(il2c_mp1 + 16) = 0;
    *(int*)(il2c_mp1 + 20) = 0;
    *(int*)(il2c_mp1 + 24) = 0;
    int t1006 = t1003 + 12;
    _ReadWriteBarrier();
    il2c_m1_00e18bb0* mp1 = (il2c_m1_00e18bb0*)(t1003 + 52);
    mp1->f_s00e18bb0(t1003, 0);
    int v_l4 = 106952010;
    int t1008 = (int)FUN_0067dcc0();
    il2c_r0 = (char*)t1003 + 32;
    *(int*)il2c_r0 = t1008;
    *(int*)(il2c_r0 + 4) = t1006;
    *(int*)(il2c_r0 + 8) = (int)(((int)((int)&v_l4)));
    *(int*)(il2c_r0 + 12) = 1;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            ((il2c_vc0_s00e18bb0*)t1008)->s9(t1006, (int)v_l4);
        }
    }
    return (void *)t1003;
}

// @ 0x00e18c70
bool cUIMissionCardPanel::ShouldShow(u32 id)
{
    if (m_visObj == 0
        || !m_visObj->IsVisible()) {
        return false;
    }
    return id == 0 || FindMission(id) == m_curMission;
}

// @ 0x00e18cb0
void cUIMissionCardPanel::SetSlotAndMission(u32 slot)
{
    u32 s = slot;
    void *out;
    ((void (__thiscall *)(void *, void **, u32 *))FUN_00e5c780)(
        (u8 *)this + 0x3c, &out, &s);
    void *base = (u8 *)this + 0x40;
    if (base == out) {
        return;
    }
    void *m = *(void **)((u8 *)out + 0x14);
    if (m == 0) {
        return;
    }
    EA::UTFWin::IWindow *w = m_visObj->FindWindowByID(slot, true);
    if (w != 0) {
        void *sub = ((void *(__thiscall *)(void *, u32))(*(void ***)w)[0x0c / 4])(w, 0x8ed27e7a);
        if (sub != 0) {
            ((void (__thiscall *)(void *, int, int))(*(void ***)sub)[0x28 / 4])(sub, 4, 1);
        }
    }
    m_treeBegin34 = (void *)slot;
    void *old = m_curMission;
    if (m != old) {
        if (m != 0) {
            ((void (__thiscall *)(void *))(*(void ***)m)[1])(m);
        }
        m_curMission = m;
        if (old != 0) {
            ((void (__thiscall *)(void *))(*(void ***)old)[2])(old);
        }
    }
}

struct FeedbackValueRef {
    virtual void v00();
    virtual void AddRef();   // +0x04
};

// @ 0x00e18d40
cFeedbackTree::iterator cFeedbackTree::FUN_00e18d40(void* pos, int* value, char flag)
{
    int b = (flag || pos == &mAnchor || (unsigned)*value < *(unsigned*)((char*)pos + 0x10)) ? 0 : 1;
    char* node = (char*)operator new(0x18, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    char* v = node + 0x10;
    if (v) {
        *(int*)v = value[0];
        int* rc = (int*)value[1];
        *(int**)(v + 4) = rc;
        if (rc)
            ((FeedbackValueRef*)rc)->AddRef();
    }
    RBTreeInsert_009216a0(node, pos, &mAnchor, b);
    ++mSize2;
    return iterator(node);
}

struct R_s00e18dd0 {
    static void __cdecl FUN_00435ed0(...);
    static int __cdecl FUN_00921580(...);
    static int __cdecl FUN_00a206f0(...);
};
struct S1_00e18dd0;
struct il2c_vc0_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc1_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc2_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc4_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_gm7_s00e18dd0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm7_s00e18dd0::*il2c_gp7_s00e18dd0)(unsigned int, unsigned int);
struct il2c_vc8_s00e18dd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00e18dd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc10_s00e18dd0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_gm11_s00e18dd0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm11_s00e18dd0::*il2c_gp11_s00e18dd0)(unsigned int, unsigned int);
extern "C" unsigned char g_01654c05[];
struct C_00b32220_s00e18dd0 { void FUN_00b32220(unsigned int); };
struct il2c_m1_00e18dd0 {
    __forceinline void f_s00e18dd0(int t1123) {
        int t1126;
        int t1128;
        int t1136;
        t1126 = (int)(*(int*)((char*)this));
        t1128 = (int)(t1123);
        if (t1126 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc8_s00e18dd0*)(t1126))->s1();
        }
        t1136 = (int)(t1128);
        if ((unsigned char)((int)((il2c_vc9_s00e18dd0*)(t1136))->s11((int)((int)1280024745), (int)((int)0), (int)((int)this))) != (unsigned char)0) {
            ((il2c_vc10_s00e18dd0*)(((int)(*(int*)((char*)((int)this))))))->s2((int)((int)0));
        }
    }
};
struct il2c_m2_00e18dd0 {
    __forceinline void f_s00e18dd0() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc2_s00e18dd0*)(t1038))->s8();
        }
    }
};
struct il2c_m3_00e18dd0 {
    __forceinline void f_s00e18dd0(int t1002) {
        int t1059;
        int t1060;
        int t1063;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            t1060 = (int)((tRecordList*)(t1059))->FUN_00e2f3c0(103039496);
            if ((unsigned char)(t1060) == (unsigned char)0) {
                t1063 = (int)(t1002);
                ((cUIMissionCardPanel*)(t1063))->ShutdownB();
            }
        }
    }
};
struct S1_00e18dd0 {
    int f_0;
};
struct S2_00e18dd0 {
    bool FUN_00810070();
};
struct S3_00e18dd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
};
struct S5_00e18dd0 {
    S5_00e18dd0* f_0;
    char pad_4[4];
    int f_8;
};
// @ 0x00e18dd0
void cPanel::FUN_00e18dd0(void* p, int arg4)
{
    int r1;
    int t1002 = (int)this;
    int n2 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 0x2c);
    if (n2 != 1) {
        if (n2 != 2) {
            if (((il2c_vc0_s00e18dd0*)(int)SP::WindowManager())->s33() != 0) {
                if ((int)(S1_00e18dd0*)((cSPUILayout*)*(int*)((char*)t1002 + 0x30))->FindWindowByID((unsigned int)(-1), true) != ((il2c_vc1_s00e18dd0*)(int)SP::WindowManager())->s33()) {
                    return;
                }
            }
            S2_00e18dd0* obj1 = (S2_00e18dd0*)*(int*)((char*)t1002 + 0x30);
            if (obj1 != 0) {
                if (((cSPUILayout*)obj1)->IsVisible()) {
                    if ((int)p != 0) {
                        ((il2c_m2_00e18dd0*)(t1002 + 56))->f_s00e18dd0();
                        ((cUIMissionCardPanel*)t1002)->SetSlotAndMission((unsigned int)p);
                        S3_00e18dd0* obj2 = (S3_00e18dd0*)*(int*)((char*)t1002 + 0x38);
                        if (obj2 == 0) {
                            return;
                        }
                        obj2->v7(arg4);
                        return;
                    }
                }
            }
            if (*(int*)((char*)t1002 + 0x30) != 0) {
                ((il2c_m3_00e18dd0*)(t1002 + 92))->f_s00e18dd0(t1002);
                ((cSPUILayout*)*(int*)((char*)t1002 + 0x30))->SetVisibility(true);
                il2c_vc4_s00e18dd0* obj3 = (il2c_vc4_s00e18dd0*)(int)GetSystemAT();
                if (obj3 != 0) {
                    r1 = obj3->s8();
                } else {
                    r1 = 0;
                }
                RecordEvent2((unsigned int)(-360360462), (unsigned int)r1);
                if ((int)p != 0) {
                    ((cUIMissionCardPanel*)t1002)->SetSlotAndMission((unsigned int)p);
                }
                S3_00e18dd0* obj4 = (S3_00e18dd0*)*(int*)((char*)t1002 + 0x38);
                if (obj4 != 0) {
                    obj4->v7(arg4);
                }
                int n3 = *(int*)((char*)t1002 + 0x44);
                if (n3 != t1002 + 64) {
                    do {
                        int n4 = *(int*)((char*)n3 + 0x10);
                        int t1104 = *(int*)((char*)n3 + 0x14);
                        S1_00e18dd0* obj5 = (S1_00e18dd0*)((cSPUILayout*)*(int*)((char*)t1002 + 0x30))->FindWindowByID((unsigned int)n4, true);
                        if (obj5 != 0) {
                            int t1108 = obj5->f_0 + 124;
                            int t1114 = (int)obj5;
                            (((il2c_gm7_s00e18dd0*)t1114)->*(*(il2c_gp7_s00e18dd0*)&(*(int*)t1108)))(2, (unsigned int)(((int)((unsigned char)(((int)((il2c_vc6_s00e18dd0*)t1104)->s9()))))));
                        }
                        n3 = (int)RBTreeIncrement((RBNode *)n3);
                    } while (n3 != (t1002 + 64));
                }
                ((il2c_m1_00e18dd0*)(t1002 + 88))->f_s00e18dd0((int)SP::EffectsManager());
                if (*(int*)((char*)t1002 + 0x2c) != (int)g_01654c05) {
                    SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)((S1_00e18dd0*)((cSPUILayout*)*(int*)((char*)t1002 + 0x30))->FindWindowByID((unsigned int)(-1), true)), (EA::UTFWin::IModalWindowCallback *)0, true);
                }
                int r2 = (int)SP::WindowManager();
                int t1159 = *(int*)r2 + 76;
                int t1164 = r2;
                (((il2c_gm11_s00e18dd0*)t1164)->*(*(il2c_gp11_s00e18dd0*)&(*(int*)t1159)))(0, (unsigned int)(((int)(S1_00e18dd0*)((cSPUILayout*)mLayout)->FindWindowByID((unsigned int)(-1), true))));
                C_00b32220_s00e18dd0* obj6 = (C_00b32220_s00e18dd0*)(int)SP::GameTimeManager();
                ((SP::cGameTimeManager*)obj6)->IncPauseGate(79640740);
                S5_00e18dd0* obj7 = (S5_00e18dd0*)*(int*)((char*)t1002 + 0x74);
                S5_00e18dd0* obj8 = (S5_00e18dd0*)(t1002 + 116);
                if (obj7 != obj8) {
                    do {
                        ((MgrCard*)*(int*)((char*)t1002 + 0x5c))->AddOrUpdate((int)(obj7->f_8), (void *)103039496, (unsigned int)(-838203550), (unsigned char)1, 109795912);
                        obj7 = obj7->f_0;
                    } while (obj7 != obj8);
                }
            }
        }
    }
}

// @ 0x00e19010
void cPanel::FUN_00e19010()
{
    if (!mLayout || !((cSPUILayout*)mLayout)->IsVisible()) return;
    ((cUIMissionCardPanel*)this)->ShutdownB();
    SPUIHelpers::EndModal((EA::UTFWin::IWindow*)(((cSPUILayout*)mLayout)->FindWindowByID(-1, 1)), 0, 0);
    if (mBlurEffect) {
        (*(void(__thiscall**)(void*, int))((char*)Vt(mBlurEffect) + 0xc))(mBlurEffect, 1);
        if (mBlurEffect) {
            void* old = mBlurEffect;
            mBlurEffect = 0;
            (*(void(__thiscall**)(void*))((char*)Vt(old) + 4))(old);
        }
    }
    void* at = GetSystemAT();
    uint32_t a = at ? (*(uint32_t(__thiscall**)(void*))((char*)Vt(at) + 0x20))(at) : 0;
    RecordEvent2(0x5dc7f7a6, a);
    ((cSPUILayout*)mLayout)->SetVisibility(0);
    if (mScrollRoot) (*(void(__thiscall**)(void*))((char*)Vt(mScrollRoot) + 0x20))(mScrollRoot);
    cGameTimeManager* gt = (cGameTimeManager*)SP::GameTimeManager();
    gt->DecPauseGate(0x4bf38a4);
}

// @ 0x00e190c0
void cPanel::ShowMissionUI(void* p)
{
    if (mLayout && ((cSPUILayout*)mLayout)->IsVisible() && (p == 0 || ((cUIMissionCardPanel*)this)->FindMission((u32)p) == mScrollRoot)) {
        FUN_00e19010();
        return;
    }
    if (SP::GetCurrentGameMode() == SP::kCivMode) {
        if (*(char*)((char*)CivModeStrategy() + 0x148)) return;
    }
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        cTribeStrategy* t = (cTribeStrategy*)SP::TribeModeStrategy();
        if (((TM*)t)->F_cd44a0()) return;
    }
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (((T5d20*)FUN_010666a0())->isStateSpecial()) return;
    }
    FUN_00e18dd0(p, 0);
}

// @ 0x00e191a0
void* cFeedbackTree::FUN_00e191a0(void* out, void* key, void* flag)
{
    (void)flag;
    void* y = &mAnchor;
    char less = 1;
    if (m00) {
        void* x = m00;
        do {
            y = x;
            less = *(unsigned*)key < *(unsigned*)((char*)y + 0x10);
            x = less ? *(void**)((char*)y + 4) : *(void**)y;
        } while (x);
    }
    void* j = y;
    do {
        if (less) {
            if (y == mRoot)
                break;
            j = eastl::RBTreeDecrement((const eastl::rbtree_node_base *)((RBNode*)y));
        }
        if (*(unsigned*)key <= *(unsigned*)((char*)j + 0x10)) {
            *(void**)out = j;
            *((char*)out + 4) = 0;
            return out;
        }
    } while (0);
    *(void**)out = FUN_00e18d40(y, (int*)key, 0).mpNode;
    *((char*)out + 4) = 1;
    return out;
}

// @ 0x00e19230
void cSkinPaintClear::FUN_00e19230(int)
{
    ((cPanel*)SP::MissionUI())->ShowMissionUI(0);
}

// @ 0x00e19250
void cMissionLog::FUN_00e19250(int value)
{
    char* sentinel = (char*)this + 0x34;
    char* node = (char*)operator new(0xc, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    int* v = (int*)(node + 8);
    if (v) *v = value;
    *(void**)node = sentinel;
    *(void**)(node + 4) = *(void**)(sentinel + 4);
    **(void***)(sentinel + 4) = node;
    *(void**)(sentinel + 4) = node;
}

struct il2c_vc0_s00e192a0 {
    enum { il2c_ecxfirst_s00e192a0 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s00e192a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00a206f0(...);
// @ 0x00e192a0
bool cPanel::FUN_00e192a0(int, void* msg)
{
    int t1013, t1027;
    bool t1057;
    bool t1006 = false;
    switch ((unsigned int)(*(int*)((char*)msg + 8))) {
      case 678582774:
        t1013 = (int)((il2c_vc0_s00e192a0*)(((int)(*(int*)(char*)msg))))->s7();
        if (t1013 != (-16)) {
            if (((int)((cUIMissionCardPanel*)this)->FindMission((unsigned int)t1013)) != 0) {
                int t1021 = (int)GetSystemAT();
                if (t1021 != 0) {
                    t1027 = (int)((il2c_vc1_s00e192a0*)t1021)->s8();
                } else {
                    t1027 = 0;
                }
                RecordEvent2((unsigned int)(-1040622502), (unsigned int)t1027);
                ((cPanel*)this)->FUN_00e18dd0((void *)t1013, 0);
                t1006 = true;
                break;
            }
            t1006 = t1006;
            break;
        }
        ((cPanel*)this)->FUN_00e19010();
        t1006 = true;
        break;
      case 1:
        if (*(int*)((char*)msg + 20) == 0) {
            int t1048 = *(int*)((char*)msg + 16);
            if (t1048 != 27) {
                if (t1048 != 76) {
                    break;
                }
            }
            ((cPanel*)this)->FUN_00e19010();
            t1006 = true;
            break;
        }
    }
    return t1006;
}

static inline void* FindKey(void* tree, unsigned key)
{
    void* it;
    ((void (__thiscall*)(void*, void**, unsigned*))FUN_00e5c780)(tree, &it, &key);
    return it;
}
struct KeyListIterator {   // eastl::ListIterator<uint32_t>
    void* mpNode;
    KeyListIterator(void* p) : mpNode(p) {}
    KeyListIterator(const KeyListIterator& x) : mpNode(x.mpNode) {}
    bool operator!=(const KeyListIterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const KeyListIterator& x) const { return x.mpNode == mpNode; }
    unsigned& operator*() const { return *(unsigned*)((char*)mpNode + 8); }
    KeyListIterator& operator++() { mpNode = *(void**)mpNode; return *this; }
};
// eastl::find
static inline KeyListIterator FindInKeyList(KeyListIterator first, KeyListIterator last, const unsigned& v)
{
    while ((first != last) && !(*first == v))
        ++first;
    return first;
}
static inline void PushKey(KeyList* lst, unsigned key) { lst->push_back(key); }
// @ 0x00e19350
void cPanel::FUN_00e19350(unsigned key, int arg)
{
    void* const it = FindKey(&mTree, key);
    char* end = (char*)this + 0x40;
    if (it == end) return;

    if (mWinMgr) {
        if (!((tRecordList*)mWinMgr)->FUN_00e2f3c0(0x6244208))
            ((cUIMissionCardPanel*)this)->ShutdownB();
        ((cWinMgr*)mWinMgr)->FUN_00e31030(0x6244208, 0x77e5a05, 0, 0);
    }
    void* ev = *(void**)((char*)it + 0x14);
    (*(void(__thiscall**)(void*, int))((char*)Vt(ev) + 0x28))(ev, arg);
    KeyList* const lst = (KeyList*)((char*)this + 0x74);
    if (FindInKeyList(KeyListIterator(lst->mpNext), KeyListIterator(lst), key) == KeyListIterator(lst)) {
        PushKey(lst, key);
    }
}

struct LN_00e193f0 { LN_00e193f0* mpNext; LN_00e193f0* mpPrev; };
inline void ListClear_00e193f0(LN_00e193f0& a) { LN_00e193f0* n = a.mpNext; while (n != &a) { LN_00e193f0* c = n; n = n->mpNext; operator delete[](c); } }
__forceinline void Nuke_00e193f0(cFeedbackTree& t) { ((Tree00e19160*)&t)->Erase((Node00e19160*)t.mSize); }
// @ 0x00e193f0
cPanel::~cPanel()
{
    *(void**)this = vtbl_1480160;
    *(void**)((char*)this + 4) = vtbl_1480110;
    *(void**)((char*)this + 8) = vtbl_148010c;
    *(void**)((char*)this + 0x20) = vtbl_1480104;
    *(void**)((char*)this + 0x24) = vtbl_14800f4;

    ListClear_00e193f0(*(LN_00e193f0*)&mListNext);
    if (mMsgServer) {
        void* server = mMsgServer;
        mMsgServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mHandlerPtr,
            (const unsigned int*)mHandlerId, mHandlerA, mHandlerB);
    }
    if (mWinMgr)  (*(void(__thiscall**)(void*))((char*)Vt(mWinMgr) + 8))(mWinMgr);
    if (mBlurEffect) (*(void(__thiscall**)(void*))((char*)Vt(mBlurEffect) + 4))(mBlurEffect);
    Nuke_00e193f0(mTree);
    if (mScrollRoot) (*(void(__thiscall**)(void*))((char*)Vt(mScrollRoot) + 8))(mScrollRoot);
    if (mLayout)     (*(void(__thiscall**)(void*))((char*)Vt(mLayout) + 8))(mLayout);
    *(void**)((char*)this + 0x24) = g_13ec458;
    *(void**)((char*)this + 0x20) = g_13eb394;
    cGonzagoSubsystem* g = (cGonzagoSubsystem*)((char*)this + 4);
    g->~cGonzagoSubsystem();
    *(void**)this = vtbl_cEditorResource;
}

struct il2c_vc0_s00e19590 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e19590 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e19590 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00e19590 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_gm4_s00e19590 { int m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm4_s00e19590::*il2c_gp4_s00e19590)(unsigned int, unsigned int, unsigned int, unsigned int);
struct C_008105b0_s00e19590 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00e19590
void cPanel::FUN_00e19590(int id, void* obj)
{
    int x8;
    int v_l16[2];
    int v_l8[2];
    int t1041;
    int t1043;
    int t1046;
    int t1047;
    int t1003 = (int)obj;
    if (t1003 != 0) {
        ((il2c_vc0_s00e19590*)t1003)->s1();
    }
    (v_l16[0]) = (int)id;
    (v_l16[1]) = t1003;
    if (t1003 != 0) {
        ((il2c_vc1_s00e19590*)t1003)->s1();
    }
    *(unsigned char*)&(x8) = 0;
    ((cFeedbackTree*)(((int)((int)this + 60))))->FUN_00e191a0((void *)(((int)((int)&v_l8))), (void *)(((int)((int)&v_l16))), (void *)x8);
    if (t1003 != 0) {
        ((il2c_vc2_s00e19590*)t1003)->s2();
        ((il2c_vc3_s00e19590*)t1003)->s2();
    }
    int t1039 = *(int*)&mLayout;
    int t1042 = *(int*)t1003 + 16;
    int t1053 = t1003;
    (((il2c_gm4_s00e19590*)t1053)->*(*(il2c_gp4_s00e19590*)&(*(int*)t1042)))(mMode, id, (unsigned int)(((int)(S1_00e18dd0*)((cSPUILayout*)((C_008105b0_s00e19590*)t1039))->FindWindowByID((unsigned int)(-4), true))), (unsigned int)(((int)(S1_00e18dd0*)((cSPUILayout*)((C_008105b0_s00e19590*)t1039))->FindWindowByID((unsigned int)(-10), true))));
}

struct il2c_vc0_s00e19630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
extern "C" int __cdecl FUN_00921580(...);
struct il2c_m1_00e19630 {
    __forceinline void f_s00e19630() {
        int t1016;
        int t1022;
        int t1023;
        t1016 = (int)(*(int*)((char*)this + 12));
        ((Tree00e19160*)((int)this))->Erase((Node00e19160 *)t1016);
        t1022 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 8) = (int)(t1022);
        *(int*)((char*)(t1022)) = (int)(t1022);
        t1023 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1023);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1023));
        *(int*)((char*)((int)this) + 20) = (int)(t1023);
    }
};
// @ 0x00e19630
void cPanel::FUN_00e19630()
{
    int t1004 = *(int*)((char*)this + 68);
    int t1006 = (int)this + 64;
    if (t1004 != t1006) {
        do {
            ((il2c_vc0_s00e19630*)*(int*)((char*)t1004 + 20))->s5();
            t1004 = (int)RBTreeIncrement((RBNode *)t1004);
        } while (t1004 != t1006);
    }
    ((il2c_m1_00e19630*)((int)((int)this + 60)))->f_s00e19630();
}

// @ 0x00e19680
cPanel::cPanel()
{
    *(void**)this = g_14426a0;
    SP::cGonzagoSubsystem_s00e1_8d40* g = (SP::cGonzagoSubsystem_s00e1_8d40*)((char*)this + 4);
    new (g) SP::cGonzagoSubsystem_s00e1_8d40();
    *(void* volatile*)((char*)this + 0x20) = g_13eb394;
    *(void* volatile*)((char*)this + 0x24) = g_13ec458;
    *(int*)((char*)this + 0x28) = 0;
    *(void**)this = vtbl_1480160;
    *(void**)((char*)this + 4) = vtbl_1480110;
    *(void**)((char*)this + 8) = vtbl_148010c;
    *(void**)((char*)this + 0x20) = vtbl_1480104;
    *(void**)((char*)this + 0x24) = vtbl_14800f4;
    mMode = -1;
    mLayout = 0;
    mHolder = 0;
    mScrollRoot = 0;
    mTree.mAnchor = (char*)this + 0x40;
    mTree.mRoot = (char*)this + 0x40;
    mTree.mSize = 0;
    *(int*)((char*)this + 0x4c) = 0;      // retail clears the flag's whole dword (the sentinel's fourth word), then the byte
    mTree.mFlag = 0;
    mTree.mSize2 = 0;
    mBlurEffect = 0;
    mWinMgr = 0;
    mMsgServer = 0;
    mHandlerPtr = 0;
    mHandlerId = 0;
    mHandlerA = 0;
    mHandlerB = 0;
    void* list = (char*)this + 0x74;
    *(void**)list = list;
    *(void**)((char*)list + 4) = list;
    int tag = 0x65ff54a;
    void* srv = SP::MessageServer();
    mMsgServer = srv;
    mHandlerPtr = (char*)this + 0x20;
    mHandlerId = &tag;
    mHandlerA = 1;
    mHandlerB = 0;
    if (srv && mHandlerPtr)
        (*(void(__thiscall**)(void*, void*, int))((char*)Vt(srv) + 0x24))(srv, mHandlerPtr, tag);
}

// @ 0x00e19780
void cPanel::FUN_00e19780()
{
    void* cm = SP::CheatManager();
    if (cm)
        (*(void(__thiscall**)(void*, const char*))((char*)Vt(cm) + 0x1c))(cm, "missionlog");
    if (mWinMgr) {
        ((MgrCard*)mWinMgr)->Destroy();
        if (mWinMgr) {
            void* old = mWinMgr;
            mWinMgr = 0;
            (*(void(__thiscall**)(void*))((char*)Vt(old) + 8))(old);
        }
    }
    if (mBlurEffect) {
        (*(void(__thiscall**)(void*, int))((char*)Vt(mBlurEffect) + 0xc))(mBlurEffect, 1);
        if (mBlurEffect) {
            void* old = mBlurEffect;
            mBlurEffect = 0;
            (*(void(__thiscall**)(void*))((char*)Vt(old) + 4))(old);
        }
    }
    if (mScrollRoot) {
        void* old = mScrollRoot;
        mScrollRoot = 0;
        (*(void(__thiscall**)(void*))((char*)Vt(old) + 8))(old);
    }
    FUN_00e19630();
    if (mLayout) {
        ((cSPUILayout*)mLayout)->Shutdown(1);
        if (mLayout) {
            void* old = mLayout;
            mLayout = 0;
            (*(void(__thiscall**)(void*))((char*)Vt(old) + 8))(old);
        }
    }
}

// @ 0x00e19820
void cPanel::FUN_00e19820()
{
    ((cPanel*)((char*)this - 4))->FUN_00e19780();
}

// @ 0x00e19830
void cPanel::FUN_00e19830(int a, int b)
{
    SP::cGonzagoSubsystem_s00e1_8d40* g = (SP::cGonzagoSubsystem_s00e1_8d40*)this;
    ((cGonzagoSubsystem*)g)->PreGameModeTransition(a, b);
    ((cPanel*)((char*)this - 4))->FUN_00e19780();
}

static __forceinline void* CreateBadgesLayout_s00e1_9850() { void* const o = operator new(0xe8, kAllocNameUI, 0, 0, 0, 0); return o ? FUN_00e1f390(o) : 0; }
static __forceinline void* CreateMissionPanel_s00e1_9850() { void* const o = operator new(0x98, kAllocNameUI, 0, 0, 0, 0); return o ? ((cMissionPanelDerived*)o)->Construct() : 0; }
static __forceinline void* CreateEmpire_s00e1_9850() { return new (kAllocNameUI, 0, 0, 0, 0) cEmpire(); }
static __forceinline void* CreateToolWindow_s00e1_9850() { void* const o = operator new(0x150, kAllocNameUI, 0, 0, 0, 0); return o ? ((cToolWindow*)o)->FUN_0107ae70() : 0; }
static __forceinline void* CreateBadgesPanel_s00e1_9850() { void* const o = operator new(0x1b0, kAllocNameUI, 0, 0, 0, 0); return o ? ((void*(__thiscall*)(void*))FUN_01063360)(o) : 0; }

// @ 0x00e19850
bool cPanel::FUN_00e19850(int mode)
{
    FUN_00e19780();
    mMode = mode;
    bool ok = true;
    switch (mode) {
    case 0x1654c00:
        ((cUIMissionCardPanel*)this)->InitHints((void*)0x375e8335);
        FUN_00e19590(-0xf, CreateBadgesLayout_s00e1_9850());
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xf);
        break;
    case 0x1654c01:
        ((cUIMissionCardPanel*)this)->InitHints((void*)0x2a843c80);
        FUN_00e19590(-0xf, CreateBadgesLayout_s00e1_9850());
        FUN_00e19590(-0xe, CreateMissionPanel_s00e1_9850());
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case 0x1654c02:
        ((cUIMissionCardPanel*)this)->InitHints((void*)0x71b4193f);
        FUN_00e19590(-0xf, CreateBadgesLayout_s00e1_9850());
        FUN_00e19590(0x6722bd6, CreateBadgesLayout_s00e1_9850());
        FUN_00e19590(-0xe, CreateMissionPanel_s00e1_9850());
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case 0x1654c04:
        ((cUIMissionCardPanel*)this)->InitHints((void*)0x5f7781f5);
        FUN_00e19590(-0xe, CreateMissionPanel_s00e1_9850());
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case 0x1654c05:
        ((cUIMissionCardPanel*)this)->InitHints((void*)0xd9b09d9d);
        FUN_00e19590(-0xe, CreateMissionPanel_s00e1_9850());
        FUN_00e19590(-0xd, CreateEmpire_s00e1_9850());
        FUN_00e19590(-0xb, CreateToolWindow_s00e1_9850());
        FUN_00e19590(-0xc, CreateBadgesPanel_s00e1_9850());
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    default:
        ok = false;
        break;
    }
    if (ok) {
        if (SP::CheatManager()) {
            void* const command = operator new(0x10, kAllocNameUI, 0, 0, 0, 0);
            if (command) {
                new (command) EA::ArgScript::cCommandBase();
                *(void**)command = vtbl_1480080;
            }
        }
        {
            void* const place = operator new(0x58, "UI/cUIFlashWindowManager", 0, 0, 0, 0);
            void* const manager = place ? FUN_00e31050((MgrCard*)place) : 0;
            void* const old = mWinMgr;
            if (manager != old) {
                if (manager) (*(void(__thiscall**)(void*))((char*)Vt(manager) + 4))(manager);
                mWinMgr = manager;
                if (old) (*(void(__thiscall**)(void*))((char*)Vt(old) + 8))(old);
            }
        }
        ((cStripListener*)mWinMgr)->Init();
    }
    return ok;
}

// ---- items of slice s00e19bb0 begin
struct PanelLayout_s00e19bb0 {
    int* GetKey();      // 0x0098f5a0
    bool HasKey(int key) { return key == *GetKey(); }
};
struct PanelOuter_s00e19bb0 {
    char pad[0x30];
    PanelLayout_s00e19bb0* mpLayout;   // +0x30 (the message sub-object's +0x10)
    __forceinline void Refresh(int value) {
        bool shown = mpLayout && ((cSPUILayout*)mpLayout)->IsVisible();
        if (shown)
            ((cPanel*)this)->FUN_00e19010();
        ((cPanel*)this)->FUN_00e19780();
        ((cPanel*)this)->FUN_00e19850(value);
        if (shown)
            ((cPanel*)this)->FUN_00e18dd0(0, 0);
    }
};
struct PanelMsgArg_s00e19bb0 { char pad[0x10]; u32 mType; int pad14; int mKey; };
struct PanelMsgSub_s00e19bb0 {
    char pad[0xc];
    int mValue;                      // +0xc
    PanelLayout_s00e19bb0* mpLayout; // +0x10
    bool OnMessage(u32 msg, PanelMsgArg_s00e19bb0* arg);
};
// @ 0x00e19bb0
bool PanelMsgSub_s00e19bb0::OnMessage(u32 msg, PanelMsgArg_s00e19bb0* arg)
{
    bool handled = false;
    if (msg == 0x65ff54a && mpLayout && arg->mType == 0x40464100
        && mpLayout->HasKey(arg->mKey)) {
        ((PanelOuter_s00e19bb0*)((char*)this - 0x20))->Refresh(mValue);
        handled = true;
    }
    return handled;
}
// ---- items of slice s00e19bb0 end

// @ 0x00e19c40
void cPanel::FUN_00e19c40(int a, int b)
{
    SP::cGonzagoSubsystem_s00e1_8d40* g = (SP::cGonzagoSubsystem_s00e1_8d40*)this;
    ((cGonzagoSubsystem*)g)->PostGameModeTransition(a, b);
    ((cPanel*)((char*)this - 4))->FUN_00e19850(b);
}

// ---- items of slice s00e1da50 begin
struct MissionPanelFull_s00e1da50 {
    char pad[0x90];
};
struct MissionMsgBase_s00e1da50 {
};
struct MissionMsgSub_s00e1da50 : MissionMsgBase_s00e1da50 {
    char pad[0x84 - 1];
    int mTracked;  // +0x84
    char OnMessage(u32 msg, void* arg);
};
struct MsgArg_s00e1da50 { int pad[2]; int mValue; };
static inline MissionPanelFull_s00e1da50* Outer_s00e1da50(MissionMsgSub_s00e1da50* p)
{
    return (MissionPanelFull_s00e1da50*)((char*)p - 0xc);
}

// @ 0x00e1da50
char MissionMsgSub_s00e1da50::OnMessage(u32 msg, void* arg)
{
    bool r = false;
    switch (msg) {
    case 0x38cf2fe:
        r = true;
        // fallthrough
    case 0x38cf2fd:
    case 0x38cf2ff:
        ((cUIMissionCardPanel_s00e1_d020*)Outer_s00e1da50(this))->Refresh();
        return r;
    case 0x51cf9f0:
        mTracked = ((MsgArg_s00e1da50*)arg)->mValue - 0x6146391;
        ((SP::cUIMissionButton*)Outer_s00e1da50(this))->SetTracked();
        return true;
    }
    return ((cPanelMsg0c*)this)->OnMessage(msg, arg);
}
// ---- items of slice s00e1da50 end

// @ 0x00e1dae0
void cTradeUI::Activate()
{
    if (!mbInitialized) {
        ((cSPUILayout*)&mLayout)->Init(L"ScenarioNameCaptain", 0x40464100, true, 0x5b598fa);
        IWindow* pWindow = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7d4c266, 1));
        if (pWindow != nullptr) {
            pWindow->SetMode(1, 1);
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)pWindow, (EA::UTFWin::IModalWindowCallback *)(static_cast<cTradeUITrace_s00e1dae0*>(this)), true);
            IWindow* pSecond = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7d4de46, 1));
            if (pSecond != nullptr)
                pSecond->SetMode(2, 0);
        }
        mbInitialized = true;
    }
}

// @ 0x00e1db60
void cUITradingActivity::Deactivate(uint32_t nReason)
{
    cGameTimeManager_s00e1_d020* pTime = (cGameTimeManager_s00e1_d020*)SP::GameTimeManager();
    ((SP::cGameTimeManager*)pTime)->IncPauseGate(0x4bf38a7);

    // the window-id block is walked as three raw dwords
    cSPUILayout_s00e1_d020* pLayout = &mLayout;
    for (uint32_t nOffset = 0; nOffset < 3 * sizeof(uint32_t); nOffset += sizeof(uint32_t)) {
        IWindow* pWindow = ((IWindow*)((cSPUILayout*)pLayout)->FindWindowByID(
            *(const uint32_t*)((size_t)(const void*)gaTradingWindowIds + nOffset), 1));
        if (pWindow != nullptr)
            pWindow->SetOwner(Owner());
    }
}

// @ 0x00e1dbd0
void FUN_00e1dbd0()
{
    if (gTradeUI.mbInitialized) {
        IWindow* pWindow = ((IWindow*)((cSPUILayout*)&gTradeUI.mLayout)->FindWindowByID(0x7d4c266, 1));
        if (pWindow != nullptr) {
            pWindow->SetMode(1, 0);
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)pWindow, 0, 1);
        }
        gTradeUI.mbInitialized = false;
        ((cSPUILayout*)&gTradeUI.mLayout)->Shutdown(1);
    }
}

// @ 0x00e1dc20
void* cTradeUI::Destroy(uint32_t nFlags)
{
    mpVtbl0 = (void*)g_1480344;
    mpTraceVtbl = (void*)g_1480338;
    ((cSPUILayout*)&mLayout)->Shutdown(1);
    ((LayoutHelper*)&mLayout)->DestroyLayout();
    mpVtbl0 = (void*)vtbl_cEditorResource;
    if ((nFlags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00e1dc70
void OnPlayerEmpireHasNoCities_s00fe0f40()
{
    FUN_00e1dbd0();
    gTradeUI.Activate();
}

struct CaptionText { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mPad[1]; };
// @ 0x00e1dc80
void cUITradingActivity::SetMission(void* pMission, int32_t nReason)
{
    SP::cGameTimeManager* pTime = (SP::cGameTimeManager*)SP::GameTimeManager();
    pTime->DecPauseGate(0x4bf38a7);

    if (nReason == 1) {
        IWindow* pWindow = ((IWindow*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7d4c4be, 1));
        if (pWindow != nullptr) {
            IWindow* pCard = (IWindow*)pWindow->GetObject(0xcf428691);
            if (pCard != nullptr) {
                Key3_e1dc80 key = { 0, 0, 0 };
                const Key3_e1dc80* pDefault =
                    (const Key3_e1dc80*)((S_004df400*)SP::GetSpeciesManagerInstance())->f();
                ((void (__thiscall*)(SP::cSPUIAssetBrowser*, Key3_e1dc80, Key3_e1dc80*, int, int))CloneModelAsset)(
                    SP::AssetBrowser(), *pDefault, &key, 0x4178b8e8, 1);

                void* pList = nullptr;
                CopyEditorPropertyList(*(const EA::ResourceMan::Key*)&key, (const EA::ResourceMan::Key &)g_15a51d8, (App::PropertyList_s005b_eaf0 **)&pList, nullptr);

                {
                    const wchar_t* pText = (const wchar_t*)pCard->GetCaption();
                    CaptionText caption;
                    caption.mpBegin = nullptr;
                    caption.mpEnd = nullptr;
                    caption.mpCapacity = nullptr;
                    ((cWString*)&caption)->RangeInitialize(pText);
                    f_00eebf90((int)pList, (int)&caption);
                    if (((int)caption.mpCapacity - (int)caption.mpBegin & ~1) > 2 && caption.mpBegin != nullptr)
                        operator delete[](caption.mpBegin);
                }

                ((cMessageServer_e1dc80*)SP::MessageServer())->Post(0x73e46f6, &key, 0);
                ((cEmpire*)SP::GetPlayerEmpire())->FUN_00c30fa0((const Vec3*)&key);
                ba5650::FUN_00ba5650((int*)&key, 8);

                {
                    Range3_e1dc80 rangeA = { 0, 0, 0 };
                    Range3_e1dc80 rangeB = { 0, 0, 0 };
                    Range3_e1dc80 rangeC = { 0, 0, 0 };
                    FUN_00e39ab0(0xbbc2a4ef, 0, (int*)&rangeC, (uint32_t*)&rangeB, 0, 0, (uint32_t*)&rangeA, (int*)&key);
                }
                if (pList != nullptr)
                    ((cRefCountedList_e1dc80*)pList)->Release();
            }
        }
    }

    cSPUILayout_s00e1_d020* pLayout = &mLayout;
    for (uint32_t nOffset = 0; nOffset < 3 * sizeof(uint32_t); nOffset += sizeof(uint32_t)) {
        IWindow* pWindow = ((IWindow*)((cSPUILayout*)pLayout)->FindWindowByID(
            *(const uint32_t*)((size_t)(const void*)gaTradingWindowIds + nOffset), 1));
        if (pWindow != nullptr)
            pWindow->OnActivate(Owner());
    }
}

// @ 0x00e1de60
bool SearchDlg::CheckString(WString* pString)
{
    bool bChanged = false;
    WString temp;

    for (uint32_t i = 0; i < pString->size(); ++i) {
        if (!FUN_004f56f0(pString->mpBegin[i]))
            bChanged = true;
        else
            ((wstring*)&temp)->push_back(pString->mpBegin[i]);
    }
    if (bChanged && &temp != pString)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pString)->assign(temp.mpBegin, temp.mpEnd);
    return bChanged;
}

class SearchText_s00e1_df10 : public Str16 {              // eastl::wstring
public:
    int mAllocator;                                       // +0x0c

    explicit SearchText_s00e1_df10(uint32_t nameId) { NameGenerator()->GetName(this, nameId); }
    explicit SearchText_s00e1_df10(const wchar_t* text)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(text);
    }
    ~SearchText_s00e1_df10()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
};
class EditText_s00e1_df10 : public Str16 {              // eastl::wstring
public:
    int mAllocator;                                       // +0x0c

    explicit EditText_s00e1_df10(const wchar_t* text)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(text);
    }
    bool empty() const { return mpBegin == mpEnd; }
};
template <class T> static __forceinline T* QueryWindow(IWindow_s00e1_df10* window) { return window ? (T*)window->QueryInterface(0xcf428691) : 0; }

// @ 0x00e1df10
bool SearchDlg::handle(uint32_t* msg, int arg2)
{
    IWindow_s00e1_df10* dialog = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c266, 1));
    uint32_t kind = msg[2];
    if (kind == 0x287259f6) {
        switch ((*(IWindowFull**)msg)->GetID()) {
        case 0x7d4de46:
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)dialog, 1, 1);
            break;
        case 0x5a725b4: {
            SearchText_s00e1_df10 name(0x51aa76bb);
            IWindow_s00e1_df10* window = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c4be, 1));
            if (window) {
                IWindowFull* edit = (IWindowFull*)window->QueryInterface(0xcf428691);
                if (edit) {
                    edit->SetValue((uint32_t)name.mpBegin, 0);
                    IWindow_s00e1_df10* check = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4de46, 1));
                    if (check)
                        ((IWindowFull*)check)->SetChecked(2, !name.empty());
                }
            }
            break;
        }
        }
    } else if (kind == 0x9b1552d8) {
        if ((*(IWindowFull**)msg)->GetID() == 0x7d4c4be) {
            IWindowFull* edit = QueryWindow<IWindowFull>(((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c4be, 1)));
            EditText_s00e1_df10 text((const wchar_t*)edit->GetValue());
            bool changed = CheckString((WString*)&text);
            wchar_t* begin = text.mpBegin;
            if (changed)
                edit->SetValue((uint32_t)begin, 0);
            IWindow_s00e1_df10* check = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4de46, 1));
            if (check)
                ((IWindowFull*)check)->SetChecked(2, begin != text.mpEnd);
            if (text.mpCapacity - begin > 1 && begin)
                operator delete[](begin);
        }
    }
    return false;
}


// @ 0x00e1e100
uint32_t SearchDlg::getD4(int)
{
    return mD4;
}

// @ 0x00e1e120
void SearchDlg::shutdown()
{
    SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)(this ? (void*)((char*)this + 0xc) : 0), 0x5bf34455, 0xffffd8f1);
    SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)(this ? (void*)((char*)this + 0xc) : 0), 0x1e8c9e0, 0xffffd8f1);
    ((SubObj*)mSub4C)->init();
    if (mpMedia) {
        ((void (__thiscall*)(void*))(*(void***)mpMedia)[9])(mpMedia);   // +0x24
        void* m = mpMedia;
        if (m) {
            mpMedia = 0;
            ((void (__thiscall*)(void*))(*(void***)m)[1])(m);           // +0x04
        }
    }
    if (mpFeed) {
        mpFeed->Shutdown();
        FeedList* f = mpFeed;
        if (f) {
            mpFeed = 0;
            ((void (__thiscall*)(void*))(*(void***)f)[1])(f);
        }
    }
    if (mpPalette) {
        ((SP::cSPPalette_s005c_53c0*)mpPalette)->ShutdownChildren();
        Palette* p = mpPalette;
        if (p) {
            mpPalette = 0;
            ((void (__thiscall*)(void*))(*(void***)p)[2])(p);           // +0x08
        }
    }
    ((SP::cUIMissionCardPanel*)this)->ShutdownCard();
}

// @ 0x00e1e1f0
void SearchDlg::hideFeed()
{
    if (mpFeed)
        mpFeed->FUN_00662920(0);
    ((cUIMissionCardPanel*)this)->ShutdownA();
}

// @ 0x00e1e210
void SearchDlg::setThing(void* p)
{
    if (mpFeed) {
        Layout* l = (Layout*)mpAvatar;
        if (((cSPUILayout*)l)->IsVisible())
            ((::cSPUIFeedList*)mpFeed)->FUN_00663350((int)(p));
    }
}

// @ 0x00e1e240
Pair* __cdecl pairCopyConstruct(Pair* first, Pair* last, Pair* out) // 0x00e1e240
{
    while (first != last) {
        if (out) {
            out->mKey = first->mKey;
            out->mFlag = first->mFlag;
            RefObj* o = first->mpObj;
            out->mpObj = o;
            if (o)
                o->AddRef();
        }
        ++first;
        ++out;
    }
    return out;
}

void __cdecl pairSiftUp(Pair* base, int top, int hole, uint32_t key, uint8_t flag, RefObj* obj); // 0x00e1e2d0, the old view for the callers
// heap element: a 32-bit key, a flag byte and an intrusive pointer; ordered by key through a stateless functor
struct HeapRef {
    RefObj* mpObject;
    HeapRef(const HeapRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef() { if (mpObject) mpObject->Release(); }
    HeapRef& operator=(const HeapRef& x) { return operator=(x.mpObject); }
    HeapRef& operator=(RefObj* pObject) {
        if (pObject != mpObject) {
            RefObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct HeapElem {
    uint32_t mKey;
    bool mFlag;
    HeapRef mpObj;
};
struct HeapKeyLess {
    bool operator()(const HeapElem& a, const HeapElem& b) const { return a.mKey < b.mKey; }
};
// @ 0x00e1e2d0
void __cdecl FUN_00e1e2d0(HeapElem* first, int topPosition, int position, HeapElem value, HeapKeyLess compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x00e1e390
Pair* __cdecl pairAssign(Pair* first, Pair* last, Pair* out) // 0x00e1e390
{
    while (first != last) {
        out->assignFrom(*first);
        ++first;
        ++out;
    }
    return out;
}

// @ 0x00e1e3f0
Pair* __cdecl pairAssignBackward(Pair* first, Pair* last, Pair* out) // 0x00e1e3f0
{
    while (last != first) {
        --last;
        --out;
        out->assignFrom(*last);
    }
    return out;
}

// @ 0x00e1e450
void __cdecl pairSwap(Pair* a, Pair* b) // 0x00e1e450
{
    struct ObjRef {
        RefObj* mpObject;
        ObjRef(const ObjRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
        ~ObjRef() { if (mpObject) mpObject->Release(); }
        ObjRef& operator=(const ObjRef& x)
        {
            RefObj* const pNew = x.mpObject;
            RefObj* const pOld = mpObject;
            if (pNew != pOld) {
                if (pNew) pNew->AddRef();
                mpObject = pNew;
                if (pOld) pOld->Release();
            }
            return *this;
        }
    };
    struct Elem {
        uint32_t mKey;
        uint8_t  mFlag;
        ObjRef   mObj;
    };
    Elem& ea = *(Elem*)a;
    Elem& eb = *(Elem*)b;
    const Elem temp(ea);
    ea = eb;
    eb = temp;
}

struct il2c_vc0_s00e1e500 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e1e500 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00e1e500 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e1e500 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e1e500 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00e1e500 {
    virtual ~il2c_vc5_s00e1e500();
};
struct il2c_vc6_s00e1e500 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00e1e500 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc8_s00e1e500 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01654c02[];
struct C_00c8e9f0_s00e1e500 { int FUN_00c8e9f0(); };
// @ 0x00e1e500
void SearchDlg::setupPalette(void* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    int t1011, t1032, t1052;
    int t1002 = (int)this;
    if ((int)key == 0) {
        return;
    }
    int t1004 = (int)operator new[](64, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
    if (t1004 != 0) {
        t1011 = ((int)(int)&((SP::cSPPalette_s005c_53c0*)t1004)->SP::cSPPalette_s005c_53c0::cSPPalette_s005c_53c0());
    } else {
        t1011 = 0;
    }
    int t1013 = *(int*)&mpPalette;
    if (t1011 != t1013) {
        if (t1011 != 0) {
            ((il2c_vc0_s00e1e500*)t1011)->s1();
        }
        *(int*)&mpPalette = t1011;
        if (t1013 != 0) {
            ((il2c_vc1_s00e1e500*)t1013)->s2();
        }
    }
    int t1026 = (int)c;
    int t1027 = *(int*)&mpPalette;
    int t1028 = (int)&key;
    if (((SP::cSPPalette_s005c_6340*)t1027)->Init_005c6810(*(const EA::ResourceMan::Key*)t1028, t1026, 0, 0, 0, 0, (SP::eModelType_s005c_6340)0)) {
        t1032 = *(int*)&mpPalette;
        int t1034 = (int)((cSPPalette_s005c_5de0*)t1032)->GetCategoryUI(0);
        if (t1034 != 0) {
            ((il2c_vc2_s00e1e500*)t1034)->s1();
            mE0 = *(int*)((char*)t1034 + 116);
        }
        int t1045 = (int)operator new[](52, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
        if (t1045 != 0) {
            t1052 = ((int)(int)&((SP::cPaletteFilter*)t1045)->SP::cPaletteFilter::cPaletteFilter());
        } else {
            t1052 = 0;
        }
        int t1053 = *(int*)&mpModel;
        if (t1052 != t1053) {
            if (t1052 != 0) {
                ((il2c_vc3_s00e1e500*)t1052)->s1();
            }
            *(int*)&mpModel = t1052;
            if (t1053 != 0) {
                ((il2c_vc4_s00e1e500*)t1053)->s2();
            }
        }
        do {
            if ((int)mId10 == (int)g_01654c02) {
                if ((int)mId14 == 108145622) {
                    if (((int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerTribe()) != 0) {
                        int t1073 = *(int*)&mpModel;
                        int t1082 = (int)((C_00c8e9f0_s00e1e500*)((int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerTribe()))->FUN_00c8e9f0();
                        *(unsigned short*)((char*)t1073 + 24) = (unsigned short)((unsigned short)t1082);
                        break;
                    }
                }
            }
            *(unsigned short*)((char*)(*(int*)&mpModel) + 24) = (unsigned short)(unsigned short)mE4;
        } while (0);
        int t1089 = (*(int*)&mpModel) + 8;
        int t1088 = *(int*)t1089;
        if (t1088 != 0) {
            *(int*)t1089 = 0;
            int t1090 = *(int*)((char*)t1088 + 4);
            *(int*)((char*)t1088 + 4) = (int)(t1090 + (-1));
            if (t1090 + (-1) == 0) {
                *(int*)((char*)t1088 + 4) = 1;
                delete (il2c_vc5_s00e1e500*)t1088;
            }
        }
        int t1099 = (*(int*)&mpModel) + 12;
        int t1098 = *(int*)t1099;
        if (t1098 != 0) {
            *(int*)t1099 = 0;
            ((il2c_vc6_s00e1e500*)t1098)->s1();
        }
        *(int*)((char*)(*(int*)&mpModel) + 44) = (int)c;
        *(int*)((char*)(*(int*)&mpModel) + 28) = 0;
        *(int*)((char*)(*(int*)&mpModel) + 32) = (int)d;
        if (t1034 != 0) {
            ((il2c_vc7_s00e1e500*)t1034)->s2();
        }
        return;
    }
    t1032 = *(int*)&mpPalette;
    if (t1032 == 0) {
        return;
    }
    mpPalette = 0;
    ((il2c_vc8_s00e1e500*)t1032)->s2();
}

// @ 0x00e1e6d0
extern "C" void __cdecl pairInsertionSort(Pair* first, Pair* last, int /*compare*/) throw(...) // 0x00e1e6d0
{
    struct PairVal {
        uint32_t mKey;
        uint8_t  mFlag;
        RefObj*  mpObj;
        PairVal(const Pair& p) : mKey(p.mKey), mFlag(p.mFlag), mpObj(p.mpObj) {
            if (mpObj)
                mpObj->AddRef();
        }
        ~PairVal() {
            if (mpObj)
                mpObj->Release();
        }
    };
    if (first == last)
        return;
    for (Pair* i = first + 1; i != last; ++i) {
        PairVal val(*i);
        Pair* hole = i;
        while (hole != first && val.mKey < hole[-1].mKey) {
            hole->mKey = hole[-1].mKey;
            _ReadWriteBarrier();
            hole->mFlag = hole[-1].mFlag;
            _ReadWriteBarrier();
            assignObj(hole->mpObj, hole[-1].mpObj);
            --hole;
        }
        hole->mKey = val.mKey;
        hole->mFlag = val.mFlag;
        assignObj(hole->mpObj, val.mpObj);
    }
}


void __cdecl pairSiftDown(Pair* base, int, int len, int hole, uint32_t key, uint8_t flag, RefObj* obj, int); // 0x00e1e8c0, the old view for the callers

// Declarations the functions below use (from s00e1df10.cpp).
namespace port_00e1e7d0 {
struct Object {
    virtual void Slot00() = 0;
    virtual void AddRef() = 0;                                      // +0x04
    virtual void Release() = 0;                                     // +0x08
};
}

namespace port_00e1e7d0 {
// eastl::intrusive_ptr
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(Object* p)
    {
        if (p != mpObject) {
            Object* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    ObjectPtr& operator=(const ObjectPtr& x) { return operator=(x.mpObject); }
};
}

namespace port_00e1e7d0 {
struct Entry {
    unsigned  mnKey;
    bool      mbFlag;               // +0x04
    ObjectPtr mObject;              // +0x08
    bool operator<(const Entry& x) const { return mnKey < x.mnKey; }
};
}

namespace port_00e1e450 {
struct Object {
    virtual void Slot00() = 0;
    virtual int AddRef() = 0;                                       // +0x04
    virtual int Release() = 0;                                      // +0x08
};
}

namespace port_00e1e450 {
struct ObjectRef {
    Object* mpObject;
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
    ObjectRef& operator=(const ObjectRef& x)
    {
        Object* const pNew = x.mpObject;
        Object* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
}

namespace port_00e1e450 {
struct Entry {
    int       mnKey;
    bool      mbFlag;
    ObjectRef mObject;              // +0x08
};
}

namespace port_00e1e7d0 {
// @ 0x00e1e7d0
void __cdecl insertion_sort_simple(Entry* first, Entry* last, int /*compare*/)
{
    for (Entry* current = first; current != last; ++current) {
        Entry* end = current;
        Entry* prev = current;
        const Entry value(*current);
        for (--prev; value < *prev; --end, --prev)
            *end = *prev;
        *end = value;
    }
}
}

// @ 0x00e1e8c0
void __cdecl FUN_00e1e8c0(HeapElem* first, int topPosition, int heapSize, int position, HeapElem value, HeapKeyLess compare)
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
    FUN_00e1e2d0(first, topPosition, position, value, compare);
}

void __cdecl pairPopHeap(Pair* first, Pair* last, int); // 0x00e1e9e0, the old view for the callers
// @ 0x00e1e9e0
void __cdecl cb00e1f330(HeapElem* first, HeapElem* last, HeapKeyLess compare)
{
    // eastl::pop_heap
    const HeapElem tempBottom(*(last - 1));
    *(last - 1) = *first;
    FUN_00e1e8c0(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}


// @ 0x00e1eab0
void __fastcall FUN_00e1eab0(PanelBase* self, int, int notifyId, int arg2, int arg3, int arg4)
{
    (*(void (__thiscall**)(PanelBase*))(*(char**)self + 0x14))(self);

    u32 key;
    if (notifyId == 0x01654c00)
        key = 0xa426730b;
    else if (notifyId == 0x01654c01)
        key = 0xad56080c;
    else
        key = ((u32)(-(s32)(arg2 != 0x6722bd6)) & 0xc5456627u) + 0x31da3cea;

    void* prop = 0;
    void* pm = SP::PropertyManager();
    if (prop) {
        void* t = prop;
        prop = 0;
        (*(void (__thiscall**)(void*))(*(char**)t + 4))(t);
    }
    (*(void (__thiscall**)(void*, u32, u32, void**))(*(char**)pm + 0x2c))(pm, key, 0x7b2c1325, &prop);
    if (prop) {
        void* pv;
        if ((*(bool (__thiscall**)(void*, u32, void**))(*(char**)prop + 0x24))(prop, 0x5eea218, &pv)
                && *(u16*)((char*)pv + 0x12) == 10)
            self->mPropD4 = *((EA::Variant*)pv)->GetUint32();
        if ((*(bool (__thiscall**)(void*, u32, void**))(*(char**)prop + 0x24))(prop, 0x9377367d, &pv)
                && *(u16*)((char*)pv + 0x12) == 10)
            self->mPropD8 = *((EA::Variant*)pv)->GetUint32();
        if ((*(bool (__thiscall**)(void*, u32, void**))(*(char**)prop + 0x24))(prop, 0x55dd9f6, &pv)
                && *(u16*)((char*)pv + 0x12) == 10)
            self->mPropDC = *((EA::Variant*)pv)->GetUint32();
    }
    u16 wE4 = 0x268b;
    if (prop) {
        void* pv;
        if ((*(bool (__thiscall**)(void*, u32, void**))(*(char**)prop + 0x24))(prop, 0x84ce9c17, &pv)
                && *(u16*)((char*)pv + 0x12) == 10)
            wE4 = *(u16*)((EA::Variant*)pv)->GetUint32();
    }
    self->mWordE4 = wE4;

    ((SP::cUIMissionCardPanel*)self)->OnNotify(notifyId, arg2, arg3, arg4);

    u32 s0 = 0xffffffff, s1 = 0xffffffff, s2 = 0;
    if (notifyId == 0x01654c00) { s0 = 0x1d2ec0a4; s1 = 0xdfad9f51; s2 = 0x3d97a8e4; }
    else if (notifyId == 0x01654c01) { s0 = 0x465c50ba; s1 = 0x9ea3031a; s2 = 0x2b978c46; }
    else if (notifyId == 0x01654c02) { s0 = 0x156276d1; s1 = 0x372e2c04; s2 = 0x2b978c46; }

    u32 qk = 0, qa = 0, qb = 0;
    if (self->mKey14 == 0x6722bd6) {
        SP::cGameNounManager* nouns = SP::NounManager();
        void* tribe = nouns->GetPlayerTribe();
        if (tribe == 0) {
            void* ms = SP::MessageServer();
            (*(void (__thiscall**)(void*, void*, u32))(*(char**)ms + 0x24))(ms, self->mMsg0c, 0x1e8c9e0);
        } else {
            qa = 0xb1b104;
            qb = 0x406b6a00;
            SP::cGameNounManager* nouns2 = SP::NounManager();
            void* tribe2 = nouns2->GetPlayerTribe();
            const char* name = FUN_00c8e850((Tribe*)tribe2) ? "PaletteIDTribeHerbivore" : "PaletteIDTribeCarnivore";
            u32 a = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
            u32 b = EA::Hash::FNV1_String8("CommunityEditor", 0x811c9dc5, 1);
            qk = GetPropertyInt(b, 0, a, 0x41);
        }
    } else {
        void* prop2 = 0;
        void* pm2 = SP::PropertyManager();
        if (prop2) {
            void* t = prop2;
            prop2 = 0;
            (*(void (__thiscall**)(void*))(*(char**)t + 4))(t);
        }
        (*(void (__thiscall**)(void*, u32, u32, void**))(*(char**)pm2 + 0x2c))(pm2, s0, 0x015a5200, &prop2);
        GetPropertyAsKey_006a1250(prop2, 0xf5cbe065, &qk);
        if (prop2)
            (*(void (__thiscall**)(void*))(*(char**)prop2 + 4))(prop2);
    }

    ((SearchDlg*)self)->setupPalette((void*)qk, qa, qb, s1, s2);

    if (self->mpRefBC == 0) {
        void* mem = operator new[](0xc8, (const char*)0x013f6b3c, 0, 0, (const char*)0, 0);
        void* n = mem ? (void*)new (mem) SP::cSPPaletteItemRollover_s005e_cf80(true) : 0;
        RefObj* old = self->mpRefBC;
        if (n != old) {
            if (n)
                (*(void (__thiscall**)(void*))(*(char**)n + 0))(n);
            self->mpRefBC = (RefObj*)n;
            if (old)
                (*(void (__thiscall**)(RefObj*))(*(char**)old + 4))(old);
        }
    }
    (*(void (__thiscall**)(RefObj*))(*(char**)self->mpRefBC + 0x1c))(self->mpRefBC);

    if (self->mPropDC != 0) {
        void* mem = operator new[](0x6c, (const char*)0x013f6b3c, 0, 0, (const char*)0, 0);
        void* n = mem ? ((cSPUIFeedList*)mem)->Ctor() : 0;
        RefObj* old = self->mpRef48;
        if (n != old) {
            if (n)
                (*(void (__thiscall**)(void*))(*(char**)n + 0))(n);
            self->mpRef48 = (RefObj*)n;
            if (old)
                (*(void (__thiscall**)(RefObj*))(*(char**)old + 4))(old);
        }
        EA::UTFWin::IWindow* w = self->mLayout18->FindWindowByID(0x5e95451, 1);
        ((cSPUIFeedList*)self->mpRef48)->ReloadCallback(w, (int)self->mPropDC, 0, 0);

        int ncat = ((S_00662a10*)self->mpRef48)->Count();
        int cat = 0;
        int itemIdx = 0;
        while (cat < ncat) {
            void* c = ((FeedList*)self->mpRef48)->FUN_00662a20(cat);
            if (c != 0) {
                int nitems = ((S_00664600*)c)->Count();
                for (int i = 0; i < nitems; ++i) {
                    void* it = FUN_00664610(c, 0, i);
                    if (it != 0) {
                        void* obj = *(void**)((char*)it + 0xa0);
                        ++itemIdx;
                        (*(void (__thiscall**)(void*, int))(*(char**)obj + 0x50))(obj, itemIdx + 0x66f5fde);
                    }
                }
            }
            ++cat;
        }
        if (((S_00662a10*)self->mpRef48)->Count() == 1) {
            void* c = ((FeedList*)self->mpRef48)->FUN_00662a20(0);
            FUN_006644e0(c, 0, 0);
        }
        void* ms = SP::MessageServer();
        (*(void (__thiscall**)(void*, void*, u32))(*(char**)ms + 0x24))(ms, self->mMsg0c, 0x5bf34455);
    }

    EA::UTFWin::IWindow* w2 = self->mLayout18->FindWindowByID(0x5e9545c, 1);
    FUN_00e0a4c0((char*)self + 0x4c, 0, w2);

    if (prop)
        (*(void (__thiscall**)(void*))(*(char**)prop + 4))(prop);
}

// What a palette's rollover handling uses.
struct cRolloverRect_s00e1ef90 { float mLeft, mTop, mRight, mBottom; };
struct cRolloverPoint_s00e1ef90 {
    float mX, mY;
    cRolloverPoint_s00e1ef90(float x, float y) : mX(x), mY(y) {}
    cRolloverPoint_s00e1ef90(const cRolloverPoint_s00e1ef90& p) : mX(p.mX), mY(p.mY) {}
};
struct cRolloverWindow_s00e1ef90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual int GetCommandID();                                                          // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual const cRolloverRect_s00e1ef90* GetArea();                                    // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool bSet);                                           // +0x7c
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual cRolloverPoint_s00e1ef90 ToGlobalCoordinates(cRolloverPoint_s00e1ef90 p);    // +0xc0
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual cRolloverWindow_s00e1ef90* FindWindowByID(u32 id, bool bRecurse);            // +0xf0
};
struct cRolloverAudio_s00e1ef90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual uint32_t GetObject();                                                        // +0x20
};
struct cRolloverProperties_s00e1ef90 {
    virtual void AddRef();
    virtual void Release();                                                              // +0x04
};
struct cRolloverPropertyManager_s00e1ef90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(u32 instance, u32 group, void* out);                    // +0x2c
};
struct cRolloverAbilities_s00e1ef90 {
    virtual void Destroy();
    virtual void AddRef();                                                               // +0x04
    virtual void Release();                                                              // +0x08
};
struct cRolloverPropertiesRef_s00e1ef90 {
    cRolloverProperties_s00e1ef90* mpObject;
    cRolloverPropertiesRef_s00e1ef90() : mpObject(0) {}
    ~cRolloverPropertiesRef_s00e1ef90() { if (mpObject) mpObject->Release(); }
};
struct cRolloverItem_s00e1ef90 { char m_pad00[0xc]; ResourceKey mKey; };                 // +0x0c
struct cRolloverInfo_s00e1ef90 { char m_pad00[0x2c]; int mModelType; };                  // +0x2c
struct cRolloverEntry_s00e1ef90 { int m00, m04; cRolloverItem_s00e1ef90* mpItem; };
struct cRolloverPalette_s00e1ef90 {
    char m_pad00[0x34];
    cList mSeen;                                 // +0x34
    char m_pad35[0x44 - 0x35];
    cRolloverInfo_s00e1ef90* mpInfo;             // +0x44
    char m_pad48[0xbc - 0x48];
    void* mpRollover;                            // +0xbc
    cRolloverEntry_s00e1ef90* mpBegin;           // +0xc0
    cRolloverEntry_s00e1ef90* mpEnd;             // +0xc4
};
struct cRolloverMissionUI_s00e1ef90 { char m_pad00[0x5c]; VecHolder* mpNewItems; };      // +0x5c
struct cRolloverKey_s00e1ef90 { u32 mInstance, mType, mGroup; cRolloverKey_s00e1ef90() : mInstance(0), mType(0), mGroup(0) {} };
extern u32 g_015a5200;                           // 0x015a5200, the group of the model type configurations

static __forceinline void* ConstructAbilities_s00e1ef90(void* memory, const ResourceKey& key, const cRolloverInfo_s00e1ef90* info)
{
    return new (memory) SP::cSPEditorVehicleAbilities(key, info->mModelType, 0x14880158, 0, true);
}

// @ 0x00e1ef90
// A palette item gains or loses the mouse: shows the item's rollover with its abilities beside it, or hides it.
void __fastcall FUN_00e1ef90(void* pThis, int, void* pWindow, bool bEnter)
{
    cRolloverPalette_s00e1ef90* const self = (cRolloverPalette_s00e1ef90*)pThis;
    cRolloverWindow_s00e1ef90* const window = (cRolloverWindow_s00e1ef90*)pWindow;
    if (!window)
        return;
    const u32 index = window->GetCommandID() - 0x66652c2;
    if (index >= (u32)(self->mpEnd - self->mpBegin))
        return;
    cRolloverWindow_s00e1ef90* const highlight = window->FindWindowByID(0x60b0e48, false);
    if (highlight)
        highlight->SetFlag(1, bEnter);
    if (bEnter) {
        cRolloverAudio_s00e1ef90* const audio = (cRolloverAudio_s00e1ef90*)GetSystemAT();
        RecordEvent2(0x8821b509, audio ? audio->GetObject() : 0);
        cRolloverItem_s00e1ef90* const item = self->mpBegin[index].mpItem;
        VecHolder* const newItems = ((cRolloverMissionUI_s00e1ef90*)SP::MissionUI())->mpNewItems;
        newItems->remove_head(window->GetCommandID());
        self->mSeen.FUN_00eada10((const int*)&item->mKey);

        u32 abilityList = 0;
        if (self->mpInfo->mModelType != -1) {
            cRolloverKey_s00e1ef90 key;
            const int config = SP::Editor::GetConfigFromModelType(self->mpInfo->mModelType);
            if (config != -1) {
                cRolloverPropertiesRef_s00e1ef90 properties;
                ((cRolloverPropertyManager_s00e1ef90*)SP::PropertyManager())->GetPropertyList(config, g_015a5200, ((::AutoRefCount*)&properties)->AsPPTypeParam());
                if (properties.mpObject) {
                    GetPropertyAsKey_006a1250(properties.mpObject, 0x4aa3989, &key);
                    if (key.mInstance != 0) {
                        cRolloverPropertiesRef_s00e1ef90 block;
                        ((cRolloverPropertyManager_s00e1ef90*)SP::PropertyManager())->GetPropertyList(key.mInstance, key.mGroup, ((::AutoRefCount*)&block)->AsPPTypeParam());
                        if (block.mpObject)
                            SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)block.mpObject, 0x4ab54c1, &abilityList);
                    }
                }
            }
        }

        void* const memory = operator new(0x64, kAllocNameUI, 0, 0, 0, 0);
        cRolloverAbilities_s00e1ef90* const abilities = memory
            ? (cRolloverAbilities_s00e1ef90*)ConstructAbilities_s00e1ef90(memory, item->mKey, self->mpInfo) : 0;
        if (abilities)
            abilities->AddRef();
        ((SpaceInv*)self->mpRollover)->SetItem((SP::cSPPaletteItem_s005e_e480*)item, (SP::cSPPaletteInfo_s005e_e480*)self->mpInfo,
                                               (SP::cSPEditorVehicleAbilities*)abilities, true);
        const cRolloverRect_s00e1ef90* const area = window->GetArea();
        const float top = area->mTop;
        const float bottom = area->mBottom;
        const cRolloverPoint_s00e1ef90 corner = window->ToGlobalCoordinates(cRolloverPoint_s00e1ef90(0.0f, bottom - top));
        ((cSPUIPropertyLayout*)self->mpRollover)->SetPositionAndOffset(corner.mX, corner.mY, -10.0f, 5.0f);
        ((SP::cSPPaletteItemRollover_s005e_cf80*)self->mpRollover)->AddBox(2);
        if (abilities)
            abilities->Release();
    } else {
        ((SP::cSPPaletteItemRollover_s005e_cf80*)self->mpRollover)->ResetRollover();
    }
}

// @ 0x00e1f2c0
void __cdecl FUN_00e1f2c0(HeapElem* first, HeapElem* last, HeapKeyLess compare)
{
    // eastl::make_heap
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            FUN_00e1e8c0(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}



// @ 0x00e1f390
void* __fastcall FUN_00e1f390(void* self)
{
    ((cUIMissionCardPanel*)self)->Construct();
    *(void**)self = g_14803ac;
    *(void**)((char*)self + 8) = g_1480390;
    *(void**)((char*)self + 0xc) = g_1480388;
    _ReadWriteBarrier();
    *(void**)((char*)self + 0x40) = 0;
    *(void**)((char*)self + 0x44) = 0;
    *(void* volatile*)((char*)self + 0x48) = 0;
    FUN_00e0a390((char*)self + 0x4c);
    *(void**)((char*)self + 0xbc) = 0;
    *(void**)((char*)self + 0xc0) = 0;
    *(void**)((char*)self + 0xc4) = 0;
    *(void**)((char*)self + 0xc8) = 0;
    *(void**)((char*)self + 0xd4) = 0;
    *(void**)((char*)self + 0xd8) = 0;
    *(void**)((char*)self + 0xdc) = 0;
    *(void**)((char*)self + 0xe0) = 0;
    return self;
}

// @ 0x00e1f420
void __fastcall FUN_00e1f420(void* self)
{
    *(void**)self = (void*)g_14803ac;
    *(void**)((char*)self + 8) = (void*)g_1480390;
    *(void**)((char*)self + 0xc) = (void*)g_1480388;
    ((SearchDlg*)self)->shutdown();
    ((C_00e1f280*)((char*)self + 0xc0))->clear();
    RefObj* r1 = *(RefObj**)((char*)self + 0xbc);
    if (r1)
        (*(void (__thiscall**)(RefObj*))(*(char**)r1 + 4))(r1);
    FUN_00e0a400((char*)self + 0x4c);
    RefObj* r2 = *(RefObj**)((char*)self + 0x48);
    if (r2)
        (*(void (__thiscall**)(RefObj*))(*(char**)r2 + 4))(r2);
    RefObj* r3 = *(RefObj**)((char*)self + 0x44);
    if (r3)
        (*(void (__thiscall**)(RefObj*))(*(char**)r3 + 8))(r3);
    RefObj* r4 = *(RefObj**)((char*)self + 0x40);
    if (r4)
        (*(void (__thiscall**)(RefObj*))(*(char**)r4 + 8))(r4);
    ((cUIMissionCardPanel*)self)->DestroyMembers();
}

struct il2c_vc0_s00e1f4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00e1f4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
// @ 0x00e1f4a0
u8 __fastcall FUN_00e1f4a0(void* self, int, void* arg1, void* msg)
{
    switch ((unsigned int)(*(int*)((char*)msg + 8))) {
      case 28:
        if (((int)((il2c_vc0_s00e1f4a0*)*(int*)(char*)msg)->s8()) != 107368899) {
            break;
        }
        ((void (__thiscall*)(void*, void*, int))&FUN_00e1ef90)((void*)((int)self - 8), *(void**)msg, 0);
        return (u8)(false);
      case 27:
        if (((int)((il2c_vc1_s00e1f4a0*)*(int*)(char*)msg)->s8()) == 107368899) {
            ((void (__thiscall*)(void*, void*, int))&FUN_00e1ef90)((void*)((int)self - 8), *(void**)msg, 1);
        }
    }
    return (u8)(false);
}

struct E1fPair {
    u32 a, b;
    static void* operator new(size_t, void* p) throw() { return p; }
};
struct E1fNode {
    E1fNode* mpNext;
    E1fNode* mpPrev;
    E1fPair  mValue;
};
struct E1fIter {
    E1fNode* mpNode;
    E1fPair& operator*() const { return mpNode->mValue; }
    E1fIter& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const E1fIter& o) const { return mpNode != o.mpNode; }
};
static inline E1fNode* E1fCreateNode(const E1fPair& value)
{
    E1fNode* node = (E1fNode*)operator new[](0x10, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    new (&node->mValue) E1fPair(value);
    return node;
}
static inline void E1fInsertBefore(E1fNode* pos, const E1fPair& value)
{
    E1fNode* node = E1fCreateNode(value);
    node->mpNext = pos;
    node->mpPrev = pos->mpPrev;
    pos->mpPrev->mpNext = node;
    pos->mpPrev = node;
}

// @ 0x00e1f500
void __stdcall FUN_00e1f500(void* head, E1fIter first, E1fIter last, void* extra)
{
    (void)extra;
    for (; first != last; ++first)
        E1fInsertBefore((E1fNode*)head, *first);
}

void __cdecl FUN_00e1f330(HeapElem* first, HeapElem* last, HeapKeyLess compare);

// @ 0x00e1f570
Pair* __cdecl FUN_00e1f570(Pair* first, Pair* last, u32 key, u8 flag, RefObj* ref, int cmp)
{
    Pair* f = first;
    Pair* l = last;
    u32 pivot = *(volatile u32*)&key;
    for (;;) {
        if (f->mKey < pivot) {
            ++f;
            continue;
        }
        --l;
        while (pivot < l->mKey)
            --l;
        if (f >= l)
            break;
        pairSwap(f, l);
        ++f;
        pivot = *(volatile u32*)&key;
    }
    if (ref)
        ref->Release();
    (void)flag;
    (void)cmp;
    return f;
}

// @ 0x00e1f5c0
void __cdecl FUN_00e1f5c0(HeapElem* first, HeapElem* middle, HeapElem* last, HeapKeyLess compare)
{
    // eastl::partial_sort
    FUN_00e1f2c0(first, middle, compare);
    for (HeapElem* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const HeapElem temp(*i);
            *i = *first;
            FUN_00e1e8c0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_00e1f330(first, middle, compare);
}

// @ 0x00e1f700
void* __fastcall FUN_00e1f700(void* self, int, Pair* a, Pair* b)
{
    // eastl vector<12-byte element>::erase(a, b): move the tail down, release what is left past the new end
    Pair* oldEnd = *(Pair**)((char*)self + 4);
    Pair* pos = pairAssign(b, oldEnd, a);
    Pair* end = *(Pair**)((char*)self + 4);
    if (pos < end) {
        unsigned int bytes = (unsigned int)((char*)end - (char*)pos);
        RefObj** p = &pos->mpObj;
        unsigned int n = (bytes - 1) / 0xc + 1;
        do {
            RefObj* r = *p;
            if (r)
                r->Release();
            p += 3;
            --n;
        } while (n != 0);
    }
    *(char**)((char*)self + 4) -= ((char*)b - (char*)a) / 0xc * 0xc;
    return a;
}

namespace port_00e1f780 {
struct RefObject {
    virtual void Method0();
    virtual void AddRef();              // +0x04
    virtual void Release();             // +0x08
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct Element {
    int   mnId;         // +0x00
    bool  mbFlag;       // +0x04
    ObjectPtr mObject;  // +0x08
};
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
};
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = (Element*)pairCopyConstruct((Pair*)first, (Pair*)last, (Pair*)dest);
    FUN_00e1e290((S_00e1e290*)first, (S_00e1e290*)last, (S_00e1e290*)dest);
    return result;
}
}

// @ 0x00e1f780
void __fastcall FUN_00e1f780(void* self, int, Pair* pos, Pair* val)
{
    using namespace port_00e1f780;
    ElementVector* v = (ElementVector*)self;
    Element* position = (Element*)pos;
    const Element* value = (const Element*)val;
    if (v->mpEnd != v->mpCapacity) {
        const Element* pValue = value;
        if (pValue >= position && pValue < v->mpEnd)
            ++pValue;
        ::new ((void*)v->mpEnd) Element(*(v->mpEnd - 1));
        pairAssignBackward((Pair*)position, (Pair*)(v->mpEnd - 1), (Pair*)v->mpEnd);
        *position = *pValue;
        ++v->mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)operator new[](
            nNewSize * sizeof(Element), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) : 0;
        Element* pNewEnd = UninitializedMove(v->mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(*value);
        pNewEnd = UninitializedMove(position, v->mpEnd, pNewEnd + 1);
        if (v->mpBegin && ((int*)v->mpBegin)[-1])
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// eastl::quick_sort_impl over {key, flag, counted reference} records
namespace PairSort_e1f920 {
struct SortPair {
    uint32_t mKey;       // +0x00
    uint8_t  mFlag;      // +0x04
    uint8_t  mPad[3];
    RefObj*  mpObj;      // +0x08
    SortPair(const SortPair& p) : mKey(p.mKey), mFlag(p.mFlag), mpObj(p.mpObj) { if (mpObj) mpObj->AddRef(); }
};
struct SortLess {
    uint32_t mPad;
    bool operator()(const SortPair& a, const SortPair& b) const { return a.mKey < b.mKey; }
};
SortPair* __cdecl GetPartition(SortPair* first, SortPair* last, SortPair pivot, SortLess compare);        // 0x00e1f570
template <typename It, typename Compare>
inline It Median(It a, It b, It c, Compare compare)
{
    if (compare(*a, *b)) {
        if (compare(*b, *c))
            return b;
        if (compare(*a, *c))
            return c;
        return a;
    }
    if (compare(*a, *c))
        return a;
    if (compare(*b, *c))
        return c;
    return b;
}
}  // namespace PairSort_e1f920

// @ 0x00e1f920
void __cdecl PairQuickSort(PairSort_e1f920::SortPair* first, PairSort_e1f920::SortPair* last, int depth, PairSort_e1f920::SortLess compare)
{
    using namespace PairSort_e1f920;
    while (last - first > 28 && depth > 0) {
        SortPair* const cut = GetPartition(first, last,
            *Median(first, first + (last - first) / 2, last - 1, compare), compare);
        PairQuickSort(cut, last, --depth, compare);
        last = cut;
    }
    if (depth == 0)
        FUN_00e1f5c0((HeapElem*)first, (HeapElem*)last, (HeapElem*)last, *(HeapKeyLess*)&compare);
}

// @ 0x00e1fa20
void* __fastcall FUN_00e1fa20(void* self, int, void* other)
{
    struct It { E1fNode* p; It(E1fNode* q) : p(q) {} It(const It& o) : p(o.p) {} };
    typedef void (__thiscall* EraseFn)(void*, void*, It, It);
    typedef void (__thiscall* InsertFn)(void*, void*, E1fIter, E1fIter, void*);
    char* o = *(char* volatile*)&other;
    char* s = (char*)self;
    if (s != o) {
        char* p1 = *(char**)s;
        char* p2 = *(char**)o;
        while (p1 != s && p2 != o) {
            *(void**)(p1 + 8) = *(void**)(p2 + 8);
            *(void**)(p1 + 0xc) = *(void**)(p2 + 0xc);
            p1 = *(char**)p1;
            p2 = *(char**)p2;
        }
        if (p2 == o) {
            ((EraseFn)ListErase)(s, &other, It((E1fNode*)p1), It((E1fNode*)s));
            return self;
        }
        E1fIter i0 = {(E1fNode*)p2}, i1 = {(E1fNode*)o};
        ((InsertFn)FUN_00e1f500)(s, s, i0, i1, *(void* volatile*)&other);
    }
    return self;
}

// @ 0x00e1fa90
void __cdecl FUN_00e1fa90(Pair* first, Pair* last, volatile int cmp)
{
    struct Bits {
        static int Log2(int x) {
            int i = 0;
            for (; x; ++i)
                x >>= 1;
            return i - 1;
        }
    };
    if (first != last) {
        PairQuickSort((PairSort_e1f920::SortPair*)first, (PairSort_e1f920::SortPair*)last, 2 * Bits::Log2((int)(last - first)), (const PairSort_e1f920::SortLess&)cmp);
        if (last - first > 0x1c) {
            pairInsertionSort(first, first + 0x1c, cmp);
            port_00e1e7d0::insertion_sort_simple((port_00e1e7d0::Entry*)(first + 0x1c), (port_00e1e7d0::Entry*)last, cmp);
        } else {
            pairInsertionSort(first, last, cmp);
        }
    }
}
