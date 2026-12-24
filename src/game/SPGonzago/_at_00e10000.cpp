// src/game/SPGonzago/_at_00e10000.cpp -- migrated from slice(s) s00e18ac0, s00e1eab0, s00e1df10, s00e1d020, s00e18d40, s00e17c10 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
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
struct ListIter;
ListIter * __stdcall ListErase(ListIter *, ListIter, ListIter);
int GetPropertyInt(unsigned int, unsigned int, unsigned int, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace SP { void * TribeModeStrategy(); }
using SP::cGameTimeManager;
struct Node00e19160;
struct cSPPalette_s005c_5de0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetCategory(int);  // 0x005c5de0
};
struct Tree00e19160 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Erase(Node00e19160*);  // 0x00e19160
};
struct cSPUIFeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00663350(int);  // 0x00663350
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP {
struct cSPPalette_s005c_53c0 {  // defined in SPEditors/_at_005c0000.cpp
    void ShutdownChildren();  // 0x005c5c20
}; }
void operator delete[](void*);  // 0x00f47380
struct cGonzagoSubsystem {  // defined in SPGonzago/SPGonzagoSubsystem.cpp
    void PostGameModeTransition(int, int);  // 0x00b5b900
    void PreGameModeTransition(int, int);  // 0x00b5b930
};
struct MgrCard {  // defined in SPGonzago/_at_00e30000.cpp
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
}; }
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
extern char vtbl_13eb394[], vtbl_13eb938[], vtbl_13ec458[];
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
        FUN_00e30990(m_field58, b);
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
            vtbl_14800f4[], vtbl_1480080[], vtbl_14426a0[];
extern "C" void __fastcall FUN_0083c800(void* self, int);   // 0x83c800 cCommandBase ctor
extern "C" char g_13f6b3c[];   // allocator name string
extern char vtbl_13ec458[], vtbl_13eb394[], vtbl_13eb938[];
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // EA 0xf473a0
inline void* operator new(unsigned, void* p) { return p; }
static inline void** Vt(void* p) { return *(void***)p; }
class cSPUILayout_s00e1_8d40 { public:
};
struct cWinMgr {                                        // cUIWindowManager
    void FUN_00e30e20(int a, int b, int c, int d, int e); // 0x00e30e20
    void FUN_00e31030(int a, int b, int c, int d);      // 0x00e31030
};
struct cTribeStrategy { };         // 0x00cd44a0
struct cSporepediaObj { };         // 0x01065e20
namespace SP {
class cGonzagoSubsystem_s00e1_8d40 { public:
    cGonzagoSubsystem_s00e1_8d40();                                // 0x00b5b960
    ~cGonzagoSubsystem_s00e1_8d40();                               // 0x00b5b9a0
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
    void FUN_00e188b0(int hash);                                    // 0x00e188b0
    void* FUN_00e18b10(void* p);                                    // 0x00e18b10
    void FUN_00e18dd0(void* p, int a);                              // 0x00e18dd0
    void FUN_00e19010();                                            // 0x00e19010
    void FUN_00e190c0(void* p);                                     // 0x00e190c0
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
void  SPUIHelpers_BeginModal(void* win, int a, int b);  // 0x008099a0 (cdecl)
void  SP_cSPUISpace_KillSetiEffects(int hash, void* a);  // 0x00435ed0 (cdecl)
void  EA_Messaging_RemoveHandler(void* s, void* a, void* b, void* c, void* d); // 0x00571db0
extern "C" void  RBTreeInsert_009216a0(void* node, void* pos, void* header, int flag) throw(...); // 0x009216a0
struct KeyList {   // eastl::list<uint32_t> at cPanel+0x74
    void* mpNext; void* mpPrev;
    void push_back(const unsigned& v);   // 0x00c58360
};
void  FUN_00c58360(void* key);                          // 0x00c58360
void* FUN_00e1f390();   // ctor of badges layout (0xe1f390)
void* FUN_00e1b2d0();   // ctor (0xe1b2d0)
void* FUN_01064a30();   // ctor (0x1064a30)
void* FUN_0107ae70();   // ctor (0x107ae70)
void* FUN_01063360();   // ctor (0x1063360)
void* FUN_00e31050();   // cUIFlashWindowManager ctor (0xe31050)
// ---- items of slice s00e18d40 end

// ---- items of slice s00e1d020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                                // 0x01667bac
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
void __cdecl SPUIHelpers_BeginModal(IWindow* pWindow, void* pContext, bool bModal);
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
void* __cdecl FUN_00e39ab0(uint32_t nType, int32_t nA, void* pB, void* pC,
                           int32_t nD, int32_t nE, void* pF, void* pG);    // 0x00e39ab0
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
bool __cdecl FUN_005bf3a0(void* pKeyOut, const void* pKeyIn, void** ppList, void* pDatabase);   // 0x005bf3a0 CopyEditorPropertyList
void __cdecl FUN_00eebf90(void* pList, void* pCaption);             // 0x00eebf90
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
extern "C" void  __fastcall FUN_004df400(void*);                    // 0x004df400 (thiscall)
extern "C" void  __cdecl CloneModelAsset() throw(...);                            // 0x00646370 CloneModelAsset (thiscall, pops 0x18)
extern "C" void  __cdecl FUN_00c30fa0();                            // 0x00c30fa0 (thiscall, pops 4)
extern "C" void  __cdecl FUN_00ba5650(void* pKey, int nFlags);      // 0x00ba5650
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
extern "C" void __cdecl NameGenerator(void* out, uint32_t id) throw(...);          // 0x004010a0
void __cdecl StringCtor2(void* out, uint32_t id);         // 0x005ecf80
struct Str16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
};
bool __cdecl CheckString(Str16* s);                       // 0x00e1de60
uint16_t __cdecl TribeNameId(void* tribe);                // 0x00c8e9f0
struct DlgBase {
};
struct SubObj {
    void init();                                          // 0x00e0a5c0
};
struct PaletteCtor {
    RefObj* ctor();                                       // 0x005c5e30
    RefObj* ctor2();                                      // 0x005c64e0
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

    uint32_t handle(uint32_t* msg, int arg2);             // 0x00e1df10
    uint32_t getD4(int unused);                           // 0x00e1e100
    void shutdown();                                      // 0x00e1e120
    void hideFeed();                                      // 0x00e1e1f0
    void setThing(void* p);                               // 0x00e1e210
    void setupPalette(void* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x00e1e500
};
// ---- items of slice s00e1df10 end

// ---- items of slice s00e1eab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl GetSystemAT() throw(...);                       // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" bool  __fastcall FUN_00c8e850(void* tribe);          // 0x00c8e850 tribe herbivore test (ecx)
extern "C" void  __fastcall FUN_00e186d0(void* self, int, int a, int b, int c, int d); // 0x00e186d0 OnNotify (ecx=this)
extern "C" void  __fastcall FUN_00e0a390(void* p);              // 0x00e0a390 Init
extern "C" void  __fastcall FUN_00e0a400(void* p);              // 0x00e0a400 Destroy
extern "C" void  __fastcall FUN_00e18bb0(void* p);              // 0x00e18bb0 Construct
extern "C" void  __fastcall FUN_00e18980(void* p);              // 0x00e18980 DestroyMembers
extern "C" void  __fastcall FUN_00e1e120(void* p);              // 0x00e1e120
extern "C" void  __fastcall FUN_00e1f280(void* p);              // 0x00e1f280
extern "C" void  __fastcall FUN_00e0a4c0(void* self, int, void* w);  // 0x00e0a4c0
extern "C" void  __fastcall FUN_005ed320(void* p, int, int a);  // 0x005ed320 palette item enable
extern "C" void* __fastcall FUN_005ed360(void* p, int, int a);  // 0x005ed360 cSPPaletteItemRollover ctor (ecx)
extern "C" void  __fastcall FUN_005ed6c0(void* p);              // 0x005ed6c0 Hide
extern "C" void* __fastcall FUN_00663040(void* p);              // 0x00663040 cSPUIFeedList ctor
extern "C" int   __fastcall FUN_00662a10(void* p);              // 0x00662a10 feed list category count
extern "C" void* __fastcall FUN_00662a20(void* p, int, int i);  // 0x00662a20 feed list category at i
extern "C" int   __fastcall FUN_00664600(void* p);              // 0x00664600 item count
extern "C" void* __fastcall FUN_00664610(void* p, int, int i);  // 0x00664610 item at i
extern "C" void  __fastcall FUN_006644e0(void* p, int, int a);  // 0x006644e0 select category
extern "C" void  __fastcall FUN_00eada10(void* list, int, void* a); // 0x00eada10 cList push
extern "C" void* __fastcall FUN_00a16f40(void* x);              // 0x00a16f40 AsPPTypeParam (ecx)
extern "C" void* __cdecl FUN_00e1e290(void* dst, void* src, void* end); // 0x00e1e290 destroy range
extern "C" void  __cdecl FUN_00e1e6d0(void* a, void* b, int c);       // 0x00e1e6d0 heap/insertion
extern "C" void  __cdecl FUN_00e1e7d0(void* a, void* b, int c);       // 0x00e1e7d0 heap/insertion
extern "C" void  __cdecl FUN_00e1f330(void* a, void* b, int c); // 0x00e1f330 insertion sort
extern "C" void  __cdecl FUN_00e1f5c0(void* a, void* b, void* c, void* d); // 0x00e1f5c0 partial sort
#pragma warning(disable : 4100)
typedef unsigned short u16;
typedef          int   s32;
extern "C" void  __fastcall FUN_00e1e500(void* self, int, u32 k, u32 a, u32 b, u32 c, u32 d); // 0x00e1e500
extern "C" void  __fastcall FUN_00663860(void* p, int, void* w, u32 a, u32 b, u32 c); // 0x00663860 configure feed list
extern "C" void  __fastcall FUN_00e30a60_s00e1_eab0(void* self, int, int a);   // 0x00e30a60
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* obj, u32 key, void* out) throw(...); // 0x006a1250 GetPropertyAsKey
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
extern "C" void* __fastcall FUN_0059f030(void* self, int, u32 rk0, u32 rk1, u32 rk2, u32 key, u32 a, u32 b, u32 c); // 0x0059f030 ctor
extern "C" void  __fastcall FUN_005ee480(void* self, int, void* rec, void* holder, void* veh, u32 flag); // 0x005ee480 SetItem
void RecordEvent2(uint32_t a, uint32_t b);                       // 0x00435ed0 (SP/SPUISpaceFuncs.h)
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
struct MgrVec {
    void update(int value); // 0x00e30990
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
    m_slotVtbl0c = (void *)vtbl_13eb394;
    m_slotVtbl08 = (void *)vtbl_13eb938;
    m_vtbl00 = (void **)vtbl_13ec458;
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

// @ 0x00e18bb0
void *cUIMissionCardPanel::Construct()
{
    m_sub04 = 0;
    m_slotVtbl08 = (void *)0x14426a0;
    m_slotVtbl0c = (void *)0x13eb394;
    m_vtbl00 = (void **)vtbl_14800bc;
    m_slotVtbl08 = (void *)vtbl_14800a0;
    m_slotVtbl0c = (void *)vtbl_1480098;
    m_field10 = 0xffffffff;
    m_field14 = 0;
    m_layout = 0;
    m_card = 0;
    m_treeBegin34 = (u8 *)this + 0x34;
    m_curMission = (u8 *)this + 0x34;
    u32 hash = 0x65ff54a;
    void *ms = SP::MessageServer();
    m_handlerObj = ms;
    m_handlerArg1 = (void *)((u8 *)this + 0xc);
    m_handlerArg2 = &hash;
    m_handlerN = 1;
    m_handlerArg4 = 0;
    if (ms != 0 && m_handlerArg1 != 0) {
        ((void (__thiscall *)(void *, void *, void *))(*(void ***)ms)[0x24 / 4])(ms, m_handlerArg1, &hash);
    }
    return this;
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

// @ 0x00e18dd0
void cPanel::FUN_00e18dd0(void* p, int)
{
    int state = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    if (state == 1 || state == 2) return;

    void* wm = SP::WindowManager();
    int r = (*(int(__thiscall**)(void*))((char*)Vt(wm) + 0x84))(wm);
    if (r != 0) {
        void* wm2 = SP::WindowManager();
        void* a = ((cSPUILayout*)mLayout)->FindWindowByID(-1, 1);
        int r2 = (*(int(__thiscall**)(void*))((char*)Vt(wm2) + 0x84))(wm2);
        if (a != (void*)r2) return;
    }
    if (mLayout && ((cSPUILayout*)mLayout)->IsVisible() && p) {
        if (mScrollRoot) (*(void(__thiscall**)(void*))((char*)Vt(mScrollRoot) + 0x20))(mScrollRoot);
        FUN_00e190c0(p);
        if (mScrollRoot) {
            (*(void(__thiscall**)(void*, void*))((char*)Vt(mScrollRoot) + 0x1c))(mScrollRoot, p);
        }
        return;
    }
    if (!mLayout) return;
    if (mWinMgr) {
        if (!((tRecordList*)mWinMgr)->FUN_00e2f3c0(0x6244208))
            ((cUIMissionCardPanel*)this)->ShutdownB();
    }
    ((cSPUILayout*)mLayout)->SetVisibility(1);
    void* at = GetSystemAT();
    void* a = at ? (void*)(*(int(__thiscall**)(void*))((char*)Vt(at) + 0x20))(at) : 0;
    SP_cSPUISpace_KillSetiEffects(0xea8555f2, a);
    if (p) FUN_00e190c0(p);
    if (mScrollRoot) {
        (*(void(__thiscall**)(void*, void*))((char*)Vt(mScrollRoot) + 0x1c))(mScrollRoot, p);
    }
    {
        void* node = *(void**)((char*)this + 0x44);
        char* end = (char*)this + 0x40;
        while (node != end) {
            int* ev = *(int**)((char*)node + 0x14);
            void* win = ((cSPUILayout*)mLayout)->FindWindowByID(*(int*)((char*)node + 0x10), 1);
            if (win) {
                unsigned char c = (*(unsigned char(__thiscall**)(int*))((char*)(*(int**)ev) + 0x24))(ev);
                (*(void(__thiscall**)(void*, int, unsigned char))((char*)Vt(win) + 0x7c))(win, 2, c);
            }
            node = RBTreeIncrement((RBNode*)node);
        }
    }
    {
        void* em = SP::EffectsManager();
        void* slot = (char*)this + 0x58;
        void* old = *(void**)slot;
        if (old) {
            *(void**)slot = 0;
            (*(void(__thiscall**)(void*))((char*)Vt(old) + 4))(old);
        }
        char ok = (*(char(__thiscall**)(void*, int, int, void*))((char*)Vt(em) + 0x2c))(em, 0x4c4ba0a9, 0, slot);
        if (ok) {
            void* cur = *(void**)slot;
            (*(void(__thiscall**)(void*, int))((char*)Vt(cur) + 8))(cur, 0);
        }
    }
    if (mMode != (int)0x1654c05) {
        void* win = ((cSPUILayout*)mLayout)->FindWindowByID(-1, 1);
        SPUIHelpers_BeginModal(win, 0, 1);
    }
    {
        void* wm = SP::WindowManager();
        void* win = ((cSPUILayout*)mLayout)->FindWindowByID(-1, 1);
        (*(void(__thiscall**)(void*, int, void*))((char*)Vt(wm) + 0x4c))(wm, 0, win);
    }
    cGameTimeManager* gt = (cGameTimeManager*)SP::GameTimeManager();
    gt->IncPauseGate(0x4bf38a4);
    for (void* n = *(void**)((char*)this + 0x74); n != (void*)((char*)this + 0x74); n = *(void**)n) {
        ((cWinMgr*)mWinMgr)->FUN_00e30e20(*(int*)((char*)n + 8), 0x6244208, (int)0xce0a0762, 1, 0x68b5a48);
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
    void* a = at ? (void*)(*(int(__thiscall**)(void*))((char*)Vt(at) + 0x20))(at) : 0;
    SP_cSPUISpace_KillSetiEffects(0x5dc7f7a6, a);
    ((cSPUILayout*)mLayout)->SetVisibility(0);
    if (mScrollRoot) (*(void(__thiscall**)(void*))((char*)Vt(mScrollRoot) + 0x20))(mScrollRoot);
    cGameTimeManager* gt = (cGameTimeManager*)SP::GameTimeManager();
    gt->DecPauseGate(0x4bf38a4);
}

// @ 0x00e190c0
void cPanel::FUN_00e190c0(void* p)
{
    if (mLayout && ((cSPUILayout*)mLayout)->IsVisible() && (p == 0 || FUN_00e18b10(p) == mScrollRoot)) {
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
    ((cPanel*)SP::MissionUI())->FUN_00e190c0(0);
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

// @ 0x00e192a0
bool cPanel::FUN_00e192a0(int, void* msg)
{
    int* m = (int*)msg;
    char bl = 0;
    int tag = m[2];
    if (tag == 1) {
        if (m[5] == 0 && (m[4] == 0x1b || m[4] == 0x4c)) {
            FUN_00e19010();
            return true;
        }
    } else if (tag == (int)0x287259f6) {
        int v = (*(int(__thiscall**)(int))((char*)Vt((void*)m[0]) + 0x1c))(m[0]);
        if (v == -0x10) {
            FUN_00e19010();
            return true;
        }
        if (FUN_00e18b10((void*)v) == 0)
            return false;
        void* at = GetSystemAT();
        if (at)
            (*(void(__thiscall**)(void*))((char*)Vt(at) + 0x20))(at);
        SP_cSPUISpace_KillSetiEffects(0xc1f95c5a, at);
        FUN_00e18dd0((void*)v, 0);
        return true;
    }
    return bl != 0;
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
        EA_Messaging_RemoveHandler(server, mHandlerPtr, mHandlerId, (void*)mHandlerA, (void*)mHandlerB);
    }
    if (mWinMgr)  (*(void(__thiscall**)(void*))((char*)Vt(mWinMgr) + 8))(mWinMgr);
    if (mBlurEffect) (*(void(__thiscall**)(void*))((char*)Vt(mBlurEffect) + 4))(mBlurEffect);
    Nuke_00e193f0(mTree);
    if (mScrollRoot) (*(void(__thiscall**)(void*))((char*)Vt(mScrollRoot) + 8))(mScrollRoot);
    if (mLayout)     (*(void(__thiscall**)(void*))((char*)Vt(mLayout) + 8))(mLayout);
    *(void**)((char*)this + 0x24) = vtbl_13ec458;
    *(void**)((char*)this + 0x20) = vtbl_13eb394;
    SP::cGonzagoSubsystem_s00e1_8d40* g = (SP::cGonzagoSubsystem_s00e1_8d40*)((char*)this + 4);
    g->~cGonzagoSubsystem_s00e1_8d40();
    *(void**)this = vtbl_13eb938;
}

// @ 0x00e19590
void cPanel::FUN_00e19590(int id, void* obj)
{
    if (obj) (*(void(__thiscall**)(void*))((char*)Vt(obj) + 4))(obj);
    int local10 = id;
    void* localc = obj;
    if (obj) (*(void(__thiscall**)(void*))((char*)Vt(obj) + 4))(obj);
    unsigned flag = (unsigned)obj & 0xffffff00u;
    mTree.FUN_00e191a0(&local10, &localc, &flag);
    if (obj) {
        (*(void(__thiscall**)(void*))((char*)Vt(obj) + 8))(obj);
        (*(void(__thiscall**)(void*))((char*)Vt(obj) + 8))(obj);
    }
    cSPUILayout_s00e1_8d40* layout = mLayout;
    void* w1 = ((cSPUILayout*)layout)->FindWindowByID(-0xa, 1);
    void* w2 = ((cSPUILayout*)layout)->FindWindowByID(-4, 1);
    int mode = mMode;
    (*(void(__thiscall**)(void*, int, unsigned, void*, void*))((char*)Vt(obj) + 0x10))(obj, mode, flag, w2, w1);
}

// @ 0x00e19630
void cPanel::FUN_00e19630()
{
    char* self = (char*)this;
    void* it = *(void**)(self + 0x44);
    char* end = self + 0x40;
    while (it != end) {
        void* ev = *(void**)((char*)it + 0x14);
        (*(void(__thiscall**)(void*))((char*)Vt(ev) + 0x14))(ev);
        it = RBTreeIncrement((RBNode*)it);
    }
    ((::Tree00e19160*)&mTree)->Erase((Node00e19160*)(*(void**)(self + 0x48)));
    void* a = self + 0x40;
    *(void**)(self + 0x44) = a;
    *(void**)a = a;
    *(int*)(self + 0x48) = 0;
    *(char*)(self + 0x4c) = 0;
    *(int*)(self + 0x50) = 0;
}

// @ 0x00e19680
cPanel::cPanel()
{
    *(void**)this = vtbl_14426a0;
    SP::cGonzagoSubsystem_s00e1_8d40* g = (SP::cGonzagoSubsystem_s00e1_8d40*)((char*)this + 4);
    new (g) SP::cGonzagoSubsystem_s00e1_8d40();
    *(void* volatile*)((char*)this + 0x20) = vtbl_13eb394;
    *(void* volatile*)((char*)this + 0x24) = vtbl_13ec458;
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

// @ 0x00e19850
bool cPanel::FUN_00e19850(int mode)
{
    bool ok = true;
    FUN_00e19780();
    mMode = mode;
    switch (mode) {
    case (int)0x1654c00:
        FUN_00e188b0(0x375e8335);
        {
            void* o = operator new(0xe8, g_13f6b3c, 0, 0, 0, 0);
            o = o ? FUN_00e1f390() : 0;
            FUN_00e19590(-0xf, o);
        }
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xf);
        break;
    case (int)0x1654c01:
        FUN_00e188b0(0x2a843c80);
        {
            void* o = operator new(0xe8, g_13f6b3c, 0, 0, 0, 0);
            o = o ? FUN_00e1f390() : 0;
            FUN_00e19590(-0xf, o);
            void* o2 = operator new(0x98, g_13f6b3c, 0, 0, 0, 0);
            o2 = o2 ? FUN_00e1b2d0() : 0;
            FUN_00e19590(-0xe, o2);
        }
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case (int)0x1654c02:
        FUN_00e188b0(0x71b4193f);
        {
            void* o = operator new(0xe8, g_13f6b3c, 0, 0, 0, 0);
            o = o ? FUN_00e1f390() : 0;
            FUN_00e19590(-0xf, o);
            void* o2 = operator new(0xe8, g_13f6b3c, 0, 0, 0, 0);
            o2 = o2 ? FUN_00e1f390() : 0;
            FUN_00e19590(0x6722bd6, o2);
            void* o3 = operator new(0x98, g_13f6b3c, 0, 0, 0, 0);
            o3 = o3 ? FUN_00e1b2d0() : 0;
            FUN_00e19590(-0xe, o3);
        }
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case (int)0x1654c04:
        FUN_00e188b0(0x5f7781f5);
        {
            void* o = operator new(0x98, g_13f6b3c, 0, 0, 0, 0);
            o = o ? FUN_00e1b2d0() : 0;
            FUN_00e19590(-0xe, o);
        }
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    case (int)0x1654c05:
        FUN_00e188b0(0xd9b09d9d);
        {
            void* o = operator new(0x98, g_13f6b3c, 0, 0, 0, 0);
            o = o ? FUN_00e1b2d0() : 0;
            FUN_00e19590(-0xe, o);
            void* o2 = operator new(0xd8, g_13f6b3c, 0, 0, 0, 0);
            o2 = o2 ? FUN_01064a30() : 0;
            FUN_00e19590(-0xd, o2);
            void* o3 = operator new(0x150, g_13f6b3c, 0, 0, 0, 0);
            o3 = o3 ? FUN_0107ae70() : 0;
            FUN_00e19590(-0xb, o3);
            void* o4 = operator new(0x1b0, g_13f6b3c, 0, 0, 0, 0);
            o4 = o4 ? FUN_01063360() : 0;
            FUN_00e19590(-0xc, o4);
        }
        ((cUIMissionCardPanel*)this)->SetSlotAndMission(-0xe);
        break;
    default:
        return false;
    }
    if (SP::CheatManager()) {
        void* cmd = operator new(0x10, g_13f6b3c, 0, 0, 0, 0);
        if (cmd) {
            FUN_0083c800(cmd, 0);
            *(void**)cmd = vtbl_1480080;
        }
    }
    {
        void* wm = operator new(0x58, "UI/cUIFlashWindowManager", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        wm = wm ? FUN_00e31050() : 0;
        void* old = mWinMgr;
        if (wm != old) {
            if (wm) (*(void(__thiscall**)(void*))((char*)Vt(wm) + 4))(wm);
            mWinMgr = wm;
            if (old) (*(void(__thiscall**)(void*))((char*)Vt(old) + 8))(old);
        }
    }
    ((cStripListener*)mWinMgr)->Init();
    return ok;
}

// ---- items of slice s00e19bb0 begin
struct PanelLayout_s00e19bb0 {
    bool IsVisible();   // 0x00810070
    int* GetKey();      // 0x0098f5a0
    bool HasKey(int key) { return key == *GetKey(); }
};
struct PanelOuter_s00e19bb0 {
    char pad[0x30];
    PanelLayout_s00e19bb0* mpLayout;   // +0x30 (the message sub-object's +0x10)
    void FUN_00e19010();              // 0x00e19010
    void FUN_00e19780();              // 0x00e19780
    bool FUN_00e19850(int v);         // 0x00e19850
    void FUN_00e18dd0(void*, int);    // 0x00e18dd0
    __forceinline void Refresh(int value) {
        bool shown = mpLayout && mpLayout->IsVisible();
        if (shown)
            FUN_00e19010();
        FUN_00e19780();
        FUN_00e19850(value);
        if (shown)
            FUN_00e18dd0(0, 0);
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
    void Refresh();     // 0x00e1d020
    void SetTracked();  // 0x00e1bbc0
};
struct MissionMsgBase_s00e1da50 {
    char OnMessage(u32 msg, void* arg);  // 0x00e18600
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
        Outer_s00e1da50(this)->Refresh();
        return r;
    case 0x51cf9f0:
        mTracked = ((MsgArg_s00e1da50*)arg)->mValue - 0x6146391;
        Outer_s00e1da50(this)->SetTracked();
        return true;
    }
    return MissionMsgBase_s00e1da50::OnMessage(msg, arg);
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
            SPUIHelpers_BeginModal(pWindow, static_cast<cTradeUITrace_s00e1dae0*>(this), true);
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
    mpVtbl0 = (void*)g_13eb938;
    if ((nFlags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00e1dc70
void FUN_00e1dc70()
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
                    ((const Key3_e1dc80* (__thiscall*)(void*))FUN_004df400)(SP::GetSpeciesManagerInstance());
                ((void (__thiscall*)(SP::cSPUIAssetBrowser*, Key3_e1dc80, Key3_e1dc80*, int, int))CloneModelAsset)(
                    SP::AssetBrowser(), *pDefault, &key, 0x4178b8e8, 1);

                void* pList = nullptr;
                FUN_005bf3a0(&key, g_15a51d8, &pList, nullptr);

                {
                    const wchar_t* pText = (const wchar_t*)pCard->GetCaption();
                    CaptionText caption;
                    caption.mpBegin = nullptr;
                    caption.mpEnd = nullptr;
                    caption.mpCapacity = nullptr;
                    ((cWString*)&caption)->RangeInitialize(pText);
                    FUN_00eebf90(pList, &caption);
                    if (((int)caption.mpCapacity - (int)caption.mpBegin & ~1) > 2 && caption.mpBegin != nullptr)
                        operator delete[](caption.mpBegin);
                }

                ((cMessageServer_e1dc80*)SP::MessageServer())->Post(0x73e46f6, &key, 0);
                ((void (__thiscall*)(void*, void*))FUN_00c30fa0)(SP::GetPlayerEmpire(), &key);
                FUN_00ba5650(&key, 8);

                {
                    Range3_e1dc80 rangeA = { 0, 0, 0 };
                    Range3_e1dc80 rangeB = { 0, 0, 0 };
                    Range3_e1dc80 rangeC = { 0, 0, 0 };
                    FUN_00e39ab0(0xbbc2a4ef, 0, &rangeC, &rangeB, 0, 0, &rangeA, &key);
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
extern "C" bool __stdcall FUN_00e1de60(WString* pString) throw(...)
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

// @ 0x00e1df10
uint32_t SearchDlg::handle(uint32_t* msg, int arg2)
{
    IWindow_s00e1_df10* w = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c266, 1));
    uint32_t kind = msg[2];
    if (kind == 0x287259f6) {
        uint32_t sub = (*(uint32_t(__thiscall**)(void))**(void***)msg)();
        if (sub == 0x7d4de46) {
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)w, 1, 1);
            return 0;
        }
        if (sub != 0x5a725b4)
            return 0;
        Str16 range;
        range.mpBegin = 0;
        range.mpEnd = 0;
        range.mpCapacity = 0;
        NameGenerator(&range, 0x51aa76bb);
        StringCtor2(&range, 0x51aa76bb);
        IWindow_s00e1_df10* listW = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c4be, 1));
        if (listW) {
            IWindowFull* list = (IWindowFull*)listW->QueryInterface(0xcf428691);
            if (list) {
                list->SetValue((uint32_t)(uintptr_t)range.mpBegin, 0);
                IWindowFull* check = (IWindowFull*)((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4de46, 1));
                if (check)
                    check->SetChecked(2, range.mpBegin != range.mpEnd);
            }
        }
        if ((int)(((char*)range.mpCapacity - (char*)range.mpBegin) & 0xfffffffe) > 2 && range.mpBegin)
            operator delete[](range.mpBegin);
        return 0;
    }
    if (kind != 0x9b1552d8)
        return 0;
    uint32_t sub = (*(uint32_t(__thiscall**)(void))**(void***)msg)();
    if (sub != 0x7d4c4be)
        return 0;
    IWindow_s00e1_df10* listW = ((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4c4be, 1));
    IWindowFull* list = listW ? (IWindowFull*)listW->QueryInterface(0xcf428691) : 0;
    wchar_t* text = (wchar_t*)list->GetValue();
    Str16 s;
    s.mpBegin = 0;
    s.mpEnd = 0;
    s.mpCapacity = 0;
    ((cWString*)&s)->RangeInitialize(text);
    bool ok = CheckString(&s);
    wchar_t* lo = s.mpBegin;
    if (ok)
        list->SetValue((uint32_t)(uintptr_t)lo, 0);
    IWindowFull* check = (IWindowFull*)((IWindow_s00e1_df10*)((cSPUILayout*)layout())->FindWindowByID(0x7d4de46, 1));
    if (check)
        check->SetChecked(2, lo != s.mpEnd);
    if ((int)(((char*)s.mpCapacity - (char*)lo) & 0xfffffffe) > 2 && lo)
        operator delete[](lo);
    return 0;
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

// @ 0x00e1e500
void SearchDlg::setupPalette(void* key, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (!key)
        return;

    RefObj* pal = 0;
    void* mem = operator new[](0x40, (const char*)0x013f6b3c, 0, 0, 0, 0);
    if (mem)
        pal = ((PaletteCtor*)mem)->ctor();
    if (pal != (RefObj*)mpPalette) {
        if (pal)
            pal->AddRef();
        Palette* old = mpPalette;
        mpPalette = (Palette*)pal;
        if (old)
            (*(void (__thiscall**)(void*))((*(void***)old)[2]))(old);
    }
    if (!mpPalette->Init(key, c, 0, 0, 0, 0, 0)) {
        Palette* p = mpPalette;
        if (p) {
            mpPalette = 0;
            (*(void (__thiscall**)(void*))((*(void***)p)[2]))(p);
        }
        return;
    }

    PaletteCat* cat = ((PaletteCat*)((::cSPPalette_s005c_5de0*)mpPalette)->GetCategory(0));
    if (cat) {
        cat->AddRef();
        mE0 = cat->mE0;
    }

    RefObj* model = 0;
    void* mem2 = operator new[](0x34, (const char*)0x013f6b3c, 0, 0, 0, 0);
    if (mem2)
        model = ((PaletteCtor*)mem2)->ctor2();
    if (model != (RefObj*)mpModel) {
        if (model)
            model->AddRef();
        void* old = mpModel;
        mpModel = model;
        if (old)
            (*(void (__thiscall**)(void*))((*(void***)old)[2]))(old);
    }

    void* tribe = 0;
    if (mId10 == 0x1654c02 && mId14 == 0x6722bd6) {
        SP::cGameNounManager* nm = SP::NounManager();
        tribe = nm->GetPlayerTribe();
    }
    if (tribe) {
        void* m = mpModel;
        SP::cGameNounManager* nm2 = SP::NounManager();
        void* tribe2 = nm2->GetPlayerTribe();
        *(uint16_t*)((char*)m + 0x18) = TribeNameId(tribe2);
    } else {
        *(uint16_t*)((char*)mpModel + 0x18) = mE4;
    }

    {
        uint8_t* m = (uint8_t*)mpModel;
        RefObj* r = *(RefObj**)(m + 8);
        if (r) {
            *(void**)(m + 8) = 0;
            if (--*(int*)((char*)r + 4) == 0) {
                *(int*)((char*)r + 4) = 1;
                (*(void (__thiscall**)(void*, int))**(void***)r)(r, 1);
            }
        }
        RefObj* q = *(RefObj**)(m + 0xc);
        if (q) {
            *(void**)(m + 0xc) = 0;
            q->Release();
        }
        *(uint32_t*)(m + 0x2c) = c;
        *(uint32_t*)(m + 0x1c) = 0;
        *(uint32_t*)(m + 0x20) = d;
    }
    if (cat)
        cat->Release();
}

// @ 0x00e1e6d0
extern "C" void __cdecl pairInsertionSort(Pair* first, Pair* last) throw(...) // 0x00e1e6d0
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
void __cdecl insertion_sort_simple(Entry* first, Entry* last)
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
void __cdecl FUN_00e1e9e0(HeapElem* first, HeapElem* last, HeapKeyLess compare)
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

    FUN_00e186d0(self, 0, notifyId, arg2, arg3, arg4);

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
            const char* name = FUN_00c8e850(tribe2) ? "PaletteIDTribeHerbivore" : "PaletteIDTribeCarnivore";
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

    FUN_00e1e500(self, 0, qk, qa, qb, s1, s2);

    if (self->mpRefBC == 0) {
        void* mem = operator new[](0xc8, (const char*)0x013f6b3c, 0, 0, (const char*)0, 0);
        void* n = mem ? FUN_005ed360(mem, 0, 1) : 0;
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
        void* n = mem ? FUN_00663040(mem) : 0;
        RefObj* old = self->mpRef48;
        if (n != old) {
            if (n)
                (*(void (__thiscall**)(void*))(*(char**)n + 0))(n);
            self->mpRef48 = (RefObj*)n;
            if (old)
                (*(void (__thiscall**)(RefObj*))(*(char**)old + 4))(old);
        }
        EA::UTFWin::IWindow* w = self->mLayout18->FindWindowByID(0x5e95451, 1);
        FUN_00663860(self->mpRef48, 0, w, self->mPropDC, 0, 0);

        int ncat = FUN_00662a10(self->mpRef48);
        int cat = 0;
        int itemIdx = 0;
        while (cat < ncat) {
            void* c = FUN_00662a20(self->mpRef48, 0, cat);
            if (c != 0) {
                int nitems = FUN_00664600(c);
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
        if (FUN_00662a10(self->mpRef48) == 1) {
            void* c = FUN_00662a20(self->mpRef48, 0, 0);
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

// @ 0x00e1ef90
void __fastcall FUN_00e1ef90(void* self, int, void* item, int flag)
{
    if (item == 0)
        return;

    int idx = (*(int (__thiscall**)(void*))(*(char**)item + 0x1c))(item);
    int count = (*(int*)((char*)self + 0xc4) - *(int*)((char*)self + 0xc0)) / 0xc;
    int rec = idx - 0x66652c2;
    if ((u32)rec >= (u32)count)
        return;

    void* roll = (*(void* (__thiscall**)(void*, u32, int))(*(char**)item + 0xf0))(item, 0x60b0e48, 0);
    if (roll != 0)
        (*(void (__thiscall**)(void*, int, int))(*(char**)roll + 0x7c))(roll, 1, flag);

    if (flag == 0) {
        FUN_005ed6c0(*(void**)((char*)self + 0xbc));
        return;
    }

    void* audio = GetSystemAT();
    uint32_t audioObj = audio ? (*(uint32_t (__thiscall**)(void*))(*(char**)audio + 0x20))(audio) : 0;
    RecordEvent2(0x8821b509, audioObj);

    void* recPtr = (char*)*(void**)((char*)self + 0xc0) + rec * 0xc;
    void* ref = *(void**)((char*)recPtr + 8);

    void* wrapObj = SP::MissionUI();
    void* wrap = *(void**)((char*)wrapObj + 0x5c);
    FUN_00e30a60_s00e1_eab0(wrap, 0, idx);
    FUN_00eada10((char*)self + 0x34, 0, (char*)ref + 0xc);

    void* holder = *(void**)((char*)self + 0x44);
    int key = *(int*)((char*)holder + 0x2c);
    if (key != -1) {
        int mt = SP::Editor::GetConfigFromModelType(key);
        if (mt != -1) {
            u32 loc[3] = { 0, 0, 0 };
            void* propObj = 0;
            void* pp = FUN_00a16f40((void*)&propObj);
            void* pm = SP::PropertyManager();
            (*(void (__thiscall**)(void*, int, u32, void*))(*(char**)pm + 0x2c))(pm, mt, 0x015a5200, pp);
            if (propObj != 0) {
                GetPropertyAsKey_006a1250(propObj, 0x4aa3989, loc);
                if (loc[0] != 0) {
                    void* propObj2 = 0;
                    void* pp2 = FUN_00a16f40((void*)&propObj2);
                    void* pm2 = SP::PropertyManager();
                    (*(void (__thiscall**)(void*, u32, u32, void*))(*(char**)pm2 + 0x2c))(pm2, loc[1], loc[2], pp2);
                    if (propObj2 != 0) {
                        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)propObj2, 0x4ab54c1, &loc[0]);
                        (*(void (__thiscall**)(void*))(*(char**)propObj2 + 4))(propObj2);
                    }
                }
                (*(void (__thiscall**)(void*))(*(char**)propObj + 4))(propObj);
            }
        }
    }

    void* mem = operator new[](0x64, (const char*)0x013f6b3c, 0, 0, (const char*)0, 0);
    void* veh = 0;
    if (mem != 0) {
        veh = FUN_0059f030(mem, 0, *(u32*)((char*)ref + 0), *(u32*)((char*)ref + 4), *(u32*)((char*)ref + 8),
                           *(u32*)((char*)holder + 0x2c), 0x14880158, 0, 1);
        if (veh != 0)
            (*(void (__thiscall**)(void*))(*(char**)veh + 4))(veh);
    }
    FUN_005ee480(*(void**)((char*)self + 0xbc), 0, ref, *(void**)((char*)self + 0x44), veh, 1);

    int* pv = (int*)(*(int (__thiscall**)(void*))(*(char**)item + 0x34))(item);
    float d = *(float*)((char*)pv + 0xc) - *(float*)((char*)pv + 4);
    float local[2] = { 0.0f, d };
    (*(void (__thiscall**)(void*, float*))(*(char**)item + 0xc0))(item, local);

    ((cSPUIPropertyLayout*)(*(void**)((char*)self + 0xbc)))->SetPositionAndOffset(local[0], local[1], -10.0f, 5.0f);
    FUN_005ed320(*(void**)((char*)self + 0xbc), 0, 2);

    if (veh != 0)
        (*(void (__thiscall**)(void*))(*(char**)veh + 8))(veh);
}

int __cdecl FUN_00e1f2c0(Pair* first, Pair* last, int cmp); // 0x00e1f2c0, the old view for the callers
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


extern "C" char g_vtbl_14803ac[];  // 0x014803ac panel vtable
extern "C" char g_vtbl_1480390[];  // 0x01480390 its vtable at +8
extern "C" char g_vtbl_1480388[];  // 0x01480388 its vtable at +0xc

// @ 0x00e1f390
void* __fastcall FUN_00e1f390(void* self)
{
    FUN_00e18bb0(self);
    *(void**)self = g_vtbl_14803ac;
    *(void**)((char*)self + 8) = g_vtbl_1480390;
    *(void**)((char*)self + 0xc) = g_vtbl_1480388;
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
    FUN_00e1e120(self);
    FUN_00e1f280((char*)self + 0xc0);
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
    FUN_00e18980(self);
}

// @ 0x00e1f4a0
u8 __fastcall FUN_00e1f4a0(void* self, int, void* arg1, void* msg)
{
    int* p = (int*)msg;
    (void)arg1;
    u32 r;
    if (p[2] == 0x1b) {
        r = (*(u32 (__thiscall**)(int))(*(int*)*p + 0x20))(*p);
        if (r == 0x66651c3)
            FUN_00e1ef90((char*)self - 8, 0, (void*)*p, 1);
    } else {
        r = (u32)p[2] - 0x1c;
        if (r == 0) {
            r = (*(u32 (__thiscall**)(int))(*(int*)*p + 0x20))(*p);
            if (r == 0x66651c3)
                FUN_00e1ef90((char*)self - 8, 0, (void*)*p, 0);
        }
    }
    return (u8)(r & 0xffffff00);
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
void __cdecl FUN_00e1f5c0(void* a, void* b, void* c, int d)
{
    Pair* first  = (Pair*)a;
    Pair* middle = (Pair*)b;
    char*    last   = (char*)c;
    int      cmp    = d;

    FUN_00e1f2c0(first, middle, cmp);

    if ((char*)middle < last) {
        u32      count = ((u32)(last - (char*)middle) - 1) / 0xc + 1;
        Pair* it    = middle;

        do {
            if (it->mKey < first->mKey) {
                Pair tmp;                       // displaced record, holds its own reference
                RefObj* old;

                tmp.mKey  = it->mKey;
                tmp.mFlag = it->mFlag;
                tmp.mpObj  = it->mpObj;
                if (tmp.mpObj != 0)
                    (*(void (__thiscall**)(RefObj*))(*(char**)tmp.mpObj + 4))(tmp.mpObj);

                old      = it->mpObj;
                it->mKey  = first->mKey;
                it->mFlag = first->mFlag;
                if (first->mpObj != old) {
                    if (first->mpObj != 0)
                        (*(void (__thiscall**)(RefObj*))(*(char**)first->mpObj + 4))(first->mpObj);
                    it->mpObj = first->mpObj;
                    if (old != 0)
                        (*(void (__thiscall**)(RefObj*))(*(char**)old + 8))(old);
                }

                // tmp is handed to adjust_heap by value, so the parameter carries a reference
                if (tmp.mpObj != 0)
                    (*(void (__thiscall**)(RefObj*))(*(char**)tmp.mpObj + 4))(tmp.mpObj);
                pairSiftDown(first, 0, (int)(((char*)middle - (char*)first) / 0xc), 0,
                              tmp.mKey, tmp.mFlag, tmp.mpObj, cmp);
                if (tmp.mpObj != 0)
                    (*(void (__thiscall**)(RefObj*))(*(char**)tmp.mpObj + 8))(tmp.mpObj);
            }
            ++it;
        } while (--count != 0);
    }

    FUN_00e1f330(first, middle, cmp);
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
    FUN_00e1e290((Pair*)first, (Pair*)last, (Pair*)dest);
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
void __cdecl PartialSort(SortPair* first, SortPair* middle, SortPair* last, SortLess compare);            // 0x00e1f5c0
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
        PartialSort(first, last, last, compare);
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
            FUN_00e1e6d0(first, first + 0x1c, cmp);
            FUN_00e1e7d0(first + 0x1c, last, cmp);
        } else {
            FUN_00e1e6d0(first, last, cmp);
        }
    }
}
